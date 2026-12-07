#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431e8710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1400f5540.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/system/system_1406f7060.h"
#include "americas/src/sub_story/game/control/control_14112d9d0.h"
#include "americas/src/sub_story/game/network/network_141221ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141416f80.h"
#include "americas/src/sub_story/game/script/script_141971180.h"
#include "americas/src/sub_story/game/peds/peds_142db2440.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144edcf90.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463d69f0 *class_1463d69f0::ctor(uint64_t a2, uint64_t a3)
{
    ((struct class_1463d6590 *)((struct class_1463d6590 *)this))->ctor(0xe674fc0d, a2, ((void *)(a3)));
    this->vt = ((struct class_1463d69f0_vtbl *)((void *)&g_1463d69f0));
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 84) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_64 = 0;
    return this;
}

void class_1463d69f0::vf0(uint128_t a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4)
{
    uint32_t v1, v6, v27, v30, v32, v69, v72, v73, v78, v84, v85, v107, v178, v179, v181, v184;
    uint64_t v2, v4, v82, v190;
    struct s_1431e8760_32 *v3;
    uint128_t v5, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v28, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v70, v71, v74, v75, v77, v79, v80, v83, v86, v87, v91, v93, v94, v95, v98, v101, v103, v105, v109,
        v114, v117, v122, v126, v128, v130, v131, v136, v140, v144, v148, v149, v151, v152, v153, v154,
        v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170,
        v173, v175, v176, v177, v180, v182, v185, v186, v187, v193, v194, v195, v196, v197, v198, v199,
        v200, v201;
    void *v7, *v9, *v188, *v191;
    struct s_1431e8760_33 *v8;
    struct s_1431e8760_34 *v29;
    float v76, v88, v90, v92, v96, v97, v99, v100, v102, v104, v106, v108, v110, v111, v112, v113, v115,
        v116, v118, v119, v120, v121, v123, v124, v125, v127, v129, v132, v133, v134, v135, v137, v138,
        v139, v141, v142, v143, v145, v146, v147, v150, v171, v172, v174, v183, v192;
    struct s_1431e8760_35 *v81;
    bool v89;
    struct s_1406e5a30_0 *v189;
    struct s_141971180_0 *v202;
    uint8_t local_298[16];
    uint8_t local_288[16];
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[16];
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[20];
    uint8_t local_f8[16];

    v1 = a3->f0x9c_32;
    v2 = ((uint64_t)(sub_144d9f7c0(v1)));
    v3 = (struct s_1431e8760_32 *)sub_144e63d10(v1);
    v4 = v3->f0x8_64;
    local_278 = *(uint128_t *)(((char *)((void *)v3)) + 1632);
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v4,   &v5);
    v6 = this->f0x4c_32;
    *(uint32_u *)local_288 = v5;
    if (__builtin_expect(!!(v6 == 0), 1)) {
        sub_1431e9b00(a4);
        this->f0x4c_32 = 1;
    }
    v7 = (void *)(this->f0x30_64 + 0x439c);
    v8 = (struct s_1431e8760_33 *)sub_1403ccb30(this->f0x1c_32, this->f0x20_32, ((void *)(v2)));
    *(uint64_u *)local_f8 = v8->f0x0_64;
    *(uint64_u *)&local_f8[8] = v8->f0x8_64;
    sub_1403cd040(((struct s_1403cd040_0 *)(local_1e8)), a3, ((struct s_140341340_1 *)(local_f8)), ((struct s_1403cd040_3 *)(v7)), 0);
    v9 = ((char *)((void *)a4)) + 48;
    v10 = *(uint128_t *)v9;
    local_238 = *(uint32_u *)local_1e8;
    local_268 = a4->f0xb0_32;
    v11 = v_fmul32x4(v10, v10);
    v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v12, v12, 0, 0, 0, 0));
    v14 = rsqrtps(v13);
    v15 = (uint64_t)v10;
    v16 = v_fmul32x4(v_shuffle64x2(v15, v15, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
    v17 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), 0x3f800000)));
    v18 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v19 = v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v20 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19);
    v21 = rsqrtps(v20);
    v22 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20);
    v23 = v_fmul32x4(v18, v18);
    v24 = v_fmuladd32x4(v_fmul32x4(v23, v23), v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v25 = v_select32x4(v18, v_fmuladd32x4(v_fneg32x4(v24), v22, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v24, v22));
    v26 = v_select32x4(v_shl32x4(v_shuffle64x2(v17, v17, 1, 3), 31), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000));
    sub_1403cd450(((struct class_1463d67a0 *)(this)), ((struct s_140030e90_1 *)(local_118)), a2, a4, v2);
    v27 = *(uint32_u *)&local_118[16];
    local_198 = *(uint128_t *)local_118;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_198, v27, 1,   &v28);
    v29 = (struct s_1431e8760_34 *)sub_144ecfea0(((void *)(v2)));
    v30 = v29->f0x10_32;
    *(uint128_t *)local_248 = *(uint128_t *)v29;
    *(uint32_u *)local_298 = v30;
    sub_1403cd450(((struct class_1463d67a0 *)(this)), ((struct s_140030e90_1 *)(local_118)), a2, a4, v2);
    v31 = (uint32_t)v26;
    *(uint128_t *)local_1f8 = v26;
    v32 = this->f0x4c_32;
    local_258 = u128(0x8000000080000000, 0x8000000080000000);
    this->f0x48_32 = v32;
    local_218 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    local_208 = u128(0x100000001, 0x100000001);
    v33 = (uint128_t)as_u32(as_f32((uint32_t)v26) * 0.63661975f);
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = v_ftosi_rtz32x4(v_fadd32x4(v34, (v34 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v36 = v_sitof32x4(v35);
    v37 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v36, v_fmuladd32x4(v36, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v31, v31, 0, 0, 0, 0)));
    v38 = v_fmul32x4(v37, v37);
    v39 = v_fmuladd32x4(v_fmul32x4(v38, v37), v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v37);
    v40 = v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v41 = v35 & u128(0x100000001, 0x100000001);
    v42 = v_select32x4(v_eq32x4(v41, 0), v39, v40);
    v43 = v_select32x4(v_sub32x4(0, v41), v39, v40);
    local_228 = u128(0x200000002, 0x200000002);
    v44 = v_eq32x4(v35 & u128(0x200000002, 0x200000002), 0);
    v45 = v_eq32x4(v44, v44);
    v46 = (uint128_t)as_u32(as_f32((uint32_t)v28) * 0.63661975f);
    v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
    v48 = (uint32_t)v28;
    v49 = v_ftosi_rtz32x4(v_fadd32x4(v47, (v47 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v50 = v_sitof32x4(v49);
    v51 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v50, v_fmuladd32x4(v50, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v48, v48, 0, 0, 0, 0)));
    v52 = v_fmul32x4(v51, v51);
    v53 = v_fmuladd32x4(v_fmul32x4(v52, v51), v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v51);
    v54 = local_268;
    v55 = v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v56 = v49 & u128(0x100000001, 0x100000001);
    v57 = v_select32x4(v_eq32x4(v56, 0), v53, v55);
    v58 = v_select32x4(v_sub32x4(0, v56), v53, v55);
    v59 = v_shuffle32x4(v49, v54, -1, 4, -1, -1);
    v60 = local_238;
    v61 = v_fmul32x4(v59, v_select32x4(v_eq32x4(v_sub32x4(v35, v45) & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v62 = v_fmul32x4(v59, v_select32x4(v44, v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v63 = v_select32x4(v_eq32x4(v_sub32x4(v49, v45) & u128(0x200000002, 0x200000002), 0), v58, v58 ^ u128(0x8000000080000000, 0x8000000080000000));
    v64 = v_shuffle32x4(v61, v61, 1, 0, 7, 7);
    v65 = v_shuffle32x4(v63, v60, -1, 4, -1, -1);
    v66 = v_fmul32x4(v63, v65);
    v67 = v_fmul32x4(v_select32x4(v_eq32x4(v49 & u128(0x200000002, 0x200000002), 0), v57, v57 ^ u128(0x8000000080000000, 0x8000000080000000)), v65);
    v68 = v_shuffle32x4(v66, v66, 1, 0, 7, 7);
    v69 = *(uint32_u *)&local_118[16];
    local_1a8 = *(uint128_t *)local_118;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1a8, v69, 1,   &v70);
    local_1b8 = *(uint128_t *)local_248;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1b8, *(uint32_u *)local_298, 1,   &v71);
    v72 = *(uint32_u *)local_288;
    *(uint128_t *)local_298 = a2;
    v73 = (uint32_t)sub_1431e9b20(this, v54, v60, v72, (uint32_t)a2);
    this->f0x4c_32 = v73;
    if (v32 - 3 <= 1 && v73 == 1) {
        this->f0x84_32 = 0;
    }
    v74 = v_shuffle32x4(v_fsub32x4(v64, v62), v_fadd32x4(v62, v64), 4, 1, 2, 3);
    v75 = v_shuffle32x4(v_fsub32x4(v68, v67), v_fadd32x4(v67, v68), 4, 1, 2, 3);
    if (__builtin_expect(!!(v32 == v73), 0)) {
        v76 = as_f32((uint32_t)*(uint128_t *)local_298) + this->f0x50_f32;
    } else {
        v76 = as_f32((uint32_t)*(uint128_t *)local_298);
    }
    this->f0x50_f32 = v76;
    v77 = local_278;
    v78 = *(uint32_u *)local_288;
    v79 = v_shuffle32x4(v74, v74, 1, 0, 7, 7);
    v80 = v_shuffle32x4(v75, v75, 1, 0, 7, 7);
    v81 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
    v82 = v81->f0x10_64 & v3->f0x680_64;
    if (v82 >= v81->f0x18_32) {
        v82 = 0;
    }
    v83 = *(uint128_t *)local_298;
    v84 = *(uint32_u *)(v81->f0x20_64 + v81->f0x1c_32 * v82 + 36);
    local_138 = v80;
    local_128 = v77;
    local_148 = v79;
    sub_1431e9c10(this, &local_148, &local_138, v71, (uint32_t)v70, ((uint64_t)(&local_128)), v84, v78, (uint32_t)v83);
    sub_1431e9ed0(this->f0x4c_32, a4, v83);
    v85 = this->f0x4c_32;
    v86 = (uint128_t)as_u32(a4->f0x11c_f32 * 3.1415927f);
    v87 = (uint128_t)as_u32(a4->f0x120_f32 * -3.1415927f);
    v88 = as_f32((uint32_t)v70) - as_f32((uint32_t)v71);
    local_268 = v86;
    local_278 = v87;
    v89 = v85 != 3;
    if (!v89) {
        v90 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v88), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v91 = fmodf(v90 + v88, 6.2831855f);
        v92 = as_f32((uint32_t)v91) - v90;
        v93 = v_select32x4(insert128(v91, (uint32_t)-(int32_t)(v92 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v91, as_u32(v92), 0, 32));
        if (__builtin_expect(!!(((uint8_t)((uint32_t)v_fcmp_olt32x4(v87, v93) & (uint32_t)v_fcmp_olt32x4(v93, v86)) & 1) == 0), 0)) {
            v80 = 0;
        }
        v78 = *(uint32_u *)local_288;
    }
    local_168 = v79;
    local_1d8 = v77;
    local_1c8 = v80;
    sub_1431ea670(this, &local_158, &local_168, &local_1c8, ((uint64_t)(&local_1d8)), v78, (uint32_t)*(uint128_t *)local_298);
    v94 = local_158;
    v95 = v_fmul32x4(v94, v94);
    v96 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)));
    v97 = as_f32(rsqrtss(as_u32(v96)));
    v98 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v96), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v97 * v97 * v96, -0.5f, 0.5f), v97, v97) * v96), 0, 32);
    if (!(as_f32((uint32_t)v98) > 0.0f)) {
        v99 = as_f32((uint32_t)v70);
    } else {
        v99 = as_f32((uint32_t)as_u128(atan2f(v94 ^ local_258, v_shuffle32x4(v94, v94, 1, 1, 3, 3))));
    }
    v100 = as_f32((uint32_t)v71) - v99;
    v101 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v100), 0x40490fdb, 0xc0490fdb);
    *(uint128_t *)local_288 = v101;
    *(uint32_u *)local_248 = (uint32_t)as_u128(fmodf(as_f32((uint32_t)v101) + v100, 6.2831855f));
    v102 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v88), 0x40490fdb, 0xc0490fdb));
    v103 = fmodf(v102 + v88, 6.2831855f);
    v104 = as_f32((uint32_t)v103) - v102;
    v105 = v_select32x4(insert128(v103, (uint32_t)-(int32_t)(v104 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v103, as_u32(v104), 0, 32));
    v106 = f32_max_x86(as_f32((uint32_t)*(uint128_t *)local_298), 0.0f);
    v107 = f32_to_i64_trunc(f32_round_floor(v106 * 29.999998f));
    if (v107 == 0) {
        v108 = 0.0f;
        v109 = 0;
    } else {
        v110 = 0.0f;
        v109 = 0;
        do {
            v111 = 0.033333335f / (0.3f - v110);
            if (v111 > 1.0f) {
                v109 = v105;
                goto continue_b21;
            }
            if (f32_max_x86(0.0f, v111) > 0.0f) {
                v112 = 1.0f / f32_fma(v111 * v111, 0.5f, v111 + 1.0f);
                v109 = insert128(v109, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v112 < 0.0f) & as_u32(f32_min_x86(1.0f, v112))), as_f32((uint32_t)v109) - as_f32((uint32_t)v105), as_f32((uint32_t)v105))), 0, 32);
            }
        continue_b21:
            v108 = v110 + 0.033333335f;
            v110 = v108;
            v107 = v107 - 1;
        } while (v107 != 0);
    }
    v113 = v106 - v108;
    if (!(v113 > 0.0f)) {
        v114 = local_268;
        v105 = v109;
    } else {
        v114 = local_268;
        v115 = v113 / (0.3f - v106);
        if (!(v115 > 1.0f)) {
            if (!(f32_max_x86(0.0f, v115) > 0.0f)) {
                v105 = v109;
            } else {
                v116 = 1.0f / f32_fma(v115 * v115, 0.5f, v115 + 1.0f);
                v105 = insert128(v105, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v116 < 0.0f) & as_u32(f32_min_x86(1.0f, v116))), as_f32((uint32_t)v109) - as_f32((uint32_t)v105), as_f32((uint32_t)v105))), 0, 32);
            }
        }
    }
    if (__builtin_expect(!!(v85 != 1), 0)) {
        if (__builtin_expect(!!(!v89 && !(as_f32((uint32_t)v98) > 0.5f)), 0)) {
            v117 = 0x40333333;
            goto L_b37;
        }
        v117 = 0x40333333;
    } else {
        v118 = as_f32((uint32_t)v98) + -5.0f;
        if (v118 != 0.0f) {
            v119 = v118 * 0.2f;
            if (0.0f > v119) {
                v117 = 0x3f8f5c29;
            } else {
                v120 = f32_min_x86(1.0f, v119);
                if (!(v120 > 0.0f)) {
                    v117 = 0x3f8f5c29;
                } else {
                    v121 = f32_fma(v120, 0.6f, 0.4f);
                    v117 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v121 < 0.4f), 0, 32), u128(0x3f8f5c293f8f5c29, 0x3f8f5c293f8f5c29), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v121) * 2.8f), 0, 32));
                }
            }
        } else {
            v117 = 0x3f8f5c29;
        }
    }
    v122 = local_278;
    v123 = *(float_u *)local_248 - *(float_u *)local_288;
    v124 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v123 <= -3.1415927f), 0x40490fdb, (uint128_t)as_u32(v123)));
    v125 = as_f32((uint32_t)v105) + v124;
    v126 = v_select32x4(insert128(v105, (uint32_t)-(int32_t)(v125 < as_f32((uint32_t)v122)), 0, 32), v122, insert128(v114, as_u32(f32_min_x86(as_f32((uint32_t)v114), v125)), 0, 32));
    v105 = insert128(v126, as_u32(as_f32((uint32_t)v126) - v124), 0, 32);
