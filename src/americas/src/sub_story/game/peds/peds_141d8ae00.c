#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d8ae00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1406260f0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/peds/peds_1438841b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e72d10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1453b1570.h"
#include "americas/src/sub_story/game/peds/peds_1453b1680.h"
#include "americas/src/sub_story/game/peds/peds_145406060.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141d8ae00(struct s_141d8ae00_0 *a1)
{
    uint64_t v1, v3, v11, v28, v141, v152;
    uint128_t v2, v4, v5, v7, v8, v9, v10, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v88, v90, v92, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112,
        v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128,
        v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v142, v144, v145, v146,
        v147, v148;
    void *v6, *v85, *v86, *v87, *v89, *v91, *v93;
    struct s_140740520_0 *v14;
    struct s_141d8ae00_33 *v15;
    struct s_141d8ae00_34 *v27;
    struct s_144e72d10_0 *v29;
    uint32_t v81, v83, v84;
    struct s_141d8ae00_37 *v82;
    struct s_141d8ae00_38 *v143;
    float v149, v150;
    struct s_141d8ae00_41 *v151;
    uint64_t local_2300;
    uint8_t local_22f8[16];
    uint128_t local_22e8;
    uint8_t local_22cc[36];
    uint8_t local_229c[116];
    uint128_t local_2228;
    uint8_t local_2218[64];
    uint8_t local_21d0[16];
    uint8_t local_21b8[208];
    uint8_t local_20e8[8192];

    __chkstk();
    *(uint32_u *)local_22cc = 0xffffffff;
    v1 = sub_144eb3750(a1->f0x9c_32);
    VCALL(a1, 67)(a1, &local_2228);
    if ((uint8_t)sub_1400746e0(VCALL(a1, 21)(a1), 0xda9c7b58, local_229c) == 0) {
        v2 = local_2228;
    } else {
        v3 = *(uint32_u *)local_229c;
        *(uint64_u *)local_21b8 = 0x3f800000;
        *(uint64_u *)&local_21b8[8] = 0;
        *(uint64_u *)&local_21b8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_21b8[24] = 0;
        *(uint64_u *)&local_21b8[32] = 0;
        *(uint64_u *)&local_21b8[40] = 0x3f800000;
        *(uint128_t *)&local_21b8[48] = 0;
        VCALL(a1, 28)(a1, v3, local_21b8);
        v4 = *(uint128_t *)&local_21b8[48];
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v2 = v_fmuladd32x4(u128(0x3fc000003fc00000, 0x3fc000003fc00000), *(uint128_u *)&local_21b8[16], v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4));
        local_2228 = v2;
    }
    v6 = (void *)a1->f0x20_64;
    v7 = *(uint128_t *)((void *)a1 + 64);
    v8 = *(uint128_t *)((void *)a1 + 80);
    v9 = *(uint128_t *)((void *)a1 + 96);
    v10 = *(uint128_t *)((void *)a1 + 112);
    v11 = *(uint64_u *)&g_14abbf348;
    v12 = *(uint128_t *)(v6 + 48);
    v13 = *(uint128_t *)(v6 + 64);
    *(uint32_u *)&local_21b8[128] = 0;
    *(uint128_t *)local_21b8 = v2;
    *(uint64_u *)&local_21b8[16] = 0x3fe000003fe00000;
    *(uint64_u *)&local_21b8[24] = 0x3fe000003fe00000;
    *(uint64_u *)&local_21b8[144] = 0xffffffffffffffff;
    *(uint64_u *)&local_21b8[152] = 0;
    *(uint64_u *)&local_21b8[160] = 0x20000c0;
    *(uint8_t *)&local_21b8[168] = 6;
    *(uint32_u *)&local_21b8[172] = 0;
    *(uint16_u *)&local_21b8[176] = 1;
    *(ptr_u *)&local_21b8[200] = local_20e8;
    *(uint64_u *)&local_21b8[192] = 1024;
    sub_1453b1680(local_21d0, v11, local_21b8);
    v14 = *(ptr_u *)&local_21d0[8];
    v15 = (struct s_141d8ae00_33 *)sub_1453b1570(*(uint64_u *)(*(uint64_u *)local_21d0 + 0x141a8), v14);
    if (v15 != NULL) {
        v16 = v_shuffle32x4(v7, v9, 0, 4, 1, 5);
        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v18 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v10);
        v19 = v_shuffle32x4(v8, 0, 0, 4, 1, 5);
        v20 = v_shuffle32x4(v16, v19, 0, 4, 1, 5);
        v21 = v_shuffle32x4(v16, v19, 2, 6, 3, 7);
        v22 = v_shuffle32x4(v_shuffle32x4(v7, v9, 2, 6, 3, 7), v_shuffle32x4(v8, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v23 = (uint32_t)v18;
        v24 = v_fmuladd32x4(v_fneg32x4(v22), v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v21, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v20, v_shuffle32x4(v23, v23, 0, 0, 0, 0)))));
        v25 = v_fsub32x4(v12, v24);
        v26 = v_fsub32x4(v13, v24);
        do {
            if ((v15->f0x154_8 & 1) == 0) goto continue_141d8b0d4;
            v27 = (struct s_141d8ae00_34 *)v15->f0x48_64;
            if (v27 == NULL || (void *)v27 == a1) goto continue_141d8b0d4;
            if (v27->f0x30_8 != 2) goto continue_141d8b0d4;
            if ((uint8_t)sub_1406261c0(v27, local_22cc) == 0) goto continue_141d8b0d4;
            v28 = sub_145406060(v27->f0x9c_32);
            local_2300 = v28;
            if (v28 == 0) goto continue_141d8b0d4;
            v29 = (struct s_144e72d10_0 *)v27->f0x20_64;
            v30 = *(uint128_t *)((void *)v27 + 112);
            v31 = *(uint128_t *)&v27->f0x50_32;
            v32 = *(uint128_t *)&v27->f0x40_32;
            v33 = *(uint128_t *)&v27->f0x60_32;
            v34 = v_shuffle32x4(v31, 0, 0, 4, 1, 5);
            *(uint128_t *)local_22f8 = *(uint128_t *)((void *)v29 + 48);
            local_22e8 = *(uint128_t *)((void *)v29 + 64);
            v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v36 = v_fmuladd32x4(v_shuffle64x2(v35, v35, 1, 3), 0x4200000042000000, v30);
            v37 = v_shuffle32x4(v32, v33, 0, 4, 1, 5);
            v38 = v27->f0x58_32;
            v39 = (uint32_t)v36;
            v40 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v32, v33, 2, 6, 3, 7), v_shuffle32x4(v31, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v37, v34, 2, 6, 3, 7), v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v37, v34, 0, 4, 1, 5)))));
            v41 = v27->f0x48_32;
            *(uint128_t *)local_22f8 = v_fsub32x4(*(uint128_t *)local_22f8, v40);
            v42 = v_fsub32x4(local_22e8, v40);
            v43 = v27->f0x40_32;
            v44 = v27->f0x44_32;
            *(uint128_t *)&local_229c[52] = v42;
            v45 = v27->f0x50_32;
            v46 = v27->f0x54_32;
            v47 = v_fmuladd32x4(v22, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v20, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
            v48 = v27->f0x60_32;
            v49 = v27->f0x64_32;
            *(uint128_t *)&local_229c[36] = v47;
            v50 = v_fmuladd32x4(v22, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v20, v_shuffle32x4(v45, v45, 0, 0, 0, 0))));
            v51 = v27->f0x68_32;
            *(uint128_t *)&local_229c[20] = v50;
            local_22e8 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
            v52 = v_fmuladd32x4(v22, local_22e8, v_fmuladd32x4(v21, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v20, v_shuffle32x4(v48, v48, 0, 0, 0, 0))));
            *(uint128_t *)&local_229c[4] = v52;
            v53 = v_fmul32x4(v_fadd32x4(v42, *(uint128_u *)local_22f8), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v54 = (uint32_t)v53;
            *(uint128_t *)&local_22cc[20] = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
            local_22e8 = v_shuffle32x4(v53, v53, 1, 1, 5, 5);
            v55 = v_fmuladd32x4(v52, v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v50, local_22e8, v_fmul32x4(v47, *(uint128_u *)&local_22cc[20])));
            v56 = v_fmul32x4(v_fsub32x4(v42, *(uint128_t *)local_22f8), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v57 = (uint32_t)v56;
            local_22e8 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
            *(uint128_t *)&local_22cc[4] = v_shuffle32x4(v56, v56, 1, 1, 5, 5);
            v58 = *(uint128_t *)&local_229c[4];
            v59 = v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v60 = v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            *(uint64_u *)&local_229c[68] = 0x7fffffff7fffffff;
            *(uint64_u *)&local_229c[76] = 0x7fffffff7fffffff;
            *(uint128_t *)&local_22cc[20] = v59;
            v61 = v_fmul32x4(v59, local_22e8);
            local_22e8 = v60;
            v62 = v_fmuladd32x4(v60, *(uint128_u *)&local_22cc[4], v61);
            v63 = v58 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            *(uint128_t *)&local_22cc[4] = v63;
            v64 = v_fmuladd32x4(v63, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v62);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v25, v_fadd32x4(v55, v64)) & v_fcmp_ole32x4(v_fsub32x4(v55, v64), v26)) & 7) == 0) {
                v65 = *(uint128_t *)&local_229c[36];
                v66 = v_shuffle32x4(v65, v58, 0, 4, 1, 5);
                v67 = *(uint128_t *)&local_229c[20];
                v68 = v_fmul32x4(v_fadd32x4(v26, v25), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v69 = *(uint128_t *)&local_22cc[4];
                *(uint128_t *)&local_229c[100] = v68;
                v70 = (uint32_t)v68;
                *(uint128_t *)&local_229c[84] = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
                v71 = v_shuffle32x4(v67, 0, 0, 4, 1, 5);
                *(uint128_t *)&local_229c[84] = v_fmul32x4(v_shuffle32x4(v66, v71, 0, 4, 1, 5), *(uint128_u *)&local_229c[84]);
                v72 = *(uint128_t *)&local_229c[100];
                v73 = v_fmuladd32x4(v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_shuffle32x4(v66, v71, 2, 6, 3, 7), *(uint128_u *)&local_229c[84]);
                *(uint128_t *)&local_229c[100] = v_shuffle32x4(v72, v72, 2, 2, 6, 6);
                v74 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v65, v58, 2, 6, 3, 7), v_shuffle32x4(v67, 0, 2, 6, 3, 7), 0, 4, 1, 5), *(uint128_u *)&local_229c[100], v73);
                v75 = local_22e8;
                v76 = v_fmul32x4(v_fsub32x4(v26, v25), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v77 = (uint32_t)v76;
                *(uint128_t *)&local_229c[4] = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
                v78 = v_shuffle32x4(v75, 0, 0, 4, 1, 5);
                v79 = v_shuffle32x4(*(uint128_t *)&local_22cc[20], v69, 0, 4, 1, 5);
                v80 = v_fmuladd32x4(v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&local_22cc[20], v69, 2, 6, 3, 7), v_shuffle32x4(local_22e8, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_shuffle32x4(v79, v78, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v79, v78, 0, 4, 1, 5), *(uint128_u *)&local_229c[4])));
                v63 = *(uint128_t *)local_22f8;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v63, v_fadd32x4(v80, v74)) & v_fcmp_ole32x4(v_fsub32x4(v74, v80), *(uint128_u *)&local_229c[52])) & 7) == 0) {
                    *(uint8_t *)(local_2300 + 2553) = 0;
                    goto L_b25;
                }
            }
            v81 = *(uint32_u *)(local_2300 + 2464);
            if (v81 != 0x1ffff) {
                v82 = *(ptr_u *)&g_14abbe2e8;
                v83 = v81 & 0x1ffff;
                v84 = *(uint32_u *)(v82->f0x28_64 + ((uint64_t)v83 << 2));
                if ((~v84 & v82->f0x30_32) == 0 && (v84 & 0x7fe0000) == (v81 & 0xfffe0000)) {
                    v85 = (void *)v82->f0x0_64;
                    if (v85 != NULL) {
                        v86 = v85 + v83 * v82->f0x8_32;
                        v87 = *(ptr_u *)(v86 + 32);
                        v88 = *(uint128_t *)(v86 + 112);
                        v89 = v86 + 80;
                        v90 = *(uint128_t *)v89;
                        v91 = v86 + 64;
                        v92 = *(uint128_t *)v91;
                        v93 = v86 + 96;
                        v94 = *(uint128_t *)v93;
                        v95 = v_shuffle32x4(v90, 0, 0, 4, 1, 5);
                        *(uint128_t *)local_22f8 = *(uint128_t *)(v87 + 48);
                        local_22e8 = *(uint128_t *)(v87 + 64);
                        v96 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v88, v88, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v97 = v_fmuladd32x4(v_shuffle64x2(v96, v96, 1, 3), 0x4200000042000000, v88);
                        v98 = v_shuffle32x4(v92, v94, 0, 4, 1, 5);
                        v99 = *(uint32_u *)v93;
                        v100 = (uint32_t)v97;
                        v101 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v92, v94, 2, 6, 3, 7), v_shuffle32x4(v90, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v97, v97, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v98, v95, 2, 6, 3, 7), v_shuffle32x4(v97, v97, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_shuffle32x4(v98, v95, 0, 4, 1, 5)))));
                        v102 = *(uint32_u *)(v86 + 72);
                        *(uint128_t *)local_22f8 = v_fsub32x4(*(uint128_t *)local_22f8, v101);
                        v103 = *(uint32_u *)(v86 + 68);
                        local_22e8 = v_fsub32x4(local_22e8, v101);
                        v104 = *(uint32_u *)v91;
                        v105 = local_22e8;
                        v106 = *(uint32_u *)v89;
                        v107 = *(uint32_u *)(v86 + 84);
                        v108 = v_fmuladd32x4(v22, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmul32x4(v20, v_shuffle32x4(v104, v104, 0, 0, 0, 0))));
                        v109 = *(uint32_u *)(v86 + 88);
                        v110 = *(uint32_u *)(v86 + 100);
                        *(uint128_t *)&local_229c[36] = v108;
                        v111 = v_fmuladd32x4(v22, v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_fmul32x4(v20, v_shuffle32x4(v106, v106, 0, 0, 0, 0))));
                        v112 = *(uint32_u *)(v86 + 104);
                        v113 = v_fmuladd32x4(v22, v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_fmul32x4(v20, v_shuffle32x4(v99, v99, 0, 0, 0, 0))));
                        v114 = v_fmul32x4(v_fadd32x4(v105, *(uint128_u *)local_22f8), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v115 = (uint32_t)v114;
                        *(uint128_t *)&local_22cc[4] = v_shuffle32x4(v115, v115, 0, 0, 0, 0);
                        *(uint128_t *)&local_22cc[20] = v_shuffle32x4(v114, v114, 1, 1, 5, 5);
                        v116 = v_fmuladd32x4(v111, *(uint128_u *)&local_22cc[20], v_fmul32x4(v108, *(uint128_u *)&local_22cc[4]));
                        *(uint128_t *)&local_22cc[20] = v111;
                        v117 = v_fmuladd32x4(v113, v_shuffle32x4(v114, v114, 2, 2, 6, 6), v116);
                        v118 = v_fmul32x4(v_fsub32x4(v105, *(uint128_u *)local_22f8), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v119 = *(uint128_t *)&local_229c[68];
                        v120 = v108 & v119;
                        v121 = v111 & v119;
                        v122 = (uint32_t)v118;
                        *(uint128_t *)&local_22cc[4] = v_shuffle32x4(v122, v122, 0, 0, 0, 0);
                        *(uint128_t *)&local_229c[4] = v120;
                        v123 = v_fmul32x4(v120, *(uint128_u *)&local_22cc[4]);
                        *(uint128_t *)&local_229c[52] = v_shuffle32x4(v118, v118, 1, 1, 5, 5);
                        *(uint128_t *)&local_22cc[4] = v121;
                        v124 = v_fmuladd32x4(v121, *(uint128_u *)&local_229c[52], v123);
                        v63 = v113 & *(uint128_u *)&local_229c[68];
                        *(uint128_t *)&local_229c[52] = v63;
                        v125 = v_fmuladd32x4(v63, v_shuffle32x4(v118, v118, 2, 2, 6, 6), v124);
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v25, v_fadd32x4(v117, v125)) & v_fcmp_ole32x4(v_fsub32x4(v117, v125), v26)) & 7) == 0) {
                            v126 = *(uint128_t *)&local_229c[36];
                            v127 = v_shuffle32x4(v126, v113, 0, 4, 1, 5);
                            v128 = *(uint128_t *)&local_22cc[20];
                            v129 = v_fmul32x4(v_fadd32x4(v26, v25), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            *(uint128_t *)&local_229c[20] = v129;
                            v130 = (uint32_t)v129;
                            *(uint128_t *)&local_229c[68] = v_shuffle32x4(v130, v130, 0, 0, 0, 0);
                            v131 = v_shuffle32x4(v128, 0, 0, 4, 1, 5);
                            v132 = *(uint128_t *)&local_229c[20];
                            v133 = v_fmul32x4(v_shuffle32x4(v127, v131, 0, 4, 1, 5), *(uint128_u *)&local_229c[68]);
                            *(uint128_t *)&local_229c[20] = v_shuffle32x4(v132, v132, 2, 2, 6, 6);
                            v134 = *(uint128_t *)&local_229c[52];
                            v135 = v_fmul32x4(v_fsub32x4(v26, v25), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v136 = (uint32_t)v135;
                            *(uint128_t *)&local_229c[36] = v_shuffle32x4(v136, v136, 0, 0, 0, 0);
                            v137 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v126, v113, 2, 6, 3, 7), v_shuffle32x4(*(uint128_t *)&local_22cc[20], 0, 2, 6, 3, 7), 0, 4, 1, 5), *(uint128_u *)&local_229c[20], v_fmuladd32x4(v_shuffle32x4(v132, v132, 1, 1, 5, 5), v_shuffle32x4(v127, v131, 2, 6, 3, 7), v133));
                            v138 = v_shuffle32x4(*(uint128_t *)&local_22cc[4], 0, 0, 4, 1, 5);
                            v139 = v_shuffle32x4(*(uint128_t *)&local_229c[4], v134, 0, 4, 1, 5);
                            v140 = v_fmuladd32x4(v_shuffle32x4(v135, v135, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&local_229c[4], v134, 2, 6, 3, 7), v_shuffle32x4(*(uint128_t *)&local_22cc[4], 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v135, v135, 1, 1, 5, 5), v_shuffle32x4(v139, v138, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v139, v138, 0, 4, 1, 5), *(uint128_u *)&local_229c[36])));
                            v63 = *(uint128_t *)local_22f8;
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v63, v_fadd32x4(v140, v137)) & v_fcmp_ole32x4(v_fsub32x4(v137, v140), local_22e8)) & 7) == 0) {
                                *(uint8_t *)(local_2300 + 2553) = 0;
                            }
                        }
                    }
                }
            }
        L_b25:
            v141 = *(uint32_u *)local_22cc;
            *(uint64_u *)local_2218 = 0x3f800000;
            *(uint64_u *)&local_2218[8] = 0;
            *(uint64_u *)&local_2218[16] = 0x3f80000000000000;
            *(uint64_u *)&local_2218[24] = 0;
            *(uint64_u *)&local_2218[32] = 0;
            *(uint64_u *)&local_2218[40] = 0x3f800000;
            *(uint128_t *)&local_2218[48] = 0;
            VCALL(v27, 28)(v27, v141, local_2218, v63);
            v142 = *(uint128_t *)&local_2218[48];
            v143 = (struct s_141d8ae00_38 *)local_2300;
            v144 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v142, v142, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v145 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v144, v144, 1, 3), 0x4200000042000000, v142), local_2228);
            v146 = v_shuffle32x4(v_fmul32x4(v145, v145), 0, 0, 1, 2, 7);
            v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
            v148 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
            v149 = as_f32(rsqrtss((uint32_t)v148));
            *(uint128_t *)local_22f8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v148)), 0, 32) & insert128(v148, as_u32(f32_fma(f32_fma(v149 * v149 * as_f32((uint32_t)v148), -0.5f, 0.5f), v149, v149) * as_f32((uint32_t)v148)), 0, 32);
            if (v143->f0x978_64 == (uint64_t)a1) {
                sub_140004b40(&g_148fef128);
                if (*(uint64_u *)(local_2300 + 2424) == (uint64_t)a1) {
                    *(uint32_u *)(local_2300 + 2448) = *(uint128_t *)local_22f8;
                    *(uint8_t *)(local_2300 + 2442) = 1;
                    sub_144d9dab0(&g_148fef128);
                    goto continue_141d8b0d4;
                }
                sub_144d9dab0(&g_148fef128);
            }
            if (v1 == 0) goto continue_141d8b0d4;
            v150 = *(float_u *)(local_2300 + 2448);
            if (3.5f >= v150) goto continue_141d8b0d4;
            if (!(3.0f >= *(float_u *)local_22f8) || !(v150 > *(float_u *)local_22f8)) {
                if ((uint8_t)sub_144e72d10(v27->f0x20_64) == 0) goto continue_141d8b0d4;
            }
            sub_140004b40(&g_148fef128);
            if (!(*(float_u *)(local_2300 + 2448) > *(float_u *)local_22f8)) {
                sub_144d9dab0(&g_148fef128);
            } else {
                v151 = (struct s_141d8ae00_41 *)local_2300;
                sub_1438841b0(v151, a1);
                v151->f0x990_32 = *(uint128_t *)local_22f8;
                v151->f0x989_8 = 1;
                *(uint8_t *)(local_2300 + 2442) = 1;
                sub_144d9dab0(&g_148fef128);
            }
        continue_141d8b0d4:
            v15 = (struct s_141d8ae00_33 *)sub_140740520(v14);
        } while (v15 != NULL);
    }
    sub_140740bc0(local_21d0);
    *(uint32_u *)&local_21b8[196] = 0;
    v152 = *(uint64_u *)&local_21b8[200];
    if ((uint64_t)local_20e8 != v152 && v152 != 0) {
        sub_144d9c130(v152);
    }
    return;
}
