#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e3fca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400ea130.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"
#include "americas/src/sub_story/game/peds/peds_140acd4e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3d20.h"
#include "americas/src/sub_story/game/renderer/renderer_140fac740.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/network/network_1417e1280.h"
#include "americas/src/sub_story/game/network/network_1417e1430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe3520.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14515d8c0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_142e3fca0(struct s_142e3fca0_0 *a1)
{
    uint64_t v1, v2, v6;
    uint32_t v3, v4, v5, v8;
    uint8_t v7;
    uint8_t local_14;
    uint8_t local_13;
    uint8_t local_12;
    uint8_t local_11;

    v1 = sub_142e41380(a1, (void *)a1 + 24, &local_11);
    v2 = sub_142e41380(a1, (void *)a1 + 64, &local_12);
    a1->f0xc_32 = 0;
    if (((uint8_t)v1 & (uint8_t)v2) != 1) {
        if (((uint8_t)v1 | (uint8_t)v2) == 1) {
            v3 = 4;
            a1->f0xc_32 = v3;
        }
    } else if (local_12 != 0) {
        v4 = 16;
        a1->f0xc_32 = v4;
    } else {
        if (local_11 != 1) {
            v5 = 1;
        } else {
            v5 = 16;
        }
        a1->f0xc_32 = v5;
    }
    v6 = sub_142e41380(a1, (void *)a1 + 104, &local_13);
    v7 = (uint8_t)sub_142e41380(a1, (void *)a1 + 144, &local_14);
    if (((uint8_t)v6 & v7) != 1) {
        if (((uint8_t)v6 | v7) != 1) {
            return;
        }
        v8 = 8;
    } else {
        if (local_14 == 0) {
            if (local_13 != 1) {
                v8 = 2;
                a1->f0xc_32 = a1->f0xc_32 | v8;
                return;
            }
        }
        v8 = 32;
    }
    a1->f0xc_32 = a1->f0xc_32 | v8;
    return;
}

void sub_142e3fd70(struct s_142e3fd70_0 *a1)
{
    struct s_142e3fd70_32 *v1;
    uint128_t v2, v5, v6, v8, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v51,
        v52, v53, v54, v55, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v99, v100, v101, v102, v103, v104, v105, v126, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v140, v141, v142, v163, v164, v165, v166, v167, v172, v173, v174;
    float v3;
    uint32_t v4, v11, v25, v59, v109, v146, v178;
    struct s_142e3fd70_33 *v7;
    int64_t v9;
    struct s_142e3fd70_34 *v10;
    uint64_t v12, v48, v49, v50, v56, v57, v58, v60, v66, v67, v68, v69, v71, v75, v96, v97, v98, v106,
        v107, v108, v110, v116, v117, v118, v119, v121, v125, v137, v138, v139, v143, v144, v145, v147,
        v153, v154, v155, v156, v158, v162, v169, v170, v171, v175, v176, v177, v179, v185, v186, v187,
        v188, v190, v194;
    struct s_142e3fd70_36 *v47, *v65, *v72, *v74;
    v256_t v61, v62, v63, v111, v112, v113, v148, v149, v150, v180, v181, v182;
    void *v64, *v73, *v114, *v123, *v151, *v160, *v183, *v192;
    uint16_t v70, v120, v157, v189;
    struct s_142e3fd70_39 *v95, *v115, *v122, *v124;
    struct s_142e3fd70_42 *v136, *v152, *v159, *v161;
    struct s_142e3fd70_45 *v168, *v184, *v191, *v193;
    uint32_t local_10dc;
    uint8_t local_10d8[32];
    uint8_t local_10ac[52];
    uint8_t local_1078[160];
    uint128_t local_fd8;
    uint128_t local_fc8;
    uint128_t local_fb8;
    uint128_t local_fa8;
    uint128_t local_f98;
    uint128_t local_f88;
    uint128_t local_f78;
    uint128_t local_f68;
    uint128_t local_f58;
    uint128_t local_f48;
    uint128_t local_f38;
    uint8_t local_f28[28];
    uint8_t local_f08[40];
    uint8_t local_ee0[1133];
    uint8_t local_a68[272];
    uint8_t local_958[40];
    uint8_t local_930[1133];
    uint8_t local_4b8[400];
    uint8_t local_328[572];

    __chkstk();
    v1 = (struct s_142e3fd70_32 *)sub_144dd0bd0(a1->f0x0_32);
    VCALL(v1, 138)(v1, &local_fc8, 0);
    VCALL(v1, 138)(v1, &local_fd8, 1);
    VCALL(v1, 142)(v1, &local_f38, 0);
    VCALL(v1, 143)(v1, local_1078, 0);
    v2 = *(uint128_t *)((void *)v1 + 96);
    class_1462e6510__vf70((struct class_1462e6510 *)v1, local_f28);
    v3 = *(float_u *)&local_f28[24] - *(float_u *)&local_f28[8];
    sub_144fe3300(v1, &local_10dc, local_10ac);
    v4 = v1->f0x9c_32;
    ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(v4, v1->f0xfa_8,   &v5);
    v6 = local_f38;
    v7 = (struct s_142e3fd70_33 *)sub_14515d910(v4);
    if (v7 == NULL) {
        v8 = 0xff7fffff;
    } else if ((int32_t)v7->f0x94_32 < 1) {
        v8 = 0xff7fffff;
    } else {
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v7->f0x98_64 + (v9 << 3));
            if (v10 == NULL) goto continue_b7;
            if ((uint8_t)sub_144fbcfc0(v10->f0xa0_32, v10->f0x110_64, 0) == 0) goto continue_b7;
            v11 = v10->f0x118_32;
            v12 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v11 << 4);
            if (*(uint16_u *)(v12 + 8) != (uint16_t)(v11 >> 16) || *(uint64_u *)v12 == 0) {
                v13 = *(uint128_t *)((void *)v10 + 240);
                sub_14051b850(v10, local_958);
                v8 = *(uint32_u *)&local_958[8];
                v6 = v_shuffle32x4(v6, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v13, v13, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 2, 4, 7), 0x3f80000000000000)), 0, 1, 6, 3);
                goto L_b10;
            }
        continue_b7:
            v9 = v9 + 1;
        } while (v9 < (int32_t)v7->f0x94_32);
        v8 = 0xff7fffff;
    }
