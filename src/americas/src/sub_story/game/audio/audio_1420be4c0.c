#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420be4c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/audio/audio_144e68080.h"
#include "americas/src/sub_story/game/audio/audio_144e68450.h"
#include "americas/src/sub_story/game/audio/audio_144ebf770.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453a0550.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1420be4c0(struct s_1420be4c0_0 *a1, struct s_1420be4c0_1 *a2, struct s_145392fe0_0 *a3)
{
    struct s_1420be4c0_1 *r14;
    uint8_t v1, v4;
    uint64_t v2, v3;
    uint8_t local_60[24];
    uint8_t local_48[28];

    *(uint64_u *)local_60 = 0x4096b852c096b852;
    *(uint32_u *)&local_60[8] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            r14 = a2;
        } else {
            sub_1455db994();
            r14 = a2;
        }
    }
    *(uint128_u *)&local_48[12] = 0;
    *(uint128_u *)local_48 = 0;
    *(uint64_u *)&local_60[12] = 0x200000006;
    *(uint32_u *)&local_60[20] = 1;
    if (a2 == NULL) {
        v1 = 1;
    } else {
        v1 = (a2->f0x1a_8 & 8) == 0;
    }
    v2 = sub_144e68080(a1);
    if ((uint8_t)sub_144e68450(a1->f0x20_64) != 0) {
        v3 = sub_144ebf770(a1->f0x9c_32, 1);
        v4 = (uint32_t)v3 == 2;
    } else {
        v4 = 0;
    }
    sub_1453a0550(local_48, 2, (uint32_t)(v1 & (((uint8_t)v2 ^ 1) | v4)) + 11, 1);
    sub_145392fb0(a3, local_60, 1);
    return;
}
