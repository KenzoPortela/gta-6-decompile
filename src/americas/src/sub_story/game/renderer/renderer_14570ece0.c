#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14570ece0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"

void sub_14570ece0(struct s_14570ece0_0 *a1, struct s_14570ece0_1 *a2, struct s_14570ece0_2 *a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v9, v10, v11, v12, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75;
    uint64_t v6, v13, v15, v23, v50;
    struct s_14570ece0_33 *v7;
    struct s_14570ece0_35 *v8;
    uint16_t v14;
    uint8_t local_148[80];
    uint8_t local_f0[24];

    if ((int32_t)a1->f0x58_32 > 1) {
        return;
    }
    v1 = (void *)a5;
    if ((uint32_t)a4 == 0) {
        v2 = 0;
        v3 = 0x3f80000000000000;
        v4 = 0x3f800000;
        v5 = u128(0x3f800000, 0x0);
    } else {
        v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a4 << 4);
        if (*(uint16_u *)(v6 + 8) != (uint16_t)(a4 >> 16)) {
            v2 = 0;
            v3 = 0x3f80000000000000;
            v4 = 0x3f800000;
            v5 = u128(0x3f800000, 0x0);
        } else {
            v7 = *(ptr_u *)v6;
            if (v7 == NULL) {
                v2 = 0;
                v3 = 0x3f80000000000000;
                v4 = 0x3f800000;
                v5 = u128(0x3f800000, 0x0);
            } else {
                v8 = *(ptr_u *)(v7->f0x8_64 + 32);
                if (v8 == NULL) {
                    v9 = 0x3f800000;
                    v10 = 0x3f80000000000000;
                    v11 = u128(0x3f800000, 0x0);
                    v12 = 0;
                } else if (v8->f0x10_8 != 6) {
                    v9 = 0x3f800000;
                    v10 = 0x3f80000000000000;
                    v11 = u128(0x3f800000, 0x0);
                    v12 = 0;
                } else {
                    v13 = a4 >> 32;
                    if ((uint16_t)(a4 >> 32) == 0xfffe) {
                        v9 = 0x3f800000;
                        v10 = 0x3f80000000000000;
                        v11 = u128(0x3f800000, 0x0);
                        v12 = 0;
                    } else {
                        v14 = (uint16_t)sub_1403dc2f0(v7, v13);
                        if (v14 == 0xffff || v14 >= v8->f0x9a_16) {
                            v9 = 0x3f800000;
                            v10 = 0x3f80000000000000;
                            v11 = u128(0x3f800000, 0x0);
                            v12 = 0;
                        } else {
                            v15 = v8->f0x78_64 + ((uint32_t)v14 << 6);
                            v9 = *(uint128_t *)v15;
                            v10 = *(uint128_t *)(v15 + 16);
                            v11 = *(uint128_t *)(v15 + 32);
                            v12 = *(uint128_t *)(v15 + 48);
                        }
                    }
                }
                v16 = *(uint128_t *)((void *)v7 + 128);
                v17 = *(uint128_t *)((void *)v7 + 80);
                v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v19 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v16);
                v20 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v21 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20, v20);
                v22 = v_fround_rtz32x4(v_fmul32x4(v19, v21));
                v23 = v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
                v24 = ((uint128_t)v23 << 64) | v23;
                v25 = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v19), 4, 5, 2, 3), v24, 0, 1, 2, 4);
                v26 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = rsqrtps(v28);
                v30 = v_shuffle32x4(0, *(uint128_u *)((void *)v7 + 96), 4, 5, 6, 3);
                v31 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28);
                v32 = rcpps(v31);
                v33 = v_select32x4(v_fcmp_oeq32x4(v31 ^ u128(0x8000000080000000, 0x8000000080000000), v31), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32));
                v34 = v_fmul32x4(v9, v33);
                v35 = v_fmul32x4(v10, v33);
                v36 = v_fmul32x4(v11, v33);
                v37 = (uint32_t)v34;
                v38 = (uint32_t)v35;
                v39 = (uint32_t)v36;
                v40 = (uint32_t)v12;
                v41 = v_shuffle32x4(0, *(uint128_u *)((void *)v7 + 112), 4, 5, 6, 3);
                v42 = v_fmuladd32x4(v41, v_shuffle32x4(v12, v12, 2, 2, 2, 2), v_fmuladd32x4(v30, v_shuffle32x4(v12, v12, 1, 1, 1, 1), v_fmuladd32x4(v17, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v25)));
                v43 = v_shuffle32x4(v42, v24, 0, 1, 2, 4);
                v44 = v_fround_rtz32x4(v_fmul32x4(v43, v21));
                v45 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v44));
                v2 = v_shuffle32x4(v_shuffle32x4(v42, v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), v43), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v25), 0, 1, 2, 7);
                v3 = v_shuffle32x4(v_fmuladd32x4(v41, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v17))), 0, 0, 1, 2, 7);
                v4 = v_fmuladd32x4(v41, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v17)));
                v5 = v_shuffle32x4(v_fmuladd32x4(v41, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v17))), 0, 0, 1, 2, 7);
            }
        }
    }
    *(uint64_u *)local_148 = 0x3f800000;
    *(uint64_u *)&local_148[8] = 0;
    *(uint64_u *)&local_148[16] = 0x3f80000000000000;
    *(uint64_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[32] = 0;
    *(uint64_u *)&local_148[40] = 0x3f800000;
    *(uint128_t *)&local_148[48] = 0;
    sub_1451e9330(a2->f0x0_64, a2->f0x8_32, local_f0, 0);
    sub_1406a1220(local_f0, local_148);
    if (v1 == NULL) {
        v46 = *(uint128_t *)&local_148[48];
    } else {
        v47 = *(uint128_t *)v1;
        v48 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v49 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v48), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v48, v48), v47));
        v50 = v_truncsats32to16x4(v_ftosi_rtz32x4(v49));
        v46 = v_shuffle32x4(v_shuffle32x4(v47, v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), v47), 4, 5, 2, 3), ((uint128_t)v50 << 64) | v50, 0, 1, 2, 4);
    }
    *(uint128_t *)&local_148[64] = v_sub16x8(v46, v2);
    v51 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v52 = v_shuffle32x4(v_fsub32x4(v46, v2), *(uint128_u *)&local_148[64], 0, 1, 2, 7);
    v53 = *(uint32_u *)&local_148[4];
    v54 = *(uint32_u *)&local_148[8];
    v55 = *(uint32_u *)&local_148[24];
    v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v57 = v_fmuladd32x4(v_shuffle64x2(v56, v56, 1, 3), 0x4200000042000000, v52);
    v58 = v_shuffle32x4(v_fmul32x4(v4, v57), 0, 0, 1, 2, 7);
    v59 = v_shuffle32x4(v_fmul32x4(v3, v57), 0, 0, 1, 2, 7);
    v60 = v_shuffle32x4(v4, v5, 0, 4, 1, 5);
    v61 = v_fadd32x4(v_shuffle32x4(v58, v59, 0, 2, 4, 6), v_shuffle32x4(v58, v59, 1, 3, 5, 7));
    v62 = v_shuffle32x4(v_fmul32x4(v5, v57), 0, 0, 1, 2, 7);
    v63 = v_shuffle32x4(v60, v51, 0, 4, 1, 5);
    v64 = v_shuffle32x4(v60, v51, 2, 6, 3, 7);
    v65 = *(uint32_u *)local_148;
    v66 = *(uint32_u *)&local_148[36];
    v67 = *(uint32_u *)&local_148[40];
    v68 = v_shuffle32x4(v_shuffle32x4(v4, v5, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v69 = v_fadd32x4(v_shuffle32x4(v62, v59, 0, 2, 4, 6), v_shuffle32x4(v62, v59, 1, 3, 5, 7));
    v70 = *(uint32_u *)&local_148[16];
    v71 = *(uint32_u *)&local_148[20];
    v72 = *(uint32_u *)&local_148[32];
    *(uint128_t *)a1 = v_fmuladd32x4(v68, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v64, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v63, v_shuffle32x4(v65, v65, 0, 0, 0, 0))));
    *(uint128_t *)((void *)a1 + 16) = v_fmuladd32x4(v68, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v64, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmul32x4(v63, v_shuffle32x4(v70, v70, 0, 0, 0, 0))));
    *(uint128_t *)((void *)a1 + 32) = v_fmuladd32x4(v68, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmuladd32x4(v64, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v63)));
    *(uint128_t *)((void *)a1 + 48) = v_fadd32x4(v_shuffle32x4(v61, v69, 0, 2, 4, 6), v_shuffle32x4(v61, v69, 1, 3, 5, 7));
    v73 = a3->f0x0_32;
    v74 = a3->f0x4_32;
    v75 = a3->f0x8_32;
    *(uint128_t *)((void *)a1 + 64) = v_fmuladd32x4(v68, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmuladd32x4(v64, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmul32x4(v63, v_shuffle32x4(v73, v73, 0, 0, 0, 0))));
    a1->f0x50_64 = a4;
    a1->f0x58_32 = 2;
    return;
}
