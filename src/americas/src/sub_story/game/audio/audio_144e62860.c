#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e62860.h"
#include "americas/src/sub_story/game/audio/audio_144e62890.h"
#include "americas/src/sub_story/game/audio/audio_144e628a0.h"

int8_t sub_144e62860(int8_t a1)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_144e62890((uint8_t)a1) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_144e628a0((uint8_t)a1);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}
