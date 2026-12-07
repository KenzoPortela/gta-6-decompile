#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453d8440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/network/network_1407db570.h"
#include "americas/src/sub_story/game/network/network_1407db5f0.h"
#include "americas/src/sub_story/game/network/network_1407db790.h"
#include "americas/src/sub_story/game/network/network_1407dbb20.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453d8fd0.h"
#include "americas/src/sub_story/game/task/ai_1453d8ff0.h"

void sub_1453d8440(struct s_1453d8440_0 *a1, struct s_1453d8440_1 *a2, uint64_t a3)
{
    uint128_t xmm1;
    struct s_1453d8440_32 *v1;
    struct s_1453d8440_33 *v2;
    struct s_1453d8440_34 *v3;
    struct s_1453d8440_35 *v4;
    uint64_t v5, v6, v7, v8, v9, v10, v14, v16, v20, v21, v28, v29, v30, v34, v39, v42, v43, v44, v47,
        v48, v58, v59, v61, v90, v94, v104, v128, v131, v133, v137, v140, v145, v147, v148;
    uint32_t v11, v12, v13, v15, v37, v45, v46, v53, v57, v102, v103, v109, v110, v129;
    uint128_t v17, v18, v19, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v91, v92, v93, v96, v97, v100, v101, v108, v111,
        v112, v113, v115, v116, v119, v120, v121, v122, v123, v124, v127, v132, v135, v136, v141, v143,
        v144, v149;
    uint8_t v22, v23, v24, v25, v26, v27, v31, v32, v33, v36, v38, v40, v41, v49, v50, v51, v52, v105,
        v106;
    bool v35, v56, v89;
    void *v54, *v55, *v60, *v62, *v63, *v95, *v98, *v99, *v107, *v130, *v134, *v138, *v139, *v142, *v146;
    float v114;
    int64_t v117, v125;
    int32_t v118, v126;
    struct s_1453d8440_36 *v150;
    struct s_1407db790_2 *v151;
    uint8_t local_f8[144];

    v1 = (struct s_1453d8440_32 *)a1->f0x8_64;
    *(uint64_u *)&local_f8[104] = a3;
    v2 = (struct s_1453d8440_33 *)sub_1453d8fb0(v1, 0);
    a2->f0x1850_64 = (uint64_t)v2;
    v3 = (struct s_1453d8440_34 *)sub_1453d8fb0(v1, 8);
    a2->f0x1858_64 = (uint64_t)v3;
    v4 = (struct s_1453d8440_35 *)sub_1453d8fd0(v1->f0x8_64);
    a2->f0x1860_64 = (uint64_t)v4;
    v5 = v2->f0x10_16;
    v6 = v4->f0x10_16;
    if (v3 != NULL) {
        v7 = v3->f0x10_16;
    } else {
        v7 = 0;
    }
    v8 = v5 + 2;
    v9 = a1->f0xa96_8;
    v10 = v8 + v6;
    v11 = v10 + 10;
    a2->f0x19e8_32 = v8;
    a2->f0x19ec_32 = v10;
    a2->f0x19f0_32 = v11;
    *(uint32_u *)&local_f8[64] = v10;
    v12 = v11 - (((uint32_t)a1->f0xa9d_8 >> 2) & 2);
    v13 = v12 + v7;
    a2->f0x19f0_32 = v12;
    *(uint32_u *)&local_f8[40] = v13;
    a2->f0x19f4_32 = v13;
    *(uint64_u *)&local_f8[80] = v8;
    a2->f0x19f8_32 = v10 + 1;
    v14 = sub_1407db570(a1);
    v15 = v14 + 4;
    *(uint64_u *)&local_f8[88] = v5;
    a2->f0x19d8_32 = v14 + 5;
    a2->f0x19dc_32 = v14 + 7;
    *(uint32_u *)&local_f8[68] = v15;
    *(uint64_u *)&local_f8[136] = v14;
    *(uint64_u *)&local_f8[128] = v9;
    *(uint64_u *)&local_f8[120] = v6;
    *(uint64_u *)&local_f8[96] = v7;
    if ((a1->f0xa9d_8 & 2) == 0) {
        a2->f0x19e0_32 = v15;
        a2->f0x19e4_32 = (uint32_t)v14 + 6;
        v16 = 0x100000002;
    } else {
        v16 = 0x200000001;
    }
    a2->f0x19fc_64 = v16;
    v17 = v_eq32x4(xmm1, xmm1);
    v18 = v_add8x16((uint128_t)a1->f0xa84_64, v17);
    v19 = v_eq8x16(v18, v_umax8x16(v18, u128(0x202020202020202, 0x202020202020202)));
    v20 = v19 ^ v17;
    v21 = ~v19 & u128(0x101010101010101, 0x101010101010101);
    *(uint64_u *)&local_f8[48] = v21;
    v22 = (uint8_t)(a1->f0xa8c_8 - 1) < 2;
    *(uint8_t *)&local_f8[56] = v22;
    *(uint8_t *)&local_f8[37] = v22;
    v23 = (uint8_t)(a1->f0xa8d_8 - 1) < 2;
    *(uint8_t *)&local_f8[57] = v23;
    *(uint8_t *)&local_f8[39] = v23;
    v24 = (uint8_t)(a1->f0xa8e_8 - 1) < 2;
    *(uint8_t *)&local_f8[58] = v24;
    *(uint8_t *)&local_f8[38] = v24;
    v25 = (a1->f0xa90_8 == 1) | (a1->f0xa8f_8 == 1);
    v26 = a1->f0xa91_8;
    *(uint32_u *)&local_f8[44] = (uint8_t)(v20 >> 32);
    v27 = (v26 == 1) | v25;
    v28 = v16 >> 32;
    v29 = (uint32_t)v16 & 3;
    *(uint64_u *)&local_f8[112] = v29;
    *(uint64_u *)&local_f8[72] = v28;
    *(uint8_t *)((void *)a2 + v29 + 6660) = 0;
    *(uint8_t *)((void *)a2 + v28 + 6660) = 0;
    v30 = *(uint64_u *)&local_f8[88];
    if ((uint16_t)v30 >= 2) {
        memset((void *)a2 + 6663, (uint32_t)v21, (uint32_t)(v30 - 1));
    }
    v31 = v27 | (uint8_t)v20;
    v32 = (uint8_t)(v20 >> 8) | *(uint8_t *)&local_f8[44];
    v33 = (uint8_t)(v20 >> 16) | (uint8_t)(v20 >> 24);
    v34 = *(uint64_u *)&local_f8[120];
    v35 = (uint32_t)v34 == 0;
    if (!v35) {
        memset((void *)a2 + *(uint64_u *)&local_f8[80] + 6660, (uint8_t)(v20 >> 8) & 1, (uint32_t)v34);
    }
    v36 = v32 | *(uint8_t *)&local_f8[37];
    v37 = *(uint32_u *)&local_f8[64];
    v38 = v31 | v33;
    if (v37 >= v12) {
        v39 = v37;
    } else {
        v39 = v37;
        do {
            *(uint8_t *)((void *)a2 + v39 + 6660) = *(uint8_t *)(local_f8 + *(uint8_t *)((void *)a1 + v39 + 2484) + 48);
            v39 = v39 + 1;
        } while (v12 != v39);
    }
    v40 = v38 | v36;
    v41 = *(uint8_t *)&local_f8[39] | *(uint8_t *)&local_f8[38];
    v42 = *(uint64_u *)&local_f8[136];
    v43 = *(uint64_u *)&local_f8[128];
    v44 = *(uint64_u *)&local_f8[88];
    if ((a1->f0xa9d_8 & 2) == 0) {
        v45 = *(uint64_u *)&local_f8[96];
        if (v45 != 0) {
            v46 = *(uint32_u *)&local_f8[44];
            memset((void *)a2 + v12 + 6660, ((uint64_t)v46 & 0xffffffffffffff00) | ((uint8_t)v46 & 1), v45);
            v39 = __clobbered_rcx;
        }
        v47 = *(uint64_u *)&local_f8[72];
        if (*(uint32_u *)&local_f8[40] < (uint32_t)v43) {
            v48 = *(uint32_u *)&local_f8[40];
            do {
                v49 = *(uint8_t *)(local_f8 + *(uint8_t *)((void *)a1 + v48 + 2484) + 48);
                *(uint8_t *)((void *)a2 + v48 + 6660) = v49;
                v48 = v48 + 1;
            } while (v43 != v48);
            v39 = v49;
        }
    } else {
        v47 = *(uint64_u *)&local_f8[72];
    }
    v50 = a1->f0xa9d_8;
    v51 = v50;
    v52 = v40 | v41;
    if ((v50 & 8) == 0 && (a1->f0x5fd_8 & 0x40) != 0) {
        *(uint8_t *)((void *)a2 + (uint32_t)v42 + 6660) = 1;
        v51 = a1->f0xa9d_8;
        v52 = 1;
    }
    v53 = v42 + 2;
    if ((v51 & 8) == 0 && (int8_t)a1->f0x5fd_8 < 0) {
        *(uint8_t *)((void *)a2 + v53 + 6660) = 1;
        v52 = 1;
    }
    v54 = (void *)a2 + (*(uint64_u *)&local_f8[112] << 3);
    *(uint32_u *)(v54 + 6264) = a1->f0xa80_8;
    *(uint32_u *)(v54 + 6268) = a1->f0xa81_8;
    v55 = (void *)a2 + (v47 << 3);
    *(uint32_u *)(v55 + 6264) = a1->f0xa7e_8;
    *(uint32_u *)(v55 + 6268) = a1->f0xa7f_8;
    v56 = (uint16_t)v44 < 2;
    if (v56) {
        v57 = *(uint64_u *)&local_f8[80];
    } else {
        v58 = (uint64_t)(uint32_t)v44 - 1;
        v59 = 0;
        do {
            v60 = (void *)a2 + (v59 << 3);
            *(uint32_u *)(v60 + 6288) = a1->f0xa7e_8;
            *(uint32_u *)(v60 + 6292) = a1->f0xa7f_8;
            v59 = v59 + 1;
        } while (v58 != v59);
        v57 = a2->f0x19e8_32;
    }
    if (v57 < (uint32_t)v43) {
        v61 = v57;
        do {
            v62 = (void *)a1 + ((uint64_t)*(uint8_t *)((void *)a1 + v61 + 2424) << 1);
            v63 = (void *)a2 + (v61 << 3);
            *(uint32_u *)(v63 + 6264) = *(uint8_t *)(v62 + 2668);
            *(uint32_u *)(v63 + 6268) = *(uint8_t *)(v62 + 2669);
            v61 = v61 + 1;
        } while (v43 != v61);
    }
    v64 = a1->f0x738_32;
    *(uint128_t *)((void *)a2 + 5760) = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
    v65 = a1->f0x73c_32;
    *(uint128_t *)((void *)a2 + 5776) = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
    v66 = a1->f0x748_32;
    *(uint128_t *)((void *)a2 + 5792) = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
    v67 = a1->f0x74c_32;
    *(uint128_t *)((void *)a2 + 5808) = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
    v68 = a1->f0x730_32;
    *(uint128_t *)((void *)a2 + 5824) = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
    v69 = a1->f0x734_32;
    *(uint128_t *)((void *)a2 + 5840) = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
    v70 = a1->f0x7c4_32;
    v71 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v72 = v_fround_rdn32x4(v71);
    v73 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v72, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v71, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
    v74 = v_fmul32x4(v73, v73);
    v75 = v_fmuladd32x4(v74, v_fmuladd32x4(v74, v_fmuladd32x4(v74, v_fmuladd32x4(v74, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v76 = a1->f0x704_32;
    v77 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v72) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v73), v75, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v75, v73)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v78 = (uint128_t)as_u32(a1->f0x7b4_f32 - a1->f0x704_f32);
    *(uint128_t *)((void *)a2 + ((int64_t)(int32_t)a2->f0x19fc_32 << 4) + 1408) = v_fmuladd32x4(v77, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_shuffle32x4(v76, v76, 0, 0, 0, 0));
    *(uint128_t *)((void *)a2 + ((int64_t)(int32_t)a2->f0x19fc_32 << 4) + 2272) = u128(0x3f8000003f800000, 0x3f8000003f800000);
    v79 = a1->f0x7a0_32;
    *(uint128_t *)((void *)a2 + ((int64_t)(int32_t)a2->f0x19fc_32 << 4) + 3136) = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
    v80 = a1->f0x740_32;
    v81 = (uint128_t)as_u32(a1->f0x7bc_f32 - a1->f0x740_f32);
    *(uint128_t *)((void *)a2 + 5728) = v_fmuladd32x4(v77, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_shuffle32x4(v80, v80, 0, 0, 0, 0));
    v82 = a1->f0x744_32;
    v83 = (uint128_t)as_u32(a1->f0x7c0_f32 - a1->f0x744_f32);
    *(uint128_t *)((void *)a2 + 5744) = v_fmuladd32x4(v77, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_shuffle32x4(v82, v82, 0, 0, 0, 0));
    v84 = a1->f0x708_32;
    v85 = (uint128_t)as_u32(a1->f0x7b8_f32 - a1->f0x708_f32);
    v86 = a1->f0x79c_32;
    v87 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
    *(uint128_t *)((void *)a2 + ((int64_t)(int32_t)a2->f0x1a00_32 << 4) + 1408) = 0;
    *(uint128_t *)((void *)a2 + ((int64_t)(int32_t)a2->f0x1a00_32 << 4) + 2272) = u128(0x3f8000003f800000, 0x3f8000003f800000);
    v88 = v_fmuladd32x4(v77, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_shuffle32x4(v84, v84, 0, 0, 0, 0));
    *(uint128_t *)((void *)a2 + ((int64_t)(int32_t)a2->f0x1a00_32 << 4) + 3136) = v87;
    v89 = (a1->f0xa9d_8 & 2) == 0;
    if (!v56) {
        v90 = v44 - 1;
        v91 = (uint128_t)as_u32((float)(int64_t)(uint64_t)(((uint32_t)v89 | 0xfffffffe) + (uint32_t)v44));
        v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
        v93 = rcpps(v92);
        v94 = 0;
        v95 = (void *)a2 + 1456;
        do {
            if (*(uint8_t *)((void *)a2 + v94 + 6663) == 0 && (a1->f0x5fc_8 & 4) != 0) {
                v96 = (uint128_t)as_u32((float)(int64_t)(uint64_t)(uint32_t)(v94 + 1));
                v97 = v_fmul32x4(v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v92, v93, u128(0xbf800000bf800000, 0xbf800000bf800000))), v93, v93), v_shuffle32x4(v96, v96, 0, 0, 0, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v88);
            } else {
                v97 = v88;
            }
            *(uint128_t *)v95 = v97;
            *(uint64_u *)(v95 + 864) = 0x3f8000003f800000;
            *(uint64_u *)(v95 + 872) = 0x3f8000003f800000;
            *(uint128_t *)(v95 + 1728) = v87;
            v94 = v94 + 1;
            v95 = v95 + 16;
        } while (v90 != v94);
    }
    v98 = (void *)a2 + 2272;
    v99 = (void *)a2 + 3136;
    if (!v35) {
        v100 = a1->f0x758_32;
        v101 = a1->f0x778_32;
        v102 = 0;
        do {
            v103 = v102 + 1;
            v104 = (int64_t)(int32_t)(a2->f0x19e8_32 + v102) << 4;
            *(uint128_t *)(v98 + v104) = v_shuffle32x4(v100, v100, 0, 0, 0, 0);
            *(uint128_t *)(v99 + v104) = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
            v102 = v103;
        } while ((uint32_t)v34 != v102);
    }
    v105 = *(uint8_t *)&local_f8[48];
    v106 = *(uint8_t *)&local_f8[49];
    v107 = (void *)a2 + 1408;
    if (v105 != v106) {
        if (((~v105 | v106) & 1) != 0) {
            if (!v35) {
                v108 = a1->f0x70c_32;
                v109 = 0;
                do {
                    v110 = v109 + 1;
                    *(uint128_t *)(v107 + ((int64_t)(int32_t)(a2->f0x19e8_32 + v109) << 4)) = v_shuffle32x4(v108, v108, 0, 0, 0, 0);
                    v109 = v110;
                } while ((uint32_t)v34 != v109);
            }
        } else if (!v35) {
            v111 = a1->f0x70c_32;
            v112 = (uint128_t)as_u32((float)(int32_t)(v34 + 1));
            v113 = v_shuffle32x4(v112, v112, 0, 0, 0, 0);
            v114 = as_f32((uint32_t)*(uint128_u *)&a1->f0x70c_32);
            v115 = rcpps(v113);
            v116 = v_fmuladd32x4(v_fmuladd32x4(v115, v113 ^ u128(0x8000000080000000, 0x8000000080000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v115, v115);
            v117 = 0;
            do {
                v118 = a2->f0x19e8_32 + (uint32_t)v117;
                if ((a1->f0x5fc_8 & 2) == 0) {
                    *(uint128_t *)(v107 + ((int64_t)v118 << 4)) = v_shuffle32x4(v111, v111, 0, 0, 0, 0);
                    v117 = (uint32_t)v117 + 1;
                } else {
                    v117 = (uint32_t)v117 + 1;
                    v119 = (uint128_t)as_u32((float)v117 * v114);
                    *(uint128_t *)(v107 + ((int64_t)v118 << 4)) = v_fmul32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v116);
                }
            } while ((uint32_t)v117 != (uint32_t)v34);
        }
    } else if (!v35) {
        v120 = (uint128_t)as_u32((float)(int32_t)(v34 + 1));
        v121 = v_shuffle32x4(v120, v120, 0, 0, 0, 0);
        v122 = a1->f0x70c_32;
        v123 = rcpps(v121);
        v124 = v_fsub32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), v88);
        v125 = 0;
        do {
            v126 = a2->f0x19e8_32 + (uint32_t)v125;
            if (*(uint8_t *)((void *)a2 + (uint32_t)v126 + 6660) == 0 && (a1->f0x5fc_8 & 2) != 0) {
                v125 = (uint32_t)v125 + 1;
                v127 = (uint128_t)as_u32((float)v125);
                *(uint128_t *)(v107 + ((int64_t)v126 << 4)) = v_fmuladd32x4(v_fneg32x4(v124), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v123, v121, u128(0xbf800000bf800000, 0xbf800000bf800000)), v123, v_fneg32x4(v123)), v_shuffle32x4(v127, v127, 0, 0, 0, 0)), v88);
            } else {
                *(uint128_t *)(v107 + ((int64_t)v126 << 4)) = v_fmuladd32x4(v124, u128(0x3f0000003f000000, 0x3f0000003f000000), v88);
                v125 = (uint32_t)v125 + 1;
            }
        } while ((uint32_t)v125 != (uint32_t)v34);
    }
    v128 = a2->f0x19ec_32;
    v129 = a2->f0x19f0_32;
    for (;;) {
        if ((uint32_t)v128 >= v129) break;
        v130 = (void *)a1 + v128;
        v131 = *(uint8_t *)(v130 + 2424);
        v132 = *(uint32_u *)((void *)a1 + ((uint64_t)*(uint8_t *)(v130 + 2364) << 2) + 1796);
        v133 = (int64_t)(int32_t)v128 << 4;
        *(uint128_t *)(v107 + v133) = v_shuffle32x4(v132, v132, 0, 0, 0, 0);
        v134 = (void *)a1 + (v131 << 2);
        v135 = *(uint32_u *)(v134 + 1880);
        *(uint128_t *)(v98 + v133) = v_shuffle32x4(v135, v135, 0, 0, 0, 0);
        v136 = *(uint32_u *)(v134 + 1912);
        *(uint128_t *)(v99 + v133) = v_shuffle32x4(v136, v136, 0, 0, 0, 0);
        v128 = v128 + 1;
        v129 = a2->f0x19f0_32;
    }
    if (v129 < (uint32_t)v43) {
        v137 = v129;
        v138 = (void *)a2 + (v137 << 4) + 3136;
        for (;;) {
            v139 = (void *)a1 + v137;
            v140 = *(uint8_t *)(v139 + 2424);
            v137 = v137 + 1;
            v141 = *(uint32_u *)((void *)a1 + ((uint64_t)*(uint8_t *)(v139 + 2364) << 2) + 1796);
            *(uint128_t *)(v138 - 1728) = v_shuffle32x4(v141, v141, 0, 0, 0, 0);
            v142 = (void *)a1 + (v140 << 2);
            v143 = *(uint32_u *)(v142 + 1880);
            *(uint128_t *)(v138 - 864) = v_shuffle32x4(v143, v143, 0, 0, 0, 0);
            v144 = *(uint32_u *)(v142 + 1912);
            *(uint128_t *)v138 = v_shuffle32x4(v144, v144, 0, 0, 0, 0);
            v138 = v138 + 16;
            if ((uint32_t)v43 == v137) break;
        }
    }
    v145 = (int32_t)v42;
    if ((a1->f0xa9d_8 & 8) == 0) {
        v146 = v98 + ((int64_t)(int32_t)v53 << 4);
        *(uint128_t *)v146 = 0;
        *(uint128_t *)(v98 + (v145 << 4)) = *(uint128_t *)v146;
    }
    v147 = *(int32_u *)&local_f8[68];
    v148 = (v145 << 4) + (uint64_t)v98 + 96;
    *(uint128_t *)v148 = 0;
    *(uint128_t *)(v98 + (v147 << 4)) = *(uint128_t *)v148;
    v149 = a1->f0x7a4_32;
    *(uint128_t *)((void *)a2 + 5872) = v_shuffle32x4(v149, v149, 0, 0, 0, 0);
    if ((v52 & 1) == 0) {
        *(uint64_u *)((void *)a2 + 5856) = 0;
        *(uint64_u *)((void *)a2 + 5864) = 0x3f80000000000000;
    } else {
        sub_1453d8ff0(a1, a2);
        if ((a1->f0x6c0_64 | a1->f0x6d0_64) == 0) {
            sub_1407dbb20(a1, *(uint64_u *)&local_f8[104]);
        }
    }
    v150 = (struct s_1453d8440_36 *)sub_1450278b0(a1);
    if (v150 != NULL && (v150->f0x22c_8 & 1) != 0) {
        v151 = (struct s_1407db790_2 *)a1->f0x6e0_64;
        if (v151 != NULL) {
            sub_1407db790(a1, a2, v151);
        }
        sub_1407db790(a1, a2, v150);
    }
    if ((int8_t)a1->f0xa9d_8 < 0 || (a1->f0x5fe_8 & 2) != 0) {
        sub_1407db5f0(a1, a2); return;
    }
    return;
}
