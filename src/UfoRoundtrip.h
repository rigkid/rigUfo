#pragma once

#include <string>

#include "ecs/MEcs.h"

namespace rigkit {
namespace ufo {

/**
 * @brief Load a Contract font document, write UFO, read back, compare glyphs/kern.
 * @return true when face, glyph A path, and kern AV survive the trip.
 * @details Uses codecs already registered on @p ecs.serializers().
 */
bool roundtripFromContractJson(MEcs& ecs, const std::string& jsonPath, const std::string& ufoDir,
							   std::string* error = nullptr);

} // namespace ufo
} // namespace rigkit
