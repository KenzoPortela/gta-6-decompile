#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e68010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144e68080.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e68450.h"
#include "americas/src/sub_story/game/audio/audio_144ebf770.h"

int8_t sub_144e68010(struct s_144e68010_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    v1 = sub_144e68150(a1->f0x9c_32);
    if (v1 == 0 || *(int8_t *)(v1 + 1256) >= 0) {
        v2 = sub_144e68450(a1->f0x20_64);
        v3 = sub_144e68080(a1);
        if (((uint8_t)v2 & (uint8_t)v3) == 1) {
            v4 = sub_144ebf770(a1->f0x9c_32, 1);
            v3 = (v4 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v4 == 0);
        }
    } else {
        v3 = (v1 & 0xffffffffffffff00) | *(uint8_t *)(v1 + 1257);
    }
    return (uint8_t)v3 & 1;
}
