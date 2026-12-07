#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424c5e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/task/ai_1403e2d30.h"
#include "americas/src/sub_story/game/system/system_140b62c00.h"
#include "americas/src/sub_story/game/animation/animation_140fccd90.h"
#include "americas/src/sub_story/game/peds/peds_141658450.h"
#include "americas/src/sub_story/game/peds/peds_141a09220.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7dda0.h"
#include "americas/src/sub_story/game/task/ai_141fa46f0.h"
#include "americas/src/sub_story/game/scene/scene_1429688a0.h"
#include "americas/src/sub_story/game/physics/physics_14300af80.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/physics/physics_144e46c00.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/network_14522cf70.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/text/text_14547cdc0.h"

int32_t sub_1424c5e70(struct s_1424c5e70_0 *a1, struct s_1424c5e70_1 *a2, uint32_t a3, void *a4)
{
    struct s_1424c5e70_32 *v1;
    uint128_t v2, v3, v10, v11, v12, v13, v14, v16, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v41, v43, v46, v47, v48, v49, v50, v51, v52, v54, v55, v56,
        v57, v58, v60, v61, v62, v63, v64, v66, v68, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v144, v145, v146, v147, v148, v149, v150,
        v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166,
        v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182,
        v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195;
    uint32_t v4, v6, v7, v8, v37, v38;
    bool v5, v39, v40;
    void *v9, *v15, *v17, *v120, *v142;
    uint8_t v25, v59;
    struct s_1424c5e70_33 *v36;
    uint64_t v42, v44;
    v256_t v45, v143;
    float v53, v65, v67, v69, v97;
    uint8_t local_240[8];
    uint8_t local_238[144];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[144];

    local_188 = *(uint128_t *)a2;
    v1 = (struct s_1424c5e70_32 *)a1->f0x0_64;
    sub_1424c6cb0(v1->f0x9c_32, (uint8_t)a2->f0x30_32, &local_188);
    v2 = local_188;
    v3 = *(uint128_t *)((void *)a2 + 32);
    v4 = a2->f0x14_32;
    v5 = a2->f0x10_32 == 0;
    if ((v5 & ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0)) == 1 && a2->f0x18_8 == 0) {
        if (__builtin_expect(!!((((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) & (v4 == 0)) != 0), 0)) {
            return 0;
        }
    }
    v6 = a2->f0x1c_32;
    *(uint32_u *)local_240 = v6;
    v7 = ~v6 | v4;
    v8 = ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v7 != 0);
    if (__builtin_expect(!!(v7 == 0), 0)) {
        return v8;
    }
    *(uint32_u *)&local_240[4] = v8;
    sub_141f7dda0(local_238, v1, local_240, a2, (uint8_t)a3);
    v9 = (void *)v1 + 112;
    v10 = *(uint128_t *)v9;
    v11 = (uint32_t)v2;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = v_shuffle32x4(v2, v2, 1, 1, 5, 5);
    v14 = v_shuffle32x4(v2, v2, 2, 2, 6, 6);
    v15 = (void *)v1 + 80;
    v16 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v17 = (void *)v1 + 96;
    v18 = v_fmuladd32x4(v14, *(uint128_u *)v17, v_fmuladd32x4(v13, *(uint128_u *)v15, v_fmuladd32x4(v12, *(uint128_t *)&v1->f0x40_32, v10)));
    v19 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16);
    v20 = v_shuffle32x4(v18, v10, 0, 1, 2, 7);
    v21 = v_fround_rtz32x4(v_fmul32x4(v19, v20));
    v22 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
    v23 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v10), 0, 1, 2, 7);
    if (v4 == 0) {
        if (v5) {
            if (a2->f0x18_8 != 1) {
                v24 = u128(0x3f80000000000000, 0x0);
                v25 = 0;
            } else {
                v26 = *(uint128_t *)(sub_1453aaf60(1) + 48);
                v27 = v_fmuladd32x4(v14, *(uint128_u *)&local_238[32], v_fmuladd32x4(v13, *(uint128_u *)&local_238[16], v_fmuladd32x4(v12, *(uint128_u *)local_238, v26)));
                v28 = v_shuffle32x4(v27, v26, 0, 1, 2, 7);
                v29 = v_fround_rtz32x4(v_fmul32x4(v19, v28));
                v30 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
                v23 = v_shuffle32x4(v_shuffle32x4(v27, v_fmuladd32x4(v29, u128(0xc2000000c2000000, 0xc2000000c2000000), v28), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v26), 0, 1, 2, 7);
                v24 = u128(0x3f80000000000000, 0x0);
                v25 = 0;
            }
        } else {
            *(uint128_t *)local_178 = *(uint128_t *)&local_238[48];
            if ((uint8_t)sub_1424c6e00(v1, a2->f0x10_32, a2, local_178) != 0) {
                v31 = *(uint128_t *)local_178;
                v32 = v_fmuladd32x4(v14, *(uint128_u *)&local_238[32], v_fmuladd32x4(v13, *(uint128_u *)&local_238[16], v_fmuladd32x4(v12, *(uint128_u *)local_238, v31)));
                v33 = v_shuffle32x4(v32, v31, 0, 1, 2, 7);
                v34 = v_fround_rtz32x4(v_fmul32x4(v19, v33));
                v35 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
                v23 = v_shuffle32x4(v_shuffle32x4(v32, v_fmuladd32x4(v34, u128(0xc2000000c2000000, 0xc2000000c2000000), v33), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v31), 0, 1, 2, 7);
            }
            v24 = u128(0x3f80000000000000, 0x0);
            v25 = 0;
        }
    } else {
        v36 = (struct s_1424c5e70_33 *)sub_1424c6dc0(v1, a1->f0x8_64, v4);
        if (__builtin_expect(!!(v36 == NULL), 0)) {
            v24 = u128(0x3f80000000000000, 0x0);
            v25 = 0;
        } else {
            v37 = v36->f0x24_32;
            v38 = v36->f0x84_32;
            v39 = v38 != 0;
            v40 = v38 == v4;
            if (__builtin_expect(!!(((v37 != 0) & (v37 == v4)) != 0 || (v39 & v40) != 0), 1)) {
                v24 = u128(0x3f80000000000000, 0x0);
                v25 = 0;
            } else {
                *(uint32_u *)local_178 = 0;
                *(uint128_t *)&local_178[16] = 0;
                v41 = v_fround_rtz32x4(v_fmul32x4(v19, 0));
                v42 = v_truncsats32to16x4(v_ftosi_rtz32x4(v41));
                v43 = v_shuffle32x4(v_fmul32x4(u128(0xc2000000c2000000, 0xc2000000c2000000), v41), ((uint128_t)v42 << 64) | v42, 0, 1, -1, 4);
                *(uint128_t *)&local_178[32] = v43;
                *(uint128_t *)&local_178[48] = 0;
                *(uint128_t *)&local_178[64] = v43;
                *(uint64_u *)&local_178[80] = 0x3f800000;
                *(uint64_u *)&local_178[88] = 0;
                *(uint64_u *)&local_178[96] = 0x3f80000000000000;
                *(uint64_u *)&local_178[104] = 0;
                *(uint64_u *)&local_178[112] = 0;
                *(uint64_u *)&local_178[120] = 0x3f800000;
                *(uint128_t *)&local_178[128] = 0;
                v44 = sub_141658e10(a1, v36, a3, local_178);
                v25 = v44;
                if ((uint8_t)v44 == 0) {
                    v24 = u128(0x3f80000000000000, 0x0);
                } else {
                    v45 = *(v256_u *)&local_178[96];
                    v24 = *(uint128_t *)&local_178[48];
                    *(v256_u *)local_238 = *(v256_u *)&local_178[80];
                    v46 = *(uint128_t *)&local_178[64];
                    *(v256_u *)&local_238[16] = v45;
                    *(uint128_t *)&local_238[48] = v46;
                    v47 = v_fmuladd32x4(v12, *(uint128_u *)local_238, v46);
                    *(uint32_u *)local_240 = v36->f0x2c_32;
                    v48 = v_fmuladd32x4(v14, *(uint128_u *)&local_238[32], v_fmuladd32x4(v13, *(uint128_u *)&local_238[16], v47));
                    v49 = v_shuffle32x4(v48, v46, 0, 1, 2, 7);
                    v50 = v_fround_rtz32x4(v_fmul32x4(v19, v49));
                    v51 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v50));
                    v23 = v_shuffle32x4(v_shuffle32x4(v48, v_fmuladd32x4(v50, u128(0xc2000000c2000000, 0xc2000000c2000000), v49), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v46), 0, 1, 2, 7);
                }
            }
        }
    }
    *(uint128_t *)&local_238[48] = v23;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
        *(uint128_t *)&local_238[80] = v23;
        *(uint128_t *)&local_238[96] = v24;
        v52 = v_fmul32x4(v3, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        v53 = as_f32((uint32_t)v52) + 3.1415927f;
        v54 = v_select32x4(v_fcmp_ole32x4(0, v52), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v55 = v_fadd32x4(v54, v52);
        v56 = fmodf(v55, 6.2831855f);
        v57 = v_fsub32x4(v_shuffle32x4(v56, as_u128(fmodf(v_shuffle32x4(v55, v55, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v54);
        v58 = v_fcmp_ole32x4(v57, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v59 = movemask64x2(v_shuffle32x4(v58, v58, 0, 0, 5, 5));
        if ((v59 & 1) != 0) {
            v60 = 0x40490fdb;
        } else {
            v60 = v57;
        }
        v61 = v_shuffle32x4(v52, v52, 1, 1, 3, 3);
        *(uint128_t *)&local_238[112] = v19;
        v62 = v_select32x4(insert128(v52, (uint32_t)-(int32_t)(as_f32((uint32_t)v52) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v53), v52, v60), v60);
        if ((v59 & 2) != 0) {
            v63 = 0x40490fdb;
        } else {
            v63 = v_shuffle32x4(v57, v57, 1, 1, 3, 3);
        }
        v64 = v_shuffle64x2(v52, v52, 1, 2);
        *(uint128_t *)&local_238[64] = v_select32x4(insert128(v61, (uint32_t)-(int32_t)(as_f32((uint32_t)v61) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v61)), v61, v63), v63);
        v65 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v64)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v66 = fmodf(v65 + as_f32((uint32_t)v64), 6.2831855f);
        v67 = as_f32((uint32_t)v66) - v65;
        v68 = v_select32x4(insert128(v66, (uint32_t)-(int32_t)(v67 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v66, as_u32(v67), 0, 32));
        v69 = as_f32((uint32_t)v_select32x4(insert128(v64, (uint32_t)-(int32_t)(as_f32((uint32_t)v64) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v64) + 3.1415927f), v64, v68), v68));
        v70 = (uint128_t)as_u32(v69 * 0.63661975f);
        v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
        v72 = v_ftosi_rtz32x4(v_fadd32x4(v71, (v71 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v73 = v_sitof32x4(v72);
        v74 = v72 & u128(0x100000001, 0x100000001);
        v75 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v73, v_fmuladd32x4(v73, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v69), (uint128_t)as_u32(v69), 0, 0, 0, 0)));
        v76 = v_fmul32x4(v75, v75);
        v77 = v_fmuladd32x4(v_fmul32x4(v76, v75), v_fmuladd32x4(v76, v_fmuladd32x4(v76, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v75);
        v78 = v_fmuladd32x4(v76, v_fmuladd32x4(v76, v_fmuladd32x4(v76, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v79 = v_select32x4(v_sub32x4(0, v74), v77, v78);
        v80 = v_select32x4(v_eq32x4(v74, 0), v77, v78);
        v81 = v_select32x4(v_eq32x4(v72 & u128(0x200000002, 0x200000002), 0), v80, v80 ^ u128(0x8000000080000000, 0x8000000080000000));
        v82 = v_select32x4(v_eq32x4(v_sub32x4(v72, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v79, v79 ^ u128(0x8000000080000000, 0x8000000080000000));
        v83 = (uint128_t)as_u32(as_f32((uint32_t)v62) * 0.63661975f);
        v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
        v85 = (uint32_t)v62;
        v86 = v_ftosi_rtz32x4(v_fadd32x4(v84, (v84 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v87 = v_sitof32x4(v86);
        v88 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v87, v_fmuladd32x4(v87, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v85, v85, 0, 0, 0, 0)));
        v89 = v_fmul32x4(v88, v88);
        v90 = v_fmuladd32x4(v_fmul32x4(v89, v88), v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v88);
        v91 = v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v92 = v86 & u128(0x100000001, 0x100000001);
        v93 = v_select32x4(v_eq32x4(v92, 0), v90, v91);
        v94 = v_select32x4(v_sub32x4(0, v92), v90, v91);
        v95 = v_select32x4(v_eq32x4(v86 & u128(0x200000002, 0x200000002), 0), v93, v93 ^ u128(0x8000000080000000, 0x8000000080000000));
        v96 = v_select32x4(v_eq32x4(v_sub32x4(v86, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v94, v94 ^ u128(0x8000000080000000, 0x8000000080000000));
        v97 = as_f32((uint32_t)*(uint128_t *)&local_238[64]);
        v98 = (uint128_t)as_u32(v97 * 0.63661975f);
        v99 = v_shuffle32x4(v98, v98, 0, 0, 0, 0);
        v100 = v_ftosi_rtz32x4(v_fadd32x4(v99, (v99 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v101 = v_sitof32x4(v100);
        v102 = v_fmuladd32x4(v101, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v101, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v97), (uint128_t)as_u32(v97), 0, 0, 0, 0)));
        v103 = v_fmul32x4(v102, v102);
        v104 = v_fmuladd32x4(v_fmul32x4(v103, v102), v_fmuladd32x4(v103, v_fmuladd32x4(v103, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v102);
        v105 = *(uint128_t *)local_238;
        v106 = v_fmuladd32x4(v103, v_fmuladd32x4(v103, v_fmuladd32x4(v103, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v107 = v100 & u128(0x100000001, 0x100000001);
        v108 = v_select32x4(v_eq32x4(v107, 0), v104, v106);
        v109 = v_select32x4(v_sub32x4(0, v107), v104, v106);
        v110 = *(uint128_t *)&local_238[16];
        v111 = v_select32x4(v_eq32x4(v100 & u128(0x200000002, 0x200000002), 0), v108, v108 ^ u128(0x8000000080000000, 0x8000000080000000));
        v112 = v_fmuladd32x4(v110, v81, v_fmul32x4(v82, v105));
        v113 = v_fmuladd32x4(v_fneg32x4(v105), v81, v_fmul32x4(v82, v110));
        v114 = *(uint128_t *)&local_238[32];
        v23 = *(uint128_t *)&local_238[80];
        v115 = v_select32x4(v_eq32x4(v_sub32x4(v100, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v109, v109 ^ u128(0x8000000080000000, 0x8000000080000000));
        v116 = v_fmuladd32x4(v_fneg32x4(v95), v113, v_fmul32x4(v96, v114));
        v117 = v_fmuladd32x4(v_fneg32x4(v116), v111, v_fmul32x4(v112, v115));
        v19 = *(uint128_t *)&local_238[112];
        v24 = *(uint128_t *)&local_238[96];
        *(uint128_t *)local_238 = v117;
        v118 = v_shuffle32x4(v_fmuladd32x4(v114, v95, v_fmul32x4(v113, v96)), v110, 0, 1, 2, 7);
        v119 = v_shuffle32x4(v_fmuladd32x4(v111, v112, v_fmul32x4(v116, v115)), v114, 0, 1, 2, 7);
        *(uint128_t *)&local_238[16] = v118;
        *(uint128_t *)&local_238[32] = v119;
    } else {
        v117 = *(uint128_t *)local_238;
        v118 = *(uint128_t *)&local_238[16];
        v119 = *(uint128_t *)&local_238[32];
    }
    *(uint128_t *)(a4 + 32) = v23;
    v120 = a4 + 16;
    v121 = v_shuffle32x4(v_shuffle32x4(v117, v118, 4, 5, 2, 3), v119, 0, 5, 2, 3);
    v122 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v123 = v_shuffle32x4(v121, v121, 1, 2, 4, 4);
    *(uint128_t *)v120 = v_fmuladd32x4(v_shuffle64x2(v122, v122, 1, 3), 0x4200000042000000, v23);
    v124 = v_shuffle32x4(v119, v_shuffle32x4(v117, v118, 0, 5, 2, 3), 4, 5, 2, 3);
    v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 2, 0, 5, 6), v_shuffle32x4(v124, v124, 1, 2, 4, 5));
    v126 = v_fadd32x4(v125, v_shuffle32x4(v124, v124, 0, 1, 6, 4));
    v127 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v124, v125), v126, 0, 1, 2, 7));
    v128 = rsqrtps(v127);
    v129 = v_shuffle32x4(v118, v118, 1, 1, 5, 5);
    v130 = v_shuffle32x4(v119, v119, 2, 2, 6, 6);
    v131 = v_shuffle32x4(v_shuffle32x4(v118, v119, 4, 5, 2, 3), v117, 2, 0, 5, 4);
    v132 = (uint32_t)v117;
    v133 = v_shuffle32x4(v132, v132, 0, 0, 0, 0);
    v134 = v_fadd32x4(v123, v131);
    v135 = v_fsub32x4(v131, v123);
    v136 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v128, v128), v127), u128(0x3f0000003f000000, 0x3f0000003f000000)), v128, v128), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v137 = v_shuffle32x4(v134, v135, 4, 1, 2, 3);
    v138 = v_shuffle32x4(v134, v135, 0, 5, 2, 3);
    v139 = (uint32_t)v136;
    v140 = (uint32_t)v_fcmp_olt32x4(0, v126);
    v141 = v_select32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v136, v136, 3, 3, 7, 7), v_shuffle32x4(v135, v127, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v133, v130) & v_fcmp_olt32x4(v129, v130), v_fmul32x4(v_shuffle32x4(v136, v136, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v134, v135, 1, 0, 6, 6), v127, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v133, v129), v_fmul32x4(v_shuffle32x4(v136, v136, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v138, v138, 1, 2), v127, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v137, v137, 0, 2, 5, 4), v127, 4, 1, 2, 3), v_shuffle32x4(v139, v139, 0, 0, 0, 0)))));
    v142 = a4 + 48;
    *(uint128_t *)v142 = v141;
    v143 = *(v256_u *)local_238;
    *(v256_u *)(a4 + 112) = *(v256_u *)&local_238[32];
    *(v256_u *)(a4 + 80) = v143;
    if ((a2->f0x31_8 & 1) != 0) {
        v144 = *(uint128_t *)v9;
        *(uint128_t *)&local_238[128] = v_sub16x8(v23, v144);
        v145 = v_shuffle32x4(v_fsub32x4(v23, v144), *(uint128_u *)&local_238[128], 0, 1, 2, 7);
        v146 = *(uint128_t *)v15;
        v147 = *(uint128_t *)v17;
        v148 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v145, v145, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v149 = v_fmuladd32x4(v_shuffle64x2(v148, v148, 1, 3), 0x4200000042000000, v145);
        v150 = *(uint128_t *)&v1->f0x40_32;
        v151 = v_shuffle32x4(v146, 0, 0, 4, 1, 5);
        v152 = v_shuffle32x4(v150, v147, 0, 4, 1, 5);
        v153 = (uint32_t)v149;
        *(uint128_t *)v120 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v150, v147, 2, 6, 3, 7), v_shuffle32x4(v146, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v149, v149, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v152, v151, 2, 6, 3, 7), v_shuffle32x4(v149, v149, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v153, v153, 0, 0, 0, 0), v_shuffle32x4(v152, v151, 0, 4, 1, 5))));
    } else {
        local_198 = v23;
        sub_144df39a0(local_178, (void *)v1 + 64, &local_198);
        *(uint128_t *)v120 = *(uint128_t *)local_178;
    }
    if (v25 == 0) {
        v154 = *(uint128_t *)&v1->f0x40_32;
        v155 = *(uint128_t *)v15;
        v156 = *(uint128_t *)v17;
        v157 = v_shuffle32x4(v156, v_shuffle32x4(v154, v155, 0, 5, 2, 3), 4, 5, 2, 3);
        v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 2, 0, 5, 6), v_shuffle32x4(v157, v157, 1, 2, 4, 5));
        v159 = v_fadd32x4(v158, v_shuffle32x4(v157, v157, 0, 1, 6, 4));
        v160 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v157, v158), v159, 0, 1, 2, 7));
        v161 = rsqrtps(v160);
        v162 = v_shuffle32x4(v_shuffle32x4(v155, v156, 4, 5, 2, 3), v154, 2, 0, 5, 4);
        v163 = v_shuffle32x4(v_shuffle32x4(v154, v155, 4, 5, 2, 3), v156, 0, 5, 2, 3);
        v164 = v_shuffle32x4(v163, v163, 1, 2, 4, 4);
        v165 = v_fadd32x4(v162, v164);
        v166 = v_fsub32x4(v162, v164);
        v167 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v161, v161), v160), u128(0x3f0000003f000000, 0x3f0000003f000000)), v161, v161), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v168 = v1->f0x68_32;
        v169 = v_shuffle32x4(v168, v168, 0, 0, 0, 0);
        v170 = v_shuffle32x4(v165, v166, 4, 1, 2, 3);
        v171 = v_shuffle32x4(v165, v166, 0, 5, 2, 3);
        v172 = (uint32_t)v167;
        v173 = v1->f0x40_32;
        v174 = v_shuffle32x4(v173, v173, 0, 0, 0, 0);
        v175 = v1->f0x54_32;
        v176 = v_shuffle32x4(v175, v175, 0, 0, 0, 0);
        v177 = (uint32_t)v_fcmp_olt32x4(0, v159);
        v178 = v_select32x4(v_shuffle32x4(v177, v177, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v167, v167, 3, 3, 7, 7), v_shuffle32x4(v166, v160, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v174, v169) & v_fcmp_olt32x4(v176, v169), v_fmul32x4(v_shuffle32x4(v167, v167, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v165, v166, 1, 0, 6, 6), v160, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v174, v176), v_fmul32x4(v_shuffle32x4(v167, v167, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v171, v171, 1, 2), v160, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v172, v172, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v170, v170, 0, 2, 5, 4), v160, 4, 1, 2, 3)))));
        if (*(uint32_u *)local_240 != 2) {
            v179 = v178 ^ u128(0x8000000080000000, 0x8000000080000000);
            v180 = (uint32_t)v141;
            v181 = v_shuffle32x4(v179, v178, 0, 5, 2, 7);
            v182 = v_shuffle32x4(v179, v178, 4, 1, 2, 7);
            v24 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v141, v141, 2, 2, 6, 6)), v_shuffle32x4(v182, v182, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v141, v141, 1, 1, 5, 5), v_shuffle64x2(v178, v179, 1, 2), v_fmuladd32x4(v_shuffle32x4(v180, v180, 0, 0, 0, 0), v_shuffle32x4(v181, v181, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v178, v_shuffle32x4(v141, v141, 3, 3, 7, 7)))))));
        } else {
            v183 = v141 ^ u128(0x8000000080000000, 0x8000000080000000);
            v184 = (uint32_t)v178;
            v185 = v_shuffle32x4(v183, v141, 0, 5, 2, 7);
            v186 = v_shuffle32x4(v183, v141, 4, 1, 2, 7);
            v24 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v178, v178, 2, 2, 6, 6)), v_shuffle32x4(v186, v186, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v178, v178, 1, 1, 5, 5), v_shuffle64x2(v141, v183, 1, 2), v_fmuladd32x4(v_shuffle32x4(v184, v184, 0, 0, 0, 0), v_shuffle32x4(v185, v185, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v178, v178, 3, 3, 7, 7), v141))))));
        }
    }
    *(uint128_t *)v142 = v24;
    if ((a2->f0x31_8 & 1) != 0) {
        v187 = *(uint128_t *)v15;
        v188 = *(uint128_t *)v17;
        v189 = *(uint128_t *)v9;
        v190 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v187, v_shuffle32x4(v188, v187, 3, 0, 7, 4), 3, 3, 4, 6)), *(uint128_u *)v120);
        v191 = (uint32_t)v190;
        v192 = v_fmuladd32x4(v188, v_shuffle32x4(v190, v190, 2, 2, 6, 6), v_fmuladd32x4(v187, v_shuffle32x4(v190, v190, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v191, v191, 0, 0, 0, 0), *(uint128_u *)&v1->f0x40_32, v189)));
        v193 = v_shuffle32x4(v192, v189, 0, 1, 2, 7);
        v194 = v_fround_rtz32x4(v_fmul32x4(v19, v193));
        v195 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v194));
        *(uint128_t *)(a4 + 64) = v_shuffle32x4(v_shuffle32x4(v192, v_fmuladd32x4(v194, u128(0xc2000000c2000000, 0xc2000000c2000000), v193), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v195, v195, 0, 0, 0, 0), v189), 0, 1, 2, 7);
    } else {
        local_1a8 = *(uint128_t *)v120;
        sub_144e46c00(local_178, (void *)v1 + 64, &local_1a8);
        *(uint128_t *)(a4 + 64) = *(uint128_t *)local_178;
    }
    return *(uint32_u *)&local_240[4];
}

