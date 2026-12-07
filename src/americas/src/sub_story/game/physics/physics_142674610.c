#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142674610.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047b2c0.h"
#include "americas/src/sub_story/game/network/network_1408aedb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"

void sub_142674610(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t v1, v2, v3, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v44;
    uint64_t v4, v38, v42, v46, v52;
    uint32_t v5, v26, v27, v30, v31, v33, v34, v35, v36, v37, v45, v49, v50;
    void *v6, *v41;
    uint8_t v28, v29, v32;
    float v39, v40, v43;
    struct s_142674610_32 *v47;
    struct s_142674a20_0 *v48;
    bool v51;
    uint8_t local_fc[12];
    uint32_t local_f0;
    uint32_t local_ec;

    v1 = v_shuffle32x4(a3, a4, 0, 4, 2, 3);
    v2 = a5;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint64_u *)&g_1476d5b30;
    v5 = a6;
    v6 = (void *)a8;
    v7 = v_shuffle32x4(a1, a2, 0, 4, 2, 3);
    v8 = v_fsub32x4(v_shuffle32x4(v1, a3, 0, 1, 4, 4), v_shuffle32x4(v7, a1, 0, 1, 4, 4));
    v9 = v_fmul32x4(v8, v8);
    v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = rsqrtps(v11);
    v13 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12);
    v14 = v_fmul32x4(v13, v8);
    v15 = *(uint128_t *)&g_1476d5af0;
    v16 = v_fmul32x4(v3, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v14, v14, 1, 1, 3, 3), v_fmuladd32x4(v_fneg32x4(v8), v13, u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5), v14, 0, 1, 5, 5));
    v17 = v_eq32x4(v1, v1);
    v18 = v_add32x4((uint128_t)v4, v17);
    v19 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)*(uint64_u *)&g_1476d5b10);
    v20 = v_fround_rdn32x4(v_fmul32x4(v_fsub32x4(v_fadd32x4(v16, v1), v15), v19));
    v21 = v_fround_rdn32x4(v_fmul32x4(v_fsub32x4(v7, v_fadd32x4(v16, v15)), v19));
    v22 = v_ftosi_rtz32x4(v20);
    v23 = v_ftosi_rtz32x4(v21);
    v24 = v22 | (v_ftosi_rtz32x4(v_fsub32x4(v20, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v22, 31));
    v25 = v_umin32x4(v23 | (v_ashr32x4(v23, 31) & v_ftosi_rtz32x4(v_fsub32x4(v21, u128(0x4f0000004f000000, 0x4f0000004f000000)))), v18);
    v26 = (uint32_t)v24 < (uint32_t)v18 ? (uint32_t)v24 : (uint32_t)v18;
    v27 = (uint32_t)(v24 >> 32) < (uint32_t)(v18 >> 32) ? (uint32_t)(v24 >> 32) : (uint32_t)(v18 >> 32);
    v28 = movemask64x2(v_sext32to64x2((uint64_t)v_eq32x4(v25, v_umin32x4(v25, v24)) ^ (uint64_t)v17));
    v29 = v28 & 1;
    v31 = v29 == 0 ? (uint32_t)v25 : v26;
    v30 = v29 != 0 ? (uint32_t)v25 : v26;
    v32 = v28 & 2;
    v33 = v32 != 0 ? (uint32_t)(v25 >> 32) : v27;
    v34 = v32 == 0 ? (uint32_t)(v25 >> 32) : v27;
    *(uint32_u *)&local_fc[8] = v33;
    if (v34 <= v33 && v31 <= v30) {
        *(uint32_u *)&local_fc[4] = v31;
        v35 = v31;
        v36 = v4 >> 32;
        v37 = v34;
        v38 = (uint32_t)v4 * v34;
        v39 = 0.0f;
        v40 = 1.1754944e-38f;
        do {
            v41 = *(ptr_u *)&g_1476d5b48;
            v42 = v35;
            do {
                *(uint32_u *)local_fc = 0;
                if ((uint32_t)v4 <= (uint32_t)v42) {
                    v43 = 0.0f;
                    v44 = 0x800000;
                } else if (v36 <= v37) {
                    v43 = 0.0f;
                    v44 = 0x800000;
                } else {
                    v45 = *(uint32_u *)(v41 + ((uint64_t)(uint32_t)(v38 + v42) << 2));
                    if (__builtin_expect(!!((~v45 & 0x3fffff) == 0), 0)) {
                        v43 = 0.0f;
                        v44 = 0x800000;
                    } else {
                        v46 = sub_144da24a0(&g_148002788, v45);
                        if (v46 == 0) {
                            v43 = 0.0f;
                            v44 = 0x800000;
                        } else {
                            v47 = *(ptr_u *)v46;
                            if (v47 == NULL) {
                                v43 = 0.0f;
                                v44 = 0x800000;
                            } else {
                                v48 = (struct s_142674a20_0 *)v47->f0x10_64;
                                if (v48 == NULL) {
                                    v43 = 0.0f;
                                    v44 = 0x800000;
                                } else {
                                    ((void (*)(FD_ANYARGS))sub_142674a20)(v48, a1, a2, a3, (uint32_t)a4, (uint32_t)v3, v5, &local_ec, &local_f0, local_fc,   &v44);
                                    v43 = *(float_u *)local_fc;
                                }
                            }
                        }
                    }
                }
                if (v43 > v39) {
                    *(uint32_u *)a7 = local_ec;
                    *(uint32_u *)v6 = local_f0;
                    v36 = *(uint32_u *)&g_1476d5b34;
                    v39 = v43;
                    v40 = as_f32((uint32_t)v44);
                }
                v49 = (uint32_t)v42 + 1;
                v42 = v49;
            } while (v49 <= v30);
            v50 = v37 + 1;
            v35 = *(uint32_u *)&local_fc[4];
            v37 = v50;
            v38 = (uint32_t)v38 + (uint32_t)v4;
        } while (v37 <= *(uint32_u *)&local_fc[8]);
        v51 = f32_unordered(v40, 1.1754944e-38f);
        if (f32_lessgreater(v40, 1.1754944e-38f) || v51) {
            return;
        }
    }
    if (*(uint64_u *)&g_1476d5918 == 0) {
        return;
    }
    v52 = a7;
    *(uint32_u *)local_fc = 0;
    sub_142674a20(&g_1476d58d0, a1, a2, a3, (uint32_t)a4, 0x43800000, v5, v52, v6, local_fc);
    return;
}

