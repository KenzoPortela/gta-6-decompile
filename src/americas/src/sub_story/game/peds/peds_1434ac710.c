#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1434ac710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/physics/physics_140336270.h"
#include "americas/src/sub_story/game/vfx/vfx_140417f30.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/control/control_140be3710.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_141885e90.h"
#include "americas/src/sub_story/game/text/text_1430c5910.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_143484f10.h"
#include "americas/src/sub_story/game/peds/peds_143498c70.h"
#include "americas/src/sub_story/game/peds/peds_1434a7490.h"
#include "americas/src/sub_story/game/peds/peds_143aa56c0.h"
#include "americas/src/sub_story/game/peds/peds_143ab9d00.h"
#include "americas/src/sub_story/game/peds/peds_143ada930.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/script/script_145170650.h"
#include "americas/src/sub_story/game/peds/peds_1451f1f90.h"
#include "americas/src/sub_story/game/task/ai_1452503a0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

void sub_1434ac710(struct class_146412310 *a1, void *a2)
{
    struct s_1434ac710_32 *v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v19, v20, v21, v22, v23, v24, v25, v28,
        v32, v33, v34, v35, v36, v37, v39;
    int32_t v10, v41;
    struct s_1402648b0_0 *v15;
    uint64_t v16, v17;
    int16_t v18;
    float v26, v27, v29, v30;
    uint8_t v31;
    struct s_1434ac710_34 *v38;
    struct s_1434ac710_33 *v40;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[16];
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[8];
    uint8_t local_78[16];
    uint8_t local_68[8];

    v1 = (struct s_1434ac710_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!((a1->f0x1f5_8 & 0x40) == 0 || a1->f0x20c_8 != 0), 0)) {
        if (a1->f0x5c0_32 != 8) {
            sub_14349f660(a1, local_d8, 0, 0);
            sub_14349f660(a1, &local_b8, 1, 0);
            sub_144fb8210(sub_145033e90(v2), local_78, 1);
            sub_1430c5a00(a1->f0x268_64, v2 + 0x67b0, local_78);
            v3 = *(uint128_t *)local_78;
            v4 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
            v5 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
            v6 = v_fmuladd32x4(v5, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v4, u128(0x3f800000, 0x0)));
            v7 = v_fadd32x4(v6, v6);
            v8 = *(uint32_u *)&local_78[12];
            v9 = v_fadd32x4(v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v5), v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v4)));
            local_e4 = (uint32_t)as_u128(atan2f(v9 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v9, v9, 1, 1, 3, 3)));
            v10 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
            if (v10 - 5 <= 2) {
                sub_1434acb90(a1, local_88);
                v11 = atan2f((uint128_t)*(uint32_u *)local_88 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_88[4]);
                sub_1434acc40(a1, local_88, &local_dc, &local_e0);
                v12 = local_b8;
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > 1.1920929e-7f)), 0)) {
                    if (a1->f0x1f0_32 == -1) {
                        if ((a1->f0x1f4_8 & 1) == 0 || a1->f0x20c_8 != 0) {
                            return;
                        }
                        v15 = (struct s_1402648b0_0 *)sub_1452c44c0(v1);
                        if (v15 == NULL) {
                            sub_1434a4840(a1, &local_e4, a2);
                            return;
                        }
                        v16 = sub_1402648b0(v15, 0xfb3384e2);
                        v17 = sub_1402648b0(v15, 0xf6e740bf);
                        if ((uint32_t)v16 == -1 || (uint32_t)v16 == 2 || (uint32_t)v16 != (uint32_t)v17) {
                            sub_1434a4840(a1, &local_e4, a2);
                            return;
                        }
                        return;
                    }
                }
                v18 = a1->f0x430_16;
                if (v18 == 0xffff) {
                    v19 = *(uint128_t *)local_d8;
                    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                    v23 = rsqrtps(v22);
                    v24 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23);
                    v25 = v_fmul32x4(v24, v19);
                    v26 = as_f32((uint32_t)as_u128(atan2f(v_fmuladd32x4(v_fneg32x4(v19), v24, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v25, v25, 1, 1, 3, 3)))) - as_f32((uint32_t)v11);
                    v27 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v26), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v28 = fmodf(v27 + v26, 6.2831855f);
                    v29 = as_f32((uint32_t)v28) - v27;
                    v30 = as_f32((uint32_t)v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v29 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v28, as_u32(v29), 0, 32)));
                    if (v30 > as_f32(local_dc)) {
                        if (as_f32(local_e0) > v30) {
                            return;
                        }
                    }
                    v31 = a1->f0x20c_8 - 4;
                    sub_14349f660(a1, local_98, 1, 0);
                    sub_1434adce0(a1, &local_c0, local_98);
                    if (v31 < 253 || local_c0 == -1) {
                        sub_1434a4840(a1, &local_e4, a2);
                    }
                    return;
                }
                if (v18 != 0) {
                    v32 = *(uint128_t *)((void *)a1 + 928);
                } else {
                    v32 = *(uint128_u *)((void *)a1 + 928) ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                local_e4 = (uint32_t)as_u128(atan2f(v32 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v32, v32, 1, 1, 3, 3)));
                return;
            }
            if (v10 != 1) {
                v33 = local_b8;
                v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) > 1.1920929e-7f)) {
                    return;
                }
                v36 = *(uint32_u *)local_d8;
                v37 = *(uint32_u *)&local_d8[4];
            } else {
                v38 = (struct s_1434ac710_34 *)a1->f0x20_64;
                if (((v38 == NULL) | (a1->f0x68_32 == 0)) != 0) {
                    return;
                }
                if (sub_1418874f0(v38) == 0) {
                    return;
                }
                v36 = v38->f0x270_32;
                v37 = v38->f0x274_32;
            }
            v39 = v36 ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            sub_14349f660(a1, local_68, 1, 0);
            v39 = (uint128_t)*(uint32_u *)local_68 ^ u128(0x8000000080000000, 0x8000000080000000);
            v37 = *(uint32_u *)&local_68[4];
        }
        atan2f(v39, v37);
    } else {
        v40 = (struct s_1434ac710_33 *)sub_144e2c880(v2);
        local_a8 = *(uint128_t *)v40;
        v41 = v40->f0x10_32;
        sub_144edcc50(&local_a8, v41, 1);
    }
    return;
}

