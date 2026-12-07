#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030d60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/physics/physics_1404ddea0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a00.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/peds/peds_140be3690.h"
#include "americas/src/sub_story/game/task/ai_140c3e1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65b10.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/task/ai_141885e90.h"
#include "americas/src/sub_story/game/network/network_14192a9a0.h"
#include "americas/src/sub_story/game/peds/peds_141a7b3f0.h"
#include "americas/src/sub_story/game/physics/physics_14267dfe0.h"
#include "americas/src/sub_story/game/peds/peds_142780d00.h"
#include "americas/src/sub_story/game/peds/peds_1431c7bf0.h"
#include "americas/src/sub_story/game/peds/peds_143c95fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/system/system_144e9c050.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145415720.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"
#include "americas/src/sub_story/game/peds/peds_1454191b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454198d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/camera/camera_1456cee50.h"

void sub_141081720(struct s_141081720_0 *a1, struct s_144fdb1c0_1 *a2, uint32_t a3)
{
    uint64_t v1;

    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)a1)) + 4424)), a2);
    if (a1->f0x1150_64 != 0) {
        sub_141081790(a1, a3);
        v1 = sub_144fa1860(*(uint32_u *)(a1->f0x1150_64 + 156)) + 3656;
        *(uint64_u *)v1 = (*(uint64_u *)v1 & 0xffffffff7fffffff) | (-(uint32_t)a1->f0x11f3_8 & 0x80000000);
    }
    return;
}

void sub_141081790(struct s_141081790_0 *a1, uint32_t a2)
{
    uint128_t xmm13;
    float v1, v2, v9, v26, v63, v70, v72, v73, v74, v78, v79, v81, v82, v84, v88, v92, v93, v95, v96,
        v99, v101, v106, v107, v122, v131, v144, v145, v153, v155, v156, v160, v162, v164, v178, v187,
        v200, v201, v214;
    uint8_t v3, v16, v17, v45, v53, v118, v119, v174, v175;
    struct s_141081790_32 *v4, *v5, *v90, *v104, *v210, *v213;
    uint32_t v6, v47, v49, v64, v66, v68, v69, v87, v103, v158;
    struct s_141081790_33 *v7;
    struct s_141081790_34 *v8;
    uint128_t v10, v11, v12, v13, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v48, v50, v54, v55, v56, v57, v58, v60, v61, v62,
        v71, v76, v77, v80, v83, v85, v89, v94, v97, v98, v100, v102, v105, v111, v112, v113, v114, v115,
        v116, v117, v120, v121, v123, v124, v125, v126, v127, v128, v129, v130, v132, v133, v134, v135,
        v136, v137, v138, v139, v140, v141, v142, v143, v147, v149, v152, v154, v159, v161, v163, v168,
        v169, v170, v171, v172, v173, v176, v177, v179, v180, v181, v182, v183, v184, v185, v186, v188,
        v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v203, v205, v207, v209;
    struct s_141081790_35 *v14;
    uint64_t v15, v43, v52, v59, v65, v75, v91, v212, v217;
    void *v18, *v108, *v109, *v110, *v165, *v166, *v167;
    struct s_141081790_36 *v44;
    struct s_141081790_37 *v46;
    struct s_144e2d5a0_0 *v51;
    bool v67, v211, v215, v216;
    struct s_141081790_40 *v86;
    struct s_1454191b0_0 *v146, *v148, *v150, *v151;
    struct s_141081790_41 *v157;
    struct s_1454191b0_0 *v202, *v204, *v206, *v208;
    uint32_t local_224;
    uint32_t local_220;
    uint32_t local_21c;
    uint128_t local_218;
    uint8_t local_208[25];
    uint8_t local_1e8[16];
    uint8_t local_1d8[25];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a1->f0x11a4_f32;
    if (v1 > 0.0f) {
        v2 = v1 - *(float_u *)&g_14abbef4c;
        a1->f0x11a4_f32 = v2;
        if (!(0.0f > v2)) {
            v3 = 0;
        } else {
            a1->f0x11a4_32 = 0;
            v3 = 1;
        }
    } else {
        v3 = 0;
    }
    v4 = (struct s_141081790_32 *)a1->f0x1150_64;
    if (__builtin_expect(!!((uint8_t)sub_141083130(v4) == 0), 0)) {
        sub_1427843a0(a1); return;
    }
    sub_141083330(&local_218, v4, 1);
    v5 = (struct s_141081790_32 *)a1->f0x1150_64;
    v6 = v5->f0x9c_32;
    v7 = (struct s_141081790_33 *)sub_144da6540(v6);
    if (v7 != NULL) {
        v8 = (struct s_141081790_34 *)v7->f0x10b8_64;
        if (__builtin_expect(!!(v8 != NULL && v8->f0xe3b_8 == 1), 0)) {
            v9 = v8->f0xe44_f32;
            if (v8->f0xe3c_8 != 1) {
                v10 = (uint128_t)as_u32(v9);
            } else {
                v10 = (uint128_t)as_u32(v9 + v8->f0xe50_f32);
            }
            v11 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v10) + 3.1415927f), v10, insert128(v10, as_u32(as_f32((uint32_t)v10) + 6.2831855f), 0, 32)), insert128(v10, as_u32(as_f32((uint32_t)v10) + -6.2831855f), 0, 32));
            v12 = cosf(v11);
            v13 = as_u128(sinf(v11)) ^ u128(0x8000000080000000, 0x8000000080000000);
            local_218 = v_shuffle32x4(v_shuffle32x4(v13, v12, 0, 4, -1, -1), v13, 0, 1, -1, 4);
        }
    }
    v14 = (struct s_141081790_35 *)sub_144dd7510(v6);
    if (__builtin_expect(!!(!(v14 != NULL)), 1)) {
        v16 = (uint8_t)sub_14527f5c0(v5, 1, 0, 1);
        *(uint128_t *)&a1->f0x1180_32 = local_218;
        v17 = 1;
    } else {
        v15 = sub_144eb3750(v14->f0x9c_32);
        v16 = (uint8_t)sub_14527f5c0(v5, 1, 0, 1);
        if (v15 != (uint64_t)v5) {
            *(uint128_t *)&a1->f0x1180_32 = local_218;
            v17 = 1;
        } else {
            VCALL(v14, 142)(v14, local_1d8, 0, 1);
            v18 = ((char *)((void *)a1)) + 4464;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v18)) & 7) == 0) {
                *(uint128_t *)v18 = *(uint128_t *)local_1d8;
            }
            v19 = local_218;
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, 0)) & 7) != 0), 0)) {
                v20 = *(uint128_t *)v18;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v20, 0)) & 7) == 0) {
                    v21 = v19;
                } else {
                    v21 = v20;
                }
                v22 = v_shuffle32x4(v_fmul32x4(v21, *(uint128_u *)local_1d8), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) > 0.35f)) {
                    *(uint128_t *)&a1->f0x1180_32 = *(uint128_t *)v18;
                    v5 = (struct s_141081790_32 *)a1->f0x1150_64;
                    v17 = 0;
                    goto L_b9;
                }
            } else {
                local_218 = *(uint128_t *)local_1d8;
                v20 = *(uint128_t *)v18;
                v19 = local_218;
            }
            v24 = (uint64_t)v20;
            v25 = v_fmul32x4(v_shuffle64x2(v24, v24, 0, 0), v_shuffle32x4(v19, v19, 1, 1, 6, 4));
            v26 = *(float_u *)&g_14abbef4c * a1->f0x11bc_f32 * (as_f32((uint32_t)v25) - as_f32((uint32_t)v_shuffle32x4(v25, v25, 3, 3, 7, 7)));
            v27 = (uint128_t)as_u32(v26 * 0.63661975f);
            v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
            v29 = (v28 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v30 = v_ftosi_rtz32x4(v_fadd32x4(v28, v29));
            v31 = v_sitof32x4(v30);
            v32 = v_fmuladd32x4(v31, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v31, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v26), 0, 0, 0, 0)));
            v33 = v_fmul32x4(v32, v32);
            v34 = v_fmuladd32x4(v_fmul32x4(v33, v32), v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v32);
            v35 = v30 & u128(0x100000001, 0x100000001);
            v36 = v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v37 = v_select32x4(v_eq32x4(v35, 0), v34, v36);
            v38 = v_select32x4(v_sub32x4(0, v35), v34, v36);
            v39 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v30, v_eq32x4(v29, v29)) & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000)), v20);
            v40 = v_fmul32x4(v_select32x4(v_eq32x4(v30 & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000)), v20);
            v41 = v_shuffle32x4(v39, v39, 1, 0, 7, 7);
            v42 = v_fadd32x4(v40, v41);
            *(uint128_t *)v18 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v41, v40), v42, 0, 4, 1, 5), v_shuffle32x4(v20, v42, 2, 1, 5, 7), 2, 1, 4, 6);
            *(uint128_t *)&a1->f0x1180_32 = *(uint128_t *)v18;
            v5 = (struct s_141081790_32 *)a1->f0x1150_64;
            v17 = 0;
        }
    }
