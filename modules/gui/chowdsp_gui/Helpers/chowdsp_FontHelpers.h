#pragma once

namespace chowdsp
{
/**
 * Returns the width of a string of text in the given font.
 *
 * In JUCE 8.0.2, juce::Font::getStringWidth() was deprecated (and later removed)
 * in favour of juce::GlyphArrangement::getStringWidth().
 */
inline float getStringWidth (const juce::Font& font, const juce::String& text)
{
#if JUCE_VERSION >= 0x080002
    return juce::GlyphArrangement::getStringWidth (font, text);
#else
    return font.getStringWidthFloat (text);
#endif
}

/** Returns the width of a string of text in the given font, rounded up to the nearest integer. */
inline int getStringWidthInt (const juce::Font& font, const juce::String& text)
{
#if JUCE_VERSION >= 0x080002
    return juce::GlyphArrangement::getStringWidthInt (font, text);
#else
    return font.getStringWidth (text);
#endif
}
} // namespace chowdsp
