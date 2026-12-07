#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fdad10.h"
#include "americas/src/sub_story/game/peds/peds_14044d8f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58c90.h"

int32_t sub_141fdad10(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144e58c90(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return sub_14044d8f0(a1);
    }
    return v1;
}
