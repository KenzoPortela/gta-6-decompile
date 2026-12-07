#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142788920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/audio/audio_1412b75c0.h"

void sub_142788920(struct s_14016a100_1 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v6, v9, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v28, v31,
        v34, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70;
    uint32_t v2, v3;
    void *v4, *v5, *v27;
    struct s_142788920_33 *v7;
    struct s_142788920_35 *v8;
    uint16_t v10, v11, v32, v33;
    uint64_t v19, v41;
    struct s_142788920_37 *v29;
    struct s_142788920_39 *v30;
    uint8_t local_f8[6];
    uint8_t local_f0[6];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];

    v1 = *(uint128_t *)((void *)a1 + 80);
    sub_14016a100(local_f0, a1, 0x8133de19);
    sub_14016a100(local_f8, a1, 0x216b0232);
    v2 = *(uint32_u *)local_f0;
    v3 = *(uint32_u *)local_f8;
    if (((v3 != 0) & (v2 != 0)) == 1) {
        v4 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v5 = v4 + ((uint32_t)(uint16_t)v2 << 4);
        if (*(uint16_u *)(v5 + 8) != (uint16_t)(v2 >> 16)) {
            v6 = 0;
        } else {
            v7 = *(ptr_u *)v5;
            if (v7 == NULL) {
                v6 = 0;
            } else {
                v8 = *(ptr_u *)(v7->f0x8_64 + 32);
                if (v8 == NULL) {
                    v9 = 0;
                } else if (v8->f0x10_8 != 6) {
                    v9 = 0;
                } else {
                    v10 = *(uint16_u *)&local_f0[4];
                    if (v10 == 0xfffe) {
                        v9 = 0;
                    } else {
                        v11 = (uint16_t)sub_1403dc2f0(v7, v10);
                        if (v11 == 0xffff || v11 >= v8->f0x9a_16) {
                            v9 = 0;
                        } else {
                            v9 = *(uint128_t *)(v8->f0x78_64 + ((uint32_t)v11 << 6) + 48);
                        }
                    }
                }
                v12 = *(uint128_t *)((void *)v7 + 128);
                v13 = (uint32_t)v9;
                v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v15 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v12);
                v16 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v17 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16);
                v18 = v_fround_rtz32x4(v_fmul32x4(v15, v17));
                v19 = v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
                v20 = ((uint128_t)v19 << 64) | v19;
                v21 = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), v20, 0, 1, 2, 4);
                v22 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v7 + 112), 4, 5, 6, 3), v_shuffle32x4(v9, v9, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v7 + 96), 4, 5, 6, 3), v_shuffle32x4(v9, v9, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)((void *)v7 + 80), v21)));
                v23 = v_shuffle32x4(v22, v20, 0, 1, 2, 4);
                v24 = v_fround_rtz32x4(v_fmul32x4(v23, v17));
                v25 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
                v6 = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v21), 0, 1, 2, 7);
                v4 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            }
        }
        v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v27 = v4 + ((uint32_t)(uint16_t)v3 << 4);
        if (*(uint16_u *)(v27 + 8) != (uint16_t)(v3 >> 16)) {
            v28 = 0;
        } else {
            v29 = *(ptr_u *)v27;
            if (v29 == NULL) {
                v28 = 0;
            } else {
                v30 = *(ptr_u *)(v29->f0x8_64 + 32);
                if (v30 == NULL) {
                    v31 = 0;
                } else if (v30->f0x10_8 != 6) {
                    v31 = 0;
                } else {
                    v32 = *(uint16_u *)&local_f8[4];
                    if (v32 == 0xfffe) {
                        v31 = 0;
                    } else {
                        v33 = (uint16_t)sub_1403dc2f0(v29, v32);
                        if (v33 == 0xffff || v33 >= v30->f0x9a_16) {
                            v31 = 0;
                        } else {
                            v31 = *(uint128_t *)(v30->f0x78_64 + ((uint32_t)v33 << 6) + 48);
                        }
                    }
                }
                v34 = *(uint128_t *)((void *)v29 + 128);
                v35 = (uint32_t)v31;
                v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v37 = v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v34);
                v38 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v39 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v38, v38);
                v40 = v_fround_rtz32x4(v_fmul32x4(v37, v39));
                v41 = v_truncsats32to16x4(v_ftosi_rtz32x4(v40));
                v42 = ((uint128_t)v41 << 64) | v41;
                v43 = v_shuffle32x4(v_shuffle32x4(v37, v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), v37), 4, 5, 2, 3), v42, 0, 1, 2, 4);
                v44 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v29 + 112), 4, 5, 6, 3), v_shuffle32x4(v31, v31, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v29 + 96), 4, 5, 6, 3), v_shuffle32x4(v31, v31, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)((void *)v29 + 80), v43)));
                v45 = v_shuffle32x4(v44, v42, 0, 1, 2, 4);
                v46 = v_fround_rtz32x4(v_fmul32x4(v45, v39));
                v47 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v46));
                v28 = v_shuffle32x4(v_shuffle32x4(v44, v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), v45), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v43), 0, 1, 2, 7);
            }
        }
        v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v49 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v6), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v48, v48, 1, 3)), 0x4200000042000000, v_fneg32x4(v28)));
        v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v1 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))), v49, v1);
    }
    v52 = v_shuffle32x4(v1, 0, 0, 1, 6, 3);
    v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = rsqrtps(v55);
    v57 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v55), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v52), 0x3f80000000000000);
    v58 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v57, v57, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v57, v57, 1, 2, 4, 7), 0x3f800000));
    v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = rsqrtps(v61);
    v63 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v61), v_fmul32x4(v58, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62)), 0x3f800000);
    *(uint128_t *)local_c8 = v63;
    *(uint128_t *)&local_c8[16] = v57;
    *(uint64_u *)&local_c8[32] = 0;
    *(uint64_u *)&local_c8[40] = 0x3f800000;
    *(uint128_t *)&local_c8[48] = 0;
    sub_1412b75c0(a1, local_c8, &local_d8, &local_e8, 0);
    v64 = local_e8;
    v65 = local_d8;
    v66 = v_fsub32x4(v64, v65);
    v67 = v_fmul32x4(v_fadd32x4(v65, v64), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v68 = (uint32_t)v67;
    *(uint128_t *)a2 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmul32x4(v63, v_shuffle32x4(v68, v68, 0, 0, 0, 0))));
    if (!(as_f32((uint32_t)v66) > as_f32((uint32_t)v_shuffle32x4(v66, v66, 1, 1, 3, 3)))) {
        v69 = v_fmul32x4(v66, u128(0x3f0000003f000000, 0x3f0000003f000000));
    } else {
        v70 = (uint32_t)v57;
        v69 = v_fmul32x4(v_shuffle32x4(v66, v66, 1, 0, 7, 7), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v57 = v_shuffle32x4(v_shuffle32x4(v57, v57, 1, 1, 3, 3), v_shuffle32x4(v70, v70, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
    }
    *(uint128_t *)a3 = v69;
    *(uint128_t *)a4 = v57;
    return;
}
