#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f99660.h"
#include "americas/src/sub_story/game/scene/scene_1400fc120.h"
#include "americas/src/sub_story/game/scene/scene_1400fc1b0.h"
#include "americas/src/sub_story/game/audio/audio_1414373a0.h"
#include "americas/src/sub_story/game/audio/audio_141437620.h"
#include "americas/src/sub_story/game/system/system_142219590.h"
#include "americas/src/sub_story/game/audio/audio_1443a61c0.h"
#include "americas/src/sub_story/game/audio/audio_1443ad620.h"
#include "americas/src/sub_story/game/audio/audio_1443b0230.h"
#include "americas/src/sub_story/game/system/system_145441be0.h"

void sub_144f99660(void)
{
    uint16_t v1;
    struct s_144f996a0_0 *v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_149ab8100;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149ab80f8;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 5;
        do {
            sub_144f996a0(v2);
            v2 = (void *)v2 + 40;
            v3 = v3 - 40;
        } while (v3 != 0);
    }
    return;
}

void sub_144f996a0(struct s_144f996a0_0 *a1)
{
    sub_144f996d0(a1->f0x0_64, a1->f0x8_16);
    sub_144f996d0(a1->f0x10_64, a1->f0x18_16); return;
}

void sub_144f996d0(struct s_144f99710_0 *a1, uint16_t a2)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = (uint64_t)a2 * 176;
        do {
            sub_144f99710(a1);
            a1 = (void *)a1 + 176;
            v1 = v1 - 176;
        } while (v1 != 0);
    }
    return;
}

void sub_144f99710(struct s_144f99710_0 *a1)
{
    uint32_t v1, v2, v3;
    uint64_t v4;

    v1 = a1->f0xc_32;
    if (v1 == 1) {
        if ((uint8_t)sub_1400fc120(a1) == 0) {
            v2 = a1->f0xc_32;
        } else {
            sub_1400fc1b0(a1);
            v3 = a1->f0xc_32;
            if (v3 != 1) {
                v2 = v3;
            } else {
                sub_1443a6340(a1);
                v2 = a1->f0xc_32;
            }
        }
    } else {
        v2 = v1;
    }
    if (__builtin_expect(!!(v2 == 2), 0)) {
        if ((uint8_t)sub_145441be0(*(uint64_u *)(g_149ab8130 + ((int64_t)(int8_t)a1->f0xa8_8 << 3))) != 0) {
            if (a1->f0xaa_8 == 1) {
                ((void (*)(FD_ANYARGS))sub_1443b1000)(a1, 4);
                v4 = 3;
            } else {
                v4 = 4;
            }
            sub_141437620(a1, v4);
        }
    }
    if (a1->f0xc_32 == 3) {
        if ((uint8_t)sub_142219590(*(uint64_u *)(g_149ab8150 + ((int64_t)(int8_t)a1->f0xa8_8 << 3))) != 0) {
            sub_141437620(a1, 4); return;
        }
    }
    return;
}
