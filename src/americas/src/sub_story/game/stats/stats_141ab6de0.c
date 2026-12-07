#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ab6de0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_1412d6c70.h"
#include "americas/src/sub_story/game/audio/audio_1417184c0.h"
#include "americas/src/sub_story/game/physics/physics_143ba2810.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/control/control_145281cc0.h"

uint64_t sub_141ab6de0(struct class_146722680 *a1, struct s_141ab6de0_1 *a2)
{
    uint32_t v1, v68;
    struct s_141ab6de0_33 *v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155,
        v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171;
    uint8_t v69;
    float v85, v86, v87, v88, v105, v106, v107, v108;
    uint8_t local_138[80];
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = *(uint32_u *)(a1->f0x50_64 + 156);
    v2 = (struct s_141ab6de0_33 *)sub_144e63d10(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (void *)v2->f0x968_64;
    if (v3 == NULL || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(v3 + 240))) & 7) == 0) {
        v4 = 0;
    } else {
        sub_143ba2810(v3, local_138);
        v4 = *(uint128_t *)local_138;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) == 0) {
        v2 = (struct s_141ab6de0_33 *)sub_144e63d10(v1);
        if (*(uint8_t *)((void *)v2 + 1688) != 1) {
            return (uint64_t)v2;
        }
        v4 = *(uint128_t *)((void *)v2 + 1632);
    }
    sub_145281cc0(a2, a1->f0x60_32, local_138);
    v5 = *(uint128_t *)local_138;
    v6 = *(uint128_t *)&local_138[16];
    sub_144f7ac60(&local_d8);
    v7 = *(uint128_t *)&local_138[32];
    v8 = local_d8;
    v9 = v_shuffle32x4(v_fmul32x4(v8, v7), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v11, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac));
    if ((v_fcmp_ugt32x4(v12, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v13 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v14 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v13);
        v15 = rsqrtps(v14);
        v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14);
        v17 = v_fmul32x4(v11, v11);
        v18 = v_fmuladd32x4(v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v17, v17), v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v19 = v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v12) & v_select32x4(v_fcmp_ole32x4(v_fadd32x4(v11, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v11, v_fmuladd32x4(v_fneg32x4(v16), v18, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v16, v18)));
        v20 = v_fcmp_olt32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
        v21 = (uint32_t)v20;
        v22 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fff583f7fff58, 0x3f7fff583f7fff58), v13), v_select32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v8);
        v23 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v22, v22, 1, 2, 4, 7)), v_shuffle32x4(v7, v7, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v_shuffle32x4(v7, v7, 1, 2, 4, 7)));
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = rsqrtps(v26);
        v28 = v_fmul32x4(v19, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
        v30 = (uint32_t)v29;
        v31 = (v28 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v32 = v_ftosi_rtz32x4(v_fadd32x4(v31, v28));
        v33 = v_sitof32x4(v32);
        v34 = v_fmuladd32x4(v33, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v33, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v19));
        v35 = v_fmul32x4(v34, v34);
        v36 = v_fmuladd32x4(v_fmul32x4(v35, v34), v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v34);
        v37 = v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v38 = v32 & u128(0x100000001, 0x100000001);
        v39 = v_select32x4(v_eq32x4(v38, 0), v36, v37);
        v40 = v_select32x4(v_sub32x4(0, v38), v36, v37);
        v41 = v_select32x4(v_eq32x4(v32 & u128(0x200000002, 0x200000002), 0), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000));
        v42 = v_select32x4(v_eq32x4(v_sub32x4(v32, v_eq32x4(v31, v31)) & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000));
        v43 = v_fmul32x4(v41, v29);
        v44 = v_fmuladd32x4(v_fneg32x4(v29), v41, u128(0x8000000080000000, 0x8000000080000000));
        v45 = *(uint32_u *)local_138;
        v46 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v42);
        v47 = v_shuffle32x4(v43, v44, 0, 5, 2, 3);
        v48 = *(uint32_u *)&local_138[8];
        v49 = v_fmuladd32x4(v46, v_fmul32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), v29), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v44, v43, 0, 0, 5, 4), v43, 2, 0, 6, 4), v42, 0, 1, 6, 3));
        v50 = v_fmuladd32x4(v46, v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v29), v_shuffle32x4(v_shuffle32x4(v47, v47, 0, 2, 5, 4), v42, 4, 1, 2, 3));
        v51 = *(uint32_u *)&local_138[4];
        v52 = v_fmuladd32x4(v46, v_fmul32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), v29), v_shuffle32x4(v_shuffle32x4(v44, v43, 2, 2, 4, 4), v42, 0, 5, 2, 3));
        v53 = *(uint32_u *)&local_138[16];
        v54 = *(uint32_u *)&local_138[20];
        v55 = *(uint32_u *)&local_138[24];
        v5 = v_fmuladd32x4(v49, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v52, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v50, v_shuffle32x4(v45, v45, 0, 0, 0, 0))));
        v6 = v_fmuladd32x4(v49, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v52, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmul32x4(v50, v_shuffle32x4(v53, v53, 0, 0, 0, 0))));
    }
    v2 = (struct s_141ab6de0_33 *)a2->f0x10_64;
    v56 = *(uint128_t *)((void *)v2 + 16);
    v57 = *(uint128_t *)v2;
    v58 = *(uint128_t *)((void *)v2 + 32);
    v59 = v_shuffle32x4(v57, v58, 0, 4, 1, 5);
    v60 = v_shuffle32x4(v56, 0, 0, 4, 1, 5);
    v61 = (uint32_t)v4;
    v62 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v57, v58, 2, 6, 3, 7), v_shuffle32x4(v56, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v59, v60, 2, 6, 3, 7), v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v59, v60, 0, 4, 1, 5), v_shuffle32x4(v61, v61, 0, 0, 0, 0))));
    sub_144f7ac60(&local_e8);
    v63 = v_shuffle32x4(v_fmul32x4(v62, local_e8), 0, 0, 1, 2, 7);
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return (uint64_t)v2;
    }
    v65 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
    v66 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
    v67 = v_fmuladd32x4(v_fneg32x4(v66), v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v65, v_shuffle32x4(v5, v5, 2, 0, 5, 7)));
    v68 = movemask32x4(v_fcmp_oeq32x4(v67, 0));
    v69 = (uint8_t)v68 & 7;
    v2 = (struct s_141ab6de0_33 *)(((uint64_t)v68 & 0xffffffffffffff00) | v69);
    if (v69 != 7) {
        v70 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = rsqrtps(v72);
        v74 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v67);
        v75 = v_fmul32x4(v74, v74);
        v76 = (uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
        v78 = rsqrtps(v77);
        v79 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v77) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v77);
        v80 = v_shuffle64x2(v74, v74, 1, 2);
        v81 = rcpps(v79);
        v82 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v79, v81, u128(0xbf800000bf800000, 0xbf800000bf800000))), v81, v81), v_shuffle32x4(v74, v74, 2, 2, 6, 6));
        v83 = rcpps(v82);
        v84 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v82 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v85 = as_f32((uint32_t)v_select32x4(v84, v_fmuladd32x4(v_fmuladd32x4(v82, v83, u128(0xbf800000bf800000, 0xbf800000bf800000)), v83, v_fneg32x4(v83)), v82));
        v86 = v85 * v85;
        v87 = v86 * v86;
        v88 = f32_fma(v87 * v87 * v85, f32_fma(v86, f32_fma(v86, f32_fma(v86, f32_fma(v86, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v86 * v85, f32_fma(v86, f32_fma(v86, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v84 & (((uint32_t)v82 & 0x80000000) | 0x3fc90fdb)) + v85));
        v89 = v_select32x4(insert128(v79, (uint32_t)-(int32_t)(as_f32((uint32_t)v79) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v80)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v79, (uint32_t)-(int32_t)(as_f32((uint32_t)v79) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v88 + as_f32((uint32_t)v_select32x4(insert128(v80, (uint32_t)-(int32_t)(as_f32((uint32_t)v80) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v88), 0, 32)));
        a1->f0x58_32 = v_select32x4(insert128(v89, (uint32_t)-(int32_t)(as_f32((uint32_t)v89) < -0.75049156f), 0, 32), u128(0xbf402037bf402037, 0xbf402037bf402037), insert128(0x3f402037, as_u32(f32_min_x86(0.75049156f, as_f32((uint32_t)v89))), 0, 32));
    }
    v90 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 1, 2, 4, 7)), v66, v_fmul32x4(v65, v_shuffle32x4(v6, v6, 2, 0, 5, 7)));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v90, 0)) & 7) != 0) {
        v91 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
        v94 = rsqrtps(v93);
        v95 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94), v90);
        v96 = v_fmul32x4(v95, v95);
        v97 = (uint32_t)v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
        v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
        v99 = rsqrtps(v98);
        v100 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v98) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99), v98);
        v101 = rcpps(v100);
        v102 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v100, v101, u128(0xbf800000bf800000, 0xbf800000bf800000))), v101, v101), v_shuffle32x4(v95, v95, 2, 2, 6, 6));
        v103 = rcpps(v102);
        v104 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v102 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v105 = as_f32((uint32_t)v_select32x4(v104, v_fmuladd32x4(v_fmuladd32x4(v102, v103, u128(0xbf800000bf800000, 0xbf800000bf800000)), v103, v_fneg32x4(v103)), v102));
        v106 = v105 * v105;
        v107 = v106 * v106;
        v108 = f32_fma(v107 * v107 * v105, f32_fma(v106, f32_fma(v106, f32_fma(v106, f32_fma(v106, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v106 * v105, f32_fma(v106, f32_fma(v106, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v104 & (((uint32_t)v102 & 0x80000000) | 0x3fc90fdb)) + v105));
        v109 = v_shuffle64x2(v95, v95, 1, 2);
        v110 = v_select32x4(insert128(v100, (uint32_t)-(int32_t)(as_f32((uint32_t)v100) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v109)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v100, (uint32_t)-(int32_t)(as_f32((uint32_t)v100) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v108 + as_f32((uint32_t)v_select32x4(insert128(v109, (uint32_t)-(int32_t)(as_f32((uint32_t)v109) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v108), 0, 32)));
        a1->f0x5c_32 = v_select32x4(insert128(v110, (uint32_t)-(int32_t)(as_f32((uint32_t)v110) < -0.75049156f), 0, 32), u128(0xbf402037bf402037, 0xbf402037bf402037), insert128(0x3f402037, as_u32(f32_min_x86(0.75049156f, as_f32((uint32_t)v110))), 0, 32));
    } else if (v69 == 7) {
        return (uint64_t)v2;
    }
    v111 = a1->f0x58_32;
    v112 = (uint128_t)as_u32(0.63661975f * a1->f0x58_f32);
    v113 = v_shuffle32x4(v112, v112, 0, 0, 0, 0);
    v114 = v_ftosi_rtz32x4(v_fadd32x4(v113, (v113 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v115 = v_sitof32x4(v114);
    v116 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v115, v_fmuladd32x4(v115, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v111, v111, 0, 0, 0, 0)));
    v117 = v_fmul32x4(v116, v116);
    v118 = v_fmuladd32x4(v_fmul32x4(v117, v116), v_fmuladd32x4(v117, v_fmuladd32x4(v117, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v116);
    v119 = v_fmuladd32x4(v117, v_fmuladd32x4(v117, v_fmuladd32x4(v117, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint64_u *)&local_138[64] = 0x100000001;
    *(uint64_u *)&local_138[72] = 0x100000001;
    v120 = v114 & u128(0x100000001, 0x100000001);
    v121 = v_select32x4(v_eq32x4(v120, 0), v118, v119);
    v122 = v_select32x4(v_sub32x4(0, v120), v118, v119);
    v123 = v_select32x4(v_eq32x4(v114 & u128(0x200000002, 0x200000002), 0), v121, v121 ^ u128(0x8000000080000000, 0x8000000080000000));
    v124 = v_eq32x4(v121, v121);
    v125 = v_select32x4(v_eq32x4(v_sub32x4(v114, v124) & u128(0x200000002, 0x200000002), 0), v122, v122 ^ u128(0x8000000080000000, 0x8000000080000000));
    v126 = v_fmul32x4(v5, v123);
    v127 = v_fmuladd32x4(v_fneg32x4(v5), v123, u128(0x8000000080000000, 0x8000000080000000));
    v128 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v125);
    v129 = v_shuffle32x4(v126, v127, 0, 5, 2, 3);
    v130 = (uint32_t)v5;
    v131 = v_fmuladd32x4(v128, v_fmul32x4(v5, v_shuffle32x4(v130, v130, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v129, v129, 0, 2, 5, 4), v125, 4, 1, 2, 3));
    v132 = v_fmuladd32x4(v128, v_fmul32x4(v5, v_shuffle32x4(v5, v5, 1, 1, 5, 5)), v_shuffle32x4(v_shuffle32x4(v127, v126, 2, 2, 4, 4), v125, 0, 5, 2, 3));
    v133 = a1->f0x5c_32;
    v134 = v_shuffle32x4(v133, v133, 0, 0, 0, 0);
    v135 = v_fmuladd32x4(v128, v_fmul32x4(v5, v_shuffle32x4(v5, v5, 2, 2, 6, 6)), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v127, v126, 0, 0, 5, 4), v126, 2, 0, 6, 4), v125, 0, 1, 6, 3));
    v136 = (uint128_t)as_u32(as_f32((uint32_t)v134) * 0.63661975f);
    v137 = v_shuffle32x4(v136, v136, 0, 0, 0, 0);
    v138 = v_ftosi_rtz32x4(v_fadd32x4(v137, (v137 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v139 = v_sitof32x4(v138);
    v140 = v_fmuladd32x4(v139, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v139, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v134));
    v141 = v_fmul32x4(v140, v140);
    v142 = v_fmuladd32x4(v_fmul32x4(v141, v140), v_fmuladd32x4(v141, v_fmuladd32x4(v141, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v140);
    v143 = v138 & *(uint128_u *)&local_138[64];
    v144 = v_fmuladd32x4(v141, v_fmuladd32x4(v141, v_fmuladd32x4(v141, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v145 = v_select32x4(v_eq32x4(v143, 0), v142, v144);
    v146 = v_select32x4(v_sub32x4(0, v143), v142, v144);
    v147 = v_select32x4(v_eq32x4(v138 & u128(0x200000002, 0x200000002), 0), v145, v145 ^ u128(0x8000000080000000, 0x8000000080000000));
    v148 = v_select32x4(v_eq32x4(v_sub32x4(v138, v124) & u128(0x200000002, 0x200000002), 0), v146, v146 ^ u128(0x8000000080000000, 0x8000000080000000));
    v149 = v_fmul32x4(v6, v147);
    v150 = v_fmuladd32x4(v_fneg32x4(v6), v147, u128(0x8000000080000000, 0x8000000080000000));
    v151 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v148);
    v152 = v_shuffle32x4(v149, v150, 0, 5, 2, 3);
    v153 = (uint32_t)v6;
    v154 = v_fmuladd32x4(v151, v_fmul32x4(v6, v_shuffle32x4(v153, v153, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v152, v152, 0, 2, 5, 4), v148, 4, 1, 2, 3));
    v155 = v_fmuladd32x4(v151, v_fmul32x4(v6, v_shuffle32x4(v6, v6, 1, 1, 5, 5)), v_shuffle32x4(v_shuffle32x4(v150, v149, 2, 2, 4, 4), v148, 0, 5, 2, 3));
    v156 = v_fmuladd32x4(v151, v_fmul32x4(v6, v_shuffle32x4(v6, v6, 2, 2, 6, 6)), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v150, v149, 0, 0, 5, 4), v149, 2, 0, 6, 4), v148, 0, 1, 6, 3));
    v157 = (uint32_t)v154;
    v158 = (uint32_t)v155;
    v159 = (uint32_t)v156;
    v160 = *(uint32_u *)&local_138[20];
    v161 = v_fmuladd32x4(v135, v_shuffle32x4(v154, v154, 2, 2, 6, 6), v_fmuladd32x4(v132, v_shuffle32x4(v154, v154, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v157, v157, 0, 0, 0, 0), v131)));
    v162 = *(uint32_u *)&local_138[24];
    v163 = v_fmuladd32x4(v135, v_shuffle32x4(v155, v155, 2, 2, 6, 6), v_fmuladd32x4(v132, v_shuffle32x4(v155, v155, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v158, v158, 0, 0, 0, 0), v131)));
    v164 = v_fmuladd32x4(v135, v_shuffle32x4(v156, v156, 2, 2, 6, 6), v_fmuladd32x4(v132, v_shuffle32x4(v156, v156, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v159, v159, 0, 0, 0, 0), v131)));
    v165 = *(uint32_u *)local_138;
    v166 = *(uint32_u *)&local_138[4];
    v167 = *(uint32_u *)&local_138[16];
    v168 = *(uint32_u *)&local_138[32];
    v169 = *(uint32_u *)&local_138[36];
    v170 = *(uint32_u *)&local_138[8];
    v171 = *(uint32_u *)&local_138[40];
    *(uint128_t *)local_138 = v_fmuladd32x4(v164, v_shuffle32x4(v170, v170, 0, 0, 0, 0), v_fmuladd32x4(v163, v_shuffle32x4(v166, v166, 0, 0, 0, 0), v_fmul32x4(v161, v_shuffle32x4(v165, v165, 0, 0, 0, 0))));
    *(uint128_t *)&local_138[16] = v_fmuladd32x4(v164, v_shuffle32x4(v162, v162, 0, 0, 0, 0), v_fmuladd32x4(v163, v_shuffle32x4(v160, v160, 0, 0, 0, 0), v_fmul32x4(v161, v_shuffle32x4(v167, v167, 0, 0, 0, 0))));
    *(uint128_t *)&local_138[32] = v_fmuladd32x4(v164, v_shuffle32x4(v171, v171, 0, 0, 0, 0), v_fmuladd32x4(v163, v_shuffle32x4(v169, v169, 0, 0, 0, 0), v_fmul32x4(v161, v_shuffle32x4(v168, v168, 0, 0, 0, 0))));
    v2 = (struct s_141ab6de0_33 *)sub_14171ba00(a2, a1->f0x60_32, local_138);
    return (uint64_t)v2;
}