L_b37:
    v127 = as_f32((uint32_t)v105) / *(float_u *)local_298;
    v128 = v117 ^ local_258;
    v129 = a4->f0x78_f32;
    v130 = v_select32x4(insert128(v105, (uint32_t)-(int32_t)(v127 < as_f32((uint32_t)v128)), 0, 32), v128, insert128(v117, as_u32(f32_min_x86(as_f32((uint32_t)v117), v127)), 0, 32));
    if (!(as_f32((uint32_t)v130) > v129)) {
        if (!(v129 > as_f32((uint32_t)v130))) {
            v131 = (uint128_t)as_u32(v129);
        } else {
            v132 = f32_fma(as_f32((uint32_t)*(uint128_t *)local_298), -6.0f, v129);
            if (!(as_f32((uint32_t)v130) > v132)) {
                v131 = (uint128_t)as_u32(v132);
            } else {
                v131 = v130;
            }
        }
    } else {
        v133 = f32_fma(as_f32((uint32_t)*(uint128_t *)local_298), 6.0f, v129);
        if (v133 > as_f32((uint32_t)v130)) {
            v131 = v130;
        } else {
            v131 = (uint128_t)as_u32(v133);
        }
    }
    v134 = as_f32((uint32_t)*(uint128_t *)local_298);
    *(uint128_t *)local_288 = v98;
    *(uint128_t *)(((char *)((void *)a4)) + 112) = v_shuffle32x4(v130, v131, -1, -1, 4, -1);
    v135 = v134 / (*(float_u *)(this->f0x10_64 + 124) - v134);
    if (v135 > 1.0f) {
        v136 = v131;
    } else {
        v137 = a4->f0xa8_f32;
        if (!(f32_max_x86(0.0f, v135) > 0.0f)) {
            v136 = (uint128_t)as_u32(v137);
        } else {
            v138 = 1.0f / f32_fma(v135 * v135, 0.5f, v135 + 1.0f);
            v136 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v138 < 0.0f) & as_u32(f32_min_x86(1.0f, v138))), v137 - as_f32((uint32_t)v131), as_f32((uint32_t)v131)));
        }
    }
    v139 = as_f32((uint32_t)*(uint128_t *)local_298);
    v140 = v_select32x4(insert128(v136, (uint32_t)-(int32_t)(as_f32((uint32_t)v136) < as_f32((uint32_t)v128)), 0, 32), v128, insert128(v117, as_u32(f32_min_x86(as_f32((uint32_t)v117), as_f32((uint32_t)v136))), 0, 32));
    *(uint128_t *)(((char *)((void *)a4)) + 160) = v_shuffle32x4(v140, v140, -1, -1, 4, -1);
    v141 = as_f32((uint32_t)v131) * v139;
    a4->f0x24_f32 = v141;
    v142 = v141 + as_f32((uint32_t)v71);
    v143 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v142), 0x40490fdb, 0xc0490fdb));
    v144 = fmodf(v143 + v142, 6.2831855f);
    v145 = as_f32((uint32_t)v144) - v143;
    v146 = v99 - as_f32((uint32_t)v_select32x4(insert128(v144, (uint32_t)-(int32_t)(v145 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v144, as_u32(v145), 0, 32)));
    v147 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v146), 0x40490fdb, 0xc0490fdb));
    v148 = fmodf(v147 + v146, 6.2831855f);
    v149 = local_278;
    v150 = as_f32((uint32_t)v148) - v147;
    v151 = v_select32x4(insert128(v148, (uint32_t)-(int32_t)(v150 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v148, as_u32(v150), 0, 32));
    v152 = v_select32x4(insert128(v151, (uint32_t)-(int32_t)(as_f32((uint32_t)v151) < as_f32((uint32_t)v149)), 0, 32), v149, insert128(v114, as_u32(f32_min_x86(as_f32((uint32_t)v114), as_f32((uint32_t)v151))), 0, 32));
    sub_1431ea9b0(a4, v152);
    v153 = local_258;
    v154 = local_228;
    v155 = (uint128_t)as_u32(v99 * 0.63661975f);
    v156 = v_shuffle32x4(v155, v155, 0, 0, 0, 0);
    v157 = v_ftosi_rtz32x4(v_fadd32x4(v156, (v156 & v153) | local_218));
    v158 = v_sitof32x4(v157);
    v159 = v_fmuladd32x4(v158, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v158, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v99), (uint128_t)as_u32(v99), 0, 0, 0, 0)));
    v160 = v_fmul32x4(v159, v159);
    v161 = v_fmuladd32x4(v160, v_fmuladd32x4(v160, v_fmuladd32x4(v160, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v162 = v_fmuladd32x4(v_fmul32x4(v160, v159), v_fmuladd32x4(v160, v_fmuladd32x4(v160, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v159);
    v163 = v157 & local_208;
    v164 = v_select32x4(v_eq32x4(v163, 0), v162, v161);
    v165 = v_select32x4(v_sub32x4(0, v163), v162, v161);
    v166 = v_eq32x4(v157 & v154, 0);
    v167 = v_select32x4(v_eq32x4(v_sub32x4(v157, v_eq32x4(v166, v166)) & v154, 0), v165, v165 ^ v153);
    v168 = v_fmul32x4(v_select32x4(v166, v164, v164 ^ v153), 0x3f80000000000000);
    v169 = v_fmul32x4(v_shuffle32x4(v167, v167, 1, 0, 7, 7), 0x3f800000);
    v170 = v_fadd32x4(v168, v169);
    *(uint128_t *)v9 = v_shuffle32x4(v_shuffle32x4(v170, v170, 0, 0, 6, 5), v_fsub32x4(v169, v168), 5, 1, -1, 3);
    v171 = v99 - *(float_u *)local_1f8;
    v172 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v171), 0x40490fdb, 0xc0490fdb));
    v173 = fmodf(v172 + v171, 6.2831855f);
    v174 = as_f32((uint32_t)v173) - v172;
    v175 = *(uint128_t *)local_288;
    v176 = v_select32x4(insert128(v173, (uint32_t)-(int32_t)(v174 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v173, as_u32(v174), 0, 32));
    v177 = insert128(v176, as_u32(as_f32((uint32_t)v176) / v139), 0, 32);
    *(uint128_t *)(((char *)((void *)a4)) + 128) = v_shuffle32x4(v177, v177, -1, -1, 4, -1);
    v178 = local_238;
    a4->f0xb0_32 = v175;
    a4->f0xec_32 = v175;
    a4->f0xf0_32 = v178;
    v179 = *(uint32_u *)&local_1e8[12];
    a4->f0x17c_32 = 0;
    ((float (*)(FD_ANYARGS))sub_1403ce5d0)(a3->f0x9c_32, v131, v179 < 5 ? v179 + 1 : 5, this->f0x10_64, &local_158, (uint32_t)v175,   &v180);
    a4->f0x180_32 = v180;
    v181 = this->f0x4c_32;
    a4->f0x145_8 = v181 - 1 < 3;
    if (__builtin_expect(!!(v181 - 3 > 1), 0)) {
        this->f0x54_32 = 0x3f19999a;
        ((void (*)(FD_ANYARGS))sub_144edcf90)(a3->f0x9c_32, 3,   &v182);
        if (f32_lessgreater(as_f32((uint32_t)v175), 0.0f) || f32_unordered(as_f32((uint32_t)v175), 0.0f)) {
            if (f32_lessgreater(as_f32((uint32_t)v182), 0.0f) || f32_unordered(as_f32((uint32_t)v182), 0.0f)) {
                v183 = as_f32((uint32_t)v175) / as_f32((uint32_t)v182);
                v184 = v_select32x4(insert128(v175, (uint32_t)-(int32_t)(v183 < 0.0f), 0, 32), u128(0x3f19999a3f19999a, 0x3f19999a3f19999a), insert128(0xbdccccd0, as_u32(f32_fma(f32_min_x86(1.0f, v183), -0.100000024f, 0.6f)), 0, 32));
            } else {
                v184 = 0x3f19999a;
            }
        } else {
            v184 = 0x3f19999a;
        }
        this->f0x58_32 = v184;
        if (this->f0x4c_32 != 2) {
            this->f0x60_32 = 0x3e99999a;
            goto L_b58;
        }
        this->f0x60_f32 = f32_max_x86(this->f0x60_f32 - *(float_u *)local_298, 0.0f);
    } else {
        v185 = this->f0x54_64;
        v186 = *(uint32_u *)local_298;
        v187 = v_fsub32x4(v185, v_shuffle32x4(v186, v186, 0, 0, 0, 0));
        this->f0x54_64 = v_fcmp_olt32x4(0, v_shuffle32x4(v187, v185, 0, 5, 2, 3)) & v187;
        if (this->f0x4c_32 != 2) goto L_b58;
    }
    v188 = ((char *)((void *)this)) + 92;
    *(uint32_u *)v188 = 0;
    v189 = (struct s_1406e5a30_0 *)(sub_144e63d10(a3->f0x9c_32) + 1600);
    v190 = (uint64_t)local_188;
    goto L_b63;
L_b58:
    if (__builtin_expect(!!(!(f32_max_x86(as_f32((uint32_t)(v152 ^ local_258)), as_f32((uint32_t)v152)) > 1.5707964f)), 0)) {
        v191 = ((char *)((void *)this)) + 92;
        *(uint32_u *)v191 = 0;
        v189 = (struct s_1406e5a30_0 *)(sub_144e63d10(a3->f0x9c_32) + 1600);
        v190 = (uint64_t)local_188;
    } else {
        v192 = as_f32((uint32_t)*(uint128_t *)local_298) + this->f0x5c_f32;
        this->f0x5c_f32 = v192;
        if (__builtin_expect(!!(!(v192 > 0.0f)), 0)) {
            v189 = (struct s_1406e5a30_0 *)(sub_144e63d10(a3->f0x9c_32) + 1600);
            v190 = (uint64_t)local_188;
        } else {
            v189 = (struct s_1406e5a30_0 *)(sub_144e63d10(a3->f0x9c_32) + 1760);
            v190 = (uint64_t)local_178;
        }
    }
L_b63:
    sub_1406e5a30(v189, ((void *)(v190)));
    v193 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v194 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v193, v193, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v195 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v194, v194, 1, 3)), 0x4200000042000000, v_fneg32x4(v193)), *(uint128_u *)v190);
    v196 = v_shuffle32x4(v_fmul32x4(v195, *(uint128_u *)(((char *)((void *)a3)) + 64)), 0, 0, 1, 2, 7);
    v197 = v_shuffle32x4(v_fmul32x4(v195, *(uint128_u *)(((char *)((void *)a3)) + 80)), 0, 0, 1, 2, 7);
    v198 = v_shuffle32x4(v_fmul32x4(v195, *(uint128_u *)(((char *)((void *)a3)) + 96)), 0, 0, 1, 2, 7);
    v199 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
    v200 = v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7));
    v201 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)this)) + 112) = v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7)), 0, 4, 1, 5), v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7)), 0, 4, 1, 5);
    sub_1431eab30(this->f0x4c_32, this->f0x54_32, a3->f0x9c_32, v175);
    sub_1431eacf0(this->f0x4c_32, a3);
    if (this->f0x4c_32 == 1) {
        v202 = (struct s_141971180_0 *)sub_1450dbe50(a3->f0x9c_32);
        if (v202 != NULL) {
            sub_142db2440(v202, 12);
        }
    }
    return;
}

