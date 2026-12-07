#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141ceedb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d0150.h"
#include "americas/src/sub_story/game/scene/scene_140529610.h"
#include "americas/src/sub_story/game/audio/audio_140676520.h"
#include "americas/src/sub_story/game/task/ai_140b74120.h"
#include "americas/src/sub_story/game/scene/scene_140b74ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f430.h"
#include "americas/src/sub_story/game/audio/audio_141cf0470.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e2f4f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/task/ai_145243d50.h"
#include "americas/src/sub_story/game/task/ai_145243df0.h"
#include "americas/src/sub_story/game/task/ai_145244060.h"
#include "americas/src/sub_story/game/renderer/renderer_1452df890.h"
#include "americas/src/sub_story/game/peds/peds_1453453d0.h"
#include "americas/src/sub_story/game/physics/physics_1453454b0.h"
#include "americas/src/sub_story/game/peds/peds_145345e70.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"

uint64_t class_1463d6e20::vf1(uint128_t a2, struct s_1400016d0_33 *a3, struct s_141ceedc0_3 *a4)
{
    return this->vf0(a2, a3, a4);
}

uint64_t class_1463d6e20::vf0(uint128_t a2, struct s_1400016d0_33 *a3, struct s_141ceedc0_3 *a4)
{
    struct s_141ceedc0_32 *v1;
    struct s_141ceedc0_43 *v2;
    uint64_t v3, v4, v5, v6, v12, v14, v140, v148, v151, v152, v153, v154, v155, v156, v157, v158, v159,
        v211, v212, v213;
    uint32_t v7, v8, v10, v11, v17, v20, v27, v31, v37, v58, v62, v67, v68, v69, v87, v138, v146, v147,
        v174, v181, v185, v186, v187, v196, v198, v206;
    struct s_141ceedc0_33 *v9, *v197;
    int32_t v13;
    struct s_141ceedc0_34 *v15;
    struct s_141ceedc0_35 *v16;
    uint128_t v18, v19, v21, v24, v26, v28, v32, v35, v40, v42, v44, v45, v46, v48, v49, v50, v51, v52,
        v55, v57, v60, v61, v63, v70, v71, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v103, v104,
        v105, v106, v108, v110, v114, v115, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126,
        v127, v128, v129, v130, v131, v134, v136, v139, v142, v143, v144, v145, v149, v150, v161, v165,
        v167, v169, v171, v189, v193, v200, v210;
    float v22, v23, v25, v29, v33, v34, v36, v38, v39, v41, v47, v54, v56, v59, v66, v72, v109, v111,
        v112, v113, v116, v132, v133, v135, v160, v162, v163, v164, v170, v172, v173, v175, v176, v177,
        v178, v179, v180, v182, v183, v184, v188, v190, v191, v192, v194, v195, v203, v205;
    struct s_141ceedc0_36 *v30;
    struct s_141ceedc0_37 *v43;
    void *v53, *v107, *v207;
    uint8_t v64, v65, v199, v208, v209;
    struct s_141ceedc0_38 *v102;
    bool v137, v201;
    struct s_141ceedc0_39 *v141;
    struct s_141ceedc0_42 *v166;
    struct s_141ceedc0_40 *v168;
    struct s_141ceedc0_45 *v202;
    struct s_141ceedc0_46 *v204;
    struct s_140066b50_0 *v214;
    uint8_t local_2f0[16];
    uint32_t local_2d8;
    uint32_t local_2d4;
    uint64_t local_2d0;
    uint32_t local_2c4;
    uint8_t local_2bd;
    uint8_t local_2bc[4];
    uint128_t local_2b8;
    uint32_t local_29c;
    uint8_t local_298[8];
    uint32_t local_290;
    uint8_t local_28c[16];
    uint8_t local_27c[36];
    uint8_t local_258[12];
    uint32_t local_23c;
    uint8_t local_238[16];
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[20];
    uint8_t local_1b8[196];

    v1 = (struct s_141ceedc0_32 *)sub_144d9f7c0(a3->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)sub_1403cc930(((struct s_1403cc930_0 *)(v1->f0x2688_64))) != 0), 1)) {
        v2 = (struct s_141ceedc0_43 *)((struct class_1463d6590 *)(this))->sub_1403d0150(a2, a3, ((struct s_1400f5540_0 *)(a4)), ((uint64_t)(v1)));
    } else {
        v3 = this->f0x10_64;
        v4 = sub_141cf0470(a3);
        *(uint32_u *)local_2bc = 0;
        if ((uint8_t)v4 != 0) {
            *(uint32_u *)local_2bc = 0;
            v4 = (uint32_t)v4;
            if ((uint8_t)sub_144eadac0(a3, 0) != 0) {
                v5 = sub_140b766d0(a3->f0x9c_32);
                *(uint32_u *)local_2bc = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
            }
        }
        v6 = v1->f0x2678_64;
        v7 = this->f0x1c_32;
        local_2bd = v4;
        *(uint64_u *)local_298 = v3;
        if (__builtin_expect(!!(v6 == 0 || v1->f0x2680_64 == 0), 0)) {
            v8 = 0;
        } else {
            v9 = (struct s_141ceedc0_33 *)v1->f0x2688_64;
            if (v9 == NULL) {
                v8 = 0;
            } else {
                v8 = v9->f0x30_32;
            }
        }
        v10 = this->f0x20_32;
        v11 = a3->f0x9c_32;
        local_2d0 = (uint64_t)a3;
        if ((uint8_t)sub_1403cc990(v7, v10, v11) != 0 && a4->f0x195_8 != 0) {
            v12 = v10;
        } else if (v7 != 1) {
            v12 = v7;
        } else {
            v13 = this->f0x18_32;
            v12 = (uint32_t)(v8 != 8192 ? 1 : (v13 < 2 ? 1 : v13));
        }
        v14 = this->f0x10_64;
        local_29c = v8;
        v15 = (struct s_141ceedc0_34 *)sub_145243f40(((void *)(v14)), (uint32_t)v12);
        v16 = (struct s_141ceedc0_35 *)sub_144ecfea0(v1);
        local_1e8 = *(uint128_t *)v16;
        v17 = v16->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1e8, v17, 1,   &v18);
        v19 = sub_1403ccc90(v11);
        sub_145345e70(((struct class_1463d67a0 *)(this)), ((struct s_140030e90_1 *)(local_1d8)), v1, ((struct s_1400f5540_0 *)(a4)), (uint32_t)a2, 0, 0);
        v20 = *(uint32_u *)&local_1d8[16];
        local_1f8 = *(uint128_t *)local_1d8;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1f8, v20, 1,   &v21);
        v22 = as_f32((uint32_t)v19) + as_f32((uint32_t)v21);
        v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22), 0x40490fdb, 0xc0490fdb));
        v24 = fmodf(v23 + v22, 6.2831855f);
        v25 = as_f32((uint32_t)v24) - v23;
        v26 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v25 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v24, as_u32(v25), 0, 32));
        sub_1403cd450(((struct class_1463d67a0 *)(this)), ((struct s_140030e90_1 *)(local_1b8)), a2, ((struct s_1400f5540_0 *)(a4)), ((uint64_t)(v1)));
        v27 = *(uint32_u *)&local_1b8[16];
        local_208 = *(uint128_t *)local_1b8;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_208, v27, 1,   &v28);
        v29 = as_f32((uint32_t)v19) + as_f32((uint32_t)v28);
        v30 = (struct s_141ceedc0_36 *)sub_144edcb10(v1);
        local_218 = *(uint128_t *)v30;
        v31 = v30->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_218, v31, 1,   &v32);
        v33 = v29 - as_f32((uint32_t)v32);
        v34 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v33), 0x40490fdb, 0xc0490fdb));
        v35 = fmodf(v34 + v33, 6.2831855f);
        v36 = as_f32((uint32_t)v35) - v34;
        v37 = a4->f0x2d8_32;
        *(uint32_u *)&local_28c[8] = v18;
        *(uint128_t *)&local_27c[20] = v_select32x4(insert128(v35, (uint32_t)-(int32_t)(v36 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v35, as_u32(v36), 0, 32));
        v38 = as_f32((uint32_t)v26) - as_f32((uint32_t)v18);
        v39 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v38), 0x40490fdb, 0xc0490fdb));
        v40 = fmodf(v39 + v38, 6.2831855f);
        v41 = as_f32((uint32_t)v40) - v39;
        v42 = v_select32x4(insert128(v40, (uint32_t)-(int32_t)(v41 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v40, as_u32(v41), 0, 32));
        if (v37 == 3) {
            v42 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v42)), v42, insert128(v42, as_u32(as_f32((uint32_t)v42) + 6.2831855f), 0, 32));
            v43 = (struct s_141ceedc0_37 *)local_2d0;
        } else {
            v43 = (struct s_141ceedc0_37 *)local_2d0;
            if (__builtin_expect(!!(v37 == 2), 1)) {
                v42 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v42)), insert128(v42, as_u32(as_f32((uint32_t)v42) + -6.2831855f), 0, 32), v42);
            } else if (v37 == 1) {
                v44 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v42)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
                v42 = insert128(v44, as_u32(as_f32((uint32_t)v44) + as_f32((uint32_t)v42)), 0, 32);
            }
        }
        local_2d8 = a2;
        *(uint128_t *)&local_27c[4] = v42;
        local_2b8 = u128(0x8000000080000000, 0x8000000080000000);
        if (f32_max_x86(as_f32((uint32_t)v42 ^ 0x80000000), as_f32((uint32_t)v42)) > 1.5707964f) {
            v45 = *(uint128_t *)&local_27c[20];
            if (!(f32_max_x86(as_f32((uint32_t)(v45 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v45)) > 1.5707964f)) {
                v46 = local_2b8;
                v43 = (struct s_141ceedc0_37 *)local_2d0;
                v47 = as_f32(local_2d8);
            } else if ((uint8_t)sub_1450a1410(v1) == 0) {
                if (!(0.0f > *(float_u *)&local_27c[4])) {
                    v49 = *(uint128_t *)&local_27c[20];
                    v48 = *(uint128_t *)&local_27c[4];
                    *(uint128_t *)&local_27c[4] = v_select32x4(insert128(v49, (uint32_t)-(int32_t)(as_f32((uint32_t)v49) < 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v48)), insert128(v48, as_u32(as_f32((uint32_t)v48) + -6.2831855f), 0, 32), v48), v48);
                    v46 = local_2b8;
                    v43 = (struct s_141ceedc0_37 *)local_2d0;
                    v47 = as_f32(local_2d8);
                } else if (!(as_f32((uint32_t)*(uint128_t *)&local_27c[20]) >= 0.0f)) {
                    v50 = *(uint128_t *)&local_27c[4];
                    v51 = *(uint128_t *)&local_27c[20];
                    *(uint128_t *)&local_27c[4] = v_select32x4(insert128(v51, (uint32_t)-(int32_t)(as_f32((uint32_t)v51) < 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v50)), insert128(v50, as_u32(as_f32((uint32_t)v50) + -6.2831855f), 0, 32), v50), v50);
                    v46 = local_2b8;
                    v43 = (struct s_141ceedc0_37 *)local_2d0;
                    v47 = as_f32(local_2d8);
                } else {
                    v52 = *(uint128_t *)&local_27c[4];
                    *(uint128_t *)&local_27c[4] = insert128(v52, as_u32(as_f32((uint32_t)v52) + 6.2831855f), 0, 32);
                    v46 = local_2b8;
                    v43 = (struct s_141ceedc0_37 *)local_2d0;
                    v47 = as_f32(local_2d8);
                }
            } else {
                v46 = local_2b8;
                v43 = (struct s_141ceedc0_37 *)local_2d0;
                v47 = as_f32(local_2d8);
            }
        } else {
            v46 = u128(0x8000000080000000, 0x8000000080000000);
            v47 = as_f32((uint32_t)a2);
        }
        v53 = (void *)a4->f0x1a0_64;
        v54 = *(float_u *)(*(uint64_u *)local_298 + ((uint64_t)((uint32_t)this->f0x3c_8 ^ 1) << 2) + 2932);
        if (v53 == NULL) {
            v55 = 0x3f800000;
        } else {
            sub_144e2f4f0(local_1b8, v53, this->f0x1c_32);
            v56 = *(float_u *)&local_1b8[192];
            v57 = v46 ^ (uint128_t)as_u32(v56);
            v55 = v_select32x4(insert128(v57, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v57), v56) <= 0.001f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f / v56), 0, 32));
        }
        v58 = v12 - 1;
        v59 = 1.0f / v54;
        v60 = sub_1453454b0(((struct s_140030e40_0 *)(local_1d8)), v43->f0x9c_32, 2, v58 < 5 ? v58 : 5);
        v61 = sub_1453453d0(v60, insert128(v55, as_u32(as_f32((uint32_t)v55) * v15->f0x44_f32), 0, 32), insert128(v55, as_u32(as_f32((uint32_t)v55) * v15->f0x40_f32), 0, 32), insert128(v55, as_u32(as_f32((uint32_t)v55) * v15->f0x48_f32), 0, 32));
        *(uint32_u *)local_28c = 0;
        v62 = a4->f0xb0_32;
        ((struct class_1463d6590 *)(this))->sub_1403ccaa0(((struct s_140341340_1 *)(local_1b8)), v43, v1, 1, 0);
        v63 = sub_144e2d5a0(((struct s_140341340_1 *)(local_1b8)), v43, local_238, 2, 0);
        v64 = *(uint32_u *)local_2bc;
        local_2c4 = v63;
        *(float_u *)local_298 = v59;
        *(float_u *)&local_28c[12] = v54;
        *(uint32_u *)&local_28c[4] = v61;
        local_290 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        v65 = v64 ^ 1;
        if ((v65 & (local_29c == 8192)) != 0) {
            local_2d4 = v62;
            v66 = as_f32((uint32_t)v32);
        } else {
            v68 = this->f0x20_32;
            v67 = this->f0x1c_32;
            if (__builtin_expect(!!(((uint8_t)sub_1403cc990(v67, v68, v43->f0x9c_32) == 0 || this->f0x48_32 == 4096) && ((v65 & (v67 == 1)) != 1 || v68 != 1)), 0)) {
                v69 = a4->f0x88_32;
                v70 = v15->f0x2c_32;
                v71 = v15->f0x30_32;
                local_2d4 = v62;
                sub_1403cd760(v70, v71, *(uint128_t *)&local_27c[20], v59, (uint32_t)v61, v69, v47, ((uint64_t)(local_28c)), 0x3f800000, 0x3f800000);
                v66 = f32_fma(v47, *(float_u *)local_28c, as_f32((uint32_t)v32));
                local_290 = 0;
            } else {
                a4->f0x318_32 = 0;
                a4->f0x308_64 = 0;
                a4->f0x330_32 = 0;
                a4->f0x320_64 = 0;
                local_2d4 = 0;
                v66 = v29;
            }
        }
        v72 = as_f32(local_2d8);
        v73 = (uint128_t)as_u32(v29 * 0.63661975f);
        v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
        v75 = v_ftosi_rtz32x4(v_fadd32x4(v74, (v46 & v74) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v76 = v_sitof32x4(v75);
        v77 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v76, v_fmuladd32x4(v76, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29), 0, 0, 0, 0)));
        v78 = v_fmul32x4(v77, v77);
        v79 = v_fmuladd32x4(v_fmul32x4(v78, v77), v_fmuladd32x4(v78, v_fmuladd32x4(v78, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v77);
        v80 = v_fmuladd32x4(v78, v_fmuladd32x4(v78, v_fmuladd32x4(v78, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v81 = v75 & u128(0x100000001, 0x100000001);
        v82 = v_select32x4(v_eq32x4(v81, 0), v79, v80);
        v83 = v_select32x4(v_sub32x4(0, v81), v79, v80);
        v84 = v_eq32x4(v75 & u128(0x200000002, 0x200000002), 0);
        v85 = v_select32x4(v_eq32x4(v_sub32x4(v75, v_eq32x4(v84, v84)) & u128(0x200000002, 0x200000002), 0), v83, v83 ^ local_2b8);
        v86 = v_fmul32x4(0x3f80000000000000, v_select32x4(v84, v82, v46 ^ v82));
        v87 = *(uint32_u *)local_298;
        v88 = v_fmul32x4(v_shuffle32x4(v85, v85, 1, 0, 7, 7), 0x3f800000);
        v89 = v_fadd32x4(v86, v88);
        *(uint128_t *)(((char *)((void *)a4)) + 256) = v_shuffle32x4(v_shuffle32x4(v89, v89, 0, 0, 6, 5), v_fsub32x4(v88, v86), 5, 1, -1, 3);
        local_23c = 0;
        sub_1403cd760(v15->f0x2c_32, v15->f0x30_32, *(uint128_t *)&local_27c[4], v87, *(uint32_u *)&local_28c[4], a4->f0x78_32, v72, ((uint64_t)(&local_23c)), 0x40000000, 0x3f800000);
        v90 = (uint128_t)as_u32(v66 * 0.63661975f);
        v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
        v92 = v_ftosi_rtz32x4(v_fadd32x4(v91, (v91 & local_2b8) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v93 = v_sitof32x4(v92);
        v94 = v_fmuladd32x4(v93, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v93, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v66), (uint128_t)as_u32(v66), 0, 0, 0, 0)));
        v95 = v_fmul32x4(v94, v94);
        v96 = v_fmuladd32x4(v_fmul32x4(v95, v94), v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v94);
        v97 = v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v98 = v92 & u128(0x100000001, 0x100000001);
        v99 = v_select32x4(v_eq32x4(v98, 0), v96, v97);
        v100 = local_2b8;
        v101 = v_select32x4(v_sub32x4(0, v98), v96, v97);
        v102 = (struct s_141ceedc0_38 *)local_2d0;
        v103 = v_select32x4(v_eq32x4(v_sub32x4(v92, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v101, v101 ^ v100);
        v104 = v_fmul32x4(0x3f80000000000000, v_select32x4(v_eq32x4(v92 & u128(0x200000002, 0x200000002), 0), v99, v99 ^ local_2b8));
        v105 = v_fmul32x4(v_shuffle32x4(v103, v103, 1, 0, 7, 7), 0x3f800000);
        v106 = v_fadd32x4(v104, v105);
        v107 = ((char *)((void *)a4)) + 48;
        *(uint128_t *)v107 = v_shuffle32x4(v_shuffle32x4(v106, v106, 0, 0, 6, 5), v_fsub32x4(v105, v104), 5, 1, -1, 3);
        sub_1452df890(v102->f0x9c_32, local_238);
        v108 = *(uint128_t *)local_238;
        v109 = as_f32(local_23c);
        v110 = *(uint32_u *)local_238;
        *(uint128_t *)(((char *)((void *)a4)) + 112) = v_shuffle32x4(v_shuffle32x4(v108, (uint128_t)as_u32(v109), 0, 1, 4, 3), v110, 0, 1, 2, 4);
        *(uint128_t *)(((char *)((void *)a4)) + 128) = v_shuffle32x4(v_shuffle32x4(v108, (uint128_t)*(uint32_u *)local_28c, 0, 1, 4, 3), v110, 0, 1, 2, 4);
        v111 = v109 * v72;
        a4->f0x24_f32 = v111;
        v112 = v111 + *(float_u *)&local_28c[8];
        v113 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v112), 0x40490fdb, 0xc0490fdb));
        v114 = fmodf(v113 + v112, 6.2831855f);
        v115 = *(uint128_t *)v107;
        v116 = as_f32((uint32_t)v114) - v113;
        v117 = v_fmul32x4(v115, v115);
        v118 = (uint32_t)v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
        v119 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v118, v118, 0, 0, 0, 0));
        v120 = rsqrtps(v119);
        v121 = (uint64_t)v115;
        v122 = v_fmul32x4(v_shuffle64x2(v121, v121, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
        v123 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v115, v115, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v115, v115, 2, 0, 5, 7), 0x3f800000)));
        v124 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v120, v120), v119), u128(0x3f0000003f000000, 0x3f0000003f000000)), v120, v120), v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v125 = v124 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v126 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v125);
        v127 = rsqrtps(v126);
        v128 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v126) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v127, v127), v126), u128(0x3f0000003f000000, 0x3f0000003f000000)), v127, v127), v126);
        v129 = v_fmul32x4(v124, v124);
        v130 = v_fmuladd32x4(v_fmul32x4(v129, v129), v_fmuladd32x4(v125, v_fmuladd32x4(v125, v_fmuladd32x4(v125, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v125, v_fmuladd32x4(v125, v_fmuladd32x4(v125, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v131 = v_select32x4(v124, v_fmuladd32x4(v_fneg32x4(v130), v128, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v128, v130));
        v132 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v123, v123, 1, 3), v131, v100 ^ v131)) - as_f32((uint32_t)v_select32x4(insert128(v114, (uint32_t)-(int32_t)(v116 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v114, as_u32(v116), 0, 32)));
        v133 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v132), 0x40490fdb, 0xc0490fdb));
        v134 = fmodf(v133 + v132, 6.2831855f);
        v135 = as_f32((uint32_t)v134) - v133;
        sub_1403cd260(((struct s_1400f5540_0 *)(a4)), v_select32x4(insert128(v134, (uint32_t)-(int32_t)(v135 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v134, as_u32(v135), 0, 32)), ((struct s_140060340_1 *)(v15)), v72, (uint8_t)local_290);
        a4->f0x11c_64 = 0;
        a4->f0x128_64 = 0;
        if (v1->f0x148c_8 != 0 || v1->f0x1476_8 == 1) {
            sub_14002fc40(v1);
        }
        v136 = local_2c4;
        v137 = (uint32_t)v12 != 1;
        if (v137) {
            v138 = v12 - 2;
            if (__builtin_expect(!!(v138 < 4), 0)) {
                switch ((uint64_t)v138) {
                case 0:
                    if (v1->f0x1474_8 != 0) {
                        v139 = v1->f0x1424_32;
                    } else {
                        v139 = 0;
                    }
                    v140 = 1;
                    break;
                case 1:
                    v140 = 2;
                    v139 = *(uint32_u *)(((char *)((void *)v1)) + (((uint32_t)v1->f0x1474_8 ^ 1) << 4) + 5160);
                    break;
                case 2:
                    v140 = 3;
                    v139 = *(uint32_u *)(((char *)((void *)v1)) + (((uint32_t)v1->f0x1474_8 ^ 1) << 4) + 5164);
                    break;
                case 3:
                    v140 = 4;
                    v139 = *(uint32_u *)(((char *)((void *)v1)) + (((uint32_t)v1->f0x1474_8 ^ 1) << 4) + 5168);
                    break;
                default:
                    __unreachable();
                }
            } else {
                if (__builtin_expect(!!(v1->f0x1474_8 != 0), 0)) {
                    v139 = v1->f0x1424_32;
                } else {
                    v139 = 0;
                }
                v140 = 5;
            }
            v136 = local_2c4;
            v141 = (struct s_141ceedc0_39 *)local_2d0;
            v142 = local_2d4;
            v143 = local_2d8;
            v100 = local_2b8;
        } else {
            v140 = 0;
            v141 = (struct s_141ceedc0_39 *)local_2d0;
            v139 = 0;
            v142 = local_2d4;
            v143 = (uint128_t)as_u32(v72);
        }
        v144 = sub_145243d50(v1, v140, v136, a4->f0x14c_32);
        *(uint32_u *)local_27c = 0x3f800000;
        ((float (*)(FD_ANYARGS))sub_1403ce5d0)(v141->f0x9c_32, v109, (uint32_t)v12, this->f0x10_64, local_27c, (uint32_t)v144,   &v145);
        v146 = *(uint32_u *)local_1b8;
        sub_1403cd9c0(((struct s_1403cd9c0_0 *)(this->f0x30_64)), ((struct s_1400f5540_0 *)(a4)), v1, ((struct s_1403cd9c0_3 *)(v15)), (uint32_t)v12, v146, (uint32_t)v145, 1);
        if (v1->f0x148c_8 != 0 || v1->f0x1476_8 == 1) {
            sub_14002fc40(v1);
        }
        if (v137) {
            v147 = (uint32_t)v12 - 2;
            if (__builtin_expect(!!(v147 < 4), 0)) {
                switch ((uint64_t)v147) {
                case 0:
                    if (__builtin_expect(!!(v1->f0x1475_8 == 1), 0)) {
                        v148 = 60;
                        v149 = v1->f0x144c_32;
                        v136 = local_2c4;
                        v150 = *(uint32_u *)(((char *)((void *)v1)) + v148 + 5156);
                        v142 = local_2d4;
                        v143 = local_2d8;
                        v100 = local_2b8;
                        v141 = (struct s_141ceedc0_39 *)local_2d0;
                        goto L_b28;
                    }
                    if (v1->f0x1474_8 == 0) {
                        v149 = 0;
                    } else {
                        v149 = v1->f0x1424_32;
                    }
                    v151 = 20;
                    v136 = local_2c4;
                    v150 = *(uint32_u *)(((char *)((void *)v1)) + v151 + 5156);
                    v142 = local_2d4;
                    v143 = local_2d8;
                    v100 = local_2b8;
                    v141 = (struct s_141ceedc0_39 *)local_2d0;
                    goto L_b28;
                case 1:
                    if (v1->f0x1475_8 != 1) {
                        v152 = 24;
                        v149 = *(uint32_u *)(((char *)((void *)v1)) + (((uint32_t)v1->f0x1474_8 ^ 1) << 4) + 5160);
                        v136 = local_2c4;
                        v150 = *(uint32_u *)(((char *)((void *)v1)) + v152 + 5156);
                        v142 = local_2d4;
                        v143 = local_2d8;
                        v100 = local_2b8;
                        v141 = (struct s_141ceedc0_39 *)local_2d0;
                        goto L_b28;
                    }
                    v153 = 64;
                    v149 = v1->f0x1450_32;
                    v136 = local_2c4;
                    v150 = *(uint32_u *)(((char *)((void *)v1)) + v153 + 5156);
                    v142 = local_2d4;
                    v143 = local_2d8;
                    v100 = local_2b8;
                    v141 = (struct s_141ceedc0_39 *)local_2d0;
                    goto L_b28;
                case 2:
                    if (v1->f0x1475_8 != 1) {
                        v154 = 28;
                        v149 = *(uint32_u *)(((char *)((void *)v1)) + (((uint32_t)v1->f0x1474_8 ^ 1) << 4) + 5164);
                        v136 = local_2c4;
                        v150 = *(uint32_u *)(((char *)((void *)v1)) + v154 + 5156);
                        v142 = local_2d4;
                        v143 = local_2d8;
                        v100 = local_2b8;
                        v141 = (struct s_141ceedc0_39 *)local_2d0;
                        goto L_b28;
                    }
                    v155 = 68;
                    v149 = v1->f0x1454_32;
                    v136 = local_2c4;
                    v150 = *(uint32_u *)(((char *)((void *)v1)) + v155 + 5156);
                    v142 = local_2d4;
                    v143 = local_2d8;
                    v100 = local_2b8;
                    v141 = (struct s_141ceedc0_39 *)local_2d0;
                    goto L_b28;
                case 3:
                    if (__builtin_expect(!!(v1->f0x1475_8 != 1), 1)) {
                        v149 = *(uint32_u *)(((char *)((void *)v1)) + (((uint32_t)v1->f0x1474_8 ^ 1) << 4) + 5168);
                        v156 = 32;
                        v136 = local_2c4;
                        v150 = *(uint32_u *)(((char *)((void *)v1)) + v156 + 5156);
                        v142 = local_2d4;
                        v143 = local_2d8;
                        v100 = local_2b8;
                        v141 = (struct s_141ceedc0_39 *)local_2d0;
                        goto L_b28;
                    }
                    v149 = v1->f0x1458_32;
                    break;
                default:
                    __unreachable();
                }
            } else {
                if (__builtin_expect(!!(v1->f0x1475_8 != 1), 0)) {
                    if (v1->f0x1474_8 == 0) {
                        v149 = 0;
                        v157 = 32;
                        v136 = local_2c4;
                        v150 = *(uint32_u *)(((char *)((void *)v1)) + v157 + 5156);
                        v142 = local_2d4;
                        v143 = local_2d8;
                        v100 = local_2b8;
                        v141 = (struct s_141ceedc0_39 *)local_2d0;
                        goto L_b28;
                    }
                    v149 = v1->f0x1424_32;
                    v158 = 32;
                    v136 = local_2c4;
                    v150 = *(uint32_u *)(((char *)((void *)v1)) + v158 + 5156);
                    v142 = local_2d4;
                    v143 = local_2d8;
                    v100 = local_2b8;
                    v141 = (struct s_141ceedc0_39 *)local_2d0;
                    goto L_b28;
                }
                v149 = v1->f0x144c_32;
            }
            v159 = 72;
            v136 = local_2c4;
            v150 = *(uint32_u *)(((char *)((void *)v1)) + v159 + 5156);
            v142 = local_2d4;
            v143 = local_2d8;
            v100 = local_2b8;
            v141 = (struct s_141ceedc0_39 *)local_2d0;
        } else {
            v149 = 0;
            v150 = 0;
        }
    L_b28:
        if (__builtin_expect(!!(as_f32((uint32_t)v145) > 0.0f), 1)) {
            v160 = (as_f32((uint32_t)v139) - as_f32((uint32_t)v149)) * *(float_u *)local_27c;
            v161 = insert128(v139, as_u32(v160), 0, 32);
            v162 = as_f32((uint32_t)v145) * v160;
            if (!(v160 > 0.0f)) {
                v163 = as_f32((uint32_t)v_select32x4(insert128(v145, (uint32_t)-(int32_t)(v162 < v160), 0, 32), v161, (uint128_t)as_u32(f32_min_x86(0.0f, v162))));
            } else {
                v163 = f32_min_x86(v160, v162);
            }
            v136 = local_2c4;
            v142 = local_2d4;
            v143 = local_2d8;
            v100 = local_2b8;
            v141 = (struct s_141ceedc0_39 *)local_2d0;
        } else {
            v163 = 0.0f;
        }
        v164 = as_f32((uint32_t)v136) - v163;
        v165 = v_select32x4(insert128(v136, (uint32_t)-(int32_t)(v164 < as_f32((uint32_t)v149)), 0, 32), v149, insert128(v150, as_u32(f32_min_x86(as_f32((uint32_t)v150), v164)), 0, 32));
        v166 = ((struct s_141ceedc0_42 *)(*(ptr_u *)(this->f0x30_64 + 1720)));
        v167 = sub_1403ccbc0(as_f32((uint32_t)v165) > as_f32((uint32_t)v142), ((struct s_1403ccbc0_1 *)(v15)), a4->f0x124_32, a4->f0x154_32, ((uint64_t)(v166)));
        v168 = (struct s_141ceedc0_40 *)this->f0x10_64;
        v169 = sub_1403ccd50(v1->f0x14d4_32, v168->f0xb4c_32, v168->f0xb50_32);
        v170 = as_f32((uint32_t)v143) * v15->f0x34_f32;
        v171 = insert128(v143, as_u32(v170), 0, 32);
        if (__builtin_expect(!!(v166 == NULL || v166->f0x15f_8 != 0 || v15->f0x54_8 != 1), 0)) {
            v172 = as_f32((uint32_t)v167) / as_f32((uint32_t)v169);
            v173 = f32_max_x86(as_f32((uint32_t)v143), 0.0f);
            v174 = f32_to_i64_trunc(f32_round_floor(v173 * *(float_u *)&local_28c[12]));
            if (__builtin_expect(!!(v174 != 0), 1)) {
                v175 = 0.0f;
                v176 = as_f32((uint32_t)v142);
                v177 = as_f32((uint32_t)v143);
                for (;;) {
                    v178 = *(float_u *)local_298;
                    v179 = v178 / (v172 - v175);
                    if (!(v179 > 1.0f)) {
                        if (__builtin_expect(!!(f32_max_x86(0.0f, v179) > 0.0f), 1)) {
                            v180 = 1.0f / f32_fma(v179 * v179, 0.5f, v179 + 1.0f);
                            v142 = insert128(v142, as_u32(f32_fma(as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v180 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v180)), 0, 32))), as_f32((uint32_t)v142) - as_f32((uint32_t)v165), as_f32((uint32_t)v165))), 0, 32);
                        }
                        v178 = *(float_u *)local_298;
                        v176 = as_f32(local_2d4);
                        v100 = local_2b8;
                        v177 = as_f32(local_2d8);
                        v141 = (struct s_141ceedc0_39 *)local_2d0;
                    } else {
                        v142 = v165;
                    }
                    v175 = v178 + v175;
                    v181 = v174 - 1;
                    if (v174 == 1) break;
                    v174 = v181;
                }
            } else {
                v175 = 0.0f;
                v176 = as_f32((uint32_t)v142);
                v177 = as_f32((uint32_t)v143);
            }
            v182 = v173 - v175;
            if (__builtin_expect(!!(!(v182 > 0.0f)), 0)) {
                this->f0x40_8 = 1;
                v165 = v142;
            } else {
                v183 = v182 / (v172 - v173);
                if (v183 > 1.0f) {
                    this->f0x40_8 = 1;
                } else if (f32_max_x86(0.0f, v183) > 0.0f) {
                    v184 = 1.0f / f32_fma(v183 * v183, 0.5f, v183 + 1.0f);
                    v165 = insert128(v165, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v184 < 0.0f) & as_u32(f32_min_x86(1.0f, v184))), as_f32((uint32_t)v142) - as_f32((uint32_t)v165), as_f32((uint32_t)v165))), 0, 32);
                    this->f0x40_8 = 1;
                } else {
                    this->f0x40_8 = 1;
                    v165 = v142;
                }
            }
        } else {
            if (this->f0x3e_8 != 0 || this->f0x40_8 == 1) {
                v185 = local_2d4;
                a4->f0x318_32 = v185;
                a4->f0x308_32 = v185;
                a4->f0x30c_32 = 0;
                a4->f0x330_32 = v185;
                a4->f0x320_32 = v185;
                a4->f0x324_32 = 0;
                this->f0x40_8 = 0;
            }
            v176 = as_f32(local_2d4);
            v186 = this->f0x18_32;
            *(uint128_u *)local_2f0 = 0;
            v187 = local_2d8;
            v165 = sub_145244060(((struct s_1444f5f30_33 *)(a4)), v187, v165, __noarg, ((uint64_t)(v15)), as_f32((uint32_t)v165) >= v176, v186, *(uint64_u *)local_2f0, *(uint64_u *)&local_2f0[8], 0x3f800000);
            v100 = local_2b8;
            v168 = (struct s_141ceedc0_40 *)this->f0x10_64;
            v177 = as_f32(v187);
            v141 = (struct s_141ceedc0_39 *)local_2d0;
        }
        v188 = as_f32((uint32_t)v165) - v176;
        v189 = v100 ^ v171;
        v190 = f32_max_x86(0.0f, v176 + as_f32((uint32_t)v_select32x4(insert128(v165, (uint32_t)-(int32_t)(v188 < as_f32((uint32_t)v189)), 0, 32), v189, insert128(v143, as_u32(f32_min_x86(v170, v188)), 0, 32))));
        a4->f0xb0_f32 = v190;
        a4->f0x180_32 = v145;
        a4->f0xec_f32 = v190;
        a4->f0xf0_32 = v146;
        v191 = v177 / (v168->f0x7c_f32 - v177);
        v192 = a4->f0x78_f32;
        if (v191 > 1.0f) {
            v193 = (uint128_t)as_u32(v192);
        } else {
            v194 = a4->f0xa8_f32;
            if (__builtin_expect(!!(!(f32_max_x86(0.0f, v191) > 0.0f)), 0)) {
                v193 = (uint128_t)as_u32(v194);
            } else {
                v195 = 1.0f / f32_fma(v191 * v191, 0.5f, v191 + 1.0f);
                v193 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v195 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v195)), 0, 32))), v194 - v192, v192));
            }
        }
        *(uint128_t *)(((char *)((void *)a4)) + 160) = v_shuffle32x4(v193, v193, -1, -1, 4, -1);
        if (v1->f0x2678_64 == 0 || v1->f0x2680_64 == 0) {
            v196 = 0;
        } else {
            v197 = (struct s_141ceedc0_33 *)v1->f0x2688_64;
            if (v197 == NULL) {
                v196 = 0;
            } else {
                v196 = v197->f0x30_32;
            }
        }
        this->f0x48_32 = v196;
        v2 = (struct s_141ceedc0_43 *)sub_144e63d10(v141->f0x9c_32);
        if (v2 != NULL) {
            v198 = *(uint32_u *)local_2bc;
            if (((local_2bd ^ 1) | (uint8_t)v198) == 0) {
                v199 = (uint8_t)sub_144ead8e0(((struct s_1400016d0_33 *)(v141)), 0);
            } else {
                v199 = v198;
            }
            v2->f0x234_32 = (v2->f0x234_32 & 0xefffffff) | ((uint32_t)v199 << 28);
        }
        if (*(uint8_t *)local_2bc == 0) {
            return (uint64_t)v2;
        }
        v200 = sub_1405298a0(v141);
        v201 = f32_unordered(as_f32((uint32_t)v200), 100000000.0f);
        if (!f32_lessgreater(as_f32((uint32_t)v200), 100000000.0f) && !v201) {
            v202 = (struct s_141ceedc0_45 *)sub_144dd1230(*(uint32_u *)(local_2d0 + 156));
            if (__builtin_expect(!!(v202 == NULL || v202->f0x14_32 == 0), 1)) {
                v200 = 0x4cbebc20;
            } else {
                v203 = v202->f0x18_f32;
                v200 = v_select32x4(insert128(0xccbebc20, (uint32_t)-(int32_t)(-100000000.0f < v203), 0, 32), (uint128_t)as_u32(v203), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20));
            }
        }
        v204 = (struct s_141ceedc0_46 *)local_2d0;
        sub_140b74120(local_258, v204, v1);
        v205 = as_f32((uint32_t)v200) - *(float_u *)&local_258[8];
        sub_145404590(v204->f0x9c_32, local_258);
        v206 = *(uint32_u *)&local_258[8];
        if (local_29c == 512 || local_29c == 4) {
            v207 = ((char *)((void *)this)) + 76;
        } else {
            v207 = ((char *)((void *)this)) + 76;
            if (local_29c != 8192) {
                v208 = 0;
                v209 = 0;
                goto L_b111;
            }
        }
        v210 = *(uint32_u *)v207;
        if (((uint8_t)(v_fcmp_olt32x4(0, v210) & v_fcmp_olt32x4((uint128_t)v206, v210)) & 1) != 0) {
            v211 = sub_144eadc30(((struct class_1462e6510 *)(local_2d0)));
            v208 = (uint8_t)v211 ^ 1;
            v209 = 1;
        } else {
            if (!(0.3f > v205)) goto L_b95;
            v212 = sub_144eadc30(((struct class_1462e6510 *)(local_2d0)));
            v208 = (uint8_t)v212 ^ 1;
            v209 = 1;
        }
    L_b111:
        if (__builtin_expect(!!(v205 > 0.05f && v208 == 0), 0)) {
            if ((uint8_t)sub_144ead940(*(uint32_u *)(local_2d0 + 156)) == 0) {
                v213 = sub_144e6ea40(*(uint32_u *)(local_2d0 + 156));
                if (v213 != 0) {
                    v214 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v213)));
                    if (v209 != 0) {
                        if ((uint8_t)sub_140066b50(v214, 0x198b2ce79) != 0) goto L_b95;
                    }
                    *(uint8_t *)local_258 = 1;
                    sub_140264ac0(v214, 0x5b754813, local_258, 0x8000);
                }
            }
        }
    L_b95:
        v2 = (struct s_141ceedc0_43 *)local_2d0;
        *(uint32_u *)v207 = v206;
        if (5.0f >= v205 && v205 != 100000000.0f) {
            if (v205 != -100000000.0f) {
                local_228 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_144dc3790(&local_228, local_258);
                a4->f0x118_f32 = v205 + *(float_u *)&local_258[8];
                a4->f0x145_16 = 256;
            }
        }
    }
    return (uint64_t)v2;
}
