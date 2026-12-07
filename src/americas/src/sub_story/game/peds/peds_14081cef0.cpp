#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14081cef0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c8a00.h"
#include "americas/src/sub_story/game/physics/physics_143cae340.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_145002de0.h"
#include "americas/src/sub_story/game/renderer/renderer_145002e50.h"
#include "americas/src/sub_story/game/renderer/renderer_145002ec0.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"

void sub_14081cef0(struct s_14081cef0_0 *a1, struct s_14081cef0_1 *a2, float a3)
{
    uint32_t v1, v17, v23, v33, v46, v48;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v21, v22, v25, v27,
        v29, v30, v32, v34, v36, v37, v41, v42, v50, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149,
        v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165,
        v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181,
        v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197,
        v198, v199, v200, v201, v202;
    struct s_14081cef0_32 *v19;
    bool v20;
    struct s_143cae4b0_0 *v24;
    struct s_14081cef0_33 *v26;
    struct s_14081cef0_34 *v28;
    uint64_t v31, v35, v44, v47, v51, v52;
    float v38, v39, v40, v73;
    struct s_14081cef0_35 *v43;
    uint8_t v45, v49;
    uint8_t local_208[96];
    uint64_t local_1a0;
    uint8_t local_198[96];
    uint8_t local_138[48];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    if ((uint8_t)sub_144f12420(a2) != 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14abbef44;
    if (a1->f0x388_32 == v1) {
        return;
    }
    a1->f0x388_32 = v1;
    sub_145002de0(a1, a2->f0x30_8, a2->f0x9c_32);
    if ((a1->f0x346_8 & 1) != 0) {
        sub_1430c93a0(a1, a2, 0, 0); return;
    }
    sub_145404590(a2->f0x9c_32, local_208);
    if ((a1->f0x340_8 & 1) != 0) {
        return;
    }
    if (a2->f0x30_8 != 3) {
        return;
    }
    v2 = ((char *)((void *)a2)) + 112;
    v3 = *(uint128_t *)v2;
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_138[12] = 0x3f800000;
    *(uint64_u *)&local_138[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_138[40] = 0x3f8000003f800000;
    sub_144f129e0(a1, local_138);
    v4 = *(uint128_t *)&local_138[16];
    v5 = (uint128_t)as_u32(a3);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    *(uint128_t *)&local_198[80] = v_sub16x8(v4, v3);
    v7 = v_shuffle32x4(v_fsub32x4(v4, v3), *(uint128_u *)&local_198[80], 0, 1, 2, 7);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = rcpps(v6);
    v10 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9);
    *(uint128_t *)local_208 = v_fmul32x4(v10, v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7));
    v11 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v12 = a2->f0x48_32;
    v13 = a2->f0x60_32;
    v14 = a2->f0x50_32;
    v15 = a2->f0x68_32;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = a2->f0x9c_32;
    v18 = v_shuffle64x2(v11, *(uint128_u *)&a2->f0x50_32, 1, 3);
    *(uint128_t *)&local_198[48] = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    *(uint128_t *)&local_198[32] = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    *(uint128_t *)&local_208[16] = v18;
    v19 = (struct s_14081cef0_32 *)sub_144d9f7c0(v17);
    v20 = v19 == NULL;
    if (!v20) {
        v19->f0x16d_8 = v19->f0x16d_8 | 0x80;
    }
    v21 = *(uint128_t *)&local_138[32];
    v22 = *(uint32_u *)&local_138[12];
    v23 = a2->f0x9c_32;
    *(uint128_t *)&local_208[80] = *(uint128_t *)local_138;
    *(uint128_t *)&local_208[64] = v21;
    *(uint128_t *)&local_198[64] = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = (struct s_143cae4b0_0 *)sub_144e63d10(v23);
    v25 = v_fsub32x4(*(uint128_t *)local_208, *(uint128_u *)(((char *)((void *)v24)) + 2096));
    *(uint128_t *)local_208 = v25;
    if ((uint8_t)sub_145002e50(a1) == 0) {
        v26 = (struct s_14081cef0_33 *)sub_144e63d10(v23);
        if (v26 == NULL) {
            v27 = 0;
            *(uint32_u *)&local_208[8] = (uint32_t)(v27 >> 64);
            v25 = *(uint128_t *)local_208;
        } else {
            v28 = (struct s_14081cef0_34 *)v26->f0x860_64;
            if (v28 == NULL) {
                v29 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v26)) + 1568), *(uint128_u *)(((char *)((void *)v26)) + 2096));
                *(uint32_u *)&local_208[8] = (uint32_t)(v29 >> 64);
                v25 = *(uint128_t *)local_208;
            } else {
                if ((v28->f0x1d_8 & 2) == 0) {
                    v30 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v26)) + 1568), *(uint128_u *)(((char *)((void *)v26)) + 2096));
                } else {
                    v31 = v26->f0x688_64;
                    local_1a0 = 0xffffffff00000000;
                    *(uint64_u *)local_198 = v31;
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v32);
                    v33 = (uint32_t)(uint16_t)v32 | 0x10000;
                    if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v26))->vf47(local_198, &local_1a0, v33) == 0) {
                        v30 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v26)) + 1568), *(uint128_u *)(((char *)((void *)v26)) + 2096));
                    } else {
                        v34 = *(uint128_t *)(((char *)((void *)v26)) + 1568);
                        local_f8 = *(uint128_t *)v2;
                        sub_144dc3790(&local_f8, &local_e8);
                        v35 = local_1a0;
                        local_108 = local_e8;
                        sub_14551dd20(v35, local_198, &local_108, v33);
                        v30 = v_fsub32x4(v34, *(uint128_u *)local_198);
                    }
                }
                *(uint32_u *)&local_208[8] = (uint32_t)(v30 >> 64);
                v25 = *(uint128_t *)local_208;
            }
        }
    }
    if ((int32_t)a1->f0x344_32 < 0) {
        v36 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
        v39 = as_f32(rsqrtss(as_u32(v38)));
        v40 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v38) & as_u32(f32_fma(f32_fma(v39 * v39 * v38, -0.5f, 0.5f), v39, v39) * v38));
        if (v40 > 14.0f) {
            v41 = (uint128_t)as_u32(14.0f / v40);
            v25 = v_fmul32x4(v25, v_shuffle32x4(v41, v41, 0, 0, 0, 0));
            *(uint128_t *)local_208 = v25;
        }
    } else {
        *(uint64_u *)local_208 = v_select32x4(v_fcmp_olt32x4(v25, u128(0xc1f00000c1f00000, 0xc1f00000c1f00000)), u128(0xc1f00000c1f00000, 0xc1f00000c1f00000), v_fmin_x86_32x4(u128(0x41f0000041f00000, 0x41f0000041f00000), v25));
        v42 = v_shuffle64x2(v25, v25, 1, 2);
        *(uint32_u *)&local_208[8] = v_select32x4(insert128(v42, (uint32_t)-(int32_t)(as_f32((uint32_t)v42) < -30.0f), 0, 32), u128(0xc1f00000c1f00000, 0xc1f00000c1f00000), insert128(0x41f00000, as_u32(f32_min_x86(30.0f, as_f32((uint32_t)v42))), 0, 32));
        v25 = *(uint128_t *)local_208;
    }
    v43 = (struct s_14081cef0_35 *)sub_144e63d10(a2->f0x9c_32);
    if (v43 != NULL) {
        *(uint128_t *)(((char *)((void *)v43)) + 1568) = v_fadd32x4(v25, *(uint128_u *)(((char *)((void *)v43)) + 2096));
        if ((int8_t)v43->f0x234_8 <= -1) {
            v44 = v43->f0x8_64 & 0xfffffffffffffff0;
            v45 = *(uint8_t *)(v44 + 48);
            if ((uint8_t)sub_144dd12a0(v45, *(uint32_u *)(v44 + 156), local_198) != 0) {
                v46 = *(uint32_u *)local_198;
                v47 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v45 << 3)) + 16) + ((uint64_t)(v46 >> 5) << 2);
                v48 = atomic_or32(v47, (uint32_t)1 << ((uint8_t)v46 & 0x1f));
            }
        }
    }
    v49 = a1->f0x344_8 & 1;
    *(uint64_u *)&local_208[32] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_208[40] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_208[48] = 0x3fc90fdb3fc90fdb;
    *(uint64_u *)&local_208[56] = 0x3fc90fdb3fc90fdb;
    if (v49 != 0) {
        v50 = u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v51 = sub_144fa1860(a2->f0x9c_32) + 3679;
        *(uint8_t *)v51 = *(uint8_t *)v51 | 1;
        v52 = sub_144e63d10(a2->f0x9c_32);
        if (v52 == 0) {
            v50 = u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v53 = *(uint128_t *)&local_198[48];
            v54 = v_fmuladd32x4(v_fneg32x4(v11), v11, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v55 = rsqrtps(v54);
            v56 = rcpps(v53);
            v57 = *(uint128_t *)&local_208[32];
            v58 = v_fmuladd32x4(v_fmuladd32x4(v53, v56, u128(0xbf800000bf800000, 0xbf800000bf800000)), v56, v_fneg32x4(v56));
            v59 = v53 & v57;
            v60 = v_fcmp_ugt32x4(v_fadd32x4(v59, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v59, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
            v61 = v_select32x4(v60, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v54) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v54), v16, 1, 2), v_shuffle64x2(v16, v11, 0, 2), 2, 0, 6, 4), v_fmul32x4(v58, *(uint128_u *)&local_198[32]));
            v62 = rcpps(v61);
            v63 = v_select32x4(v60, v_fmul32x4(v_shuffle32x4(*(uint128_t *)&local_208[16], v11, 2, 0, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v58));
            v64 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v61, v62, u128(0xbf800000bf800000, 0xbf800000bf800000))), v62, v62), v63);
            v65 = rcpps(v64);
            v66 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v57 & v64);
            v67 = v_select32x4(v66, v_fmuladd32x4(v_fmuladd32x4(v64, v65, u128(0xbf800000bf800000, 0xbf800000bf800000)), v65, v_fneg32x4(v65)), v64);
            v68 = (v64 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_208[48];
            *(uint64_u *)&local_208[16] = 0x8000000080000000;
            *(uint64_u *)&local_208[24] = 0x8000000080000000;
            v69 = v_fmul32x4(v67, v67);
            v70 = v_fmul32x4(v69, v69);
            v71 = v61 ^ *(uint128_u *)&local_208[16];
            v72 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v70, v70), v67), v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v69, v67), v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v66 & v68, v67)));
            v73 = -1.5707964f * as_f32((uint32_t)v53);
            v74 = *(uint128_t *)&local_198[64];
            v75 = v_select32x4(v_fcmp_oeq32x4(v61, v71), v_select32x4(v_fcmp_olt32x4(0, v63), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v61, v71), v_fadd32x4(v72, v_select32x4(v_fcmp_olt32x4(v63, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v72));
            v76 = *(uint128_t *)&local_208[80];
            v77 = v_shuffle32x4(v_select32x4(v60, v75, (uint128_t)(((uint64_t)as_u32(v73) << 32) | as_u32(v73))), v75, 4, 1, 2, 3);
            v78 = v_fadd32x4(v76, v76);
            v79 = v_shuffle32x4(v76, v76, 1, 2, 4, 7);
            v80 = v_shuffle32x4(v76, v76, 2, 0, 5, 7);
            v81 = v_fmul32x4(v77, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v82 = v_shuffle32x4(v78, v78, 1, 2, 4, 7);
            v83 = v_shuffle32x4(v78, v78, 2, 0, 5, 7);
            v84 = v_fmuladd32x4(v80, v78, v_fmul32x4(v74, v82));
            v85 = v_fmuladd32x4(v_fneg32x4(v74), v83, v_fmul32x4(v79, v78));
            v86 = v_fmuladd32x4(v_fneg32x4(v83), v80, v_fneg32x4(v_fmuladd32x4(v79, v82, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v87 = *(uint128_t *)&local_208[64];
            v88 = v_ftosi_rtz32x4(v_fadd32x4((v81 & *(uint128_u *)&local_208[16]) | u128(0x3f0000003f000000, 0x3f0000003f000000), v81));
            v89 = v_fmul32x4(v_shuffle32x4(v84, v_shuffle32x4(v85, v86, 0, 5, 2, 3), 4, 5, 2, 3), v87);
            v90 = v_sitof32x4(v88);
            v91 = v_fmul32x4(v_shuffle32x4(v85, v_shuffle32x4(v86, v84, 0, 5, 2, 3), 4, 5, 2, 3), v87);
            v92 = v_fmul32x4(v_shuffle32x4(v86, v_shuffle32x4(v84, v85, 0, 5, 2, 3), 4, 5, 2, 3), v87);
            v93 = v_shuffle32x4(v92, v_shuffle32x4(v91, v89, 0, 5, 2, 3), 4, 5, 2, 3);
            v94 = v_fmuladd32x4(v90, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v90, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v77, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v95 = v_fadd32x4(v_shuffle32x4(v93, v93, 2, 0, 5, 6), v_shuffle32x4(v93, v93, 1, 2, 4, 5));
            v96 = v_fadd32x4(v95, v_shuffle32x4(v93, v93, 0, 1, 6, 4));
            v97 = v_fmul32x4(v94, v94);
            *(uint128_t *)&local_208[64] = v96;
            v98 = v_fmuladd32x4(v97, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036));
            v99 = v88 & u128(0x100000001, 0x100000001);
            v100 = v_fmuladd32x4(v_fmul32x4(v97, v94), v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v94);
            v101 = v_fmuladd32x4(v97, v_fmuladd32x4(v97, v98, u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v102 = v_select32x4(v_eq32x4(v99, 0), v100, v101);
            v103 = v_select32x4(v_sub32x4(0, v99), v100, v101);
            v104 = v_shuffle32x4(v_shuffle32x4(v91, v89, 4, 5, 2, 3), v92, 0, 5, 2, 3);
            v105 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v93, v95), v96, 0, 1, 2, 7));
            v106 = rsqrtps(v105);
            v107 = v_select32x4(v_eq32x4(v_sub32x4(v88, v_eq32x4(v98, v98)) & u128(0x200000002, 0x200000002), 0), v103, v103 ^ *(uint128_u *)&local_208[16]);
            v108 = v_shuffle32x4(v104, v104, 1, 2, 4, 4);
            v109 = v_select32x4(v_eq32x4(v88 & u128(0x200000002, 0x200000002), 0), v102, v102 ^ *(uint128_u *)&local_208[16]);
            v110 = v_shuffle32x4(v89, v89, 1, 1, 5, 5);
            v111 = v_shuffle32x4(v92, v92, 2, 2, 6, 6);
            v112 = v_shuffle32x4(v_shuffle32x4(v89, v92, 4, 5, 2, 3), v91, 2, 0, 5, 4);
            v113 = (uint32_t)v91;
            v114 = v_shuffle32x4(v113, v113, 0, 0, 0, 0);
            v115 = v_fadd32x4(v112, v108);
            v116 = v_fsub32x4(v112, v108);
            v117 = v_shuffle32x4(v115, v116, 4, 1, 2, 3);
            v118 = v_shuffle32x4(v115, v116, 0, 5, 2, 3);
            v119 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v106, v106), v105), u128(0x3f0000003f000000, 0x3f0000003f000000)), v106, v106));
            v120 = (uint32_t)v119;
            v121 = (uint32_t)v107;
            v122 = v_shuffle32x4(v107, v109, 2, 2, 6, 6);
            v123 = (uint32_t)v109;
            v124 = v_shuffle32x4(v109, v107, 2, 2, 6, 6);
            v50 = *(uint128_t *)&local_208[16];
            v125 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v109, v107, 1, 1, 5, 5), v_shuffle32x4(v121, v121, 0, 0, 0, 0)), v_shuffle32x4(v124, v124, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v_shuffle32x4(v107, v109, 1, 1, 5, 5)), v_shuffle32x4(v122, v122, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
            v126 = (uint32_t)v_fcmp_olt32x4(0, *(uint128_u *)&local_208[64]);
            v127 = v_select32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v119, v119, 3, 3, 7, 7), v_shuffle32x4(v116, v105, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v114, v111) & v_fcmp_olt32x4(v110, v111), v_fmul32x4(v_shuffle32x4(v119, v119, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v115, v116, 1, 0, 6, 6), v105, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v114, v110), v_fmul32x4(v_shuffle32x4(v119, v119, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v118, v118, 1, 2), v105, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v117, v117, 0, 2, 5, 4), v105, 4, 1, 2, 3)))));
            v128 = v_shuffle32x4(v50 ^ v125, v125, 0, 1, 2, 7);
            v129 = v50 ^ v128;
            v130 = (uint32_t)v127;
            v131 = v_shuffle32x4(v129, v128, 0, 5, 2, 7);
            v132 = v_shuffle32x4(v129, v128, 4, 1, 2, 7);
            v133 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v127, v127, 2, 2, 6, 6), v_shuffle32x4(v132, v132, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v127, v127, 1, 1, 5, 5), v_shuffle64x2(v128, v129, 1, 2), v_fmuladd32x4(v_shuffle32x4(v130, v130, 0, 0, 0, 0), v_shuffle32x4(v131, v131, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v127, v127, 3, 3, 7, 7), v128)))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
            v134 = v_fmul32x4(v133, v133);
            v135 = v_shuffle32x4(v133, v133, 3, 3, 7, 7);
            v136 = v_fmuladd32x4(v133, v135, v_fmul32x4(v_shuffle32x4(v133, v133, 1, 0, 4, 4), v_shuffle32x4(v133, v133, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v137 = (uint32_t)v133;
            v138 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v136, v136)));
            v139 = rsqrtps(v138);
            v140 = *(uint128_t *)&local_208[32];
            v141 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v136, v136, 1, 1, 5, 5) & v140);
            v142 = v_shuffle32x4(0, v141, 4, 1, 2, 3);
            v143 = v_select32x4(v142, v135, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v134, v_shuffle32x4(v134, v134, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v138) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v139, v139), v138), u128(0x3f0000003f000000, 0x3f0000003f000000)), v139, v139), v138), 0, 5, 2, 3));
            v144 = v_select32x4(v142, v_shuffle32x4(v137, v137, 0, 0, 0, 0), v136);
            v145 = rcpps(v143);
            v146 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v143, v145, u128(0xbf800000bf800000, 0xbf800000bf800000))), v145, v145), v144);
            v147 = rcpps(v146);
            v148 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v146 & v140);
            v149 = v_select32x4(v148, v_fmuladd32x4(v_fmuladd32x4(v146, v147, u128(0xbf800000bf800000, 0xbf800000bf800000)), v147, v_fneg32x4(v147)), v146);
            v150 = v_fmul32x4(v149, v149);
            v151 = v_fmul32x4(v150, v150);
            v152 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v151, v151), v149), v_fmuladd32x4(v150, v_fmuladd32x4(v150, v_fmuladd32x4(v150, v_fmuladd32x4(v150, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v150, v149), v_fmuladd32x4(v150, v_fmuladd32x4(v150, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v148 & ((v50 & v146) | *(uint128_u *)&local_208[48]), v149)));
            v153 = v50 ^ v143;
            v154 = v_fsub32x4(v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v143, v153), v_select32x4(v_fcmp_olt32x4(0, v144), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v143, v153), v_fadd32x4(v152, v_select32x4(v_fcmp_olt32x4(v144, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v152)), v_fmul32x4(v10, v_select32x4(v141, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)))), *(uint128_u *)(((char *)((void *)v24)) + 2112));
            v155 = v_shuffle32x4(v154, v154, 1, 2, 6, 7);
            v156 = v_shuffle32x4(v_shuffle32x4(v154, v_select32x4(insert128(v154, (uint32_t)-(int32_t)(as_f32((uint32_t)v154) < -25.0f), 0, 32), u128(0xc1c80000c1c80000, 0xc1c80000c1c80000), insert128(0x41c80000, as_u32(f32_min_x86(25.0f, as_f32((uint32_t)v154))), 0, 32)), 4, 5, 2, 3), v_select32x4(v_fcmp_olt32x4(v155, u128(0xc1c80000c1c80000, 0xc1c80000c1c80000)), u128(0xc1c80000c1c80000, 0xc1c80000c1c80000), v_fmin_x86_32x4(u128(0x41c8000041c80000, 0x41c8000041c80000), v155)), 0, 3, 4, 5);
            *(uint128_t *)(v52 + 1584) = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 7, 5), *(uint128_u *)(v52 + 2112));
        }
        if (!v20 && (a1->f0x345_8 & 8) == 0) {
            v157 = v_fmul32x4(*(uint128_t *)&local_208[80], u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
            v158 = v_fmul32x4(v157, v157);
            v159 = v_shuffle32x4(v157, v157, 3, 3, 7, 7);
            v160 = v_fmuladd32x4(v157, v159, v_fmul32x4(v_shuffle32x4(v157, v157, 1, 0, 4, 4), v_shuffle32x4(v157, v157, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v161 = (uint32_t)v157;
            v162 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v160, v160)));
            v163 = rsqrtps(v162);
            v164 = *(uint128_t *)&local_208[32];
            v165 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v164 & v_shuffle32x4(v160, v160, 1, 1, 5, 5));
            v166 = v_shuffle32x4(0, v165, 4, 1, 2, 3);
            v167 = v_select32x4(v166, v159, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v158, v_shuffle32x4(v158, v158, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v162) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v163, v163), v162), u128(0x3f0000003f000000, 0x3f0000003f000000)), v163, v163), v162), 0, 5, 2, 3));
            v168 = v_select32x4(v166, v_shuffle32x4(v161, v161, 0, 0, 0, 0), v160);
            v169 = rcpps(v167);
            v170 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v167, v169, u128(0xbf800000bf800000, 0xbf800000bf800000))), v169, v169), v168);
            v171 = rcpps(v170);
            v172 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v164 & v170);
            v173 = v_select32x4(v172, v_fmuladd32x4(v_fmuladd32x4(v170, v171, u128(0xbf800000bf800000, 0xbf800000bf800000)), v171, v_fneg32x4(v171)), v170);
            v174 = v_fmul32x4(v173, v173);
            v175 = v_fmul32x4(v174, v174);
            v176 = v50 ^ v167;
            v177 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v175, v175), v173), v_fmuladd32x4(v174, v_fmuladd32x4(v174, v_fmuladd32x4(v174, v_fmuladd32x4(v174, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v174, v173), v_fmuladd32x4(v174, v_fmuladd32x4(v174, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v172 & ((v50 & v170) | *(uint128_u *)&local_208[48]), v173)));
            v178 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v167, v176), v_select32x4(v_fcmp_olt32x4(0, v168), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v167, v176), v_fadd32x4(v177, v_select32x4(v_fcmp_olt32x4(v168, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v177)), ~v165 & u128(0x3f8000003f800000, 0x3f8000003f800000));
            v179 = v_shuffle64x2(v178, v178, 1, 2);
            if ((int32_t)((uint32_t)v179 & 0x7fffffff) <= 2139095039) {
                *(uint128_t *)local_198 = 0;
                *(uint64_u *)&local_198[16] = 0x3f00000000000000;
                *(uint8_t *)&local_198[24] = 2;
                sub_144e2d0f0(local_198, v179);
                sub_144e2c700(v19, ((struct s_144e2c710_1 *)(local_198)));
            }
        }
    }
    if ((uint8_t)sub_145002ec0(a1) != 0) {
        v180 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)&local_208[80]);
        v181 = v_fmul32x4(v180, v180);
        v182 = v_shuffle32x4(v180, v180, 3, 3, 7, 7);
        v183 = v_fmuladd32x4(v180, v182, v_fmul32x4(v_shuffle32x4(v180, v180, 1, 0, 4, 4), v_shuffle32x4(v180, v180, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v184 = (uint32_t)v180;
        v185 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v183, v183)));
        v186 = rsqrtps(v185);
        v187 = *(uint128_t *)&local_208[32];
        v188 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v183, v183, 1, 1, 5, 5) & v187);
        v189 = v_shuffle32x4(0, v188, 4, 1, 2, 3);
        v190 = v_select32x4(v189, v182, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v181, v_shuffle32x4(v181, v181, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v185) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v186, v186), v185), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v186, v186), v185), 0, 5, 2, 3));
        v191 = v_select32x4(v189, v_shuffle32x4(v184, v184, 0, 0, 0, 0), v183);
        v192 = rcpps(v190);
        v193 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v190, v192, u128(0xbf800000bf800000, 0xbf800000bf800000))), v192, v192), v191);
        v194 = rcpps(v193);
        v195 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v193 & v187);
        v196 = v_select32x4(v195, v_fmuladd32x4(v_fmuladd32x4(v193, v194, u128(0xbf800000bf800000, 0xbf800000bf800000)), v194, v_fneg32x4(v194)), v193);
        v197 = v_fmul32x4(v196, v196);
        v198 = v_fmul32x4(v197, v197);
        v199 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v198, v198), v196), v_fmuladd32x4(v197, v_fmuladd32x4(v197, v_fmuladd32x4(v197, v_fmuladd32x4(v197, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v197, v196), v_fmuladd32x4(v197, v_fmuladd32x4(v197, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v195 & ((v50 & v193) | *(uint128_u *)&local_208[48]), v196)));
        v200 = v50 ^ v190;
        v201 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v190, v200), v_select32x4(v_fcmp_olt32x4(0, v191), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v190, v200), v_fadd32x4(v199, v_select32x4(v_fcmp_olt32x4(v191, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v199)), v_select32x4(v188, 0xbf800000c0000000, u128(0xbf800000bf800000, 0xbf800000bf800000)));
        v202 = v_shuffle32x4(v201, v201, 1, 1, 3, 3);
        sub_143cae4b0(v24, insert128(v201, as_u32(as_f32((uint32_t)v201) + -0.02f), 0, 32), insert128(v201, as_u32(as_f32((uint32_t)v201) + 0.02f), 0, 32), insert128(v202, as_u32(as_f32((uint32_t)v202) + -0.02f), 0, 32), as_f32((uint32_t)v202) + 0.02f);
    }
    return;
}
