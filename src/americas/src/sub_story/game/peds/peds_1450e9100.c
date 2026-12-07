#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450e9100.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/audio/audio_1439c6120.h"

void sub_1450e9100(void *a1, float a2, uint32_t a3, float a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint16_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint64_t a14)
{
    void *v1;
    uint32_t v2, v3, v6, v7, v10, v11, v13;
    uint64_t v4, v12, v15, v16, v17, v18, v19;
    uint16_t v5;
    float v8, v9, v22;
    bool v14;
    uint128_t v20, v21, v23, v24, v25, v26;

    v1 = (void *)a6;
    v2 = a12;
    v3 = a13;
    v4 = a14;
    v5 = a10;
    v6 = a5;
    v7 = a7;
    v8 = as_f32(a8);
    v9 = as_f32(a9);
    v10 = a11;
    if (a2 == 0.0f) {
        return;
    }
    if (0.0f >= a4) {
        return;
    }
    v11 = *(uint32_u *)&g_149f361f0;
    v12 = *(uint32_u *)&g_149f361f4;
    for (;;) {
        if ((uint32_t)v12 == v11) {
            return;
        }
        v13 = atomic_cas32((uint64_t)&g_149f361f4, (uint32_t)v12, (uint32_t)(v12 + 1));
        v14 = (uint32_t)v12 == v13;
        v15 = v14 ? v12 : (uint64_t)v13;
        if ((uint32_t)v12 != v13) {
            v12 = v15;
        } else {
            break;
        }
    }
    v16 = (uint64_t)(uint32_t)v15 * 80;
    v17 = v16 + (uint64_t)g_149f36200;
    v18 = v16 + (uint64_t)g_149f36224;
    *(uint32_u *)v18 = 0xffffffff;
    v19 = v16 + (uint64_t)g_149f3623c;
    *(uint64_u *)v19 = 0;
    v20 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v9), 0, 4, 2, 3), 0x42b40000, 0, 1, 4, 4);
    if (__builtin_expect(!!((v_fcmp_olt32x4(v20, insert128(0, (uint64_t)v20, 64, 64)) & u128(0x8000000080000000, 0x8000000080000000)) != 0 || !(a2 > 0.01f)), 0)) {
        if ((uint32_t)v15 == v11) {
            return;
        }
        v21 = *(uint128_t *)v1;
        v9 = as_f32((uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(90.0f, v9)));
        v8 = as_f32((uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(90.0f, v8)));
        v22 = f32_max_x86(a2, 0.01f);
    } else {
        if ((uint32_t)v15 == v11) {
            return;
        }
        v21 = *(uint128_t *)v1;
        v22 = a2;
    }
    v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    *(uint128_t *)v17 = *(uint128_t *)a1;
    *(float_u *)(g_149f36220 + v16) = v22;
    *(uint32_u *)v18 = a3;
    *(float_u *)(g_149f36228 + v16) = a4;
    *(uint32_u *)(g_149f3622c + v16) = v6;
    *(uint128_t *)(g_149f36210 + v16) = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v21), (uint128_t)v7, 0, 1, 2, 4);
    *(uint32_u *)(g_149f3620c + v16) = v5 | ((f32_to_i32_trunc(v8) << 24) | ((uint32_t)(uint8_t)f32_to_i32_trunc(v9) << 16));
    *(uint32_u *)(g_149f36230 + v16) = v10;
    *(uint32_u *)(g_149f36234 + v16) = v2;
    *(uint32_u *)(g_149f36238 + v16) = v3;
    *(uint64_u *)v19 = v4;
    return;
}
