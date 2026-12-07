#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b4c630.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400eb8c0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/network/network_141b2e3d0.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/text/text_145e84410.h"

void sub_141b4c630(struct s_141b4c630_0 *a1, struct class_14669deb0 *a2)
{
    struct s_141b4c630_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23,
        v26, v27, v28, v29, v33, v34, v35, v36, v37, v38, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81;
    uint64_t v18, v19, v30, v32, v39;
    struct s_141b4c630_35 *v24;
    struct s_141b4c630_37 *v25;
    uint16_t v31;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[12];
    uint8_t local_108[64];

    v1 = (struct s_141b4c630_32 *)a2->f0x8_64;
    sub_14505efe0(a2, local_108, 0);
    v2 = *(uint32_u *)&local_108[8];
    *(uint64_u *)local_118 = a2->f0x8_64;
    *(uint32_u *)&local_118[8] = v2;
    a1->f0x430_64 = 0xffffffff00000000;
    sub_145e84410(local_118, &local_128);
    v3 = local_128;
    VCALL(v1, 17)(v1, local_108);
    v4 = *(uint128_t *)&local_108[16];
    v5 = *(uint128_t *)&local_108[32];
    v6 = *(uint128_t *)&local_108[48];
    v7 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v4, v_shuffle32x4(v5, v4, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3);
    v8 = (uint32_t)v7;
    v9 = v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)local_108, v6)));
    v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v11 = v_shuffle32x4(v9, v6, 0, 1, 2, 7);
    v12 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10);
    v13 = v_fround_rtz32x4(v_fmul32x4(v12, v11));
    v14 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
    v15 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v6), 0, 1, 2, 7);
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v17 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15);
    v18 = *(uint64_u *)(sub_144f62370(*(uint64_u *)(v1->f0x3b30_64 + 8)) + 112);
    a1->f0x430_64 = v18;
    if ((uint32_t)v18 != 0) {
        v19 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v18 << 4);
        if (*(uint16_u *)(v19 + 8) != (uint16_t)(v18 >> 16)) {
            v20 = 0;
            v21 = u128(0x3f800000, 0x0);
            v22 = 0x3f80000000000000;
            v23 = 0x3f800000;
        } else {
            v24 = *(ptr_u *)v19;
            if (v24 == NULL) {
                v20 = 0;
                v21 = u128(0x3f800000, 0x0);
                v22 = 0x3f80000000000000;
                v23 = 0x3f800000;
            } else {
                v25 = *(ptr_u *)(v24->f0x8_64 + 32);
                if (v25 == NULL) {
                    v26 = 0;
                    v27 = 0x3f800000;
                    v28 = 0x3f80000000000000;
                    v29 = u128(0x3f800000, 0x0);
                } else if (v25->f0x10_8 != 6) {
                    v26 = 0;
                    v27 = 0x3f800000;
                    v28 = 0x3f80000000000000;
                    v29 = u128(0x3f800000, 0x0);
                } else {
                    v30 = v18 >> 32;
                    if ((uint16_t)(v18 >> 32) == 0xfffe) {
                        v26 = 0;
                        v27 = 0x3f800000;
                        v28 = 0x3f80000000000000;
                        v29 = u128(0x3f800000, 0x0);
                    } else {
                        v31 = (uint16_t)sub_1403dc2f0(v24, v30);
                        if (v31 == 0xffff) {
                            v26 = 0;
                            v27 = 0x3f800000;
                            v28 = 0x3f80000000000000;
                            v29 = u128(0x3f800000, 0x0);
                        } else if (v31 >= v25->f0x9a_16) {
                            v26 = 0;
                            v27 = 0x3f800000;
                            v28 = 0x3f80000000000000;
                            v29 = u128(0x3f800000, 0x0);
                        } else {
                            v32 = v25->f0x78_64 + ((uint32_t)v31 << 6);
                            v26 = *(uint128_t *)(v32 + 48);
                            v27 = *(uint128_t *)v32;
                            v28 = *(uint128_t *)(v32 + 16);
                            v29 = *(uint128_t *)(v32 + 32);
                        }
                    }
                }
                local_138 = v26;
                v33 = *(uint128_t *)((void *)v24 + 128);
                v34 = *(uint128_t *)((void *)v24 + 80);
                v35 = v_shuffle32x4(0, *(uint128_u *)((void *)v24 + 96), 4, 5, 6, 3);
                v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v37 = v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v33);
                v38 = v_fround_rtz32x4(v_fmul32x4(v12, v37));
                v39 = v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
                v40 = ((uint128_t)v39 << 64) | v39;
                v41 = v_shuffle32x4(v_shuffle32x4(v37, v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), v37), 4, 5, 2, 3), v40, 0, 1, 2, 4);
                v42 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v45 = rsqrtps(v44);
                v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v44) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v44);
                v47 = rcpps(v46);
                v48 = v_select32x4(v_fcmp_oeq32x4(v46 ^ u128(0x8000000080000000, 0x8000000080000000), v46), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47));
                v49 = v_fmul32x4(v27, v48);
                v50 = v_fmul32x4(v28, v48);
                v51 = v_fmul32x4(v48, v29);
                v52 = (uint32_t)v49;
                v53 = (uint32_t)v50;
                v54 = (uint32_t)v51;
                v55 = local_138;
                v56 = (uint32_t)v55;
                v57 = v_shuffle32x4(0, *(uint128_u *)((void *)v24 + 112), 4, 5, 6, 3);
                v58 = v_fmuladd32x4(v57, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmuladd32x4(v34, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v41)));
                v59 = v_shuffle32x4(v58, v40, 0, 1, 2, 4);
                v60 = v_fround_rtz32x4(v_fmul32x4(v12, v59));
                v61 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v60));
                v20 = v_shuffle32x4(v_shuffle32x4(v58, v_fmuladd32x4(v_fneg32x4(v60), u128(0x4200000042000000, 0x4200000042000000), v59), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v41), 0, 1, 2, 7);
                v21 = v_shuffle32x4(v_fmuladd32x4(v57, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v34))), 0, 0, 1, 2, 7);
                v22 = v_shuffle32x4(v_fmuladd32x4(v57, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v34))), 0, 0, 1, 2, 7);
                v23 = v_fmuladd32x4(v57, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v34)));
            }
        }
        v62 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
        v63 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
        v64 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v65 = v_fadd32x4(v_shuffle32x4(v22, v_shuffle32x4(v21, v22, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v66 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
        v67 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
        v68 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
        v69 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
        v70 = v_fmuladd32x4(v_fneg32x4(v69), v68, v_fmul32x4(v66, v67));
        v71 = v_fmuladd32x4(v_fneg32x4(v66), v62, v_fmul32x4(v63, v68));
        v72 = v_fmuladd32x4(v_fneg32x4(v63), v67, v_fmul32x4(v62, v69));
        v73 = v_shuffle32x4(v_fmul32x4(v70, v21), 0, 0, 1, 2, 7);
        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        v76 = rcpps(v75);
        v77 = v_shuffle32x4(v71, 0, 0, 4, 1, 5);
        v78 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v64, v64, 1, 3), 0x4200000042000000, v20), v17), v_fmuladd32x4(v_fmuladd32x4(v76, v75, u128(0xbf800000bf800000, 0xbf800000bf800000)), v76, v_fneg32x4(v76)));
        v79 = v_shuffle32x4(v72, v70, 0, 4, 1, 5);
        v80 = (uint32_t)v78;
        v81 = rcpps(v65);
        v17 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v72, v70, 2, 6, 3, 7), v_shuffle32x4(v71, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v79, v77, 2, 6, 3, 7), v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_shuffle32x4(v79, v77, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v81, v65, u128(0xbf800000bf800000, 0xbf800000bf800000)), v81, v_fneg32x4(v81)));
    }
    *(uint128_t *)((void *)a1 + 1040) = v17;
    a1->f0x440_8 = 0;
    return;
}