void sub_1434acb90(struct class_146412310 *a1, void *a2)
{
    struct s_140e1acf0_0 *v1;
    uint128_t local_aa8;
    uint8_t local_a98[16];
    uint8_t local_a88[2664];

    *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 912);
    if ((uint8_t)sub_1434a5770(a1->f0x10_64) != 0) {
        v1 = (struct s_140e1acf0_0 *)a1->f0x10_64;
        sub_1434a7490(local_a88, v1);
        sub_140e1acf0(v1, (void *)a1 + 832, local_a98, &local_aa8, local_a88, 0, 1);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_aa8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            *(uint128_t *)a2 = local_aa8;
        }
    }
    return;
}

void sub_1434acc40(struct class_146412310 *a1, struct s_1434acc40_1 *a2, void *a3, void *a4)
{
    struct s_1434acc40_32 *v1;
    uint32_t v2, v7, v69;
    struct s_1434acc40_33 *v3;
    uint64_t v4, v5, v10, v15, v111, v114, v115, v116, v121, v165, v207, v209, v210;
    struct s_140140130_0 *v6;
    struct s_140066b50_0 *v8;
    bool v9;
    void *v11, *v101, *v166;
    uint128_t v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v40, v42, v44, v46, v49, v66, v68, v77, v78, v80, v81, v82, v85,
        v87, v88, v93, v96, v122, v123, v125, v129, v130, v134, v138, v140, v141, v148, v152, v168, v169,
        v170, v174, v175, v179, v183, v185, v186, v193, v197, v208, v211;
    float v37, v38, v39, v41, v43, v45, v47, v48, v50, v51, v52, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v67, v70, v71, v72, v73, v74, v75, v76, v79, v83, v84, v86, v89, v90, v91,
        v92, v94, v97, v98, v99, v100, v102, v103, v104, v105, v106, v107, v108, v109, v110, v112, v113,
        v118, v119, v120, v124, v126, v127, v128, v131, v132, v133, v135, v136, v137, v139, v142, v143,
        v144, v145, v146, v147, v149, v150, v151, v153, v154, v155, v156, v157, v158, v159, v160, v161,
        v162, v163, v164, v167, v171, v172, v173, v176, v177, v178, v180, v181, v182, v184, v187, v188,
        v189, v190, v191, v192, v194, v195, v196, v198, v199, v200, v201, v202, v203, v204, v205, v206;
    struct s_140066b50_0 *v53;
    struct s_1434acc40_34 *v95;
    uint8_t v117;
    uint32_t local_1cc;
    uint8_t local_1c8[8];
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint8_t local_1a8[16];
    uint8_t local_188[16];
    uint8_t local_178[32];
    uint8_t local_158[24];
    uint64_t local_140;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    *(uint32_u *)a3 = 0xbf060a92;
    *(uint32_u *)a4 = 0x3f060a92;
    v1 = (struct s_1434acc40_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1434acc40_33 *)sub_1450bd950(v2);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x2148_64;
    }
    v5 = sub_144d9f7c0(v2);
    v6 = (struct s_140140130_0 *)sub_1452c44c0(v1);
    if (__builtin_expect(!!(((v4 == 0) | (v5 == 0)) != 0), 1)) {
        return;
    }
    *(ptr_u *)local_1c8 = v6;
    if (__builtin_expect(!!((uint8_t)sub_140140130(v6, 0xfb3384e2, local_1a8) == 0), 1)) {
        v7 = 0xffffffff;
    } else {
        v7 = *(uint32_u *)local_1a8;
    }
    v8 = *(ptr_u *)local_1c8;
    *(uint64_u *)&local_158[16] = v4;
    if (((v7 != -1) & (uint8_t)sub_140066b50(v8, 0x5588c3b)) == 1) {
        v9 = v7 == 1;
        v10 = v9 ? (uint64_t)a4 : (uint64_t)a3;
        *(float_u *)v10 = *(float_u *)v10 + *(float_u *)(g_146171458 + ((uint64_t)v9 << 2));
    }
    v11 = (void *)a1 + 832;
    *(ptr_u *)&local_178[8] = v11;
    ((__regs_t (*)(FD_ANYARGS))sub_140be3710)(v11,   &v12);
    sub_143aa56c0(&local_f8);
    v13 = (uint32_t)v12;
    v14 = local_f8;
    v15 = *(uint64_u *)atan2f;
    v16 = (uint128_t)as_u32(as_f32((uint32_t)v12) * 0.63661975f);
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = (v17 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v19 = v_ftosi_rtz32x4(v_fadd32x4(v17, v18));
    v20 = v_sitof32x4(v19);
    v21 = v_fmuladd32x4(v20, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v20, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v13, v13, 0, 0, 0, 0)));
    v22 = v_fmul32x4(v21, v21);
    v23 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v24 = v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v21);
    v25 = v19 & u128(0x100000001, 0x100000001);
    v26 = v_select32x4(v_eq32x4(v25, 0), v24, v23);
    v27 = v_select32x4(v_sub32x4(0, v25), v24, v23);
    v28 = v_fmul32x4(v_select32x4(v_eq32x4(v19 & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000)), v14);
    v29 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v19, v_eq32x4(v18, v18)) & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), v14);
    v30 = v_shuffle32x4(v29, v29, 1, 0, 7, 7);
    v31 = v_fadd32x4(v28, v30);
    v32 = v_fsub32x4(v30, v28);
    local_f8 = v_shuffle32x4(v_shuffle32x4(v32, v31, 0, 4, 1, 5), v_shuffle32x4(v14, v31, 2, 1, 5, 7), 2, 1, 4, 6);
    v33 = ((fn_t)v15)((uint128_t)a2->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), a2->f0x4_32, v30, v27);
    v34 = *(uint128_t *)a2;
    local_1bc = v33;
    *(uint64_u *)&local_178[16] = 0x8000000080000000;
    *(uint64_u *)&local_178[24] = 0x8000000080000000;
    v35 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
    v36 = ((fn_t)v15)(v_shuffle32x4(v32, v32, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), v31);
    v37 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v15))(v34, v_shuffle32x4(v35, v35, 1, 1, 7, 7)));
    v38 = v37 + -1.5707964f;
    v39 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v38), 0x40490fdb, 0xc0490fdb));
    v40 = fmodf(v39 + v38, 6.2831855f);
    v41 = as_f32((uint32_t)v40) - v39;
    v42 = insert128(v40, as_u32(v41), 0, 32);
    v43 = as_f32((uint32_t)v36) - v37;
    local_1cc = v36;
    v44 = insert128(v40, (uint32_t)-(int32_t)(v41 <= -3.1415927f), 0, 32);
    v45 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v43), 0x40490fdb, 0xc0490fdb));
    v46 = fmodf(v45 + v43, 6.2831855f);
    v47 = as_f32((uint32_t)v46) - v45;
    v48 = as_f32((uint32_t)v_select32x4(insert128(v46, (uint32_t)-(int32_t)(v47 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v46, as_u32(v47), 0, 32)));
    v49 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v48), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    if (-3.1415927f >= v47) {
        v50 = 180.0f;
    } else {
        v50 = as_f32(as_u32(v47) & 0x7fffffff) * 57.295776f;
    }
    local_1c0 = as_u32(v50);
    sub_143adeb20(local_1a8, local_188);
    v51 = *(float_u *)local_1a8;
    v52 = *(float_u *)local_188 - v51;
    if (v52 != 0.0f) {
        v53 = *(ptr_u *)local_1c8;
        v54 = as_f32(local_1c0) - v51;
        if (v54 != 0.0f) {
            v55 = v54 / v52;
            v56 = as_f32((uint32_t)~(int32_t)-(int32_t)(v55 < 0.0f) & as_u32(f32_min_x86(1.0f, v55)));
        } else {
            v56 = 0.0f;
        }
    } else {
        v56 = 0.0f;
        v53 = *(ptr_u *)local_1c8;
    }
    v57 = as_f32((uint32_t)v49) * 0.6981317f * v56;
    v58 = f32_min_x86(v57, 0.0f);
    v59 = f32_max_x86(v57, 0.0f);
    if (__builtin_expect(!!(!(as_f32((uint32_t)v12) > 0.0f) || !(v48 >= 0.0f)), 1)) {
        if (0.0f > as_f32((uint32_t)v12) && 0.0f > as_f32((uint32_t)v49)) {
            v58 = v58 + f32_max_x86(v48, as_f32((uint32_t)v12));
        }
    } else {
        v59 = v59 + f32_min_x86(v48, as_f32((uint32_t)v12));
    }
    *(float_u *)a3 = v58 + *(float_u *)a3;
    *(float_u *)a4 = v59 + *(float_u *)a4;
    sub_143adeb30(local_1a8, local_188);
    v60 = as_f32(local_1cc);
    v61 = v60 - as_f32((uint32_t)v_select32x4(v44, 0x40490fdb, v42));
    v62 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v61), 0x40490fdb, 0xc0490fdb));
    v63 = as_f32((uint32_t)as_u128(fmodf(v62 + v61, 6.2831855f))) - v62;
    v64 = v60 - as_f32(local_1bc);
    v65 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v64), 0x40490fdb, 0xc0490fdb));
    v66 = fmodf(v65 + v64, 6.2831855f);
    v67 = as_f32((uint32_t)v66) - v65;
    v68 = v_select32x4(insert128(v66, (uint32_t)-(int32_t)(v67 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v66, as_u32(v67), 0, 32));
    if (-3.1415927f >= v63 || !(1.5707964f > as_f32(as_u32(v63) & 0x7fffffff))) {
        v69 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v68)), insert128(v68, as_u32(as_f32((uint32_t)v68) + -6.2831855f), 0, 32), v68);
        v70 = -0.6981317f;
    } else {
        v69 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v68)), v68, insert128(v68, as_u32(as_f32((uint32_t)v68) + 6.2831855f), 0, 32));
        v70 = 0.6981317f;
    }
    v71 = *(float_u *)local_1a8;
    v72 = *(float_u *)local_188 - v71;
    if (__builtin_expect(!!(v72 != 0.0f), 1)) {
        v73 = f32_fma(as_f32(v69 & 0x7fffffff), 57.295776f, -v71);
        if (v73 != 0.0f) {
            v74 = v73 / v72;
            v75 = f32_min_x86(1.0f, v74);
            v76 = as_f32((uint32_t)~(int32_t)-(int32_t)(v74 < 0.0f) & as_u32(v75));
            v77 = (uint128_t)as_u32(v74);
            v78 = insert128(0x3f800000, as_u32(v75), 0, 32);
        } else {
            v76 = 0.0f;
            v77 = (uint128_t)as_u32(v73);
            v78 = (uint128_t)as_u32(v72);
        }
    } else {
        v76 = 0.0f;
        v77 = (uint128_t)as_u32(v71);
        v78 = (uint128_t)as_u32(v72);
    }
    v79 = f32_fma(-v76, v70, v70);
    *(float_u *)a3 = f32_min_x86(v79, 0.0f) + *(float_u *)a3;
    *(float_u *)a4 = f32_max_x86(v79, 0.0f) + *(float_u *)a4;
    v80 = ((fn_t)v15)((uint128_t)a1->f0x390_32 ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x394_32, v77, v78);
    v81 = ((fn_t)v15)((uint128_t)a1->f0x3b0_32 ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x3b4_32);
    v82 = ((fn_t)v15)((uint128_t)a1->f0x3c0_32 ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x3c4_32);
    v83 = as_f32((uint32_t)v81) - as_f32((uint32_t)v80);
    v84 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v83), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v85 = fmodf(v84 + v83, 6.2831855f);
    v86 = as_f32((uint32_t)v85) - v84;
    v87 = insert128(v85, as_u32(v86), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v88 = v_select32x4(insert128(v85, (uint32_t)-(int32_t)(v86 <= -3.1415927f), 0, 32), u128(0x432a0000432a0000, 0x432a0000432a0000), insert128(v87, as_u32(f32_fma(57.295776f, as_f32((uint32_t)v87), -10.0f)), 0, 32));
    if (f32_lessgreater(as_f32((uint32_t)v88), 0.0f) || f32_unordered(as_f32((uint32_t)v88), 0.0f)) {
        v89 = as_f32((uint32_t)v88) * 0.014285714f;
        v90 = as_f32((uint32_t)(~insert128(v88, (uint32_t)-(int32_t)(v89 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v89)), 0, 32)));
    } else {
        v90 = 0.0f;
    }
    v91 = as_f32((uint32_t)v82) - as_f32((uint32_t)v80);
    v92 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v91), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v93 = fmodf(v92 + v91, 6.2831855f);
    v94 = as_f32((uint32_t)v93) - v92;
    v95 = *(ptr_u *)&local_158[16];
    v96 = v_select32x4(insert128(v93, (uint32_t)-(int32_t)(v94 <= -3.1415927f), 0, 32), u128(0x432a0000432a0000, 0x432a0000432a0000), insert128(0x42652ee0, as_u32(f32_fma(as_f32(as_u32(v94) & 0x7fffffff), 57.295776f, -10.0f)), 0, 32));
    if (f32_lessgreater(as_f32((uint32_t)v96), 0.0f) || f32_unordered(as_f32((uint32_t)v96), 0.0f)) {
        v97 = as_f32((uint32_t)v96) * 0.014285714f;
        v98 = as_f32((uint32_t)(~insert128(v96, (uint32_t)-(int32_t)(v97 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v97)), 0, 32)));
    } else {
        v98 = 0.0f;
    }
    *(float_u *)a3 = f32_fma(0.7853982f, v90, *(float_u *)a3);
    *(float_u *)a4 = f32_fma(-0.7853982f, v98, *(float_u *)a4);
    v99 = *(float_u *)a3;
    *(uint32_u *)a3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v99 < -1.2217305f), 0xbf9c61aa, insert128(0x3f9c61aa, as_u32(f32_min_x86(1.2217305f, v99)), 0, 32));
    v100 = *(float_u *)a4;
    *(uint32_u *)a4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v100 < -1.2217305f), 0xbf9c61aa, insert128(0x3f9c61aa, as_u32(f32_min_x86(1.2217305f, v100)), 0, 32));
    if ((uint8_t)sub_140066b50(v53, 0x50a7be76) == 0) {
        v101 = (void *)(v5 + 5264);
        v102 = as_f32((uint32_t)sub_144e2d5a0(v101, v1, local_1a8, 0, 0));
        if (v102 > 0.75f) {
            v103 = v102 + -0.75f;
            if (v103 != 0.0f) {
                v104 = v103 * 4.0f;
                v105 = as_f32((uint32_t)~(int32_t)-(int32_t)(v104 < 0.0f) & as_u32(f32_min_x86(1.0f, v104)));
            } else {
                v105 = 0.0f;
            }
            sub_143adeba0(local_1a8, local_188);
            v106 = *(float_u *)local_1a8;
            v107 = *(float_u *)local_188 - v106;
            if (v107 != 0.0f) {
                v108 = as_f32(local_1c0) - v106;
                if (v108 != 0.0f) {
                    v109 = v108 / v107;
                    v110 = as_f32((uint32_t)~(int32_t)-(int32_t)(v109 < 0.0f) & as_u32(f32_min_x86(1.0f, v109)));
                } else {
                    v110 = 0.0f;
                }
            } else {
                v110 = 0.0f;
            }
            v111 = sub_1434a15d0(a1->f0x10_64);
            v53 = *(ptr_u *)local_1c8;
            if ((uint32_t)v111 == 0) {
                v112 = 1.0f;
            } else {
                v112 = 0.0f;
            }
            if ((uint32_t)v111 == 1) {
                v112 = -1.0f;
            }
            v113 = v110 * v105 * 0.20943952f * v112;
            *(float_u *)a3 = f32_max_x86(v113, 0.0f) + *(float_u *)a3;
            *(float_u *)a4 = f32_min_x86(v113, 0.0f) + *(float_u *)a4;
        }
        v114 = sub_1434a1680(a1->f0x10_64, 512);
        if ((uint32_t)v114 != 0) {
            sub_1405f3dd0(local_1a8, v1);
            sub_143adeac0(&local_140, local_178);
            sub_143adead0(&local_1ac, &local_1b0);
            v115 = sub_1434a15d0(a1->f0x10_64);
            v116 = sub_140140130(v53, 0x42a542e0, local_188);
            v117 = (*(uint32_u *)local_188 == (uint32_t)v115) | ((uint8_t)v116 ^ 1);
            sub_143adeae0(v117, &local_1b4, &local_1b8);
            if (((uint8_t)v114 & 1) != 0) {
                v118 = *(float_u *)local_178;
                v119 = 0.017453292f * as_f32(local_1b8);
                v120 = 0.017453292f * as_f32(local_1b4);
                v121 = sub_1451f1f90(*(uint64_u *)local_1a8, *(uint64_u *)&local_1a8[8], v95->f0x337a0_64);
                if (v121 != 0) {
                    *(uint128_t *)local_188 = 0;
                    sub_144e2cfb0((void *)v95 + 0x308e0, local_158, local_188);
                    v122 = v_fsub32x4(*(uint128_t *)*(uint64_u *)&local_178[8], *(uint128_u *)local_158);
                    v123 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
                    v124 = as_f32(local_1b0);
                    v125 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                    v126 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7)));
                    if (v124 * v124 > v126) {
                        v127 = f32_fma(v118, 0.017453292f, 0.17453292f);
                        *(float_u *)local_1c8 = (v120 + v119) * 0.5f;
                        v128 = (v119 - v120) * 0.5f;
                        v129 = *(uint128_t *)(v121 + 160);
                        v130 = v129 ^ *(uint128_u *)&local_178[16];
                        v131 = as_f32((uint32_t)as_u128(atan2f(v129, v_shuffle32x4(v130, v130, 1, 1, 7, 7))));
                        v132 = v127 + v131;
                        v133 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v132), 0x40490fdb, 0xc0490fdb));
                        v134 = fmodf(v133 + v132, 6.2831855f);
                        v135 = as_f32((uint32_t)v134) - v133;
                        v136 = as_f32((uint32_t)v_select32x4(insert128(v134, (uint32_t)-(int32_t)(v135 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v134, as_u32(v135), 0, 32))) - as_f32(local_1bc);
                        v137 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v136), 0x40490fdb, 0xc0490fdb));
                        v138 = fmodf(v137 + v136, 6.2831855f);
                        v139 = as_f32((uint32_t)v138) - v137;
                        v140 = insert128(v138, as_u32(v139), 0, 32);
                        v141 = insert128(v138, (uint32_t)-(int32_t)(v139 <= -3.1415927f), 0, 32);
                        v142 = f32_sqrt(v126) - v124;
                        if (v142 != 0.0f) {
                            v143 = as_f32(local_1ac) - v124;
                            if (v143 != 0.0f) {
                                v144 = v142 / v143;
                                v145 = as_f32((uint32_t)~(int32_t)-(int32_t)(v144 < 0.0f) & as_u32(f32_min_x86(1.0f, v144)));
                            } else {
                                v145 = 0.0f;
                            }
                        } else {
                            v145 = 0.0f;
                        }
                        v146 = v131 + *(float_u *)local_1c8;
                        v147 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v146), 0x40490fdb, 0xc0490fdb));
                        v148 = fmodf(v147 + v146, 6.2831855f);
                        v149 = as_f32((uint32_t)v148) - v147;
                        v150 = as_f32(local_1cc) - as_f32((uint32_t)v_select32x4(insert128(v148, (uint32_t)-(int32_t)(v149 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v148, as_u32(v149), 0, 32)));
                        v151 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v150), 0x40490fdb, 0xc0490fdb));
                        v152 = fmodf(v151 + v150, 6.2831855f);
                        if (v128 != 0.0f) {
                            v153 = as_f32((uint32_t)v152) - v151;
                            v154 = as_f32((uint32_t)v_select32x4(insert128(v152, (uint32_t)-(int32_t)(v153 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v152, as_u32(v153), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                            if (v154 != 0.0f) {
                                v155 = v154 / v128;
                                v156 = as_f32((uint32_t)~(int32_t)-(int32_t)(v155 < 0.0f) & as_u32(f32_min_x86(1.0f, v155)));
                            } else {
                                v156 = 0.0f;
                            }
                        } else {
                            v156 = 0.0f;
                        }
                        v157 = f32_max_x86(0.0f, v145);
                        v158 = f32_max_x86(0.0f, v156) + -1.0f;
                        if (v158 != 0.0f) {
                            v159 = v158 * -5.0000005f;
                            v160 = as_f32((uint32_t)~(int32_t)-(int32_t)(v159 < 0.0f) & as_u32(f32_min_x86(1.0f, v159)));
                        } else {
                            v160 = 0.0f;
                        }
                        v161 = *(float_u *)a3;
                        *(float_u *)a3 = f32_max_x86(f32_fma(f32_max_x86(0.0f, v160) * v157, as_f32((uint32_t)v_select32x4(v141, 0x40490fdb, v140)) - v161, v161), v161);
                    }
                }
            }
            if ((uint32_t)v114 >= 2) {
                v162 = *(float_u *)local_178;
                v163 = -0.017453292f * as_f32(local_1b4);
                v164 = -0.017453292f * as_f32(local_1b8);
                v165 = sub_1451f1f90(*(uint64_u *)local_1a8, *(uint64_u *)&local_1a8[8], v95->f0x337a8_64);
                if (v165 != 0) {
                    v166 = (void *)v95 + (uint64_t)(v95->f0x308d4_32 - 1) * 80 + 0x308e0;
                    *(uint64_u *)local_188 = 0x3f8000003f800000;
                    *(uint64_u *)&local_188[8] = 0x3f8000003f800000;
                    sub_144e2cfb0(v166, local_158, local_188);
                    v167 = as_f32(local_1b0);
                    v168 = v_fsub32x4(*(uint128_t *)*(uint64_u *)&local_178[8], *(uint128_u *)local_158);
                    v169 = v_shuffle32x4(v_fmul32x4(v168, v168), 0, 0, 1, 2, 7);
                    v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
                    v171 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7)));
                    if (v167 * v167 > v171) {
                        v172 = f32_fma(v162, -0.017453292f, -0.17453292f);
                        *(float_u *)local_1c8 = (v164 + v163) * 0.5f;
                        v173 = (v163 - v164) * 0.5f;
                        v174 = *(uint128_t *)(v165 + 160);
                        v175 = v174 ^ *(uint128_u *)&local_178[16];
                        v176 = as_f32((uint32_t)as_u128(atan2f(v174, v_shuffle32x4(v175, v175, 1, 1, 7, 7))));
                        v177 = v176 + v172;
                        v178 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v177), 0x40490fdb, 0xc0490fdb));
                        v179 = fmodf(v178 + v177, 6.2831855f);
                        v180 = as_f32((uint32_t)v179) - v178;
                        v181 = as_f32((uint32_t)v_select32x4(insert128(v179, (uint32_t)-(int32_t)(v180 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v179, as_u32(v180), 0, 32))) - as_f32(local_1bc);
                        v182 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v181), 0x40490fdb, 0xc0490fdb));
                        v183 = fmodf(v182 + v181, 6.2831855f);
                        v184 = as_f32((uint32_t)v183) - v182;
                        v185 = insert128(v183, as_u32(v184), 0, 32);
                        v186 = insert128(v183, (uint32_t)-(int32_t)(v184 <= -3.1415927f), 0, 32);
                        v187 = f32_sqrt(v171) - v167;
                        if (v187 != 0.0f) {
                            v188 = as_f32(local_1ac) - v167;
                            if (v188 != 0.0f) {
                                v189 = v187 / v188;
                                v190 = as_f32((uint32_t)~(int32_t)-(int32_t)(v189 < 0.0f) & as_u32(f32_min_x86(1.0f, v189)));
                            } else {
                                v190 = 0.0f;
                            }
                        } else {
                            v190 = 0.0f;
                        }
                        v191 = v176 + *(float_u *)local_1c8;
                        v192 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v191), 0x40490fdb, 0xc0490fdb));
                        v193 = fmodf(v192 + v191, 6.2831855f);
                        v194 = as_f32((uint32_t)v193) - v192;
                        v195 = as_f32(local_1cc) - as_f32((uint32_t)v_select32x4(insert128(v193, (uint32_t)-(int32_t)(v194 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v193, as_u32(v194), 0, 32)));
                        v196 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v195), 0x40490fdb, 0xc0490fdb));
                        v197 = fmodf(v196 + v195, 6.2831855f);
                        if (v173 != 0.0f) {
                            v198 = as_f32((uint32_t)v197) - v196;
                            v199 = as_f32((uint32_t)v_select32x4(insert128(v197, (uint32_t)-(int32_t)(v198 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v197, as_u32(v198), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                            if (v199 != 0.0f) {
                                v200 = v199 / v173;
                                v201 = as_f32((uint32_t)~(int32_t)-(int32_t)(v200 < 0.0f) & as_u32(f32_min_x86(1.0f, v200)));
                            } else {
                                v201 = 0.0f;
                            }
                        } else {
                            v201 = 0.0f;
                        }
                        v202 = f32_max_x86(0.0f, v190);
                        v203 = f32_max_x86(0.0f, v201) + -1.0f;
                        if (v203 != 0.0f) {
                            v204 = v203 * -5.0000005f;
                            v205 = as_f32((uint32_t)~(int32_t)-(int32_t)(v204 < 0.0f) & as_u32(f32_min_x86(1.0f, v204)));
                        } else {
                            v205 = 0.0f;
                        }
                        v206 = *(float_u *)a4;
                        *(float_u *)a4 = f32_min_x86(f32_fma(f32_max_x86(0.0f, v205) * v202, as_f32((uint32_t)v_select32x4(v186, 0x40490fdb, v185)) - v206, v206), v206);
                    }
                }
            }
        }
        *(uint64_u *)local_188 = 0xffffffffffffffff;
        *(uint64_u *)local_158 = 0xffffffffffffffff;
        v207 = sub_143ac9d00(v1, local_1a8, local_188, local_158);
        v208 = *(uint128_t *)((void *)v1 + 112);
        local_128 = v208;
        local_138 = *(uint128_t *)local_1a8;
        if (0.43560004f >= as_f32((uint32_t)sub_143ac9e70(&local_128, (uint32_t)v207, &local_138))) {
            v209 = *(uint64_u *)local_158;
            v210 = *(uint64_u *)local_188;
            local_108 = *(uint128_t *)local_1a8;
            local_118 = *(uint128_t *)((void *)v95 + 0x30650);
            sub_1434addd0(a1->f0x10_64, &local_140, &local_118, &local_108, (uint32_t)v207, v210, v209);
            if (local_140 != -1) {
                sub_1405f71a0(local_178, v95, v210, v209, (uint32_t)v207);
                v211 = sub_143adea10(*(uint32_u *)&local_178[4], local_1cc);
                if ((uint32_t)v207 == 0) {
                    *(float_u *)a3 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v211), *(float_u *)a3), *(float_u *)a4 + -0.34906584f);
                } else {
                    *(float_u *)a4 = f32_max_x86(f32_min_x86(as_f32((uint32_t)(v211 ^ *(uint128_u *)&local_178[16])), *(float_u *)a4), *(float_u *)a3 + 0.34906584f);
                }
            }
        }
    }
    if ((uint8_t)sub_1434ae4f0(a1->f0x10_64, a1->f0xd0_32) != 0) {
        if ((uint8_t)sub_1434ae500(a1->f0xd0_32, a1->f0x2c4_32) != 0) {
            if ((uint8_t)sub_1434ae540(a1) != 0) {
                return;
            }
        }
        *(uint32_u *)a3 = 0;
        *(uint32_u *)a4 = 0;
    }
    return;
}

