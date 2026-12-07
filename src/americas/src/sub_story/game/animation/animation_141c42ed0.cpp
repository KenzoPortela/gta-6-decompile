#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141c42ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/network/network_141497570.h"
#include "americas/src/sub_story/game/audio/audio_1417a1e10.h"
#include "americas/src/sub_story/game/network/network_14191f2e0.h"
#include "americas/src/sub_story/game/network/network_14191f860.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd4e80.h"
#include "americas/src/sub_story/game/system/system_144daa490.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14518bae0.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"

void class_146726d30::vf11(struct class_146696f80 *a2, uint16_t a3, struct s_141c42f10_3 *a4)
{
    uint32_t v1, v2;

    v1 = (uint64_t)a3 - 1;
    if (__builtin_expect(!!(v1 < 2), 0)) {
        sub_141c42f10(this, a2, v1, a4); return;
    }
    if (__builtin_expect(!!(a3 == 0), 0)) {
        sub_141c439b0(this, a2, a4); return;
    }
    v2 = (uint32_t)a3 - 5;
    if (__builtin_expect(!!(v2 < 2), 0)) {
        sub_141c45240(this, a2, v2, a4); return;
    }
    return;
}

struct s_141c42f10_16 *sub_141c42f10(struct class_146726d30 *a1, void *a2, int32_t a3, struct s_141c42f10_3 *a4)
{
    uint32_t v1, v2, v62, v130, v151, v155;
    void *v3, *v4, *v23, *v61;
    struct s_145027180_0 *v5;
    uint128_t v6, v7, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v131, v132, v133, v134, v135, v136, v137, v138,
        v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v153, v160, v161;
    uint64_t v8, v11;
    float v9, v156, v157, v159;
    uint8_t v25;
    struct s_141c42f10_16 *v152;
    bool v154, v158;
    uint32_t local_138;
    uint32_t local_134;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[32];

