#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14081cef0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140064010.h"
#include "unsorted/140066af0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1403930b0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140c96050.h"
#include "unsorted/1430c8a00.h"
#include "unsorted/143cae340.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145002de0.h"
#include "unsorted/145002e50.h"
#include "unsorted/145002ec0.h"
#include "unsorted/145404590.h"
#include "unsorted/14551dd20.h"

void sub_14081cef0(struct s_14081cef0_0 *a1, struct s_14081cef0_1 *a2, float a3)
{
    uint32_t v1, v17, v23, v33, v46;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v21, v22, v25, v27,
        v29, v30, v32, v34, v36, v37, v41, v42, v49, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148,
        v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164,
        v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180,
        v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196,
        v197, v198, v199, v200, v201;
    struct s_14081cef0_32 *v19;
    bool v20;
    struct s_143cae4b0_0 *v24;
    struct s_14081cef0_33 *v26;
    struct s_14081cef0_34 *v28;
    uint64_t v31, v35, v44, v47, v50, v51;
    float v38, v39, v40, v72;
    struct s_14081cef0_35 *v43;
    uint8_t v45, v48;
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
                *(uint32_u *)v47 = *(uint32_u *)v47 | ((uint32_t)1 << ((uint8_t)v46 & 0x1f));
            }
        }
    }
    v48 = a1->f0x344_8 & 1;
    *(uint64_u *)&local_208[32] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_208[40] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_208[48] = 0x3fc90fdb3fc90fdb;
    *(uint64_u *)&local_208[56] = 0x3fc90fdb3fc90fdb;
    if (v48 != 0) {
        v49 = u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v50 = sub_144fa1860(a2->f0x9c_32) + 3679;
        *(uint8_t *)v50 = *(uint8_t *)v50 | 1;
        v51 = sub_144e63d10(a2->f0x9c_32);
        if (v51 == 0) {
            v49 = u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v52 = *(uint128_t *)&local_198[48];
            v53 = v_fmuladd32x4(v_fneg32x4(v11), v11, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v54 = rsqrtps(v53);
            v55 = rcpps(v52);
            v56 = *(uint128_t *)&local_208[32];
            v57 = v_fmuladd32x4(v_fmuladd32x4(v52, v55, u128(0xbf800000bf800000, 0xbf800000bf800000)), v55, v_fneg32x4(v55));
            v58 = v52 & v56;
            v59 = v_fcmp_ugt32x4(v_fadd32x4(v58, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v58, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
            v60 = v_select32x4(v59, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v53) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v53), v16, 1, 2), v_shuffle64x2(v16, v11, 0, 2), 2, 0, 6, 4), v_fmul32x4(v57, *(uint128_u *)&local_198[32]));
            v61 = rcpps(v60);
            v62 = v_select32x4(v59, v_fmul32x4(v_shuffle32x4(*(uint128_t *)&local_208[16], v11, 2, 0, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v57));
            v63 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v60, v61, u128(0xbf800000bf800000, 0xbf800000bf800000))), v61, v61), v62);
            v64 = rcpps(v63);
            v65 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v56 & v63);
            v66 = v_select32x4(v65, v_fmuladd32x4(v_fmuladd32x4(v63, v64, u128(0xbf800000bf800000, 0xbf800000bf800000)), v64, v_fneg32x4(v64)), v63);
            v67 = (v63 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_208[48];
            *(uint64_u *)&local_208[16] = 0x8000000080000000;
            *(uint64_u *)&local_208[24] = 0x8000000080000000;
            v68 = v_fmul32x4(v66, v66);
            v69 = v_fmul32x4(v68, v68);
            v70 = v60 ^ *(uint128_u *)&local_208[16];
            v71 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v69, v69), v66), v_fmuladd32x4(v68, v_fmuladd32x4(v68, v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v68, v66), v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v65 & v67, v66)));
            v72 = -1.5707964f * as_f32((uint32_t)v52);
            v73 = *(uint128_t *)&local_198[64];
            v74 = v_select32x4(v_fcmp_oeq32x4(v60, v70), v_select32x4(v_fcmp_olt32x4(0, v62), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v60, v70), v_fadd32x4(v71, v_select32x4(v_fcmp_olt32x4(v62, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v71));
            v75 = *(uint128_t *)&local_208[80];
            v76 = v_shuffle32x4(v_select32x4(v59, v74, (uint128_t)(((uint64_t)as_u32(v72) << 32) | as_u32(v72))), v74, 4, 1, 2, 3);
            v77 = v_fadd32x4(v75, v75);
            v78 = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
            v79 = v_shuffle32x4(v75, v75, 2, 0, 5, 7);
            v80 = v_fmul32x4(v76, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v81 = v_shuffle32x4(v77, v77, 1, 2, 4, 7);
            v82 = v_shuffle32x4(v77, v77, 2, 0, 5, 7);
            v83 = v_fmuladd32x4(v79, v77, v_fmul32x4(v73, v81));
            v84 = v_fmuladd32x4(v_fneg32x4(v73), v82, v_fmul32x4(v78, v77));
            v85 = v_fmuladd32x4(v_fneg32x4(v82), v79, v_fneg32x4(v_fmuladd32x4(v78, v81, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v86 = *(uint128_t *)&local_208[64];
            v87 = v_ftosi_rtz32x4(v_fadd32x4((v80 & *(uint128_u *)&local_208[16]) | u128(0x3f0000003f000000, 0x3f0000003f000000), v80));
            v88 = v_fmul32x4(v_shuffle32x4(v83, v_shuffle32x4(v84, v85, 0, 5, 2, 3), 4, 5, 2, 3), v86);
            v89 = v_sitof32x4(v87);
            v90 = v_fmul32x4(v_shuffle32x4(v84, v_shuffle32x4(v85, v83, 0, 5, 2, 3), 4, 5, 2, 3), v86);
            v91 = v_fmul32x4(v_shuffle32x4(v85, v_shuffle32x4(v83, v84, 0, 5, 2, 3), 4, 5, 2, 3), v86);
            v92 = v_shuffle32x4(v91, v_shuffle32x4(v90, v88, 0, 5, 2, 3), 4, 5, 2, 3);
            v93 = v_fmuladd32x4(v89, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v89, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v76, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v94 = v_fadd32x4(v_shuffle32x4(v92, v92, 2, 0, 5, 6), v_shuffle32x4(v92, v92, 1, 2, 4, 5));
            v95 = v_fadd32x4(v94, v_shuffle32x4(v92, v92, 0, 1, 6, 4));
            v96 = v_fmul32x4(v93, v93);
            *(uint128_t *)&local_208[64] = v95;
            v97 = v_fmuladd32x4(v96, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036));
            v98 = v87 & u128(0x100000001, 0x100000001);
            v99 = v_fmuladd32x4(v_fmul32x4(v96, v93), v_fmuladd32x4(v96, v_fmuladd32x4(v96, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v93);
            v100 = v_fmuladd32x4(v96, v_fmuladd32x4(v96, v97, u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v101 = v_select32x4(v_eq32x4(v98, 0), v99, v100);
            v102 = v_select32x4(v_sub32x4(0, v98), v99, v100);
            v103 = v_shuffle32x4(v_shuffle32x4(v90, v88, 4, 5, 2, 3), v91, 0, 5, 2, 3);
            v104 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v92, v94), v95, 0, 1, 2, 7));
            v105 = rsqrtps(v104);
            v106 = v_select32x4(v_eq32x4(v_sub32x4(v87, v_eq32x4(v97, v97)) & u128(0x200000002, 0x200000002), 0), v102, v102 ^ *(uint128_u *)&local_208[16]);
            v107 = v_shuffle32x4(v103, v103, 1, 2, 4, 4);
            v108 = v_select32x4(v_eq32x4(v87 & u128(0x200000002, 0x200000002), 0), v101, v101 ^ *(uint128_u *)&local_208[16]);
            v109 = v_shuffle32x4(v88, v88, 1, 1, 5, 5);
            v110 = v_shuffle32x4(v91, v91, 2, 2, 6, 6);
            v111 = v_shuffle32x4(v_shuffle32x4(v88, v91, 4, 5, 2, 3), v90, 2, 0, 5, 4);
            v112 = (uint32_t)v90;
            v113 = v_shuffle32x4(v112, v112, 0, 0, 0, 0);
            v114 = v_fadd32x4(v111, v107);
            v115 = v_fsub32x4(v111, v107);
            v116 = v_shuffle32x4(v114, v115, 4, 1, 2, 3);
            v117 = v_shuffle32x4(v114, v115, 0, 5, 2, 3);
            v118 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105));
            v119 = (uint32_t)v118;
            v120 = (uint32_t)v106;
            v121 = v_shuffle32x4(v106, v108, 2, 2, 6, 6);
            v122 = (uint32_t)v108;
            v123 = v_shuffle32x4(v108, v106, 2, 2, 6, 6);
            v49 = *(uint128_t *)&local_208[16];
            v124 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v108, v106, 1, 1, 5, 5), v_shuffle32x4(v120, v120, 0, 0, 0, 0)), v_shuffle32x4(v123, v123, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_shuffle32x4(v106, v108, 1, 1, 5, 5)), v_shuffle32x4(v121, v121, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
            v125 = (uint32_t)v_fcmp_olt32x4(0, *(uint128_u *)&local_208[64]);
            v126 = v_select32x4(v_shuffle32x4(v125, v125, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v118, v118, 3, 3, 7, 7), v_shuffle32x4(v115, v104, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v113, v110) & v_fcmp_olt32x4(v109, v110), v_fmul32x4(v_shuffle32x4(v118, v118, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v114, v115, 1, 0, 6, 6), v104, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v113, v109), v_fmul32x4(v_shuffle32x4(v118, v118, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v117, v117, 1, 2), v104, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v116, v116, 0, 2, 5, 4), v104, 4, 1, 2, 3)))));
            v127 = v_shuffle32x4(v49 ^ v124, v124, 0, 1, 2, 7);
            v128 = v49 ^ v127;
            v129 = (uint32_t)v126;
            v130 = v_shuffle32x4(v128, v127, 0, 5, 2, 7);
            v131 = v_shuffle32x4(v128, v127, 4, 1, 2, 7);
            v132 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v126, v126, 2, 2, 6, 6), v_shuffle32x4(v131, v131, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v126, v126, 1, 1, 5, 5), v_shuffle64x2(v127, v128, 1, 2), v_fmuladd32x4(v_shuffle32x4(v129, v129, 0, 0, 0, 0), v_shuffle32x4(v130, v130, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v126, v126, 3, 3, 7, 7), v127)))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
            v133 = v_fmul32x4(v132, v132);
            v134 = v_shuffle32x4(v132, v132, 3, 3, 7, 7);
            v135 = v_fmuladd32x4(v132, v134, v_fmul32x4(v_shuffle32x4(v132, v132, 1, 0, 4, 4), v_shuffle32x4(v132, v132, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v136 = (uint32_t)v132;
            v137 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v135, v135)));
            v138 = rsqrtps(v137);
            v139 = *(uint128_t *)&local_208[32];
            v140 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v135, v135, 1, 1, 5, 5) & v139);
            v141 = v_shuffle32x4(0, v140, 4, 1, 2, 3);
            v142 = v_select32x4(v141, v134, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v133, v_shuffle32x4(v133, v133, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v137) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v138, v138), v137), u128(0x3f0000003f000000, 0x3f0000003f000000)), v138, v138), v137), 0, 5, 2, 3));
            v143 = v_select32x4(v141, v_shuffle32x4(v136, v136, 0, 0, 0, 0), v135);
            v144 = rcpps(v142);
            v145 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v142, v144, u128(0xbf800000bf800000, 0xbf800000bf800000))), v144, v144), v143);
            v146 = rcpps(v145);
            v147 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v145 & v139);
            v148 = v_select32x4(v147, v_fmuladd32x4(v_fmuladd32x4(v145, v146, u128(0xbf800000bf800000, 0xbf800000bf800000)), v146, v_fneg32x4(v146)), v145);
            v149 = v_fmul32x4(v148, v148);
            v150 = v_fmul32x4(v149, v149);
            v151 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v150, v150), v148), v_fmuladd32x4(v149, v_fmuladd32x4(v149, v_fmuladd32x4(v149, v_fmuladd32x4(v149, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v149, v148), v_fmuladd32x4(v149, v_fmuladd32x4(v149, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v147 & ((v49 & v145) | *(uint128_u *)&local_208[48]), v148)));
            v152 = v49 ^ v142;
            v153 = v_fsub32x4(v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v142, v152), v_select32x4(v_fcmp_olt32x4(0, v143), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v142, v152), v_fadd32x4(v151, v_select32x4(v_fcmp_olt32x4(v143, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v151)), v_fmul32x4(v10, v_select32x4(v140, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)))), *(uint128_u *)(((char *)((void *)v24)) + 2112));
            v154 = v_shuffle32x4(v153, v153, 1, 2, 6, 7);
            v155 = v_shuffle32x4(v_shuffle32x4(v153, v_select32x4(insert128(v153, (uint32_t)-(int32_t)(as_f32((uint32_t)v153) < -25.0f), 0, 32), u128(0xc1c80000c1c80000, 0xc1c80000c1c80000), insert128(0x41c80000, as_u32(f32_min_x86(25.0f, as_f32((uint32_t)v153))), 0, 32)), 4, 5, 2, 3), v_select32x4(v_fcmp_olt32x4(v154, u128(0xc1c80000c1c80000, 0xc1c80000c1c80000)), u128(0xc1c80000c1c80000, 0xc1c80000c1c80000), v_fmin_x86_32x4(u128(0x41c8000041c80000, 0x41c8000041c80000), v154)), 0, 3, 4, 5);
            *(uint128_t *)(v51 + 1584) = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 7, 5), *(uint128_u *)(v51 + 2112));
        }
        if (!v20 && (a1->f0x345_8 & 8) == 0) {
            v156 = v_fmul32x4(*(uint128_t *)&local_208[80], u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
            v157 = v_fmul32x4(v156, v156);
            v158 = v_shuffle32x4(v156, v156, 3, 3, 7, 7);
            v159 = v_fmuladd32x4(v156, v158, v_fmul32x4(v_shuffle32x4(v156, v156, 1, 0, 4, 4), v_shuffle32x4(v156, v156, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v160 = (uint32_t)v156;
            v161 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v159, v159)));
            v162 = rsqrtps(v161);
            v163 = *(uint128_t *)&local_208[32];
            v164 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v163 & v_shuffle32x4(v159, v159, 1, 1, 5, 5));
            v165 = v_shuffle32x4(0, v164, 4, 1, 2, 3);
            v166 = v_select32x4(v165, v158, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v157, v_shuffle32x4(v157, v157, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v161) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v162, v162), v161), u128(0x3f0000003f000000, 0x3f0000003f000000)), v162, v162), v161), 0, 5, 2, 3));
            v167 = v_select32x4(v165, v_shuffle32x4(v160, v160, 0, 0, 0, 0), v159);
            v168 = rcpps(v166);
            v169 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v166, v168, u128(0xbf800000bf800000, 0xbf800000bf800000))), v168, v168), v167);
            v170 = rcpps(v169);
            v171 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v163 & v169);
            v172 = v_select32x4(v171, v_fmuladd32x4(v_fmuladd32x4(v169, v170, u128(0xbf800000bf800000, 0xbf800000bf800000)), v170, v_fneg32x4(v170)), v169);
            v173 = v_fmul32x4(v172, v172);
            v174 = v_fmul32x4(v173, v173);
            v175 = v49 ^ v166;
            v176 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v174, v174), v172), v_fmuladd32x4(v173, v_fmuladd32x4(v173, v_fmuladd32x4(v173, v_fmuladd32x4(v173, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v173, v172), v_fmuladd32x4(v173, v_fmuladd32x4(v173, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v171 & ((v49 & v169) | *(uint128_u *)&local_208[48]), v172)));
            v177 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v166, v175), v_select32x4(v_fcmp_olt32x4(0, v167), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v166, v175), v_fadd32x4(v176, v_select32x4(v_fcmp_olt32x4(v167, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v176)), ~v164 & u128(0x3f8000003f800000, 0x3f8000003f800000));
            v178 = v_shuffle64x2(v177, v177, 1, 2);
            if ((int32_t)((uint32_t)v178 & 0x7fffffff) <= 2139095039) {
                *(uint128_t *)local_198 = 0;
                *(uint64_u *)&local_198[16] = 0x3f00000000000000;
                *(uint8_t *)&local_198[24] = 2;
                sub_144e2d0f0(local_198, v178);
                sub_144e2c700(v19, ((struct s_144e2c710_1 *)(local_198)));
            }
        }
    }
    if ((uint8_t)sub_145002ec0(a1) != 0) {
        v179 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)&local_208[80]);
        v180 = v_fmul32x4(v179, v179);
        v181 = v_shuffle32x4(v179, v179, 3, 3, 7, 7);
        v182 = v_fmuladd32x4(v179, v181, v_fmul32x4(v_shuffle32x4(v179, v179, 1, 0, 4, 4), v_shuffle32x4(v179, v179, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v183 = (uint32_t)v179;
        v184 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v182, v182)));
        v185 = rsqrtps(v184);
        v186 = *(uint128_t *)&local_208[32];
        v187 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v182, v182, 1, 1, 5, 5) & v186);
        v188 = v_shuffle32x4(0, v187, 4, 1, 2, 3);
        v189 = v_select32x4(v188, v181, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v180, v_shuffle32x4(v180, v180, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v184) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v185, v185), v184), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v185, v185), v184), 0, 5, 2, 3));
        v190 = v_select32x4(v188, v_shuffle32x4(v183, v183, 0, 0, 0, 0), v182);
        v191 = rcpps(v189);
        v192 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v189, v191, u128(0xbf800000bf800000, 0xbf800000bf800000))), v191, v191), v190);
        v193 = rcpps(v192);
        v194 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v192 & v186);
        v195 = v_select32x4(v194, v_fmuladd32x4(v_fmuladd32x4(v192, v193, u128(0xbf800000bf800000, 0xbf800000bf800000)), v193, v_fneg32x4(v193)), v192);
        v196 = v_fmul32x4(v195, v195);
        v197 = v_fmul32x4(v196, v196);
        v198 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v197, v197), v195), v_fmuladd32x4(v196, v_fmuladd32x4(v196, v_fmuladd32x4(v196, v_fmuladd32x4(v196, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v196, v195), v_fmuladd32x4(v196, v_fmuladd32x4(v196, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v194 & ((v49 & v192) | *(uint128_u *)&local_208[48]), v195)));
        v199 = v49 ^ v189;
        v200 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v189, v199), v_select32x4(v_fcmp_olt32x4(0, v190), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v189, v199), v_fadd32x4(v198, v_select32x4(v_fcmp_olt32x4(v190, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v198)), v_select32x4(v187, 0xbf800000c0000000, u128(0xbf800000bf800000, 0xbf800000bf800000)));
        v201 = v_shuffle32x4(v200, v200, 1, 1, 3, 3);
        sub_143cae4b0(v24, insert128(v200, as_u32(as_f32((uint32_t)v200) + -0.02f), 0, 32), insert128(v200, as_u32(as_f32((uint32_t)v200) + 0.02f), 0, 32), insert128(v201, as_u32(as_f32((uint32_t)v201) + -0.02f), 0, 32), as_f32((uint32_t)v201) + 0.02f);
    }
    return;
}
