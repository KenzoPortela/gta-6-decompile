#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1411dd210.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4210.h"
#include "americas/src/sub_story/game/task/ai_1411dd820.h"

int32_t sub_1411dd210(struct s_1411dd210_0 *a1, struct s_1411dd210_1 *a2, void *a3, struct s_1411dd210_3 *a4, uint64_t a5)
{
    struct s_1411dd210_32 *v1;
    uint32_t v2, v3, v55, v56;
    int32_t v4;
    uint8_t v5;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v48, v49, v50, v51, v52, v53, v57, v58, v59,
        v65, v66, v67, v68, v69;
    uint64_t v7, v18, v19, v20, v32, v33, v34, v64;
    float v14, v15, v16, v17, v46, v47, v54, v60, v61, v62;
    bool v63;
    uint8_t local_fe8[32];
    uint128_t local_fc8;
    uint8_t local_fb8[32];
    uint8_t local_f98[3796];

    v1 = (struct s_1411dd210_32 *)a5;
    if ((a1->f0x1c_8 & 4) == 0) {
        sub_1403fb050(a1, a2, a4);
        if ((a1->f0x1c_8 & 4) == 0) {
            v2 = a1->f0x20_32 + 1;
            a1->f0x20_32 = v2;
            if (v2 < a4->f0x58_32) {
                return 0;
            }
            v1->f0x28_32 = 2;
            return 1;
        }
    }
    *(uint64_u *)local_fb8 = 0xffffffff;
    *(uint32_u *)&local_fb8[8] = 0;
    *(uint128_t *)&local_fb8[16] = 0;
    *(uint32_u *)&local_f98[1536] = 64;
    *(v256_u *)&local_f98[1556] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_f98[1588] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_f98[1620] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_f98[1652] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(uint32_u *)&local_f98[1552] = 1;
    *(uint32_u *)&local_f98[1684] = 0;
    *(uint32_u *)&local_f98[3792] = 0;
    if ((uint8_t)sub_1411dd820(a1, local_fb8) == 0) {
        return 0;
    }
    v1->f0x24_32 = *(uint32_u *)local_fb8;
    v3 = *(uint32_u *)&local_fb8[4];
    if (v3 == 1) {
        v4 = *(uint32_u *)&local_f98[1536];
        if (v4 >= 2) {
            v5 = a4->f0x54_8;
            if (v5 == 1 && (a2->f0x20_8 & 0x7f) == 0) {
                v6 = *(uint128_t *)((void *)a2 + 128);
                v7 = (uint32_t)(v4 - 1);
                v8 = v_fsub32x4(*(uint128_t *)((void *)a2 + 80), v6);
                v9 = v_fsub32x4(*(uint128_t *)local_f98, v6);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v14 = f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))));
                v15 = f32_sqrt(v14) + -2.0f;
                v16 = as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(22.0f, v15)));
                v17 = v16 * v16;
                if ((a4->f0x55_8 & 1) == 0) {
                    v18 = v7 << 4;
                    v19 = 0;
                    do {
                        v20 = (uint64_t)local_fe8 + v19;
                        v21 = *(uint128_t *)(v20 + 80);
                        v22 = v_fsub32x4(*(uint128_t *)(v20 + 96), v21);
                        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                        v24 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v6, v21), v22), 0, 0, 1, 2, 7);
                        v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                        v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                        v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                        v28 = rcpps(v27);
                        v29 = v_fsub32x4(v_fmuladd32x4(v22, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v27) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28), v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21), v6);
                        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                        if (v17 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) + 1.0f) {
                            v1->f0x28_32 = 3;
                            return 1;
                        }
                        v19 = v19 + 16;
                    } while (v18 != v19);
                } else {
                    v32 = v7 << 4;
                    v33 = 0;
                    do {
                        v34 = (uint64_t)local_fe8 + v33;
                        v35 = *(uint128_t *)(v34 + 80);
                        v36 = v_fsub32x4(*(uint128_t *)(v34 + 96), v35);
                        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                        v38 = v_shuffle32x4(v_fmul32x4(v36, v_fsub32x4(v6, v35)), 0, 0, 1, 2, 7);
                        v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                        v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                        v41 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                        v42 = rcpps(v41);
                        v43 = v_fsub32x4(v_fmuladd32x4(v36, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v41) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v41, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42), v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v35), v6);
                        v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                        v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
                        v47 = v46 + 1.0f;
                        if (v17 > v47) {
                            v1->f0x28_32 = 3;
                            return 1;
                        }
                        if (v14 > v47) {
                            v1->f0x28_32 = 6;
                            return 1;
                        }
                        v33 = v33 + 16;
                        v14 = v46;
                    } while (v32 != v33);
                }
            }
            sub_1403fa640(&local_fc8, local_f98, (uint32_t)v4, 1.5f);
            v48 = v_shuffle32x4(v_fsub32x4(local_fc8, *(uint128_u *)local_f98), 0, 0, 1, 6, 3);
            v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = rsqrtps(v51);
            v53 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v51), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v48), 0x3f800000);
            v54 = f32_fma(as_f32((uint32_t)v53), a2->f0xb0_f32, as_f32((uint32_t)v_shuffle32x4(v53, v53, 1, 1, 3, 3)) * a2->f0xb4_f32);
            if (v5 != 0 && (a2->f0x20_8 & 0x7f) == 0) {
                if (v54 > 0.1f) {
                    v55 = 4;
                    v56 = 1;
                    v1->f0x28_32 = v55;
                    return v56;
                }
                if (v54 > 0.0f) {
                    v57 = *(uint128_t *)((void *)a2 + 112);
                    v58 = v_fmul32x4(v57, v57);
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))) > 0.0025000002f && (v59 = v_fmul32x4(v57, v53), 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))))) {
                        v55 = 5;
                        v56 = 1;
                        v1->f0x28_32 = v55;
                        return v56;
                    }
                }
            }
            *(uint32_u *)a3 = 0;
            if ((a2->f0x395_8 & 8) != 0) {
                if (v54 > 0.1f) {
                    v60 = 1.0f;
                    *(float_u *)a3 = v60;
                }
            } else {
                v61 = f32_min_x86(f32_max_x86(f32_fma(v54, -1.1111112f, -0.11111112f), 0.0f), 1.0f);
                *(float_u *)a3 = v61;
            }
            v62 = a4->f0x50_f32;
            v63 = f32_unordered(v62, 1.5f);
            if (f32_lessgreater(v62, 1.5f) || v63) {
                sub_1403fa640(&local_fc8, local_f98, (uint32_t)v4, v62);
                v64 = (uint32_t)(v4 - 1);
                v65 = v_shuffle32x4(v_fsub32x4(local_fc8, *(uint128_u *)(local_f98 + ((!(v62 > 0.0f) ? v64 : 0) << 4))), 0, 0, 1, 6, 3);
                v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                v69 = rsqrtps(v68);
                v53 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v68), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v65), 0x3f800000);
            } else {
                v64 = (uint32_t)(v4 - 1);
            }
            *(uint128_t *)((void *)v1 + 16) = v53;
            v1->f0x20_32 = *(uint32_u *)&local_fb8[8];
            *(uint128_t *)v1 = *(uint128_t *)(local_f98 + (v64 << 4));
            v55 = 0;
            v56 = 2;
            v1->f0x28_32 = v55;
            return v56;
        }
    }
    if (v3 != 2) {
        return 0;
    }
    v1->f0x28_32 = 1;
    return 1;
}