    v1 = a1->f0xc33_8;
    local_130 = (uint64_t)a2;
    v2 = a3 + 1;
    v3 = ((char *)((void *)a1)) + ((uint64_t)v2 << 5);
    v4 = ((char *)(v3)) + 1456;
    v5 = (struct s_145027180_0 *)a1->f0x40_64;
    local_134 = v1;
    v6 = sub_145027180(v5);
    v7 = a1->f0xc00_64;
    v8 = a3;
    local_138 = v6;
    v9 = *(float_u *)(((char *)((void *)a1)) + (v8 << 2) + 3100);
    local_118 = v7;
    if (v9 >= 0.0f) {
        v10 = v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0);
    } else {
        v11 = a3 == 0;
        v12 = sub_14191f860(a1, v2);
        v13 = (uint128_t)as_u32(as_f32((uint32_t)v12) * *(float_u *)(((char *)((void *)a1)) + (v11 << 2) + 3092));
        v14 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v15 = v_fround_rdn32x4(v14);
        v16 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v15, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v14, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
        v17 = v_fmul32x4(v16, v16);
        v18 = v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v10 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v15) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v16), v18, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v18, v16)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    v19 = *(uint128_t *)&a1->f0x8b0_32;
    v20 = *(uint128_t *)(((char *)((void *)a1)) + 2256);
    v21 = a1->f0x8b4_32;
    v22 = a1->f0x8b8_32;
    v23 = ((char *)(v3)) + 2822;
    v24 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 2272), *(uint128_u *)(((char *)((void *)a1)) + 2240));
    v25 = *(uint8_t *)v23;
    v26 = v_shuffle32x4(v19 ^ u128(0x8000000080000000, 0x8000000080000000), v19, 0, 1, 2, 7);
    v27 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
    v28 = v_fneg32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7));
    v29 = v_fmuladd32x4(v28, v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v27));
    v30 = v_fadd32x4(v29, v29);
    v31 = a1->f0x8bc_32;
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = a1->f0x8b0_32;
    v34 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
    v35 = v_shuffle32x4(v34, v20, 0, 5, 2, 7);
    v36 = v_shuffle32x4(v34, v20, 4, 1, 2, 7);
    v37 = *(uint128_t *)(((char *)(v3)) + 1856);
    v38 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0)), v_shuffle32x4(v36, v36, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle64x2(v20, v34, 1, 2), v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_shuffle32x4(v35, v35, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v20, v32))))));
    v39 = *(uint128_t *)v4;
    v40 = *(uint128_t *)(((char *)(v3)) + 1840);
    v41 = v_fmuladd32x4(v10, v_fsub32x4(*(uint128_t *)(((char *)(v3)) + 1472), v37), v37);
    v42 = v_fmul32x4(v40, v39);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_fmuladd32x4(v10, v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), 0), v39 ^ u128(0x8000000080000000, 0x8000000080000000), v39), v40), v40);
    v45 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
    v46 = v_fneg32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7));
    v47 = v_fmuladd32x4(v46, v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v45, v_shuffle32x4(v41, v41, 2, 0, 5, 7)));
    v48 = v_shuffle32x4(v38, v38, 3, 3, 7, 7);
    v49 = v_fmul32x4(v44, v44);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fadd32x4(v47, v47);
    v52 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v53 = rsqrtps(v52);
    v54 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53);
    v55 = v_fmul32x4(v44, v54);
    v56 = v_fmuladd32x4(v_fneg32x4(v44), v54, u128(0x8000000080000000, 0x8000000080000000));
    v57 = (uint32_t)v38;
    v58 = v_shuffle32x4(v56, v55, 0, 5, 2, 7);
    v59 = v_shuffle32x4(v56, v55, 4, 1, 2, 7);
    v60 = v_fmuladd32x4(v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_shuffle32x4(v59, v59, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_shuffle64x2(v55, v56, 1, 2), v_fmuladd32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_shuffle32x4(v58, v58, 3, 2, 5, 4), v_fmul32x4(v48, v55))));
    v61 = ((char *)((void *)a1)) + (v8 << 5);
    local_128 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v46, v_shuffle32x4(v51, v51, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7), v45)), v_fmuladd32x4(v48, v51, v_fadd32x4(v_fmuladd32x4(v30, v32, v_fadd32x4(v41, v24)), v_fmuladd32x4(v28, v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v27))))), *(uint128_u *)(((char *)(v61)) + 2400), 0, 1, 6, 3);
    if (v25 != 1) {
        v62 = local_138;
    } else {
        v63 = *(uint128_t *)(((char *)(v61)) + 2384);
        v64 = v_shuffle32x4(v63, v63, 1, 2, 4, 7);
        v65 = v_fneg32x4(v_shuffle32x4(v63, v63, 2, 0, 5, 7));
        v66 = v_fmuladd32x4(v65, 0x3f800000, v_fmul32x4(v64, u128(0x3f800000, 0x0)));
        v67 = v_fadd32x4(v66, v66);
        v68 = *(uint32_u *)(((char *)(v61)) + 2396);
        v69 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
        v70 = v_fneg32x4(v_shuffle32x4(v60, v60, 2, 0, 5, 7));
        v71 = v_fmuladd32x4(v70, 0x3f800000, v_fmul32x4(v69, u128(0x3f800000, 0x0)));
        v72 = v_fadd32x4(v71, v71);
        v73 = (uint64_t)v_fadd32x4(v_fmuladd32x4(v67, v_shuffle32x4(v68, v68, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000)), v_fmuladd32x4(v65, v_shuffle32x4(v67, v67, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v67, v67, 2, 0, 5, 7), v64)));
        v74 = (uint64_t)v_fadd32x4(v_fmuladd32x4(v70, v_shuffle32x4(v72, v72, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v72, v72, 2, 0, 5, 7), v69)), v_fmuladd32x4(v72, v_shuffle32x4(v60, v60, 3, 3, 7, 7), u128(0x3f80000000000000, 0x3f80000000000000)));
        v75 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = rsqrtps(v77);
        v79 = v_fmul32x4(v73, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78));
        v80 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v83 = rsqrtps(v82);
        v84 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83), v74);
        v85 = v_shuffle32x4(v_fmul32x4(v84, v79), 0, 0, 1, 2, 7);
        v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v87) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v88 = u128(0x3f80000000000000, 0x0);
        } else {
            v89 = v73 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v90 = (uint32_t)v89;
            v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
            v92 = v_shuffle32x4(v89, v89, 1, 1, 5, 5);
            v93 = v_shuffle32x4(v89, v89, 2, 2, 6, 6);
            v94 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v87, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v91, v92), v_select32x4(v_fcmp_olt32x4(v91, v93), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v92, v93), 0x3f80000000000000, u128(0x3f800000, 0x0))), v84);
            v95 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v79, v79, 2, 0, 5, 7)), v_shuffle32x4(v94, v94, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v94, v94, 2, 0, 5, 7), v_shuffle32x4(v79, v79, 1, 2, 4, 7))), v_fadd32x4(v87, 0x3f800000), 0, 1, 2, 4);
            v96 = v_fmul32x4(v95, v95);
            v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
            v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
            v99 = rsqrtps(v98);
            v88 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99), v95);
        }
        v100 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
        v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
        v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
        v103 = rsqrtps(v102);
        v104 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v88, v88, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v105 = v104 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v106 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v105);
        v107 = rsqrtps(v106);
        v108 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v106) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v107, v107), v106), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107), v106);
        v109 = v_fmul32x4(v104, v104);
        v110 = v_fmuladd32x4(v_fmul32x4(v109, v109), v_fmuladd32x4(v105, v_fmuladd32x4(v105, v_fmuladd32x4(v105, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v105, v_fmuladd32x4(v105, v_fmuladd32x4(v105, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v111 = v_select32x4(v104, v_fmuladd32x4(v_fneg32x4(v110), v108, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v110, v108));
        v112 = (uint128_t)as_u32(*(float_u *)&g_14abbed60 * 0.017453292f);
        v113 = v_fmin_x86_32x4(v_fadd32x4(v111, v111), v_shuffle32x4(v112, v112, 0, 0, 0, 0));
        v114 = v_fmul32x4(v113, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v115 = (v114 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v116 = v_ftosi_rtz32x4(v_fadd32x4(v114, v115));
        v117 = v_sitof32x4(v116);
        v118 = v_fmuladd32x4(v117, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v117, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v113, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v119 = v_fmul32x4(v118, v118);
        v120 = v_fmuladd32x4(v_fmul32x4(v118, v119), v_fmuladd32x4(v119, v_fmuladd32x4(v119, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v118);
        v121 = v_fmuladd32x4(v119, v_fmuladd32x4(v119, v_fmuladd32x4(v119, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v122 = v116 & u128(0x100000001, 0x100000001);
        v123 = v_select32x4(v_eq32x4(v122, 0), v120, v121);
        v124 = v_select32x4(v_sub32x4(0, v122), v120, v121);
        v125 = (uint32_t)v63;
        v126 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v116 & u128(0x200000002, 0x200000002), 0), v123, v123 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v102) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103), v88)), v_select32x4(v_eq32x4(v_sub32x4(v116, v_eq32x4(v115, v115)) & u128(0x200000002, 0x200000002), 0), v124, v124 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        v127 = v126 ^ u128(0x8000000080000000, 0x8000000080000000);
        v128 = v_shuffle32x4(v127, v126, 0, 5, 2, 7);
        v129 = v_shuffle32x4(v127, v126, 4, 1, 2, 7);
        v60 = v_fmuladd32x4(v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_shuffle32x4(v129, v129, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_shuffle64x2(v126, v127, 1, 2), v_fmuladd32x4(v_shuffle32x4(v125, v125, 0, 0, 0, 0), v_shuffle32x4(v128, v128, 3, 2, 5, 4), v_fmul32x4(v126, v_shuffle32x4(v63, v63, 3, 3, 7, 7)))));
        v62 = local_138;
    }
    v130 = *(uint32_u *)(((char *)(sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), (uint16_t)(a3 + 6)))) + 24);
    sub_144f64ac0(((struct class_146696f80 *)(local_130)), v130, local_108);
    v131 = *(uint128_t *)local_108;
    v132 = *(uint128_t *)&local_108[16];
    v133 = v_shuffle32x4(v131 ^ u128(0x8000000080000000, 0x8000000080000000), v131, 0, 1, 2, 7);
    v134 = v_shuffle32x4(v133, v133, 1, 2, 4, 7);
    v135 = v_fneg32x4(v_shuffle32x4(v133, v133, 2, 0, 5, 7));
    v136 = v_fmuladd32x4(v135, v_shuffle32x4(v132, v132, 1, 2, 4, 7), v_fmul32x4(v134, v_shuffle32x4(v132, v132, 2, 0, 5, 7)));
    v137 = v_fadd32x4(v136, v136);
    v138 = *(uint32_u *)&local_108[12];
    a4->f0x2c_32 = 1;
    v139 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
    v140 = v_fadd32x4(v_fmuladd32x4(v137, v_shuffle32x4(v138, v138, 0, 0, 0, 0), v132), v_fmuladd32x4(v135, v_shuffle32x4(v137, v137, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v137, v137, 2, 0, 5, 7), v134)));
    v141 = v_shuffle32x4(v60, v60, 2, 0, 5, 7);
    v142 = v_fmuladd32x4(v141, v_shuffle32x4(v140, v140, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v140, v140, 2, 0, 5, 7), v139)));
    v143 = v_fadd32x4(v142, v142);
    v144 = v_shuffle32x4(v60, v60, 3, 3, 7, 7);
    v145 = v_fadd32x4(v_fmuladd32x4(v144, v143, v_fsub32x4(local_128, v140)), v_fmuladd32x4(v_fneg32x4(v141), v_shuffle32x4(v143, v143, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v143, v143, 2, 0, 5, 7), v139)));
    *(uint128_t *)(((char *)((void *)a4)) + 48) = v145;
    if (*(uint8_t *)v23 == 0) {
        v146 = *(uint128_t *)(((char *)(v61)) + 2320);
        v145 = *(uint128_t *)(((char *)(v61)) + 2336);
    } else {
        v147 = v133 ^ u128(0x8000000080000000, 0x8000000080000000);
        v148 = (uint32_t)v60;
        v149 = v_shuffle32x4(v147, v133, 0, 5, 2, 7);
        v150 = v_shuffle32x4(v147, v133, 4, 1, 2, 7);
        v146 = v_fmuladd32x4(v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_shuffle32x4(v150, v150, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_shuffle64x2(v133, v147, 1, 2), v_fmuladd32x4(v_shuffle32x4(v148, v148, 0, 0, 0, 0), v_shuffle32x4(v149, v149, 3, 2, 5, 4), v_fmul32x4(v133, v144))));
    }
    v151 = (local_134 >> 2) & 1;
    v152 = (struct s_141c42f10_16 *)sub_144ee2e80(((struct s_14062ec80_32 *)(a1->f0x10_64)), ((void *)(a1->f0x18_64)), (uint16_t)(a3 + 3));
    v153 = local_118;
    *(uint128_t *)(((char *)((void *)v152)) + 32) = v146;
    *(uint128_t *)(((char *)((void *)v152)) + 48) = v145;
    a4->f0x68_32 = v151;
    v154 = as_f32((uint32_t)v153) > 0.0f;
    v155 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)v154;
    if (__builtin_expect(!!(v154), 0)) {
        v156 = f32_min_x86(1.0f / as_f32((uint32_t)v153), 1000.0f);
    } else {
        v156 = 1000.0f;
    }
    a4->f0x60_f32 = v156;
    v157 = as_f32((uint32_t)v_shuffle32x4(v153, v153, 1, 1, 3, 3));
    v158 = v157 > 0.0f;
    if (!(v157 > 0.0f)) {
        v159 = 1000.0f;
    } else {
        v159 = f32_min_x86(1.0f / v157, 1000.0f);
    }
    a4->f0x64_f32 = v159;
    a4->f0x58_32 = v62;
    v152->f0x68_32 = v151;
    v160 = insert128((uint128_t)v155, (uint8_t)v158, 64, 8);
    v161 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v153);
    v152->f0x60_64 = v_select32x4(v_shl32x4(v_shuffle32x4(v160, v160, 0, 2, 2, 3) & v_fcmp_olt32x4(v161, u128(0x447a0000447a0000, 0x447a0000447a0000)), 31), v161, u128(0x447a0000447a0000, 0x447a0000447a0000));
    v152->f0x58_32 = v62;
    return v152;
}