void class_1463d69f0::vf1(uint128_t a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4)
{
    this->vf0(a2, a3, a4); return;
}

int32_t class_1463d69f0::vf3(struct s_1431e9840_1 *a2)
{
    uint32_t v1;

    a2->f0x16a_16 = 0;
    a2->f0x368_32 = 0;
    a2->f0x374_32 = 0;
    v1 = this->f0x4c_32;
    if (__builtin_expect(!!(v1 - 3 > 1), 0)) {
        if (v1 == 2) {
            if (!(this->f0x60_f32 > 0.0f)) {
                return v1;
            }
        }
        a2->f0x374_32 = 32;
        return v1;
    }
    if (this->f0x58_f32 > 0.0f) {
        a2->f0x368_32 = 16;
    }
    return v1;
}

uint128_t class_1463d69f0::vf4(struct s_1431e98a0_1 *a2)
{
    uint128_t v1;
    uint32_t v2;

    if (this->f0x4c_32 != 4) {
        v1 = *(uint128_t *)(((char *)((void *)this)) + 112);
        a2->f0x2c_32 = 1;
        a2->f0x34_32 = 0x40a00000;
        v2 = 0x41a00000;
    } else {
        v1 = 0;
        v2 = 0xc0a00000;
    }
    *(uint128_t *)(((char *)((void *)a2)) + 16) = v1;
    a2->f0x24_32 = v2;
    return v1;
}