L_b9:
    sub_1410835c0(a1, ((uint64_t)a2 & 0xffffffffffffff00) | ((uint8_t)a2 | (uint8_t)sub_141083230(v5, v3)));
    v43 = sub_144e6ea40(*(uint32_u *)(a1->f0x1150_64 + 156));
    if (v43 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v43))))), 0xb5eed728) != 0 && (a1->f0x1130_8 & 8) == 0), 0)) {
            sub_1427843a0(a1);
            return;
        }
    }
    v44 = (struct s_141081790_36 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x1150_64 + 156));
    if (v44 == NULL) {
        sub_1427843a0(a1);
        return;
    }
    v45 = a1->f0x11f3_8;
    if (__builtin_expect(!!(v16 != 0), 0)) {
        v46 = (struct s_141081790_37 *)sub_144e2c880(v44);
    } else {
        v46 = (struct s_141081790_37 *)sub_145033e90(v44);
    }
    local_118 = *(uint128_t *)v46;
    v47 = v46->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_118, v47, 1,   &v48);
    local_220 = v48;
    local_21c = v44->f0x1408_32;
    v49 = v44->f0x1550_32;
    local_128 = *(uint128_t *)(((char *)((void *)v44)) + 5440);
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_128, v49, 1,   &v50);
    v51 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v44);
    sub_141083180(v44->f0x8_64, ((struct s_140008a30_3 *)(local_1d8)), v51, v50);
    local_224 = *(uint32_u *)&local_1d8[4];
    if (__builtin_expect(!!(a1->f0x1124_32 != 0), 0)) {
        v52 = sub_1427816d0(a1, ((uint64_t)(&local_220)), ((uint64_t)(&local_21c)), ((uint64_t)(&local_224)), ((uint64_t)(&local_178)));
        v53 = v52;
        if ((v17 & (uint8_t)v52) == 1) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&a1->f0x1180_32)) & 7) == 0) {
                v54 = *(uint128_t *)(((char *)((void *)a1)) + 4496);
                if (__builtin_expect(!!(a1->f0x11f4_8 != 0), 0)) {
                    v54 = v54 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                *(uint128_t *)&a1->f0x1180_32 = v54;
                v55 = atan2f(v54 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v54, v54, 1, 1, 3, 3));
                local_220 = v_select32x4(insert128(v55, (uint32_t)-(int32_t)(as_f32((uint32_t)v55) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v55) + 3.1415927f), v55, insert128(v55, as_u32(as_f32((uint32_t)v55) + 6.2831855f), 0, 32)), insert128(v55, as_u32(as_f32((uint32_t)v55) + -6.2831855f), 0, 32));
            }
        }
        if (__builtin_expect(!!(v17 == 0), 0)) {
            if ((uint8_t)v52 == 0) {
                v53 = 0;
                a1->f0x11f3_8 = v53;
            } else {
                v53 = 1;
                if (a1->f0x11f3_8 != 0) {
                    a1->f0x11f3_8 = v53;
                } else {
                    sub_141a7b480(1);
                    a1->f0x11f3_8 = v53;
                }
            }
        } else {
            v56 = *(uint128_t *)&a1->f0x1180_32;
            v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))) > 0.0f) {
                a1->f0x11f3_8 = v53;
            } else if ((uint8_t)v52 == 0) {
                v53 = 0;
            } else {
                v59 = sub_141084750(((struct s_1400016d0_33 *)(a1->f0x1150_64)));
                v53 = 1;
                if ((uint8_t)v59 == 0) {
                    a1->f0x11f3_8 = v53;
                }
            }
        }
    } else if (v17 == 0) {
        v53 = 0;
        a1->f0x11f3_8 = v53;
    } else {
        v60 = *(uint128_t *)&a1->f0x1180_32;
        v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))) > 0.0f) {
            v53 = 0;
            a1->f0x11f3_8 = v53;
        } else {
            v53 = 0;
        }
    }
    if (a1->f0x11f3_8 == 1) {
        v63 = a1->f0x11c4_f32;
        if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v63) ^ u128(0x8000000080000000, 0x8000000080000000))), v63)) {
            a1->f0x11d0_32 = 0;
        } else {
            v64 = a1->f0x11e4_32;
            if (v64 == 0) {
                v65 = sub_141084750(((struct s_1400016d0_33 *)(a1->f0x1150_64)));
                v66 = *(uint32_u *)&g_14abbef40;
                v67 = (uint8_t)v65 != 0;
                v68 = v67 ? v66 : v66 - 5000;
                if (v67) {
                    v69 = 0;
                } else {
                    v69 = 0x3f800000;
                }
                a1->f0x11e4_32 = v68;
                a1->f0x11d0_32 = v69;
                a1->f0x11f7_8 = 0;
            } else {
                v70 = f32_fma(as_f32(local_224), 0.5f, -0.5f);
                v71 = v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(v70 < 0.0f), 0, 32), u128(0x449c4000449c4000, 0x449c4000449c4000), insert128(0xc47a0000, as_u32(f32_fma(f32_min_x86(1.0f, v70), -1000.0f, 1250.0f)), 0, 32));
                v72 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v64);
                if (!(v72 > as_f32((uint32_t)v71))) {
                    v73 = v72 / as_f32((uint32_t)v71);
                    v63 = v63 * as_f32((uint32_t)(~insert128(xmm13, (uint32_t)-(int32_t)(v73 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v73)), 0, 32)));
                }
                a1->f0x11d0_f32 = v63;
            }
        }
    }
    if (__builtin_expect(!!(v53 != 0), 0)) {
        v74 = a1->f0x11d0_f32;
        if (__builtin_expect(!!(v74 > 0.0f), 0)) {
            if (__builtin_expect(!!(v17 == 0), 1)) {
                v75 = *(uint64_u *)atan2f;
                v76 = ((fn_t)v75)((uint128_t)a1->f0x1180_32 ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x1184_32);
                v77 = (uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v76) + 3.1415927f);
                v78 = as_f32((uint32_t)v_select32x4(insert128(v76, (uint32_t)-(int32_t)(as_f32((uint32_t)v76) <= 3.1415927f), 0, 32), v_select32x4(v77, v76, insert128(v76, as_u32(as_f32((uint32_t)v76) + 6.2831855f), 0, 32)), insert128(0xc0c90fdb, as_u32(-6.2831855f + as_f32((uint32_t)v76)), 0, 32)));
                v79 = f32_fma(as_f32(local_220) - v78, v74, v78);
                VCALL(v14, 142)(v14, local_1d8, 0, v77);
                v80 = ((fn_t)v75)((uint128_t)*(uint32_u *)local_1d8 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_1d8[4]);
                v81 = v79 - as_f32((uint32_t)v_select32x4(insert128(v80, (uint32_t)-(int32_t)(as_f32((uint32_t)v80) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v80) + 3.1415927f), v80, insert128(v80, as_u32(as_f32((uint32_t)v80) + 6.2831855f), 0, 32)), insert128(0xc0c90fdb, as_u32(-6.2831855f + as_f32((uint32_t)v80)), 0, 32)));
                v82 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v81), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v83 = fmodf(v82 + v81, 6.2831855f);
                v84 = as_f32((uint32_t)v83) - v82;
                v85 = v_select32x4(insert128(v83, (uint32_t)-(int32_t)(v84 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v83, as_u32(v84), 0, 32));
                sub_145415720(((struct s_14006d010_1 *)(sub_144ec2d10(v14->f0x9c_32))), v85);
                v86 = (struct s_141081790_40 *)sub_144da0df0(v14->f0x9c_32);
                if ((v86->f0x28_8 & 0x10) != 0) {
                    sub_140271460(((struct class_1465435f0 *)(v86)), 1);
                    v87 = atomic_or32((uint64_t)&v86->f0x14_32, 32);
                }
            } else {
                v88 = as_f32(local_224);
                v89 = ~(uint128_t)(uint32_t)-(int32_t)(v88 < 0.0f) & insert128(0x40400000, as_u32(f32_min_x86(3.0f, v88)), 0, 32);
                local_224 = v89;
                v90 = (struct s_141081790_32 *)a1->f0x1150_64;
                v91 = sub_144e63d10(v90->f0x9c_32) + 547;
                *(uint8_t *)v91 = *(uint8_t *)v91 | 0x10;
                v92 = as_f32(local_220);
                v93 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v92), 0x40490fdb, 0xc0490fdb));
                v94 = fmodf(v93 + v92, 6.2831855f);
                v95 = as_f32((uint32_t)v94) - v93;
                v96 = as_f32(local_21c);
                v97 = v_select32x4(insert128(v94, (uint32_t)-(int32_t)(v95 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v94, as_u32(v95), 0, 32));
                v98 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v92 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v92), (uint128_t)as_u32(v92), v97), v97);
                local_220 = v98;
                v99 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v96), 0x40490fdb, 0xc0490fdb));
                v100 = fmodf(v99 + v96, 6.2831855f);
                v101 = as_f32((uint32_t)v100) - v99;
                v102 = v_select32x4(insert128(v100, (uint32_t)-(int32_t)(v101 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v100, as_u32(v101), 0, 32));
                v103 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v96 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v96 + 3.1415927f), (uint128_t)as_u32(v96), v102), v102);
                local_21c = v103;
                a1->f0x11f3_8 = 1;
                if (v16 == 0) {
                    if ((uint8_t)sub_1454198d0(v44) == 0) {
                        v104 = (struct s_141081790_32 *)a1->f0x1150_64;
                        if ((uint8_t)sub_141084790(v104) == 0) {
                            v105 = atan2f((uint128_t)a1->f0x1180_32 ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x1184_32);
                            v106 = as_f32((uint32_t)v_select32x4(insert128(v105, (uint32_t)-(int32_t)(as_f32((uint32_t)v105) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v105)), v105, insert128(v105, as_u32(as_f32((uint32_t)v105) + 6.2831855f), 0, 32)), insert128(v105, as_u32(as_f32((uint32_t)v105) + -6.2831855f), 0, 32)));
                            v107 = f32_fma(as_f32((uint32_t)v98) - v106, a1->f0x11d0_f32, v106);
                            *(uint64_u *)&local_1d8[16] = 0x3f00000000000000;
                            *(uint128_t *)local_1d8 = 0;
                            *(uint8_t *)&local_1d8[24] = 2;
                            sub_144e2d0f0(local_1d8, v107);
                            *(uint32_u *)local_208 = v89;
                            *(uint64_u *)&local_208[8] = 0x500000000;
                            sub_1409c7a60(((struct s_140341340_1 *)(local_208)), v89);
                            *(uint32_u *)&local_208[4] = 0x3f000000;
                            if ((int32_t)(v103 & 0x7fffffff) <= 2139095039) {
                                v44->f0x1408_32 = v103;
                            }
                            v108 = ((char *)((void *)a1)) + 4608;
                            if (a1->f0x1214_32 != 1) {
                                sub_140c3e1c0(((struct class_146400d50 *)(v108)), 0xcdf2c766, v44);
                            }
                            v109 = ((char *)((void *)a1)) + 4632;
                            if (a1->f0x122c_32 != 1) {
                                sub_140c3e1c0(((struct class_146400d50 *)(v109)), 0x1e8d7b71, v44);
                            }
                            v110 = ((char *)((void *)a1)) + 4656;
                            if (a1->f0x1244_32 != 1) {
                                sub_14192a9f0(((struct class_146400d50 *)(v110)), 0x958ff96, v44);
                            }
                            sub_144fb8210(((struct s_140030e40_0 *)(local_1d8)), local_1e8, 1);
                            sub_1404ddea0(((struct class_146400d50 *)(v108)), ((uint64_t)(local_1e8)));
                            sub_144fb8210(((struct s_140030e40_0 *)(local_1d8)), local_1e8, 1);
                            sub_1404ddea0(((struct class_146400d50 *)(v109)), ((uint64_t)(local_1e8)));
                            sub_1418875a0(((struct class_146400d50 *)(v110)), ((struct s_1418877e0_2 *)(local_208)));
                            v111 = *(uint64_u *)local_208;
                            local_148 = *(uint64_u *)&local_208[8];
                            local_138 = v111;
                            sub_145419180(((struct s_140030d60_0 *)(((char *)((void *)v44)) + 5296)), &local_138, &local_148);
                            sub_143c95fe0(v44, ((struct s_140003340_34 *)(local_1d8)), ((void *)(v44->f0x1610_64)));
                            local_158 = *(uint128_t *)(a1->f0x1150_64 + 112);
                            sub_144dc3790(&local_158, local_108);
                            sub_1427843b0(a1, ((struct s_1400044d0_16 *)(local_108)));
                        } else {
                            v112 = cosf(v98);
                            v113 = as_u128(sinf(v98)) ^ u128(0x8000000080000000, 0x8000000080000000);
                            v114 = v_shuffle32x4(v_shuffle32x4(v113, v112, 0, 4, -1, -1), v113, 0, 1, -1, 4);
                            v115 = *(uint128_t *)&a1->f0x1180_32;
                            v116 = v_shuffle32x4(v_fmul32x4(v115, v115), 0, 0, 1, 2, 7);
                            v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                            if (!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7))) > 0.0f))) {
                                v120 = v_shuffle32x4(v_fmul32x4(v114, v115), 0, 0, 1, 2, 7);
                                v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
                                v122 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7)));
                                v118 = 0.0f > v122;
                                v119 = !(v122 > 0.0f);
                            } else {
                                v118 = 0;
                                v119 = 1;
                            }
                            if ((uint8_t)sub_141084750(v104) == 0) {
                                if (__builtin_expect(!!((v118 & (uint8_t)sub_142781020(v104)) == 1), 1)) {
                                    v123 = *(uint128_t *)(((char *)((void *)v104)) + 112);
                                    *(uint128_t *)local_1d8 = 0;
                                    v124 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v123, v123, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v125 = v_fmuladd32x4(v_shuffle64x2(v124, v124, 1, 3), 0x4200000042000000, v123);
                                    local_f8 = v_fmuladd32x4(v_fneg32x4(v114), u128(0x3f0000003f000000, 0x3f0000003f000000), v125);
                                    sub_1427812a0(a1, &local_f8, ((struct s_1427812a0_2 *)(local_1d8)));
                                    v126 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)local_1d8, v125), 0, 0, 1, 6, 3);
                                    v127 = v_shuffle32x4(v_fmul32x4(v126, v126), 0, 0, 1, 2, 7);
                                    v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                                    v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
                                    v130 = rsqrtps(v129);
                                    v131 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v129) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v130, v130), v129), u128(0x3f0000003f000000, 0x3f0000003f000000)), v130, v130), v129));
                                    if (!(v131 > 0.25f)) {
                                        v132 = v114 ^ u128(0x8000000080000000, 0x8000000080000000);
                                    } else {
                                        v133 = v_shuffle32x4((uint128_t)as_u32(v131), (uint128_t)as_u32(v131), 0, 0, 0, 0);
                                        v134 = rcpps(v133);
                                        v135 = v_fmuladd32x4(v114, u128(0xbecccccdbecccccd, 0xbecccccdbecccccd), v_fmul32x4(v_fmul32x4(v126, u128(0xbf19999abf19999a, 0xbf19999abf19999a)), v_fmuladd32x4(v_fmuladd32x4(v134, v133, u128(0xbf800000bf800000, 0xbf800000bf800000)), v134, v_fneg32x4(v134))));
                                        v136 = v_shuffle32x4(v_fmul32x4(v135, v135), 0, 0, 1, 2, 7);
                                        v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
                                        v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
                                        v139 = rsqrtps(v138);
                                        v132 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v139, v139), v138), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v139, v139), v135);
                                    }
                                    v140 = atan2f(v132 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v132, v132, 1, 1, 3, 3));
                                    *(uint128_t *)local_208 = 0;
                                    *(uint64_u *)&local_208[16] = 0x3f00000000000000;
                                    *(uint8_t *)&local_208[24] = 2;
                                    sub_144e2d0f0(local_208, v140);
                                    sub_144e2c700(v44, ((struct s_144e2c710_1 *)(local_208)));
                                    *(uint128_t *)local_208 = 0;
                                    *(uint64_u *)&local_208[16] = 0x3f00000000000000;
                                    *(uint8_t *)&local_208[24] = 2;
                                    sub_144e2d0f0(local_208, v140);
                                    sub_144e2dd40(v44, ((struct s_144e2c710_1 *)(local_208)));
                                    if ((int32_t)(v103 & 0x7fffffff) <= 2139095039) {
                                        v44->f0x1408_32 = v103;
                                    }
                                    v141 = *(uint128_t *)&a1->f0x1180_32;
                                    v142 = v_shuffle32x4(v_fmul32x4(v141, v141), 0, 0, 1, 2, 7);
                                    v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                                    v144 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7)));
                                    v145 = as_f32(rsqrtss(as_u32(v144)));
                                    v146 = ((struct s_140030d60_0 *)(((char *)((void *)v44)) + 5296));
                                    v147 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v144), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v145 * v145 * v144, -0.5f, 0.5f), v145, v145) * v144), 0, 32);
                                    sub_1409c7a00(v146, v147);
                                    goto L_b19;
                                }
                                if ((v119 | ((uint8_t)sub_142781080(v104) ^ 1)) == 0) {
                                    *(uint128_t *)local_1d8 = 0;
                                    *(uint64_u *)&local_1d8[16] = 0x3f00000000000000;
                                    *(uint8_t *)&local_1d8[24] = 2;
                                    sub_144e2d0f0(local_1d8, v98);
                                    sub_144e2c700(v44, ((struct s_144e2c710_1 *)(local_1d8)));
                                    *(uint128_t *)local_1d8 = 0;
                                    *(uint64_u *)&local_1d8[16] = 0x3f00000000000000;
                                    *(uint8_t *)&local_1d8[24] = 2;
                                    sub_144e2d0f0(local_1d8, v98);
                                    sub_144e2dd40(v44, ((struct s_144e2c710_1 *)(local_1d8)));
                                    if ((int32_t)(v103 & 0x7fffffff) <= 2139095039) {
                                        v44->f0x1408_32 = v103;
                                    }
                                    v148 = ((struct s_140030d60_0 *)(((char *)((void *)v44)) + 5296));
                                    v149 = 0;
                                    sub_1409c7a00(v148, v149);
                                    goto L_b19;
                                }
                            }
                            *(uint128_t *)local_1d8 = 0;
                            *(uint64_u *)&local_1d8[16] = 0x3f00000000000000;
                            *(uint8_t *)&local_1d8[24] = 2;
                            sub_144e2d0f0(local_1d8, v98);
                            sub_144e2c700(v44, ((struct s_144e2c710_1 *)(local_1d8)));
                            *(uint128_t *)local_1d8 = 0;
                            *(uint64_u *)&local_1d8[16] = 0x3f00000000000000;
                            *(uint8_t *)&local_1d8[24] = 2;
                            sub_144e2d0f0(local_1d8, v98);
                            sub_144e2dd40(v44, ((struct s_144e2c710_1 *)(local_1d8)));
                            if ((int32_t)(v103 & 0x7fffffff) > 2139095039) {
                                v150 = ((struct s_140030d60_0 *)(((char *)((void *)v44)) + 5296));
                                sub_1409c7a00(v150, v89);
                            } else {
                                v44->f0x1408_32 = v103;
                                v151 = ((struct s_140030d60_0 *)(((char *)((void *)v44)) + 5296));
                                sub_1409c7a00(v151, v89);
                            }
                        }
                    } else {
                        v152 = cosf(v98);
                        v153 = as_f32((uint32_t)(as_u128(sinf(v98)) ^ u128(0x8000000080000000, 0x8000000080000000)));
                        v154 = sub_144e2d5a0(v51, ((struct s_1400016d0_33 *)(v44->f0x8_64 & 0xfffffffffffffff0)), local_1d8, 0, 0);
                        v155 = as_f32((uint32_t)v154) * v153;
                        v156 = as_f32((uint32_t)v154) * as_f32((uint32_t)v152);
                        v157 = (struct s_141081790_41 *)sub_144ecfea0(v44);
                        local_168 = *(uint128_t *)v157;
                        v158 = v157->f0x10_32;
                        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_168, v158, 1,   &v159);
                        v160 = -6.2831855f - as_f32((uint32_t)v159);
                        v161 = sinf(v160);
                        v162 = as_f32((uint32_t)as_u128(cosf(v160)));
                        sub_1431c7bf0(((struct s_140030d60_0 *)(((char *)((void *)v44)) + 5296)), insert128(v154, as_u32(f32_fma(as_f32((uint32_t)v161), v155, v156 * v162)), 0, 32), insert128(v154, as_u32(f32_fma(v162, v155, -(v156 * as_f32((uint32_t)v161)))), 0, 32));
                    }
                } else {
                    if ((uint8_t)sub_141084790(v90) == 0) {
                        v163 = atan2f((uint128_t)a1->f0x1180_32 ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x1184_32);
                        *(uint64_u *)&local_1d8[16] = 0x3f00000000000000;
                        v164 = as_f32((uint32_t)v_select32x4(insert128(v163, (uint32_t)-(int32_t)(as_f32((uint32_t)v163) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v163)), v163, insert128(v163, as_u32(as_f32((uint32_t)v163) + 6.2831855f), 0, 32)), insert128(v163, as_u32(as_f32((uint32_t)v163) + -6.2831855f), 0, 32)));
                        *(uint128_t *)local_1d8 = 0;
                        *(uint8_t *)&local_1d8[24] = 2;
                        sub_144e2d0f0(local_1d8, f32_fma(as_f32((uint32_t)v98) - v164, v74, v164));
                        *(uint32_u *)local_208 = v89;
                        *(uint64_u *)&local_208[8] = 0x500000000;
                        sub_1409c7a60(((struct s_140341340_1 *)(local_208)), v89);
                        *(uint32_u *)&local_208[4] = 0x3f000000;
                        if ((int32_t)(v103 & 0x7fffffff) <= 2139095039) {
                            v44->f0x1408_32 = v103;
                        }
                        v165 = ((char *)((void *)a1)) + 4608;
                        if (a1->f0x1214_32 != 1) {
                            sub_140c3e1c0(((struct class_146400d50 *)(v165)), 0xcdf2c766, v44);
                        }
                        v166 = ((char *)((void *)a1)) + 4632;
                        if (a1->f0x122c_32 != 1) {
                            sub_140c3e1c0(((struct class_146400d50 *)(v166)), 0x1e8d7b71, v44);
                        }
                        v167 = ((char *)((void *)a1)) + 4656;
                        if (a1->f0x1244_32 != 1) {
                            sub_14192a9f0(((struct class_146400d50 *)(v167)), 0x958ff96, v44);
                        }
                        sub_144fb8210(((struct s_140030e40_0 *)(local_1d8)), local_1e8, 1);
                        sub_1404ddea0(((struct class_146400d50 *)(v165)), ((uint64_t)(local_1e8)));
                        sub_144fb8210(((struct s_140030e40_0 *)(local_1d8)), local_1e8, 1);
                        sub_1404ddea0(((struct class_146400d50 *)(v166)), ((uint64_t)(local_1e8)));
                        sub_1418875a0(((struct class_146400d50 *)(v167)), ((struct s_1418877e0_2 *)(local_208)));
                        sub_144e2dd40(v44, ((struct s_144e2c710_1 *)(local_1d8)));
                    } else {
                        v168 = cosf(v98);
                        v169 = as_u128(sinf(v98)) ^ u128(0x8000000080000000, 0x8000000080000000);
                        v170 = v_shuffle32x4(v_shuffle32x4(v169, v168, 0, 4, -1, -1), v169, 0, 1, -1, 4);
                        v171 = *(uint128_t *)&a1->f0x1180_32;
                        v172 = v_shuffle32x4(v_fmul32x4(v171, v171), 0, 0, 1, 2, 7);
                        v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
                        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7))) > 0.0f)), 0)) {
                            v174 = 0;
                            v175 = 0;
                        } else {
                            v176 = v_shuffle32x4(v_fmul32x4(v170, v171), 0, 0, 1, 2, 7);
                            v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
                            v178 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7)));
                            v174 = 0.0f > v178;
                            v175 = v178 > 0.0f;
                        }
                        if ((uint8_t)sub_141084750(v90) == 0) {
                            if (__builtin_expect(!!((v174 & (uint8_t)sub_142781020(v90)) == 1), 0)) {
                                v179 = *(uint128_t *)(((char *)((void *)v90)) + 112);
                                *(uint128_t *)local_1d8 = 0;
                                v180 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v179, v179, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v181 = v_fmuladd32x4(v_shuffle64x2(v180, v180, 1, 3), 0x4200000042000000, v179);
                                local_e8 = v_fmuladd32x4(v_fneg32x4(v170), u128(0x3f0000003f000000, 0x3f0000003f000000), v181);
                                sub_1427812a0(a1, &local_e8, ((struct s_1427812a0_2 *)(local_1d8)));
                                v182 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)local_1d8, v181), 0, 0, 1, 6, 3);
                                v183 = v_shuffle32x4(v_fmul32x4(v182, v182), 0, 0, 1, 2, 7);
                                v184 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
                                v185 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
                                v186 = rsqrtps(v185);
                                v187 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v185) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v186, v186), v185), u128(0x3f0000003f000000, 0x3f0000003f000000)), v186, v186), v185));
                                if (!(v187 > 0.25f)) {
                                    v188 = v170 ^ u128(0x8000000080000000, 0x8000000080000000);
                                } else {
                                    v189 = v_shuffle32x4((uint128_t)as_u32(v187), (uint128_t)as_u32(v187), 0, 0, 0, 0);
                                    v190 = rcpps(v189);
                                    v191 = v_fmuladd32x4(v170, u128(0xbecccccdbecccccd, 0xbecccccdbecccccd), v_fmul32x4(v_fmul32x4(v182, u128(0xbf19999abf19999a, 0xbf19999abf19999a)), v_fmuladd32x4(v_fmuladd32x4(v190, v189, u128(0xbf800000bf800000, 0xbf800000bf800000)), v190, v_fneg32x4(v190))));
                                    v192 = v_shuffle32x4(v_fmul32x4(v191, v191), 0, 0, 1, 2, 7);
                                    v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
                                    v194 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
                                    v195 = rsqrtps(v194);
                                    v188 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v195, v195), v194), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v195, v195), v191);
                                }
                                v196 = atan2f(v188 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v188, v188, 1, 1, 3, 3));
                                *(uint128_t *)local_208 = 0;
                                *(uint64_u *)&local_208[16] = 0x3f00000000000000;
                                *(uint8_t *)&local_208[24] = 2;
                                sub_144e2d0f0(local_208, v196);
                                sub_144e2c700(v44, ((struct s_144e2c710_1 *)(local_208)));
                                *(uint128_t *)local_208 = 0;
                                *(uint64_u *)&local_208[16] = 0x3f00000000000000;
                                *(uint8_t *)&local_208[24] = 2;
                                sub_144e2d0f0(local_208, v196);
                                sub_144e2dd40(v44, ((struct s_144e2c710_1 *)(local_208)));
                                if ((int32_t)(v103 & 0x7fffffff) <= 2139095039) {
                                    v44->f0x1408_32 = v103;
                                }
                                v197 = *(uint128_t *)&a1->f0x1180_32;
                                v198 = v_shuffle32x4(v_fmul32x4(v197, v197), 0, 0, 1, 2, 7);
                                v199 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
                                v200 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7)));
                                v201 = as_f32(rsqrtss(as_u32(v200)));
                                v202 = ((struct s_140030d60_0 *)(((char *)((void *)v44)) + 5296));
                                v203 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v200), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v201 * v201 * v200, -0.5f, 0.5f), v201, v201) * v200), 0, 32);
                                sub_1409c7a00(v202, v203);
                                goto L_1410828a3;
                            }
                            if ((v175 & (uint8_t)sub_142781080(v90)) == 1) {
                                *(uint128_t *)local_1d8 = 0;
                                *(uint64_u *)&local_1d8[16] = 0x3f00000000000000;
                                *(uint8_t *)&local_1d8[24] = 2;
                                sub_144e2d0f0(local_1d8, v98);
                                sub_144e2c700(v44, ((struct s_144e2c710_1 *)(local_1d8)));
                                *(uint128_t *)local_1d8 = 0;
                                *(uint64_u *)&local_1d8[16] = 0x3f00000000000000;
                                *(uint8_t *)&local_1d8[24] = 2;
                                sub_144e2d0f0(local_1d8, v98);
                                sub_144e2dd40(v44, ((struct s_144e2c710_1 *)(local_1d8)));
                                if ((int32_t)(v103 & 0x7fffffff) <= 2139095039) {
                                    v44->f0x1408_32 = v103;
                                }
                                v204 = ((struct s_140030d60_0 *)(((char *)((void *)v44)) + 5296));
                                v205 = 0;
                                sub_1409c7a00(v204, v205);
                                goto L_1410828a3;
                            }
                        }
                        *(uint128_t *)local_1d8 = 0;
                        *(uint64_u *)&local_1d8[16] = 0x3f00000000000000;
                        *(uint8_t *)&local_1d8[24] = 2;
                        sub_144e2d0f0(local_1d8, v98);
                        sub_144e2c700(v44, ((struct s_144e2c710_1 *)(local_1d8)));
                        *(uint128_t *)local_1d8 = 0;
                        *(uint64_u *)&local_1d8[16] = 0x3f00000000000000;
                        *(uint8_t *)&local_1d8[24] = 2;
                        sub_144e2d0f0(local_1d8, v98);
                        sub_144e2dd40(v44, ((struct s_144e2c710_1 *)(local_1d8)));
                        if ((int32_t)(v103 & 0x7fffffff) > 2139095039) {
                            v206 = ((struct s_140030d60_0 *)(((char *)((void *)v44)) + 5296));
                            v207 = v89;
                            sub_1409c7a00(v206, v207);
                        } else {
                            v44->f0x1408_32 = v103;
                            v208 = ((struct s_140030d60_0 *)(((char *)((void *)v44)) + 5296));
                            v209 = v89;
                            sub_1409c7a00(v208, v209);
                        }
                    }
                L_1410828a3:
                    v210 = (struct s_141081790_32 *)a1->f0x1150_64;
                    v211 = f32_unordered(as_f32((uint32_t)v89), 0.0f);
                    if (!f32_lessgreater(as_f32((uint32_t)v89), 0.0f) && !v211) {
                        if ((uint8_t)sub_141084750(v210) != 0) {
                            local_178 = 0;
                        }
                    }
                    v212 = sub_144fa1860(v210->f0x9c_32);
                    *(uint128_t *)(v212 + 4416) = local_178;
                }
            }
        }
    }