int32_t sub_141c439b0(struct class_146726d30 *a1, struct s_141c450e0_1 *a2, struct s_141c439b0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v68, v69, v70, v71, v72;
    uint32_t v67, v73;
    float v74, v75;
    uint8_t local_e8[32];

    if (__builtin_expect(!!((uint8_t)sub_141bd4e80(a1, 0) != 0), 0)) {
        v1 = (uint32_t)sub_14191f860(a1, 0);
        v2 = a1->f0x8b0_32;
        v3 = a1->f0x8b4_32;
        v4 = a1->f0x8b8_32;
        v5 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v6 = v_fround_rdn32x4(v5);
        v7 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v6, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v5, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
        v8 = v_fmul32x4(v7, v7);
        v9 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v10 = *(uint128_t *)&a1->f0x8b0_32;
        v11 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v6) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v7), v9, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v9, v7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v12 = v_shuffle32x4(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v10, 0, 1, 2, 7);
        v13 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 2272), *(uint128_u *)(((char *)((void *)a1)) + 2240));
        v14 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
        v15 = v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7));
        v16 = v_fmuladd32x4(v15, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v14));
        v17 = v_fadd32x4(v16, v16);
        v18 = a1->f0x8bc_32;
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = *(uint128_t *)(((char *)((void *)a1)) + 2256);
        v21 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
        v22 = v_shuffle32x4(v21, v20, 0, 5, 2, 7);
        v23 = v_shuffle32x4(v21, v20, 4, 1, 2, 7);
        v24 = *(uint128_t *)(((char *)((void *)a1)) + 1856);
        v25 = *(uint128_t *)(((char *)((void *)a1)) + 1776);
        v26 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0)), v_shuffle32x4(v23, v23, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle64x2(v20, v21, 1, 2), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v20, v19))))));
        v27 = *(uint128_t *)(((char *)((void *)a1)) + 2160);
        v28 = (uint32_t)v26;
        v29 = v_fmul32x4(v25, v27);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fmuladd32x4(v11, v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)), 0), v27 ^ u128(0x8000000080000000, 0x8000000080000000), v27), v25), v25);
        v32 = v_fmul32x4(v31, v31);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31);
        v37 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
        v38 = (uint32_t)v36;
        v39 = v_fneg32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7));
        v40 = v_fmuladd32x4(v39, v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v37, v_shuffle32x4(v24, v24, 2, 0, 5, 7)));
        v41 = v_fadd32x4(v40, v40);
        v42 = *(uint128_t *)(((char *)((void *)a1)) + 1792);
        v43 = *(uint128_t *)(((char *)((void *)a1)) + 1840);
        v44 = v_shuffle32x4(v36, v36, 3, 3, 7, 7);
        v45 = v43 ^ u128(0x8000000080000000, 0x8000000080000000);
        v46 = v_shuffle32x4(v45, v43, 0, 5, 2, 7);
        v47 = v_shuffle32x4(v45, v43, 4, 1, 2, 7);
        v48 = v_fmuladd32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_shuffle32x4(v47, v47, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_shuffle64x2(v43, v45, 1, 2), v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_shuffle32x4(v46, v46, 3, 2, 5, 4), v_fmul32x4(v44, v43))));
        v49 = v_fmul32x4(v43, v48);
        v50 = v_fmuladd32x4(v11, v_fsub32x4(v_fadd32x4(v_fmuladd32x4(v44, v41, v_fadd32x4(v24, v_fmuladd32x4(v11, v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 2176), v42), v42))), v_fmuladd32x4(v39, v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v37))), v24), v24);
        v51 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v52 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
        v53 = v_fmuladd32x4(v11, v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)), 0), v48 ^ u128(0x8000000080000000, 0x8000000080000000), v48), v43), v43);
        v54 = v_fneg32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7));
        v55 = v_fmuladd32x4(v54, v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7), v52));
        v56 = v_fadd32x4(v55, v55);
        v57 = v_fmul32x4(v53, v53);
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = rsqrtps(v59);
        v61 = v_shuffle32x4(v26, v26, 3, 3, 7, 7);
        v62 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60);
        v63 = v_fmul32x4(v53, v62);
        v64 = v_fmuladd32x4(v_fneg32x4(v53), v62, u128(0x8000000080000000, 0x8000000080000000));
        v65 = v_shuffle32x4(v64, v63, 0, 5, 2, 7);
        v66 = v_shuffle32x4(v64, v63, 4, 1, 2, 7);
        *(uint128_t *)local_e8 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_shuffle32x4(v66, v66, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_shuffle64x2(v63, v64, 1, 2), v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v65, v65, 3, 2, 5, 4), v_fmul32x4(v63, v61))));
        *(uint128_t *)&local_e8[16] = v_fadd32x4(v_fmuladd32x4(v54, v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 7), v52)), v_fmuladd32x4(v61, v56, v_fadd32x4(v50, v_fadd32x4(v_fmuladd32x4(v17, v19, v13), v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v14))))));
    } else {
        v67 = *(uint32_u *)(((char *)(sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 0))) + 24);
        sub_144f64580(a2, v67, local_e8);
    }
    sub_141c43f30(a1, a2, ((uint64_t)(local_e8)));
    v68 = *(uint128_t *)local_e8;
    v69 = v_fmul32x4(v68, v68);
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    v72 = rsqrtps(v71);
    *(uint128_t *)local_e8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72), v68);
    *(uint128_u *)(((char *)((void *)a3)) + 32) = *(uint128_u *)local_e8;
    *(uint128_u *)(((char *)((void *)a3)) + 48) = *(uint128_u *)&local_e8[16];
    a3->f0x78_8 = (a1->f0xb06_8 ^ 1) << 1;
    v73 = ((uint32_t)a1->f0xc33_8 >> 2) & 1;
    a3->f0x68_32 = v73;
    v74 = a1->f0xc00_f32;
    a3->f0x60_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v74), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v74, 1000.0f)), 0, 32), 0x447a0000);
    v75 = a1->f0xc04_f32;
    a3->f0x64_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v75), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v75, 1000.0f)), 0, 32), 0x447a0000);
    a3->f0x58_32 = (uint32_t)sub_145027180(((struct s_1400cb560_0 *)(a1->f0x40_64)));
    return v73;
}

