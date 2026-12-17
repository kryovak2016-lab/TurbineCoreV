cmake_minimum_required(VERSION 3.15)
project(TurbineCoreV VERSION 1.0.0)

find_package(JUCE REQUIRED)

juce_add_plugin(TurbineCoreV
    COMPANY_NAME "DrKryovak"
    PLUGIN_MANUFACTURER_CODE DrKr
    PLUGIN_CODE TrbC
    FORMATS VST3
    PRODUCT_NAME "TurbineCoreV"
)

target_sources(TurbineCoreV
    PRIVATE
        Source/Processor.cpp
        Source/Editor.h
)

target_include_directories(TurbineCoreV
    PRIVATE
        Source
)

target_link_libraries(TurbineCoreV
    PRIVATE
        juce::juce_audio_utils
    PUBLIC
        juce::juce_recommended_config_flags
        juce::juce_recommended_lto_flags
        juce::juce_recommended_warning_flags
)