L_b19:
    if (a1->f0x11f3_8 != 0) {
        a1->f0x11f0_8 = a1->f0x11f1_8;
        v213 = (struct s_141081790_32 *)a1->f0x1150_64;
        if ((uint8_t)sub_141084750(v213) != 0) {
            v214 = as_f32(local_224);
            v215 = f32_unordered(v214, 0.0f);
            if (!f32_lessgreater(v214, 0.0f) && !v215) {
                *(uint128_t *)(sub_144fa1860(v213->f0x9c_32) + 4416) = 0;
            }
        }
    } else {
        v216 = v45 != 0;
        if (v216) {
            sub_141a7b480(0);
            a1->f0x11e0_32 = *(uint32_u *)&g_14abbef40;
            *(uint128_t *)(((char *)((void *)a1)) + 4464) = 0;
            a1->f0x11f7_8 = 0;
        }
        a1->f0x1140_32 = 0;
        a1->f0x11dc_32 = 0;
        a1->f0x11e4_64 = 0;
        a1->f0x11f6_8 = 0;
        sub_141083140(((struct s_141083140_0 *)(a1)));
        if (v216) {
            a1->f0x11a0_32 = 0;
        }
        a1->f0x11f0_8 = 0;
        a1->f0x11a8_32 = 0;
        *(uint128_t *)(((char *)((void *)a1)) + 4448) = 0;
        if (a1->f0x1214_32 == 1) {
            sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)a1)) + 4608)));
        }
        if (a1->f0x122c_32 == 1) {
            sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)a1)) + 4632)));
        }
        if (a1->f0x1244_32 == 1) {
            sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)a1)) + 4656)));
        }
    }
    v217 = sub_144fa1860(*(uint32_u *)(a1->f0x1150_64 + 156)) + 3672;
    *(uint64_u *)v217 = (*(uint64_u *)v217 & 0xfffffffffffdffff) | (-(uint32_t)a1->f0x11f3_8 & 0x20000);
    return;
}