uint64_t sub_1431e98e0(uint64_t a1, struct s_1431e98e0_1 *a2)
{
    *(uint128_t *)(((char *)((void *)a2)) + 16) = 0;
    a2->f0x24_32 = 0xc0a00000;
    a2->f0x2c_32 = 0;
    a2->f0x34_32 = 0xc0a00000;
    return 0xc0a00000;
}

struct s_14004d4a0_0 *class_1463d69f0::vf6(struct s_14004d4a0_0 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = this->f0x4c_32;
    if (v1 - 3 < 2) {
        v2 = (uint64_t)&g_1463d6aa0;
    } else if (v1 == 2) {
        v2 = (uint64_t)&g_1463d6aac;
    } else {
        if (v1 != 1) {
            return a2;
        }
        v2 = this->f0x5c_f32 > 0.0f ? (uint64_t)&g_1463d6aa4 : (uint64_t)&g_1463d6aa8;
    }
    return ((struct s_14004d4a0_0 *)(sub_1404b8950(a2, 0x70089497, ((void *)(v2)), 1)));
}

int8_t class_1463d69f0::vf9()
{
    uint32_t v1;

    v1 = this->f0x4c_32;
    return (v1 == 5) | (v1 == 2);
}

int8_t class_1463d69f0::vf10()
{
    uint32_t v1;

    v1 = this->f0x4c_32;
    return lshr8(52, (uint8_t)v1 & 0x1f) & (v1 < 6);
}

