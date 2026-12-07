#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9db20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/animation/animation_140073540.h"
#include "americas/src/sub_story/game/animation/animation_1400735c0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_140d860b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1a730.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1a7d0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1a8e0.h"
#include "americas/src/sub_story/game/peds/peds_1437e2ad0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

void sub_145a9db20(void *a1, void *a2, void *a3)
{
    uint32_t v1, v4;
    struct s_145a9db20_32 *v2;
    uint64_t v3, v6, v7;
    void *v5;
    uint8_t local_150[16];
    uint8_t local_140[32];
    uint8_t local_120[16];
    uint8_t local_110[16];

    sub_1400735c0(&g_14ab43058);
    sub_141d1a7d0(local_110, a1 + 32);
    sub_140073540(&g_14ab43058);
    v1 = *(uint32_u *)&local_110[4];
    if (v1 == 0) {
        sub_141d1a730(local_110);
        return;
    }
    v2 = *(ptr_u *)&local_110[8];
    v3 = ((uint64_t)v1 << 6) + (uint64_t)v2;
    do {
        v4 = v2->f0xc_32;
        if (v4 == 0) goto continue_b10;
        v5 = (void *)v2->f0x10_64;
        v6 = ((uint64_t)v4 << 2) + ((uint64_t)v4 << 3);
        v7 = 0;
        do {
            if (*(uint32_u *)(v5 + v7 + 4) != 1) goto continue_b7;
            sub_140073530(local_120, v2->f0x0_32, v2->f0x4_32);
            if ((uint8_t)sub_144da3550(*(uint64_u *)&local_120[8]) == 0) goto continue_b7;
            if ((uint8_t)sub_140d860b0(local_120) != 0) {
                *(ptr_u *)local_150 = a2;
                *(ptr_u *)&local_150[8] = a3;
                *(ptr_u *)local_140 = local_150;
                *(ptr_u *)&local_140[8] = (void *)sub_1437e2ad0;
                *(ptr_u *)&local_140[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_140[24] = (void *)sub_140004380;
                sub_141d1a8e0(local_120, local_140);
                goto continue_b10;
            }
        continue_b7:
            v7 = v7 + 12;
        } while (v6 != v7);
    continue_b10:
        v2 = (void *)v2 + 64;
    } while ((uint64_t)v2 != v3);
    sub_141d1a730(local_110);
    return;
}
