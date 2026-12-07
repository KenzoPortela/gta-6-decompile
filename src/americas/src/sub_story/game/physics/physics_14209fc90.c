#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14209fc90.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

int32_t sub_14209fc90(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_14abbe2e0 == 0), 1)) {
        v1 = sub_144f7b6a0();
        if ((uint8_t)v1 == 0) {
            if (*(uint8_t *)&g_14abbe2e1 != 1) {
                return (v1 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return sub_1400546e0();
}
