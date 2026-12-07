#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405557e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400f18a0.h"
#include "americas/src/sub_story/game/task/ai_140158980.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_140c41920.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/task/ai_14152fbc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/task/ai_143ae6a30.h"
#include "americas/src/sub_story/game/physics/physics_1440d4a10.h"
#include "americas/src/sub_story/game/physics/physics_1440d4a60.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144faf320.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/peds/peds_14506d5f0.h"
#include "americas/src/sub_story/game/scene/scene_14509be90.h"
#include "americas/src/sub_story/game/audio/audio_1455932e0.h"
#include "americas/src/sub_story/game/audio/audio_1455c97e0.h"

void sub_1405557e0(struct s_1405557e0_0 *a1, uint128_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v61, v136, v146;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v80, v81, v82, v83, v87, v88, v89, v90, v91, v94,
        v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v114, v115, v116, v117, v118, v119, v121, v124, v126, v127, v130, v131, v134, v135, v138;
    void *v4, *v59;
    uint32_t v33, v128, v132, v137, v143;
    float v56, v78, v79, v84, v85, v86, v92, v93, v113, v120, v122, v123;
    struct s_143ae8a90_0 *v60;
    uint8_t v62, v63, v64, v65, v129, v133, v139, v140, v141, v145;
    v256_t v125;
    struct s_14128acf0_0 *v142;
    struct s_1405557e0_32 *v144;
    struct s_140c41920_0 *v147;
    uint32_t local_23c;
    uint8_t local_238[64];
    uint8_t local_1f8[176];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e0[18];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint128_t *)(v1 + 96);
    v3 = *(uint128_t *)(v1 + 80);
    v4 = (void *)(v1 + 112);
    v5 = *(uint128_t *)v4;
    v6 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v10), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v2), u128(0x3f800000, 0x0));
    v13 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
    v14 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
    v15 = v_fmuladd32x4(v_fneg32x4(v14), v7, v_fmul32x4(v6, v13));
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v18) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v19 = rsqrtps(v18);
        v20 = v_fmul32x4(v_fmul32x4(v19, v19), v18);
        v21 = v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(v20, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19));
    } else {
        v22 = v_fmuladd32x4(u128(0x3f800000, 0x0), v14 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v13));
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v25) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v26 = rsqrtps(v25);
            v27 = v_fmul32x4(v_fmul32x4(v26, v26), v25);
            v21 = v_fmul32x4(v22, v_fmuladd32x4(v_fmuladd32x4(v27, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26));
        } else {
            v28 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v7, v_fmul32x4(v6, 0x3f800000));
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = rsqrtps(v31);
            v21 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v31), v_fmul32x4(v28, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32)), 0x3f800000);
        }
    }
    v33 = *(uint32_u *)&g_14abbef44;
    v34 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v21, v21, 1, 2, 4, 7)), v13, v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v14));
    v35 = v_shuffle32x4(v12, v_shuffle32x4(v21, v34, 0, 5, 2, 3), 4, 5, 2, 3);
    v36 = v_shuffle32x4(v_shuffle32x4(v21, v34, 4, 5, 2, 3), v12, 0, 5, 2, 3);
    v37 = v_shuffle32x4(v36, v36, 1, 2, 4, 4);
    v38 = v_fadd32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 6), v_shuffle32x4(v35, v35, 1, 2, 4, 5));
    v39 = v_fadd32x4(v38, v_shuffle32x4(v35, v35, 0, 1, 6, 4));
    v40 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v35, v38), v39, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v41 = rsqrtps(v40);
    v42 = v_shuffle32x4(v34, v34, 1, 1, 5, 5);
    v43 = v_shuffle32x4(v12, v12, 2, 2, 6, 6);
    v44 = v_shuffle32x4(v_shuffle32x4(v34, v12, 4, 5, 2, 3), v21, 2, 0, 5, 4);
    v45 = (uint32_t)v21;
    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v47 = v_fadd32x4(v44, v37);
    v48 = v_fsub32x4(v44, v37);
    v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v50 = v_shuffle32x4(v47, v48, 4, 1, 2, 3);
    v51 = v_shuffle32x4(v47, v48, 0, 5, 2, 3);
    v52 = (uint32_t)v49;
    v53 = (uint32_t)v_fcmp_olt32x4(0, v39);
    v54 = v_select32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v49, v49, 3, 3, 7, 7), v_shuffle32x4(v48, v40, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v42, v43) & v_fcmp_olt32x4(v46, v43), v_fmul32x4(v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v47, v48, 1, 0, 6, 6), v40, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v46, v42), v_fmul32x4(v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v51, v51, 1, 2), v40, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v50, v50, 0, 2, 5, 4), v40, 4, 1, 2, 3)))));
    v55 = v_shuffle32x4(v3, v_shuffle32x4(v2, v3, 3, 0, 7, 4), 3, 3, 4, 6);
    v56 = a1->f0x48_f32;
    local_f8 = v5;
    v57 = v_fadd32x4(v55, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v58 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v56), (uint128_t)as_u32(v56), a2);
    sub_14506dc60(a1, &local_f8, v33);
    v59 = (void *)(v1 + 156);
    v60 = (struct s_143ae8a90_0 *)sub_144fbbe70(*(uint32_u *)v59);
    if (v60 == NULL) {
        v61 = 0;
    } else {
        v60 = (struct s_143ae8a90_0 *)sub_143ae8a90(v60);
        v61 = (uint32_t)(uint64_t)v60;
    }
    v62 = a1->f0xb1_8;
    a1->f0xb1_8 = 0;
    *(uint128_t *)local_238 = v54;
    *(uint128_t *)&local_238[16] = v5;
    *(uint128_t *)&local_238[32] = v57;
    v63 = v62 | (uint8_t)v61;
    v64 = v63;
    if (a1->f0xb0_8 != 1) {
        if (a1->f0xb4_8 != 1) {
            v65 = 0;
        } else {
            v66 = (uint32_t)v58;
            v67 = v_fmuladd32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 144), v5);
            *(uint128_t *)&local_1f8[160] = v5;
            v68 = v_shuffle32x4(v67, *(uint128_u *)&local_1f8[160], 0, 1, 2, 7);
            v69 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v70 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v69), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v69, v69), v68));
            v71 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v70));
            v5 = v_shuffle32x4(v_shuffle32x4(v68, v_fmuladd32x4(v_fneg32x4(v70), u128(0x4200000042000000, 0x4200000042000000), v68), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v68), 0, 1, 2, 7);
            *(uint128_t *)&local_238[16] = v5;
            v65 = 1;
        }
    } else {
        sub_144faf320(a1, local_1f8);
        if (v63 == 0) {
            if (!(as_f32((uint32_t)v58) > 0.0f)) {
                v72 = v5;
            } else {
                v72 = *(uint128_t *)&local_1f8[16];
                *(uint128_t *)&local_1f8[144] = v_sub16x8(v72, v5);
                v73 = v_shuffle32x4(v_fsub32x4(v72, v5), *(uint128_u *)&local_1f8[144], 0, 1, 2, 7);
                v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v73, v73, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v75 = v_fmuladd32x4(v_shuffle64x2(v74, v74, 1, 3), 0x4200000042000000, v73);
                v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                v78 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)));
                v79 = as_f32(rsqrtss(as_u32(v78)));
                v80 = v_fmul32x4(v57, *(uint128_u *)&local_1f8[32]);
                v81 = *(uint32_u *)&local_1f8[12];
                v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
                v83 = *(uint128_t *)local_1f8;
                v84 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v78) & as_u32(f32_fma(f32_fma(v79 * v79 * v78, -0.5f, 0.5f), v79, v79) * v78));
                v85 = a1->f0x40_f32;
                if (v84 > 0.0f) {
                    *(uint128_t *)&local_1f8[128] = v5;
                    v86 = v85 * as_f32((uint32_t)v58) / v84;
                    v87 = (uint32_t)~(int32_t)-(int32_t)(v86 < 0.0f) & as_u32(f32_min_x86(1.0f, v86));
                    v88 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v75, v5), *(uint128_u *)&local_1f8[128], 0, 1, 2, 7);
                    v89 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v90 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v89), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v89, v89), v88));
                    v91 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v90));
                    v72 = v_shuffle32x4(v_shuffle32x4(v88, v_fmuladd32x4(v_fneg32x4(v90), u128(0x4200000042000000, 0x4200000042000000), v88), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v88), 0, 1, 2, 7);
                }
                *(uint128_t *)&local_238[16] = v72;
                v92 = a1->f0x44_f32;
                v93 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v92 != 3.4028235e38f), (uint128_t)as_u32(v92), (uint128_t)as_u32(v85))) * as_f32((uint32_t)v58);
                if (!(3.1415927f > v93)) {
                    *(uint128_t *)local_238 = v83;
                } else {
                    v94 = v_fadd32x4(v83, v83);
                    v95 = v_shuffle32x4(v83, v83, 1, 2, 4, 7);
                    *(uint128_t *)&local_238[48] = v82;
                    *(uint128_t *)&local_1f8[64] = v80;
                    local_23c = as_u32(v93);
                    v96 = v_fadd32x4(v54, v54);
                    v97 = v_shuffle32x4(v83, v83, 2, 0, 5, 7);
                    *(uint128_t *)&local_1f8[80] = v83;
                    v98 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
                    v99 = v_shuffle32x4(v94, v94, 1, 2, 4, 7);
                    v100 = v_fneg32x4(v_shuffle32x4(v94, v94, 2, 0, 5, 7));
                    v101 = v_fmuladd32x4(v100, *(uint128_u *)&local_238[48], v_fmul32x4(v94, v95));
                    v102 = v_shuffle32x4(v54, v54, 3, 3, 7, 7);
                    v103 = v_shuffle32x4(v96, v96, 1, 2, 4, 7);
                    v104 = v_fmuladd32x4(v97, v94, v_fmul32x4(v99, v82));
                    v105 = v_shuffle32x4(v96, v96, 2, 0, 5, 7);
                    v106 = v_fmuladd32x4(v100, v97, v_fneg32x4(v_fmuladd32x4(v95, v99, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v107 = v_shuffle32x4(v54, v54, 2, 0, 5, 7);
                    v108 = v_fmuladd32x4(v107, v96, v_fmul32x4(v103, v102));
                    v109 = v_fmuladd32x4(v_fneg32x4(v102), v105, v_fmul32x4(v96, v98));
                    v110 = v_fmuladd32x4(v_fneg32x4(v105), v107, v_fneg32x4(v_fmuladd32x4(v98, v103, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v111 = *(uint128_t *)&local_1f8[64];
                    *(uint128_t *)&local_1f8[48] = v_shuffle32x4(v106, v104, 0, 5, 2, 3);
                    v112 = v_shuffle32x4(v101, *(uint128_u *)&local_1f8[48], 4, 5, 2, 3);
                    *(uint128_t *)&local_238[48] = v_shuffle32x4(v101, v106, 0, 5, 2, 3);
                    v113 = as_f32(local_23c);
                    v114 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v111, v112), v_shuffle32x4(v109, v_shuffle32x4(v110, v108, 0, 5, 2, 3), 4, 5, 2, 3)), 0, 0, 1, 2, 7);
                    v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                    v116 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v111, v_shuffle32x4(v106, v_shuffle32x4(v104, v101, 0, 5, 2, 3), 4, 5, 2, 3)), v_shuffle32x4(v110, v_shuffle32x4(v108, v109, 0, 5, 2, 3), 4, 5, 2, 3)), 0, 0, 1, 2, 7);
                    v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                    v118 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v108, v_shuffle32x4(v109, v110, 0, 5, 2, 3), 4, 5, 2, 3), v_fmul32x4(v111, v_shuffle32x4(v104, *(uint128_u *)&local_238[48], 4, 5, 2, 3))), 0, 0, 1, 2, 7);
                    v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
                    v120 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7)));
                    if (!(as_f32(as_u32(v120 + -3.0f) & 0x7fffffff) > 1.1920929e-7f)) {
                        v121 = *(uint128_t *)&local_1f8[80];
                        *(uint128_t *)local_238 = v121;
                    } else {
                        v122 = f32_fma(v120, 0.5f, -0.5f);
                        v123 = v113 / as_f32((uint32_t)as_u128(acosf(v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(v122 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f7fffef, as_u32(f32_min_x86(0.999999f, v122)), 0, 32)))));
                        local_108 = v54;
                        local_128 = v54;
                        v124 = (uint32_t)~(int32_t)-(int32_t)(v123 < 0.0f) & as_u32(f32_min_x86(1.0f, v123));
                        local_118 = *(uint128_t *)local_1f8;
                        local_138 = v_shuffle32x4(v124, v124, 0, 0, 0, 0);
                        sub_141530fd0(local_238, &local_138, &local_128, &local_118, &local_108);
                        a4 = (uint64_t)&local_118;
                    }
                }
            }
        } else {
            v125 = *(v256_u *)local_1f8;
            *(v256_u *)&local_238[16] = *(v256_u *)&local_1f8[16];
            *(v256_u *)local_238 = v125;
            v72 = *(uint128_t *)&local_238[16];
        }
        v65 = 1;
        *(uint128_t *)&local_1f8[112] = v_sub16x8(v5, v72);
        v126 = v_shuffle32x4(v_fsub32x4(v5, v72), *(uint128_u *)&local_1f8[112], 0, 1, 2, 7);
        v127 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v126, v126, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v128 = movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_shuffle64x2(v127, v127, 1, 3), 0x4200000042000000, v126) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)));
        v129 = ~(uint8_t)v128;
        v60 = (struct s_143ae8a90_0 *)(((uint64_t)v128 & 0xffffffffffffff00) | v129);
        if ((v129 & 7) != 0) {
            v5 = v72;
        } else {
            v130 = *(uint128_t *)local_238;
            if ((~(v_fcmp_ole32x4(v_fadd32x4(v54, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v130) & v_fcmp_ole32x4(v130, v_fadd32x4(v54, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & v_eq32x4(v130, v130)) != 0) {
                v5 = v72;
            } else {
                v131 = *(uint128_t *)&local_238[32];
                v132 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v55, u128(0x3f7fff583f7fff58, 0x3f7fff583f7fff58)), v131) & v_fcmp_ole32x4(v131, v_fadd32x4(v55, u128(0x3f8000543f800054, 0x3f8000543f800054))));
                v133 = ~(uint8_t)v132;
                v5 = v72;
                v60 = (struct s_143ae8a90_0 *)(((uint64_t)v132 & 0xffffffffffffff00) | v133);
                v65 = (v133 & 7) != 0;
            }
        }
    }
    if (a1->f0xb2_8 == 0 && a1->f0xb3_8 == 0) {
        v134 = *(uint128_t *)v4;
        *(uint128_t *)&local_1f8[96] = v_sub16x8(v5, v134);
        v135 = v_shuffle32x4(v_fsub32x4(v5, v134), *(uint128_u *)&local_1f8[96], 0, 1, 2, 7);
        v136 = a1->f0x8_64;
        v137 = a1->f0x50_32;
        v138 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v135, v135, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_148 = v_fmuladd32x4(v_shuffle64x2(v138, v138, 1, 3), 0x4200000042000000, v135);
        v60 = (struct s_143ae8a90_0 *)sub_14509be90(v136, v137, &local_148, v58);
        v64 = v63 | (uint8_t)(uint64_t)v60;
        a4 = __clobbered_r9;
    }
    v139 = *(uint8_t *)(v1 + 48);
    if (v139 != 4) {
        v140 = v64;
    } else {
        v141 = (uint8_t)v61 & v64;
        v140 = *(uint16_u *)(v1 + 192) == 12 ? (uint32_t)v141 : (*(uint16_u *)(v1 + 194) == 12 ? (uint32_t)v141 : (uint32_t)v64);
        v61 = (v61 & 0xffffffffffffff00) | v141;
    }
    if ((v140 & 1) != 0) {
        v142 = (struct s_14128acf0_0 *)sub_144e29d40(*(uint32_u *)v59);
        if (v142 != NULL) {
            sub_14128acf0(v142, 1);
        }
        v143 = (v61 & 0xffffffffffffff00) | 1;
    } else {
        if (a1->f0xc8_8 == 1) {
            v144 = *(ptr_u *)(v1 + 56);
            if (v144 == NULL) goto L_b42;
            if ((v144->f0x1d_8 & 2) == 0) goto L_b42;
            v145 = v139 == 2;
            if (a1->f0xcb_8 != 0) {
                v146 = ((uint64_t)v60 & 0xffffffffffffff00) | 1;
            } else {
                v147 = (struct s_140c41920_0 *)sub_144e63d10(*(uint32_u *)v59);
                if (v147 == NULL) {
                    v146 = 0;
                } else {
                    v146 = sub_140c41920(v147, v144, 2, (a4 & 0xffffffffffffff00) | 1);
                }
            }
            *(ptr_u *)local_e0 = a1;
            *(uint64_u *)&local_e0[8] = v1;
            *(uint8_t *)&local_e0[16] = v146;
            *(ptr_u *)local_1f8 = local_e0;
            *(ptr_u *)&local_1f8[8] = (void *)sub_1440d4a10;
            *(uint8_t *)&local_e0[17] = v145;
            *(ptr_u *)&local_1f8[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_1f8[24] = (void *)sub_140004380;
            sub_1402e5b80(6, local_1f8);
            goto L_b42;
        }
        v143 = 0;
    }
    sub_1455c97e0(a1, local_238);
    sub_1440d4a60(a1, v58, local_238, v143, v65);
L_b42:
    a1->f0xc8_8 = 0;
    sub_1455932e0(a1->f0x8_64, a1->f0xc7_8);
    return;
}