void sub_1434adce0(struct class_146412310 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3;
    struct s_140a00cb0_0 *v4;
    uint64_t v5, v6, v9, v10;
    struct s_1452c44c0_0 *v7;
    uint32_t v8;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a3;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (1.1920929e-7f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))) {
        *(uint64_u *)a2 = 0xffffffffffffffff;
        return;
    }
    v4 = (struct s_140a00cb0_0 *)a1->f0x10_64;
    local_60 = (uint64_t)v4;
    v5 = sub_145170650(&local_60);
    v6 = sub_143490380(v4);
    if (v5 != 0 && v6 != 0) {
        v7 = (struct s_1452c44c0_0 *)local_60;
        local_68 = 0xffffffffffffffff;
        local_70 = 0xffffffffffffffff;
        v8 = (uint32_t)sub_143ac9d00(v7, &local_58, &local_68, &local_70);
        if (v8 != -1) {
            v9 = local_70;
            v10 = local_68;
            local_38 = local_58;
            local_48 = *(uint128_t *)a3;
            sub_1434addd0(a1->f0x10_64, a2, &local_48, &local_38, v8, v10, v9);
            return;
        }
    }
    *(uint64_u *)a2 = 0xffffffffffffffff;
    return;
}

void sub_1434addd0(struct s_140a00cb0_0 *a1, void *a2, struct s_1434addd0_2 *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v2, v3, v5, v8, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83;
    int32_t v4, v56;
    struct s_1405f71a0_1 *v6;
    uint64_t v7, v10, v11, v12;
    float v9, v57, v58, v84, v87;
    bool v85;
    uint8_t v86;
    uint32_t local_140;
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_100[8];
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = *(uint128_t *)a3;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (1.1920929e-7f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))) {
        *(uint64_u *)a2 = 0xffffffffffffffff;
        return;
    }
    v4 = a5;
    if (v4 == -1) {
        *(uint64_u *)a2 = 0xffffffffffffffff;
        return;
    }
    v5 = a3->f0x4_32;
    v6 = (struct s_1405f71a0_1 *)sub_145170650(0);
    v7 = sub_140a00cb0(a1);
    *(uint64_u *)a2 = 0xffffffffffffffff;
    if (__builtin_expect(!!(v6 == NULL || v7 == 0), 0)) {
        return;
    }
    v8 = *(uint128_t *)((void *)a1 + 112);
    local_e8 = v8;
    local_f8 = *(uint128_t *)a4;
    v9 = as_f32((uint32_t)sub_143ac9e70(&local_e8, v4, &local_f8));
    if (__builtin_expect(!!(!(0.43560004f >= v9)), 0)) {
        return;
    }
    v10 = *(uint64_u *)atan2f;
    v11 = a7;
    v12 = a6;
    local_140 = as_u32(v9);
    ((fn_t)v10)(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v5, &local_f8,   &v13);
    local_13c = v13;
    sub_1405f71a0(local_100, v6, v12, v11, v4);
    v14 = *(uint32_u *)local_100;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = v_fcmp_olt32x4(v15, 0);
    v17 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v15, v_select32x4(v16, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v16, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v15);
    v18 = v_fmul32x4(v17, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    local_128 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    v19 = v_ftosi_rtz32x4(v_fadd32x4(v18, (v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v20 = v_sitof32x4(v19);
    v21 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v20, v_fmuladd32x4(v20, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v17, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v22 = v_fmul32x4(v21, v21);
    v23 = v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v21);
    v24 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v25 = v19 & u128(0x100000001, 0x100000001);
    local_138 = u128(0x100000001, 0x100000001);
    v26 = v_select32x4(v_eq32x4(v25, 0), v23, v24);
    v27 = v_select32x4(v_sub32x4(0, v25), v23, v24);
    v28 = v_select32x4(v_eq32x4(v19 & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000));
    v29 = v_select32x4(v_eq32x4(v_sub32x4(v19, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000));
    v30 = v_shuffle32x4(v28, v29, -1, 1, -1, 5);
    v31 = v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v28, v29, 0, 4, 1, 5), v28, 5, -1, -1, 3));
    v32 = v_fmuladd32x4(v31, 0x3f800000, v_fmul32x4(v30, u128(0x3f800000, 0x0)));
    v33 = v_fadd32x4(v32, v32);
    v34 = *(uint32_u *)&local_100[4];
    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    v36 = v_fcmp_olt32x4(v35, 0);
    v37 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v35, v_select32x4(v36, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v36, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v35);
    v38 = v_fmul32x4(v37, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v39 = v_ftosi_rtz32x4(v_fadd32x4(v38, (v38 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v40 = v_sitof32x4(v39);
    v41 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v40, v_fmuladd32x4(v40, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v37, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v42 = v_fmul32x4(v41, v41);
    v43 = v_fmuladd32x4(v_fmul32x4(v42, v41), v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v41);
    v44 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v45 = v39 & local_138;
    v46 = v_select32x4(v_eq32x4(v45, 0), v43, v44);
    v47 = v_select32x4(v_sub32x4(0, v45), v43, v44);
    v48 = v_select32x4(v_eq32x4(v39 & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000));
    v49 = v_select32x4(v_eq32x4(v_sub32x4(v39, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000));
    v50 = v_shuffle32x4(v48, v49, -1, 1, -1, 5);
    v51 = v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v48, v49, 0, 4, 1, 5), v48, 5, -1, -1, 3));
    v52 = v_fmuladd32x4(v51, 0x3f800000, v_fmul32x4(v50, u128(0x3f800000, 0x0)));
    v53 = v_fadd32x4(v52, v52);
    local_118 = v_fadd32x4(v_fmuladd32x4(v53, v_shuffle32x4(v49, v49, 1, 1, 5, 5), 0x3f80000000000000), v_fmuladd32x4(v51, v_shuffle32x4(v53, v53, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v53, v53, 2, 0, 5, 7), v50)));
    v54 = v_fadd32x4(v_fmuladd32x4(v31, v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v30)), v_fmuladd32x4(v33, v_shuffle32x4(v29, v29, 1, 1, 5, 5), 0x3f80000000000000));
    v55 = sub_143ade9e0(local_140);
    v56 = local_13c;
    local_140 = (uint32_t)sub_143adea10(v35, v56);
    v57 = (float)(int32_t)(((uint64_t)(~v4 & 1) << 1) - 1);
    v58 = as_f32((uint32_t)v55) * (v57 * 0.017453292f);
    v59 = (uint128_t)as_u32(v58 * 0.63661975f);
    v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
    v61 = v_ftosi_rtz32x4(v_fadd32x4(v60, (v60 & u128(0x8000000080000000, 0x8000000080000000)) | local_128));
    v62 = v_sitof32x4(v61);
    v63 = v_fmuladd32x4(v62, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v62, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v58), (uint128_t)as_u32(v58), 0, 0, 0, 0)));
    v64 = v_fmul32x4(v63, v63);
    v65 = v_fmuladd32x4(v_fmul32x4(v64, v63), v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v63);
    v66 = v_eq32x4(v61 & u128(0x200000002, 0x200000002), 0);
    v67 = v_fmuladd32x4(v64, v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v68 = v61 & local_138;
    v69 = v_select32x4(v_eq32x4(v68, 0), v65, v67);
    v70 = v_select32x4(v_sub32x4(0, v68), v65, v67);
    v71 = v_fmul32x4(v54, v_select32x4(v66, v69, v69 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v72 = v_fmul32x4(v54, v_select32x4(v_eq32x4(v_sub32x4(v61, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v70, v70 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v73 = (uint32_t)v72;
    v74 = v_shuffle32x4(v72, v72, 1, 1, 3, 3);
    v75 = v_fsub32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v71);
    v76 = ((fn_t)v10)(v_shuffle32x4(v75, v75, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), insert128(v74, as_u32(as_f32((uint32_t)v74) + as_f32((uint32_t)v71)), 0, 32), v75, v66);
    v77 = sub_1431ffa60(v56, v76);
    v78 = local_118;
    v79 = ((fn_t)v10)(v78 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v78, v78, 1, 1, 3, 3));
    v80 = sub_1431ffa60(insert128(v79, as_u32(f32_fma(v57, as_f32(local_140), as_f32((uint32_t)v79))), 0, 32), v76);
    v81 = v_shuffle32x4(v77, v80, 0, 4, 2, 3);
    v82 = v_fcmp_olt32x4(v81, 0);
    v83 = v_select32x4(v82, u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(0, v81) & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v84 = as_f32((uint32_t)v_shuffle32x4(v83, v83, 1, 1, 3, 3));
    v85 = f32_unordered(as_f32((uint32_t)v83), v84);
    if (f32_lessgreater(as_f32((uint32_t)v83), v84) || v85) {
        return;
    }
    v86 = movemask64x2(v_shuffle32x4(v82, v82, 0, 0, 5, 5));
    if ((v86 & 1) == 0) {
        v87 = as_f32((uint32_t)v77);
    } else {
        v87 = as_f32((uint32_t)v77 ^ 0x80000000);
    }
    if ((v86 & 2) != 0) {
        v80 = v80 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (!(as_f32((uint32_t)v80) >= v87)) {
        return;
    }
    *(uint64_u *)a2 = v11;
    return;
}

int32_t sub_1434ae4f0(struct s_1434ae6c0_0 *a1, uint32_t a2)
{
    return sub_1434ae6c0(a1, (uint32_t)((int32_t)(a2 << 7) >> 25));
}

int8_t sub_1434ae500(uint32_t a1, uint32_t a2)
{
    return (*(uint32_u *)&g_14abbef40 > ((a1 & 0x1fc0000) == 0x180000 ? (uint32_t)200 : 400) + a2) & (a2 != 0);
}

int32_t sub_1434ae540(struct class_146412310 *a1)
{
    uint64_t rdi;
    uint64_t v1, v7;
    uint128_t v2, v3, v4, v5, v8, v9, v10, v11, v14, v15;
    uint32_t v6;
    float v12, v13;
    uint128_t local_58;

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if ((a1->f0x4a1_8 & 2) != 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    sub_14349f660(a1, &local_58, 1, 0);
    v2 = local_58;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (!(1.1920929e-7f > as_f32((uint32_t)v5))) {
        v6 = a1->f0x2c4_32;
        if ((uint8_t)sub_1434ae500(a1->f0xd0_32, v6) == 0) {
            v1 = (rdi & 0xffffffffffffff00) | ((a1->f0x4a1_8 & 2) >> 1);
        } else {
            v7 = *(uint64_u *)atan2f;
            v8 = ((fn_t)v7)((uint128_t)a1->f0x390_32 ^ u128(0x8000000080000000, 0x8000000080000000), v6, u128(0x8000000080000000, 0x8000000080000000));
            v9 = rsqrtps(v5);
            v10 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v5, v_fmul32x4(v9, v9)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9);
            v11 = v_fmul32x4(v10, v2);
            v12 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v7))(v_fmuladd32x4(v_fneg32x4(v2), v10, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v11, v11, 1, 1, 3, 3), v10)) - as_f32((uint32_t)v8);
            v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), 0xc0490fdb));
            v14 = fmodf(v13 + v12, 6.2831855f);
            v15 = insert128(v14, as_u32(as_f32((uint32_t)v14) - v13), 0, 32);
            v1 = (uint32_t)(v_fcmp_ole32x4(v15, 0xc0490fdb) | v_fcmp_uge32x4(v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0x3f91361e));
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t sub_1434ae6c0(struct s_1434ae6c0_0 *a1, uint64_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1434ae6c0_32 *v2;
    uint8_t v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint32_t)(a2 - 5) > 1), 0)) {
        if (__builtin_expect(!!((uint32_t)a2 == 4), 0)) {
            return v1;
        }
    } else {
        v2 = (struct s_1434ae6c0_32 *)sub_1452503a0(a1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x420_8;
            if (__builtin_expect(!!((v3 & 4) != 0), 0)) {
                return v1;
            }
            return ((uint64_t)v2 & 0xffffffffffffff00) | ((v3 & 8) >> 3);
        }
    }
    return 0;
}
