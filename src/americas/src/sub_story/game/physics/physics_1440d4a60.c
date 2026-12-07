#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1440d4a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/peds/peds_1400f18a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_140375780.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdda10.h"
#include "americas/src/sub_story/game/peds/peds_1413aa220.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbac40.h"
#include "americas/src/sub_story/game/vfx/vfx_142094400.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/peds/peds_143d683c0.h"
#include "americas/src/sub_story/game/peds/peds_1440d5d00.h"
#include "americas/src/sub_story/game/physics/physics_144446b90.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/system/system_144de6250.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/camera/camera_144e741d0.h"
#include "americas/src/sub_story/game/camera/camera_144e74220.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/task/ai_144fe33d0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/animation/animation_144ff8b20.h"
#include "americas/src/sub_story/game/renderer/renderer_145016240.h"
#include "americas/src/sub_story/game/system/system_14501f900.h"
#include "americas/src/sub_story/game/peds/peds_14506d5f0.h"
#include "americas/src/sub_story/game/stats/stats_1450a04c0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/task/ai_145221f40.h"
#include "americas/src/sub_story/game/physics/physics_145e51360.h"

void sub_1440d4a60(struct s_1440d4a60_0 *a1, uint128_t a2, uint64_t a3, uint32_t a4, uint8_t a5)
{
    void *v1, *v61;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112,
        v113, v114, v115;
    bool v51;
    uint64_t v52, v59, v60, v118;
    struct s_1440d4a60_32 *v53;
    uint8_t v54, v55, v63, v65, v67, v116;
    struct s_1440d4a60_33 *v56;
    v256_t v57, v58, v122, v123, v125;
    struct s_1440d4a60_34 *v62;
    struct s_1440d4a60_35 *v64;
    uint32_t v66, v117, v119, v120, v121;
    struct s_1440d4a60_37 *v124;
    uint8_t local_1c8[32];
    uint8_t local_1a8[65];
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[48];
    uint8_t local_108[48];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint128_t *)(v1 + 96);
    v3 = *(uint128_t *)(v1 + 80);
    v4 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v5 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v2), u128(0x3f800000, 0x0));
    v11 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v12 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v13 = v_fmuladd32x4(v_fneg32x4(v12), v5, v_fmul32x4(v4, v11));
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v16) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v17 = rsqrtps(v16);
        v18 = v_fmul32x4(v_fmul32x4(v17, v17), v16);
        v19 = v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(v18, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
    } else {
        v20 = v_fmuladd32x4(u128(0x3f800000, 0x0), v12 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v11));
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v23) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v24 = rsqrtps(v23);
            v25 = v_fmul32x4(v_fmul32x4(v24, v24), v23);
            v19 = v_fmul32x4(v20, v_fmuladd32x4(v_fmuladd32x4(v25, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24));
        } else {
            v26 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v5, v_fmul32x4(v4, 0x3f800000));
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = rsqrtps(v29);
            v19 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v29), v_fmul32x4(v26, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30)), 0x3f800000);
        }
    }
    v31 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v19, v19, 1, 2, 4, 7)), v11, v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v12));
    v32 = v_shuffle32x4(v10, v_shuffle32x4(v19, v31, 0, 5, 2, 3), 4, 5, 2, 3);
    v33 = v_shuffle32x4(v_shuffle32x4(v19, v31, 4, 5, 2, 3), v10, 0, 5, 2, 3);
    v34 = v_shuffle32x4(v33, v33, 1, 2, 4, 4);
    v35 = v_fadd32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 6), v_shuffle32x4(v32, v32, 1, 2, 4, 5));
    v36 = v_fadd32x4(v35, v_shuffle32x4(v32, v32, 0, 1, 6, 4));
    v37 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v32, v35), v36, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v38 = rsqrtps(v37);
    v39 = v_shuffle32x4(v31, v31, 1, 1, 5, 5);
    v40 = v_shuffle32x4(v10, v10, 2, 2, 6, 6);
    v41 = v_shuffle32x4(v_shuffle32x4(v31, v10, 4, 5, 2, 3), v19, 2, 0, 5, 4);
    v42 = (uint32_t)v19;
    v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    v44 = v_fadd32x4(v41, v34);
    v45 = v_fsub32x4(v41, v34);
    v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v47 = v_shuffle32x4(v44, v45, 4, 1, 2, 3);
    v48 = v_shuffle32x4(v44, v45, 0, 5, 2, 3);
    v49 = (uint32_t)v46;
    v50 = (uint32_t)v_fcmp_olt32x4(0, v36);
    *(uint128_t *)local_138 = v_select32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v46, v46, 3, 3, 7, 7), v_shuffle32x4(v45, v37, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v39, v40) & v_fcmp_olt32x4(v43, v40), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v44, v45, 1, 0, 6, 6), v37, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v43, v39), v_fmul32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v48, v48, 1, 2), v37, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v47, v47, 0, 2, 5, 4), v37, 4, 1, 2, 3)))));
    *(uint128_t *)&local_138[32] = v_fadd32x4(v_shuffle32x4(v3, v_shuffle32x4(v2, v3, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)&local_138[16] = *(uint128_t *)(v1 + 112);
    v51 = (uint8_t)a4 != 0;
    v52 = v51 ? a3 : (uint64_t)local_138;
    v53 = (struct s_1440d4a60_32 *)sub_144f515e0(v1);
    v54 = v53 != v1;
    v55 = v54;
    if (a1->f0xd0_8 == 1) {
        v56 = (struct s_1440d4a60_33 *)sub_144de6250(*(uint32_u *)(v1 + 156));
        if (v56 != NULL) {
            v55 = ((v56->f0x10_64 == 0) & (v56->f0x14c_8 != 0)) | v54;
        }
    }
    if (a5 == 0) {
        if (v55 != 0) goto L_b42;
        sub_14506dc30(a1, v52);
    } else {
        sub_14506dc30(a1, v52);
        if (v55 != 0) {
            if ((uint8_t)sub_144efcdd0(v53->f0x9c_32) == 0) {
                sub_140bdda10(a1, v1, a3, 0, (uint8_t)a4);
                goto L_b42;
            }
            *(ptr_u *)local_1a8 = v1;
            v57 = *(v256_u *)a3;
            v58 = *(v256_u *)(a3 + 16);
            *(ptr_u *)local_1c8 = local_1a8;
            *(ptr_u *)&local_1c8[16] = (void *)sub_1424eb140;
            *(ptr_u *)&local_1c8[8] = (void *)sub_1440d5500;
            *(v256_u *)&local_1a8[16] = v57;
            *(v256_u *)&local_1a8[32] = v58;
            *(uint8_t *)&local_1a8[64] = a4;
            v59 = (uint64_t)sub_140004380;
            v60 = (uint64_t)local_1c8;
            goto L_b41;
        }
    }
    v61 = v1 + 156;
    v62 = (struct s_1440d4a60_34 *)sub_144da0df0(*(uint32_u *)v61);
    if (__builtin_expect(!!(v62 == NULL || (v62->f0x28_8 & 4) == 0), 1)) {
        v63 = (uint8_t)a4 | a5;
        sub_14506dc10(a1->f0x8_64, a1->f0xb5_8, local_1a8, a3);
        VCALL(v1, 46)(v1, local_1a8, v63, 0, (uint8_t)a4);
    }
    v64 = *(ptr_u *)(v1 + 56);
    if (v64 != NULL) {
        if (v64->f0x10_32 != 0) {
            v65 = a1->f0xc2_8;
            v66 = a1->f0xc3_8;
            *(uint8_t *)local_1c8 = 1;
            *(uint8_t *)&local_1c8[1] = a1->f0xbd_8;
            *(uint8_t *)&local_1c8[2] = v51 ? 1 : (a5 != 0 ? 1 : ((v65 & 1) != 0 ? 1 : v66));
            sub_1450a04c0(v64, local_1c8);
            v67 = v64->f0x1a_8;
            if ((uint8_t)a4 == 0) {
                if ((v67 & 0x20) != 0) {
                    v68 = *(uint128_t *)a3;
                    v69 = *(uint32_u *)(a3 + 12);
                    v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
                    v71 = v_fadd32x4(v68, v68);
                    v72 = v_shuffle32x4(v68, v68, 1, 2, 4, 7);
                    v73 = v_shuffle32x4(v68, v68, 2, 0, 5, 7);
                    v74 = v_shuffle32x4(v71, v71, 1, 2, 4, 7);
                    v75 = v_shuffle32x4(v71, v71, 2, 0, 5, 7);
                    v76 = v_fmuladd32x4(v73, v71, v_fmul32x4(v74, v70));
                    v77 = v_fmuladd32x4(v_fneg32x4(v70), v75, v_fmul32x4(v72, v71));
                    v78 = v_fmuladd32x4(v_fneg32x4(v75), v73, v_fneg32x4(v_fmuladd32x4(v72, v74, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    *(uint128_t *)local_1a8 = v_shuffle32x4(v77, v_shuffle32x4(v78, v76, 0, 5, 2, 3), 4, 5, 2, 3);
                    v79 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)(a3 + 32));
                    *(uint128_t *)&local_1a8[16] = v_shuffle32x4(v_shuffle32x4(v76, v_shuffle32x4(v77, v78, 0, 5, 2, 3), 4, 5, 2, 3), v79, 0, 1, 2, 4);
                    *(uint128_t *)&local_1a8[32] = v_shuffle32x4(v_shuffle32x4(v78, v_shuffle32x4(v76, v77, 0, 5, 2, 3), 4, 5, 2, 3), v79, 0, 1, 2, 6);
                    *(uint128_t *)&local_1a8[48] = *(uint128_t *)(a3 + 16);
                    sub_141bbac40(v64, local_1a8, 0, a2);
                } else {
                    v80 = *(uint128_t *)a3;
                    v81 = *(uint32_u *)(a3 + 12);
                    v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
                    v83 = v_fadd32x4(v80, v80);
                    v84 = v_shuffle32x4(v80, v80, 1, 2, 4, 7);
                    v85 = v_shuffle32x4(v80, v80, 2, 0, 5, 7);
                    v86 = v_shuffle32x4(v83, v83, 1, 2, 4, 7);
                    v87 = v_shuffle32x4(v83, v83, 2, 0, 5, 7);
                    v88 = v_fmuladd32x4(v85, v83, v_fmul32x4(v86, v82));
                    v89 = v_fmuladd32x4(v_fneg32x4(v82), v87, v_fmul32x4(v84, v83));
                    v90 = v_fmuladd32x4(v_fneg32x4(v87), v85, v_fneg32x4(v_fmuladd32x4(v84, v86, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    *(uint128_t *)local_1a8 = v_shuffle32x4(v89, v_shuffle32x4(v90, v88, 0, 5, 2, 3), 4, 5, 2, 3);
                    v91 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)(a3 + 32));
                    *(uint128_t *)&local_1a8[16] = v_shuffle32x4(v_shuffle32x4(v88, v_shuffle32x4(v89, v90, 0, 5, 2, 3), 4, 5, 2, 3), v91, 0, 1, 2, 4);
                    *(uint128_t *)&local_1a8[32] = v_shuffle32x4(v_shuffle32x4(v90, v_shuffle32x4(v88, v89, 0, 5, 2, 3), 4, 5, 2, 3), v91, 0, 1, 2, 6);
                    *(uint128_t *)&local_1a8[48] = *(uint128_t *)(a3 + 16);
                    sub_145221f40(v64, local_1a8, 0, a2, 1);
                }
                if (a1->f0xc4_8 == 1) {
                    local_148 = *(uint128_t *)((void *)a1 + 160);
                    local_158 = *(uint128_t *)((void *)a1 + 144);
                    sub_14444d360(v64->f0x28_64, &local_158, &local_148);
                    a1->f0xc4_8 = 0;
                }
            } else if ((v67 & 0x20) != 0) {
                v92 = *(uint128_t *)a3;
                v93 = *(uint32_u *)(a3 + 12);
                v94 = v_shuffle32x4(v93, v93, 0, 0, 0, 0);
                v95 = v_fadd32x4(v92, v92);
                v96 = v_shuffle32x4(v92, v92, 1, 2, 4, 7);
                v97 = v_shuffle32x4(v92, v92, 2, 0, 5, 7);
                v98 = v_shuffle32x4(v95, v95, 1, 2, 4, 7);
                v99 = v_shuffle32x4(v95, v95, 2, 0, 5, 7);
                v100 = v_fmuladd32x4(v97, v95, v_fmul32x4(v98, v94));
                v101 = v_fmuladd32x4(v_fneg32x4(v94), v99, v_fmul32x4(v96, v95));
                v102 = v_fmuladd32x4(v_fneg32x4(v99), v97, v_fneg32x4(v_fmuladd32x4(v96, v98, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                *(uint128_t *)local_1a8 = v_shuffle32x4(v101, v_shuffle32x4(v102, v100, 0, 5, 2, 3), 4, 5, 2, 3);
                v103 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)(a3 + 32));
                *(uint128_t *)&local_1a8[16] = v_shuffle32x4(v_shuffle32x4(v100, v_shuffle32x4(v101, v102, 0, 5, 2, 3), 4, 5, 2, 3), v103, 0, 1, 2, 4);
                *(uint128_t *)&local_1a8[32] = v_shuffle32x4(v_shuffle32x4(v102, v_shuffle32x4(v100, v101, 0, 5, 2, 3), 4, 5, 2, 3), v103, 0, 1, 2, 6);
                *(uint128_t *)&local_1a8[48] = *(uint128_t *)(a3 + 16);
                sub_145e51360(v64, local_1a8);
            } else {
                v104 = *(uint128_t *)a3;
                v105 = *(uint32_u *)(a3 + 12);
                v106 = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
                v107 = v_fadd32x4(v104, v104);
                v108 = v_shuffle32x4(v104, v104, 1, 2, 4, 7);
                v109 = v_shuffle32x4(v104, v104, 2, 0, 5, 7);
                v110 = v_shuffle32x4(v107, v107, 1, 2, 4, 7);
                v111 = v_shuffle32x4(v107, v107, 2, 0, 5, 7);
                v112 = v_fmuladd32x4(v109, v107, v_fmul32x4(v110, v106));
                v113 = v_fmuladd32x4(v_fneg32x4(v106), v111, v_fmul32x4(v108, v107));
                v114 = v_fmuladd32x4(v_fneg32x4(v111), v109, v_fneg32x4(v_fmuladd32x4(v108, v110, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                *(uint128_t *)local_1a8 = v_shuffle32x4(v113, v_shuffle32x4(v114, v112, 0, 5, 2, 3), 4, 5, 2, 3);
                v115 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)(a3 + 32));
                *(uint128_t *)&local_1a8[16] = v_shuffle32x4(v_shuffle32x4(v112, v_shuffle32x4(v113, v114, 0, 5, 2, 3), 4, 5, 2, 3), v115, 0, 1, 2, 4);
                *(uint128_t *)&local_1a8[32] = v_shuffle32x4(v_shuffle32x4(v114, v_shuffle32x4(v112, v113, 0, 5, 2, 3), 4, 5, 2, 3), v115, 0, 1, 2, 6);
                *(uint128_t *)&local_1a8[48] = *(uint128_t *)(a3 + 16);
                sub_140375780(v64, local_1a8);
            }
            v116 = *(uint8_t *)(v1 + 48);
            if ((uint8_t)sub_144dd12a0(v116, *(uint32_u *)v61, local_1a8) != 0) {
                v117 = *(uint32_u *)local_1a8;
                v118 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v116 << 3)) + 16) + ((uint64_t)(v117 >> 5) << 2);
                v119 = atomic_or32(v118, (uint32_t)1 << ((uint8_t)v117 & 0x1f));
            }
        }
    }
    if (*(uint8_t *)(v1 + 48) == 2) {
        v120 = *(uint32_u *)v61;
        if ((uint8_t)a4 == 0) {
            v121 = v120;
        } else {
            if ((uint8_t)sub_145016250(v120) == 0) {
                v121 = v120;
            } else {
                v122 = *(v256_u *)local_138;
                v123 = *(v256_u *)&local_138[16];
                *(ptr_u *)local_1c8 = local_1a8;
                *(ptr_u *)&local_1c8[8] = (void *)sub_1440d5540;
                *(ptr_u *)local_1a8 = v1;
                *(ptr_u *)&local_1c8[16] = (void *)sub_14226c570;
                *(ptr_u *)&local_1c8[24] = (void *)sub_140004380;
                *(v256_u *)&local_1a8[16] = v122;
                *(v256_u *)&local_1a8[32] = v123;
                sub_1402e5b80(6, local_1c8);
                v121 = *(uint32_u *)v61;
            }
            v124 = (struct s_1440d4a60_37 *)sub_144e72cf0(v121);
            if (v124 != NULL) {
                if ((uint8_t)sub_144ff8b20(v124->f0x9c_32) != 0) {
                    *(ptr_u *)local_1a8 = local_1c8;
                    *(ptr_u *)local_1c8 = v124;
                    *(ptr_u *)&local_1a8[8] = (void *)sub_1440d5660;
                    *(ptr_u *)&local_1a8[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_1a8[24] = (void *)sub_140004380;
                    sub_1402e5b80(6, local_1a8);
                    v121 = *(uint32_u *)v61;
                }
            }
        }
        if ((uint8_t)sub_144fe33d0(v121) == 0) goto L_b42;
        *(ptr_u *)local_1a8 = local_1c8;
        *(ptr_u *)local_1c8 = v1;
        *(ptr_u *)&local_1a8[8] = (void *)sub_1440d56a0;
        *(ptr_u *)&local_1a8[16] = (void *)sub_1401167b0;
        v59 = (uint64_t)sub_140004380;
        v60 = (uint64_t)local_1a8;
    L_b41:
        *(uint64_u *)(v60 + 24) = v59;
        sub_1402e5b80(6, v60);
    }
L_b42:
    if (a1->f0xb7_8 != 0) {
        a1->f0xc3_8 = 0;
        return;
    }
    if (a1->f0xb6_8 == 1) {
        v125 = *(v256_u *)v52;
        *(v256_u *)&local_108[16] = *(v256_u *)(v52 + 16);
        *(v256_u *)local_108 = v125;
        sub_1440d56d0(a1->f0x8_64, a1->f0xc1_8, local_108, a3, (uint8_t)a4, (uint32_t)a2);
    }
    if (v55 != 0) {
        a1->f0xc3_8 = 0;
        return;
    }
    if (!(a1->f0x48_f32 > 0.0f)) {
        if (a1->f0x1c0_32 == 0) {
            a1->f0xc3_8 = 0;
            return;
        }
        if (a1->f0x18c_32 != *(uint32_u *)&g_14abbef44) {
            a1->f0xc3_8 = 0;
            return;
        }
    }
    sub_1413aa220(a1, v52, a3, (uint8_t)a4);
    a1->f0xc3_8 = 0;
    return;
}

uint64_t sub_1440d5500(struct s_1440d5500_0 *a1)
{
    struct s_1440d5500_32 *v1;
    struct s_140bdda10_0 *v2;

    v1 = (struct s_1440d5500_32 *)a1->f0x0_64;
    v2 = (struct s_140bdda10_0 *)sub_144faf160(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        v2 = (struct s_140bdda10_0 *)sub_140bdda10(v2, v1, (void *)a1 + 16, 0, a1->f0x40_8);
    }
    return (uint64_t)v2;
}

void sub_1440d5540(struct s_1440d5540_0 *a1)
{
    struct s_142094400_0 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint8_t local_78[64];

    v1 = (struct s_142094400_0 *)sub_14518cf60(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 != NULL) {
        v2 = *(uint128_t *)((void *)a1 + 16);
        v3 = a1->f0x1c_32;
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = *(uint128_t *)((void *)a1 + 48);
        v6 = v_fadd32x4(v2, v2);
        v7 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v8 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
        v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v11 = v_fmuladd32x4(v8, v6, v_fmul32x4(v9, v4));
        v12 = v_fmuladd32x4(v_fneg32x4(v4), v10, v_fmul32x4(v7, v6));
        v13 = v_fmuladd32x4(v_fneg32x4(v10), v8, v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_78 = v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v13, v11, 0, 5, 2, 3), 4, 5, 2, 3), v5);
        *(uint128_t *)&local_78[16] = v_fmul32x4(v_shuffle32x4(v11, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3), v5);
        *(uint128_t *)&local_78[32] = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3), v5);
        v14 = *(uint128_t *)((void *)a1 + 32);
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_78[48] = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
        sub_142094400(v1, local_78);
    }
    return;
}

