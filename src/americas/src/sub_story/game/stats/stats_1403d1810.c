#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1403d1810.h"
#include "americas/src/sub_story/game/network/network_140280d40.h"
#include "americas/src/sub_story/game/peds/peds_144e70940.h"
#include "americas/src/sub_story/game/peds/peds_144e70f70.h"
#include "americas/src/sub_story/game/camera/camera_1451580f0.h"
#include "americas/src/sub_story/game/task/ai_1452453e0.h"

void sub_1403d1810(void *a1, struct s_1403d1810_1 *a2, struct s_1403d1810_2 *a3, uint8_t a4)
{
    uint32_t v1, v3;
    uint64_t v2, v5, v6;
    uint128_t v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v25, v27, v28,
        v29, v30, v31, v32;
    float v20, v23, v24, v26, v33, v34;
    uint128_t local_58;

    v1 = a2->f0x108_32;
    v2 = sub_1452456b0(v1, a3->f0x108_32);
    v3 = a3->f0x114_32;
    if (__builtin_expect(!!(v3 != 4), 1)) {
        if (__builtin_expect(!!(a2->f0xf86_8 == 1), 0)) {
            if (a2->f0xf85_8 == 1) {
                if (((a4 ^ 1) | ((v3 == 3) | a3->f0xf85_8)) != 1) {
                    v4 = u128(0x3f2666663f266666, 0x3f2666663f266666);
                    goto L_b15;
                }
            }
        }
        if (v3 != 3) {
            v5 = sub_144e70f40(v1);
            if ((uint8_t)sub_1403d1b90(a3->f0xf6c_8, (uint8_t)v5) == 0) {
                v4 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            } else {
                v6 = sub_144e70f70(v1);
                if ((uint8_t)sub_1403d1ba0(a3->f0xf6e_8, (uint8_t)v6) == 0) {
                    v4 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                } else {
                    if ((uint8_t)v2 != 0) {
                        v7 = (uint128_t)as_u32(as_f32((uint32_t)*(uint128_u *)&a2->f0xec_32) + a2->f0xe8_f32);
                        v8 = (uint128_t)as_u32(as_f32((uint32_t)*(uint128_u *)&a3->f0xec_32) + a3->f0xe8_f32);
                        v9 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
                        v10 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
                    } else {
                        v11 = a2->f0xec_32;
                        v12 = a3->f0xec_32;
                        v9 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
                        v10 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
                    }
                    v13 = v_fadd32x4(v9, v10);
                    v14 = *(uint128_u *)((void *)a3 + 80);
                    v15 = a3->f0x5c_32;
                    v16 = *(uint128_u *)((void *)a2 + 80);
                    v17 = v_fadd32x4(v_shuffle32x4(v14, v14, 3, 3, 3, 3), v_shuffle32x4(v16, v16, 3, 3, 3, 3));
                    v18 = rcpps(v17);
                    v4 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v_shuffle32x4(v15, v15, 0, 0, 0, 0));
                    if ((v_fcmp_olt32x4(0, v13) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v19 = rcpps(v13);
                        v4 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmuladd32x4(v19, v13, u128(0xbf800000bf800000, 0xbf800000bf800000)), v19, v_fneg32x4(v19))), v10, v4), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    }
                }
            }
        } else if (a2->f0xf78_8 != 0) {
            v4 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else {
            v20 = a3->f0xe4_f32;
            if (v20 != 0.0f) {
                sub_1451580f0(&local_58, a3, 0.0f, 0.0f);
                v21 = local_58;
                v22 = v_fmul32x4(v21, v21);
                v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
                v24 = as_f32(rsqrtss(as_u32(v23)));
                if (0.1f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v23), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v24 * v24 * v23, -0.5f, 0.5f), v24, v24) * v23), 0, 32)))) {
                    if (a4 != 0) {
                        v25 = u128(0x3f7333333f733333, 0x3f7333333f733333);
                        *(uint128_t *)a1 = v25;
                        return;
                    }
                    v25 = u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd);
                    *(uint128_t *)a1 = v25;
                    return;
                }
            }
            if ((uint8_t)v2 != 0) {
                v26 = a3->f0xe8_f32;
                v27 = (uint128_t)as_u32(v26 + a2->f0xe8_f32);
                v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                v29 = (uint128_t)as_u32(v26 * 0.5f);
                v30 = rcpps(v28);
                v4 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), v_shuffle32x4(v29, v29, 0, 0, 0, 0), u128(0x3e8000003e800000, 0x3e8000003e800000));
            } else if (a4 == 0 || a3->f0xf75_8 != 0) {
                v4 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            } else {
                sub_1451580f0(&local_58, a3, 0.0f, 0.0f);
                v31 = local_58;
                v32 = v_fmul32x4(v31, v31);
                v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
                v34 = as_f32(rsqrtss(as_u32(v33)));
                if (0.01f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v33), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v34 * v34 * v33, -0.5f, 0.5f), v34, v34) * v33), 0, 32)))) {
                    v4 = u128(0x3f3333333f333333, 0x3f3333333f333333);
                } else {
                    v4 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                }
            }
        }
    L_b15:
        if (a4 == 0) {
            v4 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v4);
        }
        *(uint128_t *)a1 = v4;
        return;
    }
    v25 = 0;
    *(uint128_t *)a1 = v25;
    return;
}

int8_t sub_1403d1b90(uint8_t a1, uint8_t a2)
{
    return (a1 & a2) != 0;
}

int8_t sub_1403d1ba0(uint8_t a1, uint8_t a2)
{
    return (a1 & a2) == 0;
}
