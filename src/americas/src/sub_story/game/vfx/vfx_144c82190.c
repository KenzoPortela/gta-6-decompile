#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144c82190.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d14c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

int32_t sub_144c82190(struct s_144c82190_0 *a1)
{
    struct s_144c82190_32 *v1;
    uint64_t v2, v20;
    struct s_144c82190_33 *v3;
    uint32_t v4, v8, v14, v15, v16, v17, v18;
    uint128_t v5, v6, v19;
    uint8_t v7, v10, v11, v12, v13;
    bool v9;
    uint8_t local_b8[64];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_144c82190_32 *)a1->f0x0_64;
    v2 = sub_145228e00((void *)v1 + 80);
    sub_144c82350(v1->f0x8_64, v1->f0x48_64, local_b8, a1->f0x8_64, v2);
    v3 = (struct s_144c82190_33 *)v1->f0x8_64;
    v4 = v3->f0x98_32;
    if (v4 == 2) {
        v5 = *(uint128_t *)&local_b8[32];
        v6 = *(uint128_t *)&local_b8[16];
    } else if (v4 == 1) {
        v5 = *(uint128_t *)&local_b8[16];
        v6 = *(uint128_t *)local_b8;
    } else {
        v5 = *(uint128_t *)local_b8;
        v6 = *(uint128_t *)&local_b8[32];
    }
    v7 = v3->f0x9c_8;
    if (v3->f0xa0_8 == 0) {
        v8 = v3->f0xa4_32;
    } else {
        v8 = 0x3f800000;
    }
    v9 = v7 == 0;
    if (!v9) {
        v5 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v10 = v3->f0x9d_8;
    if (!v9) {
        v6 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v11 = v3->f0x94_8;
    v12 = v3->f0x9f_8;
    v13 = v3->f0x9e_8;
    v14 = v3->f0x90_32;
    v15 = v3->f0x8c_32;
    v16 = v3->f0x88_32;
    v17 = v3->f0x80_32;
    v18 = v3->f0x84_32;
    local_58 = v6;
    v19 = *(uint128_t *)&local_b8[48];
    local_68 = v5;
    local_78 = v19;
    v20 = sub_1439d2330((uint8_t)(((v10 ^ 1) << 1) + 6), v3->f0x38_32, &local_78, &local_68, &local_58, v17, v18, v16, v15, v14, v13, v12, v10, v11, v8, v2);
    v1->f0x98_32 = v20;
    return v20;
}

void sub_144c82350(struct s_144c82350_0 *a1, struct s_145100c20_0 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116;
    void *v7;
    uint64_t v33, v86;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint64_t local_f0;
    uint8_t local_e8[48];

    v1 = *(uint128_t *)&a1->f0x40_32;
    v2 = *(uint128_t *)((void *)a1 + 80);
    v3 = *(uint128_t *)((void *)a1 + 96);
    v4 = a1->f0x54_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(uint128_t *)((void *)a1 + 112);
    v7 = (void *)a5;
    v8 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v9 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v10 = v_shuffle32x4(v9, v9, 1, 2, 4, 4);
    v11 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
    v12 = v_fadd32x4(v11, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
    v13 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v11), v12, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = rsqrtps(v13);
    v15 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v16 = v_fadd32x4(v10, v15);
    v17 = v_fsub32x4(v15, v10);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v19 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
    v20 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
    v21 = (uint32_t)v18;
    v22 = a1->f0x68_32;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = v_fmuladd32x4(v3, v3, v_fmuladd32x4(v2, v2, v_fmul32x4(v1, v1)));
    v25 = a1->f0x40_32;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = rsqrtps(v24);
    v28 = (uint32_t)v_fcmp_olt32x4(0, v12);
    v29 = v_select32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v17, v13, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v5, v23) & v_fcmp_olt32x4(v26, v23), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v13, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v26, v5), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v20, v20, 1, 2), v13, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 2, 5, 4), v13, 4, 1, 2, 3), v_shuffle32x4(v21, v21, 0, 0, 0, 0)))));
    v30 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v31 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30);
    v32 = v_fround_rtz32x4(v_fmul32x4(v31, v6));
    v33 = v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
    v34 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v24);
    v35 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), v6), 4, 5, 2, 3), ((uint128_t)v33 << 64) | v33, 0, 1, 2, 4);
    if (v7 == NULL) {
        if (a1->f0x95_8 == 1) {
            sub_145100c20(a2, &local_f0);
            sub_140382200(a4, local_e8, local_f0);
            v36 = *(uint128_t *)&local_e8[32];
            v37 = *(uint128_t *)local_e8;
            v38 = *(uint128_t *)&local_e8[16];
            v39 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
            v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v41 = v_fmul32x4(v36, v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v35));
            v42 = v_fneg32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7));
            v43 = v_fmuladd32x4(v42, v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v39, v_shuffle32x4(v41, v41, 2, 0, 5, 7)));
            v44 = v_fadd32x4(v43, v43);
            v45 = *(uint32_u *)&local_e8[12];
            v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
            local_118 = v38;
            v47 = *(uint32_u *)local_e8;
            v48 = *(uint32_u *)&local_e8[4];
            v49 = *(uint32_u *)&local_e8[8];
            v50 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v46, v44, v_fadd32x4(v41, v38)), v_fmuladd32x4(v42, v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7), v39))), local_118, 0, 1, 2, 7);
            v51 = v_fround_rtz32x4(v_fmul32x4(v31, v50));
            v52 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v51));
            v53 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
            v54 = v_shuffle32x4(v53, v29, 0, 5, 2, 7);
            v55 = v_shuffle32x4(v53, v29, 4, 1, 2, 7);
            v29 = v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v55, v55, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle64x2(v29, v53, 1, 2), v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4(v54, v54, 3, 2, 5, 4), v_fmul32x4(v46, v29))));
            v34 = v_fmul32x4(v34, v36);
            v35 = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v51, u128(0xc2000000c2000000, 0xc2000000c2000000), v50), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v50), 0, 1, 2, 7);
        }
    } else {
        v56 = *(uint128_t *)(v7 + 80);
        v57 = *(uint128_t *)(v7 + 96);
        local_128 = v34;
        local_148 = v35;
        v58 = v_fadd32x4(v_shuffle32x4(v56, v_shuffle32x4(v57, v56, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v59 = v_fmul32x4(v58, *(uint128_u *)(v7 + 64));
        v60 = v_fmul32x4(v58, v56);
        v61 = v_fmul32x4(v58, v57);
        v62 = v_shuffle32x4(v60, v60, 1, 1, 5, 5);
        v63 = v_shuffle32x4(v61, v_shuffle32x4(v59, v60, 0, 5, 2, 3), 4, 5, 2, 3);
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 2, 0, 5, 6), v_shuffle32x4(v63, v63, 1, 2, 4, 5));
        v65 = v_fadd32x4(v64, v_shuffle32x4(v63, v63, 0, 1, 6, 4));
        local_138 = v65;
        v66 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v63, v64), v65, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v67 = rsqrtps(v66);
        v68 = v_shuffle32x4(v_shuffle32x4(v59, v60, 4, 5, 2, 3), v61, 0, 5, 2, 3);
        v69 = v_shuffle32x4(v68, v68, 1, 2, 4, 4);
        v70 = v_shuffle32x4(v_shuffle32x4(v60, v61, 4, 5, 2, 3), v59, 2, 0, 5, 4);
        v71 = v_fadd32x4(v69, v70);
        v72 = v_fsub32x4(v70, v69);
        v73 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v74 = v_shuffle32x4(v71, v72, 4, 1, 2, 3);
        v75 = (uint32_t)v73;
        v76 = v_shuffle32x4(v71, v72, 0, 5, 2, 3);
        v77 = (uint32_t)v59;
        v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
        v79 = v_shuffle32x4(v61, v61, 2, 2, 6, 6);
        v80 = *(uint128_t *)(v7 + 112);
        v81 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v80, v80, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v82 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v81, v81, 1, 3), v80);
        v83 = (uint32_t)v_fcmp_olt32x4(0, local_138);
        v84 = v_select32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v73, v73, 3, 3, 7, 7), v_shuffle32x4(v72, v66, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v62, v79) & v_fcmp_olt32x4(v78, v79), v_fmul32x4(v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v71, v72, 1, 0, 6, 6), v66, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v78, v62), v_fmul32x4(v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v76, v76, 1, 2), v66, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v74, v74, 0, 2, 5, 4), v66, 4, 1, 2, 3)))));
        v85 = v_fround_rtz32x4(v_fmul32x4(v82, v31));
        v86 = v_truncsats32to16x4(v_ftosi_rtz32x4(v85));
        v87 = v_shuffle32x4(v_shuffle32x4(v82, v_fmuladd32x4(v_fneg32x4(v85), u128(0x4200000042000000, 0x4200000042000000), v82), 4, 5, 2, 3), ((uint128_t)v86 << 64) | v86, 0, 1, 2, 4);
        v88 = v_fmuladd32x4(v61, v61, v_fmuladd32x4(v59, v59, v_fmul32x4(v60, v60)));
        v89 = rsqrtps(v88);
        v90 = local_148;
        v91 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v88) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v88);
        v92 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v90, v90, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v93 = v_shuffle32x4(v84, v84, 1, 2, 4, 7);
        v94 = v_fmul32x4(v91, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v92, v92, 1, 3), v90));
        v95 = v_fneg32x4(v_shuffle32x4(v84, v84, 2, 0, 5, 7));
        v96 = v_fmuladd32x4(v95, v_shuffle32x4(v94, v94, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v94, v94, 2, 0, 5, 7), v93));
        v97 = v_fadd32x4(v96, v96);
        v98 = (uint32_t)v84;
        v99 = v_shuffle32x4(v84, v84, 3, 3, 7, 7);
        v100 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
        v101 = v_shuffle32x4(v100, v29, 0, 5, 2, 7);
        v102 = v_shuffle32x4(v100, v29, 4, 1, 2, 7);
        v103 = local_128;
        local_108 = v87;
        v104 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v99, v97, v_fadd32x4(v87, v94)), v_fmuladd32x4(v95, v_shuffle32x4(v97, v97, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v97, v97, 2, 0, 5, 7), v93))), local_108, 0, 1, 2, 7);
        v105 = v_fround_rtz32x4(v_fmul32x4(v31, v104));
        v106 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v105));
        v29 = v_fmuladd32x4(v_shuffle32x4(v84, v84, 2, 2, 6, 6), v_shuffle32x4(v102, v102, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v84, v84, 1, 1, 5, 5), v_shuffle64x2(v29, v100, 1, 2), v_fmuladd32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_shuffle32x4(v101, v101, 3, 2, 5, 4), v_fmul32x4(v99, v29))));
        v34 = v_fmul32x4(v103, v91);
        v35 = v_shuffle32x4(v_shuffle32x4(v104, v_fmuladd32x4(v_fneg32x4(v105), u128(0x4200000042000000, 0x4200000042000000), v104), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v104), 0, 1, 2, 7);
    }
    v107 = v_fadd32x4(v29, v29);
    v108 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
    v109 = v_shuffle32x4(v29, v29, 3, 3, 7, 7);
    v110 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
    v111 = v_shuffle32x4(v107, v107, 1, 2, 4, 7);
    v112 = v_shuffle32x4(v107, v107, 2, 0, 5, 7);
    v113 = v_fmuladd32x4(v110, v107, v_fmul32x4(v111, v109));
    v114 = v_fmuladd32x4(v_fneg32x4(v109), v112, v_fmul32x4(v108, v107));
    v115 = v_fmuladd32x4(v_fneg32x4(v112), v110, v_fneg32x4(v_fmuladd32x4(v108, v111, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)a3 = v_fmul32x4(v34, v_shuffle32x4(v114, v_shuffle32x4(v115, v113, 0, 5, 2, 3), 4, 5, 2, 3));
    *(uint128_t *)(a3 + 16) = v_fmul32x4(v34, v_shuffle32x4(v113, v_shuffle32x4(v114, v115, 0, 5, 2, 3), 4, 5, 2, 3));
    *(uint128_t *)(a3 + 32) = v_fmul32x4(v34, v_shuffle32x4(v115, v_shuffle32x4(v113, v114, 0, 5, 2, 3), 4, 5, 2, 3));
    v116 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(a3 + 48) = v_fmuladd32x4(v_shuffle64x2(v116, v116, 1, 3), 0x4200000042000000, v35);
    return;
}