void sub_141c43f30(struct s_141c43f30_0 *a1, struct s_141c450e0_1 *a2, uint64_t a3)
{
    uint64_t rbx;
    uint32_t v1, v32, v36, v42;
    struct s_145027180_0 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v84, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v130, v131, v134, v135, v136, v137, v138, v139, v140, v141, v142,
        v143, v144, v146, v147, v148, v153, v154, v155, v156, v157, v158, v159, v160, v162, v164, v165,
        v166, v167, v168, v169, v170, v171, v172, v174, v175, v176, v177, v178, v179, v180, v181, v182,
        v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198,
        v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v211, v212, v213, v214, v215,
        v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231,
        v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247,
        v248, v249, v250, v251;
    uint64_t v26, v27, v28, v29, v30, v31, v33, v38, v82, v83, v85, v151, v152, v161, v252, v255;
    struct s_144ee2e80_0 *v34;
    void *v35, *v47, *v109, *v110, *v129, *v145, *v210;
    int64_t v37;
    struct s_141c43f30_32 *v39;
    struct s_1453d8fb0_0 *v40;
    struct s_141c43f30_33 *v41;
    struct s_141c43f30_34 *v43;
    struct s_141c43f30_35 *v44;
    float v45, v46, v149, v253, v256, v257, v258, v260, v261, v262, v264, v265, v266;
    uint16_t v111;
    struct s_141c43f30_37 *v128;
    struct s_141c43f30_38 *v132;
    uint8_t v133, v163;
    bool v150, v254, v259, v263, v267;
    struct s_141c43f30_39 *v173;
    uint8_t local_398[80];
    uint32_t local_348;
    uint8_t local_344[156];
    uint128_t local_2a8;
    uint32_t local_298;
    uint32_t local_288;
    uint8_t local_278[96];
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];

    v1 = *(uint32_u *)&g_14abbed5c;
    v2 = (struct s_145027180_0 *)a1->f0x40_64;
    *(uint64_u *)&local_398[48] = a3;
    *(uint32_u *)&local_398[72] = v1;
    v3 = sub_145027180(v2);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 2272);
    v5 = *(uint128_t *)&a1->f0x8b0_32;
    v6 = *(uint128_u *)&g_14abbed40;
    *(uint32_u *)&local_398[68] = v3;
    v7 = a1->f0x8b0_32;
    v8 = *(uint32_u *)&g_14abbed44;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    *(ptr_u *)&local_398[56] = a1;
    v10 = v_fsub32x4(v4, *(uint128_u *)(((char *)((void *)a1)) + 2240));
    *(ptr_u *)&local_344[12] = ((char *)((void *)a1)) + 1456;
    *(ptr_u *)&local_344[4] = ((char *)((void *)a1)) + 1840;
    *(uint128_t *)&local_278[32] = v6;
    v11 = *(uint128_t *)(((char *)((void *)a1)) + 2256);
    v12 = v_shuffle32x4(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v5, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
    v14 = v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7));
    v15 = v_fmuladd32x4(v14, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v13));
    v16 = v_fadd32x4(v15, v15);
    v17 = a1->f0x8b8_32;
    v18 = a1->f0x8bc_32;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = a1->f0x8b4_32;
    *(uint128_t *)&local_344[140] = v_fadd32x4(v_fmuladd32x4(v19, v16, v10), v_fmuladd32x4(v14, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v13)));
    v21 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    v22 = v_shuffle32x4(v21, v11, 0, 5, 2, 7);
    v23 = v_shuffle32x4(v21, v11, 4, 1, 2, 7);
    v24 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0)), v_shuffle32x4(v23, v23, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle64x2(v11, v21, 1, 2), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v11, v19))))));
    *(uint128_t *)&local_344[124] = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
    *(uint128_t *)&local_344[108] = v_shuffle32x4(v24, v24, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_344[92] = v_shuffle32x4(v24, v24, 3, 3, 7, 7);
    v25 = (uint32_t)v24;
    *(uint128_t *)&local_278[80] = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    *(uint128_t *)&local_278[64] = v_shuffle32x4(v24, v24, 1, 1, 5, 5);
    *(uint128_t *)&local_278[48] = v_shuffle32x4(v24, v24, 2, 2, 6, 6);
    *(uint64_u *)&local_344[76] = 0x100000001;
    *(uint64_u *)&local_344[84] = 0x100000001;
    v26 = (uint64_t)local_1a8;
    v27 = (uint64_t)local_1c8;
    v28 = (uint64_t)&local_298;
    v29 = 0;
    v30 = (uint64_t)local_168;
    v31 = (uint64_t)local_128;
    v32 = (rbx & 0xffffffffffffff00) | 1;
    v33 = (uint64_t)local_344;
    do {
        *(uint64_u *)&local_344[60] = v26;
        *(uint64_u *)&local_344[68] = v27;
        v34 = (struct s_144ee2e80_0 *)a1->f0x10_64;
        v35 = (void *)a1->f0x18_64;
        *(uint64_u *)&local_344[20] = v28;
        v36 = v29 + 1;
        v37 = v36;
        *(uint64_u *)&local_344[52] = v30;
        *(uint64_u *)&local_344[36] = v31;
        v38 = ((uint64_t)(sub_144ee2e80(v34, v35, (uint16_t)v36)));
        v39 = ((struct s_141c43f30_32 *)(*(ptr_u *)&local_398[56]));
        *(uint64_u *)&local_344[44] = v38;
        v40 = (struct s_1453d8fb0_0 *)v39->f0x8_64;
        v41 = (struct s_141c43f30_33 *)sub_1453d8fb0(v40, (uint16_t)((uint32_t)v29 | 6));
        v42 = (uint32_t)v29 | 0xc;
        *(uint32_u *)&local_398[76] = v42;
        *(uint64_u *)&local_344[28] = ((uint64_u)(sub_1453d8fb0(v40, (uint16_t)v42)));
        v43 = (struct s_141c43f30_34 *)sub_1453d8fb0(v40, (uint16_t)((uint32_t)v29 | 0xa));
        a1 = ((struct class_146726d30 *)(*(ptr_u *)&local_398[56]));
        v44 = (struct s_141c43f30_35 *)sub_1453d8fb0(v40, (uint16_t)((uint32_t)v29 | 4));
        *(uint32_u *)&local_398[44] = v32;
        v45 = *(float_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)(uint8_t)v32 & 1) << 2) + 3092);
        v46 = as_f32((uint32_t)sub_14191f860(a1, v36)) * v45;
        v47 = *(ptr_u *)&local_344[20];
        *(float_u *)v33 = v46;
        v48 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4((uint128_t)as_u32(v46), (uint128_t)as_u32(v46), 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v49 = v_fround_rdn32x4(v48);
        v50 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v49), v_fmul32x4(v48, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
        v51 = v_fmul32x4(v50, v50);
        v52 = v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v53 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v49) & *(uint128_u *)&local_344[76], 0), v_fmuladd32x4(v_fneg32x4(v50), v52, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v52, v50)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(uint128_t *)v47 = v53;
        sub_144daa490(a2, &local_2a8, v43->f0x18_32);
        sub_144daa490(a2, &local_1d8, v44->f0x18_32);
        v54 = local_1d8;
        v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = rsqrtps(v57);
        v59 = local_2a8;
        v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v63 = rsqrtps(v62);
        v64 = v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v62) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v62), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v57) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v57));
        sub_144daa490(a2, &local_1e8, v41->f0x18_32);
        v65 = local_1e8;
        v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = rsqrtps(v68);
        v70 = v_fadd32x4(v64, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v68) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v68));
        sub_144db6f00(a2, &local_1f8, *(uint32_u *)(*(uint64_u *)&local_344[28] + 24));
        sub_144db6f00(a2, &local_208, v44->f0x18_32);
        v71 = v_fsub32x4(local_1f8, local_208);
        v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
        v75 = rsqrtps(v74);
        v76 = v_fmul32x4(v64, v9);
        v77 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v74) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v74);
        if ((v_fcmp_uge32x4(v76, v77) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v78 = v9;
        } else {
            v79 = rcpps(v64);
            v78 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v64, v64 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v64, v79, u128(0xbf800000bf800000, 0xbf800000bf800000))), v79, v79), v77)), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v76 = v_fmul32x4(v78, v64);
        }
        v80 = *(uint128_t *)&local_344[124];
        v81 = *(uint128_t *)&local_344[92];
        v82 = v37 << 5;
        v83 = *(uint64_u *)&local_344[12] + v82;
        v84 = *(uint128_t *)v83;
        v85 = *(uint64_u *)&local_344[4] + v82;
        v86 = *(uint128_t *)v85;
        v87 = v_fmul32x4(v86, v84);
        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        v89 = *(uint128_t *)(v85 + 16);
        v90 = v_fmuladd32x4(v53, v_fsub32x4(*(uint128_t *)(v83 + 16), v89), v89);
        v91 = v_fmuladd32x4(v53, v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)), 0), v84 ^ u128(0x8000000080000000, 0x8000000080000000), v84), v86), v86);
        v92 = *(uint128_t *)&local_344[108];
        v93 = v_fmul32x4(v91, v91);
        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        v96 = rsqrtps(v95);
        v97 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96);
        v98 = v_fmuladd32x4(v92, v_shuffle32x4(v90, v90, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v90, v90, 2, 0, 5, 7), v80));
        v99 = v_fmul32x4(v97, v91);
        v100 = v_fmuladd32x4(v_fneg32x4(v91), v97, u128(0x8000000080000000, 0x8000000080000000));
        v101 = v_fadd32x4(v98, v98);
        v102 = v_shuffle32x4(v100, v99, 0, 5, 2, 7);
        v103 = v_fmuladd32x4(v92, v_shuffle32x4(v101, v101, 1, 2, 4, 7), v_fmuladd32x4(v80, v_shuffle32x4(v101, v101, 2, 0, 5, 7), v_fmuladd32x4(v81, v101, v_fadd32x4(v90, *(uint128_u *)&local_344[140]))));
        v104 = v_shuffle32x4(v100, v99, 4, 1, 2, 7);
        v105 = v_fmuladd32x4(v_shuffle32x4(v104, v104, 1, 0, 7, 6), *(uint128_u *)&local_278[48], v_fmuladd32x4(v_shuffle64x2(v99, v100, 1, 2), *(uint128_u *)&local_278[64], v_fmuladd32x4(v_shuffle32x4(v102, v102, 3, 2, 5, 4), *(uint128_u *)&local_278[80], v_fmul32x4(v81, v99))));
        sub_144db6f00(a2, &local_218, v41->f0x18_32);
        v106 = v_shuffle32x4(v103, local_218, 0, 1, 6, 3);
        sub_144f64ac0(a2, v41->f0x18_32, local_278);
        v107 = *(uint128_t *)local_278;
        v108 = *(uint128_t *)&local_278[16];
        v109 = *(ptr_u *)&local_344[52];
        v110 = *(ptr_u *)&local_344[36];
        v111 = *(uint32_u *)&local_398[76];
        v112 = v_shuffle32x4(v107 ^ u128(0x8000000080000000, 0x8000000080000000), v107, 0, 1, 2, 7);
        v113 = v_shuffle32x4(v112, v112, 1, 2, 4, 7);
        v114 = v_fneg32x4(v_shuffle32x4(v112, v112, 2, 0, 5, 7));
        v115 = v_fmuladd32x4(v114, v_shuffle32x4(v108, v108, 1, 2, 4, 7), v_fmul32x4(v113, v_shuffle32x4(v108, v108, 2, 0, 5, 7)));
        v116 = v_fadd32x4(v115, v115);
        v117 = *(uint32_u *)&local_278[12];
        *(uint128_t *)local_278 = v112;
        v118 = v_fadd32x4(v_fmuladd32x4(v116, v_shuffle32x4(v117, v117, 0, 0, 0, 0), v108), v_fmuladd32x4(v114, v_shuffle32x4(v116, v116, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v116, v116, 2, 0, 5, 7), v113)));
        v119 = v_shuffle32x4(v105, v105, 2, 0, 5, 7);
        *(uint128_t *)&local_278[16] = v118 ^ u128(0x8000000080000000, 0x8000000080000000);
        v120 = v_shuffle32x4(v105, v105, 1, 2, 4, 7);
        v121 = v_fmuladd32x4(v119, v_shuffle32x4(v118, v118, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v118, v118, 2, 0, 5, 7), v120)));
        v122 = v_fadd32x4(v121, v121);
        v123 = v_shuffle32x4(v105, v105, 3, 3, 7, 7);
        v124 = (uint32_t)v105;
        v125 = v112 ^ u128(0x8000000080000000, 0x8000000080000000);
        v126 = v_shuffle32x4(v125, v112, 0, 5, 2, 7);
        v127 = v_shuffle32x4(v125, v112, 4, 1, 2, 7);
        *(uint128_t *)v109 = v_fmuladd32x4(v_shuffle32x4(v105, v105, 2, 2, 6, 6), v_shuffle32x4(v127, v127, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v105, v105, 1, 1, 5, 5), v_shuffle64x2(v112, v125, 1, 2), v_fmuladd32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_shuffle32x4(v126, v126, 3, 2, 5, 4), v_fmul32x4(v112, v123))));
        *(uint128_t *)(((char *)(v109)) + 16) = v_fadd32x4(v_fmuladd32x4(v123, v122, v_fsub32x4(v106, v118)), v_fmuladd32x4(v_fneg32x4(v119), v_shuffle32x4(v122, v122, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v122, v122, 2, 0, 5, 7), v120)));
        sub_141c450e0(((struct s_14072e590_33 *)(a1->f0x8_64)), a2, v111, v110);
        v128 = ((struct s_14007c4d0_32 *)(*(ptr_u *)&local_398[48]));
        v129 = ((char *)(v110)) + 16;
        v130 = *(uint128_t *)v129;
        v131 = *(uint128_t *)v110;
        v132 = ((struct s_1400525e0_33 *)(*(ptr_u *)&local_344[44]));
        v133 = *(uint8_t *)&local_398[44] & 1;
        v134 = *(uint128_t *)v128;
        v135 = v_shuffle32x4(v134, v134, 1, 2, 4, 7);
        v136 = v_fneg32x4(v_shuffle32x4(v134, v134, 2, 0, 5, 7));
        v137 = v_fmuladd32x4(v136, v_shuffle32x4(v130, v130, 1, 2, 4, 7), v_fmul32x4(v135, v_shuffle32x4(v130, v130, 2, 0, 5, 7)));
        v138 = v_fadd32x4(v137, v137);
        v139 = v128->f0x4_32;
        v140 = v128->f0xc_32;
        v141 = v_shuffle32x4(v140, v140, 0, 0, 0, 0);
        v142 = v128->f0x8_32;
        v143 = v_fmuladd32x4(v141, v138, v_fadd32x4(v130, *(uint128_u *)(((char *)((void *)v128)) + 16)));
        v144 = v128->f0x0_32;
        *(uint128_t *)*(uint64_u *)&local_344[60] = v76;
        v145 = *(ptr_u *)&local_344[68];
        v146 = v131 ^ u128(0x8000000080000000, 0x8000000080000000);
        v147 = v_shuffle32x4(v146, v131, 0, 5, 2, 7);
        v148 = v_shuffle32x4(v146, v131, 4, 1, 2, 7);
        *(uint128_t *)v110 = v_fmuladd32x4(v_shuffle32x4(v142, v142, 0, 0, 0, 0), v_shuffle32x4(v148, v148, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), v_shuffle64x2(v131, v146, 1, 2), v_fmuladd32x4(v_shuffle32x4(v144, v144, 0, 0, 0, 0), v_shuffle32x4(v147, v147, 3, 2, 5, 4), v_fmul32x4(v131, v141))));
        *(uint128_t *)v129 = v_fadd32x4(v143, v_fmuladd32x4(v136, v_shuffle32x4(v138, v138, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v138, v138, 2, 0, 5, 7), v135)));
        *(uint128_t *)v145 = v_fmul32x4(v78, v70);
        v132->f0x78_32 = v78;
        v26 = (uint64_t)local_198;
        v27 = (uint64_t)local_1b8;
        v28 = (uint64_t)&local_288;
        v29 = 1;
        v30 = (uint64_t)local_148;
        v31 = (uint64_t)local_108;
        v32 = 0;
        v33 = (uint64_t)&local_348;
    } while (v133 != 0);
    v149 = *(float_u *)&local_398[68] * *(float_u *)&local_398[72];
    v150 = !(as_f32(local_348) >= *(float_u *)local_344);
    v151 = (uint32_t)v150 << 5;
    v152 = (uint64_t)local_398 + v151;
    v153 = *(uint128_t *)(v152 + 640);
    v154 = *(uint128_t *)(v152 + 576);
    v155 = v_fsub32x4(v153, v154);
    v156 = v_shuffle32x4(v_fmul32x4(v155, v155), 0, 0, 1, 2, 7);
    v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
    v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
    v159 = rsqrtps(v158);
    v160 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v158) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v159, v159), v158), u128(0x3f0000003f000000, 0x3f0000003f000000)), v159, v159), v158);
    v161 = (uint64_t)local_398 + ((uint32_t)v150 << 4);
    v162 = *(uint128_t *)(v161 + 496);
    if (__builtin_expect(!!((v_fcmp_uge32x4(v162, v160) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v163 = a1->f0xc33_8 & 0x20;
        *(float_u *)&local_398[44] = v149;
        if (__builtin_expect(!!(v163 != 0), 0)) {
            v164 = rcpps(v160);
            v165 = *(uint32_u *)&local_278[32];
            v166 = *(uint128_t *)(*(uint64_u *)&local_398[48] + 16);
            v167 = v_fsub32x4(v166, v153);
            v168 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v164, v160, u128(0xbf800000bf800000, 0xbf800000bf800000))), v164, v164), v155);
            v169 = v_fadd32x4(v_fmuladd32x4(v168, v162, v154), v167);
            v170 = v_fsub32x4(v166, v169);
            v171 = v_fmax_x86_32x4(v_fsub32x4(v_shuffle32x4(v170, v170, 2, 2, 6, 6), v_shuffle32x4(v165, v165, 0, 0, 0, 0)), 0);
            if (__builtin_expect(!!((v_fcmp_uge32x4(0, v171) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                v172 = rcpps(v162);
                v173 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_398[48]));
                v174 = v_fmin_x86_32x4(v_fcmp_une32x4(v162 ^ u128(0x8000000080000000, 0x8000000080000000), v162) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v162, v172, u128(0xbf800000bf800000, 0xbf800000bf800000))), v172, v172), v171), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v175 = v174 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v176 = v_fmul32x4(v_fmul32x4(v174, v174), v175);
                v177 = v_fsub32x4(u128(0x3f8000013f800001, 0x3f8000013f800001), v175);
                v178 = rsqrtps(v177);
                v179 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v176, v_fmuladd32x4(v175, v_fmuladd32x4(v175, u128(0xbd6dd42dbd6dd42d, 0xbd6dd42dbd6dd42d), u128(0x3f1dd7b63f1dd7b6, 0x3f1dd7b63f1dd7b6)), u128(0xbfaf4418bfaf4418, 0xbfaf4418bfaf4418)), v_fmuladd32x4(v175, v_fmuladd32x4(v175, u128(0xbed65553bed65553, 0xbed65553bed65553), u128(0x408980bd408980bd, 0x408980bd408980bd)), u128(0xc08f6ad9c08f6ad9, 0xc08f6ad9c08f6ad9))), v_fmuladd32x4(v175, v174, v_fneg32x4(v174))), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v177, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v178, v178), u128(0xbf000000bf000000, 0xbf000000bf000000)), v178, v_fneg32x4(v178)), v_fmul32x4(v_fmuladd32x4(v176, v_fmuladd32x4(v175, v_fmuladd32x4(v175, u128(0x3e6632463e663246, 0x3e6632463e663246), u128(0xbf983f2fbf983f2f, 0xbf983f2fbf983f2f)), u128(0x3fb584853fb58485, 0x3fb584853fb58485)), v_fmuladd32x4(v175, v_fmuladd32x4(v175, u128(0x400b1889400b1889, 0x400b1889400b1889), u128(0xc0d1360ec0d1360e, 0xc0d1360ec0d1360e)), u128(0x40af6ad840af6ad8, 0x40af6ad840af6ad8))), v174));
                v180 = *(uint128_t *)v173;
                v181 = v_shuffle32x4(v180, v180, 1, 2, 4, 7);
                v182 = v_shuffle32x4(v180, v180, 2, 0, 5, 7);
                v183 = v_fmuladd32x4(v182, u128(0x80000000bf800000, 0x8000000080000000), v_fmul32x4(v181, 0x3f80000000000000));
                v184 = v_fadd32x4(v183, v183);
                v185 = v173->f0xc_32;
                v186 = v_shuffle32x4(v168, v168, 1, 2, 4, 7);
                v187 = v_shuffle32x4(v168, v168, 2, 0, 5, 7);
                v188 = v_fmuladd32x4(v_fneg32x4(v187), 0x3f80000000000000, v_fmul32x4(0x3f800000, v186));
                v189 = v_shuffle32x4(v_fmul32x4(v188, v188), 0, 0, 1, 2, 7);
                v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
                v191 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
                v192 = rsqrtps(v191);
                v193 = v_fmul32x4(v179, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v194 = v_ftosi_rtz32x4(v_fadd32x4(v193, (v193 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v195 = v_sitof32x4(v194);
                v196 = v_fmuladd32x4(v195, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v195, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v179, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                v197 = v_fmul32x4(v196, v196);
                v198 = v_fmuladd32x4(v197, v_fmuladd32x4(v197, v_fmuladd32x4(v197, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v199 = v_fmuladd32x4(v_fmul32x4(v197, v196), v_fmuladd32x4(v197, v_fmuladd32x4(v197, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v196);
                v200 = v194 & *(uint128_u *)&local_344[76];
                v201 = v_select32x4(v_eq32x4(v200, 0), v199, v198);
                v202 = v_select32x4(v_sub32x4(0, v200), v199, v198);
                v203 = v_eq32x4(v194 & u128(0x200000002, 0x200000002), 0);
                v204 = v_select32x4(v_eq32x4(v_sub32x4(v194, v_eq32x4(v203, v203)) & u128(0x200000002, 0x200000002), 0), v202, v202 ^ u128(0x8000000080000000, 0x8000000080000000));
                v205 = v_shuffle32x4(v_fmul32x4(v_select32x4(v203, v201, v201 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v191), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v192, v192), v191), u128(0x3f0000003f000000, 0x3f0000003f000000)), v192, v192), v188), v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v182), v_shuffle32x4(v184, v184, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v184, v184, 2, 0, 5, 7), v181)), v_fmuladd32x4(v184, v_shuffle32x4(v185, v185, 0, 0, 0, 0), 0x3f800000)))), v204, 0, 1, 2, 7);
                v206 = v_shuffle32x4(v205, v205, 1, 2, 4, 7);
                v207 = v_shuffle32x4(v205, v205, 2, 0, 5, 7);
                v208 = v_fmuladd32x4(v_fneg32x4(v207), v186, v_fmul32x4(v206, v187));
                v209 = v_fadd32x4(v208, v208);
                v169 = v_fadd32x4(v167, v_fmuladd32x4(v_fneg32x4(v162), v_fadd32x4(v_fmuladd32x4(v207, v_shuffle32x4(v209, v209, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v209, v209, 2, 0, 5, 7), v206))), v_fmuladd32x4(v_fneg32x4(v209), v_shuffle32x4(v204, v204, 3, 3, 7, 7), v_fneg32x4(v168))), v154));
            }
            v210 = *(ptr_u *)&local_398[48];
            *(uint128_t *)(*(uint64_u *)&local_398[56] + 2736) = v_fsub32x4(v169, v166);
            *(uint128_t *)(((char *)(v210)) + 16) = v169;
        } else {
            v211 = *(uint128_t *)&local_344[124];
            v212 = *(uint128_t *)&local_344[108];
            v213 = *(uint128_t *)&local_344[140];
            v214 = *(uint128_t *)&local_344[92];
            v215 = *(uint128_t *)(*(uint64_u *)&local_344[4] + v151 + 48);
            v216 = *(uint128_t *)(*(uint64_u *)&local_344[12] + v151 + 48);
            v217 = v_fmuladd32x4(v212, v_shuffle32x4(v215, v215, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v215, v215, 2, 0, 5, 7), v211));
            v218 = v_fadd32x4(v217, v217);
            v219 = v_fmuladd32x4(v212, v_shuffle32x4(v216, v216, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v216, v216, 2, 0, 5, 7), v211));
            v220 = v_fmuladd32x4(v212, v_shuffle32x4(v218, v218, 1, 2, 4, 7), v_fmuladd32x4(v211, v_shuffle32x4(v218, v218, 2, 0, 5, 7), v_fmuladd32x4(v214, v218, v_fadd32x4(v215, v213))));
            v221 = v_fadd32x4(v219, v219);
            v222 = v_fmuladd32x4(v212, v_shuffle32x4(v221, v221, 1, 2, 4, 7), v_fmuladd32x4(v211, v_shuffle32x4(v221, v221, 2, 0, 5, 7), v_fmuladd32x4(v221, v214, v_fadd32x4(v216, v213))));
            v223 = v_fsub32x4(v220, v222);
            local_188 = v223;
            v224 = v_shuffle32x4(v_fmul32x4(v223, v223), 0, 0, 1, 2, 7);
            v225 = v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7));
            v226 = v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7));
            v227 = rsqrtps(v226);
            v228 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v226) & v_fmul32x4(v226, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v226, v_fmul32x4(v227, v227)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v227, v227));
            local_178 = v_fsub32x4(v153, v222);
            sub_14518c0a0(&local_2a8, &local_178, &local_188);
            v229 = v_fadd32x4(v222, local_2a8);
            v230 = *(uint128_t *)(v161 + 464);
            v231 = v_fsub32x4(v153, v229);
            v232 = v_shuffle32x4(v_fmul32x4(v231, v231), 0, 0, 1, 2, 7);
            v233 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
            v234 = v_fmax_x86_32x4(v_fmuladd32x4(v230, v230, v_fneg32x4(v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7)))), 0);
            v235 = rsqrtps(v234);
            v236 = rcpps(v228);
            v237 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v228, v236, u128(0xbf800000bf800000, 0xbf800000bf800000))), v236, v236);
            v238 = v_select32x4(v_fcmp_oeq32x4(v228, v228 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmul32x4(v223, v237));
            v239 = v_fmuladd32x4(v238, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v234) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v235, v235), v234), u128(0x3f0000003f000000, 0x3f0000003f000000)), v235, v235), v234), v229);
            v240 = v_fsub32x4(v239, v222);
            v241 = v_shuffle32x4(v_fmul32x4(v240, v240), 0, 0, 1, 2, 7);
            v242 = v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v242, v242, 0, 2, 4, 6), v_shuffle32x4(v242, v242, 1, 3, 5, 7)), v226) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && (v243 = v_shuffle32x4(v_fmul32x4(v240, v238), 0, 0, 1, 2, 7), v244 = v_fadd32x4(v_shuffle32x4(v243, v243, 0, 2, 4, 6), v_shuffle32x4(v243, v243, 1, 3, 5, 7)), (v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v244, v244, 0, 2, 4, 6), v_shuffle32x4(v244, v244, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0)), 1)) {
                v245 = v_fsub32x4(v239, v220);
                v246 = v_shuffle32x4(v_fmul32x4(v245, v245), 0, 0, 1, 2, 7);
                v247 = v_fadd32x4(v_shuffle32x4(v246, v246, 0, 2, 4, 6), v_shuffle32x4(v246, v246, 1, 3, 5, 7));
                v248 = v_fadd32x4(v_shuffle32x4(v247, v247, 0, 2, 4, 6), v_shuffle32x4(v247, v247, 1, 3, 5, 7));
                v249 = rsqrtps(v248);
                v250 = *(uint128_t *)(v161 + 256);
                v251 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fcmp_une32x4(v228, 0) & v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v248) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v249, v249), v248), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v249, v249), v248), v237), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                if ((v_fcmp_uge32x4(v250, v251) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    *(uint128_t *)(((char *)((void *)a1)) + 2736) = 0;
                    return;
                }
                v252 = (uint64_t)a1 + ((uint64_t)v150 << 2) + 3100;
                v253 = *(float_u *)v252;
                v254 = f32_unordered(v253, -1.0f);
                if (__builtin_expect(!!(f32_lessgreater(v253, -1.0f) || v254), 1)) {
                    if (v253 > as_f32((uint32_t)v251)) {
                        *(float_u *)v252 = v253 - f32_min_x86(*(float_u *)&local_398[44], v253 - as_f32((uint32_t)v251));
                    }
                } else {
                    *(uint32_u *)v252 = v250;
                }
            } else {
                v255 = (uint64_t)a1 + ((uint64_t)v150 << 2) + 3100;
                v256 = *(float_u *)v255;
                v257 = *(float_u *)(v161 + 256);
                if (v256 > v257) {
                    v258 = v256 - f32_min_x86(*(float_u *)&local_398[44], v256 - v257);
                    v259 = f32_unordered(v258, v257);
                    *(float_u *)v255 = v258;
                    if (!f32_lessgreater(v258, v257) && !v259) {
                        *(uint32_u *)v255 = 0xbf800000;
                    }
                }
            }
            *(uint128_t *)(((char *)((void *)a1)) + 2736) = 0;
        }
    } else {
        *(uint128_t *)(((char *)((void *)a1)) + 2736) = 0;
        v260 = a1->f0xc1c_f32;
        v261 = as_f32(local_298);
        if (v260 > v261) {
            v262 = v260 - f32_min_x86(v149, v260 - v261);
            v263 = f32_unordered(v262, v261);
            a1->f0xc1c_f32 = v262;
            if (!f32_lessgreater(v262, v261) && !v263) {
                a1->f0xc1c_32 = 0xbf800000;
            }
        }
        v264 = a1->f0xc20_f32;
        v265 = as_f32(local_288);
        if (v264 > v265) {
            v266 = v264 - f32_min_x86(v149, v264 - v265);
            v267 = f32_unordered(v266, v265);
            a1->f0xc20_f32 = v266;
            if (!f32_lessgreater(v266, v265) && !v267) {
                a1->f0xc20_32 = 0xbf800000;
            }
        }
    }
    return;
}