int8_t sub_141083130(void *a1)
{
    return *(uint64_u *)&g_14ab56e38 == (uint64_t)a1;
}

void sub_141083140(struct s_141083140_0 *a1)
{
    *(uint64_u *)a1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0xff7fffffff7fffff;
    a1->f0x1130_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 4384) = 0;
    return;
}

void sub_141083180(uint64_t a1, struct s_141083180_1 *a2, struct s_144e2d5a0_0 *a3, uint128_t a4)
{
    float v1, v3, v4;
    uint128_t v2;
    uint8_t local_3c[4];

    v1 = as_f32((uint32_t)sub_144e2d5a0(a3, ((struct s_1400016d0_33 *)(a1 & 0xfffffffffffffff0)), local_3c, 0, 0));
    if (__builtin_expect(!!(v1 > 0.001f), 0)) {
        v2 = cosf(a4);
        v3 = v1 * as_f32((uint32_t)(as_u128(sinf(a4)) ^ u128(0x8000000080000000, 0x8000000080000000)));
        v4 = v1 * as_f32((uint32_t)v2);
    } else {
        v3 = 0.0f;
        v4 = 0.0f;
    }
    a2->f0x0_f32 = v3;
    a2->f0x4_f32 = v4;
    return;
}

int8_t sub_141083230(void *a1, uint8_t a2)
{
    float v1;
    uint128_t v2, v3, v4;
    uint128_t local_38;
    uint128_t local_28;

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return 0;
    }
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        sub_144f8c5c0(&local_38);
    } else {
        local_28 = *(uint128_t *)(((char *)(a1)) + 112);
        sub_144dc3790(&local_28, &local_38);
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_147894c88 != 0), 0)) {
        *(uint32_u *)&g_146dc9b94 = 0x41200000;
        v1 = 4.0f;
    } else {
        v1 = *(float_u *)&g_146dc9b94 * 0.4f;
    }
    v2 = v_fsub32x4(*(uint128_t *)&g_14690c2a0, local_38);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > v1 * v1 || a2 != 0 || *(uint8_t *)&g_14a922aa0 == 1) {
        *(uint128_t *)&g_14690c2a0 = local_38;
        sub_1410847d0();
        *(uint8_t *)&g_14a922aa0 = 0;
        return 1;
    }
    return 0;
}

void sub_141083330(void *a1, struct s_141083330_1 *a2, uint8_t a3)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v17, v18, v19;
    struct s_141083330_32 *v2;
    uint32_t v3, v14;
    struct s_141083330_33 *v13;
    float v16;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;

    if (a2 == NULL) {
        v1 = 0;
        *(uint128_t *)a1 = v1;
        return;
    }
    v2 = (struct s_141083330_32 *)sub_141083560(((struct class_1462e6510 *)(a2)));
    if (v2 == NULL) {
        v1 = 0;
        *(uint128_t *)a1 = v1;
        return;
    }
    sub_1409629a0(a2);
    sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_80, v2->f0x2b58_16, v2->f0x2b5a_8);
    v3 = *(uint32_u *)&g_14a9b3f50;
    v4 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_80))))), v3) ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_88, v2->f0x2b54_16, v2->f0x2b56_8);
    v5 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_88))))), v3);
    v6 = v_shuffle32x4(v_shuffle32x4(v5, v4, 0, 4, 1, 5), v5, 0, 1, -1, 4);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (__builtin_expect(!!(1e-6f > as_f32((uint32_t)v9)), 1)) {
        v1 = 0;
        *(uint128_t *)a1 = v1;
        return;
    }
    v10 = rsqrtps(v9);
    v11 = v_fcmp_olt32x4(0, v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    v12 = atan2f(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v11, v11, 1, 1, 7, 7));
    if (a3 == 0) {
        v13 = (struct s_141083330_33 *)sub_144ecfea0(sub_144d9f7c0(a2->f0x9c_32));
        local_78 = *(uint128_t *)v13;
        v14 = v13->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v14, 1,   &v15);
    } else {
        ((void (*)(FD_ANYARGS))sub_140be3690)(  &v15);
    }
    v16 = as_f32((uint32_t)v15) + as_f32((uint32_t)v12);
    v17 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v16 + 3.1415927f), insert128(v15, as_u32(v16), 0, 32), insert128(v15, as_u32(v16 + 6.2831855f), 0, 32)), insert128(v15, as_u32(v16 + -6.2831855f), 0, 32));
    v18 = cosf(v17);
    v19 = as_u128(sinf(v17)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v1 = v_shuffle32x4(v_shuffle32x4(v19, v18, 0, 4, -1, -1), v19, 0, 1, -1, 4);
    *(uint128_t *)a1 = v1;
    return;
}

uint64_t sub_141083560(struct s_141083560_0 *a1)
{
    uint64_t v1;
    struct s_141083560_0 *v2;

    v1 = sub_144eb3780(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_141083560_0 *)sub_144eb37f0(((void *)(v1 + 64)));
        if (v2 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_144da28f0(v2->f0x9c_32) != 0), 0)) {
                a1 = v2;
                return sub_1450718b0(((struct s_1400016d0_33 *)(a1)), 1);
            }
        }
    }
    return sub_1450718b0(((struct s_1400016d0_33 *)(a1)), 1);
}

