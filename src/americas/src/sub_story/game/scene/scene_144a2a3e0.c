#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a2a3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/stats/stats_1450a0aa0.h"

void sub_144a2a3e0(struct s_144a2a3e0_0 *a1, uint8_t a2, struct s_144a2a3e0_2 *a3, void *a4, uint64_t a5)
{
    bool v1;
    void *v2, *v10;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    float v11, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    uint8_t local_88[32];
    uint8_t local_68[32];

    if (a3->f0x30_8 != 2) {
        return;
    }
    if (sub_144f96b80() != (uint64_t)a3) {
        return;
    }
    v1 = a2 != 0;
    if (!v1 && *(uint8_t *)(a1->f0x18_64 + 24) != 1) {
        v2 = (void *)a5;
        v3 = *(uint128_t *)v2;
        v4 = v_fsub32x4(v3, *(uint128_u *)a4);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = a1->f0x20_32;
        *(uint128_t *)v2 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4), 0x3f800000), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v3);
        return;
    }
    v10 = (void *)sub_1450a0aa0();
    *(uint64_u *)local_68 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_68[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)local_88 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_88[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_68[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_68[24] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_88[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_88[24] = 0xff7fffffff7fffff;
    if ((uint8_t)sub_1450a0b10(v10, 1, local_68) == 0) {
        return;
    }
    if ((uint8_t)sub_1450a0b10(v10, 2, local_88) == 0) {
        v11 = 0.0f;
    } else {
        v12 = v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_68[16], *(uint128_u *)local_68), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15);
        v18 = v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_88[16], *(uint128_u *)local_88), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21);
        v24 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 3, 3, 7, 7));
        v25 = as_f32((uint32_t)v_shuffle32x4(v23, v23, 3, 3, 7, 7));
        v11 = as_f32(~(int32_t)-(int32_t)!(1e-6f <= v24) & ((uint32_t)~(int32_t)-(int32_t)!(v24 <= v25) & as_u32(v25 - v24)));
    }
    if (v1) {
        v26 = 0.0f;
    } else {
        v26 = *(float_u *)(a1->f0x18_64 + 28);
    }
    v27 = *(float_u *)&g_14a958364;
    a1->f0x28_f32 = v11;
    a1->f0x30_f32 = v26;
    a1->f0x34_32 = 0x3f800000;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v26) ^ 0x80000000), v26)) {
        a1->f0x20_f32 = v11;
        v28 = a1->f0x2c_f32;
    } else {
        v29 = a1->f0x24_f32;
        v30 = f32_fma(v26, v27 + v27, 1.0f);
        v31 = v26 * v26 * v27;
        v32 = v31 * v27;
        v33 = 1.0f / (v32 + v30);
        v34 = a1->f0x20_f32;
        a1->f0x20_f32 = f32_fma(v29, v27, f32_fma(v34, v30, v32 * v11)) * v33;
        v28 = f32_fma(v31, v11 - v34, v29) * v33;
    }
    a1->f0x24_f32 = v28;
    v2 = (void *)a5;
    v3 = *(uint128_t *)v2;
    v4 = v_fsub32x4(v3, *(uint128_u *)a4);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = a1->f0x20_32;
    *(uint128_t *)v2 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4), 0x3f800000), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v3);
    return;
}
