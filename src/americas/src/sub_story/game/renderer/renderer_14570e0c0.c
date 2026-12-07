#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14570e0c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"

void sub_14570e0c0(struct s_14570e0c0_0 *a1, struct class_146696f80 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1;
    uint8_t v2;
    void *v3;
    uint64_t v4, v15, v17, v25;
    uint128_t v5, v6, v7, v8, v11, v12, v13, v14, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57;
    struct s_14570e0c0_33 *v9;
    struct s_14570e0c0_35 *v10;
    uint16_t v16;
    uint8_t local_130[24];
    uint8_t local_118[64];

    if (a1->f0x58_32 == 4) {
        return;
    }
    v1 = a6;
    v2 = a7;
    v3 = (void *)a5;
    *(uint64_u *)local_118 = 0x3f800000;
    *(uint64_u *)&local_118[8] = 0;
    *(uint64_u *)&local_118[16] = 0x3f80000000000000;
    *(uint64_u *)&local_118[24] = 0;
    *(uint64_u *)&local_118[32] = 0;
    *(uint64_u *)&local_118[40] = 0x3f800000;
    sub_1451e9330(a2, a3, local_130, 0);
    sub_1406a1220(local_130, local_118);
    if ((((uint32_t)a4 != 0) & v2) == 1) {
        v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a4 << 4);
        if (*(uint16_u *)(v4 + 8) != (uint16_t)(a4 >> 16)) {
            v5 = 0x3f800000;
            v6 = 0;
            v7 = 0x3f80000000000000;
            v8 = u128(0x3f800000, 0x0);
        } else {
            v9 = *(ptr_u *)v4;
            if (v9 == NULL) {
                v5 = 0x3f800000;
                v6 = 0;
                v7 = 0x3f80000000000000;
                v8 = u128(0x3f800000, 0x0);
            } else {
                v10 = *(ptr_u *)(v9->f0x8_64 + 32);
                if (v10 == NULL) {
                    v11 = 0x3f800000;
                    v12 = u128(0x3f800000, 0x0);
                    v13 = 0x3f80000000000000;
                    v14 = 0;
                } else {
                    v15 = a4 >> 32;
                    if ((((uint16_t)(a4 >> 32) == 0xfffe) | (v10->f0x10_8 != 6)) != 0) {
                        v11 = 0x3f800000;
                        v12 = u128(0x3f800000, 0x0);
                        v13 = 0x3f80000000000000;
                        v14 = 0;
                    } else {
                        v16 = (uint16_t)sub_1403dc2f0(v9, v15);
                        if (v16 == 0xffff || v16 >= v10->f0x9a_16) {
                            v11 = 0x3f800000;
                            v12 = u128(0x3f800000, 0x0);
                            v13 = 0x3f80000000000000;
                            v14 = 0;
                        } else {
                            v17 = v10->f0x78_64 + ((uint32_t)v16 << 6);
                            v11 = *(uint128_t *)v17;
                            v12 = *(uint128_t *)(v17 + 32);
                            v13 = *(uint128_t *)(v17 + 16);
                            v14 = *(uint128_t *)(v17 + 48);
                        }
                    }
                }
                v18 = *(uint128_t *)((void *)v9 + 128);
                v19 = *(uint128_t *)((void *)v9 + 80);
                v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v21 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v18);
                v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v23 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22);
                v24 = v_fround_rtz32x4(v_fmul32x4(v21, v23));
                v25 = v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
                v26 = ((uint128_t)v25 << 64) | v25;
                v27 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v26, 0, 1, 2, 4);
                v28 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = rsqrtps(v30);
                v32 = v_shuffle32x4(0, *(uint128_u *)((void *)v9 + 96), 4, 5, 6, 3);
                v33 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v30);
                v34 = rcpps(v33);
                v35 = v_select32x4(v_fcmp_oeq32x4(v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34));
                v36 = v_fmul32x4(v35, v11);
                v37 = v_fmul32x4(v35, v12);
                v38 = v_fmul32x4(v35, v13);
                v39 = (uint32_t)v36;
                v40 = (uint32_t)v38;
                v41 = (uint32_t)v37;
                v42 = (uint32_t)v14;
                v43 = v_shuffle32x4(0, *(uint128_u *)((void *)v9 + 112), 4, 5, 6, 3);
                v44 = v_fmuladd32x4(v43, v_shuffle32x4(v14, v14, 2, 2, 2, 2), v_fmuladd32x4(v32, v_shuffle32x4(v14, v14, 1, 1, 1, 1), v_fmuladd32x4(v19, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v27)));
                v45 = v_shuffle32x4(v44, v26, 0, 1, 2, 4);
                v46 = v_fround_rtz32x4(v_fmul32x4(v45, v23));
                v47 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v46));
                v5 = v_fmuladd32x4(v43, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v19)));
                v6 = v_shuffle32x4(v_shuffle32x4(v44, v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), v45), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v27), 0, 1, 2, 7);
                v7 = v_shuffle32x4(v_fmuladd32x4(v43, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v19))), 0, 0, 1, 2, 7);
                v8 = v_shuffle32x4(v_fmuladd32x4(v43, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v19))), 0, 0, 1, 2, 7);
            }
        }
        v48 = *(uint128_t *)v3;
        v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v50 = v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v48);
        v51 = (uint32_t)v50;
        v52 = v_fmuladd32x4(v8, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v7, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmuladd32x4(v5, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v6)));
        v53 = v_shuffle32x4(v52, v6, 0, 1, 2, 7);
        v54 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v55 = v_fround_rtz32x4(v_fmul32x4(v53, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v54), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v54, v54)));
        v56 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v55));
        v57 = v_shuffle32x4(v_shuffle32x4(v52, v_fmuladd32x4(v_fneg32x4(v55), u128(0x4200000042000000, 0x4200000042000000), v53), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v6), 0, 1, 2, 7);
    } else {
        v57 = *(uint128_t *)v3;
    }
    *(uint128_t *)&local_118[48] = v57;
    sub_14570e550(a1, a4, local_118, v1);
    return;
}