void sub_1424c6cb0(uint32_t a1, int8_t a2, struct s_1424c6cb0_2 *a3)
{
    struct s_14522cf70_0 *v1;
    uint128_t v2, v6;
    struct s_1424c6cb0_32 *v3;
    float v4, v5, v7, v8, v9, v10, v11, v12;
    uint32_t local_2c;

    v1 = (struct s_14522cf70_0 *)sub_144e726b0(a1);
    if (v1 == NULL) {
        v2 = 0x3f800000;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_14522cf70)(v1,   &v2);
        if (0.0f >= as_f32((uint32_t)v2)) {
            return;
        }
    }
    local_2c = 0x3fffff;
    v3 = (struct s_1424c6cb0_32 *)sub_1400bf810(0xfbf1dae41545b75d, &local_2c, 0);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x1cc_f32;
    if (0.0f >= v4) {
        return;
    }
    v5 = v4 / as_f32((uint32_t)v2);
    if ((a2 & 1) != 0) {
        v6 = v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0);
    } else {
        v7 = as_f32((uint32_t)v2) / v4;
        if ((a2 & 2) == 0) {
            if ((a2 & 4) != 0) {
                v8 = v5;
                a3->f0x0_f32 = v8 * a3->f0x0_f32;
            } else if ((a2 & 0x20) != 0) {
                v9 = v7;
                a3->f0x0_f32 = v9 * a3->f0x0_f32;
            }
            if ((a2 & 8) != 0) {
                v10 = v5;
                a3->f0x4_f32 = v10 * a3->f0x4_f32;
            } else if ((a2 & 0x40) != 0) {
                v11 = v7;
                a3->f0x4_f32 = v11 * a3->f0x4_f32;
            }
            if ((a2 & 0x10) != 0) {
                v12 = v5 * a3->f0x8_f32;
            } else {
                if (a2 > -1) {
                    return;
                }
                v12 = v7 * a3->f0x8_f32;
            }
            a3->f0x8_f32 = v12;
            return;
        }
        v6 = v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0);
    }
    *(uint128_t *)a3 = v_fmul32x4(v6, *(uint128_u *)a3);
    return;
}