uint64_t sub_1440d5660(void *a1)
{
    struct s_1440d5660_33 *v1;

    v1 = (struct s_1440d5660_33 *)sub_144e4f2e0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_143d683c0)(v1->f0x88_64, v1->f0x121_8);
}

struct s_14501f900_0 *sub_1440d56a0(void *a1)
{
    struct s_14501f900_0 *v1;

    v1 = (struct s_14501f900_0 *)sub_144db7a10(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return sub_14501f900(v1);
}

void sub_1440d56d0(uint64_t a1, uint8_t a2, struct s_1440d56d0_2 *a3, struct s_1440d56d0_3 *a4, uint8_t a5, uint32_t a6)
{
    uint64_t v1;
    void *v2, *v5, *v11;
    uint8_t v3, v4, v6, v15;
    uint128_t v7, v8, v9, v10, v12, v13, v14, v16, v17, v18, v20, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v66, v67;
    uint32_t v19;
    v256_t v21;
    struct s_144e40a00_0 *v65;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[64];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)(v1 + 56);
    if (v2 == NULL) {
        v3 = 1;
        v4 = 0;
    } else {
        v3 = (*(uint8_t *)(v2 + 29) & 2) == 0;
        v4 = (*(uint8_t *)(v2 + 26) & 0x20) >> 5;
    }
    if ((a2 & 1) == 0) {
        return;
    }
    v5 = (void *)(v1 + 156);
    if ((v3 | v4 | ((uint8_t)sub_144e67180(*(uint32_u *)v5) ^ 1)) != 0) {
        return;
    }
    v6 = a5;
    v7 = a6;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = rcpps(v8);
    v10 = v_fcmp_une32x4(v8, v8 ^ u128(0x8000000080000000, 0x8000000080000000));
    v11 = (void *)a3 + 16;
    v12 = *(uint128_t *)v11;
    local_1c8 = v12;
    v13 = v_shuffle32x4(v12, local_1c8, 0, 1, 2, 7);
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd))) & 7) != 0) {
        v15 = 0;
    } else {
        v16 = *(uint128_t *)a3;
        v17 = v_fcmp_ole32x4(v_fadd32x4(v16, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x3f80000000000000, 0x0));
        if ((~(v17 & v_fcmp_ole32x4(u128(0x3f80000000000000, 0x0), v_fadd32x4(v16, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & v_eq32x4(v17, v17)) != 0) {
            v15 = 0;
        } else {
            v18 = *(uint128_t *)((void *)a3 + 32);
            v19 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v18, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v18, u128(0x358637bd358637bd, 0x358637bd358637bd))));
            v15 = (~(uint8_t)v19 & 7) == 0;
        }
    }
    v20 = v10 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9);
    if ((v15 | v6) == 1) {
        v21 = *(v256_u *)a4;
        *(v256_u *)v11 = *(v256_u *)((void *)a4 + 16);
        *(v256_u *)a3 = v21;
        v12 = *(uint128_t *)v11;
    }
    v22 = *(uint128_t *)a4;
    v23 = a4->f0xc_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = *(uint128_t *)((void *)a4 + 32);
    v26 = *(uint128_t *)((void *)a4 + 16);
    local_1b8 = v20;
    v27 = v_fadd32x4(v22, v22);
    v28 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
    v29 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
    v30 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
    v31 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
    v32 = v_fmuladd32x4(v29, v27, v_fmul32x4(v30, v24));
    v33 = v_fmuladd32x4(v_fneg32x4(v24), v31, v_fmul32x4(v28, v27));
    v34 = v_fmuladd32x4(v_fneg32x4(v31), v29, v_fneg32x4(v_fmuladd32x4(v28, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v36 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v35, v35, 1, 3), v26);
    v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v38 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v37, v37, 1, 3), v12);
    local_198 = v38;
    local_1a8 = v36;
    sub_144e741d0(&local_108, &local_198, &local_1a8, &local_1b8);
    v39 = local_108;
    v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x45c8000045c80000, 0x45c8000045c80000), v42) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v43 = rsqrtps(v42);
        v44 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v42);
        v45 = rcpps(v44);
        v39 = v_fmul32x4(v_fmul32x4(v39, u128(0xc2a00000c2a00000, 0xc2a00000c2a00000)), v_fmuladd32x4(v_fmuladd32x4(v45, v44, u128(0xbf800000bf800000, 0xbf800000bf800000)), v45, v_fneg32x4(v45)));
    }
    *(uint128_t *)local_168 = v_fmul32x4(v_shuffle32x4(v33, v_shuffle32x4(v34, v32, 0, 5, 2, 3), 4, 5, 2, 3), v25);
    *(uint128_t *)&local_168[16] = v_fmul32x4(v_shuffle32x4(v32, v_shuffle32x4(v33, v34, 0, 5, 2, 3), 4, 5, 2, 3), v25);
    *(uint128_t *)&local_168[32] = v_fmul32x4(v_shuffle32x4(v34, v_shuffle32x4(v32, v33, 0, 5, 2, 3), 4, 5, 2, 3), v25);
    local_128 = v20;
    *(uint128_t *)&local_168[48] = v36;
    v46 = *(uint128_t *)a3;
    v47 = a3->f0xc_32;
    v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
    v49 = *(uint128_t *)((void *)a3 + 32);
    v50 = v_fadd32x4(v46, v46);
    v51 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
    v52 = v_shuffle32x4(v46, v46, 2, 0, 5, 7);
    v53 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
    v54 = v_shuffle32x4(v50, v50, 2, 0, 5, 7);
    v55 = v_fmuladd32x4(v52, v50, v_fmul32x4(v53, v48));
    v56 = v_fmuladd32x4(v_fneg32x4(v48), v54, v_fmul32x4(v51, v50));
    v57 = v_fmuladd32x4(v_fneg32x4(v54), v52, v_fneg32x4(v_fmuladd32x4(v51, v53, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_f8 = v_fmul32x4(v_shuffle32x4(v56, v_shuffle32x4(v57, v55, 0, 5, 2, 3), 4, 5, 2, 3), v49);
    *(uint128_t *)&local_f8[16] = v_fmul32x4(v_shuffle32x4(v55, v_shuffle32x4(v56, v57, 0, 5, 2, 3), 4, 5, 2, 3), v49);
    *(uint128_t *)&local_f8[32] = v_fmul32x4(v_shuffle32x4(v57, v_shuffle32x4(v55, v56, 0, 5, 2, 3), 4, 5, 2, 3), v49);
    *(uint128_t *)&local_f8[48] = v38;
    sub_144e74220(&local_118, local_f8, local_168, &local_128);
    v58 = local_118;
    v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x421de9e7421de9e7, 0x421de9e7421de9e7), v61) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v62 = rsqrtps(v61);
        v63 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v61) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v61);
        v64 = rcpps(v63);
        v58 = v_fmul32x4(v_fmul32x4(v58, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)), v_fmuladd32x4(v_fmuladd32x4(v64, v63, u128(0xbf800000bf800000, 0xbf800000bf800000)), v64, v_fneg32x4(v64)));
    }
    v65 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)v5);
    if (v65 == NULL) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v39, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v39))) & 7) == 0) {
        sub_144e40a00(v65, &local_178);
        v66 = local_178;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v66, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v66))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v58, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v58, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) {
                sub_144fe4920(v65, &local_188);
                v67 = local_188;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v67, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v67))) & 7) == 0) {
                    return;
                }
            }
        }
    }
    *(uint64_u *)local_168 = v1;
    *(uint128_t *)&local_168[16] = v39;
    *(uint128_t *)&local_168[32] = v58;
    *(ptr_u *)local_f8 = local_168;
    *(ptr_u *)&local_f8[8] = (void *)sub_1440d5d00;
    *(ptr_u *)&local_f8[16] = (void *)sub_1405591b0;
    *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_f8);
    return;
}
