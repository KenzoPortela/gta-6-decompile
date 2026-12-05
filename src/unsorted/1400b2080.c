#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400b2080.h"
#include "unsorted/14004c170.h"
#include "unsorted/140058310.h"
#include "unsorted/140070be0.h"
#include "unsorted/1407b8090.h"
#include "unsorted/140958e70.h"
#include "unsorted/140b6ab70.h"
#include "unsorted/142983cd0.h"
#include "unsorted/144ad8d90.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144e98420.h"
#include "unsorted/145017c20.h"
#include "unsorted/145230160.h"
#include "unsorted/1454bb2b0.h"

void sub_1400b2080(struct s_1400b2080_0 *a1, struct s_1400b2080_1 *a2, struct s_14501ab80_0 *a3, struct s_1400b2080_3 *a4, uint64_t a5, uint8_t a6)
{
    struct s_1407b81e0_1 *v1;
    struct s_1400b2080_32 *v2;
    bool v3;
    uint32_t v4, v5, v6, v7, v9, v29, v30, v32;
    struct s_1400b2080_33 *v8;
    uint64_t v10, v31;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    uint8_t v28;
    uint16_t v33;
    uint8_t local_f8[64];
    uint8_t local_b8[16];
    uint8_t local_a8[64];

    v1 = (struct s_1407b81e0_1 *)a1->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1400b2080_32 *)a5;
    v3 = a6 == 0;
    if (!v3) {
        if (v2 == NULL) {
            return;
        }
        if (a1->f0x60_f32 > v2->f0x40_f32) {
            return;
        }
    }
    v4 = a2->f0x8c_32;
    v5 = v4 * 0x19660d + 0xe8bea4b8;
    v6 = v4 * 0x17385ca9 + 0x5771bed5;
    v7 = ((v6 >> 16) ^ v6) * 0x19660d + ((v5 >> 16) ^ v5);
    v8 = (struct s_1400b2080_33 *)sub_142983cd0(v1, (v7 >> 16) ^ v7);
    if (v8 == NULL) {
        return;
    }
    v9 = a2->f0x8c_32;
    v10 = sub_14501ab80(a3);
    v8->f0x3c4_32 = (uint32_t)sub_144e98420(a4);
    v8->f0x3c8_32 = v10;
    v8->f0x3cc_32 = v9;
    v8->f0x3d0_64 = (uint64_t)a1;
    sub_144ad9ac0((void *)v8 + 984, v9, (void *)a1 + 16, (void *)a1 + 48);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_f8 = 0x3f800000;
    *(uint32_u *)&local_f8[20] = 0x3f800000;
    *(uint32_u *)&local_f8[40] = 0x3f800000;
    if (v3) {
        v2 = (void *)a2 + 16;
    } else {
        v11 = *(uint128_t *)((void *)v2 + 16);
        v12 = v_shuffle32x4(v_fmul32x4(v11, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(u128(0x3f7eb8523f7eb852, 0x3f7eb8523f7eb852), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v14 = 0x3f80000000000000;
        } else {
            v14 = u128(0x3f800000, 0x0);
        }
        if (a1->f0x67_8 != 0) {
            v11 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
            v14 = v14 | u128(0x8000000080000000, 0x8000000080000000);
        }
        v15 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v11);
        v20 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
        v21 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
        v22 = v_fmuladd32x4(v_fneg32x4(v21), v_shuffle32x4(v14, v14, 2, 0, 5, 7), v_fmul32x4(v20, v_shuffle32x4(v14, v14, 1, 2, 4, 7)));
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = v_fmul32x4(v22, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26));
        *(uint128_t *)local_f8 = v27;
        *(uint128_t *)&local_f8[16] = v_fmuladd32x4(v_fneg32x4(v20), v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v21));
        *(uint128_t *)&local_f8[32] = v19;
    }
    *(uint128_t *)&local_f8[48] = *(uint128_t *)v2;
    sub_144e911f0(v8, local_b8, local_f8);
    v28 = a4->f0x400_8;
    if (v28 == 1) {
        v29 = a4->f0x3fc_32;
        sub_1452303e0(v8, v29);
        v8->f0x424_32 = v29;
    }
    v8->f0x400_8 = v28;
    v8->f0x430_8 = a4->f0x430_8;
    v30 = a4->f0x314_32;
    if (v30 == 0) {
        v8->f0x314_32 = 0;
    } else {
        v31 = (uint64_t)v30 << 3;
        memcpy(local_a8, (void *)a4 + 792, v31);
        if (v8->f0x310_32 < v30) {
            v8->f0x310_32 = v30;
        }
        memcpy((void *)v8 + 792, local_a8, v31);
        v8->f0x314_32 = v30;
    }
    sub_14095b8a0(v8, a4->f0xc54_16);
    sub_1454bb2b0(v8, 0.0, a2);
    if (*(uint8_t *)(a4->f0x0_64 + 530) == 1 && *(uint8_t *)(v8->f0x0_64 + 530) == 1) {
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 120))(*(uint64_u *)&g_14a924830, v8, a4);
    }
    if (v8->f0x2c3_8 == 0) {
        sub_140b6c9d0(v8);
    }
    v32 = a4->f0x3bc_32;
    if ((v32 >> 13) & 1) {
        v8->f0x3bd_8 = v8->f0x3bd_8 | 0x20;
        v33 = a4->f0x3bc_32;
    } else {
        v33 = v32;
    }
    if ((v33 >> 14) & 1) {
        v8->f0x3bd_8 = v8->f0x3bd_8 | 0x40;
    }
    if (a1->f0x64_8 == 1) {
        v8->f0x2ac_f32 = a2->f0x98_f32 / (1.0f - a2->f0x1c_f32);
    }
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 208))(*(uint64_u *)&g_14a924830, v8);
    return;
}
