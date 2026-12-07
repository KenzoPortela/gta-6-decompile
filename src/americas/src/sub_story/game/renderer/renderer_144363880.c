#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144363880.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418728e0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"

void sub_144363880(struct s_144363880_0 *a1, struct class_1466998a0 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint8_t v1, v125;
    uint32_t v2, v4, v25, v81, v123, v126;
    struct class_1466228f0 *v3;
    uint16_t v5, v8, v13, v20, v21;
    void *v6, *v7, *v75, *v85, *v91, *v93, *v96;
    uint128_t v9, v10, v11, v12, v16, v17, v18, v19, v23, v24, v26, v27, v28, v29, v30, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v67, v68, v69, v70, v71, v72, v73,
        v74, v76, v77, v78, v79, v80, v82, v83, v84, v86, v87, v88, v89, v90, v94, v95, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v121, v122, v124;
    struct s_144363880_32 *v14;
    struct s_144363880_34 *v15;
    uint64_t v22, v31;
    struct s_14026e850_1 *v66;
    int32_t v92, v120;
    int64_t v119;
    struct s_1418728e0_0 *v127;
    struct s_1413407e0_1 *v128;
    v256_t v129, v130, v131, v132, v133;
    uint64_t local_238;
    uint64_t local_230;
    uint8_t local_228[208];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[12];

    v1 = a1->f0x33c_8 & 0x40;
    local_230 = (uint64_t)a3;
    if (v1 == 0) {
        v2 = a1->f0x300_32;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_14abbf348;
            v4 = (uint16_t)v2;
            local_238 = a4;
            v5 = v2 >> 16;
            v6 = (void *)v3->f0x28_64;
            v7 = v6 + ((uint32_t)(uint16_t)v2 << 4);
            v8 = *(uint16_u *)(v7 + 8);
            if (v8 != (uint16_t)(v2 >> 16)) {
                v9 = 0x3f800000;
                v10 = u128(0x3f800000, 0x0);
                v11 = 0x3f80000000000000;
                v12 = 0;
                v13 = v5;
                v5 = v8;
            } else {
                v14 = *(ptr_u *)v7;
                if (v14 == NULL) {
                    v9 = 0x3f800000;
                    v10 = u128(0x3f800000, 0x0);
                    v11 = 0x3f80000000000000;
                    v12 = 0;
                    v13 = v5;
                } else {
                    v15 = *(ptr_u *)(v14->f0x8_64 + 32);
                    if (v15 == NULL) {
                        v16 = 0x3f800000;
                        v17 = 0x3f80000000000000;
                        v18 = u128(0x3f800000, 0x0);
                        v19 = 0;
                    } else if (v15->f0x10_8 != 6) {
                        v16 = 0x3f800000;
                        v17 = 0x3f80000000000000;
                        v18 = u128(0x3f800000, 0x0);
                        v19 = 0;
                    } else {
                        v20 = a1->f0x304_16;
                        if (v20 == 0xfffe) {
                            v16 = 0x3f800000;
                            v17 = 0x3f80000000000000;
                            v18 = u128(0x3f800000, 0x0);
                            v19 = 0;
                        } else {
                            v21 = (uint16_t)sub_1403dc2f0(v14, v20);
                            if (v21 == 0xffff || v21 >= v15->f0x9a_16) {
                                v16 = 0x3f800000;
                                v17 = 0x3f80000000000000;
                                v18 = u128(0x3f800000, 0x0);
                                v19 = 0;
                            } else {
                                v22 = v15->f0x78_64 + ((uint32_t)v21 << 6);
                                v16 = *(uint128_t *)v22;
                                v17 = *(uint128_t *)(v22 + 16);
                                v18 = *(uint128_t *)(v22 + 32);
                                v19 = *(uint128_t *)(v22 + 48);
                            }
                        }
                    }
                    v23 = *(uint128_t *)((void *)v14 + 128);
                    v24 = *(uint128_t *)((void *)v14 + 80);
                    v25 = a1->f0x300_32;
                    v6 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                    v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v27 = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v23);
                    v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v29 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28);
                    v30 = v_fround_rtz32x4(v_fmul32x4(v27, v29));
                    v31 = v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
                    v32 = ((uint128_t)v31 << 64) | v31;
                    v33 = v_shuffle32x4(v_shuffle32x4(v27, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v27), 4, 5, 2, 3), v32, 0, 1, 2, 4);
                    v34 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                    v37 = rsqrtps(v36);
                    v38 = v_shuffle32x4(0, *(uint128_u *)((void *)v14 + 96), 4, 5, 6, 3);
                    v39 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v36, v_fmul32x4(v37, v37)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v36);
                    v40 = rcpps(v39);
                    v41 = v_select32x4(v_fcmp_oeq32x4(v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40));
                    v42 = v_fmul32x4(v41, v16);
                    v43 = v_fmul32x4(v41, v17);
                    v44 = v_fmul32x4(v41, v18);
                    v45 = (uint32_t)v42;
                    v46 = (uint32_t)v43;
                    v47 = (uint32_t)v44;
                    v48 = (uint32_t)v19;
                    v49 = v_shuffle32x4(0, *(uint128_u *)((void *)v14 + 112), 4, 5, 6, 3);
                    v50 = v_fmuladd32x4(v49, v_shuffle32x4(v19, v19, 2, 2, 2, 2), v_fmuladd32x4(v38, v_shuffle32x4(v19, v19, 1, 1, 1, 1), v_fmuladd32x4(v24, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v33)));
                    v51 = v_shuffle32x4(v50, v32, 0, 1, 2, 4);
                    v52 = v_fround_rtz32x4(v_fmul32x4(v51, v29));
                    v53 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v52));
                    v9 = v_fmuladd32x4(v49, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v24)));
                    v10 = v_shuffle32x4(v_fmuladd32x4(v49, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v24))), 0, 0, 1, 2, 7);
                    v11 = v_shuffle32x4(v_fmuladd32x4(v49, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v24))), 0, 0, 1, 2, 7);
                    v12 = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), v51), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v33), 0, 1, 2, 7);
                    v5 = *(uint16_u *)(v6 + ((uint32_t)(uint16_t)v25 << 4) + 8);
                    v13 = v25 >> 16;
                    v4 = (uint16_t)v25;
                }
            }
            v54 = a1->f0x20_32;
            v55 = a1->f0x24_32;
            v56 = a1->f0x28_32;
            v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
            *(uint128_t *)&local_228[160] = v9;
            *(uint128_t *)&local_228[144] = v10;
            *(uint128_t *)&local_228[128] = v11;
            v58 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v59 = v_fmuladd32x4(v10, v57, v_fmuladd32x4(v11, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v12)));
            v60 = v_shuffle32x4(v59, v12, 0, 1, 2, 7);
            v61 = v_fround_rtz32x4(v_fmul32x4(v60, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v58), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v58, v58)));
            v62 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v61));
            v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
            v64 = v_shuffle32x4(v_shuffle32x4(v59, v_fmuladd32x4(v_fneg32x4(v61), u128(0x4200000042000000, 0x4200000042000000), v60), 4, 5, 2, 3), v_add16x8(v63, v12), 0, 1, 2, 7);
            if (v5 != v13) {
                v65 = 0;
            } else {
                v66 = *(ptr_u *)(v6 + (v4 << 4));
                if (v66 == NULL) {
                    v65 = 0;
                } else {
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v67);
                    v68 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v64, v64, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    local_108 = v_fmuladd32x4(v_shuffle64x2(v68, v68, 1, 3), 0x4200000042000000, v64);
                    sub_14026e850(local_f8, v66, a1->f0x300_64, &local_108, (uint32_t)(uint16_t)v67 | 0x10000);
                    v69 = *(uint32_u *)local_f8;
                    v70 = *(uint32_u *)&local_f8[4];
                    v71 = *(uint32_u *)&local_f8[8];
                    a2->vt->vf17(a2, local_228);
                    v72 = *(uint128_t *)local_228;
                    v63 = *(uint128_t *)&local_228[32];
                    v73 = *(uint128_t *)&local_228[16];
                    v57 = v_shuffle32x4(v72, v63, 0, 4, 1, 5);
                    v74 = v_shuffle32x4(v73, 0, 0, 4, 1, 5);
                    v65 = v_fmuladd32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v72, v63, 2, 6, 3, 7), v_shuffle32x4(v73, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_shuffle32x4(v57, v74, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v57, v74, 0, 4, 1, 5), v_shuffle32x4(v69, v69, 0, 0, 0, 0))));
                }
            }
            v75 = (void *)(uint64_t)a2->vt;
            *(uint128_t *)&local_228[176] = v65;
            ((struct class_1466998a0_vtbl *)v75)->vf17(a2, local_228, v63, v57);
            v76 = *(uint128_t *)&local_228[48];
            *(uint128_t *)&local_228[192] = v_sub16x8(v64, v76);
            v77 = v_shuffle32x4(v_fsub32x4(v64, v76), *(uint128_u *)&local_228[192], 0, 1, 2, 7);
            v78 = *(uint128_t *)local_228;
            v79 = *(uint128_t *)&local_228[16];
            v80 = *(uint128_t *)&local_228[32];
            v81 = *(uint32_u *)(sub_144f62e80(*(uint64_u *)(a2->f0x3b30_64 + 8)) + 56);
            *(ptr_u *)local_228 = a2;
            *(uint32_u *)&local_228[8] = v81;
            sub_14069e2c0(local_228, &local_118);
            v82 = a1->f0x30_32;
            v83 = a1->f0x34_32;
            v84 = a1->f0x38_32;
            v85 = (void *)(uint64_t)a2->vt;
            *(uint128_t *)&local_228[112] = local_118;
            *(uint128_t *)&local_228[64] = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
            ((struct class_1466998a0_vtbl *)v85)->vf17(a2, local_228);
            v86 = a1->f0x40_32;
            v87 = *(uint128_t *)local_228;
            v88 = *(uint128_t *)&local_228[32];
            v89 = a1->f0x44_32;
            v90 = a1->f0x48_32;
            v91 = (void *)(uint64_t)a2->vt;
            *(uint128_t *)&local_228[80] = *(uint128_t *)&local_228[16];
            *(uint128_t *)&local_228[96] = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
            ((struct class_1466998a0_vtbl *)v91)->vf17(a2, local_228);
            v92 = a1->f0x334_32;
            v93 = (void *)local_238;
            if (v92 < 1) {
                return;
            }
            v94 = v_shuffle32x4(v78, v80, 0, 4, 1, 5);
            v95 = *(uint128_t *)&local_228[160];
            v96 = (void *)a1 + 400;
            v97 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v77, v77, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v98 = v_fmuladd32x4(v_shuffle64x2(v97, v97, 1, 3), 0x4200000042000000, v77);
            v99 = *(uint128_t *)&local_228[144];
            v100 = v_shuffle32x4(v79, 0, 0, 4, 1, 5);
            v101 = (uint32_t)v98;
            v102 = *(uint128_t *)&local_228[128];
            v103 = v_shuffle32x4(v87, v88, 0, 4, 1, 5);
            v104 = v_fmuladd32x4(v99, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmuladd32x4(v102, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmul32x4(v95, *(uint128_u *)&local_228[64])));
            v105 = *(uint128_t *)&local_228[80];
            v106 = v_shuffle32x4(v105, 0, 0, 4, 1, 5);
            v107 = (uint32_t)v104;
            v108 = *(uint128_t *)&local_228[16];
            v109 = *(uint128_t *)&local_228[32];
            v110 = v_shuffle32x4(v108, 0, 0, 4, 1, 5);
            v111 = *(uint128_t *)local_228;
            v112 = v_fmuladd32x4(v99, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmuladd32x4(v102, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmul32x4(v95, *(uint128_u *)&local_228[96])));
            v113 = v_shuffle32x4(v111, v109, 0, 4, 1, 5);
            v114 = (uint32_t)v112;
            v115 = v_fadd32x4(v_shuffle32x4(v79, v_shuffle32x4(v80, v79, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v116 = rcpps(v115);
            v117 = v_fmul32x4(*(uint128_t *)v93, *(uint128_u *)a5);
            v118 = v_fsub32x4(*(uint128_t *)&local_228[176], *(uint128_u *)&local_228[112]);
            v119 = 0;
            v120 = v92;
            for (;;) {
                v121 = *(uint32_u *)((void *)a1 + (v119 << 2) + 776);
                v122 = v_shuffle32x4(v121, v121, 0, 0, 0, 0);
                if ((v_fcmp_uge32x4(*(uint128_t *)v93, v122) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v123 = a1->f0x330_32;
                    v124 = v_fmuladd32x4(v_fneg32x4(v122), *(uint128_u *)a5, v117);
                    v125 = a1->f0x33c_8;
                    local_128 = u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77);
                    local_138 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v111, v109, 2, 6, 3, 7), v_shuffle32x4(v108, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v112, v112, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v113, v110, 2, 6, 3, 7), v_shuffle32x4(v112, v112, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v113, v110, 0, 4, 1, 5), v_shuffle32x4(v114, v114, 0, 0, 0, 0))));
                    local_148 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v87, v88, 2, 6, 3, 7), v_shuffle32x4(v105, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v104, v104, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v103, v106, 2, 6, 3, 7), v_shuffle32x4(v104, v104, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v103, v106, 0, 4, 1, 5), v_shuffle32x4(v107, v107, 0, 0, 0, 0))));
                    v126 = v123 + (uint32_t)v119 + ((v119 != 0) & (v125 >> 5) & (v123 == 0));
                    v127 = (struct s_1418728e0_0 *)local_230;
                    local_158 = v_fmuladd32x4(v_fneg32x4(v118), v124, v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v78, v80, 2, 6, 3, 7), v_shuffle32x4(v79, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v94, v100, 2, 6, 3, 7), v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_shuffle32x4(v94, v100, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v116, v115, u128(0xbf800000bf800000, 0xbf800000bf800000)), v116, v_fneg32x4(v116))));
                    sub_1418728e0(v127, &local_158, &local_148, &local_138, 0, &local_128, v96 + (v126 > 4 ? 5 : v126) * 48);
                    v120 = a1->f0x334_32;
                    v93 = (void *)local_238;
                }
                v119 = v119 + 1;
                if (v119 >= v120) {
                    return;
                }
            }
        }
    }
    v128 = (struct s_1413407e0_1 *)local_230;
    *(uint64_u *)local_228 = 0;
    *(uint64_u *)&local_228[8] = 0x3f80000000000000;
    *(uint64_u *)&local_228[16] = 0;
    *(uint64_u *)&local_228[24] = 0x3f80000000000000;
    *(uint64_u *)&local_228[32] = 0;
    *(uint64_u *)&local_228[40] = 0x3f80000000000000;
    sub_1413407e0(local_228, v128);
    v129 = *(v256_u *)local_228;
    *(v256_u *)((void *)a1 + 416) = *(v256_u *)&local_228[16];
    *(v256_u *)((void *)a1 + 400) = v129;
    v130 = *(v256_u *)local_228;
    *(v256_u *)((void *)a1 + 464) = *(v256_u *)&local_228[16];
    *(v256_u *)((void *)a1 + 448) = v130;
    v131 = *(v256_u *)local_228;
    *(v256_u *)((void *)a1 + 512) = *(v256_u *)&local_228[16];
    *(v256_u *)((void *)a1 + 496) = v131;
    v132 = *(v256_u *)&local_228[16];
    *(v256_u *)((void *)a1 + 544) = *(v256_u *)local_228;
    *(v256_u *)((void *)a1 + 560) = v132;
    v133 = *(v256_u *)local_228;
    *(v256_u *)((void *)a1 + 608) = *(v256_u *)&local_228[16];
    *(v256_u *)((void *)a1 + 592) = v133;
    return;
}