void sub_141c450e0(struct s_1453d8fb0_0 *a1, struct s_141c450e0_1 *a2, uint16_t a3, void *a4)
{
    struct s_141c450e0_32 *v1;
    int32_t v2;
    void *v3, *v4, *v7;
    int16_t v5, v24;
    uint16_t v6;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    uint8_t local_78[32];

    v1 = (struct s_141c450e0_32 *)sub_144e15690(((void *)(a2->f0x8_64)));
    v2 = *(uint32_u *)(((char *)(sub_1453d8fb0(a1, a3))) + 24);
    v3 = (void *)v1->f0x40_64;
    sub_144f64ac0(a2, (uint32_t)v2, a4);
    v4 = ((char *)(v3)) + ((int64_t)v2 << 1);
    v5 = *(uint16_u *)v4;
    if (v5 >= 1) {
        v6 = v5;
        do {
            sub_144f64ac0(a2, v6, local_78);
            v7 = ((char *)(a4)) + 16;
            v8 = *(uint128_t *)v7;
            v9 = *(uint128_t *)local_78;
            v10 = *(uint128_t *)a4;
            v11 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
            v12 = v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7));
            v13 = v_fmuladd32x4(v12, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v11, v_shuffle32x4(v8, v8, 2, 0, 5, 7)));
            v14 = v_fadd32x4(v13, v13);
            v15 = *(uint32_u *)&local_78[4];
            v16 = *(uint32_u *)&local_78[12];
            v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
            v18 = *(uint32_u *)&local_78[8];
            v19 = *(uint32_u *)local_78;
            v20 = v_fadd32x4(v_fmuladd32x4(v17, v14, v_fadd32x4(v8, *(uint128_u *)&local_78[16])), v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7), v11)));
            v21 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
            v22 = v_shuffle32x4(v21, v10, 0, 5, 2, 7);
            v23 = v_shuffle32x4(v21, v10, 4, 1, 2, 7);
            *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v23, v23, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle64x2(v10, v21, 1, 2), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 3, 2, 5, 4), v_fmul32x4(v10, v17))));
            *(uint128_t *)v7 = v20;
            v4 = ((char *)(v3)) + ((int64_t)*(int16_u *)v4 << 1);
            v24 = *(uint16_u *)v4;
            v6 = v24;
        } while ((int16_t)v6 > 0);
    }
    return;
}