int8_t class_1463d69f0::sub_1431e9990()
{
    return (this->f0x4c_32 & 0xfffffffe) == 4;
}

void *class_1463d69f0::vf18()
{
    struct s_1431e99a0_33 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint128_t v11;
    v256_t v13;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012308));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            *(ptr_u *)v10 = (void *)&g_1463d6590;
            v11 = *(uint128_u *)(((char *)((void *)this)) + 8);
            *(uint128_u *)(((char *)(v10)) + 20) = *(uint128_u *)(((char *)((void *)this)) + 20);
            *(uint128_u *)(((char *)(v10)) + 8) = v11;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            if (*(uint64_u *)v12 == 0) {
                *(uint32_u *)(((char *)(v10)) + 36) = 0;
            }
            *(uint32_u *)(((char *)(v10)) + 36) = this->f0x24_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v12 == 0) {
                *(uint32_u *)(((char *)(v10)) + 40) = 0;
            }
            *(uint32_u *)(((char *)(v10)) + 40) = this->f0x28_32;
            *(uint128_t *)(((char *)(v10)) + 48) = *(uint128_t *)(((char *)((void *)this)) + 48);
            *(uint8_t *)(((char *)(v10)) + 64) = this->f0x40_8;
            *(ptr_u *)v10 = (void *)&g_1463d69f0;
            v13 = *(v256_u *)(((char *)((void *)this)) + 104);
            *(v256_u *)(((char *)(v10)) + 72) = *(v256_u *)(((char *)((void *)this)) + 72);
            *(v256_u *)(((char *)(v10)) + 104) = v13;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t sub_1431e9b00(struct s_1431e9b00_0 *a1)
{
    a1->f0x138_64 = 0;
    a1->f0x11c_64 = 0;
    return 0;
}

int32_t sub_1431e9b20(struct class_1463d69f0 *a1, float a2, uint128_t a3, float a4, uint32_t a5)
{
    float v1;
    int32_t v2, v3, v4;
    uint128_t v5;

    v1 = as_f32(a5);
    v2 = a1->f0x4c_32;
    v3 = v2 - 1;
    if (v3 > 3) {
        return v2;
    }
    switch ((uint64_t)v3) {
    case 0:
        if (as_f32((uint32_t)a3) > a2) {
            return 3;
        }
        if (!(0.5f > a2)) {
            return 1;
        }
        return 2;
    case 1:
        if (as_f32((uint32_t)a3) > 0.0f) {
            return 3;
        }
        if (!(a1->f0x50_f32 > 0.3f)) {
            return 2;
        }
        return 5;
    case 2:
        if (a1->f0x50_f32 > 2.5f) {
            v4 = 4;
        } else if (a1->f0x54_f32 > 0.0f) {
            v4 = 3;
        } else {
            v5 = insert128(a3, as_u32(as_f32((uint32_t)a3) - a2), 0, 32);
            v4 = 3 - ((uint32_t)v_fcmp_olt32x4(v5, 0x358637bd) | (uint32_t)v_fcmp_olt32x4(v5, (uint128_t)as_u32(v1 * a1->f0x84_f32 / a4)));
        }
        break;
    case 3:
        v4 = v2;
        break;
    default:
        __unreachable();
    }
    if (1e-6f > as_f32((uint32_t)a3)) {
        return 1;
    }
    return v4;
}

void sub_1431e9c10(struct class_1463d69f0 *a1, void *a2, void *a3, float a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    float v1, v2, v3, v5, v6, v8, v12, v13, v16, v17, v18, v19, v21, v22, v25, v27, v28, v29, v30, v32,
        v33;
    void *v4;
    uint128_t v7, v10, v11, v14, v15, v20, v24, v26, v31;
    int32_t v9;
    bool v23, v34;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = as_f32(a9);
    v2 = as_f32(a8);
    v3 = as_f32(a7);
    v4 = (void *)a6;
    v5 = as_f32(a5) - a4;
    v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v7 = fmodf(v6 + v5, 6.2831855f);
    v8 = as_f32((uint32_t)v7) - v6;
    v9 = a1->f0x4c_32;
    v10 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v7, as_u32(v8), 0, 32));
    v11 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    v12 = f32_max_x86(as_f32((uint32_t)v11), as_f32((uint32_t)v10));
    if (v9 - 1 > 1) {
        a1->f0x80_32 = 0;
        if (v9 - 3 > 1) {
            a1->f0x84_32 = 0;
            return;
        }
        v13 = v12 + -3.1415927f;
        v14 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
        v15 = v_fmul32x4(v14, v14);
        v16 = v3 * f32_max_x86(f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))), -0.0069444445f, 1.0f), 0.0f);
        if (v13 != 0.0f) {
            v17 = v13 * -0.31830987f;
            v18 = as_f32((uint32_t)(~insert128(v11, (uint32_t)-(int32_t)(v17 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v17) * 0.05f), 0, 32)));
        } else {
            v18 = 0.0f;
        }
        v19 = v2 * 4.0f;
        local_98 = *(uint128_t *)v4;
        v20 = sub_1431ead40(&local_98, v2, v18 + v16);
        v21 = a1->f0x84_f32;
        if (!(as_f32((uint32_t)v20) > v21)) {
            if (!(v21 > as_f32((uint32_t)v20))) {
                return;
            }
            v22 = f32_fma(-v19, v1, v21);
            v23 = !(as_f32((uint32_t)v20) > v22);
        } else {
            v22 = f32_fma(v19, v1, v21);
            v23 = !(v22 > as_f32((uint32_t)v20));
        }
        a1->f0x84_f32 = v22;
        if (v23) {
            return;
        }
        a1->f0x84_32 = v20;
        return;
    }
    v24 = *(uint128_t *)a2;
    v25 = v12 + -3.1415927f;
    v26 = v_fmul32x4(v24, v24);
    v27 = v3 * f32_max_x86(f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))), -0.0069444445f, 1.0f), 0.0f);
    if (v25 != 0.0f) {
        v28 = v25 * -0.31830987f;
        v29 = as_f32((uint32_t)(~insert128(v11, (uint32_t)-(int32_t)(v28 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v28) * 0.2f), 0, 32)));
    } else {
        v29 = 0.0f;
    }
    v30 = v2 * 8.1f;
    local_a8 = *(uint128_t *)v4;
    v31 = sub_1431ead40(&local_a8, v2, v29 + v27);
    v32 = a1->f0x80_f32;
    if (!(as_f32((uint32_t)v31) > v32)) {
        if (!(v32 > as_f32((uint32_t)v31))) {
            a1->f0x84_32 = 0;
            return;
        }
        v33 = f32_fma(-v30, v1, v32);
        v34 = !(as_f32((uint32_t)v31) > v33);
    } else {
        v33 = f32_fma(v30, v1, v32);
        v34 = !(v33 > as_f32((uint32_t)v31));
    }
    a1->f0x80_f32 = v33;
    if (!v34) {
        a1->f0x80_32 = v31;
    }
    a1->f0x84_32 = 0;
    return;
}

