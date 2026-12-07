#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142b86770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d940.h"
#include "americas/src/sub_story/game/system/system_1422f47d0.h"
#include "americas/src/sub_story/game/animation/animation_142b86980.h"
#include "americas/src/sub_story/game/peds/peds_1437f4b70.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"

void sub_142b86770(struct s_142b86770_0 *a1, uint32_t a2, uint64_t a3, struct s_142b86770_3 *a4)
{
    struct s_1437fd370_0 *v1;
    uint128_t v2, v3;
    uint64_t v4, v8, v11, v12;
    struct s_140651480_0 *v5;
    uint32_t v6;
    struct s_142b86770_32 *v7;
    void *v9;
    v256_t v10;
    uint8_t local_98[104];

    v1 = (struct s_1437fd370_0 *)sub_145049640(a1->f0x9c_32);
    if (v1 == NULL) {
        if ((a2 >> 8) & 1) {
            v1 = NULL;
        } else {
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
            v1 = (struct s_1437fd370_0 *)sub_145049640(a1->f0x9c_32);
            if (v1 == NULL) {
                return;
            }
        }
    }
    *(uint64_u *)&local_98[16] = a4->f0x10_64;
    *(uint128_t *)local_98 = *(uint128_u *)a4;
    if ((uint8_t)sub_140b7d940(local_98) == 0) {
        *(uint32_u *)&local_98[80] = 0;
        *(uint32_u *)&local_98[84] = ((uint8_t)a2 & 0x40) == 0 ? (uint32_t)0x27f25c0e : 0x5875b5dc;
        sub_1450e1440(&local_98[88], 0);
        v2 = *(uint128_u *)&local_98[80];
        *(uint64_u *)&local_98[16] = *(uint64_u *)&local_98[96];
        *(uint128_t *)local_98 = v2;
    }
    if (v1 == NULL) {
        v3 = *(uint128_t *)local_98;
        v4 = *(uint64_u *)&local_98[16];
        *(uint32_u *)&local_98[32] = a2;
        *(uint64_u *)&local_98[40] = a3;
        v5 = *(ptr_u *)&g_14ab56e30;
        *(uint64_u *)&local_98[64] = v4;
        *(uint128_u *)&local_98[48] = v3;
        *(uint32_u *)&local_98[72] = 0;
        v6 = a1->f0x9c_32;
        if ((uint8_t)sub_1451e64e0(v6) == 0) {
            v7 = (struct s_142b86770_32 *)sub_140651480(v5, a1, 21, 0, 1, 5);
            if (v7 == NULL) {
                return;
            }
            v8 = v7->f0x70_64;
            v9 = (void *)(((uint64_t)v7 + 31) & 0xfffffffffffffff0);
            if (v8 != 0) {
                ((fn_t)v8)(v9);
            }
            if (v9 != NULL) {
                v10 = *(v256_u *)&local_98[32];
                *(v256_u *)(v9 + 16) = *(v256_u *)&local_98[48];
                *(v256_u *)v9 = v10;
                *(ptr_u *)(v9 + 48) = a1;
            }
            v7->f0x60_64 = (uint64_t)sub_142b86980;
            v7->f0x68_64 = (uint64_t)sub_1422f5220;
            v7->f0x70_64 = (uint64_t)sub_140004380;
            return;
        }
        v1 = (struct s_1437fd370_0 *)sub_145049640(v6);
        v11 = a2;
        v12 = (uint64_t)&local_98[48];
    } else {
        v11 = a2;
        v12 = (uint64_t)local_98;
    }
    sub_1437fd370(v1, v11, a3, v12, 0);
    return;
}