L_b10:
    v14 = local_10dc;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = (uint128_t)as_u32(v3 * 0.5f);
    *(uint128_t *)&local_1078[112] = v8;
    v17 = v_fmul32x4(v15, *(uint128_u *)local_1078);
    *(uint128_t *)&local_1078[96] = v15;
    v18 = (uint128_t)as_u32(v3 * -0.25f);
    v19 = v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v2);
    v20 = v_fadd32x4(v19, local_fc8);
    *(uint128_t *)&local_1078[80] = v19;
    v21 = v_fsub32x4(v20, v17);
    v22 = v_fadd32x4(v20, v17);
    if (as_f32((uint32_t)v8) > as_f32((uint32_t)v_shuffle64x2(v21, v21, 1, 2))) {
        v21 = v_shuffle32x4(v21, v8, 0, 1, 4, 3);
        v22 = v_shuffle32x4(v22, v8, 0, 1, 4, 3);
    }
    v23 = (uint32_t)v5;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    *(uint128_t *)&local_1078[64] = v5;
    *(uint128_t *)local_10d8 = v21;
    *(uint128_t *)&local_10d8[16] = v22;
    *(uint128_t *)&local_1078[128] = v6;
    *(uint128_t *)&local_1078[48] = v24;
    v25 = a1->f0x30_32;
    *(uint64_u *)&local_1078[32] = 0x3f0000003f000000;
    *(uint64_u *)&local_1078[40] = 0x3f0000003f000000;
    v26 = (uint128_t)as_u32(as_f32((uint32_t)v5) * 0.63661975f);
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = v_ftosi_rtz32x4(v_fadd32x4(v27, (v27 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v29 = v_sitof32x4(v28);
    v30 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v29, v_fmuladd32x4(v29, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v24));
    v31 = v_fmul32x4(v30, v30);
    v32 = v_fmuladd32x4(v_fmul32x4(v31, v30), v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v30);
    v33 = v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint64_u *)&local_1078[16] = 0x100000001;
    *(uint64_u *)&local_1078[24] = 0x100000001;
    v34 = v28 & u128(0x100000001, 0x100000001);
    v35 = v_select32x4(v_eq32x4(v34, 0), v32, v33);
    v36 = v_select32x4(v_sub32x4(0, v34), v32, v33);
    v37 = v_eq32x4(v28 & u128(0x200000002, 0x200000002), 0);
    v38 = v_select32x4(v37, v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000));
    v39 = v_fmul32x4(v6, u128(0x3fc000003fc00000, 0x3fc000003fc00000));
    v40 = v_shuffle32x4(v16, v16, -1, -1, 4, -1);
    *(uint128_t *)&local_10ac[20] = v38;
    v41 = v_fmul32x4(v39, v38);
    v42 = v_select32x4(v_eq32x4(v_sub32x4(v28, v_eq32x4(v37, v37)) & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000));
    v43 = v_fmul32x4(v39, v42);
    *(uint128_t *)&local_10ac[4] = v42;
    v44 = v_shuffle32x4(v43, v43, 1, 0, 7, 7);
    v45 = v_fadd32x4(v41, v44);
    v46 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v44, v41), v45, 0, 4, 1, 5), v_shuffle32x4(v39, v45, 2, 1, 5, 7), 2, 1, 4, 6);
    sub_144e71130(v25);
    a1->f0x36_16 = 0;
    a1->f0x38_32 = 0;
    v47 = (struct s_142e3fd70_36 *)a1->f0x18_64;
    if (v47 != NULL) {
        memset(v47, 0, (uint32_t)a1->f0x34_16 << 6);
        if (a1->f0x34_16 != 0) {
            v48 = 0;
            v49 = 42;
            do {
                v48 = v48 + 1;
                v50 = a1->f0x18_64 + v49;
                *(uint64_u *)(v50 - 10) = 0xffffffff00000000;
                *(uint8_t *)v50 = 0;
                *(uint16_u *)(v50 - 2) = 0xffff;
                v49 = v49 + 64;
            } while (v48 < a1->f0x34_16);
        }
    }
    v51 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
    *(uint128_t *)&local_10ac[36] = v40;
    v52 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
    *(uint128_t *)&local_1078[144] = v51;
    v53 = v_fmuladd32x4(v_fneg32x4(v52), v_shuffle32x4(v46, v46, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 1, 2, 4, 7), v51));
    v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    if (!(0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))))) {
        *(uint32_u *)&local_4b8[368] = 0;
        *(uint128_u *)&local_4b8[376] = 0;
        *(ptr_u *)&local_4b8[392] = local_328;
        *(uint32_u *)&local_4b8[384] = 6;
        *(uint64_u *)&local_328[48] = 128;
        *(uint32_u *)&local_328[568] = 0;
        sub_14086ba80(local_f08);
        if (*(uint8_t *)(*(uint64_u *)local_f08 + 30) != 3) {
            v56 = (uint64_t)local_958;
            v57 = (uint64_t)local_f08;
            v58 = 1456;
        } else {
            v59 = *(uint32_u *)&local_f08[36];
            *(v256_u *)local_958 = *(v256_u *)local_f08;
            *(uint64_u *)&local_958[32] = 256;
            if (v59 != 0) {
                v60 = (uint64_t)v59 << 2;
                if (v59 >= 257) {
                    *(uint32_u *)&local_958[32] = v59;
                }
                memcpy(local_930, local_ee0, v60);
                *(uint32_u *)&local_958[36] = v59;
            }
            v61 = *(v256_u *)&local_ee0[1024];
            v62 = *(v256_u *)&local_ee0[1056];
            v63 = *(v256_u *)&local_ee0[1088];
            *(v256_u *)&local_930[1101] = *(v256_u *)&local_ee0[1101];
            *(v256_u *)&local_930[1088] = v63;
            *(v256_u *)&local_930[1056] = v62;
            *(v256_u *)&local_930[1024] = v61;
            v56 = (uint64_t)local_4b8;
            v57 = (uint64_t)local_a68;
            v58 = 272;
        }
        memcpy(v56, v57, v58);
        *(ptr_u *)local_958 = local_4b8;
        v64 = (void *)sub_144febb80(local_958);
        local_f58 = *(uint128_t *)&local_10ac[36];
        local_f48 = v46;
        sub_14086bb70(v64, local_10d8, &local_f48, &local_f58);
        *(uint64_u *)&local_930[1096] = 8260;
        *(uint64_u *)&local_930[1112] = 0x40000;
        sub_140acd4e0(local_958, v1->f0x38_64);
        *(ptr_u *)&local_4b8[376] = (void *)a1 + 24;
        if (a1->f0x38_32 == 3) {
            sub_144e71130(a1->f0x30_32);
            a1->f0x36_16 = 0;
            a1->f0x38_32 = 0;
            v65 = (struct s_142e3fd70_36 *)a1->f0x18_64;
            if (v65 == NULL) goto L_b92;
            memset(v65, 0, (uint32_t)a1->f0x34_16 << 6);
            if (a1->f0x34_16 != 0) {
                v66 = 0;
                v67 = 42;
                do {
                    v66 = v66 + 1;
                    v68 = a1->f0x18_64 + v67;
                    *(uint64_u *)(v68 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v68 = 0;
                    *(uint16_u *)(v68 - 2) = 0xffff;
                    v67 = v67 + 64;
                } while (v66 < a1->f0x34_16);
            }
        }
        v69 = a1->f0x18_64;
        if (v69 == 0) {
        L_b92:
            sub_144ec6720();
            v70 = a1->f0x34_16;
            v71 = (uint32_t)v70 << 6;
            v72 = (struct s_142e3fd70_36 *)sub_144f97130(v71);
            if (v70 != 0 && v72 != NULL) {
                v73 = (void *)v72 + v71;
                v74 = v72;
                do {
                    *(v256_u *)((void *)v74 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v74 = v256(0, 0, 0, 0);
                    v74->f0x20_64 = 0xffffffff00000000;
                    v74->f0x28_16 = 0xffff;
                    v74 = (void *)v74 + 64;
                } while (v74 != v73);
            }
            a1->f0x18_64 = (uint64_t)v72;
            sub_144ec6670();
            a1->f0x3c_8 = 1;
            v69 = a1->f0x18_64;
        }
        sub_144f65500(*(uint64_u *)local_958, v69, a1->f0x34_16, 0);
        *(ptr_u *)(*(uint64_u *)local_958 + 16) = (void *)a1 + 24;
        *(uint64_u *)local_f08 = 0;
        *(ptr_u *)&local_f08[8] = (void *)sub_1417e13b0;
        sub_1451ae490(local_958, local_f08);
        sub_1400d0610(local_958, 1);
        *(uint64_u *)&local_328[48] = 128;
        *(uint32_u *)&local_4b8[388] = 0;
        v75 = *(uint64_u *)&local_4b8[392];
        if ((uint64_t)local_328 != v75 && v75 != 0) {
            sub_144d9c130(v75);
        }
        *(uint32_u *)&local_4b8[384] = 6;
        *(uint64_u *)&local_4b8[392] = 0;
        sub_144f67c80(local_958);
    }
    v76 = (uint128_t)as_u32(as_f32((uint32_t)*(uint128_t *)&local_1078[64]) * -0.63661975f);
    v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
    v78 = v_ftosi_rtz32x4(v_fadd32x4(v77, (v77 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_1078[32]));
    v79 = v_sitof32x4(v78);
    v80 = v_fmuladd32x4(v79, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v79), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), *(uint128_u *)&local_1078[48])));
    v81 = v52 ^ u128(0x8000000080000000, 0x8000000080000000);
    v82 = v_fmul32x4(v80, v80);
    v83 = v_fmuladd32x4(v82, v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v84 = v_fmuladd32x4(v_fmul32x4(v80, v82), v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v80);
    v85 = v78 & *(uint128_u *)&local_1078[16];
    v86 = v_select32x4(v_eq32x4(v85, 0), v84, v83);
    v87 = v_select32x4(v_sub32x4(0, v85), v84, v83);
    v88 = v_select32x4(v_eq32x4(v78 & u128(0x200000002, 0x200000002), 0), v86, v86 ^ u128(0x8000000080000000, 0x8000000080000000));
    v89 = v_select32x4(v_eq32x4(v_sub32x4(v78, v_eq32x4(v86, v86)) & u128(0x200000002, 0x200000002), 0), v87, v87 ^ u128(0x8000000080000000, 0x8000000080000000));
    v90 = v_fmul32x4(v88, v39);
    v91 = v_fmul32x4(v89, v39);
    v92 = v_shuffle32x4(v91, v91, 1, 0, 7, 7);
    v93 = v_fadd32x4(v90, v92);
    v94 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v92, v90), v93, 0, 4, 1, 5), v_shuffle32x4(v39, v93, 2, 1, 5, 7), 2, 1, 4, 6);
    sub_144e71130(a1->f0x58_32);
    a1->f0x5e_16 = 0;
    a1->f0x60_32 = 0;
    v95 = (struct s_142e3fd70_39 *)a1->f0x40_64;
    if (v95 != NULL) {
        memset(v95, 0, (uint32_t)a1->f0x5c_16 << 6);
        if (a1->f0x5c_16 != 0) {
            v96 = 0;
            v97 = 42;
            do {
                v96 = v96 + 1;
                v98 = a1->f0x40_64 + v97;
                *(uint64_u *)(v98 - 10) = 0xffffffff00000000;
                *(uint8_t *)v98 = 0;
                *(uint16_u *)(v98 - 2) = 0xffff;
                v97 = v97 + 64;
            } while (v96 < a1->f0x5c_16);
        }
    }
    v99 = *(uint128_t *)&local_1078[144];
    v100 = *(uint128_t *)&local_10ac[36];
    v101 = *(uint128_t *)&local_1078[112];
    v102 = v_fmuladd32x4(v81, v_shuffle32x4(v94, v94, 2, 0, 5, 7), v_fmul32x4(v99, v_shuffle32x4(v94, v94, 1, 2, 4, 7)));
    v103 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
    v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
    v105 = *(uint128_t *)&local_1078[128];
    if (!(0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7))))) {
        *(uint32_u *)&local_4b8[368] = 0;
        *(uint128_u *)&local_4b8[376] = 0;
        *(ptr_u *)&local_4b8[392] = local_328;
        *(uint32_u *)&local_4b8[384] = 6;
        *(uint64_u *)&local_328[48] = 128;
        *(uint32_u *)&local_328[568] = 0;
        sub_14086ba80(local_f08);
        if (*(uint8_t *)(*(uint64_u *)local_f08 + 30) != 3) {
            v106 = (uint64_t)local_958;
            v107 = (uint64_t)local_f08;
            v108 = 1456;
        } else {
            v109 = *(uint32_u *)&local_f08[36];
            *(v256_u *)local_958 = *(v256_u *)local_f08;
            *(uint64_u *)&local_958[32] = 256;
            if (v109 != 0) {
                v110 = (uint64_t)v109 << 2;
                if (v109 >= 257) {
                    *(uint32_u *)&local_958[32] = v109;
                }
                memcpy(local_930, local_ee0, v110);
                *(uint32_u *)&local_958[36] = v109;
            }
            v111 = *(v256_u *)&local_ee0[1024];
            v112 = *(v256_u *)&local_ee0[1056];
            v113 = *(v256_u *)&local_ee0[1088];
            *(v256_u *)&local_930[1101] = *(v256_u *)&local_ee0[1101];
            *(v256_u *)&local_930[1088] = v113;
            *(v256_u *)&local_930[1056] = v112;
            *(v256_u *)&local_930[1024] = v111;
            v106 = (uint64_t)local_4b8;
            v107 = (uint64_t)local_a68;
            v108 = 272;
        }
        memcpy(v106, v107, v108);
        *(ptr_u *)local_958 = local_4b8;
        v114 = (void *)sub_144febb80(local_958);
        local_f78 = v100;
        local_f68 = v94;
        sub_14086bb70(v114, local_10d8, &local_f68, &local_f78);
        *(uint64_u *)&local_930[1096] = 8260;
        *(uint64_u *)&local_930[1112] = 0x40000;
        sub_140acd4e0(local_958, v1->f0x38_64);
        *(ptr_u *)&local_4b8[376] = (void *)a1 + 64;
        if (a1->f0x60_32 == 3) {
            sub_144e71130(a1->f0x58_32);
            a1->f0x5e_16 = 0;
            a1->f0x60_32 = 0;
            v115 = (struct s_142e3fd70_39 *)a1->f0x40_64;
            if (v115 == NULL) goto L_b102;
            memset(v115, 0, (uint32_t)a1->f0x5c_16 << 6);
            if (a1->f0x5c_16 != 0) {
                v116 = 0;
                v117 = 42;
                do {
                    v116 = v116 + 1;
                    v118 = a1->f0x40_64 + v117;
                    *(uint64_u *)(v118 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v118 = 0;
                    *(uint16_u *)(v118 - 2) = 0xffff;
                    v117 = v117 + 64;
                } while (v116 < a1->f0x5c_16);
            }
        }
        v119 = a1->f0x40_64;
        if (v119 == 0) {
        L_b102:
            sub_144ec6720();
            v120 = a1->f0x5c_16;
            v121 = (uint32_t)v120 << 6;
            v122 = (struct s_142e3fd70_39 *)sub_144f97130(v121);
            if (v120 != 0 && v122 != NULL) {
                v123 = (void *)v122 + v121;
                v124 = v122;
                do {
                    *(v256_u *)((void *)v124 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v124 = v256(0, 0, 0, 0);
                    v124->f0x20_64 = 0xffffffff00000000;
                    v124->f0x28_16 = 0xffff;
                    v124 = (void *)v124 + 64;
                } while (v124 != v123);
            }
            a1->f0x40_64 = (uint64_t)v122;
            sub_144ec6670();
            a1->f0x64_8 = 1;
            v119 = a1->f0x40_64;
        }
        sub_144f65500(*(uint64_u *)local_958, v119, a1->f0x5c_16, 0);
        *(ptr_u *)(*(uint64_u *)local_958 + 16) = (void *)a1 + 64;
        *(uint64_u *)local_f08 = 0;
        *(ptr_u *)&local_f08[8] = (void *)sub_1417e13b0;
        sub_1451ae490(local_958, local_f08);
        sub_1400d0610(local_958, 1);
        *(uint64_u *)&local_328[48] = 128;
        *(uint32_u *)&local_4b8[388] = 0;
        v125 = *(uint64_u *)&local_4b8[392];
        if ((uint64_t)local_328 != v125 && v125 != 0) {
            sub_144d9c130(v125);
        }
        *(uint32_u *)&local_4b8[384] = 6;
        *(uint64_u *)&local_4b8[392] = 0;
        sub_144f67c80(local_958);
    }
    v126 = v_fmul32x4(*(uint128_t *)&local_1078[96], *(uint128_u *)local_1078);
    v127 = v_fadd32x4(*(uint128_t *)&local_1078[80], local_fd8);
    v128 = v_fsub32x4(v127, v126);
    v129 = v_fadd32x4(v127, v126);
    if (as_f32((uint32_t)v101) > as_f32((uint32_t)v_shuffle64x2(v128, v128, 1, 2))) {
        v128 = v_shuffle32x4(v128, v101, 0, 1, 4, 3);
        v129 = v_shuffle32x4(v129, v101, 0, 1, 4, 3);
    }
    *(uint128_t *)local_10d8 = v128;
    *(uint128_t *)&local_10d8[16] = v129;
    v130 = v_fmul32x4(v105, u128(0xbfc00000bfc00000, 0xbfc00000bfc00000));
    v131 = v_fmul32x4(*(uint128_t *)&local_10ac[4], v130);
    v132 = v_fmul32x4(*(uint128_t *)&local_10ac[20], v130);
    v133 = v_shuffle32x4(v131, v131, 1, 0, 7, 7);
    v134 = v_fadd32x4(v132, v133);
    v135 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v133, v132), v134, 0, 4, 1, 5), v_shuffle32x4(v130, v134, 2, 1, 5, 7), 2, 1, 4, 6);
    sub_144e71130(a1->f0x80_32);
    a1->f0x86_16 = 0;
    a1->f0x88_32 = 0;
    v136 = (struct s_142e3fd70_42 *)a1->f0x68_64;
    if (v136 != NULL) {
        memset(v136, 0, (uint32_t)a1->f0x84_16 << 6);
        if (a1->f0x84_16 != 0) {
            v137 = 0;
            v138 = 42;
            do {
                v137 = v137 + 1;
                v139 = a1->f0x68_64 + v138;
                *(uint64_u *)(v139 - 10) = 0xffffffff00000000;
                *(uint8_t *)v139 = 0;
                *(uint16_u *)(v139 - 2) = 0xffff;
                v138 = v138 + 64;
            } while (v137 < a1->f0x84_16);
        }
    }
    v140 = v_fmuladd32x4(v81, v_shuffle32x4(v135, v135, 2, 0, 5, 7), v_fmul32x4(v99, v_shuffle32x4(v135, v135, 1, 2, 4, 7)));
    v141 = v_shuffle32x4(v_fmul32x4(v140, v140), 0, 0, 1, 2, 7);
    v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
    if (!(0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7))))) {
        *(uint32_u *)&local_4b8[368] = 0;
        *(uint128_u *)&local_4b8[376] = 0;
        *(ptr_u *)&local_4b8[392] = local_328;
        *(uint32_u *)&local_4b8[384] = 6;
        *(uint64_u *)&local_328[48] = 128;
        *(uint32_u *)&local_328[568] = 0;
        sub_14086ba80(local_f08);
        if (*(uint8_t *)(*(uint64_u *)local_f08 + 30) != 3) {
            v143 = (uint64_t)local_958;
            v144 = (uint64_t)local_f08;
            v145 = 1456;
        } else {
            v146 = *(uint32_u *)&local_f08[36];
            *(v256_u *)local_958 = *(v256_u *)local_f08;
            *(uint64_u *)&local_958[32] = 256;
            if (v146 != 0) {
                v147 = (uint64_t)v146 << 2;
                if (v146 >= 257) {
                    *(uint32_u *)&local_958[32] = v146;
                }
                memcpy(local_930, local_ee0, v147);
                *(uint32_u *)&local_958[36] = v146;
            }
            v148 = *(v256_u *)&local_ee0[1024];
            v149 = *(v256_u *)&local_ee0[1056];
            v150 = *(v256_u *)&local_ee0[1088];
            *(v256_u *)&local_930[1101] = *(v256_u *)&local_ee0[1101];
            *(v256_u *)&local_930[1088] = v150;
            *(v256_u *)&local_930[1056] = v149;
            *(v256_u *)&local_930[1024] = v148;
            v143 = (uint64_t)local_4b8;
            v144 = (uint64_t)local_a68;
            v145 = 272;
        }
        memcpy(v143, v144, v145);
        *(ptr_u *)local_958 = local_4b8;
        v151 = (void *)sub_144febb80(local_958);
        local_f98 = v100;
        local_f88 = v135;
        sub_14086bb70(v151, local_10d8, &local_f88, &local_f98);
        *(uint64_u *)&local_930[1096] = 8260;
        *(uint64_u *)&local_930[1112] = 0x40000;
        sub_140acd4e0(local_958, v1->f0x38_64);
        *(ptr_u *)&local_4b8[376] = (void *)a1 + 104;
        if (a1->f0x88_32 == 3) {
            sub_144e71130(a1->f0x80_32);
            a1->f0x86_16 = 0;
            a1->f0x88_32 = 0;
            v152 = (struct s_142e3fd70_42 *)a1->f0x68_64;
            if (v152 == NULL) goto L_b112;
            memset(v152, 0, (uint32_t)a1->f0x84_16 << 6);
            if (a1->f0x84_16 != 0) {
                v153 = 0;
                v154 = 42;
                do {
                    v153 = v153 + 1;
                    v155 = a1->f0x68_64 + v154;
                    *(uint64_u *)(v155 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v155 = 0;
                    *(uint16_u *)(v155 - 2) = 0xffff;
                    v154 = v154 + 64;
                } while (v153 < a1->f0x84_16);
            }
        }
        v156 = a1->f0x68_64;
        if (v156 == 0) {
        L_b112:
            sub_144ec6720();
            v157 = a1->f0x84_16;
            v158 = (uint32_t)v157 << 6;
            v159 = (struct s_142e3fd70_42 *)sub_144f97130(v158);
            if (v157 != 0 && v159 != NULL) {
                v160 = (void *)v159 + v158;
                v161 = v159;
                do {
                    *(v256_u *)((void *)v161 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v161 = v256(0, 0, 0, 0);
                    v161->f0x20_64 = 0xffffffff00000000;
                    v161->f0x28_16 = 0xffff;
                    v161 = (void *)v161 + 64;
                } while (v161 != v160);
            }
            a1->f0x68_64 = (uint64_t)v159;
            sub_144ec6670();
            a1->f0x8c_8 = 1;
            v156 = a1->f0x68_64;
        }
        sub_144f65500(*(uint64_u *)local_958, v156, a1->f0x84_16, 0);
        *(ptr_u *)(*(uint64_u *)local_958 + 16) = (void *)a1 + 104;
        *(uint64_u *)local_f08 = 0;
        *(ptr_u *)&local_f08[8] = (void *)sub_1417e13b0;
        sub_1451ae490(local_958, local_f08);
        sub_1400d0610(local_958, 1);
        *(uint64_u *)&local_328[48] = 128;
        *(uint32_u *)&local_4b8[388] = 0;
        v162 = *(uint64_u *)&local_4b8[392];
        if ((uint64_t)local_328 != v162 && v162 != 0) {
            sub_144d9c130(v162);
        }
        *(uint32_u *)&local_4b8[384] = 6;
        *(uint64_u *)&local_4b8[392] = 0;
        sub_144f67c80(local_958);
    }
    v163 = v_fmul32x4(v89, v130);
    v164 = v_fmul32x4(v88, v130);
    v165 = v_shuffle32x4(v163, v163, 1, 0, 7, 7);
    v166 = v_fadd32x4(v164, v165);
    v167 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v165, v164), v166, 0, 4, 1, 5), v_shuffle32x4(v130, v166, 2, 1, 5, 7), 2, 1, 4, 6);
    sub_144e71130(a1->f0xa8_32);
    a1->f0xae_16 = 0;
    a1->f0xb0_32 = 0;
    v168 = (struct s_142e3fd70_45 *)a1->f0x90_64;
    if (v168 != NULL) {
        memset(v168, 0, (uint32_t)a1->f0xac_16 << 6);
        if (a1->f0xac_16 != 0) {
            v169 = 0;
            v170 = 42;
            do {
                v169 = v169 + 1;
                v171 = a1->f0x90_64 + v170;
                *(uint64_u *)(v171 - 10) = 0xffffffff00000000;
                *(uint8_t *)v171 = 0;
                *(uint16_u *)(v171 - 2) = 0xffff;
                v170 = v170 + 64;
            } while (v169 < a1->f0xac_16);
        }
    }
    v172 = v_fmuladd32x4(v81, v_shuffle32x4(v167, v167, 2, 0, 5, 7), v_fmul32x4(v99, v_shuffle32x4(v167, v167, 1, 2, 4, 7)));
    v173 = v_shuffle32x4(v_fmul32x4(v172, v172), 0, 0, 1, 2, 7);
    v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
    if (0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7)))) {
        a1->f0x8_8 = 1;
        return;
    }
    *(uint32_u *)&local_4b8[368] = 0;
    *(uint128_u *)&local_4b8[376] = 0;
    *(ptr_u *)&local_4b8[392] = local_328;
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_328[568] = 0;
    sub_14086ba80(local_f08);
    if (*(uint8_t *)(*(uint64_u *)local_f08 + 30) != 3) {
        v175 = (uint64_t)local_958;
        v176 = (uint64_t)local_f08;
        v177 = 1456;
    } else {
        v178 = *(uint32_u *)&local_f08[36];
        *(v256_u *)local_958 = *(v256_u *)local_f08;
        *(uint64_u *)&local_958[32] = 256;
        if (v178 != 0) {
            v179 = (uint64_t)v178 << 2;
            if (v178 >= 257) {
                *(uint32_u *)&local_958[32] = v178;
            }
            memcpy(local_930, local_ee0, v179);
            *(uint32_u *)&local_958[36] = v178;
        }
        v180 = *(v256_u *)&local_ee0[1024];
        v181 = *(v256_u *)&local_ee0[1056];
        v182 = *(v256_u *)&local_ee0[1088];
        *(v256_u *)&local_930[1101] = *(v256_u *)&local_ee0[1101];
        *(v256_u *)&local_930[1088] = v182;
        *(v256_u *)&local_930[1056] = v181;
        *(v256_u *)&local_930[1024] = v180;
        v175 = (uint64_t)local_4b8;
        v176 = (uint64_t)local_a68;
        v177 = 272;
    }
    memcpy(v175, v176, v177);
    *(ptr_u *)local_958 = local_4b8;
    v183 = (void *)sub_144febb80(local_958);
    local_fb8 = v100;
    local_fa8 = v167;
    sub_14086bb70(v183, local_10d8, &local_fa8, &local_fb8);
    *(uint64_u *)&local_930[1096] = 8260;
    *(uint64_u *)&local_930[1112] = 0x40000;
    sub_140acd4e0(local_958, v1->f0x38_64);
    *(ptr_u *)&local_4b8[376] = (void *)a1 + 144;
    if (a1->f0xb0_32 == 3) {
        sub_144e71130(a1->f0xa8_32);
        a1->f0xae_16 = 0;
        a1->f0xb0_32 = 0;
        v184 = (struct s_142e3fd70_45 *)a1->f0x90_64;
        if (v184 == NULL) goto L_b122;
        memset(v184, 0, (uint32_t)a1->f0xac_16 << 6);
        if (a1->f0xac_16 != 0) {
            v185 = 0;
            v186 = 42;
            do {
                v185 = v185 + 1;
                v187 = a1->f0x90_64 + v186;
                *(uint64_u *)(v187 - 10) = 0xffffffff00000000;
                *(uint8_t *)v187 = 0;
                *(uint16_u *)(v187 - 2) = 0xffff;
                v186 = v186 + 64;
            } while (v185 < a1->f0xac_16);
        }
    }
    v188 = a1->f0x90_64;
    if (v188 == 0) {
    L_b122:
        sub_144ec6720();
        v189 = a1->f0xac_16;
        v190 = (uint32_t)v189 << 6;
        v191 = (struct s_142e3fd70_45 *)sub_144f97130(v190);
        if (v189 != 0 && v191 != NULL) {
            v192 = (void *)v191 + v190;
            v193 = v191;
            do {
                *(v256_u *)((void *)v193 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v193 = v256(0, 0, 0, 0);
                v193->f0x20_64 = 0xffffffff00000000;
                v193->f0x28_16 = 0xffff;
                v193 = (void *)v193 + 64;
            } while (v193 != v192);
        }
        a1->f0x90_64 = (uint64_t)v191;
        sub_144ec6670();
        a1->f0xb4_8 = 1;
        v188 = a1->f0x90_64;
    }
    sub_144f65500(*(uint64_u *)local_958, v188, a1->f0xac_16, 0);
    *(ptr_u *)(*(uint64_u *)local_958 + 16) = (void *)a1 + 144;
    *(uint64_u *)local_f08 = 0;
    *(ptr_u *)&local_f08[8] = (void *)sub_1417e13b0;
    sub_1451ae490(local_958, local_f08);
    sub_1400d0610(local_958, 1);
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_4b8[388] = 0;
    v194 = *(uint64_u *)&local_4b8[392];
    if ((uint64_t)local_328 != v194 && v194 != 0) {
        sub_144d9c130(v194);
    }
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_4b8[392] = 0;
    sub_144f67c80(local_958);
    a1->f0x8_8 = 1;
    return;
}

