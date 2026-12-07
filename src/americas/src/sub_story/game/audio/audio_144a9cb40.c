#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144a9cb40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/network/network_141967a40.h"
#include "americas/src/sub_story/game/scene/scene_14213b5b0.h"

void sub_144a9cb40(struct s_144a9cb40_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144a9cb40_32 *v3;
    struct s_144a9cb40_33 *v4;
    uint32_t v5, v6, v7;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144a9cb40_32 *)sub_140d35050(local_20);
    if (v3 == NULL) {
        return;
    }
    if (a2 == 0) {
        v4 = (struct s_144a9cb40_33 *)sub_141967a40(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = v4->f0xe0_32;
            if (((uint8_t)v5 & 0x10) == 0) {
                v6 = v5;
                goto L_b7;
            }
            return;
        }
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v3, v3->f0xc0_16, 30, 1, 1, 1, 1, 5);
    }
    v4 = (struct s_144a9cb40_33 *)sub_141967a40(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v7 = v4->f0xe0_32;
    if ((uint8_t)(((uint8_t)v7 & 0x10) == 0) == a2) {
        return;
    }
    v6 = v7;
L_b7:
    v4->f0xe0_32 = (v6 & 0xffffffef) | ((uint32_t)(a2 ^ 1) << 4);
    if ((v4->f0xf8_64 | v4->f0xe8_64) != 0) {
        ((fn_t)v4->f0x100_64)((void *)v4 + 232, 4); return;
    }
    return;
}