void sub_14570e550(struct s_14570e550_0 *a1, uint64_t a2, struct s_14570e550_2 *a3, float a4)
{
    uint32_t v1, v5, v6;
    uint128_t v2, v3, v8, v9, v10, v11, v14, v15, v16, v17, v21, v22, v23, v24, v25, v26, v27, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73;
    v256_t v4;
    uint64_t v7, v18, v20, v28;
    struct s_14570e550_33 *v12;
    struct s_14570e550_35 *v13;
    uint16_t v19;

    v1 = a1->f0x58_32;
    if (v1 == 4) {
        return;
    }
    if ((uint32_t)a2 == 0) {
        v2 = *(uint128_t *)((void *)a3 + 48);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = *(v256_u *)a3;
        a1->f0x20_64 = a3->f0x20_64;
        a1->f0x28_64 = a3->f0x28_64;
        *(v256_u *)a1 = v4;
        *(uint128_t *)((void *)a1 + 48) = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
        v5 = v1;
        v6 = as_u32(a4);
    } else {
        v7 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
        if (*(uint16_u *)(v7 + 8) != (uint16_t)(a2 >> 16)) {
            v8 = 0x3f800000;
            v9 = u128(0x3f800000, 0x0);
            v10 = 0x3f80000000000000;
            v11 = 0;
            v5 = v1;
            v6 = as_u32(a4);
        } else {
            v12 = *(ptr_u *)v7;
            if (v12 == NULL) {
                v8 = 0x3f800000;
                v9 = u128(0x3f800000, 0x0);
                v10 = 0x3f80000000000000;
                v11 = 0;
                v5 = v1;
                v6 = as_u32(a4);
            } else {
                v13 = *(ptr_u *)(v12->f0x8_64 + 32);
                if (v13 == NULL) {
                    v14 = 0x3f800000;
                    v15 = 0x3f80000000000000;
                    v16 = u128(0x3f800000, 0x0);
                    v17 = 0;
                } else if (v13->f0x10_8 != 6) {
                    v14 = 0x3f800000;
                    v15 = 0x3f80000000000000;
                    v16 = u128(0x3f800000, 0x0);
                    v17 = 0;
                } else {
                    v18 = a2 >> 32;
                    if ((uint16_t)(a2 >> 32) == 0xfffe) {
                        v14 = 0x3f800000;
                        v15 = 0x3f80000000000000;
                        v16 = u128(0x3f800000, 0x0);
                        v17 = 0;
                    } else {
                        v19 = (uint16_t)sub_1403dc2f0(v12, v18);
                        if (v19 == 0xffff) {
                            v14 = 0x3f800000;
                            v15 = 0x3f80000000000000;
                            v16 = u128(0x3f800000, 0x0);
                            v17 = 0;
                        } else if (v19 >= v13->f0x9a_16) {
                            v14 = 0x3f800000;
                            v15 = 0x3f80000000000000;
                            v16 = u128(0x3f800000, 0x0);
                            v17 = 0;
                        } else {
                            v20 = v13->f0x78_64 + ((uint32_t)v19 << 6);
                            v14 = *(uint128_t *)v20;
                            v15 = *(uint128_t *)(v20 + 16);
                            v16 = *(uint128_t *)(v20 + 32);
                            v17 = *(uint128_t *)(v20 + 48);
                        }
                    }
                }
                v21 = *(uint128_t *)((void *)v12 + 128);
                v22 = *(uint128_t *)((void *)v12 + 80);
                v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v24 = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v21);
                v25 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v26 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v25, v25);
                v27 = v_fround_rtz32x4(v_fmul32x4(v24, v26));
                v28 = v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
                v29 = ((uint128_t)v28 << 64) | v28;
                v30 = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), v29, 0, 1, 2, 4);
                v31 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = rsqrtps(v33);
                v35 = v_shuffle32x4(0, *(uint128_u *)((void *)v12 + 96), 4, 5, 6, 3);
                v36 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v33) & v_fmul32x4(v33, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34));
                v37 = rcpps(v36);
                v38 = v_select32x4(v_fcmp_oeq32x4(v36 ^ u128(0x8000000080000000, 0x8000000080000000), v36), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v36, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37));
                v39 = v_fmul32x4(v14, v38);
                v40 = v_fmul32x4(v15, v38);
                v41 = v_fmul32x4(v16, v38);
                v42 = (uint32_t)v39;
                v43 = (uint32_t)v40;
                v44 = (uint32_t)v41;
                v45 = (uint32_t)v17;
                v46 = v_shuffle32x4(0, *(uint128_u *)((void *)v12 + 112), 4, 5, 6, 3);
                v47 = v_fmuladd32x4(v46, v_shuffle32x4(v17, v17, 2, 2, 2, 2), v_fmuladd32x4(v35, v_shuffle32x4(v17, v17, 1, 1, 1, 1), v_fmuladd32x4(v22, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v30)));
                v48 = v_shuffle32x4(v47, v29, 0, 1, 2, 4);
                v49 = v_fround_rtz32x4(v_fmul32x4(v48, v26));
                v50 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v49));
                v8 = v_fmuladd32x4(v46, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v22)));
                v9 = v_shuffle32x4(v_fmuladd32x4(v46, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v22))), 0, 0, 1, 2, 7);
                v10 = v_shuffle32x4(v_fmuladd32x4(v46, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v22))), 0, 0, 1, 2, 7);
                v11 = v_shuffle32x4(v_shuffle32x4(v47, v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), v48), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v30), 0, 1, 2, 7);
                v5 = a1->f0x58_32;
                v6 = as_u32(a4);
            }
        }
        v51 = *(uint128_t *)((void *)a3 + 48);
        v52 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
        v53 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
        v54 = v_shuffle32x4(v_fsub32x4(v51, v11), v_sub16x8(v51, v11), 0, 1, 2, 7);
        v55 = a3->f0x24_32;
        v56 = a3->f0x18_32;
        v57 = a3->f0x28_32;
        v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v59 = v_fmuladd32x4(v_shuffle64x2(v58, v58, 1, 3), 0x4200000042000000, v54);
        v60 = v_shuffle32x4(v52, v53, 2, 6, 3, 7);
        v61 = v_shuffle32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v62 = v_shuffle32x4(v52, v53, 0, 4, 1, 5);
        v63 = a3->f0x0_32;
        v64 = a3->f0x4_32;
        v65 = v_shuffle32x4(v_fmul32x4(v59, v8), 0, 0, 1, 2, 7);
        v66 = v_shuffle32x4(v_fmul32x4(v59, v10), 0, 0, 1, 2, 7);
        v67 = v_shuffle32x4(v_fmul32x4(v59, v9), 0, 0, 1, 2, 7);
        v68 = a3->f0x8_32;
        v69 = a3->f0x10_32;
        v70 = a3->f0x14_32;
        v71 = a3->f0x20_32;
        *(uint128_t *)a1 = v_fmuladd32x4(v61, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmuladd32x4(v60, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v62)));
        *(uint128_t *)((void *)a1 + 16) = v_fmuladd32x4(v61, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v60, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v62)));
        v72 = v_fadd32x4(v_shuffle32x4(v65, v66, 0, 2, 4, 6), v_shuffle32x4(v65, v66, 1, 3, 5, 7));
        v73 = v_fadd32x4(v_shuffle32x4(v67, v66, 0, 2, 4, 6), v_shuffle32x4(v67, v66, 1, 3, 5, 7));
        *(uint128_t *)&a1->f0x20_64 = v_fmuladd32x4(v61, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v60, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v62)));
        *(uint128_t *)((void *)a1 + 48) = v_fadd32x4(v_shuffle32x4(v72, v73, 0, 2, 4, 6), v_shuffle32x4(v72, v73, 1, 3, 5, 7));
    }
    a1->f0x50_64 = a2;
    if (v5 != 3) {
        a1->f0x58_32 = 1;
        a1->f0x5c_32 = v6;
    }
    return;
}
