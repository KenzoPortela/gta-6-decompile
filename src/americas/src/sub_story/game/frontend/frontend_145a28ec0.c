#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a28ec0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/peds/peds_140a59860.h"
#include "americas/src/sub_story/game/frontend/frontend_141209310.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"

int8_t sub_145a28ec0(struct s_145a28ec0_0 *a1)
{
    struct s_145a28ec0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_145a28ec0_33 *v3;
    uint64_t local_10;

    v2 = *(uint64_u *)&g_14abce178;
    v1 = (struct s_145a28ec0_32 *)a1->f0x0_64;
    v3 = (struct s_145a28ec0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_145a28ec0_33 *)local_10;
            v1 = (struct s_145a28ec0_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_145a28f50(v3->f0x10_64, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

uint64_t sub_145a28f50(struct s_145a28f50_0 *a1, float a2)
{
    struct s_145a28f50_32 *v1;
    struct s_145a28f50_34 *v2;
    float v3, v5;
    struct s_145a28f50_33 *v4;
    uint128_t v6, v7, v9, v10, v11, v12, v13;
    uint64_t v8;
    uint8_t local_c8[48];
    uint8_t local_88[64];

    v1 = (struct s_145a28f50_32 *)a1->f0x3b30_64;
    if (__builtin_expect(!!(0.0f >= a2), 0)) {
        v2 = (struct s_145a28f50_34 *)v1->f0x0_64;
        v3 = *(float_u *)(sub_141209310(v2->f0x68_64, v2->f0x78_8) + 28);
    } else {
        v3 = a2;
    }
    v4 = (struct s_145a28f50_33 *)sub_144f62370(v1->f0x8_64);
    if (__builtin_expect(!!(v4->f0x7b_8 != 1), 0)) {
        v5 = 3.4028235e38f;
    } else {
        v6 = *(uint128_t *)(sub_144f62370(*(uint64_u *)(a1->f0x3b30_64 + 8)) + 48);
        if (__builtin_expect(!!((uint32_t)sub_144e05fa0(a1->f0x8_64) == 0), 0)) {
            v7 = 0;
        } else {
            v8 = VCALL(a1, 30)(a1, 0);
            VCALL(a1, 33)(a1, (uint32_t)v8, local_c8);
            v7 = *(uint128_t *)&local_c8[16];
        }
        VCALL(a1, 17)(a1, local_c8);
        v9 = *(uint128_t *)&local_c8[16];
        v10 = v_fmul32x4(v7, v_fadd32x4(v_shuffle32x4(v9, v_shuffle32x4(v9, *(uint128_u *)&local_c8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v4 = (struct s_145a28f50_33 *)VCALL(a1, 17)(a1, local_88, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v11 = (uint32_t)v10;
        v12 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), *(uint128_u *)&local_88[32], v_fmuladd32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), *(uint128_u *)&local_88[16], v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_t *)local_88, *(uint128_u *)&local_88[48])));
        v13 = v_shuffle64x2(v12, v12, 1, 2);
        v5 = as_f32((uint32_t)v13) - as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2));
    }
    return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v3 > v5);
}