void sub_1410835c0(struct s_1410835c0_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    float v1, v4, v70, v80, v91, v109, v110, v115, v116, v117, v132;
    struct s_1410835c0_32 *v2, *v5;
    uint64_t v3, v6, v51, v59, v68, v69, v77, v134, v143, v151, v152;
    uint32_t v7, v10, v16, v22, v25, v49, v50, v58, v66, v67, v71, v127, v133, v149;
    struct s_1410835c0_33 *v8;
    int8_t v9, v13, v47, v78, v121, v144, v145;
    struct s_1410835c0_34 *v11;
    struct s_1410835c0_35 *v12;
    bool v14;
    struct s_1410835c0_43 *v15;
    uint128_t v17, v18, v19, v20, v23, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v76, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v111, v112, v113, v114, v118, v119, v120, v122, v123, v124, v125, v128, v129, v130, v131, v136,
        v137, v139, v140, v142, v147, v148;
    struct s_1410835c0_38 *v21;
    struct s_1410835c0_44 *v24;
    int32_t v48, v75;
    v256_t v52, v53, v54, v55, v56, v57, v60, v61, v62, v63, v64, v65;
    void *v72, *v73, *v74, *v79, *v135, *v138, *v141, *v146, *v150;
    struct s_1410835c0_40 *v126;
    uint8_t local_1888[80];
    uint8_t local_182c[68];
    uint8_t local_17e8[80];
    uint128_t local_1798;
    uint128_t local_1788;
    uint128_t local_1778;
    uint128_t local_1768;
    uint128_t local_1758;
    uint128_t local_1748;
    uint128_t local_1738;
    uint128_t local_1728;
    uint8_t local_1718[80];
    uint8_t local_16c8[40];
    uint8_t local_16a0[1133];
    uint8_t local_1228[400];
    uint8_t local_1098[572];
    uint8_t local_e58[40];
    uint8_t local_e30[1133];
    uint8_t local_9b8[400];
    uint8_t local_828[572];
    uint8_t local_5e8[40];
    uint8_t local_5c0[1240];

    __chkstk();
    if (((a1->f0x11f3_8 ^ 1) | (uint8_t)a2) != 1) {
        return;
    }
    v1 = a1->f0x11a0_f32 - *(float_u *)&g_14abbef4c;
    a1->f0x11a0_f32 = v1;
    v2 = (struct s_1410835c0_32 *)a1->f0x1150_64;
    v3 = sub_14527f5c0(v2, 1, 0, 1);
    if (__builtin_expect(!!((uint8_t)v3 != 0), 1)) {
        v3 = (uint32_t)v3;
        if (__builtin_expect(!!((uint8_t)sub_142784da0(v2->f0x9c_32) != 0), 1)) {
            return;
        }
        v4 = a1->f0x11a0_f32;
        rbx = v3;
    } else {
        v4 = v1;
    }
    if (__builtin_expect(!!(!(0.0f >= v4) && (uint8_t)a2 == 0), 0)) {
        return;
    }
    v5 = (struct s_1410835c0_32 *)a1->f0x1150_64;
    v6 = sub_141084750(v5);
    v7 = v5->f0x9c_32;
    *(uint8_t *)&local_1888[57] = v6;
    v8 = (struct s_1410835c0_33 *)sub_144dd7510(v7);
    if (v8 != NULL) {
        v9 = sub_144eb3750(v8->f0x9c_32) == (uint64_t)v5;
    } else {
        v9 = 0;
    }
    a1->f0x11a0_32 = a1->f0x11ac_32;
    v10 = v5->f0x9c_32;
    v11 = (struct s_1410835c0_34 *)sub_144d9f7c0(v10);
    v12 = (struct s_1410835c0_35 *)sub_144e63d10(v10);
    if (__builtin_expect(!!((uint8_t)a2 == 0), 1)) {
        v13 = (*(uint8_t *)&local_1888[57] ^ 1) | !(0.1f > v11->f0x14a0_f32);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 1)) {
            if ((v13 | v9) != 1) {
                return;
            }
        } else if (((uint8_t)((v12->f0x234_32 & 0x40) >> 6) | v9 | v13) == 0) {
            return;
        }
    }
    *(uint8_t *)&local_1888[59] = (uint8_t)sub_144ead8e0(v5, 0);
    v14 = v9 == 0;
    if (__builtin_expect(!!(v14), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_141084790(((struct s_1400016d0_33 *)(a1->f0x1150_64))) != 0), 0)) {
            v15 = (struct s_1410835c0_43 *)sub_144ecfea0(v11);
            local_1748 = *(uint128_t *)v15;
            v16 = v15->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1748, v16, 1,   &v17);
            v18 = cosf(v17);
            v19 = as_u128(sinf(v17)) ^ u128(0x8000000080000000, 0x8000000080000000);
            v20 = v_shuffle32x4(v_shuffle32x4(v19, v18, 0, 4, -1, -1), v19, 0, 1, -1, 4);
        } else if (((uint8_t)sub_1454198d0(v11) | (uint8_t)v3) == 1) {
            v21 = (struct s_1410835c0_38 *)sub_144e2c880(v11);
            local_1728 = *(uint128_t *)v21;
            v22 = v21->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1728, v22, 1,   &v23);
            if (__builtin_expect(!!((*(uint8_t *)&local_1888[57] & (uint8_t)v3) != 0), 0)) {
                v24 = (struct s_1410835c0_44 *)sub_145033e90(v11);
                local_1738 = *(uint128_t *)v24;
                v25 = v24->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1738, v25, 1,   &v26);
                v27 = cosf(v23);
                v28 = as_u128(sinf(v23)) ^ u128(0x8000000080000000, 0x8000000080000000);
                v29 = v_shuffle32x4(v28, v27, 0, 4, -1, -1);
                v30 = cosf(v26);
                v31 = v_shuffle32x4(v_fmul32x4(v29, v_shuffle32x4(as_u128(sinf(v26)) ^ u128(0x8000000080000000, 0x8000000080000000), v30, 0, 4, -1, -1)), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                if (0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)))) {
                    return;
                }
            } else {
                v33 = cosf(v23);
                v28 = as_u128(sinf(v23)) ^ u128(0x8000000080000000, 0x8000000080000000);
                v29 = v_shuffle32x4(v28, v33, 0, 4, -1, -1);
            }
            v20 = v_shuffle32x4(v29, v28, 0, 1, 2, 4);
        } else {
            v20 = *(uint128_t *)(((char *)((void *)v11)) + 0x2910);
        }
        local_1758 = *(uint128_t *)(a1->f0x1150_64 + 112);
        sub_144dc3790(&local_1758, local_e58);
        v34 = *(uint128_t *)local_e58;
    } else {
        VCALL(v8, 142)(v8, local_e58, 0);
        v35 = v_shuffle32x4((uint128_t)*(uint64_u *)local_e58, (uint128_t)*(uint32_u *)local_e58, 0, 1, 5, 4);
        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = rsqrtps(v38);
        v40 = v_fmul32x4(v39, v39);
        VCALL(v8, 138)(v8, local_e58, 0, v40);
        v34 = *(uint128_t *)local_e58;
        v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v40, v38), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v35);
    }
    v41 = v_fadd32x4(v34, u128(0xc20a999ac20a999a, 0xc20a999ac20a999a));
    v42 = v_fadd32x4(v34, u128(0x420a999a420a999a, 0x420a999a420a999a));
    if (a1->f0x1124_32 != 0) {
        v43 = (uint32_t)v42;
        v44 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), (uint128_t)a1->f0x10_32, 4, 1, 2, 3), *(uint128_u *)(((char *)((void *)a1)) + 20), 0, 3, 4, 5);
        v45 = v_shuffle32x4(v44, v44, 0, 2, 7, 5);
        if ((~v_fcmp_ugt32x4(v45, v_shuffle32x4(v41, (uint128_t)a1->f0x0_32, 0, 1, 2, 4)) & v_eq32x4(v45, v45) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v46 = v_fcmp_ugt32x4(v_shuffle32x4(v42, v42, 1, 2, 6, 7), (uint128_t)a1->f0x4_64);
            v47 = movemask64x2(v_shuffle32x4(v46, v46, 0, 0, 5, 5));
            if ((v47 & 1) != 0) {
                if (v47 >> 1 != 0) {
                    return;
                }
            }
        }
        sub_141083140(((struct s_141083140_0 *)(a1)));
    }
    a1->f0x11d8_32 = 0xffffffff;
    *(uint32_u *)local_182c = 0;
    ((struct class_1462e6510 *)((struct class_1462e6510 *)a1->f0x1150_64))->vf86(local_1718, local_182c, 8, 0x20020c4, 0xffffffffffffffff, 0);
    v48 = *(uint32_u *)local_182c;
    v49 = v48 + 1;
    *(uint64_u *)(local_1888 + ((int64_t)v48 << 3) + 368) = a1->f0x1150_64;
    *(uint32_u *)local_182c = v49;
    *(uint32_u *)&local_9b8[368] = 0;
    *(uint128_u *)&local_9b8[376] = 0;
    *(ptr_u *)&local_9b8[392] = local_828;
    *(uint32_u *)&local_9b8[384] = 6;
    *(uint64_u *)&local_828[48] = 128;
    *(uint32_u *)&local_828[568] = 0;
    ((struct s_1405ca410_0 * (*)(FD_ANYARGS))sub_1405ca410)(local_16c8, (uint8_t)v49);
    if (*(uint8_t *)(*(uint64_u *)local_16c8 + 30) != 3) {
        memcpy(local_e58, local_16c8, 1280);
    } else {
        v50 = *(uint32_u *)&local_16c8[36];
        *(v256_u *)local_e58 = *(v256_u *)local_16c8;
        *(uint64_u *)&local_e58[32] = 256;
        if (v50 != 0) {
            v51 = (uint64_t)v50 << 2;
            if (v50 >= 257) {
                *(uint32_u *)&local_e58[32] = v50;
            }
            memcpy(local_e30, local_16a0, v51);
            *(uint32_u *)&local_e58[36] = v50;
        }
        v52 = *(v256_u *)&local_16a0[1024];
        v53 = *(v256_u *)&local_16a0[1101];
        v54 = *(v256_u *)&local_16a0[1088];
        *(v256_u *)&local_e30[1056] = *(v256_u *)&local_16a0[1056];
        v55 = *(v256_u *)local_1228;
        *(v256_u *)&local_e30[1101] = v53;
        *(v256_u *)&local_e30[1088] = v54;
        *(v256_u *)&local_e30[1024] = v52;
        v56 = *(v256_u *)&local_1228[32];
        *(v256_u *)local_9b8 = v55;
        v57 = *(v256_u *)&local_1228[64];
        *(v256_u *)&local_9b8[32] = v56;
        *(v256_u *)&local_9b8[64] = v57;
    }
    *(ptr_u *)local_e58 = local_9b8;
    *(uint32_u *)&local_1228[368] = 0;
    *(uint128_u *)&local_1228[376] = 0;
    *(ptr_u *)&local_1228[392] = local_1098;
    *(uint32_u *)&local_1228[384] = 6;
    *(uint64_u *)&local_1098[48] = 128;
    *(uint32_u *)&local_1098[568] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_5e8)));
    if (*(uint8_t *)(*(uint64_u *)local_5e8 + 30) != 3) {
        memcpy(local_16c8, local_5e8, 1280);
    } else {
        v58 = *(uint32_u *)&local_5e8[36];
        *(v256_u *)local_16c8 = *(v256_u *)local_5e8;
        *(uint64_u *)&local_16c8[32] = 256;
        if (v58 != 0) {
            v59 = (uint64_t)v58 << 2;
            if (v58 >= 257) {
                *(uint32_u *)&local_16c8[32] = v58;
            }
            memcpy(local_16a0, local_5c0, v59);
            *(uint32_u *)&local_16c8[36] = v58;
        }
        v60 = *(v256_u *)&local_5c0[1024];
        v61 = *(v256_u *)&local_5c0[1101];
        v62 = *(v256_u *)&local_5c0[1088];
        *(v256_u *)&local_16a0[1056] = *(v256_u *)&local_5c0[1056];
        v63 = *(v256_u *)&local_5c0[1144];
        *(v256_u *)&local_16a0[1101] = v61;
        *(v256_u *)&local_16a0[1088] = v62;
        *(v256_u *)&local_16a0[1024] = v60;
        v64 = *(v256_u *)&local_5c0[1176];
        *(v256_u *)local_1228 = v63;
        v65 = *(v256_u *)&local_5c0[1208];
        *(v256_u *)&local_1228[32] = v64;
        *(v256_u *)&local_1228[64] = v65;
    }
    v66 = *(uint32_u *)local_182c;
    *(ptr_u *)local_16c8 = local_1228;
    *(uint64_u *)&local_e30[1096] = 0x20020c4;
    sub_1451ae770(((struct s_140095710_0 *)(local_e58)), local_1718, v66, 0);
    v67 = *(uint32_u *)local_182c;
    *(uint64_u *)&local_16a0[1096] = 0x20020c4;
    sub_1451ae770(((struct s_140095710_0 *)(local_16c8)), local_1718, v67, 0);
    v68 = 0;
    v69 = 112;
    v70 = 3.4028235e38f;
    do {
        if (__builtin_expect(!!(v68 == a1->f0x11ec_32), 0)) {
            v71 = a1->f0x11e0_32;
            if (v71 != 0) {
                if ((uint32_t)sub_144dc06c0(v71) <= 1499) goto L_b31;
            }
        }
        v72 = *(ptr_u *)&g_14a922bb0;
        v73 = ((char *)(v72)) + v68 * 4416;
        v74 = ((char *)(v73)) + 4388;
        if (__builtin_expect(!!(*(uint32_u *)v74 != 0), 0)) {
            if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
                if ((uint8_t)sub_1454198d0(v11) != 0 && (*(uint8_t *)(((char *)(v73)) + 4384) & 2) == 0) goto L_b31;
            }
            if (v14 || (*(uint8_t *)(((char *)(v73)) + 4384) & 0x10) != 0) {
                if (__builtin_expect(!!(!(as_f32((uint32_t)v41) >= *(float_u *)(((char *)(v73)) + 16))), 0)) {
                    if (!(as_f32((uint32_t)v_shuffle32x4(v41, v41, 1, 1, 3, 3)) >= *(float_u *)(((char *)(v73)) + 20))) {
                        if (!(as_f32((uint32_t)v_shuffle64x2(v41, v41, 1, 2)) >= *(float_u *)(((char *)(v73)) + 24))) {
                            if (!(*(float_u *)v73 >= as_f32((uint32_t)v42))) {
                                if (!(*(float_u *)(((char *)(v73)) + 4) >= as_f32((uint32_t)v_shuffle32x4(v42, v42, 1, 1, 3, 3)))) {
                                    if (!(*(float_u *)(((char *)(v73)) + 8) >= as_f32((uint32_t)v_shuffle64x2(v42, v42, 1, 2)))) {
                                        v75 = *(uint32_u *)v74;
                                        if (v75 >= 2) {
                                            v76 = *(uint128_t *)(((char *)(v73)) + 32);
                                            v77 = a1->f0x1150_64;
                                            *(uint32_u *)&local_1888[60] = 0xffffffff;
                                            *(uint64_u *)&local_1888[64] = 0;
                                            v78 = ((uint8_t)v3 ^ 1) | v9 | *(uint8_t *)&local_1888[57];
                                            *(uint64_u *)&local_17e8[24] = (int64_t)v75 - 1;
                                            *(uint64_u *)&local_17e8[16] = v75 - 2;
                                            *(uint64_u *)&local_182c[28] = v77;
                                            *(uint8_t *)&local_1888[58] = v78;
                                            *(uint64_u *)&local_17e8[48] = 0x8000000080000000;
                                            *(uint64_u *)&local_17e8[56] = 0x8000000080000000;
                                            v79 = ((char *)(v72)) + v69;
                                            v80 = 3.4028235e38f;
                                            do {
                                                v81 = *(uint128_t *)(((char *)(v79)) - 16);
                                                v82 = v_fsub32x4(v81, v76);
                                                *(uint128_t *)&local_182c[36] = *(uint128_t *)(((char *)(v79)) - 64);
                                                v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
                                                v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                                                *(uint32_u *)&local_182c[52] = *(uint32_u *)(((char *)(v79)) - 52);
                                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7))) > 0.0f)) {
                                                    v85 = 0;
                                                } else {
                                                    local_1768 = v82;
                                                    local_1788 = v34;
                                                    local_1778 = v76;
                                                    v85 = sub_144e9cad0(&local_1778, &local_1768, &local_1788);
                                                }
                                                v86 = (uint32_t)v85;
                                                v87 = v_fmuladd32x4(v82, v_shuffle32x4(v86, v86, 0, 0, 0, 0), v76);
                                                v88 = v_fsub32x4(v87, v34);
                                                v89 = v_shuffle64x2(v88, v88, 1, 2);
                                                v90 = v89 ^ *(uint128_u *)&local_17e8[48];
                                                v91 = f32_max_x86(as_f32((uint32_t)v90), as_f32((uint32_t)v89));
                                                if (__builtin_expect(!!(v91 > 2.0f), 0)) {
                                                    v92 = insert128(v90, as_u32(v91), 0, 32);
                                                    goto continue_b69;
                                                }
                                                v93 = v_fsub32x4(v34, v81);
                                                v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                                                v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                                                v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                                                v97 = rsqrtps(v96);
                                                v98 = *(uint128_t *)v79;
                                                *(uint128_t *)&local_182c[4] = v98;
                                                v99 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v98, v93), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000))), v97, v_fneg32x4(v97))), 0, 0, 1, 2, 7);
                                                v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                                                v92 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                                                if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v92)), 1)) {
                                                    v90 = 0;
                                                    goto continue_b69;
                                                }
                                                v101 = v_fsub32x4(v34, v87);
                                                v102 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
                                                v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                                                v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                                                v105 = rsqrtps(v104);
                                                v106 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v101);
                                                v107 = (uint64_t)v82;
                                                v108 = v_fmul32x4(v_shuffle32x4(v106, v106, 1, 1, 6, 4), v_shuffle64x2(v107, v107, 0, 0));
                                                if (!(!(as_f32((uint32_t)v108) - as_f32((uint32_t)v_shuffle32x4(v108, v108, 3, 3, 7, 7)) > 0.0f))) {
                                                    v109 = as_f32((uint32_t)sub_142784e70(((struct s_1410847d0_37 *)(v73)), *(uint64_u *)&local_1888[64], v85));
                                                } else {
                                                    v109 = as_f32((uint32_t)sub_142784eb0(((struct s_1410847d0_37 *)(v73)), *(uint64_u *)&local_1888[64], v85));
                                                }
                                                v110 = v109 * 0.9f;
                                                v111 = v_shuffle32x4(v88, 0, 0, 1, 6, 3);
                                                v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
                                                v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                                                v92 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                                                if (as_f32((uint32_t)v92) > v110 * v110) {
                                                    v90 = 0;
                                                    goto continue_b69;
                                                }
                                                if (__builtin_expect(!!(as_f32((uint32_t)v92) > v80), 1)) {
                                                    v90 = 0;
                                                    goto continue_b69;
                                                }
                                                if (*(int64_u *)&local_1888[64] >= *(int64_u *)&local_17e8[16]) {
                                                    v114 = v92;
                                                    v90 = 0;
                                                } else {
                                                    v115 = *(float_u *)(((char *)(v79)) - 48);
                                                    if (!(2.0f > v115)) {
                                                        v114 = 0x40000000;
                                                        v90 = 0;
                                                    } else {
                                                        v116 = v115 * 0.5f;
                                                        v117 = v116 + -0.5f;
                                                        v118 = *(uint128_t *)&local_182c[36];
                                                        v119 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v117 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v117), 0, 32) & insert128(0x3fc00000, as_u32(1.5f - v116), 0, 32));
                                                        v114 = v_fsub32x4(*(uint128_t *)&local_182c[4], v118);
                                                        v90 = v_fmuladd32x4(v114, v_shuffle32x4(v119, v119, 0, 0, 0, 0), v118);
                                                        *(uint128_t *)&local_182c[36] = v90;
                                                    }
                                                }
                                                if ((uint8_t)sub_142784ef0(*(uint32_u *)(*(uint64_u *)&local_182c[28] + 156)) == 0) {
                                                    v120 = v_shuffle32x4(v_fmul32x4(v20, *(uint128_u *)&local_182c[36]), 0, 0, 1, 2, 7);
                                                    v121 = *(uint8_t *)&local_1888[58];
                                                    v122 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
                                                    *(uint128_t *)&local_182c[4] = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                                                    if (v121 == 0) {
                                                        v123 = rsqrtps(v92);
                                                        v124 = v_shuffle32x4(v_fmul32x4(v20, v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v92), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v92, v_fmul32x4(v123, v123)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v123, v123), v111), 0x3f800000)), 0, 0, 1, 2, 7);
                                                        v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                                                        *(uint128_t *)&local_182c[52] = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
                                                        v126 = (struct s_1410835c0_40 *)sub_144ecfea0(v11);
                                                        local_1798 = *(uint128_t *)v126;
                                                        v127 = v126->f0x10_32;
                                                        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1798, v127, 1,   &v128);
                                                        *(uint128_t *)&local_17e8[64] = as_u128(cosf(v128));
                                                        v129 = sinf(v128);
                                                        v90 = v_fcmp_olt32x4(0x3dcccccd, *(uint128_u *)&local_182c[52]);
                                                        v114 = v90 & v_fcmp_olt32x4(0x3dcccccd, *(uint128_u *)&local_182c[4]);
                                                        if (((uint8_t)v114 & 1) == 0) {
                                                            v130 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v129 ^ *(uint128_u *)&local_17e8[48], (uint128_t)*(uint32_u *)&local_17e8[64], 0, 4, -1, -1), *(uint128_u *)&local_182c[36]), 0, 0, 1, 2, 7);
                                                            v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                                                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7))) > 0.1f)) {
                                                                v92 = v114;
                                                                goto continue_b69;
                                                            }
                                                        }
                                                    } else {
                                                        v132 = *(float_u *)&local_182c[52];
                                                        v114 = *(uint128_u *)&local_182c[4] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                                        if (!(as_f32((uint32_t)v114) > as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v132 < 0.0f), u128(0x3f7f069e3f7f069e, 0x3f7f069e3f7f069e), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v132), -0.57357645f, 0.9961947f)), 0, 32)))) || (*(uint32_u *)(((char *)(v73)) + 4384) & (uint32_t)(((uint64_t)!(as_f32((uint32_t)*(uint128_t *)&local_182c[4]) > 0.0f) << 2) + 4)) != 0) {
                                                            v92 = v114;
                                                            v90 = u128(0x3f7f069e3f7f069e, 0x3f7f069e3f7f069e);
                                                            goto continue_b69;
                                                        }
                                                        v90 = u128(0x3f7f069e3f7f069e, 0x3f7f069e3f7f069e);
                                                    }
                                                }
                                                v133 = *(uint64_u *)&local_1888[64];
                                                *(uint128_t *)&local_17e8[32] = v87;
                                                *(uint32_u *)&local_1888[60] = v133;
                                                v80 = as_f32((uint32_t)v92);
                                                v92 = v114;
                                            continue_b69:
                                                v134 = *(uint64_u *)&local_1888[64] + 1;
                                                *(uint64_u *)&local_1888[64] = v134;
                                                v76 = v81;
                                                v79 = ((char *)(v79)) + 64;
                                            } while (*(uint64_u *)&local_17e8[24] != v134);
                                            if (3.4028235e38f > v80) {
                                                v135 = *(ptr_u *)(sub_144e63d10(*(uint32_u *)(*(uint64_u *)&local_182c[28] + 156)) + 2344);
                                                v136 = VCALL(v135, 8)(v135, v92, v90);
                                                if (*(uint8_t *)&local_1888[59] == 0) {
                                                    v137 = *(uint128_t *)&local_17e8[32];
                                                    *(uint128_t *)&local_1888[64] = v_fadd32x4(v34, u128(0x3e800000, 0x0));
                                                    v138 = (void *)sub_144febb80(local_e58);
                                                    v139 = (uint32_t)v136;
                                                    v140 = v_shuffle32x4(v139, v139, 0, 0, 0, 0);
                                                    *(uint128_t *)local_5e8 = v_fadd32x4(v34, u128(0xbe800000, 0x0));
                                                    *(uint128_t *)local_17e8 = v140;
                                                    *(uint128_t *)&local_5e8[16] = v_fadd32x4(v137, u128(0xbe800000, 0x0));
                                                    sub_1453159b0(v138, local_5e8, local_17e8);
                                                    v141 = (void *)sub_144febb80(local_16c8);
                                                    v142 = *(uint128_t *)&local_1888[64];
                                                    *(uint128_t *)local_17e8 = v140;
                                                    *(uint128_t *)local_5e8 = v142;
                                                    *(uint128_t *)&local_5e8[16] = v_fadd32x4(v137, u128(0x3e800000, 0x0));
                                                    sub_1453159b0(v141, local_5e8, local_17e8);
                                                    v143 = sub_1400d0610(((struct s_140095710_0 *)(local_e58)), 0);
                                                    *(uint8_t *)&local_1888[64] = 1;
                                                    if ((uint8_t)v143 == 0) {
                                                        v144 = 1;
                                                    } else {
                                                        v144 = (uint8_t)sub_142784f20(((struct s_140c60ff0_0 *)(*(uint64_u *)&local_9b8[376])));
                                                    }
                                                    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_16c8)), 0) != 0) {
                                                        *(uint8_t *)&local_1888[64] = (uint8_t)sub_142784f20(((struct s_140c60ff0_0 *)(*(uint64_u *)&local_1228[376])));
                                                    }
                                                    v145 = v144 & *(uint8_t *)&local_1888[64];
                                                } else {
                                                    v146 = (void *)sub_144febb80(local_e58);
                                                    v147 = *(uint128_t *)&local_17e8[32];
                                                    v148 = (uint32_t)v136;
                                                    *(uint128_t *)local_5e8 = v34;
                                                    *(uint128_t *)local_17e8 = v_shuffle32x4(v148, v148, 0, 0, 0, 0);
                                                    *(uint128_t *)&local_5e8[16] = v147;
                                                    sub_1453159b0(v146, local_5e8, local_17e8);
                                                    if (__builtin_expect(!!((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_e58)), 0) == 0), 1)) {
                                                        v145 = 1;
                                                    } else {
                                                        v145 = (uint8_t)sub_142784f20(((struct s_140c60ff0_0 *)(*(uint64_u *)&local_9b8[376])));
                                                    }
                                                }
                                                if (((*(uint32_u *)&local_1888[60] != 0) & (*(uint8_t *)(((char *)(v73)) + 4384) >> 6)) == 1) {
                                                    v145 = v145 & (*(uint32_u *)&local_1888[60] == *(uint32_u *)v74 - 2);
                                                }
                                                if (v145 != 0 && v70 > v80) {
                                                    a1->f0x11d8_32 = v68;
                                                    v70 = v80;
                                                    goto continue_b32;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b31:
    continue_b32:
        v68 = v68 + 1;
        v69 = v69 + 4416;
    } while (v68 != 100);
    v149 = a1->f0x11d8_32;
    if (v149 != -1) {
        v150 = *(ptr_u *)&g_14a922bb0;
        if (v150 == NULL) {
            sub_141083140(((struct s_141083140_0 *)(a1)));
        } else {
            memcpy(a1, ((char *)(v150)) + (uint64_t)v149 * 4416, 4416);
            a1->f0x11ec_32 = v149;
        }
    } else {
        sub_141083140(((struct s_141083140_0 *)(a1)));
    }
    *(uint64_u *)&local_1098[48] = 128;
    *(uint32_u *)&local_1228[388] = 0;
    v151 = *(uint64_u *)&local_1228[392];
    if (__builtin_expect(!!((uint64_t)local_1098 != v151 && v151 != 0), 1)) {
        sub_144d9c130(v151);
    }
    *(uint32_u *)&local_1228[384] = 6;
    *(uint64_u *)&local_1228[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_16c8)));
    *(uint64_u *)&local_828[48] = 128;
    *(uint32_u *)&local_9b8[388] = 0;
    v152 = *(uint64_u *)&local_9b8[392];
    if (__builtin_expect(!!((uint64_t)local_828 != v152 && v152 != 0), 1)) {
        sub_144d9c130(v152);
    }
    *(uint32_u *)&local_9b8[384] = 6;
    *(uint64_u *)&local_9b8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_e58)));
    return;
}

