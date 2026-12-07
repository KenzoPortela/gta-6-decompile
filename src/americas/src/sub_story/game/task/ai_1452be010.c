#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452be010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102410.h"
#include "americas/src/sub_story/game/task/ai_14055d790.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/task/ai_144f2a980.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145074090.h"

void sub_1452be010(struct s_1452be010_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v8;
    struct s_1452be010_32 *v2;
    uint64_t v3, v6, v7, v10, v12;
    struct s_1452be010_33 *v4;
    struct s_144f2a980_0 *v5;
    void *v9, *v11;
    struct s_1452be010_34 *v13;
    uint8_t local_140[8];
    uint8_t local_138[256];

    v1 = a1->f0x98_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)(a1->f0x90_64 + ((uint64_t)(a2 % v1) << 3));
    for (;;) {
        if (v2 == NULL) break;
        if (v2->f0x0_32 != a2) goto continue_1452be166;
        if (v2->f0x14_32 != 0) {
            v3 = 0;
            do {
                v4 = *(ptr_u *)(v2->f0x18_64 + (v3 << 3));
                if (v4 == NULL) goto continue_b8;
                if ((v4->f0x88_8 & 8) == 0) goto continue_b8;
                if (v2->f0x33_8 != 0 || v4->f0x28_32 != 3) goto continue_b8;
                if ((v4->f0xdc_8 & 1) != 0) goto continue_b8;
                v5 = (struct s_144f2a980_0 *)v4->f0x1f0_64;
                if (v5 == NULL) goto continue_b8;
                if ((uint8_t)sub_144f2a980(v5) == 0 || v4->f0x70_32 - 7 > 1) {
                    a4 = __clobbered_r9;
                } else {
                    v2->f0x33_8 = 1;
                    a4 = __clobbered_r9;
                }
            continue_b8:
                v3 = v3 + 1;
            } while (v3 < v2->f0x14_32);
        }
        *(uint64_u *)local_140 = 32;
        if (a2 == 0xf000) {
            v6 = (uint64_t)v2 + 36;
            v7 = v2->f0x28_64;
        } else {
            sub_14055d790(a1->f0x40138_64, (void *)v2 + 32, local_140, (a4 & 0xffffffffffffff00) | 1, v2->f0x33_8);
            v6 = (uint64_t)&local_140[4];
            v7 = (uint64_t)local_138;
        }
        v8 = *(uint32_u *)v6;
        if (v8 == 0) break;
        v9 = (void *)v2 + 50;
        v10 = (uint64_t)v8 << 3;
        v11 = (void *)v2 + 49;
        v12 = 0;
        for (;;) {
            v13 = *(ptr_u *)(v7 + v12);
            if ((uint8_t)sub_144f9fed0(v13) == 0) goto continue_b23;
            if ((uint8_t)sub_1452be180(a1->f0x40138_64, v13, v11, v9) != 0) {
                v13->f0x8f_8 = v13->f0x8f_8 | 1;
            }
        continue_b23:
            v12 = v12 + 8;
            if (v10 == v12) {
                return;
            }
        }
    continue_1452be166:
        v2 = (struct s_1452be010_32 *)v2->f0x38_64;
    }
    return;
}

int32_t sub_1452be180(void *a1, struct s_1452be180_1 *a2, void *a3, void *a4)
{
    struct s_1452be180_32 *v1;
    struct s_144fa46c0_1 *v2;
    struct s_144fa46c0_0 *v3;
    struct s_1400ff2c0_3 *v4;
    struct s_142feecc0_0 *v5;
    struct s_1452be180_33 *v6;
    uint64_t v7;
    uint128_t local_58;

    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_145074090(a2, 0) == 0) {
        return 0;
    }
    if (a2->f0x84_32 != 1) {
        return 0;
    }
    v1 = (struct s_1452be180_32 *)sub_1452be270(a2);
    if (v1 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0xed54a967)   != 0) {
        v2 = (struct s_144fa46c0_1 *)a2->f0xa28_64;
        if (v2 != NULL) {
            v3 = *(ptr_u *)&g_14ab7f650;
            v4 = (struct s_1400ff2c0_3 *)sub_144fa45a0(a2);
            v5 = *(ptr_u *)a1;
            local_58 = 0;
            v6 = (struct s_1452be180_33 *)sub_144fa46c0(v3, v2, v5, v4, __unset(stack_28), __unset(stack_30));
            if (v6 != NULL) {
                if (v6->f0x38_32 != 0) goto L_b7;
            }
        }
    }
    if (v1->f0xaf_8 != 1) {
        return 0;
    }
L_b7:
    v7 = VCALL(a2, 43)(a2);
    if ((uint8_t)v7 != 0) {
        if (a2->f0x78_32 != 1) {
            return 1;
        }
        a4 = a3;
    }
    *(uint8_t *)a4 = 1;
    return v7;
}

void *sub_1452be270(struct s_1452be270_0 *a1)
{
    return (void *)(*(uint32_u *)&g_14abbef44 == a1->f0x630_32 ? (uint64_t)a1 + 1600 : 0);
}