int8_t sub_142e41380(void *a1, struct s_142e41380_1 *a2, void *a3)
{
    uint16_t v1, v6;
    struct s_142e41380_33 *v2, *v13;
    struct s_142e41380_32 *v3;
    uint64_t v4, v5, v7, v10;
    void *v8;
    uint32_t v9;
    struct s_142e41380_35 *v11;
    struct s_140441670_0 *v12;
    uint128_t v14, v15, v16, v17, v19, v20;
    float v18;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[18];
    uint128_t local_a8;

    *(uint8_t *)a3 = 0;
    v1 = a2->f0x1e_16;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = (struct s_142e41380_32 *)sub_144dd0bd0(*(uint32_u *)a1);
        v4 = 60;
        v5 = 0;
        v2 = NULL;
        v6 = v1;
        do {
            v7 = a2->f0x0_64 + v4;
            v8 = (void *)(v7 - 28);
            v9 = *(uint32_u *)v8;
            v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v9 << 4);
            if (*(uint16_u *)(v10 + 8) != (uint16_t)(v9 >> 16)) goto continue_b14;
            v11 = *(ptr_u *)v10;
            if (v11 == NULL) goto continue_b14;
            if ((v11->f0x154_8 & 1) == 0) {
                *(uint8_t *)a3 = 0;
                return (uint8_t)(((uint64_t)v2 & 0xffffffffffffff00) | 1) & 1;
            }
            v2 = (struct s_142e41380_33 *)v11->f0x48_64;
            if (v2 == NULL || v2->f0x30_8 == 2) {
                *(uint8_t *)a3 = 0;
                return (uint8_t)(((uint64_t)v2 & 0xffffffffffffff00) | 1) & 1;
            }
            v12 = (struct s_140441670_0 *)v2->f0x38_64;
            if (v12 != NULL) {
                *(uint64_u *)local_c8 = v3->f0x38_64;
                *(uint64_u *)&local_c8[8] = 0xffffffff00000000;
                *(uint16_u *)&local_c8[16] = 1;
                sub_144e43930(v12, &local_d0);
                v13 = (struct s_142e41380_33 *)sub_140441670(v12, local_d0, local_c8);
                if ((uint8_t)(uint64_t)v13 != 0) {
                    *(uint8_t *)a3 = 1;
                    v6 = a2->f0x1e_16;
                    v2 = (struct s_142e41380_33 *)(((uint64_t)v13 & 0xffffffffffffff00) | 1);
                    goto continue_b14;
                }
            }
            if (*(uint8_t *)(v7 - 18) != 1) {
                local_a8 = *(uint128_t *)((void *)v3 + 112);
                sub_144dc3790(&local_a8, local_c8);
                v14 = v_fsub32x4(*(uint128_t *)local_c8, *(uint128_u *)(v7 - 60));
                v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = as_f32(rsqrtss((uint32_t)v17));
                v19 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v17)), 0, 32) & insert128(v17, as_u32(f32_fma(f32_fma(-0.5f, v18 * v18 * as_f32((uint32_t)v17), 0.5f), v18, v18) * as_f32((uint32_t)v17)), 0, 32);
            } else {
                v19 = *(uint32_u *)v7;
            }
            ((void (*)(FD_ANYARGS))sub_142e415c0)(v3, v19,   &v20);
            sub_144e43930(v3->f0x38_64, &local_d8);
            v2 = (struct s_142e41380_33 *)sub_1417e1430(*(uint64_u *)v8, local_d8, v20);
            if ((uint8_t)(uint64_t)v2 != 0) {
                *(uint8_t *)a3 = 1;
                v6 = a2->f0x1e_16;
                v2 = (struct s_142e41380_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
                goto continue_b14;
            }
            *(uint8_t *)a3 = 0;
            return (uint8_t)(((uint64_t)v2 & 0xffffffffffffff00) | 1) & 1;
        continue_b14:
            v5 = v5 + 1;
            v4 = v4 + 64;
        } while (v5 < v6);
    }
    return (uint8_t)(uint64_t)v2 & 1;
}

void sub_142e415c0(struct s_142e415c0_0 *a1, uint128_t a2)
{
    uint128_t v1, v2, v3, v6;
    float v4, v5;
    struct s_1451b12d0_0 *v7;
    struct s_140fad1e0_0 *v8;
    uint64_t v9;
    uint128_t local_48;

    sub_144fe3470(&local_48, a1, 0);
    v1 = local_48;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32);
    v7 = (struct s_1451b12d0_0 *)sub_144fe37f0(a1->f0x9c_32);
    if (v7 != NULL) {
        v8 = (struct s_140fad1e0_0 *)sub_1451b12d0(v7);
        if (v8 != NULL) {
            v9 = sub_14515d8c0(a1);
            sub_140fad1e0(v8, v6, a2, (uint8_t)v9);
        }
    }
    return;
}