void sub_1431e9ed0(uint64_t a1, struct s_1431e9ed0_1 *a2, float a3)
{
    float v1, v2, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v49, v50, v51, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66;
    uint32_t v3, v7, v25, v30, v47, v52;
    bool v4, v26, v48;

    if (__builtin_expect(!!((uint32_t)(a1 - 1) > 1), 0)) {
        if ((uint32_t)a1 != 3) {
            v1 = a2->f0x11c_f32;
            v2 = f32_max_x86(a3, 0.0f);
            v3 = f32_to_i64_trunc(f32_round_floor(v2 * 29.999998f));
            v4 = v3 == 0;
            if (v4) {
                v5 = 0.0f;
            } else {
                v6 = 0.0f;
                v7 = v3;
                do {
                    v8 = 0.033333335f / (0.4f - v6);
                    if (__builtin_expect(!!(v8 > 1.0f), 1)) {
                        v1 = 0.0f;
                        goto continue_b24;
                    }
                    if (f32_max_x86(0.0f, v8) > 0.0f) {
                        v9 = 1.0f / f32_fma(v8 * v8, 0.5f, v8 + 1.0f);
                        v1 = as_f32((uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9))) * v1;
                    }
                continue_b24:
                    v5 = v6 + 0.033333335f;
                    v6 = v5;
                    v7 = v7 - 1;
                } while (v7 != 0);
            }
            v10 = v2 - v5;
            if (v10 > 0.0f) {
                v11 = v10 / (0.4f - v2);
                if (v11 > 1.0f) {
                    v1 = 0.0f;
                } else if (f32_max_x86(0.0f, v11) > 0.0f) {
                    v12 = 1.0f / f32_fma(v11 * v11, 0.5f, v11 + 1.0f);
                    v1 = as_f32((uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(1.0f, v12))) * v1;
                }
            }
            v13 = a2->f0x120_f32;
            a2->f0x11c_f32 = v1;
            if (v4) {
                v14 = 0.0f;
            } else {
                v15 = 0.0f;
                v16 = v13;
                do {
                    v17 = 0.033333335f / (0.4f - v15);
                    if (v17 > 1.0f) {
                        v16 = 0.0f;
                        goto continue_b63;
                    }
                    if (f32_max_x86(0.0f, v17) > 0.0f) {
                        v18 = 1.0f / f32_fma(v17 * v17, 0.5f, v17 + 1.0f);
                        v16 = v16 * as_f32((uint32_t)~(int32_t)-(int32_t)(v18 < 0.0f) & as_u32(f32_min_x86(1.0f, v18)));
                    }
                continue_b63:
                    v14 = v15 + 0.033333335f;
                    v15 = v14;
                    v3 = v3 - 1;
                } while (v3 != 0);
                v13 = v16;
            }
            v19 = v2 - v14;
            if (!(v19 > 0.0f)) {
                a2->f0x120_f32 = v13;
            } else {
                v20 = v19 / (0.4f - v2);
                if (v20 > 1.0f) {
                    v13 = 0.0f;
                } else if (f32_max_x86(0.0f, v20) > 0.0f) {
                    v21 = 1.0f / f32_fma(v20 * v20, 0.5f, v20 + 1.0f);
                    v22 = as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v21 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v21)), 0, 32))) * v13;
                    a2->f0x120_f32 = v22;
                    a2->f0x138_64 = 0;
                    return;
                }
                a2->f0x120_f32 = v13;
            }
        } else {
            v23 = a2->f0x11c_f32;
            v24 = f32_max_x86(a3, 0.0f);
            v25 = f32_to_i64_trunc(f32_round_floor(v24 * 29.999998f));
            v26 = v25 == 0;
            if (v26) {
                v27 = 0.0f;
            } else {
                v28 = 0.0f;
                v29 = v23;
                v30 = v25;
                do {
                    v31 = 0.033333335f / (0.4f - v28);
                    if (v31 > 1.0f) {
                        v29 = 0.3f;
                        goto continue_b16;
                    }
                    if (f32_max_x86(0.0f, v31) > 0.0f) {
                        v32 = 1.0f / f32_fma(v31 * v31, 0.5f, v31 + 1.0f);
                        v29 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v32 < 0.0f) & as_u32(f32_min_x86(1.0f, v32))), v29 + -0.3f, 0.3f);
                    }
                continue_b16:
                    v27 = v28 + 0.033333335f;
                    v28 = v27;
                    v30 = v30 - 1;
                } while (v30 != 0);
                v23 = v29;
            }
            v33 = v24 - v27;
            if (v33 > 0.0f) {
                v34 = v33 / (0.4f - v24);
                if (!(v34 > 1.0f)) {
                    if (f32_max_x86(0.0f, v34) > 0.0f) {
                        v35 = 1.0f / f32_fma(v34 * v34, 0.5f, v34 + 1.0f);
                        v23 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v35 < 0.0f) & as_u32(f32_min_x86(1.0f, v35))), v23 + -0.3f, 0.3f);
                    }
                } else {
                    v23 = 0.3f;
                }
            }
            a2->f0x11c_f32 = v23;
            v36 = a2->f0x120_f32;
            if (v26) {
                v37 = 0.0f;
            } else {
                v38 = 0.0f;
                v39 = v36;
                do {
                    v40 = 0.033333335f / (0.4f - v38);
                    if (v40 > 1.0f) {
                        v39 = 0.3f;
                        goto continue_b80;
                    }
                    if (f32_max_x86(0.0f, v40) > 0.0f) {
                        v41 = 1.0f / f32_fma(v40 * v40, 0.5f, v40 + 1.0f);
                        v39 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v41 < 0.0f) & as_u32(f32_min_x86(1.0f, v41))), v39 + -0.3f, 0.3f);
                    }
                continue_b80:
                    v37 = v38 + 0.033333335f;
                    v38 = v37;
                    v25 = v25 - 1;
                } while (v25 != 0);
                v36 = v39;
            }
            v42 = v24 - v37;
            if (v42 > 0.0f) {
                v43 = v42 / (0.4f - v24);
                if (!(v43 > 1.0f)) {
                    if (f32_max_x86(0.0f, v43) > 0.0f) {
                        v44 = 1.0f / f32_fma(v43 * v43, 0.5f, v43 + 1.0f);
                        v36 = f32_fma(as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v44 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v44)), 0, 32))), v36 + -0.3f, 0.3f);
                    }
                } else {
                    v36 = 0.3f;
                }
            }
            a2->f0x120_f32 = v36;
        }
    } else {
        v45 = a2->f0x11c_f32;
        v46 = f32_max_x86(a3, 0.0f);
        v47 = f32_to_i64_trunc(f32_round_floor(v46 * 29.999998f));
        v48 = v47 == 0;
        if (v48) {
            v49 = 0.0f;
        } else {
            v50 = 0.0f;
            v51 = v45;
            v52 = v47;
            do {
                v53 = 0.033333335f / (0.4f - v50);
                if (v53 > 1.0f) {
                    v51 = 1.0f;
                    goto continue_b7;
                }
                if (f32_max_x86(0.0f, v53) > 0.0f) {
                    v54 = 1.0f / f32_fma(v53 * v53, 0.5f, v53 + 1.0f);
                    v51 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v54 < 0.0f) & as_u32(f32_min_x86(1.0f, v54))), v51 + -1.0f, 1.0f);
                }
            continue_b7:
                v49 = v50 + 0.033333335f;
                v50 = v49;
                v52 = v52 - 1;
            } while (v52 != 0);
            v45 = v51;
        }
        v55 = v46 - v49;
        if (v55 > 0.0f) {
            v56 = v55 / (0.4f - v46);
            if (v56 > 1.0f) {
                v45 = 1.0f;
            } else if (f32_max_x86(0.0f, v56) > 0.0f) {
                v57 = 1.0f / f32_fma(v56 * v56, 0.5f, v56 + 1.0f);
                v45 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v57 < 0.0f) & as_u32(f32_min_x86(1.0f, v57))), v45 + -1.0f, 1.0f);
            }
        }
        a2->f0x11c_f32 = v45;
        v58 = a2->f0x120_f32;
        if (v48) {
            v59 = 0.0f;
        } else {
            v60 = 0.0f;
            do {
                v61 = 0.033333335f / (0.4f - v60);
                if (v61 > 1.0f) {
                    v58 = 1.0f;
                    goto continue_b38;
                }
                if (f32_max_x86(0.0f, v61) > 0.0f) {
                    v62 = 1.0f / f32_fma(v61 * v61, 0.5f, v61 + 1.0f);
                    v58 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v62 < 0.0f) & as_u32(f32_min_x86(1.0f, v62))), v58 + -1.0f, 1.0f);
                }
            continue_b38:
                v59 = v60 + 0.033333335f;
                v60 = v59;
                v47 = v47 - 1;
            } while (v47 != 0);
        }
        v63 = v46 - v59;
        if (!(v63 > 0.0f)) {
            a2->f0x120_f32 = v58;
        } else {
            v64 = v63 / (0.4f - v46);
            if (v64 > 1.0f) {
                v58 = 1.0f;
            } else if (f32_max_x86(0.0f, v64) > 0.0f) {
                v65 = 1.0f / f32_fma(v64 * v64, 0.5f, v64 + 1.0f);
                v66 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v65 < 0.0f) & as_u32(f32_min_x86(1.0f, v65))), v58 + -1.0f, 1.0f);
                a2->f0x120_f32 = v66;
                a2->f0x138_64 = 0;
                return;
            }
            a2->f0x120_f32 = v58;
        }
    }
    a2->f0x138_64 = 0;
    return;
}

