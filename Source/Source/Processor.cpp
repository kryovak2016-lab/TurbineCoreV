#include "Processor.h"
#include "Editor.h"

TurbineCoreVProcessor::TurbineCoreVProcessor()
    : AudioProcessor (BusesProperties().withOutput ("Output", juce::AudioChannelSet::stereo(), true))
{}

void TurbineCoreVProcessor::prepareToPlay (double, int) {}
void TurbineCoreVProcessor::releaseResources() {}

void TurbineCoreVProcessor::processBlock (juce::AudioBuffer<float>& buffer, juce::MidiBuffer&)
{
    juce::ScopedNoDenormals noDenormals;
    auto totalNumInputChannels  = getTotalNumInputChannels();
    auto totalNumOutputChannels = getTotalNumOutputChannels();

    for (auto i = totalNumInputChannels; i < totalNumOutputChannels; ++i)
        buffer.clear (i, 0, buffer.getNumSamples());
}

juce::AudioProcessorEditor* TurbineCoreVProcessor::createEditor()
{
    return new TurbineCoreVEditor (*this);
}

JUCE_CREATEPLUGINDEFINE (TurbineCoreVProcessor)
