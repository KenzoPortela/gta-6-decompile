#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141bde060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/animation/animation_140073540.h"
#include "americas/src/sub_story/game/animation/animation_1400735c0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/task/ai_140d860b0.h"
#include "americas/src/sub_story/game/scene/scene_141431370.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1a730.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1a7d0.h"
#include "americas/src/sub_story/game/animation/animation_1431616e0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

void sub_141bde060(struct s_141bde060_0 *a1, struct s_141bde060_1 *a2)
{
    uint64_t v1, v4, v8, v9;
    uint32_t v2, v5, v6;
    struct s_141bde060_32 *v3;
    void *v7, *v10;
    uint8_t local_140[28];
    uint8_t local_120[16];
    uint8_t local_110[16];

    if (a1 == NULL || a2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e52850(a1->f0x9c_32) == 0) {
        return;
    }
    v1 = sub_144eda390(a2->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    sub_1400735c0(&g_14ab43058);
    sub_141d1a7d0(local_110, v1 + 32);
    sub_140073540(&g_14ab43058);
    v2 = *(uint32_u *)&local_110[4];
    if (v2 == 0) {
        sub_141d1a730(local_110);
        return;
    }
    v3 = *(ptr_u *)&local_110[8];
    v4 = ((uint64_t)v2 << 6) + (uint64_t)v3;
    do {
        v5 = v3->f0x0_32;
        if (v5 == 0) goto continue_b17;
        sub_140073530(local_120, v5, v3->f0x4_32);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_120[8]) == 0) goto continue_b17;
        if ((uint8_t)sub_140d860b0(local_120) == 0) goto continue_b17;
        v6 = v3->f0xc_32;
        if (v6 == 0) goto continue_b17;
        v7 = (void *)v3->f0x10_64;
        v8 = ((uint64_t)v6 << 2) + ((uint64_t)v6 << 3);
        v9 = 0;
        do {
            v10 = v7 + v9;
            if (*(uint32_u *)(v10 + 4) != 0) goto continue_b13;
            if ((uint8_t)sub_1431616e0(local_120, *(uint32_u *)v10) != 0) {
                *(uint64_u *)&local_140[16] = 0x200000101;
                *(uint32_u *)&local_140[24] = 0;
                *(ptr_u *)&local_140[8] = a2;
                *(uint32_u *)local_140 = *(uint32_u *)v10;
                sub_141431370(v3->f0x0_64, local_140, 1);
            }
        continue_b13:
            v9 = v9 + 12;
        } while (v8 != v9);
    continue_b17:
        v3 = (void *)v3 + 64;
    } while ((uint64_t)v3 != v4);
    sub_141d1a730(local_110);
    return;
}
