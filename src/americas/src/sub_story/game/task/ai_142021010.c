#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142021010.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/control/control_140bda700.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void sub_142021010(struct s_142021010_0 *a1, struct s_142021010_1 *a2, struct s_142021010_2 *a3, struct s_142021010_3 *a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v78;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v72, v73, v74, v75, v76, v77, v79, v80,
        v81, v82, v83, v84, v85, v86, v88, v90, v92, v94, v95, v96, v97, v98;
    uint64_t v4, v71, v87, v89, v93;
    float v91;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[64];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];

    v1 = (void *)a5;
    if ((uint32_t)sub_144e05fa0(a2->f0x8_64) == 0) {
        v2 = u128(0x3f80000000000000, 0x0);
        v3 = 0;
    } else {
        v4 = VCALL(a2, 30)(a2, 0);
        VCALL(a2, 33)(a2, (uint32_t)v4, local_1a8);
        v2 = *(uint128_t *)local_1a8;
        v3 = *(uint128_t *)&local_1a8[16];
    }
    v5 = v_fadd32x4(v2, v2);
    v6 = v_shuffle32x4(v2, v2, 3, 3, 7, 7);
    v7 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v11 = v_fmuladd32x4(v8, v5, v_fmul32x4(v9, v6));
    v12 = v_fmuladd32x4(v_fneg32x4(v6), v10, v_fmul32x4(v7, v5));
    v13 = v_fmuladd32x4(v_fneg32x4(v10), v8, v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v14 = v_shuffle32x4(v11, v12, 0, 5, 2, 3);
    v15 = v_shuffle32x4(v12, v_shuffle32x4(v13, v11, 0, 5, 2, 3), 4, 5, 2, 3);
    VCALL(a2, 17)(a2, local_1a8, v14, v12);
    v16 = *(uint128_t *)&local_1a8[16];
    v17 = *(uint128_t *)&local_1a8[32];
    v18 = *(uint128_t *)local_1a8;
    v19 = *(uint128_t *)&local_1a8[48];
    local_1c8 = v19;
    v20 = v_fmul32x4(v3, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v16, v_shuffle32x4(v17, v16, 3, 0, 7, 4), 3, 3, 4, 6)));
    v21 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v23);
    v26 = rcpps(v25);
    v27 = v_select32x4(v_fcmp_oeq32x4(v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26));
    v28 = v_fmul32x4(v15, v27);
    v29 = v_fmul32x4(v_shuffle32x4(v11, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3), v27);
    v30 = v_fmul32x4(v_shuffle32x4(v13, v14, 4, 5, 2, 3), v27);
    v31 = (uint32_t)v28;
    v32 = v_fmuladd32x4(v17, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v18, v_shuffle32x4(v31, v31, 0, 0, 0, 0))));
    v33 = (uint32_t)v29;
    v34 = (uint32_t)v30;
    v35 = v_fmuladd32x4(v17, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v18, v_shuffle32x4(v33, v33, 0, 0, 0, 0))));
    v36 = v_fmuladd32x4(v17, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v18, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
    v37 = (uint32_t)v20;
    v38 = v_shuffle32x4(v35, v35, 1, 1, 5, 5);
    v39 = v_fmuladd32x4(v17, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmuladd32x4(v18, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v19)));
    v40 = v_fadd32x4(v25, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v41 = v_shuffle32x4(v36, v40, 0, 1, 2, 6);
    v42 = v_shuffle32x4(v35, v40, 0, 1, 2, 4);
    v43 = v_shuffle32x4(v41, v_shuffle32x4(v32, v35, 0, 5, 2, 3), 4, 5, 2, 3);
    local_1d8 = v42;
    local_1b8 = v41;
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 6), v_shuffle32x4(v43, v43, 1, 2, 4, 5));
    v45 = v_fadd32x4(v44, v_shuffle32x4(v43, v43, 0, 1, 6, 4));
    v46 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v43, v44), v45, 0, 1, 2, 7));
    v47 = rsqrtps(v46);
    v48 = v_shuffle32x4(v_shuffle32x4(v42, v36, 4, 5, 2, 3), v32, 2, 0, 5, 4);
    v49 = v_shuffle32x4(v_shuffle32x4(v32, v42, 4, 5, 2, 3), v36, 0, 5, 2, 3);
    v50 = v_shuffle32x4(v49, v49, 1, 2, 4, 4);
    v51 = v_fadd32x4(v48, v50);
    v52 = v_fsub32x4(v48, v50);
    v53 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v54 = v_shuffle32x4(v51, v52, 4, 1, 2, 3);
    v55 = (uint32_t)v53;
    v56 = v_shuffle32x4(v51, v52, 0, 5, 2, 3);
    v57 = (uint32_t)v32;
    v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
    v59 = local_1c8;
    v60 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v61 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v60), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v60, v60);
    v62 = v_shuffle32x4(v39, v59, 0, 1, 2, 7);
    v63 = v_fround_rtz32x4(v_fmul32x4(v61, v62));
    v64 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v63));
    v65 = v_shuffle32x4(v_shuffle32x4(v39, v_fmuladd32x4(v_fneg32x4(v63), u128(0x4200000042000000, 0x4200000042000000), v62), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v59), 0, 1, 2, 7);
    v66 = v_shuffle32x4(v36, v36, 2, 2, 6, 6);
    v67 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v65, v65, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v68 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v67, v67, 1, 3), v65);
    v69 = (uint32_t)v_fcmp_olt32x4(0, v45);
    *(uint128_t *)((void *)a4 + 128) = v_select32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v53, v53, 3, 3, 7, 7), v_shuffle32x4(v52, v46, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v58, v66) & v_fcmp_olt32x4(v38, v66), v_fmul32x4(v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v51, v52, 1, 0, 6, 6), v46, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v58, v38), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v56, v56, 1, 2), v46, 0, 5, 2, 3), v_shuffle32x4(v53, v53, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v54, v54, 0, 2, 5, 4), v46, 4, 1, 2, 3), v_shuffle32x4(v55, v55, 0, 0, 0, 0)))));
    v70 = v_fround_rtz32x4(v_fmul32x4(v61, v68));
    v71 = v_truncsats32to16x4(v_ftosi_rtz32x4(v70));
    v72 = v_shuffle32x4(v_shuffle32x4(v68, v_fmuladd32x4(v_fneg32x4(v70), u128(0x4200000042000000, 0x4200000042000000), v68), 4, 5, 2, 3), ((uint128_t)v71 << 64) | v71, 0, 1, 2, 4);
    v73 = local_1d8;
    *(uint128_t *)((void *)a4 + 144) = v72;
    v74 = local_1b8;
    v75 = v_fmuladd32x4(v74, v74, v_fmuladd32x4(v73, v73, v_fmul32x4(v32, v32)));
    v76 = rsqrtps(v75);
    *(uint128_t *)((void *)a4 + 160) = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v75) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v75);
    v77 = sub_140bda800(*(uint32_u *)(a3->f0x10_64 + 28));
    a4->f0xe4_32 = v77;
    v78 = (void *)a4 + 176;
    v79 = *(uint128_t *)v78;
    v80 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v79, v79, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v81 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v80, v80, 1, 3), v79);
    v82 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v72, v72, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_128 = v81;
    v83 = *(uint128_t *)v1;
    local_138 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v82, v82, 1, 3), v72), v83);
    v84 = *(uint128_t *)((void *)a4 + 192);
    local_148 = v81;
    local_168 = u128(0x3f800000, 0x0);
    local_158 = v84;
    sub_1400e2b50(&local_148, &local_158, &local_138, &local_168, &local_128);
    v85 = v_fsub32x4(local_128, v83);
    v86 = v_fround_rtz32x4(v_fmul32x4(v61, v85));
    v87 = v_truncsats32to16x4(v_ftosi_rtz32x4(v86));
    *(uint128_t *)v78 = v_shuffle32x4(v_shuffle32x4(v85, v_fmuladd32x4(v_fneg32x4(v86), u128(0x4200000042000000, 0x4200000042000000), v85), 4, 5, 2, 3), ((uint128_t)v87 << 64) | v87, 0, 1, 2, 4);
    if ((a4->f0xe1_8 & 0x40) == 0) {
        if (a4->f0x8_64 != 0 && (a6 == 2 || (a4->f0x140_8 & 8) == 0)) {
            if ((uint32_t)sub_144e05fa0(a2->f0x8_64) == 0) {
                v88 = 0;
            } else {
                v89 = VCALL(a2, 30)(a2, 0, &local_138, &local_168);
                VCALL(a2, 33)(a2, (uint32_t)v89, local_1a8);
                v77 = a4->f0xe4_32;
                v88 = *(uint128_t *)&local_1a8[16];
            }
            sub_144db6f00(a3, local_1a8, a1->f0x178_32);
            v90 = v_shuffle64x2(v88, v88, 1, 2);
            v91 = f32_fma(as_f32((uint32_t)v77), as_f32((uint32_t)v90), -(*(float_u *)&local_1a8[8] * a4->f0xe4_f32)) + *(float_u *)(*(uint64_u *)(a4->f0x8_64 + 2344) + 40);
            a4->f0xd0_32 = as_u32(v91);
            return;
        }
    }
    if ((uint32_t)sub_144e05fa0(a2->f0x8_64) == 0) {
        v92 = 0;
    } else {
        v93 = VCALL(a2, 30)(a2, 0, &local_138, &local_168);
        VCALL(a2, 33)(a2, (uint32_t)v93, local_1a8);
        v92 = *(uint128_t *)&local_1a8[16];
    }
    VCALL(a2, 17)(a2, local_1a8);
    v94 = *(uint128_t *)&local_1a8[16];
    v95 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v94, v_shuffle32x4(v94, *(uint128_u *)&local_1a8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v92);
    VCALL(a2, 17)(a2, local_118);
    v96 = (uint32_t)v95;
    v97 = v_fmuladd32x4(v_shuffle32x4(v95, v95, 2, 2, 6, 6), *(uint128_u *)&local_118[32], v_fmuladd32x4(v_shuffle32x4(v95, v95, 1, 1, 5, 5), *(uint128_u *)&local_118[16], v_fmuladd32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), *(uint128_t *)local_118, *(uint128_u *)&local_118[48])));
    v98 = v_shuffle64x2(v97, v97, 1, 2);
    v91 = as_f32((uint32_t)v98) - a4->f0xb8_f32;
    a4->f0xd0_32 = as_u32(v91);
    return;
}