void sub_142674a20(struct s_142674a20_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    float v1, v50, v51, v52, v53;
    void *v2, *v3, *v4, *v22, *v26, *v33, *v40;
    uint128_t v5, v6, v9, v10, v11, v12, v13, v14, v15, v19, v27, v28, v38, v41, v42, v43, v44, v45, v46,
        v47, v48, v49;
    int32_t v7, v17, v18, v20, v21, v23, v24, v25, v35, v36, v37;
    uint32_t v8, v29, v31;
    uint8_t v16, v32;
    uint64_t v30, v39;
    uint16_t v34;

    v1 = as_f32(a6);
    v2 = (void *)a8;
    v3 = (void *)a10;
    v4 = (void *)a9;
    v5 = a1->f0x10_64;
    v6 = a1->f0x40_64;
    v7 = a1->f0x0_32;
    v8 = a1->f0x4_32;
    v9 = a5;
    v10 = (uint128_t)as_u32(v1 * v1);
    v11 = v_shuffle32x4(v_shuffle32x4(a2, a3, 0, 4, -1, -1), a2, 0, 1, -1, 4);
    v12 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(a4, v9, 0, 4, -1, -1), a4, 0, 1, -1, 4), v11);
    v13 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v9, a4, 0, 4, 2, 3), a3, 0, 1, 4, 3), a2, 0, 1, 2, 4), v_shuffle32x4(v5, v5, 1, 0, 5, 4)), v_shuffle32x4(v6, v6, 1, 0, 5, 4))));
    v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = movemask32x4(v13);
    v17 = (v16 & 8) != 0 ? 0 : ((int32_t)(uint32_t)(v13 >> 96) >= v7 ? (uint32_t)v7 : (uint32_t)(v13 >> 96));
    v18 = (v16 & 4) != 0 ? 0 : ((int32_t)(uint32_t)(v13 >> 64) >= (int32_t)v8 ? v8 : (uint32_t)(v13 >> 64));
    v19 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v20 = (v16 & 2) != 0 ? 0 : ((int32_t)(uint32_t)(v13 >> 32) >= v7 ? (uint32_t)v7 : (uint32_t)(v13 >> 32));
    v21 = (v16 & 1) != 0 ? 0 : ((int32_t)v13 >= (int32_t)v8 ? v8 : (uint32_t)v13);
    v22 = (void *)a1->f0x50_64;
    v23 = v17 > v20 ? v17 : v20;
    v24 = v17 < v20 ? v17 : v20;
    v25 = v18 < v21 ? v18 : v21;
    v26 = (void *)a1->f0x48_64;
    v27 = rcpps(v19);
    v28 = v_shuffle32x4(v11, (uint128_t)a7, 0, 1, 4, 3);
    v30 = v25;
    v29 = v21 + v18 - v25 + 1;
    v31 = v7;
    v32 = 0;
    do {
        v33 = v26 + (v30 << 3);
        v34 = *(uint16_u *)v33;
        v35 = v34 + (uint64_t)*(uint16_u *)(v33 + 2) - 1;
        v36 = v24 > v34 ? (uint32_t)v24 : (uint32_t)v34;
        v37 = v23 < v35 ? v23 : v35;
        if (v36 > v37) goto continue_b10;
        v38 = insert128(0x3f000000, as_u32(0.5f + (float)(int32_t)v30), 0, 32);
        v39 = (uint32_t)v36;
        v40 = v22 + *(int32_u *)(v33 + 4) + v36;
        for (;;) {
            if (v8 <= (uint32_t)v30) {
                v41 = 0;
            } else if (v31 <= (uint32_t)v39) {
                v41 = 0;
            } else {
                v41 = v_fmuladd32x4(v_shuffle32x4(insert128(0x3f000000, as_u32(0.5f + (float)(int32_t)v39), 0, 32), v38, 0, 4, 2, 3), (uint128_t)a1->f0x8_64, (uint128_t)a1->f0x10_64);
            }
            v42 = v_shuffle32x4(v_fmul32x4(v12, v_fsub32x4((uint128_t)(uint64_t)v41, v11)), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = v_fsub32x4(v_fmuladd32x4(v12, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v19) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27), v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11), v_shuffle32x4(v41, v41, 0, 1, -1, 4));
            v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b9;
            v47 = sub_144e78af0(a1->f0x18_32, a1->f0x30_32, *(uint8_t *)v40);
            v48 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v41, v47, 0, 1, 4, 3), v41, 0, 1, 2, 4), v28);
            v49 = v_fmul32x4(v48, v48);
            v50 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)));
            v51 = as_f32(rsqrtss(as_u32(v50)));
            v52 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v50) & as_u32(f32_fma(f32_fma(v51 * v51 * v50, -0.5f, 0.5f), v51, v51) * v50));
            v53 = as_f32((uint32_t)-(int32_t)(0.0f < v52) & as_u32(as_f32((uint32_t)v_shuffle64x2(v48, v48, 1, 2)) / v52));
            if (__builtin_expect(!!(v53 > *(float_u *)v3), 0)) {
                *(float_u *)v3 = v53;
                v32 = *(uint8_t *)v40;
                *(uint32_u *)v2 = v41;
                *(uint32_u *)v4 = (uint32_t)(v41 >> 32);
                v31 = a1->f0x0_32;
            }
        continue_b9:
            if ((int32_t)v39 < v37) {
                v39 = (uint32_t)(v39 + 1);
                v40 = v40 + 1;
            } else {
                break;
            }
        }
    continue_b10:
        v30 = v30 + 1;
    } while (v29 != (uint32_t)v30);
    sub_144e78af0(a1->f0x18_32, a1->f0x30_32, v32); return;
}
