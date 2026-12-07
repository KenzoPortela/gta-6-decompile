#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141644320.h"

uint64_t sub_141644320(void *a1, float a2, void *a3, float a4, uint32_t a5, uint64_t a6, uint32_t a7, uint8_t a8, uint64_t a9)
{
    uint8_t v1, v7;
    void *v2;
    float v3, v4, v8, v10, v14, v16, v20, v22;
    uint128_t v5, v6, v9, v11, v12, v13, v15, v17, v18, v19, v26, v27, v28;
    bool v21, v30;
    uint64_t v23, v24, v25, v29, v31;

    v1 = a8;
    v2 = (void *)a9;
    v3 = as_f32(a5);
    v4 = as_f32(a7);
    v6 = *(uint128_t *)a6;
    v5 = *(uint128_t *)a3;
    if (v2 == NULL) {
        v7 = 0;
    } else {
        v7 = *(uint8_t *)v2 & 1;
    }
    v8 = v4 * v3;
    v9 = *(uint128_t *)a1;
    v10 = v8 * a2 / v4;
    v11 = v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0);
    v12 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v13 = v_fsub32x4(u128(0x3f8000013f800001, 0x3f8000013f800001), v12);
    v14 = v10 * v10 * as_f32((uint32_t)v12);
    v15 = rsqrtps(v13);
    v16 = f32_min_x86(a4, f32_fma(as_f32((uint32_t)v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v15, v15), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v13), u128(0xbf000000bf000000, 0xbf000000bf000000)), v15, v_fneg32x4(v15))), f32_fma(v14, f32_fma(as_f32((uint32_t)v12), f32_fma(as_f32((uint32_t)v12), -0.058063675f, 0.61657274f), -1.3692656f), f32_fma(as_f32((uint32_t)v12), f32_fma(as_f32((uint32_t)v12), -0.41861972f, 4.296965f), -4.481793f)) * as_f32((uint32_t)v_fmuladd32x4(v12, v11, v_fneg32x4(v11))), f32_fma(v14, f32_fma(as_f32((uint32_t)v12), f32_fma(as_f32((uint32_t)v12), 0.22480115f, -1.1894282f), 1.4181067f), f32_fma(as_f32((uint32_t)v12), f32_fma(as_f32((uint32_t)v12), 2.1733725f, -6.5378485f), 5.4817924f)) * v10) * 57.295776f) * 0.017453292f;
    v17 = cosf(v16 + 0.08726646f);
    v18 = v_shuffle32x4(v_fmul32x4(v6, v5), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
    v21 = !(v20 > as_f32((uint32_t)v17));
    if (v21) {
        v22 = 1000.0f;
    } else {
        v22 = v8;
    }
    v23 = (uint64_t)v7 << 32;
    v24 = (uint64_t)((v21 | v7) ^ 1) << 40;
    v25 = (uint64_t)(v20 > 0.9961947f) << 56;
    v26 = cosf(v16);
    v27 = v_shuffle32x4(v_fmul32x4(v9, v6), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = !(as_f32((uint32_t)v26) > v20) ? 0 : (uint64_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) > as_f32((uint32_t)v26)) << 48;
    v30 = v7 != 0;
    if (__builtin_expect(!!(!v30), 0)) {
        v8 = v22;
    }
    v31 = v30 ? 0 : v29;
    if (v1 == 0) {
        v8 = f32_min_x86(v8, v4 / a2);
    }
    return v25 | v23 | v31 | v24 | (uint64_t)as_u32(v8);
}