int8_t sub_141084750(struct s_141084750_0 *a1)
{
    uint64_t v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_144ef6280(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 1;
    }
    if ((*(uint8_t *)(v1 + 51) & 0x20) == 0) {
        return (*(uint8_t *)(v1 + 191) & 0x20) == 0;
    }
    return 0;
}

int32_t sub_141084790(struct s_141084790_0 *a1)
{
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        return 0;
    }
    return sub_144f47530(a1->f0x9c_32);
}

void sub_1410847d0(void)
{
    struct s_1410847d0_32 *v1, *v42;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v45, v47, v52, v71, v76, v85, v88, v90, v92, v94, v96, v98, v100, v102, v104, v106, v108,
        v110, v112, v114, v116, v118, v120, v122, v124, v125, v127;
    uint64_t v43, v53, v62, v64, v65, v70, v77, v79, v80, v83, v84, v87, v89, v91, v93, v95, v97, v99,
        v101, v103, v105, v107, v109, v111, v113, v115, v117, v119, v121, v123, v126;
    uint128_t v44, v54, v55, v56, v57, v58, v67, v68, v69, v72;
    struct s_1410847d0_33 *v46;
    void *v48, *v51, *v66, *v74, *v78, *v82;
    struct s_1410847d0_34 *v49;
    uint16_t v50;
    bool v59;
    int32_t v60;
    struct s_1410847d0_35 *v61;
    float v63, v73;
    struct s_1410847d0_40 *v75;
    struct s_1410847d0_41 *v81;
    uint8_t v86;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint8_t local_198[8];
    uint64_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint64_t local_f8;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = ((struct s_1410847d0_32 *)(*(ptr_u *)&g_14a922bb0));
    *(uint8_t *)&g_147894c88 = 0;
    v2 = *(uint32_u *)&g_14a922bac;
    v4 = v1->f0x57520_32;
    v3 = v1->f0x5866c_32;
    v5 = v1->f0x6abac_32;
    v7 = v1->f0x6bcec_32;
    v6 = v1->f0x6aba0_32;
    v8 = v1->f0x6bce0_32;
    local_100 = v1->f0x5752c_32;
    v9 = v1->f0x58660_32;
    local_104 = v3;
    v10 = v1->f0x597ac_32;
    local_fc = v4;
    local_108 = v9;
    v11 = v1->f0x597a0_32;
    local_10c = v10;
    v12 = v1->f0x5a8ec_32;
    local_110 = v11;
    v13 = v1->f0x5a8e0_32;
    local_114 = v12;
    v14 = v1->f0x5ba2c_32;
    local_118 = v13;
    v15 = v1->f0x5ba20_32;
    local_11c = v14;
    v16 = v1->f0x5cb6c_32;
    local_120 = v15;
    v17 = v1->f0x5cb60_32;
    local_124 = v16;
    v18 = v1->f0x5dcac_32;
    local_128 = v17;
    v19 = v1->f0x5dca0_32;
    local_12c = v18;
    v20 = v1->f0x5edec_32;
    local_130 = v19;
    v21 = v1->f0x5ede0_32;
    local_134 = v20;
    v22 = v1->f0x5ff2c_32;
    local_138 = v21;
    v23 = v1->f0x5ff20_32;
    local_13c = v22;
    v24 = v1->f0x6106c_32;
    local_140 = v23;
    v25 = v1->f0x61060_32;
    local_144 = v24;
    v26 = v1->f0x621ac_32;
    local_148 = v25;
    v27 = v1->f0x621a0_32;
    local_14c = v26;
    v28 = v1->f0x632ec_32;
    local_150 = v27;
    v29 = v1->f0x632e0_32;
    local_154 = v28;
    v30 = v1->f0x6442c_32;
    local_158 = v29;
    v31 = v1->f0x64420_32;
    local_15c = v30;
    v32 = v1->f0x6556c_32;
    local_160 = v31;
    v33 = v1->f0x65560_32;
    local_164 = v32;
    v34 = v1->f0x666ac_32;
    local_168 = v33;
    v35 = v1->f0x666a0_32;
    local_16c = v34;
    v36 = v1->f0x677ec_32;
    local_170 = v35;
    v37 = v1->f0x677e0_32;
    local_174 = v36;
    v38 = v1->f0x6892c_32;
    local_178 = v37;
    v39 = v1->f0x68920_32;
    local_17c = v38;
    v40 = v1->f0x69a6c_32;
    local_180 = v39;
    v41 = v1->f0x69a60_32;
    local_184 = v40;
    local_188 = v41;
    if (v2 != 0) {
        v42 = v1;
        v43 = 0;
        do {
            if ((v42->f0x1130_8 & 8) != 0) {
                sub_141083140(((struct s_141083140_0 *)(v42)));
            }
            v43 = v43 + 1;
            v42 = ((struct s_1410847d0_32 *)(((char *)((void *)v42)) + 4416));
        } while (v43 < v2);
    }
    local_e8 = *(uint128_t *)(*(uint64_u *)&g_14ab56e38 + 112);
    sub_144dc3790(&local_e8, &local_d8);
    v44 = local_d8;
    v45 = 0;
    do {
        v46 = (struct s_1410847d0_33 *)sub_1410853b0(v45);
        if (v46 == NULL) goto continue_b6;
        if ((v46->f0x20_8 & 4) == 0) goto continue_b6;
        v47 = v1->f0x57524_32;
        local_1a8 = (uint64_t)v46;
        if (v47 != 0 || v1->f0x5752c_32 != 0) {
            if (v1->f0x58664_32 != 0 || v1->f0x5866c_32 != 0) {
                if (v1->f0x597a4_32 != 0 || v1->f0x597ac_32 != 0) {
                    if (v1->f0x5a8e4_32 != 0 || v1->f0x5a8ec_32 != 0) {
                        if (v1->f0x5ba24_32 != 0 || v1->f0x5ba2c_32 != 0) {
                            if (v1->f0x5cb64_32 != 0 || v1->f0x5cb6c_32 != 0) {
                                if (v1->f0x5dca4_32 != 0 || v1->f0x5dcac_32 != 0) {
                                    if (v1->f0x5ede4_32 != 0 || v1->f0x5edec_32 != 0) {
                                        if (v1->f0x5ff24_32 != 0 || v1->f0x5ff2c_32 != 0) {
                                            if (v1->f0x61064_32 != 0 || v1->f0x6106c_32 != 0) {
                                                if (v1->f0x621a4_32 != 0 || v1->f0x621ac_32 != 0) {
                                                    if (v1->f0x632e4_32 != 0 || v1->f0x632ec_32 != 0) {
                                                        if (v1->f0x64424_32 != 0 || v1->f0x6442c_32 != 0) {
                                                            if (v1->f0x65564_32 != 0 || v1->f0x6556c_32 != 0) {
                                                                if (v1->f0x666a4_32 != 0 || v1->f0x666ac_32 != 0) {
                                                                    if (v1->f0x677e4_32 != 0 || v1->f0x677ec_32 != 0) {
                                                                        if (v1->f0x68924_32 != 0 || v1->f0x6892c_32 != 0) {
                                                                            if (v1->f0x69a64_32 != 0 || v1->f0x69a6c_32 != 0) {
                                                                                if (v1->f0x6aba4_32 != 0 || v1->f0x6abac_32 != 0) {
                                                                                    if (v1->f0x6bce4_32 != 0 || v1->f0x6bcec_32 != 0) goto continue_b6;
                                                                                    v48 = ((char *)((void *)v1)) + 0x6abc0;
                                                                                } else {
                                                                                    v48 = ((char *)((void *)v1)) + 0x69a80;
                                                                                }
                                                                            } else {
                                                                                v48 = ((char *)((void *)v1)) + 0x68940;
                                                                            }
                                                                        } else {
                                                                            v48 = ((char *)((void *)v1)) + 0x67800;
                                                                        }
                                                                    } else {
                                                                        v48 = ((char *)((void *)v1)) + 0x666c0;
                                                                    }
                                                                } else {
                                                                    v48 = ((char *)((void *)v1)) + 0x65580;
                                                                }
                                                            } else {
                                                                v48 = ((char *)((void *)v1)) + 0x64440;
                                                            }
                                                        } else {
                                                            v48 = ((char *)((void *)v1)) + 0x63300;
                                                        }
                                                    } else {
                                                        v48 = ((char *)((void *)v1)) + 0x621c0;
                                                    }
                                                } else {
                                                    v48 = ((char *)((void *)v1)) + 0x61080;
                                                }
                                            } else {
                                                v48 = ((char *)((void *)v1)) + 0x5ff40;
                                            }
                                        } else {
                                            v48 = ((char *)((void *)v1)) + 0x5ee00;
                                        }
                                    } else {
                                        v48 = ((char *)((void *)v1)) + 0x5dcc0;
                                    }
                                } else {
                                    v48 = ((char *)((void *)v1)) + 0x5cb80;
                                }
                            } else {
                                v48 = ((char *)((void *)v1)) + 0x5ba40;
                            }
                        } else {
                            v48 = ((char *)((void *)v1)) + 0x5a900;
                        }
                    } else {
                        v48 = ((char *)((void *)v1)) + 0x597c0;
                    }
                } else {
                    v48 = ((char *)((void *)v1)) + 0x58680;
                }
            } else {
                v48 = ((char *)((void *)v1)) + 0x57540;
            }
        } else {
            v48 = ((char *)((void *)v1)) + 0x56400;
        }
        v49 = (struct s_1410847d0_34 *)local_1a8;
        local_1b0 = (uint64_t)v48;
        local_1a0 = sub_1456cee50(v49);
        v50 = v49->f0x8_16;
        if (v50 == 0) goto continue_b6;
        v51 = (void *)v49->f0x0_64;
        v52 = 0xffffffff;
        v53 = 0;
        v54 = 0x7f7fffff;
        do {
            v55 = v_fsub32x4(v44, *(uint128_u *)v51);
            v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = ((uint8_t)((uint32_t)v_fcmp_olt32x4(v58, 0x451c4000) & (uint32_t)v_fcmp_olt32x4(v58, v54)) & 1) == 0;
            v60 = v59 ? v52 : (uint32_t)v53;
            if (!v59) {
                v54 = v58;
            }
            v53 = v53 + 1;
            v51 = ((char *)(v51)) + 80;
            v52 = v60;
        } while (v50 != v53);
        if (v60 == -1) goto continue_b6;
        v61 = (struct s_1410847d0_35 *)local_1a0;
        local_190 = 0;
        v62 = (uint32_t)((v60 > 32 ? v60 : 32) - 32);
        local_f0 = v62;
        v63 = v61->f0x20_f32;
        v64 = local_1b0;
        *(uint8_t *)&g_147894c88 = 1;
        local_f8 = v64 + 32;
        v65 = (v62 << 4) + (v62 << 6);
        do {
            if (local_190 + local_f0 >= *(uint16_u *)(local_1a8 + 8)) break;
            v66 = (void *)(*(uint64_u *)local_1a8 + v65);
            v67 = insert128(0x3f800000, as_u32(1.0f + *(float_u *)(((char *)(v66)) + 8)), 0, 32);
            v68 = *(uint128_t *)v66;
            *(uint64_u *)local_198 = *(int32_u *)(local_1b0 + 4388);
            if (__builtin_expect(!!(!(v63 > 0.0f)), 1)) {
                if (*(int32_u *)local_198 > 63) goto continue_b84;
                ((void (*)(FD_ANYARGS))sub_14267dfe0)(v66,   &v69);
                v70 = *(uint64_u *)(((char *)(v66)) + 28);
                v71 = v69;
            } else {
                if (*(int32_u *)local_198 > 63) goto continue_b84;
                ((void (*)(FD_ANYARGS))sub_14267dfe0)(v66,   &v72);
                v73 = 0.5f * *(float_u *)(local_1a0 + 32);
                v70 = ((uint64_t)as_u32(v73) << 32) | as_u32(v73);
                v71 = v72;
            }
            v74 = (void *)local_f8;
            v75 = (struct s_1410847d0_40 *)local_1b0;
            v76 = *(uint32_u *)(local_1a0 + 36);
            *(uint128_t *)(((char *)(v74)) + (*(uint64_u *)local_198 << 6)) = v_shuffle32x4(v68, v67, 0, 1, 4, 3);
            v77 = (int32_t)v75->f0x1124_32;
            v78 = ((char *)(v74)) + (v77 << 6);
            *(uint128_t *)(((char *)(v78)) + 16) = 0;
            *(uint32_u *)(((char *)(v78)) + 28) = v76;
            *(uint64_u *)(((char *)(v78)) + 36) = v70;
            *(uint32_u *)(((char *)(v78)) + 44) = 0;
            *(uint32_u *)(((char *)(v78)) + 48) = v71;
            *(uint32_u *)(((char *)((void *)v75)) + (v77 << 2) + 4128) = 0;
            v75->f0x1124_32 = v75->f0x1124_32 + 1;
        continue_b84:
            v79 = local_190 + 1;
            local_190 = v79;
            v65 = v65 + 80;
        } while ((uint32_t)v79 != 64);
        v80 = ((uint64_t)(sub_1456cee70((uint16_t)v45)));
        v81 = (struct s_1410847d0_41 *)local_1b0;
        v81->f0x112c_32 = *(uint32_u *)v80;
        v81->f0x1130_32 = 8;
        sub_142784fc0(((struct s_142784fc0_0 *)(v81)));
        v82 = (void *)local_1a8;
        v81->f0x1134_8 = (*(uint8_t *)(local_1a0 + 28) >> 3) & 1;
        if ((*(uint8_t *)(*(uint64_u *)v82 + 44) & 0x10) != 0) {
            v83 = local_1b0 + 4384;
            *(uint8_t *)v83 = *(uint8_t *)v83 | 0x10;
        }
        if ((*(uint8_t *)(local_1a8 + 32) & 8) != 0) {
            v84 = local_1b0 + 4384;
            *(uint8_t *)v84 = *(uint8_t *)v84 | 0x20;
        }
        v85 = *(uint32_u *)(local_1b0 + 4396);
        if (local_100 != v85) {
            v86 = 0;
        } else {
            v87 = local_1b0 + 4384;
            v88 = *(uint32_u *)v87 | local_fc;
            *(uint32_u *)v87 = v88;
            v86 = ((uint8_t)v88 & 8) == 0;
        }
        if (local_104 == v85) {
            v89 = local_1b0 + 4384;
            v90 = *(uint32_u *)v89 | local_108;
            *(uint32_u *)v89 = v90;
            v86 = (((uint8_t)v90 & 8) == 0) | v86;
        }
        if (local_10c == v85) {
            v91 = local_1b0 + 4384;
            v92 = *(uint32_u *)v91 | local_110;
            *(uint32_u *)v91 = v92;
            v86 = (((uint8_t)v92 & 8) == 0) | v86;
        }
        if (local_114 == v85) {
            v93 = local_1b0 + 4384;
            v94 = *(uint32_u *)v93 | local_118;
            *(uint32_u *)v93 = v94;
            v86 = (((uint8_t)v94 & 8) == 0) | v86;
        }
        if (local_11c == v85) {
            v95 = local_1b0 + 4384;
            v96 = *(uint32_u *)v95 | local_120;
            *(uint32_u *)v95 = v96;
            v86 = (((uint8_t)v96 & 8) == 0) | v86;
        }
        if (local_124 == v85) {
            v97 = local_1b0 + 4384;
            v98 = *(uint32_u *)v97 | local_128;
            *(uint32_u *)v97 = v98;
            v86 = (((uint8_t)v98 & 8) == 0) | v86;
        }
        if (local_12c == v85) {
            v99 = local_1b0 + 4384;
            v100 = *(uint32_u *)v99 | local_130;
            *(uint32_u *)v99 = v100;
            v86 = (((uint8_t)v100 & 8) == 0) | v86;
        }
        if (local_134 == v85) {
            v101 = local_1b0 + 4384;
            v102 = *(uint32_u *)v101 | local_138;
            *(uint32_u *)v101 = v102;
            v86 = (((uint8_t)v102 & 8) == 0) | v86;
        }
        if (local_13c == v85) {
            v103 = local_1b0 + 4384;
            v104 = *(uint32_u *)v103 | local_140;
            *(uint32_u *)v103 = v104;
            v86 = (((uint8_t)v104 & 8) == 0) | v86;
        }
        if (local_144 == v85) {
            v105 = local_1b0 + 4384;
            v106 = *(uint32_u *)v105 | local_148;
            *(uint32_u *)v105 = v106;
            v86 = (((uint8_t)v106 & 8) == 0) | v86;
        }
        if (local_14c == v85) {
            v107 = local_1b0 + 4384;
            v108 = *(uint32_u *)v107 | local_150;
            *(uint32_u *)v107 = v108;
            v86 = (((uint8_t)v108 & 8) == 0) | v86;
        }
        if (__builtin_expect(!!(local_154 == v85), 1)) {
            v109 = local_1b0 + 4384;
            v110 = *(uint32_u *)v109 | local_158;
            *(uint32_u *)v109 = v110;
            v86 = (((uint8_t)v110 & 8) == 0) | v86;
        }
        if (local_15c == v85) {
            v111 = local_1b0 + 4384;
            v112 = *(uint32_u *)v111 | local_160;
            *(uint32_u *)v111 = v112;
            v86 = (((uint8_t)v112 & 8) == 0) | v86;
        }
        if (local_164 == v85) {
            v113 = local_1b0 + 4384;
            v114 = *(uint32_u *)v113 | local_168;
            *(uint32_u *)v113 = v114;
            v86 = (((uint8_t)v114 & 8) == 0) | v86;
        }
        if (local_16c == v85) {
            v115 = local_1b0 + 4384;
            v116 = *(uint32_u *)v115 | local_170;
            *(uint32_u *)v115 = v116;
            v86 = (((uint8_t)v116 & 8) == 0) | v86;
        }
        if (local_174 == v85) {
            v117 = local_1b0 + 4384;
            v118 = *(uint32_u *)v117 | local_178;
            *(uint32_u *)v117 = v118;
            v86 = (((uint8_t)v118 & 8) == 0) | v86;
        }
        if (local_17c == v85) {
            v119 = local_1b0 + 4384;
            v120 = *(uint32_u *)v119 | local_180;
            *(uint32_u *)v119 = v120;
            v86 = (((uint8_t)v120 & 8) == 0) | v86;
        }
        if (local_184 == v85) {
            v121 = local_1b0 + 4384;
            v122 = *(uint32_u *)v121 | local_188;
            *(uint32_u *)v121 = v122;
            v86 = (((uint8_t)v122 & 8) == 0) | v86;
        }
        if (v5 == v85) {
            v123 = local_1b0 + 4384;
            v124 = *(uint32_u *)v123 | v6;
            *(uint32_u *)v123 = v124;
            v86 = (((uint8_t)v124 & 8) == 0) | v86;
        }
        if (v7 != v85) {
            if ((v86 & 1) != 0) goto continue_b6;
            v125 = *(uint32_u *)(local_1b0 + 4384);
        } else {
            v126 = local_1b0 + 4384;
            v127 = *(uint32_u *)v126 | v8;
            *(uint32_u *)v126 = v127;
            if ((((((uint8_t)v127 & 8) == 0) | v86) & 1) != 0) goto continue_b6;
            v125 = v127;
        }
        *(uint32_u *)(local_1b0 + 4384) = v125 | 8;
    continue_b6:
        v45 = v45 + 1;
    } while (v45 != 150);
    return;
}

void *sub_1410853b0(int32_t a1)
{
    void *v1;

    if (__builtin_expect(!!(a1 == -1 || a1 > 149), 0)) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)(g_147bb53c8 + (int64_t)a1 * 72);
    }
    return v1;
}
