#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f5abf0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140073ec0.h"
#include "unsorted/1406e80b0.h"
#include "unsorted/14080cea0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_140f5abf0(struct s_140f5abf0_0 *a1, struct s_140f5abf0_1 *a2)
{
    uint128_t v1, v2, v3, v6, v7;
    void *v4, *v10;
    uint8_t v5, v11;
    float v8, v9, v17, v18, v20, v22, v23, v24;
    uint64_t v12, v14, v19, v21;
    uint32_t v13, v15;
    struct s_140f5abf0_37 *v16;
    int64_t v25;
    uint128_t local_68;

    v1 = *(uint128_t *)((void *)a2 + 112);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    sub_144f2b0e0(&local_68);
    v3 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1), local_68);
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    v5 = *(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    if (v5 == 0) {
        sub_1455db994();
        v10 = (void *)*(uint64_t __seg_gs *)0x58;
        v11 = *(uint8_t *)(*(uint64_u *)(v10 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    } else {
        v11 = v5;
    }
    v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v13 = *(uint32_u *)v12;
    if (((uint8_t)v13 & 6) != 0) {
        v14 = 256;
        v15 = v13;
    } else {
        if (v11 == 0) {
            sub_1455db994();
            v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v15 = *(uint32_u *)v12;
            v11 = v16->f0x8_8;
        } else {
            v15 = v13;
        }
        v14 = (uint64_t)((v15 & 0x20) >> 5 << 7) + 128;
    }
    v17 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32)));
    v18 = *(float_u *)(g_14a15e080 + v14);
    v19 = (uint64_t)((uint32_t)a2->f0x96_16 & 0xf) << 2;
    v20 = *(float_u *)(g_149df7338 + v19);
    if (v11 == 0) {
        sub_1455db994();
        v15 = *(uint32_u *)v12;
    }
    if (((uint8_t)v15 & 6) != 0) {
        v21 = 300;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v15 = *(uint32_u *)v12;
        }
        v21 = (uint64_t)((v15 & 0x20) >> 5 << 7) + 172;
    }
    v22 = v17 / f32_max_x86(v18, 1.0f);
    v23 = *(float_u *)(g_14a15e080 + v21 + v19);
    if (a2->f0x30_8 != 3) {
        v24 = f32_max_x86(v22 - v20 / v23, a1->f0x18_f32) + 2.5f;
        return f32_to_i64_trunc(v24);
    }
    if ((uint8_t)sub_144e72530(a2->f0x9c_32) != 0) {
        v25 = f32_to_i64_trunc(f32_max_x86(v22 - v20 / v23, 0.0f) + -0.5f);
        if ((uint32_t)v25 > 20) {
            return v25;
        }
        if (!(25.0f >= v22)) {
            return 20;
        }
        v24 = f32_max_x86(v22 + -5.5f, 5.0f);
        return f32_to_i64_trunc(v24);
    }
    v24 = f32_max_x86(v22 - v20 / v23, a1->f0x18_f32) + 2.5f;
    return f32_to_i64_trunc(v24);
}