void *sub_1424c6dc0(struct s_140fccfe0_0 *a1, struct s_140fccfe0_1 *a2, uint32_t a3)
{
    struct s_1424c6dc0_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;

    if (a2 == NULL) {
        return NULL;
    }
    v1 = (struct s_1424c6dc0_32 *)sub_140fccfe0(a1, a2);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x8_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x0_64;
        v4 = v2;
        do {
            if (*(uint32_u *)v3 == a3) {
                return v3;
            }
            v3 = v3 + 256;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return NULL;
}

int8_t sub_1424c6e00(struct s_1424c6e00_0 *a1, uint32_t a2, struct s_1424c6e00_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v27, v29, v30, v31, v32, v33, v34, v35;
    uint64_t v5, v8, v9, v10, v24;
    uint32_t v6, v7, v22, v25;
    void *v11, *v26, *v28;
    uint8_t v12, v13, v14, v15, v16, v17, v18;
    struct s_14547cdc0_0 *v19;
    struct s_1424c6e00_32 *v20;
    struct s_1424c6e00_33 *v21;
    struct s_1400746e0_0 *v23;
    uint8_t local_98[16];
    uint8_t local_88[16];

    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1);
    v3 = v_fround_rtz32x4(v_fmul32x4(v2, 0));
    v4 = v_fmul32x4(v3, u128(0xc2000000c2000000, 0xc2000000c2000000));
    v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
    *(uint128_t *)a4 = v_shuffle32x4(v4, ((uint128_t)v5 << 64) | v5, 0, 1, -1, 4);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1, v4)   == 0) {
        v6 = 0xffffffff;
    } else {
        sub_14006e840(VCALL(a1, 21)(a1), local_88, a2);
        if (*(uint8_t *)local_88 == 0) {
            v6 = 0xffffffff;
        } else {
            v6 = *(uint32_u *)&local_88[4];
        }
    }
    v7 = a1->f0x9c_32;
    v8 = sub_144d9fa40(v7);
    if (v8 != 0) {
        v9 = (uint32_t)*(uint8_t *)&g_14abc3ad8 << 1;
        v10 = v9 * 3;
        v11 = (void *)(v8 + v10);
        v12 = *(uint8_t *)(v11 + 24);
        if (v12 != 30) {
            v13 = v12;
        } else {
            v14 = *(uint8_t *)(v11 + 25);
            if (v14 != 30) {
                v13 = v14;
            } else {
                v15 = *(uint8_t *)(v11 + 26);
                if (v15 != 30) {
                    v13 = v15;
                } else {
                    v16 = *(uint8_t *)(v11 + 27);
                    if (v16 != 30) {
                        v13 = v16;
                    } else {
                        v17 = *(uint8_t *)(v11 + 28);
                        if (v17 != 30) {
                            v13 = v17;
                        } else {
                            v18 = *(uint8_t *)(v11 + 29);
                            if (v18 == 30) goto L_b14;
                            v13 = v18;
                        }
                    }
                }
            }
        }
        if ((int32_t)v6 >= 0) {
            v19 = *(ptr_u *)(v8 + ((uint64_t)v13 << 3) + 160);
            if (v19 != NULL && a3->f0x50_8 != 0) {
                sub_14547cdc0(v19, local_88);
                sub_140b62d40(local_88, local_98, v6, __noarg);
                *(uint128_t *)a4 = *(uint128_t *)local_98;
                sub_144e2aa90(local_88);
                return 1;
            }
        }
    }
