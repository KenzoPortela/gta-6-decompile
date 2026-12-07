#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407a95f0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/physics/physics_140054710.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

int32_t class_146546b40__vf11(void)
{
    return sub_1407a9600();
}

int32_t sub_1407a9600(void)
{
    uint64_t rsi;
    uint32_t v1;

    if ((uint8_t)sub_144eec1e0(*(uint32_u *)*(uint64_u *)&g_14a02d000) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140054710(*(uint64_u *)&g_1493f3638) == 0) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if (*(uint8_t *)&g_14abbe2e0 != 0) {
            return v1;
        }
        if ((uint8_t)sub_144f7b6a0() != 0) {
            return v1;
        }
        return (rsi & 0xffffffffffffff00) | *(uint8_t *)&g_14abbe2e1;
    }
    return 0;
}