void sub_1431ea670(struct class_1463d69f0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v2, v17, v18, v23, v29, v33, v45, v46, v48, v52;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v21, v22, v24, v25,
        v26, v27, v28, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v47, v49,
        v50, v51;
    uint32_t v5;

    v1 = as_f32(a6);
    v2 = as_f32(a7);
    v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)a5;
    *(uint128_t *)a2 = *(uint128_t *)a3;
    v5 = a1->f0x4c_32;
    if (v5 == 1) {
        v6 = *(uint128_t *)a3;
        v7 = (uint64_t)v6;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v4), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fmuladd32x4(v_fneg32x4(v4), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v7);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = v_shuffle32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v13), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v_fmul32x4(v10, u128(0x3f800000, 0x0))), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        if (!(v17 > 0.0f)) {
            if (!(0.0f > v17)) {
                v18 = 3.2f;
                v19 = (uint128_t)as_u32(v18 * v2);
                v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
                v21 = v_fmax_x86_32x4(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v20 ^ u128(0x8000000080000000, 0x8000000080000000));
                v22 = v_fadd32x4(v_fmin_x86_32x4(v21, v20), *(uint128_u *)a2);
                v23 = 1.0f / v1;
                v24 = (uint128_t)as_u32(v2 * a1->f0x80_f32 * v23);
                v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
                v26 = (uint128_t)as_u32(v2 * a1->f0x84_f32 * v23);
                v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                v28 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v22 ^ u128(0x8000000080000000, 0x8000000080000000), v25 ^ u128(0x8000000080000000, 0x8000000080000000)), v25), v22);
                *(uint128_t *)a2 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(v3, v28), v27 ^ u128(0x8000000080000000, 0x8000000080000000)), v27), v28);
                return;
            }
            v29 = f32_fma(v17, 1.2f, 3.2f);
            v30 = insert128(0x404ccccd, as_u32(f32_min_x86(3.2f, v29)), 0, 32);
            v31 = u128(0x4000000040000000, 0x4000000040000000);
            v32 = insert128(0x3f99999a, (uint32_t)-(int32_t)(v29 < 2.0f), 0, 32);
        } else {
            v33 = f32_fma(v17, 1.9999998f, 3.2f);
            v30 = insert128(0x40a66666, as_u32(f32_min_x86(5.2f, v33)), 0, 32);
            v31 = u128(0x404ccccd404ccccd, 0x404ccccd404ccccd);
            v32 = insert128(0x3ffffffe, (uint32_t)-(int32_t)(v33 < 3.2f), 0, 32);
        }
        v18 = as_f32((uint32_t)v_select32x4(v32, v31, v30));
        v19 = (uint128_t)as_u32(v18 * v2);
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = v_fmax_x86_32x4(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v20 ^ u128(0x8000000080000000, 0x8000000080000000));
        v22 = v_fadd32x4(v_fmin_x86_32x4(v21, v20), *(uint128_u *)a2);
        v23 = 1.0f / v1;
        v24 = (uint128_t)as_u32(v2 * a1->f0x80_f32 * v23);
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = (uint128_t)as_u32(v2 * a1->f0x84_f32 * v23);
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v22 ^ u128(0x8000000080000000, 0x8000000080000000), v25 ^ u128(0x8000000080000000, 0x8000000080000000)), v25), v22);
        *(uint128_t *)a2 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(v3, v28), v27 ^ u128(0x8000000080000000, 0x8000000080000000)), v27), v28);
        return;
    }
    if (v5 == 3) {
        v34 = *(uint128_t *)a3;
        v35 = (uint64_t)v34;
        v36 = v_shuffle32x4(v_fmul32x4(v35, v4), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fmuladd32x4(v_fneg32x4(v4), v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), v35);
        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = rsqrtps(v41);
        v43 = v_shuffle32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v41), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v_fmul32x4(v38, u128(0x3f800000, 0x0))), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
        if (!(v45 > 0.0f)) {
            if (!(0.0f > v45)) {
                v46 = 6.2f;
                v47 = (uint128_t)as_u32(v46 * v2);
                v20 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
                v21 = v_fmax_x86_32x4(v_fsub32x4(v3, v34), v20 ^ u128(0x8000000080000000, 0x8000000080000000));
                v22 = v_fadd32x4(v_fmin_x86_32x4(v21, v20), *(uint128_u *)a2);
                v23 = 1.0f / v1;
                v24 = (uint128_t)as_u32(v2 * a1->f0x80_f32 * v23);
                v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
                v26 = (uint128_t)as_u32(v2 * a1->f0x84_f32 * v23);
                v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                v28 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v22 ^ u128(0x8000000080000000, 0x8000000080000000), v25 ^ u128(0x8000000080000000, 0x8000000080000000)), v25), v22);
                *(uint128_t *)a2 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(v3, v28), v27 ^ u128(0x8000000080000000, 0x8000000080000000)), v27), v28);
                return;
            }
            v48 = f32_fma(v45, -0.20000029f, 6.2f);
            v49 = insert128(0x40cccccd, as_u32(f32_min_x86(6.4f, v48)), 0, 32);
            v50 = u128(0x40c6666640c66666, 0x40c6666640c66666);
            v51 = insert128(0xbe4ccce0, (uint32_t)-(int32_t)(v48 < 6.2f), 0, 32);
        } else {
            v52 = f32_fma(v45, -2.0f, 6.2f);
            v49 = insert128(0x40c66666, as_u32(f32_min_x86(6.2f, v52)), 0, 32);
            v50 = u128(0x4086666640866666, 0x4086666640866666);
            v51 = insert128(0xc0000000, (uint32_t)-(int32_t)(v52 < 4.2f), 0, 32);
        }
        v46 = as_f32((uint32_t)v_select32x4(v51, v50, v49));
        v47 = (uint128_t)as_u32(v46 * v2);
        v20 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
        v21 = v_fmax_x86_32x4(v_fsub32x4(v3, v34), v20 ^ u128(0x8000000080000000, 0x8000000080000000));
        v22 = v_fadd32x4(v_fmin_x86_32x4(v21, v20), *(uint128_u *)a2);
        v23 = 1.0f / v1;
        v24 = (uint128_t)as_u32(v2 * a1->f0x80_f32 * v23);
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = (uint128_t)as_u32(v2 * a1->f0x84_f32 * v23);
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v22 ^ u128(0x8000000080000000, 0x8000000080000000), v25 ^ u128(0x8000000080000000, 0x8000000080000000)), v25), v22);
        *(uint128_t *)a2 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(v3, v28), v27 ^ u128(0x8000000080000000, 0x8000000080000000)), v27), v28);
        return;
    }
    v22 = *(uint128_t *)a2;
    v23 = 1.0f / v1;
    v24 = (uint128_t)as_u32(v2 * a1->f0x80_f32 * v23);
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = (uint128_t)as_u32(v2 * a1->f0x84_f32 * v23);
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v22 ^ u128(0x8000000080000000, 0x8000000080000000), v25 ^ u128(0x8000000080000000, 0x8000000080000000)), v25), v22);
    *(uint128_t *)a2 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(v3, v28), v27 ^ u128(0x8000000080000000, 0x8000000080000000)), v27), v28);
    return;
}