L_b14:
    v20 = (struct s_1424c6e00_32 *)sub_144fa1020(v7);
    v21 = (struct s_1424c6e00_33 *)v20->f0x10_64;
    if (v21->f0x0_32 != a2) {
        if (v21->f0x4_32 == a2) {
            v22 = 1;
        } else if (v21->f0x8_32 == a2) {
            v22 = 2;
        } else if (v21->f0xc_32 == a2) {
            v22 = 3;
        } else if (v21->f0x10_32 == a2) {
            v22 = 4;
        } else if (v21->f0x14_32 == a2) {
            v22 = 5;
        } else if (v21->f0x18_32 == a2) {
            v22 = 6;
        } else if (v21->f0x1c_32 == a2) {
            v22 = 7;
        } else if (v21->f0x20_32 == a2) {
            v22 = 8;
        } else if (v21->f0x24_32 == a2) {
            v22 = 9;
        } else if (v21->f0x28_32 == a2) {
            v22 = 10;
        } else if (v21->f0x2c_32 == a2) {
            v22 = 11;
        } else if (v21->f0x30_32 == a2) {
            v22 = 12;
        } else if (v21->f0x34_32 == a2) {
            v22 = 13;
        } else if (v21->f0x38_32 == a2) {
            v22 = 14;
        } else if (v21->f0x3c_32 == a2) {
            v22 = 15;
        } else if (v21->f0x40_32 == a2) {
            v22 = 16;
        } else if (v21->f0x44_32 == a2) {
            v22 = 17;
        } else if (v21->f0x48_32 == a2) {
            v22 = 18;
        } else if (v21->f0x4c_32 == a2) {
            v22 = 19;
        } else if (v21->f0x50_32 == a2) {
            v22 = 20;
        } else if (v21->f0x54_32 == a2) {
            v22 = 21;
        } else if (v21->f0x58_32 == a2) {
            v22 = 22;
        } else if (v21->f0x5c_32 == a2) {
            v22 = 23;
        } else if (v21->f0x60_32 == a2) {
            v22 = 24;
        } else if (v21->f0x64_32 == a2) {
            v22 = 25;
        } else if (v21->f0x68_32 == a2) {
            v22 = 26;
        } else if (v21->f0x6c_32 == a2) {
            v22 = 27;
        } else if (v21->f0x70_32 == a2) {
            v22 = 28;
        } else if (v21->f0x74_32 == a2) {
            v22 = 29;
        } else if (v21->f0x78_32 == a2) {
            v22 = 30;
        } else if (v21->f0x7c_32 == a2) {
            v22 = 31;
        } else if (v21->f0x80_32 == a2) {
            v22 = 32;
        } else if (v21->f0x84_32 == a2) {
            v22 = 33;
        } else if (v21->f0x88_32 == a2) {
            v22 = 34;
        } else if (v21->f0x8c_32 == a2) {
            v22 = 35;
        } else if (v21->f0x90_32 == a2) {
            v22 = 36;
        } else if (v21->f0x94_32 == a2) {
            v22 = 37;
        } else if (v21->f0x98_32 == a2) {
            v22 = 38;
        } else if (v21->f0x9c_32 == a2) {
            v22 = 39;
        } else if (v21->f0xa0_32 == a2) {
            v22 = 40;
        } else {
            if (v21->f0xa4_32 != a2) {
                v23 = (struct s_1400746e0_0 *)((uint64_t (*)(FD_ANYARGS))class_1462e6510__vf21)((struct class_1462e6510 *)a1, 41);
                if (v23 != NULL) {
                    if ((uint8_t)sub_14014b540(v23, a2) != 0) {
                        *(uint32_u *)local_98 = 0xffffffff;
                        v24 = sub_1400746e0(v23, a2, local_98);
                        v25 = *(uint32_u *)local_98;
                        if (((v25 != -1) & (uint8_t)v24) == 1) {
                            sub_141a09220(v23, local_88, v25);
                            *(uint128_t *)a4 = *(uint128_t *)local_88;
                            return 1;
                        }
                    }
                }
                return 0;
            }
            v22 = 41;
        }
    } else {
        v22 = 0;
    }
    v26 = (void *)v20 + 144;
    v27 = *(uint128_t *)((void *)a1 + 112);
    v28 = v26 + (v22 << 4);
    v29 = *(uint32_u *)v28;
    v30 = *(uint32_u *)(v28 + 4);
    v31 = *(uint32_u *)(v28 + 8);
    v32 = v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 96), v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 80), v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 64), v27)));
    v33 = v_shuffle32x4(v32, v27, 0, 1, 2, 7);
    v34 = v_fround_rtz32x4(v_fmul32x4(v33, v2));
    v35 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
    *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(v32, v_fmuladd32x4(v34, u128(0xc2000000c2000000, 0xc2000000c2000000), v33), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v27), 0, 1, 2, 7);
    return 1;
}