void sub_141c45240(struct class_146726d30 *a1, struct s_144f64640_0 *a2, int32_t a3, struct s_141c45240_3 *a4)
{
    struct s_1453d8fb0_0 *v1;
    struct s_141c45240_32 *v2;
    struct s_141c45240_33 *v3;
    struct s_141c45240_34 *v4;
    struct s_141c45240_35 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v119;
    struct s_141c45240_36 *v63;
    uint64_t local_150;
    uint8_t local_148[32];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    if (a4->f0x68_32 == 0) {
        return;
    }
    v1 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    local_150 = (uint64_t)a4;
    v2 = (struct s_141c45240_32 *)sub_1453d8fb0(v1, 0);
    v3 = (struct s_141c45240_33 *)sub_1453d8fb0(v1, (uint16_t)(a3 + 10));
    v4 = (struct s_141c45240_34 *)sub_1453d8fb0(v1, (uint16_t)(a3 + 4));
    v5 = (struct s_141c45240_35 *)sub_1453d8fb0(v1, (uint16_t)(a3 + 14));
    sub_144db6f30(a2, local_f8, v2->f0x18_32);
    sub_144db6f00(a2, &local_108, v3->f0x18_32);
    sub_144db6f00(a2, &local_118, v5->f0x18_32);
    sub_144daa490(a2, &local_128, v5->f0x18_32);
    sub_144f64580(a2, v4->f0x18_32, local_148);
    v6 = local_128;
    v7 = *(uint32_u *)&g_14abbed4c;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)a3 << 2) + 3108);
    v10 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12);
    v15 = v_fmul32x4(v14, v8);
    v16 = rcpps(v15);
    v17 = v_fmin_x86_32x4(v_fcmp_une32x4(v15, v_fmuladd32x4(v_fneg32x4(v14), v8, u128(0x8000000080000000, 0x8000000080000000))) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v_shuffle32x4(v9, v9, 0, 0, 0, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v19 = v_fsub32x4(u128(0x3f8000013f800001, 0x3f8000013f800001), v18);
    v20 = v_fmul32x4(v_fmul32x4(v17, v17), v18);
    v21 = rsqrtps(v19);
    v22 = *(uint128_t *)&local_148[16];
    v23 = v_fsub32x4(local_108, v22);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
    v29 = v_fsub32x4(local_118, v22);
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = rsqrtps(v32);
    v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29);
    v35 = *(uint128_t *)local_f8;
    v36 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
    v37 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
    v38 = v_fmuladd32x4(v37, u128(0x80000000bf800000, 0x8000000080000000), v_fmul32x4(v36, 0x3f80000000000000));
    v39 = v_fadd32x4(v38, v38);
    v40 = *(uint32_u *)&local_f8[12];
    v41 = v_fadd32x4(v_fmuladd32x4(v39, v_shuffle32x4(v40, v40, 0, 0, 0, 0), 0x3f800000), v_fmuladd32x4(v_fneg32x4(v37), v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v36)));
    v42 = v_shuffle32x4(v_fmul32x4(v34, v41), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_shuffle32x4(v_fmul32x4(v28, v41), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fneg32x4(v41);
    v47 = v_fmuladd32x4(v46, v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), v34);
    v48 = v_fmuladd32x4(v46, v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)), v28);
    v49 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = rsqrtps(v51);
    v53 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v47);
    v54 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = rsqrtps(v56);
    v58 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v48);
    v59 = v_shuffle32x4(v_fmul32x4(v58, v53), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v61, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v62 = u128(0x3f80000000000000, 0x0);
        v63 = (struct s_141c45240_36 *)local_150;
    } else {
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v61, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v64 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
            v65 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
        } else {
            v66 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v53, v53, 2, 0, 5, 7)), v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v_shuffle32x4(v53, v53, 1, 2, 4, 7))), v41), 0, 0, 1, 2, 7);
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v68 = v_fmin_x86_32x4(v_fmax_x86_32x4(v61, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v69 = v68 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v70 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v69);
            v71 = rsqrtps(v70);
            v72 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v70) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v70);
            v73 = v_fmul32x4(v68, v68);
            v74 = v_fmuladd32x4(v_fmul32x4(v73, v73), v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v75 = v_select32x4(v68, v_fmuladd32x4(v_fneg32x4(v74), v72, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v72, v74));
            v76 = v_fmul32x4(v75, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v53 = (v76 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v64 = v_fadd32x4(v53, v76);
            v65 = v_fmul32x4(v75, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v41 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7))), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000));
        }
        v77 = v_ftosi_rtz32x4(v64);
        v78 = v_sitof32x4(v77);
        v79 = v_fmuladd32x4(v78, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v78, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v65));
        v80 = v_fmul32x4(v79, v79);
        v81 = v_fmuladd32x4(v80, v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v82 = v77 & u128(0x100000001, 0x100000001);
        v83 = v_fmuladd32x4(v_fmul32x4(v80, v79), v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v79);
        v84 = v_select32x4(v_eq32x4(v82, 0), v83, v81);
        v85 = v_select32x4(v_sub32x4(0, v82), v83, v81);
        v62 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v77 & u128(0x200000002, 0x200000002), 0), v84, v84 ^ u128(0x8000000080000000, 0x8000000080000000)), v41), v_select32x4(v_eq32x4(v_sub32x4(v77, v_eq32x4(v53, v53)) & u128(0x200000002, 0x200000002), 0), v85, v85 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        v63 = (struct s_141c45240_36 *)local_150;
    }
    v86 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    v89 = rsqrtps(v88);
    v90 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v88) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v62);
    v91 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v62, v62, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v92 = v91 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v93 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v92);
    v94 = rsqrtps(v93);
    v95 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94), v93) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v93);
    v96 = v_fmul32x4(v91, v91);
    v97 = v_fmuladd32x4(v_fmul32x4(v96, v96), v_fmuladd32x4(v92, v_fmuladd32x4(v92, v_fmuladd32x4(v92, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v92, v_fmuladd32x4(v92, v_fmuladd32x4(v92, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v98 = v_select32x4(v91, v_fmuladd32x4(v_fneg32x4(v97), v95, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v97, v95));
    v99 = *(uint128_t *)local_148;
    v100 = v_fadd32x4(v98, v98);
    v101 = v_shuffle32x4(v99 ^ u128(0x8000000080000000, 0x8000000080000000), v99, 0, 1, 2, 7);
    v102 = v_shuffle32x4(v101, v101, 1, 2, 4, 7);
    v103 = v_fneg32x4(v_shuffle32x4(v101, v101, 2, 0, 5, 7));
    v104 = v_fmuladd32x4(v103, v_shuffle32x4(v90, v90, 1, 2, 4, 7), v_fmul32x4(v102, v_shuffle32x4(v90, v90, 2, 0, 5, 7)));
    v105 = v_fadd32x4(v104, v104);
    v106 = *(uint32_u *)&local_148[12];
    v107 = (uint128_t)as_u32(*(float_u *)&g_14abbed50 * 0.017453292f);
    v108 = v_fmax_x86_32x4(v_fsub32x4(v_fmin_x86_32x4(v_fadd32x4(v100, v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v20, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbd6dd42dbd6dd42d, 0xbd6dd42dbd6dd42d), u128(0x3f1dd7b63f1dd7b6, 0x3f1dd7b63f1dd7b6)), u128(0xbfaf4418bfaf4418, 0xbfaf4418bfaf4418)), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbed65553bed65553, 0xbed65553bed65553), u128(0x408980bd408980bd, 0x408980bd408980bd)), u128(0xc08f6ad9c08f6ad9, 0xc08f6ad9c08f6ad9))), v_fmuladd32x4(v18, v17, v_fneg32x4(v17))), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v19, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v21, v21), u128(0xbf000000bf000000, 0xbf000000bf000000)), v21, v_fneg32x4(v21)), v_fmul32x4(v_fmuladd32x4(v20, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0x3e6632463e663246, 0x3e6632463e663246), u128(0xbf983f2fbf983f2f, 0xbf983f2fbf983f2f)), u128(0x3fb584853fb58485, 0x3fb584853fb58485)), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0x400b1889400b1889, 0x400b1889400b1889), u128(0xc0d1360ec0d1360e, 0xc0d1360ec0d1360e)), u128(0x40af6ad840af6ad8, 0x40af6ad840af6ad8))), v17))), v_shuffle32x4(v107, v107, 0, 0, 0, 0)), v100), 0);
    v109 = v_fmul32x4(v108, u128(0xbea2f983bea2f983, 0xbea2f983bea2f983));
    v110 = (v109 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v111 = v_ftosi_rtz32x4(v_fadd32x4(v109, v110));
    v112 = v_sitof32x4(v111);
    v113 = v_fmuladd32x4(v112, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v112, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v108, u128(0xbf000000bf000000, 0xbf000000bf000000))));
    v114 = v_fmul32x4(v113, v113);
    v115 = v_fmuladd32x4(v114, v_fmuladd32x4(v114, v_fmuladd32x4(v114, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v116 = v111 & u128(0x100000001, 0x100000001);
    v117 = v_fmuladd32x4(v_fmul32x4(v113, v114), v_fmuladd32x4(v114, v_fmuladd32x4(v114, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v113);
    v118 = v_select32x4(v_eq32x4(v116, 0), v117, v115);
    v119 = v_select32x4(v_sub32x4(0, v116), v117, v115);
    *(uint128_t *)local_148 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v111 & u128(0x200000002, 0x200000002), 0), v118, v118 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v_fmuladd32x4(v103, v_shuffle32x4(v105, v105, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v105, v105, 2, 0, 5, 7), v102)), v_fmuladd32x4(v105, v_shuffle32x4(v106, v106, 0, 0, 0, 0), v90))), v_select32x4(v_eq32x4(v_sub32x4(v111, v_eq32x4(v110, v110)) & u128(0x200000002, 0x200000002), 0), v119, v119 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    *(uint128_t *)&local_148[16] = 0;
    *(uint128_u *)(((char *)((void *)v63)) + 32) = *(uint128_u *)local_148;
    *(uint128_u *)(((char *)((void *)v63)) + 48) = *(uint128_u *)&local_148[16];
    if (__builtin_expect(!!((v_fcmp_une32x4(v108, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v63->f0x68_32 = 0;
    }
    return;
}
