#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b55c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63a70.h"
#include "americas/src/sub_story/game/animation/animation_142566100.h"

void sub_145b55c50(struct s_145b55c50_0 *a1, void *a2, struct s_145b55c50_2 *a3, void *a4, uint64_t a5, uint32_t a6)
{
    void *v1;
    float v2;
    struct s_145b55c50_32 *v3;
    uint32_t v4, v7;
    uint128_t v5, v6;

    v1 = (void *)a5;
    v2 = as_f32(a6);
    v3 = (struct s_145b55c50_32 *)a1->f0x10_64;
    v4 = v3->f0x168_32;
    if ((v4 >> 14) & 1) {
        v5 = 0;
    } else {
        *(uint128_t *)a2 = *(uint128_t *)a4;
        v6 = (uint128_t)as_u32(v2 * 0.5f);
        v5 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)a2);
    }
    if ((v4 >> 16) & 1) {
        v5 = v_fmuladd32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), *(uint128_u *)v1, v5);
    }
    if (a3 == NULL || a3->f0x30_8 != 3) {
        v7 = v3->f0x54_32;
    } else {
        v7 = (uint32_t)sub_145b55cf0(a1, a3);
    }
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0), *(uint128_u *)v1, v5);
    return;
}

float sub_145b55cf0(struct s_145b55cf0_0 *a1, struct s_140c63a70_0 *a2)
{
    struct s_145b55cf0_32 *v1;
    struct s_145b55cf0_33 *v2;
    float v3;
    uint32_t v4, v5;

    v1 = (struct s_145b55cf0_32 *)sub_140c63a70(a2);
    if (v1 == NULL) {
        return 0.0f;
    }
    if ((uint8_t)sub_140c63a50(v1) == 0) {
        return 0.0f;
    }
    v2 = (struct s_145b55cf0_33 *)a1->f0x10_64;
    v3 = v2->f0x50_f32;
    if (v2->f0x164_8 != 0) {
        return v3;
    }
    v4 = v1->f0x4_32;
    if (v4 != 2) {
        if (v4 != 3) {
            if (v4 != 1) {
                v5 = as_u32(v3);
            } else {
                v5 = as_u32(v3 * 0.25f);
            }
        } else {
            v5 = as_u32(v3 * 0.75f);
        }
    } else {
        v5 = as_u32(v3 * 0.5f);
    }
    return as_f32(v5);
}
