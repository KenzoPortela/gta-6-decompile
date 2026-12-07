#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1412d6640.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/animation/animation_1408e0b50.h"

void sub_1412d6640(struct s_1412d6640_0 *a1, struct s_1412d6640_1 *a2, struct s_1412d6640_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    uint32_t v1, v4;
    uint128_t v2, v3, v9;
    float v5;
    void *v6;
    uint8_t v7;
    v256_t v8;
    uint128_t local_f8;
    uint8_t local_e8[160];

    v1 = a6;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a1;
    v4 = a7;
    local_f8 = *(uint128_t *)a4;
    sub_1412d6760(&local_f8, v1);
    v5 = a3->f0x38_f32;
    if ((uint8_t)sub_1412d6740(v5 + a1->f0x8_f32, v5 + a2->f0x8_f32, v4) != 0) {
        v6 = (void *)a5;
        v7 = a8;
        *(uint8_t *)&local_e8[53] = 0;
        *(uint32_u *)local_e8 = 1;
        *(uint128_t *)&local_e8[64] = v3;
        *(uint128_t *)&local_e8[80] = v2;
        v8 = *(v256_u *)((void *)a3 + 32);
        *(v256_u *)&local_e8[96] = *(v256_u *)a3;
        v9 = local_f8;
        *(v256_u *)&local_e8[128] = v8;
        *(uint32_u *)&local_e8[48] = v4;
        *(uint128_t *)&local_e8[16] = v9;
        *(uint128_t *)&local_e8[32] = *(uint128_t *)v6;
        *(uint8_t *)&local_e8[52] = v7;
        sub_1408e0b50(local_e8);
    }
    return;
}

uint64_t sub_1412d6740(uint128_t a1, uint128_t a2, uint128_t a3)
{
    uint32_t v1;

    v1 = v_fcmp_olt32x4(a1, a3) & v_fcmp_olt32x4(a3, insert128(a2, as_u32(as_f32((uint32_t)a2) + 0.5f), 0, 32));
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_1412d6760(void *a1, float a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5);
    if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v4)) & as_u32(as_f32((uint32_t)v6) * as_f32((uint32_t)v4))) > a2) {
        v7 = (uint128_t)as_u32(a2);
        *(uint128_t *)a1 = v_fmul32x4(v_fcmp_olt32x4(0, v4) & v_fmul32x4(v6, v1), v_shuffle32x4(v7, v7, 0, 0, 0, 0));
    }
    return;
}