void sub_1431ea9b0(void *a1, float a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    v1 = (uint128_t)as_u32(a2);
    v2 = (uint128_t)as_u32(a2 * 0.63661975f);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v5 = v_ftosi_rtz32x4(v_fadd32x4(v3, v4));
    v6 = v_sitof32x4(v5);
    v7 = v_fmuladd32x4(v6, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
    v10 = v5 & u128(0x100000001, 0x100000001);
    v11 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v_select32x4(v_eq32x4(v10, 0), v9, v11);
    v13 = v_select32x4(v_sub32x4(0, v10), v9, v11);
    v14 = v_select32x4(v_eq32x4(v_sub32x4(v5, v_eq32x4(v4, v4)) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = v_fmul32x4(v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v16 = v_fmul32x4(v_shuffle32x4(v14, v14, 1, 0, 7, 7), 0x3f800000);
    v17 = v_fadd32x4(v15, v16);
    v18 = v_shuffle32x4(v_shuffle32x4(v17, v17, 0, 0, 6, 5), v_fsub32x4(v16, v15), 5, 1, -1, 3);
    *(uint128_t *)(((char *)(a1)) + 80) = v18;
    *(uint128_t *)(((char *)(a1)) + 96) = v18;
    return;
}

void sub_1431eab30(uint32_t a1, float a2, uint32_t a3, float a4)
{
    struct s_1431eab30_32 *v1;
    uint32_t v2, v4, v5;
    struct s_1431eab30_33 *v3;
    void *v6;
    float v7, v9, v10, v11, v12, v13;
    uint64_t v8;
    uint128_t v14, v15, v16;

    v1 = (struct s_1431eab30_32 *)sub_144f03110(a3);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x50_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156)) == 0) {
        return;
    }
    if (a1 != 1) {
        if (!(a2 > 0.0f)) {
            return;
        }
        v7 = a4 + -9.0f;
        if (v7 == 0.0f) {
            v8 = 0x3300000042;
            goto L_b18;
        }
        v9 = v7 * -0.07692308f;
        if (0.0f > v9) {
            v8 = 0x3300000042;
            goto L_b18;
        }
        v10 = f32_min_x86(1.0f, v9);
        v11 = 0.0f;
        v8 = 0x3300000042;
    } else {
        v12 = a4 + 4.0f;
        if (v12 == 0.0f) {
            v8 = 0x3300000042;
            goto L_b18;
        }
        v13 = v12 * 0.07692308f;
        if (0.0f > v13) {
            v8 = 0x3300000042;
            goto L_b18;
        }
        v10 = f32_min_x86(1.0f, v13);
        v11 = 0.0f;
        v8 = 0x3300000042;
    }
    if (v10 > v11) {
        v14 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0), 0x41f80000436a0000, u128(0x424c000042840000, 0x424c000042840000));
        v15 = v_select32x4(v_fcmp_olt32x4(v14, u128(0x424c000042840000, 0x424c000042840000)), u128(0x424c000042840000, 0x424c000042840000), v_fmin_x86_32x4(0x42a4000043960000, v14));
        v16 = v_ftosi_rtz32x4(v15);
        v8 = v16 | (v_ftosi_rtz32x4(v_fsub32x4(v15, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v16, 31));
    }
L_b18:
    sub_14112d9d0(((struct s_140539020_0 *)(&g_14ab778d0)), (uint32_t)v8, (uint32_t)(v8 >> 32), (uint32_t)v8, (uint32_t)(v8 >> 32), 0);
    return;
}

void sub_1431eacf0(uint32_t a1, struct s_1431eacf0_1 *a2)
{
    struct s_1431eacf0_32 *v1;
    uint64_t v2;

    if (a1 == 4) {
        return;
    }
    v1 = (struct s_1431eacf0_32 *)sub_1403fe0d0(a2->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x14_8 = v1->f0x14_8 | 0xf;
    }
    if (a1 != 3) {
        v2 = sub_144fa1860(a2->f0x9c_32) + 3679;
        *(uint8_t *)v2 = *(uint8_t *)v2 | 2;
    }
    return;
}

float sub_1431ead40(void *a1, float a2, float a3)
{
    uint128_t v1, v2;

    v1 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a1, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    return a2 * 9.8f * a3 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
}
