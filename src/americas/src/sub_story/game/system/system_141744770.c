#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141744770.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/animation/animation_140303030.h"
#include "americas/src/sub_story/game/scene/scene_141744930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/audio/audio_144eea0b0.h"
#include "americas/src/sub_story/game/animation/animation_1451c93b0.h"

void sub_141744770(uint32_t a1)
{
    struct s_141744770_32 *v1;
    uint32_t v2, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v3;
    void *v4;

    if (a1 == 32) {
        v1 = *(ptr_u *)&g_149e576c8;
        v2 = v1->f0xc_32;
        if (v2 == 0) {
            v3 = 0;
        } else {
            v4 = (void *)v1->f0x28_64;
            v5 = v1->f0x30_32;
            v3 = 0;
            for (;;) {
                if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0xffffff) << 2)) & v5) == 0) break;
                v6 = (uint32_t)v3 + 1;
                if (v2 == v6) {
                    return;
                }
                v3 = v6;
            }
        }
        for (;;) {
            if ((uint32_t)v3 == v2) {
                return;
            }
            sub_141744810(v1->f0x8_32 * (uint32_t)v3 + v1->f0x0_64);
            v7 = v1->f0xc_32;
            v8 = v3 + 1;
            v9 = v7 > v8 ? v7 : v8;
            v10 = v9 - 1;
            for (;;) {
                if (v10 == (uint32_t)v3) {
                    v3 = v9;
                    break;
                }
                v11 = (uint32_t)v3 + 1;
                if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v11 & 0xffffff) << 2)) & v1->f0x30_32) == 0) {
                    v3 = v11;
                    break;
                }
                v3 = v11;
            }
        }
    }
    if (a1 == 16) {
        sub_141744930(0); return;
    }
    return;
}

void sub_141744810(struct s_141744810_0 *a1)
{
    uint32_t v1, v3, v4, v6, v8;
    uint64_t v2;
    bool v5;
    struct s_1403030f0_0 *v7;

    v1 = (uint32_t)a1->f0xc4_8 & 0x10;
    v2 = v1 >> 4;
    if ((uint16_t)(((uint32_t)a1->f0xb0_16 >> 13) & 1) == (uint16_t)(v1 >> 4)) {
        return;
    }
    v3 = a1->f0xa0_32;
    v4 = a1->f0xa4_32;
    v5 = (uint8_t)v1 != 0;
    sub_142664870(a1, (v2 & 0xffffffffffffff00) | (uint8_t)v5);
    v6 = v3 & 0x3fffff;
    if (v6 != 0x3fffff) {
        v7 = (struct s_1403030f0_0 *)sub_144ded1e0(&g_14a024230);
        v8 = v4 & 0x3fffff;
        if ((uint8_t)v1 == 0) {
            sub_1403030f0(v7, v3);
            if (v8 != 0x3fffff) goto L_14174490b;
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14a024230 + 120))(&g_14a024230, v3, 2); return;
        }
        sub_1451c93b0(v7, v3);
        if (v8 == 0x3fffff) {
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14a024230 + 120))(&g_14a024230, v3, 2); return;
        }
    } else {
        if ((~v4 & 0x3fffff) == 0) {
            return;
        }
        if (!v5) goto L_14174490b;
    }
    sub_1451c93b0(sub_144eea0b0(&g_14aad3da0), v4);
    if (v6 != 0x3fffff) {
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14a024230 + 120))(&g_14a024230, v3, 2); return;
    }
    return;
L_14174490b:
    sub_1403030f0(sub_144eea0b0(&g_14aad3da0), v4);
    if (v6 == 0x3fffff) {
        return;
    }
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14a024230 + 120))(&g_14a024230, v3, 2); return;
}
