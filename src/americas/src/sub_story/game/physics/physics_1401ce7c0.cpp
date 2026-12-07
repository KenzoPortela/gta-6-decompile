#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140019b90.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cac0.h"
#include "americas/src/sub_story/game/scene/scene_14003a4c0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/camera/camera_1400be6e0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/system/system_14011f550.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#include "americas/src/sub_story/game/physics/physics_140167e60.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cdb30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ce1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ce240.h"
#include "americas/src/sub_story/game/system/system_1401ce310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/physics/physics_1406b03a0.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14082a7a0.h"
#include "americas/src/sub_story/game/physics/UNNAMED.h"
#include "americas/src/sub_story/game/scene/scene_140a7a9a0.h"
#include "americas/src/sub_story/game/vfx/vfx_140ed3140.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef42f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef4340.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03010.h"
#include "americas/src/sub_story/game/peds/peds_140fd44a0.h"
#include "americas/src/sub_story/game/physics/physics_141052e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1410770d0.h"
#include "americas/src/sub_story/game/audio/audio_14129ffd0.h"
#include "americas/src/sub_story/game/vfx/vfx_14134a850.h"
#include "americas/src/sub_story/game/renderer/renderer_141991e20.h"
#include "americas/src/sub_story/game/physics/physics_141b135a0.h"
#include "americas/src/sub_story/game/physics/physics_141b136b0.h"
#include "americas/src/sub_story/game/physics/physics_1420ad210.h"
#include "americas/src/sub_story/game/audio/audio_1440a9c90.h"
#include "americas/src/sub_story/game/system/system_1440af1f0.h"
#include "americas/src/sub_story/game/audio/audio_1440af220.h"
#include "americas/src/sub_story/game/system/system_14428b9d0.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"
#include "americas/src/sub_story/game/physics/physics_1447dfcb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de8fd0.h"
#include "americas/src/sub_story/game/system/system_144de9000.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_144efd710.h"
#include "americas/src/sub_story/game/peds/peds_144f64ca0.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/animation/animation_144ff7d60.h"
#include "americas/src/sub_story/game/camera/camera_144ff9810.h"
#include "americas/src/sub_story/game/physics/physics_14500d980.h"
#include "americas/src/sub_story/game/physics/physics_14500dbc0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_14522d750.h"
#include "americas/src/sub_story/game/scene/scene_1452b2a50.h"
#include "americas/src/sub_story/game/vfx/vfx_1452f5040.h"
#include "americas/src/sub_story/game/peds/peds_14531ecf0.h"
#include "americas/src/sub_story/game/physics/physics_1453eff00.h"
#include "americas/src/sub_story/game/scene/scene_145457ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454799b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d37b0.h"
#include "americas/src/sub_story/game/system/system_145592ce0.h"
#include "americas/src/sub_story/game/audio/audio_1455cacc0.h"
#include "americas/src/sub_story/game/audio/audio_1455cad00.h"
#include "americas/src/sub_story/game/audio/audio_1455cadd0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/physics/physics_1458dce90.h"

void sub_1401ce7c0(struct s_1401d00b0_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint32_t v1, v3;
    uint128_t v2;
    uint128_t local_28;
    uint32_t local_4;

    v1 = a8;
    v2 = ((uint128_t)a7 << 64) | a6;
    v3 = a5;
    local_4 = 0;
    local_28 = v2;
    sub_1401d00b0(a1, a2, a3, a4, ((uint64_t)(&local_4)), v3, __unset(stack_38), __unset(stack_40), v1);
    return;
}

void sub_1401ce810(void *a1, void *a2, uint32_t a3, void *a4)
{
    void *v1;
    struct s_1401ce810_32 *v2;
    uint64_t v3;

    v1 = ((char *)(a2)) + ((uint64_t)(a3 >> 16) << 3);
    v2 = ((struct s_1401ce240_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)*(uint16_u *)(((char *)(v1)) + 4) << 3))));
    if (v2 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)   == 0) {
            VCALL(v2, 2)(v2);
            v3 = v2->f0x30_64 + ((uint32_t)*(uint16_u *)(((char *)(v1)) + 2) << 4);
            *(uint128_t *)v3 = v_shuffle32x4(*(uint128_t *)a4, *(uint128_u *)v3, 0, 1, 2, 7);
        }
    }
    return;
}

void sub_1401ce870(struct s_1401ce870_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint16_t v1, v15, v17, v25, v27, v29, v84, v86;
    uint64_t v2, v3, v5, v6, v7, v9, v10, v11, v13, v31, v88, v101, v104;
    uint8_t v4, v12;
    void *v8, *v26, *v54, *v61, *v67, *v74, *v110;
    uint128_t v14, v16, v18, v19, v20, v21, v22, v23, v24, v28, v30, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v55, v56, v57, v58,
        v59, v60, v62, v63, v64, v65, v66, v68, v69, v70, v71, v72, v73, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v85, v87, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v102, v103,
        v105, v106, v107, v108, v109;
    uint64_t local_130;
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x10a_16;
    *(uint64_u *)&local_128[24] = a4;
    local_130 = a2;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return;
    }
    v2 = a1->f0x108_16;
    if (v2 + ((uint64_t)v1 << 2) > a1->f0xa0_64) {
        return;
    }
    v3 = v2 + a1->f0x98_64;
    v4 = (uint8_t)v3 & 3;
    v5 = v4 == 0 ? v3 : 0;
    if (v4 != 0) {
        return;
    }
    v6 = (uint64_t)((uint32_t)v1 << 2) * 5;
    v7 = 0;
    v8 = (void *)(v5 + 2);
    v9 = 0;
    v10 = 0;
    do {
        v11 = *(uint64_u *)(a1->f0x80_64 + 480) + (v7 << 2);
        v12 = *(uint8_t *)v11;
        if (v12 == 3) {
            v13 = *(uint64_u *)(v11 + 32);
            v14 = *(uint32_u *)(v11 + 28);
            v15 = *(uint16_u *)(((char *)(v8)) - 2);
            if (v15 == 0xffff) {
                v16 = 0;
            } else {
                sub_144de8fd0(((struct s_1420ad210_0 *)(local_130)), &local_f8, v15);
                v16 = local_f8;
            }
            v17 = *(uint16_u *)v8;
            if (__builtin_expect(!!(v17 == 0xffff), 0)) {
                v18 = u128(0x3f80000000000000, 0x0);
            } else {
                sub_145090a20(((struct s_1420ad210_0 *)(local_130)), &local_108, v17);
                v18 = local_108;
            }
            v19 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
            v20 = v_shuffle32x4(v_shuffle32x4(insert128(v14, v13, 64, 64), (uint128_t)v13, 0, 2, 5, 7), v14, 0, 1, 2, 4);
            v21 = v_fneg32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7));
            v22 = v_fmuladd32x4(v21, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v19, v_shuffle32x4(v20, v20, 2, 0, 5, 7)));
            v23 = v_fadd32x4(v22, v22);
            v24 = v_fadd32x4(v_fmuladd32x4(v23, v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_fadd32x4(v16, v20)), v_fmuladd32x4(v21, v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7), v19)));
            v25 = v10;
            v26 = *(ptr_u *)&local_128[24];
            v10 = (uint32_t)(v10 + 1);
        } else if (v12 == 2) {
            v27 = *(uint16_u *)(((char *)(v8)) - 2);
            if (v27 == 0xffff) {
                v28 = 0;
            } else {
                sub_144de8fd0(((struct s_1420ad210_0 *)(local_130)), local_128, v27);
                v28 = *(uint128_t *)local_128;
            }
            v29 = *(uint16_u *)v8;
            if (v29 == 0xffff) {
                v30 = u128(0x3f80000000000000, 0x0);
            } else {
                sub_145090a20(((struct s_1420ad210_0 *)(local_130)), local_128, v29);
                v30 = *(uint128_t *)local_128;
            }
            v31 = *(uint64_u *)(v11 + 24);
            v32 = *(uint32_u *)(v11 + 20);
            v33 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
            v34 = v_shuffle32x4(v_shuffle32x4(insert128(v32, v31, 64, 64), (uint128_t)v31, 0, 2, 5, 7), v32, 0, 1, 2, 4);
            v35 = (uint32_t)v30;
            v36 = v_fneg32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7));
            v37 = v_fmuladd32x4(v36, v_shuffle32x4((uint128_t)v31, v32, 0, 1, 4, 4), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v33));
            v38 = v_fadd32x4(v37, v37);
            v39 = v_shuffle32x4(v30, v30, 3, 3, 7, 7);
            v40 = v_fadd32x4(v_fmuladd32x4(v39, v38, v_fadd32x4(v34, v28)), v_fmuladd32x4(v36, v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7), v33)));
            v41 = *(uint128_u *)(v11 + 32);
            v42 = v41 ^ u128(0x8000000080000000, 0x8000000080000000);
            v43 = v_shuffle32x4(v42, v41, 0, 5, 2, 7);
            v44 = v_shuffle32x4(v42, v41, 4, 1, 2, 7);
            v45 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_shuffle32x4(v44, v44, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_shuffle64x2(v41, v42, 1, 2), v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v43, v43, 3, 2, 5, 4), v_fmul32x4(v41, v39))));
            v46 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
            v47 = v_shuffle32x4(v45, v45, 2, 0, 5, 7);
            v48 = v_shuffle32x4(v45, v45, 3, 3, 7, 7);
            v49 = v_fmuladd32x4(v47, u128(0x80000000bf800000, 0x8000000080000000), v_fmul32x4(v46, 0x3f80000000000000));
            v50 = (uint128_t)*(uint32_u *)(v11 + 48) ^ u128(0x8000000080000000, 0x8000000080000000);
            v51 = v_fadd32x4(v49, v49);
            v52 = v_fneg32x4(v47);
            v53 = *(uint32_u *)(v11 + 52);
            v54 = ((char *)(a3)) + (((uint32_t)(v9 + 1) & 0xffff) << 5);
            *(uint128_t *)v54 = v40;
            v55 = v53 ^ u128(0x8000000080000000, 0x8000000080000000);
            v56 = insert128(v_shuffle32x4(0, v55, 4, 1, 2, 3), (uint64_t)v_shuffle32x4(v50, v55, 0, 4, 1, 5), 64, 64);
            v57 = v_fmuladd32x4(v52, v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 7), v46));
            v58 = v_fadd32x4(v57, v57);
            v59 = v_fadd32x4(v_fmuladd32x4(v48, v58, v56), v_fmuladd32x4(v52, v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v46)));
            *(uint128_t *)(((char *)(v54)) + 16) = v59;
            v60 = insert128((uint128_t)*(uint32_u *)(v11 + 68), *(uint64_u *)(v11 + 64), 64, 64);
            v61 = ((char *)(a3)) + (((uint32_t)(v9 + 2) & 0xffff) << 5);
            *(uint128_t *)v61 = v40;
            v62 = v_fmuladd32x4(v52, v_shuffle32x4(v60, v60, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v60, v60, 2, 0, 5, 7), v46));
            v63 = v_fadd32x4(v62, v62);
            v64 = v_fadd32x4(v_fmuladd32x4(v48, v63, v60), v_fmuladd32x4(v52, v_shuffle32x4(v63, v63, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v63, v63, 2, 0, 5, 7), v46)));
            *(uint128_t *)(((char *)(v61)) + 16) = v64;
            v65 = (uint128_t)*(uint32_u *)(v11 + 60) ^ u128(0x8000000080000000, 0x8000000080000000);
            v66 = v_shuffle32x4(v65, (uint128_t)*(uint32_u *)(v11 + 56), 0, 4, -1, -1);
            v67 = ((char *)(a3)) + (((uint32_t)(v9 + 3) & 0xffff) << 5);
            *(uint128_t *)v67 = v40;
            v68 = v_shuffle32x4(v66, v65, 0, 1, -1, 4);
            v69 = v_fmuladd32x4(v52, v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7), v46));
            v70 = v_fadd32x4(v69, v69);
            v71 = v_fadd32x4(v_fmuladd32x4(v48, v70, v68), v_fmuladd32x4(v52, v_shuffle32x4(v70, v70, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v70, v70, 2, 0, 5, 7), v46)));
            *(uint128_t *)(((char *)(v67)) + 16) = v71;
            v72 = *(uint32_u *)(v11 + 72);
            v73 = *(uint32_u *)(v11 + 76);
            v74 = ((char *)(a3)) + (((uint32_t)(v9 + 4) & 0xffff) << 5);
            *(uint128_t *)v74 = v40;
            v75 = v_shuffle32x4(v_shuffle32x4(v73, v72 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v73, 0, 1, 5, 4);
            v76 = v_fmuladd32x4(v52, v_shuffle32x4(v75, v75, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v75, v75, 2, 0, 5, 7), v46));
            v77 = v_fadd32x4(v76, v76);
            v78 = v_fadd32x4(v_fmuladd32x4(v77, v48, v75), v_fmuladd32x4(v52, v_shuffle32x4(v77, v77, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v77, v77, 2, 0, 5, 7), v46)));
            *(uint128_t *)(((char *)(v74)) + 16) = v78;
            v79 = v_fadd32x4(v_fadd32x4(v64, v59), v_fadd32x4(v71, v78));
            v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
            v83 = rsqrtps(v82);
            v18 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v82), v_fmul32x4(v79, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83)), v_fadd32x4(v_fmuladd32x4(v48, v51, 0x3f800000), v_fmuladd32x4(v52, v_shuffle32x4(v51, v51, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7), v46))));
            v25 = v9;
            v24 = v_fmuladd32x4(v18, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v40);
            v26 = a3;
            v9 = (uint32_t)(v9 + 5);
        } else {
            if (v12 != 1) goto continue_b27;
            v84 = *(uint16_u *)(((char *)(v8)) - 2);
            if (v84 == 0xffff) {
                v85 = 0;
            } else {
                sub_144de8fd0(((struct s_1420ad210_0 *)(local_130)), local_128, v84);
                v85 = *(uint128_t *)local_128;
            }
            v86 = *(uint16_u *)v8;
            if (v86 == 0xffff) {
                v87 = u128(0x3f80000000000000, 0x0);
            } else {
                sub_145090a20(((struct s_1420ad210_0 *)(local_130)), local_128, v86);
                v87 = *(uint128_t *)local_128;
            }
            v88 = *(uint64_u *)(v11 + 24);
            v89 = *(uint32_u *)(v11 + 20);
            v90 = v_shuffle32x4(v87, v87, 1, 2, 4, 7);
            v91 = (uint32_t)v87;
            v92 = v_shuffle32x4(v_shuffle32x4(insert128(v89, v88, 64, 64), (uint128_t)v88, 0, 2, 5, 7), v89, 0, 1, 2, 4);
            v93 = v_fneg32x4(v_shuffle32x4(v87, v87, 2, 0, 5, 7));
            v94 = v_fmuladd32x4(v93, v_shuffle32x4((uint128_t)v88, v89, 0, 1, 4, 4), v_fmul32x4(v_shuffle32x4(v92, v92, 2, 0, 5, 7), v90));
            v95 = v_fadd32x4(v94, v94);
            v96 = v_shuffle32x4(v87, v87, 3, 3, 7, 7);
            v97 = *(uint128_u *)(v11 + 32);
            v98 = v97 ^ u128(0x8000000080000000, 0x8000000080000000);
            v99 = v_shuffle32x4(v98, v97, 0, 5, 2, 7);
            v100 = v_shuffle32x4(v98, v97, 4, 1, 2, 7);
            v101 = *(uint64_u *)(v11 + 52);
            v102 = *(uint32_u *)(v11 + 48);
            v18 = v_fmuladd32x4(v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_shuffle32x4(v100, v100, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_shuffle64x2(v97, v98, 1, 2), v_fmuladd32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_shuffle32x4(v99, v99, 3, 2, 5, 4), v_fmul32x4(v97, v96))));
            v103 = *(uint32_u *)(v11 + 60);
            v104 = *(uint64_u *)(v11 + 64);
            v105 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
            v106 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v103, v104, 64, 64), (uint128_t)v104, 0, 2, 5, 7), v103, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(insert128(v102, v101, 64, 64), (uint128_t)v101, 0, 2, 5, 7), v102, 0, 1, 2, 4)));
            v107 = v_fneg32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7));
            v108 = v_fmuladd32x4(v107, v_shuffle32x4(v106, v106, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v106, v106, 2, 0, 5, 7), v105));
            v109 = v_fadd32x4(v108, v108);
            v24 = v_fadd32x4(v_fmuladd32x4(v107, v_shuffle32x4(v109, v109, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v109, v109, 2, 0, 5, 7), v105)), v_fmuladd32x4(v109, v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_fadd32x4(v_fadd32x4(v106, v_fmuladd32x4(v95, v96, v_fadd32x4(v85, v92))), v_fmuladd32x4(v93, v_shuffle32x4(v95, v95, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v95, v95, 2, 0, 5, 7), v90)))));
            v25 = v10;
            v26 = *(ptr_u *)&local_128[24];
            v10 = (uint32_t)(v10 + 1);
        }
        v110 = ((char *)(v26)) + ((uint32_t)v25 << 5);
        *(uint128_t *)v110 = v24;
        *(uint128_t *)(((char *)(v110)) + 16) = v18;
    continue_b27:
        v7 = v7 + 20;
        v8 = ((char *)(v8)) + 4;
    } while (v6 != v7);
    return;
}

void sub_1401cefd0(void *a1, void *a2, uint32_t a3, struct s_140f03010_1 *a4)
{
    struct s_1401cefd0_32 *v1;

    v1 = (struct s_1401cefd0_32 *)sub_144f70230(a1, a2, a3);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1)   == 0) {
        sub_1454d37b0(((struct s_1454d37b0_0 *)(v1)), a4); return;
    }
    sub_140f03010(((struct s_1402adf50_33 *)(v1)), a4); return;
}

void sub_1401cf010(struct s_1401cf010_0 *a1, uint32_t a2, void *a3, int32_t a4)
{
    struct s_1401cf010_33 *v1;
    int32_t v2, v3;
    uint128_t v4, v5, v6;
    uint32_t v7, v8;
    uint64_t v9;

    v1 = (struct s_1401cf010_33 *)sub_144f70230(((void *)(a1->f0x108_64)), ((void *)(*(uint64_u *)(a1->f0x2f8_64 + 8))), a2);
    v2 = v1->f0x24_32;
    v3 = a4 < v2 ? a4 : v2;
    memcpy(((void *)(((uint64_t)v1->f0x38_32 << 4) + a1->f0x170_64)), a3, (int64_t)v3 << 4);
    if (v3 >= 1) {
        v4 = a1->f0x340_32;
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
        v7 = 0;
        do {
            v8 = v7 + 1;
            v9 = a1->f0x170_64 + ((uint64_t)(v1->f0x38_32 + v7) << 4);
            *(uint128_t *)v9 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)v9, v6), v5);
            v7 = v8;
        } while ((uint32_t)v3 != v7);
    }
    if (a1->f0x358_8 != 0) {
        sub_1447e8280(a1, ((char *)((void *)a1)) + 848, ((char *)((void *)a1)) + 852, 4);
    }
    a1->f0x350_64 = 0;
    return;
}

struct class_14667c180 *class_14667c180::ctor(struct s_1400ebd90_0 *a2, uint32_t a3)
{
    struct s_1401cf0f0_33 *v1;
    uint32_t v2;
    uint64_t v3;

    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x1c_32 = a3;
    this->f0x20_32 = a2->f0x300_32;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->vt = ((struct class_14667c180_vtbl *)((void *)&g_14667c180));
    v1 = (struct s_1401cf0f0_33 *)sub_144f70230(((void *)(a2->f0x108_64)), ((void *)(*(uint64_u *)(a2->f0x2f8_64 + 8))), a3);
    v2 = v1->f0x24_32;
    v3 = ((uint64_t)v1->f0x38_32 << 4) + a2->f0x150_64;
    this->f0x10_64 = v3;
    this->f0x30_64 = v3;
    this->f0x18_32 = v2;
    return this;
}

struct class_14667c180 *class_14667c180::ctor_2(struct s_1400ebd90_0 *a2, uint32_t a3)
{
    void *v1, *v5, *v6;
    struct s_1401cf170_33 *v2;
    int32_t v3;
    uint64_t v4, v9;
    struct s_1401cf170_34 *v7;
    bool v8;

    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x1c_32 = a3;
    this->f0x20_32 = a2->f0x300_32;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->vt = ((struct class_14667c180_vtbl *)((void *)&g_14667c180));
    v1 = *(ptr_u *)(a2->f0x2f8_64 + 8);
    v2 = (struct s_1401cf170_33 *)sub_144f70230(((void *)(a2->f0x108_64)), v1, a3);
    v3 = v2->f0x6c_32;
    if (v3 < 1) {
        return this;
    }
    v4 = 14;
    for (;;) {
        v5 = ((char *)((void *)v2)) + (v4 << 3);
        v6 = *(ptr_u *)v5;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 3))(v6, v1)   != 8) {
            v7 = NULL;
        } else {
            v7 = ((struct s_1400ebcb0_0 *)(*(ptr_u *)v5));
        }
        v8 = v7 == NULL;
        if (((v4 - 13 < (uint64_t)v3) & v8) != 0) {
            v4 = v4 + 1;
            v1 = (void *)((__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)v8);
        } else {
            break;
        }
    }
    if (!v8) {
        v9 = v7->f0x28_64;
        this->f0x18_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v7, 4))(v7, v8);
        this->f0x10_64 = v9;
        this->f0x30_64 = v9;
    }
    return this;
}

struct class_1465a1bc0 *class_1465a1bc0::ctor_2(struct s_1400ebd90_0 *a2, uint32_t a3)
{
    void *v1, *v5, *v6;
    struct s_1401cf230_33 *v2;
    int32_t v3;
    uint64_t v4, v10;
    struct s_1401cf230_34 *v7;
    bool v8;
    struct s_145090a80_1 *v9;

    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x1c_32 = a3;
    this->f0x20_32 = a2->f0x300_32;
    this->vt = ((struct class_1465a1bc0_vtbl *)((void *)&g_1465a1bc0));
    v1 = *(ptr_u *)(a2->f0x2f8_64 + 8);
    v2 = (struct s_1401cf230_33 *)sub_144f70230(((void *)(a2->f0x108_64)), v1, a3);
    v3 = v2->f0x6c_32;
    if (v3 < 1) {
        return this;
    }
    v4 = 14;
    for (;;) {
        v5 = ((char *)((void *)v2)) + (v4 << 3);
        v6 = *(ptr_u *)v5;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 3))(v6, v1)   != 8) {
            v7 = NULL;
        } else {
            v7 = ((struct s_1401cf230_34 *)(*(ptr_u *)v5));
        }
        v8 = v7 == NULL;
        if (((v4 - 13 < (uint64_t)v3) & v8) != 0) {
            v4 = v4 + 1;
            v1 = (void *)((__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)v8);
        } else {
            break;
        }
    }
    if (v8) {
        return this;
    }
    if (__builtin_expect(!!(v7->f0x18_16 == 0), 0)) {
        v9 = (struct s_145090a80_1 *)v7->f0x8_64;
        if (v9 != NULL) {
            sub_145090a80(((struct s_140123730_33 *)(((char *)((void *)v7)) + 16)), v9);
        }
    }
    v10 = v7->f0x10_64;
    this->f0x18_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v7, 4))(v7);
    this->f0x10_64 = v10;
    return this;
}

void sub_1401cf310(struct s_1401cf310_0 *a1, float a2, void *a3, struct s_1401cf310_3 *a4, uint64_t a5)
{
    struct s_1401cf310_34 *v1;
    v256_t v2, v6;
    uint32_t v3, v4, v5;
    void *v7, *v8, *v18, *v19, *v22, *v23, *v29, *v34, *v37, *v39, *v42, *v44, *v47;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16;
    uint32_t v17, v27, v28, v30, v33, v38, v43;
    struct s_1401cf310_32 *v20;
    struct s_1401cf310_33 *v21, *v32;
    int64_t v24;
    float v25;
    bool v26;
    uint64_t v31, v35, v36, v40, v41, v45, v46;

    v1 = (struct s_1401cf310_34 *)a5;
    if (a1->f0x358_8 == 1) {
        sub_1447e8280(a1, ((char *)((void *)a1)) + 848, ((char *)((void *)a1)) + 852, 0xfeff);
    }
    a1->f0x350_64 = 0;
    a1->f0x300_32 = a1->f0x300_32 + 1;
    a1->f0x48_32 = as_u32(a2);
    v2 = *(v256_u *)(((char *)((void *)a4)) + 32);
    *(v256_u *)&a1->f0x20_32 = v2;
    *(v256_u *)a1 = *(v256_u *)a4;
    v3 = a1->f0x1c_32;
    v4 = v3 > 1 ? v3 : 1;
    a1->f0x1c_32 = v4;
    v5 = a1->f0x20_32;
    a1->f0x20_32 = v4 <= v5 ? v5 : v4;
    a1->f0x28_64 = v_fmax_x86_32x4(0, (uint128_t)a1->f0x28_64);
    a1->f0x40_64 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x4_64 = 0;
        v1->f0x1c_64 = 0;
        memset(((void *)(v1->f0x10_64)), 0, (uint64_t)v1->f0x0_32 << 3);
        memset(((void *)(v1->f0x28_64)), 0, (uint64_t)v1->f0x18_32 << 4);
    }
    v6 = *(v256_u *)a3;
    v7 = ((char *)((void *)a1)) + 208;
    *(v256_u *)v7 = *(v256_u *)(((char *)(a3)) + 32);
    v8 = ((char *)((void *)a1)) + 176;
    *(v256_u *)v8 = v6;
    v9 = *(uint128_t *)(((char *)((void *)a1)) + 192);
    v10 = *(uint128_t *)v7;
    v11 = *(uint128_t *)v8;
    v12 = a4->f0x0_32;
    v13 = v_shuffle32x4(v11, v10, 0, 4, 1, 5);
    v14 = v_shuffle32x4(v9, 0, 0, 4, 1, 5);
    v15 = a4->f0x4_32;
    v16 = a4->f0x8_32;
    *(uint128_t *)(((char *)((void *)a1)) + 240) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v11, v10, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v13, v14, 2, 6, 3, 7), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v13, v14, 0, 4, 1, 5), v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
    memset(((void *)(a1->f0x180_64)), 0, (uint64_t)a1->f0x14c_32 << 4);
    memset(((void *)(a1->f0x1f0_64)), 0, (uint64_t)a1->f0x1bc_32 << 5);
    v17 = a1->f0x104_32;
    if (v17 != 0) {
        v18 = (void *)a1->f0x108_64;
        v19 = ((char *)(v18)) + ((uint64_t)v17 << 3);
        do {
            v20 = ((struct s_1401cf310_32 *)(*(ptr_u *)v18));
            if (v20 == NULL) goto continue_b25;
            v21 = (struct s_1401cf310_33 *)v20->f0xa8_64;
            if (v21 != NULL) {
                v22 = (void *)v21->f0x28_64;
                if (((int32_t (*)(FD_ANYARGS))VCALL(v21, 2))(v21)   >= 1) {
                    v23 = ((char *)(v22)) + 12;
                    v24 = 0;
                    for (;;) {
                        v25 = *(float_u *)v23;
                        v26 = f32_unordered(v25, 0.0f);
                        if (f32_lessgreater(v25, 0.0f) || v26) goto continue_b23;
                        if (a1->f0x2cc_32 == 0) {
                            v27 = a1->f0x18c_32;
                            if (v27 == 0) {
                                v28 = v27;
                                v29 = (void *)a1->f0x2d0_64;
                            } else if (a1->f0x2c8_32 >= v27) {
                                v28 = v27;
                                v29 = (void *)a1->f0x2d0_64;
                            } else {
                                v29 = (void *)sub_144d9c140(4, (uint64_t)v27 << 2);
                                v30 = a1->f0x2cc_32;
                                if (v30 != 0) {
                                    memcpy(v29, ((void *)(a1->f0x2d0_64)), (uint64_t)v30 << 2);
                                }
                                v31 = a1->f0x2d0_64;
                                if (v31 != 0) {
                                    sub_144d9c130(v31);
                                }
                                a1->f0x2d0_64 = (uint64_t)v29;
                                a1->f0x2c8_32 = v27;
                                v28 = a1->f0x18c_32;
                            }
                            a1->f0x2cc_32 = v27;
                            memcpy(v29, ((void *)(a1->f0x190_64)), (uint64_t)v28 << 2);
                        }
                        *(uint32_u *)(a1->f0x190_64 + ((uint64_t)(v20->f0x38_32 + (uint32_t)v24) << 2)) = 0;
                    continue_b23:
                        v32 = (struct s_1401cf310_33 *)v20->f0xa8_64;
                        v24 = v24 + 1;
                        if (v24 < ((int32_t (*)(FD_ANYARGS))VCALL(v32, 2))(v32)) {
                            v23 = ((char *)(v23)) + 64;
                        } else {
                            break;
                        }
                    }
                }
            }
            sub_1447e0000(((struct s_1447dfcb0_0 *)(v20)), 1, __noarg, __noarg);
        continue_b25:
            v18 = ((char *)(v18)) + 8;
        } while (v18 != v19);
    }
    v33 = a1->f0x22c_32;
    if (v33 != 0) {
        v34 = (void *)a1->f0x230_64;
        v35 = (uint64_t)v33 << 3;
        v36 = 0;
        do {
            v37 = *(ptr_u *)(((char *)(v34)) + v36);
            if (v37 != NULL) {
                VCALL(v37, 8)(v37);
            }
            v36 = v36 + 8;
        } while (v35 != v36);
    }
    v38 = a1->f0x27c_32;
    if (v38 != 0) {
        v39 = (void *)a1->f0x280_64;
        v40 = (uint64_t)v38 << 3;
        v41 = 0;
        do {
            v42 = *(ptr_u *)(((char *)(v39)) + v41);
            VCALL(v42, 4)(v42);
            v41 = v41 + 8;
        } while (v40 != v41);
    }
    v43 = a1->f0x2bc_32;
    if (v43 != 0) {
        v44 = (void *)a1->f0x2c0_64;
        v45 = (uint64_t)v43 << 3;
        v46 = 0;
        do {
            v47 = *(ptr_u *)(((char *)(v44)) + v46);
            VCALL(v47, 4)(v47);
            VCALL(v47, 6)(v47);
            v46 = v46 + 8;
        } while (v45 != v46);
    }
    a1->f0x68_32 = 2;
    a1->f0x35a_8 = 0;
    return;
}

void sub_1401cf6b0(struct s_1401cf6b0_0 *a1)
{
    void *v1, *v3, *v31, *v34, *v36, *v39, *v42, *v43, *v44;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29;
    uint32_t v30, v35, v41;
    uint64_t v32, v33, v37, v38, v47;
    v256_t v40;
    struct s_1401cf6b0_32 *v45;
    int64_t v46;
    uint8_t local_f8[64];

    if (a1->f0x358_8 == 1) {
        sub_1447e8280(a1, ((char *)((void *)a1)) + 848, ((char *)((void *)a1)) + 852, 0xfeff);
    }
    a1->f0x350_64 = 0;
    a1->f0x300_32 = a1->f0x300_32 + 1;
    a1->f0x68_32 = 0;
    v1 = ((char *)((void *)a1)) + 112;
    v2 = *(uint128_t *)v1;
    v3 = ((char *)((void *)a1)) + 176;
    v4 = *(uint128_t *)v3;
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 192);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, v2)) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, v5)) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)((void *)a1)) + 144), *(uint128_u *)(((char *)((void *)a1)) + 208))) & 7) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)((void *)a1)) + 160), *(uint128_u *)(((char *)((void *)a1)) + 224))) & 7) == 0) goto L_b9;
            }
        }
    }
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 208);
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    v9 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 160), *(uint128_u *)(((char *)((void *)a1)) + 224));
    v10 = v_shuffle32x4(v_fmul32x4(v4, v2), 0, 0, 1, 2, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v6, v2), 0, 0, 1, 2, 7);
    v12 = v_shuffle32x4(v_fmul32x4(v5, v4), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v6, v5), 0, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v_fmul32x4(v7, v2), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v10, v11, 0, 2, 4, 6), v_shuffle32x4(v10, v11, 1, 3, 5, 7));
    v16 = v_shuffle32x4(v_fmul32x4(v7, v5), 0, 0, 1, 2, 7);
    v17 = v_shuffle32x4(v_fmul32x4(v8, v4), 0, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v_fmul32x4(v6, v8), 0, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v_fmul32x4(v7, v8), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v14, v11, 0, 2, 4, 6), v_shuffle32x4(v14, v11, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v16, v13, 0, 2, 4, 6), v_shuffle32x4(v16, v13, 1, 3, 5, 7));
    v22 = v_shuffle32x4(v_fmul32x4(v9, v4), 0, 0, 1, 2, 7);
    v23 = v_shuffle32x4(v_fmul32x4(v6, v9), 0, 0, 1, 2, 7);
    v24 = v_shuffle32x4(v_fmul32x4(v9, v7), 0, 0, 1, 2, 7);
    *(uint128_t *)local_f8 = v_fadd32x4(v_shuffle32x4(v15, v20, 0, 2, 4, 6), v_shuffle32x4(v15, v20, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v12, v13, 0, 2, 4, 6), v_shuffle32x4(v12, v13, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v17, v18, 0, 2, 4, 6), v_shuffle32x4(v17, v18, 1, 3, 5, 7));
    *(uint128_t *)&local_f8[16] = v_fadd32x4(v_shuffle32x4(v25, v21, 0, 2, 4, 6), v_shuffle32x4(v25, v21, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v19, v18, 0, 2, 4, 6), v_shuffle32x4(v19, v18, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v24, v23, 0, 2, 4, 6), v_shuffle32x4(v24, v23, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v22, v23, 0, 2, 4, 6), v_shuffle32x4(v22, v23, 1, 3, 5, 7));
    *(uint128_t *)&local_f8[32] = v_fadd32x4(v_shuffle32x4(v26, v27, 0, 2, 4, 6), v_shuffle32x4(v26, v27, 1, 3, 5, 7));
    *(uint128_t *)&local_f8[48] = v_fadd32x4(v_shuffle32x4(v29, v28, 0, 2, 4, 6), v_shuffle32x4(v29, v28, 1, 3, 5, 7));
    sub_14134a850(a1, ((struct s_140118050_0 *)(local_f8)));
    v30 = a1->f0x2bc_32;
    if (v30 != 0) {
        v31 = (void *)a1->f0x2c0_64;
        v32 = (uint64_t)v30 << 3;
        v33 = 0;
        do {
            v34 = *(ptr_u *)(((char *)(v31)) + v33);
            VCALL(v34, 5)(v34, local_f8);
            v33 = v33 + 8;
        } while (v32 != v33);
    }
L_b9:
    if (a1->f0x10_32 == 0) {
        sub_144f6ad10(a1);
    }
    v35 = a1->f0x22c_32;
    if (v35 != 0) {
        v36 = (void *)a1->f0x230_64;
        v37 = (uint64_t)v35 << 3;
        v38 = 0;
        do {
            v39 = *(ptr_u *)(((char *)(v36)) + v38);
            if (v39 != NULL) {
                VCALL(v39, 11)(v39);
            }
            v38 = v38 + 8;
        } while (v37 != v38);
    }
    if (a1->f0x2cc_32 != 0) {
        memcpy(((void *)(a1->f0x190_64)), ((void *)(a1->f0x2d0_64)), (uint64_t)a1->f0x18c_32 << 2);
    }
    a1->f0x2cc_32 = 0;
    sub_14500d980(a1);
    v40 = *(v256_u *)v3;
    *(v256_u *)(((char *)((void *)a1)) + 144) = *(v256_u *)(((char *)((void *)a1)) + 208);
    *(v256_u *)v1 = v40;
    v41 = a1->f0x104_32;
    if (v41 != 0) {
        v42 = (void *)a1->f0x108_64;
        v43 = ((char *)(v42)) + ((uint64_t)v41 << 3);
        do {
            v44 = *(ptr_u *)v42;
            if (v44 == NULL) goto continue_b25;
            v45 = (struct s_1401cf6b0_32 *)sub_144f6fae0(((struct s_140001550_33 *)(((char *)(v44)) + 104)));
            if (v45 == NULL) goto continue_b25;
            if (((int32_t (*)(FD_ANYARGS))VCALL(v45, 4))(v45)   < 1) goto continue_b25;
            v46 = 0;
            v47 = 12;
            for (;;) {
                v46 = v46 + 1;
                *(uint32_u *)(v45->f0x30_64 + v47) = 0;
                if (v46 < ((int32_t (*)(FD_ANYARGS))VCALL(v45, 4))(v45)) {
                    v47 = v47 + 160;
                } else {
                    break;
                }
            }
        continue_b25:
            v42 = ((char *)(v42)) + 8;
        } while (v42 != v43);
    }
    if (a1->f0x358_8 != 0) {
        sub_1447e8280(a1, ((char *)((void *)a1)) + 848, ((char *)((void *)a1)) + 852, 0xffff);
    }
    a1->f0x350_64 = 0;
    a1->f0x40_64 = 0;
    return;
}

void sub_1401cfa80(struct s_1401cfa80_0 *a1, uint128_t a2, struct s_14531ecf0_0 *a3, uint32_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v9, v32;
    struct s_1401cfa80_32 *v2;
    int32_t v3, v35;
    uint64_t v4, v5, v6, v7, v8, v11, v12, v16, v17, v18, v20, v26, v33, v34, v36, v37, v38, v39, v40;
    void *v10;
    bool v13;
    v256_t v14, v15, v19, v21, v22, v23, v25, v27, v28, v29, v31;
    uint128_t v24, v30;
    uint8_t local_f8[128];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = a4;
    sub_1455cacc0(((struct s_1455cacc0_0 *)(local_f8)));
    v2 = (struct s_1401cfa80_32 *)a1->f0xa0_64;
    v3 = a1->f0x9c_32;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = (uint64_t)local_f8;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = (int64_t)v3 * 464;
        v8 = 0;
        v9 = 0;
        do {
            v10 = ((char *)((void *)v2)) + v8;
            if (!(1.0f > *(float_u *)(((char *)(v10)) + 16)) || *(uint64_u *)(((char *)(v10)) + 128) == 0 || *(uint32_u *)(((char *)(v10)) + 136) == 0) goto continue_b7;
            if (__builtin_expect(!!(((uint32_t)*(uint16_u *)(((char *)(v10)) + 448) & 1) != 0), 0)) {
                *(uint32_u *)(((char *)(v10)) + 144) = v9;
                v9 = v9 + *(uint16_u *)(*(uint64_u *)(((char *)(v10)) + 8) + 8);
            }
        continue_b7:
            v8 = v8 + 464;
        } while (v7 != v8);
        if (v9 == 0) {
            v4 = (uint64_t)local_f8;
            v5 = 0;
            v6 = 0;
        } else {
            *(uint32_u *)&local_f8[124] = a4;
            v11 = v9;
            v12 = ((v11 << 2) + 15) & 0xfffffffffffffff0;
            __chkstk();
            v5 = (uint64_t)local_f8 - v12;
            __chkstk();
            v4 = v5 - v12;
            v13 = (uint8_t)sub_144df8950(0x3f800000) == 0;
            if (v13) {
                v14 = concat256_128(ymm5h, xmm5);
                v15 = v_eq32x8(v14, v14);
                v16 = v11 + 0x3fffffffffffffff;
                v17 = v16 & 0x3fffffffffffffff;
                v18 = v17 - ((uint32_t)v16 & 7) + 8;
                v19 = or256(v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v20 = 0;
                do {
                    v21 = v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0);
                    v22 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v21, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v21, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)));
                    v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v15);
                    v24 = ((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23));
                    v25 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v24, v24, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=rw",   v20,   v5,   u128(0x3f8000003f800000, 0x3f8000003f800000),   trunc128_256(v25),   u128(0x3f8000003f800000, 0x3f8000003f800000),   extract128_256(v25, 128));
                    v20 = v20 + 8;
                } while (v18 != v20);
                if (v13) {
                    v26 = 0;
                    do {
                        v27 = v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0);
                        v28 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v27, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v27, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)));
                        v29 = xor256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), v_eq32x8(v15, v15));
                        v30 = ((uint128_t)v_truncsats32to16x4(extract128_256(v29, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v29));
                        v31 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v30, v30, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vmaskmovps mem=rw",   v26,   v4,   u128(0x3f8000003f800000, 0x3f8000003f800000),   trunc128_256(v31),   u128(0x3f8000003f800000, 0x3f8000003f800000),   extract128_256(v31, 128));
                        v26 = v26 + 8;
                    } while (v18 != v26);
                    v1 = *(uint32_u *)&local_f8[124];
                    v6 = v4;
                } else {
                    sub_14522da80(((void *)(v4)), v11);
                    v1 = *(uint32_u *)&local_f8[124];
                    v6 = v4;
                }
            } else {
                sub_14522da80(((void *)(v5)), v11);
                sub_14522da80(((void *)(v4)), v11);
                v1 = *(uint32_u *)&local_f8[124];
                v6 = v4;
            }
        }
    }
    if ((int32_t)v1 < 1) {
        v32 = v3;
        v33 = v3;
    } else {
        v34 = v1;
        do {
            *(uint64_u *)(v4 - 16) = v6;
            sub_14531ecf0(a3, a2, ((uint64_t)(local_f8)), v5, __unset(stack_28));
            a3 = ((struct s_14531ecf0_0 *)(((char *)((void *)a3)) + 32));
            v34 = v34 - 1;
        } while (v34 != 0);
        v35 = a1->f0x9c_32;
        v32 = v35;
        v33 = v35;
        v2 = (struct s_1401cfa80_32 *)a1->f0xa0_64;
    }
    if (v32 != 0) {
        v36 = v33 * 464;
        do {
            if (!(1.0f > v2->f0x10_f32) || v2->f0x80_64 == 0 || v2->f0x88_32 == 0) goto continue_b32;
            if (((uint32_t)v2->f0x1c0_16 & 1) != 0) {
                sub_1452f5040(((struct s_1452f5040_0 *)(v2)), ((void *)(v5)), ((void *)(v6)));
            }
        continue_b32:
            v2 = ((struct s_14011f550_0 *)(((char *)((void *)v2)) + 464));
            v36 = v36 - 464;
        } while (v36 != 0);
    }
    if (*(uint16_u *)&local_f8[90] != 0) {
        v37 = *(uint64_u *)&local_f8[80];
        if (v37 != 0) {
            sub_144d9c130(v37);
        }
    }
    if (*(uint16_u *)&local_f8[74] != 0) {
        v38 = *(uint64_u *)&local_f8[64];
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
    }
    if (*(uint16_u *)&local_f8[58] != 0) {
        v39 = *(uint64_u *)&local_f8[48];
        if (v39 != 0) {
            sub_144d9c130(v39);
        }
    }
    if (*(uint16_u *)&local_f8[42] != 0) {
        v40 = *(uint64_u *)&local_f8[32];
        if (v40 != 0) {
            sub_144d9c130(v40);
        }
    }
    return;
}

void sub_1401cfe50(struct s_1400746e0_0 *a1, struct s_14006e840_1 *a2, uint32_t a3)
{
    sub_1440a9c90(a1, a2, a3); return;
}

void *sub_1401cfe60(void *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2, v4, v6;
    void *v3, *v5;

    v2 = a2;
    v1 = a4 | (a3 << 32);
    v3 = ((char *)(a1)) + v2 * 12;
    if (a2 != 0) {
        do {
            v4 = v2 >> 1;
            v5 = ((char *)(a1)) + ((v4 + (v2 & 0xfffffffffffffffe)) << 2);
            v6 = *(uint64_u *)v5;
            v2 = v6 >= v1 ? v4 : ~v4 + v2;
            a1 = (void *)(v6 < v1 ? (uint64_t)v5 + 12 : (uint64_t)a1);
        } while ((int64_t)v2 > 0);
    }
    if (a1 == v3) {
        return NULL;
    }
    return *(uint64_u *)a1 == v1 ? a1 : NULL;
}

int8_t sub_1401cfec0(void *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)a6;
    v2 = ((uint64_t)(sub_1401cfe60(a2, a3, a4, a5)));
    if (v2 != 0) {
        v3 = ((char *)(a1)) + ((uint64_t)*(uint16_u *)(((char *)(a2)) + (uint64_t)((uint32_t)((v2 - (uint64_t)a2) >> 2) * 0xaaaaaaab) * 12 + 10) << 2);
        if (*(uint32_u *)v3 != -1) {
            *(uint128_t *)v1 = *(uint128_t *)v3;
            return 1;
        }
    }
    return 0;
}

int32_t sub_1401cff30(struct s_1401cff30_0 *a1, uint64_t a2, void *a3)
{
    int64_t v1, v2, v6, v7, v9, v10, v11;
    uint32_t v3, v4, v5;
    struct s_1401cff30_32 *v8;
    uint64_t local_28;

    v1 = ((uint64_t)(sub_140347fd0(&local_28, a1)));
    if (a2 == 0) {
        v2 = 0;
        v3 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
        sub_1402c59f0(((struct s_140007c20_0 *)(local_28)));
        return v3;
    }
    v4 = a1->f0x28_32;
    if (v4 == 0) {
        v2 = 0;
        v3 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
        sub_1402c59f0(((struct s_140007c20_0 *)(local_28)));
        return v3;
    }
    v5 = v4 - 1;
    v6 = ((a2 + 0x651e95c4d06fbfb1) ^ 7) * 0x9ddfea08eb382d69;
    v7 = ((v6 >> 47) ^ v6 ^ 7) * 0x9ddfea08eb382d69;
    v1 = a1->f0x30_64;
    v8 = (struct s_1401cff30_32 *)(v1 + ((uint64_t)((((uint32_t)(v7 >> 47) ^ (uint32_t)v7) * 0xeb382d69) & v5) << 4));
    v9 = *(uint64_u *)v8;
    if (v9 == 0) {
        v2 = 0;
        v3 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
        sub_1402c59f0(((struct s_140007c20_0 *)(local_28)));
        return v3;
    }
    do {
        if (v9 != a2) goto continue_1401cffd8;
        v10 = v8->f0x8_64;
        if ((v10 & 0x3c00000000000000) != 0x1c00000000000000) goto continue_1401cffd8;
        if (((uint32_t)(v10 >> 62) | 2) != 3) {
            v11 = a1->f0x48_64;
            *(uint64_u *)a3 = *(uint64_u *)(v11 + ((uint32_t)v10 & 0x3ffffff));
            v2 = 1;
            v1 = (v11 & 0xffffffffffffff00) | 1;
            v3 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
            sub_1402c59f0(((struct s_140007c20_0 *)(local_28)));
            return v3;
        }
        v2 = 1;
        v1 = 0;
        v3 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
        sub_1402c59f0(((struct s_140007c20_0 *)(local_28)));
        return v3;
    continue_1401cffd8:
        v8 = (struct s_1401cff30_32 *)(v1 + ((uint64_t)((uint32_t)(((uint64_t)v8 - v1 + 16) >> 4) & v5) << 4));
        v9 = *(uint64_u *)v8;
    } while (v9 != 0);
    v2 = 0;
    v3 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
    sub_1402c59f0(((struct s_140007c20_0 *)(local_28)));
    return v3;
}

void sub_1401d0060(struct s_1401d0060_0 *a1, uint16_t a2, uint16_t a3, uint16_t a4, uint16_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v4, v5, v6;
    uint16_t v3;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = a4;
        if (v5 + (uint64_t)v3 * 20 > v2) {
            v4 = 0;
        } else {
            v6 = v5 + v1;
            v4 = ((uint8_t)v6 & 3) == 0 ? v6 : 0;
        }
    }
    a1->f0x8_32 = a3;
    a1->f0x0_64 = v4 + (uint64_t)a2 * 20;
    return;
}

void sub_1401d00b0(struct s_1401d00b0_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint32_t a9)
{
    int32_t v1, v18;
    struct s_1401d00b0_33 *v2;
    struct s_1401d00b0_34 *v3;
    uint64_t v4, v5, v7, v12, v16, v20, v22, v31, v36, v37;
    uint32_t v6, v11, v15, v19, v25, v32, v33, v35;
    void *v8, *v9, *v10, *v13, *v14, *v17, *v21, *v24, *v26, *v27, *v29, *v30, *v34;
    uint16_t v23;
    struct s_1401d00b0_35 *v28;
    uint32_t local_90;
    uint8_t local_8c[4];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_6c[4];

    local_90 = a3;
    v1 = a6;
    local_78 = ((uint64_t)(sub_144f70230(((void *)(a1->f0x108_64)), ((void *)(*(uint64_u *)(a1->f0x2f8_64 + 8))), a2)));
    v2 = (struct s_1401d00b0_33 *)sub_140a7abd0(local_6c, ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 632)), ((struct s_140a7ac70_2 *)(((char *)((void *)a1)) + 648)));
    v3 = (struct s_1401d00b0_34 *)sub_141b135a0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 696)));
    v2->f0x30_64 = (uint64_t)v3;
    *(uint32_u *)local_8c = ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 2))(v3);
    sub_141b136b0(v3, (uint32_t)v1);
    if (v1 >= 1) {
        v4 = (uint64_t)(uint32_t)v1 << 5;
        local_80 = (uint64_t)&v3->f0x8_32;
        local_88 = (uint64_t)&v3->f0x18_32;
        v5 = 0;
        do {
            v6 = v3->f0xc_32;
            if (__builtin_expect(!!(v6 != v3->f0x8_32), 0)) {
                v7 = v6;
            } else {
                sub_1458dce90(((struct s_1400eba90_0 *)(local_80)), (v6 < 2 ? 1 : v6 >> 1) + v6);
                v7 = v3->f0xc_32;
            }
            v8 = (void *)a7;
            v9 = (void *)v3->f0x10_64;
            v3->f0xc_32 = v7 + 1;
            v10 = ((char *)(v8)) + v5;
            *(v256_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v7 << 5)) = *(v256_u *)v10;
            v11 = v3->f0x1c_32;
            if (__builtin_expect(!!(v11 != v3->f0x18_32), 0)) {
                v12 = v11;
            } else {
                sub_1458dce90(((struct s_1400eba90_0 *)(local_88)), (v11 < 2 ? 1 : v11 >> 1) + v11);
                v12 = v3->f0x1c_32;
            }
            v13 = (void *)a8;
            v14 = (void *)v3->f0x20_64;
            v3->f0x1c_32 = v12 + 1;
            *(v256_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v12 << 5)) = *(v256_u *)(((char *)(v13)) + v5);
            v15 = v3->f0x2c_32;
            if (__builtin_expect(!!(v15 != v3->f0x28_32), 0)) {
                v16 = v15;
            } else {
                sub_1458dce90(((struct s_1400eba90_0 *)(((char *)((void *)v3)) + 40)), (v15 < 2 ? 1 : v15 >> 1) + v15);
                v16 = v3->f0x2c_32;
            }
            v17 = (void *)v3->f0x30_64;
            v5 = v5 + 32;
            v3->f0x2c_32 = v16 + 1;
            *(v256_u *)(((char *)(v17)) + ((uint64_t)(uint32_t)v16 << 5)) = *(v256_u *)v10;
        } while (v4 != v5);
    }
    v18 = local_90;
    sub_145457ee0(v2, (uint32_t)v18);
    if (v18 < 1) {
        return;
    }
    v19 = a9;
    v20 = ((uint64_t)(uint32_t)v18 << 3) + ((uint64_t)(uint32_t)v18 << 4);
    v21 = (void *)a5;
    v22 = 0;
    do {
        v23 = v2->f0x10_16;
        v24 = (void *)v2->f0x8_64;
        v25 = (uint64_t)v23 + 1;
        if (v23 >= v2->f0x12_16) {
            v26 = (void *)sub_144d9c140(4, (uint64_t)(v25 << 2) * 9);
            memcpy(v26, v24, ((uint64_t)v23 << 2) + ((uint64_t)v23 << 5));
            if (v26 != NULL) {
                v27 = ((char *)(v26)) + (uint64_t)v23 * 36;
                *(uint16_u *)v27 = 0;
                *(uint16_u *)(((char *)(v27)) + 8) = 0xffff;
                *(uint64_u *)(((char *)(v27)) + 12) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 20) = 0;
                *(uint64_u *)(((char *)(v27)) + 28) = 0xffff00000000;
            }
            if (v24 != NULL) {
                sub_144d9c130(((uint64_t)(v24)));
            }
            v21 = (void *)a5;
            v2->f0x12_16 = v25;
            v2->f0x8_64 = (uint64_t)v26;
            v24 = v26;
        }
        v28 = (struct s_1401d00b0_35 *)local_78;
        v2->f0x10_16 = v25;
        v29 = ((char *)(a4)) + v22;
        v30 = ((char *)(v24)) + (uint64_t)(uint16_t)v25 * 36;
        *(uint64_u *)(((char *)(v30)) - 36) = (uint64_t)((uint32_t)(uint16_t)(*(uint16_u *)(((char *)(v29)) + 2) + v28->f0x38_16) << 16) | 0xffffffff00000001;
        *(uint16_u *)(((char *)(v30)) - 28) = *(uint16_u *)(((char *)(v29)) + 8) + *(uint16_u *)local_8c;
        *(uint64_u *)(((char *)(v30)) - 24) = *(uint64_u *)(((char *)(v29)) + 12);
        *(uint32_u *)(((char *)(v30)) - 16) = v19;
        *(uint32_u *)(((char *)(v30)) - 12) = 0;
        *(uint32_u *)(((char *)(v30)) - 8) = *(uint32_u *)v21;
        *(uint32_u *)(((char *)(v30)) - 4) = *(uint32_u *)(((char *)(v29)) + 20);
        v31 = *(uint64_u *)(v2->f0x0_64 + 16);
        if (v31 != (uint64_t)sub_1406b05c0) {
            ((fn_t)v31)(v2, v28, v21, 0xffffffff00000001);
            v21 = (void *)a5;
        }
        v32 = v2->f0x24_32;
        if (__builtin_expect(!!(v32 == v2->f0x20_32), 0)) {
            v33 = (v32 < 2 ? 1 : v32 >> 1) + v32;
            v34 = (void *)sub_144d9c140(16, (uint64_t)v33 << 5);
            v35 = v2->f0x24_32;
            if (v35 != 0) {
                memcpy(v34, ((void *)(v2->f0x28_64)), (uint64_t)v35 << 5);
            }
            v36 = v2->f0x28_64;
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
            v2->f0x28_64 = (uint64_t)v34;
            v2->f0x20_32 = v33;
            v37 = v2->f0x24_32;
            v21 = (void *)a5;
        } else {
            v37 = v32;
            v34 = (void *)v2->f0x28_64;
        }
        v22 = v22 + 24;
        v2->f0x24_32 = v37 + 1;
        *(v256_u *)(((char *)(v34)) + ((uint64_t)(uint32_t)v37 << 5)) = v256(0, 0, 0, 0);
    } while (v20 != v22);
    return;
}

void sub_1401d04d0(struct s_1401d04d0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1450893a0_0 *v1;
    struct s_1440af220_0 *v2;
    uint128_t v3, v16, v17, v26, v27, v28, v31, v45, v46, v60, v61, v62, v63, v80, v81, v82, v83, v84,
        v108, v109, v111, v112, v116, v118, v119, v125, v127, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v139, v140, v141, v148, v149, v150, v151, v152, v153, v154, v155, v157, v158, v159,
        v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175,
        v176, v177, v178, v179, v180, v181, v182, v184, v185, v186, v187, v188, v189, v190, v191, v192,
        v193, v194, v195, v196, v197, v198, v199, v201, v202, v203, v204, v205, v207, v208, v209, v210,
        v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226,
        v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v241, v242, v243,
        v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259,
        v260, v261, v262, v263, v264, v265, v266, v286, v289, v290, v291, v293, v297, v299, v300, v303,
        v306, v307, v309, v310, v311, v312, v313, v314, v315, v316, v317, v321, v322, v323, v324, v325,
        v326, v327, v328, v329, v330, v331, v332, v333, v334, v335, v336, v337, v338, v339, v340, v341,
        v342, v343, v344, v345, v346, v347, v348, v349, v350, v351, v352, v353, v354, v355, v356, v357,
        v358, v359, v360, v361, v362, v363, v364, v365, v366, v367, v368, v369, v370, v371, v372, v378,
        v379, v382, v383, v384, v385, v386, v387, v388, v393, v394, v395, v396, v397, v398, v399, v400,
        v401, v402, v403, v404, v405, v406, v407, v408, v409, v410, v411, v412, v413, v414, v415, v416,
        v417, v418, v419, v420, v421, v422, v423, v424, v425, v426, v427, v428, v429, v430, v431, v432,
        v433, v434, v435, v436, v437, v438, v439, v440, v441, v442, v443, v444, v445, v446, v447, v448,
        v449, v451, v452, v453, v454, v455, v456, v457, v458, v459, v460, v461, v462, v463, v464, v465,
        v466, v467, v468, v469, v470, v471, v495, v497, v498, v499, v501, v502, v503, v511, v516, v519,
        v521, v522, v523, v524, v525, v526, v527, v528, v529, v530, v531, v532, v533, v534, v535, v538,
        v539, v540, v572, v574, v575, v576, v578, v579, v580, v581, v591, v599, v600, v602, v603, v604,
        v605, v606, v607, v608, v609, v611, v612, v613, v614, v615, v616, v617, v618, v619, v620, v621,
        v622, v623, v624, v625, v626, v627, v628, v629, v630, v631, v632, v633, v634, v635, v636, v637,
        v638, v639, v640, v641, v642, v648, v649, v650, v651, v652, v666, v668, v682, v684;
    uint16_t v4, v9, v36, v47, v53, v54, v68, v69, v70, v71, v78, v86, v92, v99, v101, v107, v117, v121,
        v122, v123, v124, v145, v147, v270, v275, v276, v277, v278, v288, v298, v304, v305, v318, v320,
        v373, v374, v375, v376, v392, v474, v481, v491, v494, v506, v507, v508, v509, v514, v515, v517,
        v537, v558, v559, v569, v571, v586, v587, v588, v589, v597, v643, v653, v662, v669, v678;
    uint64_t v5, v6, v7, v11, v12, v13, v15, v18, v23, v24, v29, v34, v35, v40, v41, v43, v44, v49, v50,
        v52, v58, v59, v74, v75, v79, v87, v89, v90, v93, v94, v96, v97, v104, v105, v110, v129, v142,
        v156, v183, v200, v268, v271, v272, v274, v281, v283, v284, v285, v292, v381, v389, v473, v477,
        v478, v479, v482, v483, v485, v486, v487, v488, v500, v504, v518, v543, v547, v548, v552, v553,
        v556, v557, v561, v562, v564, v565, v566, v577, v583, v584, v593, v594, v610, v645, v647, v655,
        v656, v658, v659, v661, v665, v671, v672, v674, v675, v677, v681;
    uint8_t v8, v14, v42, v91, v95, v480, v484, v563, v657, v673;
    void *v10, *v19, *v38, *v56, *v57, *v73, *v76, *v77, *v98, *v100, *v102, *v103, *v114, *v115, *v128,
        *v143, *v144, *v146, *v279, *v280, *v287, *v295, *v296, *v302, *v319, *v380, *v390, *v391, *v489,
        *v490, *v492, *v493, *v513, *v542, *v549, *v567, *v568, *v570, *v592, *v595, *v596, *v598, *v644;
    uint32_t v20, v30, v72, v88, v126, v267, v377, v472, v476, v496, v510, v536, v541, v544, v545, v546,
        v551, v554, v555, v573, v590, v664, v680;
    struct s_1401d04d0_33 *v21, *v22;
    struct s_1401d04d0_35 *v25;
    struct s_1401d04d0_36 *v32, *v33;
    struct s_1401d04d0_38 *v37;
    struct s_1401d04d0_39 *v39;
    struct s_1401d04d0_40 *v48;
    struct s_1401d04d0_42 *v51;
    float v55, v64, v65, v66, v240, v450, v520, v663, v667, v679, v683;
    struct s_1401d04d0_43 *v67;
    struct s_1401d04d0_44 *v85;
    v256_t v106, v113, v282, v294, v301, v308;
    struct s_1401d04d0_45 *v120;
    struct s_1401d04d0_46 *v206;
    struct s_1401d04d0_47 *v269;
    struct s_1401d04d0_48 *v273;
    struct s_144efd710_0 *v475;
    struct s_1401d04d0_51 *v505;
    struct s_1401d04d0_52 *v512;
    struct s_14428c910_0 *v550;
    struct s_1401d04d0_54 *v560;
    struct s_1401d04d0_56 *v582;
    struct s_1401d04d0_57 *v585;
    struct s_1401d04d0_58 *v601;
    struct s_144f64ca0_0 *v646;
    struct s_1401d04d0_60 *v654;
    struct s_1401d04d0_62 *v660;
    struct s_1401d04d0_66 *v670;
    struct s_1401d04d0_68 *v676;
    uint64_t local_3a8;
    uint64_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint8_t local_2c8[112];
    uint8_t local_258[96];
    uint8_t local_1f8[16];
    uint8_t local_1e8[48];
    uint8_t local_1b8[160];
    uint8_t local_118[48];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (struct s_1450893a0_0 *)a5;
    *(uint64_u *)&local_1b8[96] = a3;
    v2 = (struct s_1440af220_0 *)sub_1450893a0(v1, 0);
    sub_14508a130(((struct s_1407ccb30_0 *)(*(uint64_u *)(a1->f0x80_64 + 536))), ((struct s_140004ce0_1 *)(&local_3a8)));
    sub_14508a0f0(((struct s_140b3a1d0_37 *)(*(uint64_u *)(a1->f0x80_64 + 536))), ((struct s_140004ce0_1 *)(&local_398)));
    v3 = sub_1455cad00(a1);
    v4 = a1->f0x10e_16;
    *(uint32_u *)&local_1b8[140] = v3;
    if (v4 == 0) {
        *(uint64_u *)&local_1b8[152] = 0;
        v5 = 0;
    } else {
        v6 = a1->f0x10c_16;
        if (v6 + ((uint64_t)v4 << 3) > a1->f0xa0_64) {
            *(uint64_u *)&local_1b8[152] = 0;
            v5 = 0;
        } else {
            v7 = v6 + a1->f0x98_64;
            v8 = (uint8_t)v7 & 3;
            *(uint64_u *)&local_1b8[152] = v8 == 0 ? v7 : 0;
            v5 = v8 != 0 ? 0 : (uint32_t)v4;
        }
    }
    v9 = a1->f0x12a_16;
    *(uint64_u *)&local_1b8[144] = a4;
    if (v9 == 0) {
        v10 = *(ptr_u *)&local_1b8[152];
        *(uint64_u *)&local_1b8[120] = 0;
        v11 = 0;
    } else {
        v12 = a1->f0x128_16;
        v10 = *(ptr_u *)&local_1b8[152];
        if (((uint32_t)v9 << 4) + v12 > a1->f0xa0_64) {
            *(uint64_u *)&local_1b8[120] = 0;
            v11 = 0;
        } else {
            v13 = v12 + a1->f0x98_64;
            v14 = (uint8_t)v13 & 0xf;
            *(uint64_u *)&local_1b8[120] = v14 == 0 ? v13 : 0;
            v11 = v14 != 0 ? 0 : (uint32_t)v9;
        }
    }
    v15 = (uint32_t)v5;
    *(ptr_u *)&local_258[88] = v1;
    *(uint64_u *)&local_258[56] = a2;
    *(uint64_u *)&local_1b8[128] = v11;
    *(uint64_u *)&local_1b8[112] = v5;
    if ((uint32_t)v5 == 0) {
        v16 = 0;
        v17 = 0;
    } else {
        v18 = 0;
        v17 = 0;
        v16 = 0;
        do {
            v19 = ((char *)(v10)) + (v18 << 3);
            v20 = *(uint32_u *)v19;
            if (v20 != 0) {
                v21 = (struct s_1401d04d0_33 *)a1->f0xb0_64;
                sub_1401ce1e0(((void *)(v21->f0x230_64)), ((void *)(*(uint64_u *)(v21->f0x2f8_64 + 8))), ((struct class_1465a1bc0 *)(local_2c8)), v20);
                v22 = (struct s_1401d04d0_33 *)a1->f0xb0_64;
                sub_1401ce240(((void *)(v22->f0x230_64)), ((void *)(*(uint64_u *)(v22->f0x2f8_64 + 8))), &local_388, *(uint32_u *)v19);
                v17 = v_fadd32x4(v_fsub32x4(v17, local_388), *(uint128_u *)local_2c8);
                v16 = insert128(v16, as_u32(as_f32((uint32_t)v16) + 1.0f), 0, 32);
            }
            v18 = v18 + 1;
        } while (v15 != v18);
    }
    v23 = *(uint64_u *)&local_1b8[112];
    *(ptr_u *)&local_118[40] = a1;
    if ((uint32_t)v23 == 0) {
        v15 = 0;
    } else {
        v24 = (uint32_t)(v23 << 3);
        v25 = ((struct s_1401d04d0_35 *)(*(ptr_u *)&local_118[40]));
        v26 = (uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) != 0.0f), 0, 32), v16, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = rcpps(v27);
        v29 = 0;
        do {
            v30 = *(uint32_u *)(*(uint64_u *)&local_1b8[152] + v29);
            if (v30 == 0) {
                v31 = v_fmul32x4(v17, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28));
            } else {
                v32 = (struct s_1401d04d0_36 *)v25->f0xb0_64;
                sub_1401ce1e0(((void *)(v32->f0x230_64)), ((void *)(*(uint64_u *)(v32->f0x2f8_64 + 8))), ((struct class_1465a1bc0 *)(local_2c8)), v30);
                v33 = (struct s_1401d04d0_36 *)v25->f0xb0_64;
                sub_1401ce240(((void *)(v33->f0x230_64)), ((void *)(*(uint64_u *)(v33->f0x2f8_64 + 8))), &local_378, v30);
                v31 = v_fsub32x4(*(uint128_t *)local_2c8, local_378);
            }
            *(uint128_t *)(*(uint64_u *)&local_1b8[120] + (v29 << 1)) = v31;
            v29 = v29 + 8;
        } while (v24 != v29);
        a1 = ((struct s_1401ce310_0 *)(*(ptr_u *)&local_118[40]));
        v23 = *(uint64_u *)&local_1b8[112];
        v10 = *(ptr_u *)&local_1b8[152];
    }
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_2c8))->ctor_8(((struct s_1400ebd90_0 *)(a1->f0xb0_64)), a1->f0xb8_32, 0x7fffffff);
    v34 = (uint32_t)v15 << 4;
    __chkstk();
    v35 = (uint64_t)&local_3a8 - v34;
    v36 = *(uint64_u *)&local_1b8[128];
    v37 = ((struct s_1401d04d0_38 *)(*(ptr_u *)&local_1b8[96]));
    if ((uint32_t)v23 != 0) {
        v38 = (void *)v37->f0x0_64;
        v39 = (struct s_1401d04d0_39 *)v37->f0x8_64;
        v40 = (uint32_t)v15 << 3;
        v41 = 0;
        do {
            if ((*(uint8_t *)(((char *)(v10)) + v41 + 6) & 1) != 0) {
                v42 = v37->f0x1b_8;
                v43 = (uint64_t)v38 + ((uint64_t)v39->f0x16_16 << 2) + (uint64_t)v42 * 12;
                v44 = *(uint64_u *)(v43 + 4);
                v37->f0x1b_8 = v42 + 1;
                v45 = *(uint32_u *)v43;
                v46 = v_shuffle32x4(v_shuffle32x4(insert128(v45, v44, 64, 64), (uint128_t)v44, 0, 2, 5, 7), v45, 0, 1, 2, 4);
            } else {
                v46 = *(uint128_t *)(*(uint64_u *)(a1->f0x80_64 + 352) + (v41 << 3));
            }
            *(uint128_t *)(v35 + (v41 << 1)) = v46;
            v41 = v41 + 8;
        } while (v40 != v41);
    }
    v47 = a1->f0xd2_16;
    *(uint64_u *)&local_1b8[88] = v35;
    if (v47 != 0) {
        v48 = ((struct s_1401d04d0_40 *)(*(ptr_u *)&local_118[40]));
        v49 = (uint32_t)v47 << 4;
        v50 = v48->f0xd0_16;
        if (v49 + v50 <= v48->f0xa0_64) {
            v51 = (struct s_1401d04d0_42 *)(v50 + *(uint64_u *)(*(uint64_u *)&local_118[40] + 152));
            if (((uint8_t)(uint64_t)v51 & 3) == 0) {
                v52 = v49 + (uint64_t)v51;
                *(uint64_u *)&local_1b8[112] = v52;
                do {
                    v53 = v51->f0x8_16;
                    if (v53 >= v36) goto continue_b44;
                    v54 = v51->f0xa_16;
                    if (v54 >= v36) goto continue_b44;
                    v55 = v51->f0x4_f32;
                    if (!(v55 > 0.0f)) goto continue_b44;
                    v56 = *(ptr_u *)&local_2c8[16];
                    v57 = *(ptr_u *)&local_1b8[120];
                    v58 = (uint32_t)v53 << 4;
                    v59 = (uint32_t)v54 << 4;
                    v60 = v_fsub32x4(v_fadd32x4(*(uint128_t *)(((char *)(v56)) + v58), *(uint128_u *)(((char *)(v57)) + v58)), v_fadd32x4(*(uint128_t *)(((char *)(v57)) + v59), *(uint128_u *)(((char *)(v56)) + v59)));
                    v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                    v64 = as_f32(rsqrtss((uint32_t)v63));
                    v65 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v63)), 0, 32) & insert128(v63, as_u32(f32_fma(f32_fma(-0.5f, v64 * v64 * as_f32((uint32_t)v63), 0.5f), v64, v64) * as_f32((uint32_t)v63)), 0, 32))) / v55;
                    if (v65 >= 1.0f) {
                        v66 = v65 + -1.0f;
                    } else {
                        v66 = 1.0f - 1.0f / f32_max_x86(1e-6f, v65);
                    }
                    v67 = ((struct s_1401d04d0_43 *)(*(ptr_u *)&local_118[40]));
                    v68 = v67->f0xd6_16;
                    v69 = v51->f0xc_16;
                    v70 = v51->f0xe_16;
                    v71 = v67->f0xd4_16;
                    *(uint128_u *)(v35 - 24) = *(uint128_u *)(((char *)((void *)v67)) + 152);
                    *(uint16_u *)(v35 - 32) = v68;
                    sub_14428cd70(((struct s_14001b020_1 *)(local_118)), v69, v70, v71, __unset(stack_28), __unset(stack_30), __unset(stack_38));
                    v72 = *(uint32_u *)&local_118[8];
                    if (v72 != 0) {
                        v73 = *(ptr_u *)local_118;
                        v74 = ((uint64_t)v72 << 2) + ((uint64_t)v72 << 4);
                        v75 = 0;
                        do {
                            v76 = ((char *)(v73)) + v75;
                            v77 = ((char *)(v76)) + 12;
                            v78 = *(uint16_u *)v77;
                            if (v78 != 0xffff || ((uint32_t)*(uint16_u *)(((char *)(v76)) + 14) & 1) != 0) {
                                v79 = *(uint64_u *)(((char *)(v76)) + 4);
                                v80 = *(uint32_u *)v76;
                                v81 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v66), (uint128_t)as_u32(v66), 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(insert128(v80, v79, 64, 64), (uint128_t)v79, 0, 2, 5, 7), v80, 0, 1, 2, 4));
                                v82 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v81);
                                v83 = rcpps(v82);
                                v84 = (uint128_t)as_u32(*(float_u *)&local_1b8[140] * v51->f0x0_f32);
                                sub_1440af1f0(v2, &local_368, v78);
                                local_358 = v_fmul32x4(v_fmuladd32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_select32x4(v_fcmp_olt32x4(0, v81), v_fadd32x4(v81, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v83, v82, u128(0xbf800000bf800000, 0xbf800000bf800000))), v83, v83))), v_shuffle32x4(v84, v84, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), local_368);
                                sub_1440af220(v2, *(uint16_u *)v77, &local_358);
                            }
                            v75 = v75 + 20;
                        } while (v74 != v75);
                    }
                    v52 = *(uint64_u *)&local_1b8[112];
                    v36 = *(uint64_u *)&local_1b8[128];
                    v10 = *(ptr_u *)&local_1b8[152];
                continue_b44:
                    v51 = ((struct s_1401d04d0_42 *)(((char *)((void *)v51)) + 16));
                } while ((uint64_t)v51 != v52);
            }
        }
    }
    v85 = ((struct s_1401d04d0_44 *)(*(ptr_u *)&local_118[40]));
    *(uint64_u *)&local_1b8[48] = 0;
    v86 = v85->f0xda_16;
    if (v86 == 0) {
        v87 = 0;
        v88 = 0;
    } else {
        v89 = v85->f0xd8_16;
        if (__builtin_expect(!!(((uint32_t)v86 << 4) + v89 > v85->f0xa0_64), 0)) {
            v87 = 0;
            v88 = 0;
        } else {
            v90 = v89 + v85->f0x98_64;
            v91 = (uint8_t)v90 & 3;
            v88 = v91 != 0 ? 0 : (uint32_t)v86;
            v87 = v91 == 0 ? v90 : 0;
        }
    }
    v92 = v85->f0x106_16;
    if (v92 == 0) {
        *(uint64_u *)&local_1b8[56] = 0;
    } else {
        v93 = v85->f0x104_16;
        if (__builtin_expect(!!(((uint32_t)v92 << 4) + v93 > v85->f0xa0_64), 0)) {
            *(uint64_u *)&local_1b8[48] = 0;
            *(uint64_u *)&local_1b8[56] = 0;
        } else {
            v94 = v93 + v85->f0x98_64;
            v95 = (uint8_t)v94 & 7;
            *(uint64_u *)&local_1b8[48] = v95 != 0 ? 0 : (uint32_t)v92;
            *(uint64_u *)&local_1b8[56] = v95 == 0 ? v94 : 0;
        }
    }
    *(uint64_u *)&local_1b8[112] = v85->f0x80_64;
    if (v88 != 0) {
        v96 = v88;
        *(uint64_u *)&local_2c8[96] = v87;
        *(uint64_u *)&local_258[16] = v96;
        v97 = 0;
        do {
            v98 = (void *)(v87 + (v97 << 4));
            v99 = *(uint16_u *)(((char *)(v98)) + 4);
            if (v99 >= v36) goto continue_b80;
            v100 = ((char *)(v98)) + 6;
            v101 = *(uint16_u *)v100;
            if (v101 >= v36) goto continue_b80;
            v102 = *(ptr_u *)&local_2c8[16];
            v103 = *(ptr_u *)&local_1b8[120];
            v104 = (uint32_t)v99 << 4;
            v105 = (uint32_t)v101 << 4;
            *(uint128_t *)&local_1b8[96] = v_fadd32x4(*(uint128_t *)(((char *)(v102)) + v104), *(uint128_u *)(((char *)(v103)) + v104));
            *(uint128_t *)&local_1b8[16] = v_fadd32x4(*(uint128_t *)(((char *)(v102)) + v105), *(uint128_u *)(((char *)(v103)) + v105));
            v106 = *(v256_u *)&g_14614f7a0;
            *(v256_u *)local_118 = v106;
            v107 = *(uint16_u *)(((char *)(v10)) + ((uint64_t)v99 << 3) + 4);
            if (__builtin_expect(!!(v107 == 0xffff), 0)) {
                v108 = trunc128_256(v106);
                v109 = extract128_256(v106, 128);
                v110 = v101;
                v111 = 0;
                v112 = u128(0x3f80000000000000, 0x0);
            } else {
                sub_145592ce0(v2, v107, ((struct s_140057c80_38 *)(local_118)));
                v113 = *(v256_u *)&g_14614f7a0;
                v108 = trunc128_256(v113);
                v109 = extract128_256(v113, 128);
                v110 = *(uint16_u *)v100;
                v111 = *(uint128_t *)&local_118[16];
                v112 = *(uint128_t *)local_118;
            }
            v114 = *(ptr_u *)&local_1b8[88];
            v115 = *(ptr_u *)&local_1b8[152];
            *(v256_u *)local_118 = concat256_128(v109, v108);
            v116 = *(uint128_t *)(((char *)(v114)) + v104);
            v117 = *(uint16_u *)(((char *)(v115)) + (v110 << 3) + 4);
            if (v117 == 0xffff) {
                v118 = u128(0x3f80000000000000, 0x0);
                v119 = 0;
            } else {
                sub_145592ce0(v2, v117, ((struct s_140057c80_38 *)(local_118)));
                v118 = *(uint128_t *)local_118;
                v119 = *(uint128_t *)&local_118[16];
            }
            v120 = ((struct s_1401d04d0_45 *)(*(ptr_u *)&local_118[40]));
            v121 = v120->f0xde_16;
            v122 = *(uint16_u *)(((char *)(v98)) + 8);
            v123 = *(uint16_u *)(((char *)(v98)) + 10);
            v124 = v120->f0xdc_16;
            v125 = *(uint128_t *)(((char *)(v114)) + ((uint32_t)v110 << 4));
            *(uint128_u *)(v35 - 24) = *(uint128_u *)(((char *)((void *)v120)) + 152);
            *(uint16_u *)(v35 - 32) = v121;
            sub_14508efc0(((struct s_14001b020_1 *)(local_1b8)), v122, v123, v124, __unset(stack_28), __unset(stack_30), __unset(stack_38));
            v126 = *(uint32_u *)&local_1b8[8];
            if (__builtin_expect(!!(v126 != 0), 0)) {
                v127 = v_shuffle32x4(v112, v112, 1, 2, 4, 7);
                v128 = *(ptr_u *)local_1b8;
                v129 = ((uint64_t)v126 << 3) + ((uint64_t)v126 << 4);
                v130 = v_fneg32x4(v_shuffle32x4(v112, v112, 2, 0, 5, 7));
                v131 = v_fmuladd32x4(v130, v_shuffle32x4(v116, v116, 1, 2, 4, 7), v_fmul32x4(v127, v_shuffle32x4(v116, v116, 2, 0, 5, 7)));
                v132 = v_fadd32x4(v131, v131);
                v133 = v_fadd32x4(v_fmuladd32x4(v132, v_shuffle32x4(v112, v112, 3, 3, 7, 7), v_fadd32x4(v111, v116)), v_fmuladd32x4(v130, v_shuffle32x4(v132, v132, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v132, v132, 2, 0, 5, 7), v127)));
                v134 = v_shuffle32x4(v118, v118, 1, 2, 4, 7);
                *(uint128_t *)&local_258[32] = v133;
                v135 = v_fneg32x4(v_shuffle32x4(v118, v118, 2, 0, 5, 7));
                v136 = v_fmuladd32x4(v135, v_shuffle32x4(v125, v125, 1, 2, 4, 7), v_fmul32x4(v134, v_shuffle32x4(v125, v125, 2, 0, 5, 7)));
                v137 = v_fadd32x4(v136, v136);
                v138 = v_fadd32x4(v_fmuladd32x4(v137, v_shuffle32x4(v118, v118, 3, 3, 7, 7), v_fadd32x4(v125, v119)), v_fmuladd32x4(v135, v_shuffle32x4(v137, v137, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v137, v137, 2, 0, 5, 7), v134)));
                v139 = *(uint128_t *)&local_1b8[16];
                *(uint128_t *)&local_1e8[16] = v138;
                v140 = v_fsub32x4(v139, v138);
                *(uint128_t *)&local_1b8[32] = v140;
                *(uint128_t *)&local_1b8[64] = v_shuffle32x4(v140, v140, 1, 2, 4, 7);
                *(uint128_t *)&local_1e8[32] = v_shuffle32x4(v140, v140, 2, 0, 5, 7);
                *(uint128_t *)&local_258[64] = v_fsub32x4(v138, v133);
                v141 = v_fsub32x4(*(uint128_t *)&local_1b8[96], v133);
                *(uint128_t *)&local_2c8[48] = v141;
                *(uint128_t *)&local_2c8[64] = v_shuffle32x4(v141, v141, 2, 0, 5, 7);
                *(uint128_t *)&local_2c8[80] = v_shuffle32x4(v141, v141, 1, 2, 4, 7);
                v142 = 0;
                do {
                    v143 = ((char *)(v128)) + v142;
                    v144 = ((char *)(v143)) + 14;
                    v145 = *(uint16_u *)v144;
                    if (v145 == 0xffff && ((uint32_t)*(uint16_u *)(((char *)(v143)) + 18) & 1) == 0) goto continue_b78;
                    v146 = ((char *)(v143)) + 12;
                    v147 = *(uint16_u *)v146;
                    if (v147 == 0xffff) {
                        sub_145090a20(v2, local_118, v145);
                        v148 = *(uint128_t *)local_118;
                        v149 = v_shuffle32x4(v148 ^ u128(0x8000000080000000, 0x8000000080000000), v148, 0, 1, 2, 7);
                        v150 = v_shuffle32x4(v149, v149, 1, 2, 4, 7);
                        v151 = v_fneg32x4(v_shuffle32x4(v149, v149, 2, 0, 5, 7));
                        v152 = v_fmuladd32x4(v151, *(uint128_u *)&local_2c8[80], v_fmul32x4(v150, *(uint128_u *)&local_2c8[64]));
                        v153 = v_fadd32x4(v152, v152);
                        v154 = *(uint32_u *)&local_118[12];
                        v155 = v_shuffle32x4(v154, v154, 0, 0, 0, 0);
                        v156 = *(uint64_u *)(((char *)(v143)) + 4);
                        v157 = *(uint32_u *)v143;
                        v158 = v_shuffle32x4(v_shuffle32x4(insert128(v157, v156, 64, 64), (uint128_t)v156, 0, 2, 5, 7), v157, 0, 1, 2, 4);
                        v159 = v_shuffle32x4(v148, v148, 1, 2, 4, 7);
                        v160 = v_fmul32x4(v158, v_fadd32x4(v_fmuladd32x4(v151, v_shuffle32x4(v153, v153, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v153, v153, 2, 0, 5, 7), v150)), v_fmuladd32x4(v155, v153, *(uint128_u *)&local_2c8[48])));
                        v161 = v_fneg32x4(v_shuffle32x4(v148, v148, 2, 0, 5, 7));
                        v162 = v_fmuladd32x4(v161, v_shuffle32x4(v160, v160, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v160, v160, 2, 0, 5, 7), v159));
                        v163 = v_fmuladd32x4(v151, *(uint128_u *)&local_1b8[64], v_fmul32x4(v150, *(uint128_u *)&local_1e8[32]));
                        v164 = v_fadd32x4(v162, v162);
                        v165 = v_fadd32x4(v163, v163);
                        v166 = v_fmul32x4(v158, v_fadd32x4(v_fmuladd32x4(v155, v165, *(uint128_u *)&local_1b8[32]), v_fmuladd32x4(v151, v_shuffle32x4(v165, v165, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v165, v165, 2, 0, 5, 7), v150))));
                        v167 = v_fmuladd32x4(v161, v_shuffle32x4(v166, v166, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v166, v166, 2, 0, 5, 7), v159));
                        v168 = v_fadd32x4(v167, v167);
                        v169 = v_fadd32x4(v_fmuladd32x4(v168, v155, v_fadd32x4(v166, *(uint128_u *)&local_1e8[16])), v_fmuladd32x4(v161, v_shuffle32x4(v168, v168, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v168, v168, 2, 0, 5, 7), v159)));
                        v170 = v_fadd32x4(v_fmuladd32x4(v155, v164, v_fadd32x4(v160, *(uint128_u *)&local_258[32])), v_fmuladd32x4(v161, v_shuffle32x4(v164, v164, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v164, v164, 2, 0, 5, 7), v159)));
                        v171 = *(uint128_t *)&local_258[64];
                    } else {
                        if (v147 != v145) {
                            sub_144de8fd0(v2, local_118, v145);
                            sub_144de8fd0(v2, local_1e8, *(uint16_u *)v146);
                            v172 = *(uint128_t *)local_1e8;
                            v171 = v_fsub32x4(v172, *(uint128_u *)local_118);
                            v173 = v_fsub32x4(*(uint128_t *)&local_1b8[16], v172);
                            sub_145090a20(v2, local_1f8, *(uint16_u *)v146);
                            v174 = *(uint128_t *)local_1f8;
                            v175 = v_shuffle32x4(v174 ^ u128(0x8000000080000000, 0x8000000080000000), v174, 0, 1, 2, 7);
                            v176 = v_shuffle32x4(v175, v175, 1, 2, 4, 7);
                            v177 = v_fneg32x4(v_shuffle32x4(v175, v175, 2, 0, 5, 7));
                            v178 = v_fmuladd32x4(v177, v_shuffle32x4(v173, v173, 1, 2, 4, 7), v_fmul32x4(v176, v_shuffle32x4(v173, v173, 2, 0, 5, 7)));
                            v179 = v_fadd32x4(v178, v178);
                            v180 = *(uint32_u *)v143;
                            v181 = *(uint32_u *)&local_1f8[12];
                            v182 = v_shuffle32x4(v181, v181, 0, 0, 0, 0);
                            v183 = *(uint64_u *)(((char *)(v143)) + 4);
                            v184 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v182, v179, v173), v_fmuladd32x4(v177, v_shuffle32x4(v179, v179, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v179, v179, 2, 0, 5, 7), v176))), v_shuffle32x4(v_shuffle32x4(insert128(v180, v183, 64, 64), (uint128_t)v183, 0, 2, 5, 7), v180, 0, 1, 2, 4));
                            v185 = v_shuffle32x4(v174, v174, 1, 2, 4, 7);
                            v186 = v_fneg32x4(v_shuffle32x4(v174, v174, 2, 0, 5, 7));
                            v187 = v_fmuladd32x4(v186, v_shuffle32x4(v184, v184, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v184, v184, 2, 0, 5, 7), v185));
                            v188 = v_fadd32x4(v187, v187);
                            v189 = v_fadd32x4(v172, v184);
                            v190 = v_fmuladd32x4(v186, v_shuffle32x4(v188, v188, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v188, v188, 2, 0, 5, 7), v185));
                        } else {
                            sub_145592ce0(v2, v145, ((struct s_140057c80_38 *)(local_118)));
                            v191 = *(uint128_t *)local_118;
                            v192 = *(uint128_t *)&local_1e8[16];
                            v193 = v_shuffle32x4(v191 ^ u128(0x8000000080000000, 0x8000000080000000), v191, 0, 1, 2, 7);
                            v194 = v_shuffle32x4(v193, v193, 1, 2, 4, 7);
                            v195 = v_fneg32x4(v_shuffle32x4(v193, v193, 2, 0, 5, 7));
                            v196 = v_fmuladd32x4(v195, *(uint128_u *)&local_1b8[64], v_fmul32x4(v194, *(uint128_u *)&local_1e8[32]));
                            v197 = v_fadd32x4(v196, v196);
                            v198 = *(uint32_u *)v143;
                            v199 = *(uint32_u *)&local_118[12];
                            v182 = v_shuffle32x4(v199, v199, 0, 0, 0, 0);
                            v200 = *(uint64_u *)(((char *)(v143)) + 4);
                            v201 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v182, v197, *(uint128_u *)&local_1b8[32]), v_fmuladd32x4(v195, v_shuffle32x4(v197, v197, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v197, v197, 2, 0, 5, 7), v194))), v_shuffle32x4(v_shuffle32x4(insert128(v198, v200, 64, 64), (uint128_t)v200, 0, 2, 5, 7), v198, 0, 1, 2, 4));
                            v202 = v_shuffle32x4(v191, v191, 1, 2, 4, 7);
                            v203 = v_fneg32x4(v_shuffle32x4(v191, v191, 2, 0, 5, 7));
                            v204 = v_fmuladd32x4(v203, v_shuffle32x4(v201, v201, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v201, v201, 2, 0, 5, 7), v202));
                            v188 = v_fadd32x4(v204, v204);
                            v189 = v_fadd32x4(v201, v192);
                            v190 = v_fmuladd32x4(v203, v_shuffle32x4(v188, v188, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v188, v188, 2, 0, 5, 7), v202));
                            v171 = v_fsub32x4(v192, *(uint128_u *)&local_118[16]);
                        }
                        v169 = v_fadd32x4(v_fmuladd32x4(v188, v182, v189), v190);
                        v170 = *(uint128_t *)&local_1b8[96];
                    }
                    v205 = v_fsub32x4(v169, v170);
                    v206 = ((struct s_1400be700_32 *)(*(ptr_u *)&local_1b8[112]));
                    v207 = v_shuffle32x4(v_fmul32x4(v205, v205), 0, 0, 1, 2, 7);
                    v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
                    v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
                    v210 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v209), v_fmul32x4(rsqrtps(v209), v205), u128(0x3f80000000000000, 0x3f800000));
                    v211 = v_shuffle32x4(v_fmul32x4(v171, v171), 0, 0, 1, 2, 7);
                    v212 = v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
                    v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
                    v214 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v213), v_fmul32x4(v171, rsqrtps(v213)), u128(0x3f80000000000000, 0x3f800000));
                    v215 = v_shuffle32x4(v_fmul32x4(v214, v210), 0, 0, 1, 2, 7);
                    v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
                    v217 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v214, v214, 2, 0, 5, 7)), v_shuffle32x4(v210, v210, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v214, v214, 1, 2, 4, 7), v_shuffle32x4(v210, v210, 2, 0, 5, 7))), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7)), u128(0x3f8003473f800347, 0x3f8003473f800347)), 0, 1, 2, 7);
                    v218 = v_fmul32x4(v217, v217);
                    v219 = v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7));
                    v220 = v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7));
                    v221 = rsqrtps(v220);
                    *(uint128_t *)local_1e8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v221, v221), v220), u128(0x3f0000003f000000, 0x3f0000003f000000)), v221, v221), v217);
                    sub_1455cadd0(local_1e8, *(uint8_t *)(((char *)(v98)) + 12), ((void *)(v97 * 112 + v206->f0x180_64)));
                    v222 = *(uint128_t *)local_1e8;
                    v223 = v_fmul32x4(u128(0x3f80000000000000, 0x0), v222);
                    v224 = v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7));
                    v225 = v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7));
                    v226 = v225 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v227 = v_fmax_x86_32x4(v226, v225);
                    v228 = rcpps(v227);
                    v229 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v227), v227, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v230 = rsqrtps(v229);
                    v231 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v230, v230), v229), u128(0x3f0000003f000000, 0x3f0000003f000000)), v230, v230), v229) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v229);
                    v232 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v227, v228, u128(0xbf800000bf800000, 0xbf800000bf800000))), v228, v228), v231);
                    v233 = rcpps(v232);
                    v234 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v232 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v235 = v_select32x4(v234, v_fmuladd32x4(v_fmuladd32x4(v232, v233, u128(0xbf800000bf800000, 0xbf800000bf800000)), v233, v_fneg32x4(v233)), v232);
                    v236 = v_fmul32x4(v235, v235);
                    v237 = v_fmul32x4(v236, v236);
                    v238 = v_fmuladd32x4(v_fmul32x4(v235, v_fmul32x4(v237, v237)), v_fmuladd32x4(v236, v_fmuladd32x4(v236, v_fmuladd32x4(v236, v_fmuladd32x4(v236, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v235, v236), v_fmuladd32x4(v236, v_fmuladd32x4(v236, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v234 & ((v232 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v235)));
                    v239 = v231 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v240 = f32_fma(-*(float_u *)v98, *(float_u *)&local_1b8[140], 1.0f);
                    v241 = (uint128_t)as_u32(1.0f - v240);
                    v242 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v225, v226), v_select32x4(v_fcmp_olt32x4(v239, v231), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v227, v227 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v238, v_select32x4(v_fcmp_olt32x4(v231, v239), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v238)), v_shuffle32x4(v_shuffle32x4(v241, v241, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v240), (uint128_t)as_u32(v240), 0, 0, 0, 0), 0, 4, 1, 5));
                    v243 = v_fround_rne32x4(v_fmul32x4(v242, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                    v244 = v_fmuladd32x4(v243, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v242);
                    v245 = v_fmul32x4(v244, v244);
                    v246 = v_fmuladd32x4(v245, v_fmuladd32x4(v245, v_fmuladd32x4(v245, v_fmuladd32x4(v245, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v247 = rcpps(v231);
                    v248 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v231, v247, u128(0xbf800000bf800000, 0xbf800000bf800000))), v247, v247), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v243) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v246, v244), v_fmuladd32x4(v_fneg32x4(v244), v246, u128(0x8000000080000000, 0x8000000080000000))));
                    v249 = (uint32_t)v248;
                    v250 = v_shuffle32x4(v248, v248, 1, 1, 5, 5);
                    v251 = v_fmuladd32x4(u128(0x3f80000000000000, 0x0), v_select32x4(v_fcmp_olt32x4(v225, v226), v250 ^ u128(0x8000000080000000, 0x8000000080000000), v250), v_fmul32x4(v_shuffle32x4(v249, v249, 0, 0, 0, 0), v222));
                    v252 = v_fmul32x4(v251, v251);
                    v253 = v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7));
                    v254 = v_fadd32x4(v_shuffle32x4(v253, v253, 0, 2, 4, 6), v_shuffle32x4(v253, v253, 1, 3, 5, 7));
                    v255 = rsqrtps(v254);
                    v256 = v_select32x4(v_fcmp_oeq32x4(v231, v239), v222, v_fmul32x4(v251, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v255, v255), v254), u128(0x3f0000003f000000, 0x3f0000003f000000)), v255, v255)));
                    v257 = v_fmul32x4(v256, v256);
                    v258 = v_fadd32x4(v_shuffle32x4(v257, v257, 0, 2, 4, 6), v_shuffle32x4(v257, v257, 1, 3, 5, 7));
                    v259 = v_fadd32x4(v_shuffle32x4(v258, v258, 0, 2, 4, 6), v_shuffle32x4(v258, v258, 1, 3, 5, 7));
                    v260 = rsqrtps(v259);
                    v261 = v_fmul32x4(v256, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v260, v260), v259), u128(0x3f0000003f000000, 0x3f0000003f000000)), v260, v260));
                    if (((uint32_t)*(uint16_u *)(((char *)(v143)) + 18) & 3) != 2) {
                        sub_145090a20(v2, local_118, *(uint16_u *)v144);
                        v262 = *(uint128_t *)local_118;
                        v263 = (uint32_t)v261;
                        v264 = v262 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v265 = v_shuffle32x4(v264, v262, 0, 5, 2, 7);
                        v266 = v_shuffle32x4(v264, v262, 4, 1, 2, 7);
                        local_348 = v_fmuladd32x4(v_shuffle32x4(v261, v261, 2, 2, 6, 6), v_shuffle32x4(v266, v266, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v261, v261, 1, 1, 5, 5), v_shuffle64x2(v262, v264, 1, 2), v_fmuladd32x4(v_shuffle32x4(v263, v263, 0, 0, 0, 0), v_shuffle32x4(v265, v265, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v261, v261, 3, 3, 7, 7), v262))));
                        sub_1452b2a50(v2, *(uint16_u *)v144, &local_348);
                    } else {
                        if (*(uint64_u *)&local_1b8[144] == 0) goto continue_b78;
                        v267 = (uint32_t)*(uint16_u *)(((char *)(v143)) + 20) & 0x7fff;
                        if (*(uint32_u *)&local_1b8[48] <= v267) goto continue_b78;
                        v268 = *(uint32_u *)(*(uint64_u *)&local_1b8[56] + (v267 << 4) + 8);
                        *(uint128_t *)local_118 = v261;
                        sub_144f64ca0(((struct s_1400716e0_0 *)(*(uint64_u *)&local_1b8[144])), v268 | 0x2deefadd00000000, local_118, 2);
                    }
                continue_b78:
                    v142 = v142 + 24;
                } while (v129 != v142);
            }
            v96 = *(uint64_u *)&local_258[16];
            v87 = *(uint64_u *)&local_2c8[96];
            v36 = *(uint64_u *)&local_1b8[128];
            v10 = *(ptr_u *)&local_1b8[152];
        continue_b80:
            v97 = v97 + 1;
        } while (v97 != v96);
    }
    v269 = ((struct s_1401d04d0_47 *)(*(ptr_u *)&local_118[40]));
    v270 = v269->f0xe2_16;
    if (v270 != 0) {
        v271 = v269->f0xe0_16;
        v272 = (uint32_t)v270 << 4;
        if (v272 + v271 <= v269->f0xa0_64) {
            v273 = (struct s_1401d04d0_48 *)(v271 + v269->f0x98_64);
            if (((uint8_t)(uint64_t)v273 & 3) == 0) {
                v274 = v272 + (uint64_t)v273;
                do {
                    v275 = v273->f0x4_16;
                    if (v275 >= v36) goto continue_b116;
                    v276 = v273->f0x6_16;
                    if (v276 >= v36) goto continue_b116;
                    v277 = v273->f0x8_16;
                    if (v277 >= v36) goto continue_b116;
                    v278 = v273->f0xa_16;
                    if (v278 >= v36) goto continue_b116;
                    v279 = *(ptr_u *)&local_1b8[120];
                    v280 = *(ptr_u *)&local_2c8[16];
                    v281 = (uint32_t)v278 << 4;
                    v282 = *(v256_u *)&g_14614f7a0;
                    v283 = (uint32_t)v275 << 4;
                    v284 = (uint32_t)v277 << 4;
                    *(uint128_t *)&local_1b8[64] = *(uint128_t *)(((char *)(v279)) + v283);
                    v285 = (uint32_t)v276 << 4;
                    *(uint128_t *)&local_1b8[16] = *(uint128_t *)(((char *)(v280)) + v283);
                    *(uint128_t *)&local_258[32] = *(uint128_t *)(((char *)(v279)) + v285);
                    *(uint128_t *)&local_258[64] = *(uint128_t *)(((char *)(v280)) + v285);
                    *(uint128_t *)&local_2c8[48] = *(uint128_t *)(((char *)(v279)) + v284);
                    *(uint128_t *)&local_2c8[64] = *(uint128_t *)(((char *)(v280)) + v284);
                    *(uint128_t *)&local_2c8[80] = *(uint128_t *)(((char *)(v279)) + v281);
                    v286 = *(uint128_t *)(((char *)(v280)) + v281);
                    v287 = *(ptr_u *)&local_1b8[152];
                    *(v256_u *)local_118 = v282;
                    v288 = *(uint16_u *)(((char *)(v287)) + ((uint64_t)v275 << 3) + 4);
                    *(uint128_t *)&local_2c8[96] = v286;
                    if (v288 == 0xffff) {
                        v289 = trunc128_256(v282);
                        v290 = extract128_256(v282, 128);
                        v291 = 0;
                        v292 = v276;
                        v293 = u128(0x3f80000000000000, 0x0);
                    } else {
                        sub_145592ce0(v2, v288, ((struct s_140057c80_38 *)(local_118)));
                        v294 = *(v256_u *)&g_14614f7a0;
                        v289 = trunc128_256(v294);
                        v290 = extract128_256(v294, 128);
                        v291 = *(uint128_t *)&local_118[16];
                        v292 = v273->f0x6_16;
                        v293 = *(uint128_t *)local_118;
                    }
                    v295 = *(ptr_u *)&local_1b8[88];
                    v296 = *(ptr_u *)&local_1b8[152];
                    *(v256_u *)local_118 = concat256_128(v290, v289);
                    *(uint128_t *)&local_1b8[32] = v291;
                    v297 = *(uint128_t *)(((char *)(v295)) + v283);
                    v298 = *(uint16_u *)(((char *)(v296)) + (v292 << 3) + 4);
                    if (v298 == 0xffff) {
                        v299 = 0;
                        v300 = u128(0x3f80000000000000, 0x0);
                    } else {
                        sub_145592ce0(v2, v298, ((struct s_140057c80_38 *)(local_118)));
                        v301 = *(v256_u *)&g_14614f7a0;
                        v299 = *(uint128_t *)&local_118[16];
                        v289 = trunc128_256(v301);
                        v290 = extract128_256(v301, 128);
                        v300 = *(uint128_t *)local_118;
                    }
                    v302 = *(ptr_u *)&local_1b8[152];
                    *(uint128_t *)&local_1e8[16] = v299;
                    v303 = *(uint128_t *)(((char *)(v295)) + ((uint32_t)v292 << 4));
                    v304 = v273->f0x8_16;
                    *(v256_u *)local_118 = concat256_128(v290, v289);
                    *(uint128_t *)&local_1b8[96] = 0;
                    v305 = *(uint16_u *)(((char *)(v302)) + ((uint64_t)v304 << 3) + 4);
                    if (v305 == 0xffff) {
                        v306 = 0;
                        v307 = u128(0x3f80000000000000, 0x0);
                    } else {
                        sub_145592ce0(v2, v305, ((struct s_140057c80_38 *)(local_118)));
                        v308 = *(v256_u *)&g_14614f7a0;
                        v306 = *(uint128_t *)&local_118[16];
                        v289 = trunc128_256(v308);
                        v290 = extract128_256(v308, 128);
                        v307 = *(uint128_t *)local_118;
                    }
                    *(uint128_t *)&local_1e8[32] = v306;
                    v309 = v_shuffle32x4(v293, v293, 1, 2, 4, 7);
                    v36 = *(uint64_u *)&local_1b8[128];
                    v310 = v_fneg32x4(v_shuffle32x4(v293, v293, 2, 0, 5, 7));
                    v311 = v_fmuladd32x4(v310, v_shuffle32x4(v297, v297, 1, 2, 4, 7), v_fmul32x4(v309, v_shuffle32x4(v297, v297, 2, 0, 5, 7)));
                    v312 = v_fadd32x4(v311, v311);
                    v313 = v_shuffle32x4(v300, v300, 1, 2, 4, 7);
                    v314 = v_fneg32x4(v_shuffle32x4(v300, v300, 2, 0, 5, 7));
                    v315 = v_fmuladd32x4(v314, v_shuffle32x4(v303, v303, 1, 2, 4, 7), v_fmul32x4(v313, v_shuffle32x4(v303, v303, 2, 0, 5, 7)));
                    v316 = v_fadd32x4(v315, v315);
                    v317 = *(uint128_t *)(*(uint64_u *)&local_1b8[88] + ((uint32_t)v304 << 4));
                    v318 = v273->f0xa_16;
                    v319 = *(ptr_u *)&local_1b8[152];
                    *(v256_u *)local_118 = concat256_128(v290, v289);
                    v320 = *(uint16_u *)(((char *)(v319)) + ((uint64_t)v318 << 3) + 4);
                    if (v320 == 0xffff) {
                        v321 = u128(0x3f80000000000000, 0x0);
                    } else {
                        sub_145592ce0(v2, v320, ((struct s_140057c80_38 *)(local_118)));
                        v321 = *(uint128_t *)local_118;
                        *(uint128_t *)&local_1b8[96] = *(uint128_t *)&local_118[16];
                    }
                    v322 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v293, v293, 3, 3, 7, 7)), v312, v_fneg32x4(v_fadd32x4(v_fmuladd32x4(v310, v_shuffle32x4(v312, v312, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v312, v312, 2, 0, 5, 7), v309)), v_fadd32x4(v297, *(uint128_u *)&local_1b8[32])))), v_fadd32x4(v_fmuladd32x4(v314, v_shuffle32x4(v316, v316, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v316, v316, 2, 0, 5, 7), v313)), v_fadd32x4(v_fadd32x4(v303, *(uint128_u *)&local_1e8[16]), v_fmul32x4(v316, v_shuffle32x4(v300, v300, 3, 3, 7, 7)))));
                    v323 = v_shuffle32x4(v_fmul32x4(v322, v322), 0, 0, 1, 2, 7);
                    v324 = v_fadd32x4(v_shuffle32x4(v323, v323, 0, 2, 4, 6), v_shuffle32x4(v323, v323, 1, 3, 5, 7));
                    v325 = v_fadd32x4(v_shuffle32x4(v324, v324, 0, 2, 4, 6), v_shuffle32x4(v324, v324, 1, 3, 5, 7));
                    v326 = rsqrtps(v325);
                    v327 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v325) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v326, v326), v325), u128(0x3f0000003f000000, 0x3f0000003f000000)), v326, v326), v322);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v327, 0)) & 7) == 0) goto continue_b116;
                    v328 = v_shuffle32x4(v307, v307, 1, 2, 4, 7);
                    v329 = v_fneg32x4(v_shuffle32x4(v307, v307, 2, 0, 5, 7));
                    v330 = v_fmuladd32x4(v329, v_shuffle32x4(v317, v317, 1, 2, 4, 7), v_fmul32x4(v328, v_shuffle32x4(v317, v317, 2, 0, 5, 7)));
                    v331 = v_fadd32x4(v330, v330);
                    v332 = v_shuffle32x4(v321, v321, 1, 2, 4, 7);
                    v333 = *(uint128_t *)(*(uint64_u *)&local_1b8[88] + ((uint32_t)v318 << 4));
                    v334 = v_fneg32x4(v_shuffle32x4(v321, v321, 2, 0, 5, 7));
                    v335 = v_fmuladd32x4(v334, v_shuffle32x4(v333, v333, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v333, v333, 2, 0, 5, 7), v332));
                    v336 = v_fadd32x4(v335, v335);
                    v337 = v_fadd32x4(v_fmuladd32x4(v336, v_shuffle32x4(v321, v321, 3, 3, 7, 7), v_fneg32x4(v_fsub32x4(v_fsub32x4(v_fmuladd32x4(v331, v_shuffle32x4(v307, v307, 3, 3, 7, 7), v_fadd32x4(v_fadd32x4(v317, *(uint128_u *)&local_1e8[32]), v_fmuladd32x4(v329, v_shuffle32x4(v331, v331, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v331, v331, 2, 0, 5, 7), v328)))), v333), *(uint128_u *)&local_1b8[96]))), v_fmuladd32x4(v334, v_shuffle32x4(v336, v336, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v336, v336, 2, 0, 5, 7), v332)));
                    v338 = v_shuffle32x4(v_fmul32x4(v337, v337), 0, 0, 1, 2, 7);
                    v339 = v_fadd32x4(v_shuffle32x4(v338, v338, 0, 2, 4, 6), v_shuffle32x4(v338, v338, 1, 3, 5, 7));
                    v340 = v_fadd32x4(v_shuffle32x4(v339, v339, 0, 2, 4, 6), v_shuffle32x4(v339, v339, 1, 3, 5, 7));
                    v341 = rsqrtps(v340);
                    v342 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v340) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v341, v341), v340), u128(0x3f0000003f000000, 0x3f0000003f000000)), v341, v341), v337);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v342)) & 7) == 0) goto continue_b116;
                    v343 = v_shuffle32x4(v327, v327, 1, 2, 4, 7);
                    v344 = v_shuffle32x4(v327, v327, 2, 0, 5, 7);
                    v345 = v_fmuladd32x4(v_fneg32x4(v344), v_shuffle32x4(v342, v342, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v342, v342, 2, 0, 5, 7), v343));
                    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v345, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v345, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & 7) == 0), 0)) {
                        v346 = u128(0x3f80000000000000, 0x0);
                    } else {
                        v347 = v_shuffle32x4(v_fmul32x4(v345, v345), 0, 0, 1, 2, 7);
                        v348 = v_fadd32x4(v_shuffle32x4(v347, v347, 0, 2, 4, 6), v_shuffle32x4(v347, v347, 1, 3, 5, 7));
                        v349 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v348, v348, 0, 2, 4, 6), v_shuffle32x4(v348, v348, 1, 3, 5, 7))), v345);
                        v350 = v_fmuladd32x4(v_fneg32x4(v343), v_shuffle32x4(v349, v349, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v349, v349, 1, 2, 4, 7), v344));
                        v351 = v_shuffle32x4(v_fmul32x4(v350, v350), 0, 0, 1, 2, 7);
                        v352 = v_fadd32x4(v_shuffle32x4(v351, v351, 0, 2, 4, 6), v_shuffle32x4(v351, v351, 1, 3, 5, 7));
                        v353 = v_fmul32x4(v350, rsqrtps(v_fadd32x4(v_shuffle32x4(v352, v352, 0, 2, 4, 6), v_shuffle32x4(v352, v352, 1, 3, 5, 7))));
                        v354 = v_shuffle32x4(v349, v_shuffle32x4(v327, v353, 0, 5, 2, 3), 4, 5, 2, 3);
                        v355 = v_shuffle32x4(v_shuffle32x4(v327, v353, 4, 5, 2, 3), v349, 0, 5, 2, 3);
                        v356 = v_shuffle32x4(v355, v355, 1, 2, 4, 4);
                        v357 = v_fadd32x4(v_shuffle32x4(v354, v354, 2, 0, 5, 6), v_shuffle32x4(v354, v354, 1, 2, 4, 5));
                        v358 = v_fadd32x4(v357, v_shuffle32x4(v354, v354, 0, 1, 6, 4));
                        v359 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v354, v357), v358, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v360 = rsqrtps(v359);
                        v361 = v_shuffle32x4(v353, v353, 1, 1, 5, 5);
                        v362 = v_shuffle32x4(v349, v349, 2, 2, 6, 6);
                        v363 = v_shuffle32x4(v_shuffle32x4(v353, v349, 4, 5, 2, 3), v327, 2, 0, 5, 4);
                        v364 = (uint32_t)v327;
                        v365 = v_shuffle32x4(v364, v364, 0, 0, 0, 0);
                        v366 = v_fadd32x4(v356, v363);
                        v367 = v_fsub32x4(v363, v356);
                        v368 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v360, v360), v359), u128(0x3f0000003f000000, 0x3f0000003f000000)), v360, v360));
                        v369 = v_shuffle32x4(v366, v367, 4, 1, 2, 3);
                        v370 = v_shuffle32x4(v366, v367, 0, 5, 2, 3);
                        v371 = (uint32_t)v368;
                        v372 = (uint32_t)v_fcmp_olt32x4(0, v358);
                        v346 = v_select32x4(v_shuffle32x4(v372, v372, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v368, v368, 3, 3, 7, 7), v_shuffle32x4(v367, v359, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v361, v362) & v_fcmp_olt32x4(v365, v362), v_fmul32x4(v_shuffle32x4(v368, v368, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v366, v367, 1, 0, 6, 6), v359, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v365, v361), v_fmul32x4(v_shuffle32x4(v368, v368, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v370, v370, 1, 2), v359, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v369, v369, 0, 2, 5, 4), v359, 4, 1, 2, 3), v_shuffle32x4(v371, v371, 0, 0, 0, 0)))));
                    }
                    v373 = v269->f0xe6_16;
                    v374 = v273->f0xc_16;
                    v375 = v273->f0xe_16;
                    v376 = v269->f0xe4_16;
                    *(uint128_u *)(v35 - 24) = *(uint128_u *)&v269->f0x98_64;
                    *(uint16_u *)(v35 - 32) = v373;
                    sub_1401d0060(((struct s_14001b020_1 *)(local_1b8)), v374, v375, v376, __unset(stack_28), __unset(stack_30), __unset(stack_38));
                    v377 = *(uint32_u *)&local_1b8[8];
                    if (v377 != 0) {
                        v378 = *(uint128_t *)&local_1b8[16];
                        v379 = *(uint128_t *)&local_258[32];
                        v380 = *(ptr_u *)local_1b8;
                        *(uint128_t *)&local_258[16] = v346;
                        v381 = ((uint64_t)v377 << 2) + ((uint64_t)v377 << 4);
                        v382 = v_fadd32x4(v_fsub32x4(v379, v_fadd32x4(v378, *(uint128_u *)&local_1b8[64])), *(uint128_u *)&local_258[64]);
                        v383 = v_shuffle32x4(v_fmul32x4(v382, v382), 0, 0, 1, 2, 7);
                        v384 = v_fadd32x4(v_fsub32x4(*(uint128_t *)&local_2c8[80], v_fadd32x4(*(uint128_t *)&local_2c8[64], *(uint128_u *)&local_2c8[48])), *(uint128_u *)&local_2c8[96]);
                        *(uint128_t *)&local_1b8[16] = v384;
                        *(uint128_t *)&local_1b8[96] = v_shuffle32x4(v_fmul32x4(v384, v384), 0, 0, 1, 2, 7);
                        v385 = v_shuffle32x4(v346 ^ u128(0x8000000080000000, 0x8000000080000000), v346, 0, 1, 2, 7);
                        v386 = v385 ^ u128(0x8000000080000000, 0x8000000080000000);
                        *(uint128_t *)&local_1e8[16] = v385;
                        v387 = v_shuffle32x4(v386, v385, 0, 5, 2, 7);
                        v388 = v_shuffle32x4(v386, v385, 4, 1, 2, 7);
                        *(uint128_t *)&local_1e8[32] = v_shuffle64x2(v385, v386, 1, 2);
                        *(uint128_t *)&local_1b8[32] = v_shuffle32x4(v387, v387, 3, 2, 5, 4);
                        *(uint128_t *)&local_1b8[64] = v_shuffle32x4(v388, v388, 1, 0, 7, 6);
                        v389 = 0;
                        do {
                            v390 = ((char *)(v380)) + v389;
                            v391 = ((char *)(v390)) + 12;
                            v392 = *(uint16_u *)(((char *)(v390)) + 14);
                            if (*(uint16_u *)v391 == 0xffff && ((uint32_t)v392 & 1) == 0) goto continue_b114;
                            v393 = v_fadd32x4(v_shuffle32x4(v383, v383, 0, 2, 4, 6), v_shuffle32x4(v383, v383, 1, 3, 5, 7));
                            v394 = v_fadd32x4(v_shuffle32x4(v393, v393, 0, 2, 4, 6), v_shuffle32x4(v393, v393, 1, 3, 5, 7));
                            v395 = rsqrtps(v394);
                            v396 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v394) & v_fmul32x4(v382, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v395, v395), v394), u128(0x3f0000003f000000, 0x3f0000003f000000)), v395, v395));
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v396)) & 7) == 0) goto continue_b114;
                            v397 = *(uint128_t *)&local_1b8[96];
                            v398 = v_fadd32x4(v_shuffle32x4(v397, v397, 0, 2, 4, 6), v_shuffle32x4(v397, v397, 1, 3, 5, 7));
                            v399 = v_fadd32x4(v_shuffle32x4(v398, v398, 0, 2, 4, 6), v_shuffle32x4(v398, v398, 1, 3, 5, 7));
                            v400 = rsqrtps(v399);
                            v401 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v399) & v_fmul32x4(v384, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v400, v400), v399), u128(0x3f0000003f000000, 0x3f0000003f000000)), v400, v400));
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v401)) & 7) == 0) goto continue_b114;
                            v402 = v_shuffle32x4(v396, v396, 1, 2, 4, 7);
                            v403 = v_shuffle32x4(v396, v396, 2, 0, 5, 7);
                            v404 = v_fmuladd32x4(v_fneg32x4(v403), v_shuffle32x4(v401, v401, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v401, v401, 2, 0, 5, 7), v402));
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v404, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v404, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & 7) != 0) {
                                v405 = v_shuffle32x4(v_fmul32x4(v404, v404), 0, 0, 1, 2, 7);
                                v406 = v_fadd32x4(v_shuffle32x4(v405, v405, 0, 2, 4, 6), v_shuffle32x4(v405, v405, 1, 3, 5, 7));
                                v407 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v406, v406, 0, 2, 4, 6), v_shuffle32x4(v406, v406, 1, 3, 5, 7))), v404);
                                v408 = v_fmuladd32x4(v_fneg32x4(v402), v_shuffle32x4(v407, v407, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v407, v407, 1, 2, 4, 7), v403));
                                v409 = v_shuffle32x4(v_fmul32x4(v408, v408), 0, 0, 1, 2, 7);
                                v410 = v_fadd32x4(v_shuffle32x4(v409, v409, 0, 2, 4, 6), v_shuffle32x4(v409, v409, 1, 3, 5, 7));
                                v411 = v_fmul32x4(v408, rsqrtps(v_fadd32x4(v_shuffle32x4(v410, v410, 0, 2, 4, 6), v_shuffle32x4(v410, v410, 1, 3, 5, 7))));
                                v412 = v_shuffle32x4(v407, v_shuffle32x4(v396, v411, 0, 5, 2, 3), 4, 5, 2, 3);
                                v413 = v_shuffle32x4(v_shuffle32x4(v396, v411, 4, 5, 2, 3), v407, 0, 5, 2, 3);
                                v414 = v_shuffle32x4(v413, v413, 1, 2, 4, 4);
                                v415 = v_fadd32x4(v_shuffle32x4(v412, v412, 2, 0, 5, 6), v_shuffle32x4(v412, v412, 1, 2, 4, 5));
                                v416 = v_fadd32x4(v415, v_shuffle32x4(v412, v412, 0, 1, 6, 4));
                                v417 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v412, v415), v416, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v418 = rsqrtps(v417);
                                v419 = v_shuffle32x4(v411, v411, 1, 1, 5, 5);
                                v420 = v_shuffle32x4(v407, v407, 2, 2, 6, 6);
                                v421 = v_shuffle32x4(v_shuffle32x4(v411, v407, 4, 5, 2, 3), v396, 2, 0, 5, 4);
                                v422 = (uint32_t)v396;
                                v423 = v_shuffle32x4(v422, v422, 0, 0, 0, 0);
                                v424 = v_fadd32x4(v414, v421);
                                v425 = v_fsub32x4(v421, v414);
                                v426 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v418, v418), v417), u128(0x3f0000003f000000, 0x3f0000003f000000)), v418, v418), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                v427 = v_shuffle32x4(v424, v425, 4, 1, 2, 3);
                                v428 = v_shuffle32x4(v424, v425, 0, 5, 2, 3);
                                v429 = (uint32_t)v426;
                                v430 = (uint32_t)v_fcmp_olt32x4(0, v416);
                                v346 = v_select32x4(v_shuffle32x4(v430, v430, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v426, v426, 3, 3, 7, 7), v_shuffle32x4(v425, v417, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v419, v420) & v_fcmp_olt32x4(v423, v420), v_fmul32x4(v_shuffle32x4(v426, v426, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v424, v425, 1, 0, 6, 6), v417, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v423, v419), v_fmul32x4(v_shuffle32x4(v426, v426, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v428, v428, 1, 2), v417, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v427, v427, 0, 2, 5, 4), v417, 4, 1, 2, 3), v_shuffle32x4(v429, v429, 0, 0, 0, 0)))));
                            }
                            v431 = (uint32_t)v346;
                            v432 = v_fmuladd32x4(v_shuffle32x4(v346, v346, 2, 2, 6, 6), *(uint128_u *)&local_1b8[64], v_fmuladd32x4(v_shuffle32x4(v346, v346, 1, 1, 5, 5), *(uint128_u *)&local_1e8[32], v_fmuladd32x4(v_shuffle32x4(v431, v431, 0, 0, 0, 0), *(uint128_u *)&local_1b8[32], v_fmul32x4(v_shuffle32x4(v346, v346, 3, 3, 7, 7), *(uint128_u *)&local_1e8[16]))));
                            v433 = v_fmul32x4(v432, u128(0x3f80000000000000, 0x0));
                            v434 = v_fadd32x4(v_shuffle32x4(v433, v433, 0, 2, 4, 6), v_shuffle32x4(v433, v433, 1, 3, 5, 7));
                            v435 = v_fadd32x4(v_shuffle32x4(v434, v434, 0, 2, 4, 6), v_shuffle32x4(v434, v434, 1, 3, 5, 7));
                            v436 = v435 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v437 = v_fmax_x86_32x4(v436, v435);
                            v438 = rcpps(v437);
                            v439 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v437), v437, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                            v440 = rsqrtps(v439);
                            v441 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v440, v440), v439), u128(0x3f0000003f000000, 0x3f0000003f000000)), v440, v440), v439) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v439);
                            v442 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v437, v438, u128(0xbf800000bf800000, 0xbf800000bf800000))), v438, v438), v441);
                            v443 = rcpps(v442);
                            v444 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v442 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                            v445 = v_select32x4(v444, v_fmuladd32x4(v_fmuladd32x4(v442, v443, u128(0xbf800000bf800000, 0xbf800000bf800000)), v443, v_fneg32x4(v443)), v442);
                            v446 = v_fmul32x4(v445, v445);
                            v447 = v_fmul32x4(v446, v446);
                            v448 = v_fmuladd32x4(v_fmul32x4(v445, v_fmul32x4(v447, v447)), v_fmuladd32x4(v446, v_fmuladd32x4(v446, v_fmuladd32x4(v446, v_fmuladd32x4(v446, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v445, v446), v_fmuladd32x4(v446, v_fmuladd32x4(v446, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v444 & ((v442 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v445)));
                            v449 = v441 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v450 = f32_fma(-v273->f0x0_f32, *(float_u *)&local_1b8[140], 1.0f);
                            v451 = (uint128_t)as_u32(1.0f - v450);
                            v452 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v435, v436), v_select32x4(v_fcmp_olt32x4(v449, v441), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v437, v437 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v448, v_select32x4(v_fcmp_olt32x4(v441, v449), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v448)), v_shuffle32x4(v_shuffle32x4(v451, v451, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v450), (uint128_t)as_u32(v450), 0, 0, 0, 0), 0, 4, 1, 5));
                            v453 = v_fround_rne32x4(v_fmul32x4(v452, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                            v454 = v_fmuladd32x4(v453, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v452);
                            v455 = v_fmul32x4(v454, v454);
                            v456 = v_fmuladd32x4(v455, v_fmuladd32x4(v455, v_fmuladd32x4(v455, v_fmuladd32x4(v455, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v457 = rcpps(v441);
                            v458 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v441, v457, u128(0xbf800000bf800000, 0xbf800000bf800000))), v457, v457), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v453) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v456, v454), v_fmuladd32x4(v_fneg32x4(v454), v456, u128(0x8000000080000000, 0x8000000080000000))));
                            v459 = (uint32_t)v458;
                            v460 = v_shuffle32x4(v458, v458, 1, 1, 5, 5);
                            v461 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(v435, v436), v460 ^ u128(0x8000000080000000, 0x8000000080000000), v460), u128(0x3f80000000000000, 0x0), v_fmul32x4(v_shuffle32x4(v459, v459, 0, 0, 0, 0), v432));
                            v462 = v_fmul32x4(v461, v461);
                            v463 = v_fadd32x4(v_shuffle32x4(v462, v462, 0, 2, 4, 6), v_shuffle32x4(v462, v462, 1, 3, 5, 7));
                            v464 = v_fadd32x4(v_shuffle32x4(v463, v463, 0, 2, 4, 6), v_shuffle32x4(v463, v463, 1, 3, 5, 7));
                            v465 = rsqrtps(v464);
                            v466 = v_select32x4(v_fcmp_oeq32x4(v441, v449), v432, v_fmul32x4(v461, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v465, v465), v464), u128(0x3f0000003f000000, 0x3f0000003f000000)), v465, v465)));
                            if (((uint32_t)v392 & 3) != 2) {
                                sub_145090a20(v2, local_118, *(uint16_u *)v391);
                                v467 = *(uint128_t *)local_118;
                                v468 = (uint32_t)v466;
                                v469 = v467 ^ u128(0x8000000080000000, 0x8000000080000000);
                                v470 = v_shuffle32x4(v469, v467, 0, 5, 2, 7);
                                v471 = v_shuffle32x4(v469, v467, 4, 1, 2, 7);
                                local_338 = v_fmuladd32x4(v_shuffle32x4(v466, v466, 2, 2, 6, 6), v_shuffle32x4(v471, v471, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v466, v466, 1, 1, 5, 5), v_shuffle64x2(v467, v469, 1, 2), v_fmuladd32x4(v_shuffle32x4(v468, v468, 0, 0, 0, 0), v_shuffle32x4(v470, v470, 3, 2, 5, 4), v_fmul32x4(v467, v_shuffle32x4(v466, v466, 3, 3, 7, 7)))));
                                sub_1452b2a50(v2, *(uint16_u *)v391, &local_338);
                                v384 = *(uint128_t *)&local_1b8[16];
                                v346 = *(uint128_t *)&local_258[16];
                            } else {
                                v346 = *(uint128_t *)&local_258[16];
                                v384 = *(uint128_t *)&local_1b8[16];
                                if (*(uint64_u *)&local_1b8[144] == 0) goto continue_b114;
                                v472 = (uint32_t)*(uint16_u *)(((char *)(v390)) + 16) & 0x7fff;
                                if (*(uint32_u *)&local_1b8[48] > v472) {
                                    v473 = *(uint32_u *)(*(uint64_u *)&local_1b8[56] + (v472 << 4) + 8);
                                    *(uint128_t *)local_118 = v466;
                                    sub_144f64ca0(((struct s_1400716e0_0 *)(*(uint64_u *)&local_1b8[144])), v473 | 0x2deefadd00000000, local_118, 2);
                                }
                            }
                        continue_b114:
                            v389 = v389 + 20;
                        } while (v381 != v389);
                    }
                    v36 = *(uint64_u *)&local_1b8[128];
                    v269 = ((struct s_1401d04d0_47 *)(*(ptr_u *)&local_118[40]));
                continue_b116:
                    v273 = ((struct s_1401d04d0_48 *)(((char *)((void *)v273)) + 16));
                } while ((uint64_t)v273 != v274);
            }
        }
    }
    v474 = v269->f0xea_16;
    *(uint64_u *)&local_1b8[96] = 0;
    if (v474 == 0) {
        v475 = ((struct s_1400716e0_0 *)(*(ptr_u *)&local_1b8[144]));
        v476 = 0;
        v477 = 0;
    } else {
        v478 = v269->f0xe8_16;
        v475 = ((struct s_1400716e0_0 *)(*(ptr_u *)&local_1b8[144]));
        if (((uint32_t)v474 << 4) + v478 > v269->f0xa0_64) {
            v476 = 0;
            v477 = 0;
        } else {
            v479 = v478 + v269->f0x98_64;
            v480 = (uint8_t)v479 & 3;
            v476 = v480 != 0 ? 0 : (uint32_t)v474;
            v477 = v480 == 0 ? v479 : 0;
        }
    }
    v481 = v269->f0x102_16;
    if (v481 == 0) {
        *(uint64_u *)&local_1b8[32] = 0;
    } else {
        v482 = v269->f0x100_16;
        if (((uint32_t)v481 << 4) + v482 > v269->f0xa0_64) {
            *(uint64_u *)&local_1b8[96] = 0;
            *(uint64_u *)&local_1b8[32] = 0;
        } else {
            v483 = v482 + v269->f0x98_64;
            v484 = (uint8_t)v483 & 7;
            *(uint64_u *)&local_1b8[96] = v484 != 0 ? 0 : (uint32_t)v481;
            *(uint64_u *)&local_1b8[32] = v484 == 0 ? v483 : 0;
        }
    }
    if (v476 != 0) {
        v485 = local_398;
        v486 = local_3a8;
        *(uint64_u *)&local_258[88] = *(uint64_u *)&local_258[88] + 120;
        v487 = v476;
        *(uint64_u *)&local_1e8[16] = v477;
        *(uint64_u *)&local_1e8[32] = v487;
        *(uint64_u *)&local_1b8[16] = v485;
        *(uint64_u *)&local_258[32] = v486;
        v488 = 0;
        do {
            v489 = (void *)(v477 + (v488 << 4));
            v490 = ((char *)(v489)) + 4;
            v491 = *(uint16_u *)v490;
            if (v491 >= *(uint16_u *)&local_1b8[128]) goto continue_b165;
            v492 = *(ptr_u *)&local_1b8[152];
            v493 = (void *)((v488 << 7) + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_118[40] + 128) + 416));
            *(v256_u *)local_118 = *(v256_u *)&g_14614f7a0;
            v494 = *(uint16_u *)(((char *)(v492)) + ((uint64_t)v491 << 3) + 4);
            if (v494 == 0xffff) {
                v495 = u128(0x3f80000000000000, 0x0);
                v496 = v491;
                v497 = 0;
            } else {
                sub_145592ce0(v2, v494, ((struct s_140057c80_38 *)(local_118)));
                v495 = *(uint128_t *)local_118;
                v496 = *(uint16_u *)v490;
                v497 = *(uint128_t *)&local_118[16];
            }
            v498 = v_shuffle32x4(v495, v495, 1, 2, 4, 7);
            v499 = v_shuffle32x4(v495, v495, 2, 0, 5, 7);
            v500 = v496 << 4;
            v501 = *(uint128_t *)(*(uint64_u *)&local_1b8[88] + ((uint32_t)v491 << 4));
            v502 = v_fmuladd32x4(v_fneg32x4(v499), v_shuffle32x4(v501, v501, 1, 2, 4, 7), v_fmul32x4(v498, v_shuffle32x4(v501, v501, 2, 0, 5, 7)));
            v503 = v_fadd32x4(v502, v502);
            *(uint128_t *)local_1b8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v503), v_shuffle32x4(v495, v495, 3, 3, 7, 7), v_fneg32x4(v_fadd32x4(v501, v497))), *(uint128_u *)(*(uint64_u *)&local_1b8[120] + v500)), *(uint128_u *)(*(uint64_u *)&local_2c8[16] + v500)), v_fmuladd32x4(v499, v_shuffle32x4(v503, v503, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v503, v503, 2, 0, 5, 7), v498))));
            v504 = v35 - 32;
            sub_14428cf50(local_1b8, ((struct s_140b3b980_0 *)(v489)), ((struct s_141fe9fd0_33 *)(v493)), v2);
            v505 = ((struct s_1401d04d0_51 *)(*(ptr_u *)&local_118[40]));
            v506 = v505->f0xee_16;
            v507 = *(uint16_u *)(((char *)(v489)) + 10);
            v508 = *(uint16_u *)(((char *)(v489)) + 12);
            v509 = v505->f0xec_16;
            *(uint128_u *)(v35 - 24) = *(uint128_u *)(((char *)((void *)v505)) + 152);
            *(uint16_u *)v504 = v506;
            sub_1454799b0(((struct s_14001b020_1 *)(local_1e8)), v507, v508, v509, __unset(stack_28), __unset(stack_30), __unset(stack_38));
            v510 = *(uint32_u *)&local_1e8[8];
            if (v510 != 0) {
                v511 = *(uint128_t *)local_1b8;
                v512 = ((struct s_1401d04d0_52 *)(*(ptr_u *)local_1e8));
                v513 = ((char *)((void *)v512)) + (uint64_t)v510 * 20;
                do {
                    v514 = v512->f0xe_16;
                    v515 = v512->f0xc_16;
                    if (((v514 & 1) | (uint16_t)~(uint32_t)v515) == 0) goto continue_b149;
                    if (v515 == 0xffff) {
                        v516 = u128(0x3f80000000000000, 0x0);
                        v517 = v514;
                    } else {
                        sub_145090a20(v2, local_118, v515);
                        v516 = *(uint128_t *)local_118;
                        v517 = v512->f0xe_16;
                    }
                    v518 = v512->f0x4_64;
                    v519 = v512->f0x0_32;
                    if ((*(uint8_t *)(((char *)(v493)) + 120) & 1) == 0) {
                        v520 = *(float_u *)&local_1b8[140];
                    } else {
                        v520 = 1.0f;
                    }
                    v521 = v_shuffle32x4(v516 ^ u128(0x8000000080000000, 0x8000000080000000), v516, 0, 1, 2, 7);
                    v522 = v_shuffle32x4(v521, v521, 1, 2, 4, 7);
                    v523 = v_shuffle32x4(v521, v521, 2, 0, 5, 7);
                    v524 = v_fneg32x4(v523);
                    v525 = v_fmuladd32x4(v524, v_shuffle32x4(v511, v511, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v511, v511, 2, 0, 5, 7), v522));
                    v526 = (uint128_t)as_u32(v520 * *(float_u *)v489);
                    v527 = v_fadd32x4(v525, v525);
                    v528 = v_shuffle32x4(v516, v516, 3, 3, 7, 7);
                    v529 = v_shuffle32x4(v516, v516, 1, 2, 4, 7);
                    v530 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v528, v527, v511), v_fmuladd32x4(v524, v_shuffle32x4(v527, v527, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v527, v527, 2, 0, 5, 7), v522))), v_shuffle32x4(v_shuffle32x4(insert128(v519, v518, 64, 64), (uint128_t)v518, 0, 2, 5, 7), v519, 0, 1, 2, 4));
                    v531 = v_fneg32x4(v_shuffle32x4(v516, v516, 2, 0, 5, 7));
                    v532 = v_fmuladd32x4(v531, v_shuffle32x4(v530, v530, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v530, v530, 2, 0, 5, 7), v529));
                    v533 = v_fadd32x4(v532, v532);
                    v534 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v528, v533, v530), v_fmuladd32x4(v531, v_shuffle32x4(v533, v533, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v533, v533, 2, 0, 5, 7), v529))), v_shuffle32x4(v526, v526, 0, 0, 0, 0));
                    if (((uint8_t)v517 & 1) != 0) {
                        if (*(uint64_u *)&local_258[56] == 0) goto continue_b149;
                        v535 = v523 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v536 = v517;
                        *(uint64_u *)local_118 = 4;
                        v537 = (uint16_t)(v536 >> 1) & 7;
                        v538 = v_fmuladd32x4(v535, v_shuffle32x4(v534, v534, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v534, v534, 2, 0, 5, 7), v522));
                        v539 = v_fadd32x4(v538, v538);
                        v540 = v_fmuladd32x4(v535, v_shuffle32x4(v539, v539, 1, 2, 4, 7), v_fmuladd32x4(v522, v_shuffle32x4(v539, v539, 2, 0, 5, 7), v_fmuladd32x4(v539, v528, v534)));
                        *(uint32_u *)&local_1f8[8] = (uint32_t)(v540 >> 64);
                        *(uint64_u *)local_1f8 = v540;
                        if (v537 == 0) goto continue_b149;
                        v541 = v536 >> 4;
                        *(uint64_u *)&local_258[64] = v537 + v541;
                        v542 = *(ptr_u *)&local_1b8[16];
                        v543 = v541;
                        do {
                            v544 = *(uint8_t *)(((char *)(v542)) + (v543 << 3) + 1);
                            *(uint64_u *)&local_1b8[64] = v543;
                            sub_14508a040(local_258, ((struct s_14428c460_1 *)((v544 << 4) + *(uint64_u *)&local_258[32])));
                            v545 = *(uint32_u *)&local_118[4];
                            v546 = *(uint32_u *)local_258;
                            v547 = (uint64_t)v545 << 2;
                            if (v545 != 0) {
                                v548 = 0;
                                do {
                                    if (*(uint32_u *)(((char *)((void *)&local_328)) + v548 + 536) == v546) goto continue_1401d2c1d;
                                    v548 = v548 + 4;
                                } while (v547 != v548);
                            }
                            *(uint32_u *)&local_118[4] = v545 + 1;
                            *(uint32_u *)(((char *)((void *)&local_328)) + v547 + 536) = v546;
                        continue_1401d2c1d:
                            v549 = (void *)(*(uint64_u *)&local_1b8[16] + (*(uint64_u *)&local_1b8[64] << 3));
                            v550 = ((struct s_1406fd100_32 *)(*(ptr_u *)&local_258[56]));
                            *(uint32_u *)(v35 - 16) = 3;
                            sub_14428c910(v550, v546, ((struct s_14428c910_2 *)(v549)), local_1f8, __unset(stack_28));
                            v543 = *(uint64_u *)&local_1b8[64] + 1;
                            v542 = *(ptr_u *)&local_1b8[16];
                        } while (v543 < *(uint64_u *)&local_258[64]);
                        v551 = *(uint32_u *)&local_118[4];
                        v552 = *(uint64_u *)&local_258[88];
                        *(uint64_u *)&local_258[64] = v551;
                        if (v551 == 0) goto continue_b149;
                        *(uint64_u *)&local_258[64] = *(uint64_u *)&local_258[64] << 2;
                        *(uint64_u *)&local_258[88] = v552;
                        v553 = 0;
                        do {
                            v554 = *(uint32_u *)(((char *)((void *)&local_328)) + v553 + 536);
                            *(uint64_u *)&local_1b8[64] = v553;
                            sub_14428cab0(((struct s_1406fd100_32 *)(*(uint64_u *)&local_258[56])), ((struct s_14428cab0_1 *)(*(uint64_u *)&local_258[88])), ((struct s_1400716e0_0 *)(*(uint64_u *)&local_1b8[144])), v554);
                            v553 = *(uint64_u *)&local_1b8[64] + 4;
                        } while (*(uint64_u *)&local_258[64] != v553);
                    } else {
                        if (__builtin_expect(!!(((uint8_t)v517 & 2) != 0), 0)) {
                            if (*(uint64_u *)&local_1b8[144] == 0) goto continue_b149;
                            v555 = (uint32_t)v512->f0x10_16 & 0x7fff;
                            if (*(uint32_u *)&local_1b8[96] <= v555) goto continue_b149;
                            v556 = *(uint32_u *)(*(uint64_u *)&local_1b8[32] + (v555 << 4) + 8);
                            *(uint128_t *)local_118 = v534;
                            v557 = v35 - 32;
                            sub_144ff9810(((struct s_1400716e0_0 *)(*(uint64_u *)&local_1b8[144])), v556 | 0x2deefadd00000000, local_118, 2);
                        } else {
                            v557 = v35 - 32;
                            sub_144de8fd0(v2, local_118, v512->f0xc_16);
                            local_328 = v_fadd32x4(v534, *(uint128_u *)local_118);
                            sub_144ff7d60(v2, v512->f0xc_16, &local_328);
                        }
                        v35 = v557 + 32;
                    }
                continue_b149:
                    v512 = ((struct s_1401d04d0_52 *)(((char *)((void *)v512)) + 20));
                } while (v512 != v513);
            }
            v487 = *(uint64_u *)&local_1e8[32];
            v477 = *(uint64_u *)&local_1e8[16];
            v475 = ((struct s_1400716e0_0 *)(*(ptr_u *)&local_1b8[144]));
        continue_b165:
            v488 = v488 + 1;
        } while (v488 != v487);
    }
    v558 = *(uint64_u *)&local_1b8[128];
    v559 = *(uint16_u *)(*(uint64_u *)&local_118[40] + 242);
    if (v559 != 0) {
        v560 = ((struct s_1401d04d0_54 *)(*(ptr_u *)&local_118[40]));
        v561 = v560->f0xf0_16;
        if (v561 + (uint64_t)v559 * 20 <= v560->f0xa0_64) {
            v562 = v561 + *(uint64_u *)(*(uint64_u *)&local_118[40] + 152);
            v563 = (uint8_t)v562 & 3;
            v564 = v563 == 0 ? v562 : 0;
            if (v563 == 0) {
                *(uint64_u *)&local_1e8[32] = v559;
                *(uint64_u *)&local_1b8[64] = v564;
                v565 = 0;
                v566 = v559;
                do {
                    v567 = (void *)(v564 + v565 * 20);
                    v568 = ((char *)(v567)) + 4;
                    v569 = *(uint16_u *)v568;
                    if (v569 >= v558) goto continue_b188;
                    v570 = *(ptr_u *)&local_1b8[152];
                    *(v256_u *)local_118 = *(v256_u *)&g_14614f7a0;
                    v571 = *(uint16_u *)(((char *)(v570)) + ((uint64_t)v569 << 3) + 4);
                    if (v571 == 0xffff) {
                        v572 = u128(0x3f80000000000000, 0x0);
                        v573 = v569;
                        v574 = 0;
                    } else {
                        sub_145592ce0(v2, v571, ((struct s_140057c80_38 *)(local_118)));
                        v572 = *(uint128_t *)local_118;
                        v573 = *(uint16_u *)v568;
                        v574 = *(uint128_t *)&local_118[16];
                    }
                    v575 = v_shuffle32x4(v572, v572, 1, 2, 4, 7);
                    v576 = v_shuffle32x4(v572, v572, 2, 0, 5, 7);
                    v577 = v573 << 4;
                    v578 = *(uint128_t *)(*(uint64_u *)&local_1b8[88] + ((uint32_t)v569 << 4));
                    v579 = v_fmuladd32x4(v_fneg32x4(v576), v_shuffle32x4(v578, v578, 1, 2, 4, 7), v_fmul32x4(v575, v_shuffle32x4(v578, v578, 2, 0, 5, 7)));
                    v580 = v_fadd32x4(v579, v579);
                    v581 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v580), v_shuffle32x4(v572, v572, 3, 3, 7, 7), v_fneg32x4(v_fadd32x4(v578, v574))), *(uint128_u *)(*(uint64_u *)&local_1b8[120] + v577)), *(uint128_u *)(*(uint64_u *)&local_2c8[16] + v577));
                    v582 = ((struct s_140167e60_38 *)(*(ptr_u *)&local_1b8[112]));
                    v583 = v565 * 208;
                    *(uint64_u *)&local_1e8[16] = v583;
                    *(uint128_t *)local_1b8 = v_fadd32x4(v581, v_fmuladd32x4(v576, v_shuffle32x4(v580, v580, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v580, v580, 2, 0, 5, 7), v575))));
                    v584 = v35 - 32;
                    sub_14428d2e0(local_1b8, ((struct s_14428cdc0_0 *)(v567)), ((struct s_140bc7f80_37 *)(v582->f0x1b0_64 + v583)), v2);
                    v585 = ((struct s_1401d04d0_57 *)(*(ptr_u *)&local_118[40]));
                    v586 = v585->f0xf6_16;
                    v587 = *(uint16_u *)(((char *)(v567)) + 12);
                    v588 = *(uint16_u *)(((char *)(v567)) + 14);
                    v589 = v585->f0xf4_16;
                    *(uint128_u *)(v35 - 24) = *(uint128_u *)(((char *)((void *)v585)) + 152);
                    *(uint16_u *)v584 = v586;
                    sub_14428cee0(((struct s_14001b020_1 *)(local_1e8)), v587, v588, v589, __unset(stack_28), __unset(stack_30), __unset(stack_38));
                    v590 = *(uint32_u *)&local_1e8[8];
                    if (__builtin_expect(!!(v590 != 0), 0)) {
                        v591 = *(uint128_t *)local_1b8;
                        v592 = *(ptr_u *)local_1e8;
                        v593 = ((uint64_t)v590 << 3) + ((uint64_t)v590 << 4);
                        v594 = 0;
                        do {
                            v595 = ((char *)(v592)) + v594;
                            v596 = ((char *)(v595)) + 12;
                            v597 = *(uint16_u *)v596;
                            if (v597 == 0xffff) goto continue_b186;
                            v598 = ((char *)(v595)) + 14;
                            if (*(uint16_u *)v598 == 0xffff) goto continue_b186;
                            sub_144de8fd0(v2, local_1f8, v597);
                            sub_145090a20(v2, local_258, *(uint16_u *)v596);
                            sub_144de8fd0(v2, &local_318, *(uint16_u *)v598);
                            sub_145090a20(v2, &local_308, *(uint16_u *)v598);
                            v599 = *(uint128_t *)local_258;
                            v600 = *(uint128_t *)local_1f8;
                            v601 = ((struct s_1401d04d0_58 *)(*(ptr_u *)&local_1b8[112]));
                            v602 = v_shuffle32x4(v599 ^ u128(0x8000000080000000, 0x8000000080000000), v599, 0, 1, 2, 7);
                            v603 = v_shuffle32x4(v602, v602, 1, 2, 4, 7);
                            v604 = v_fneg32x4(v_shuffle32x4(v602, v602, 2, 0, 5, 7));
                            v605 = v_fmuladd32x4(v604, v_shuffle32x4(v591, v591, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v591, v591, 2, 0, 5, 7), v603));
                            v606 = v_fadd32x4(v605, v605);
                            v607 = *(uint32_u *)v595;
                            v608 = *(uint32_u *)&local_258[12];
                            v609 = v_shuffle32x4(v608, v608, 0, 0, 0, 0);
                            v610 = *(uint64_u *)(((char *)(v595)) + 4);
                            v611 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v609, v606, v591), v_fmuladd32x4(v604, v_shuffle32x4(v606, v606, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v606, v606, 2, 0, 5, 7), v603))), v_shuffle32x4(v_shuffle32x4(insert128(v607, v610, 64, 64), (uint128_t)v610, 0, 2, 5, 7), v607, 0, 1, 2, 4));
                            v612 = v_shuffle32x4(v599, v599, 1, 2, 4, 7);
                            v613 = v_fneg32x4(v_shuffle32x4(v599, v599, 2, 0, 5, 7));
                            v614 = v_fmuladd32x4(v613, v_shuffle32x4(v611, v611, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v611, v611, 2, 0, 5, 7), v612));
                            v615 = v_fadd32x4(v614, v614);
                            v616 = (uint128_t)as_u32(*(float_u *)&local_1b8[140] * *(float_u *)v567);
                            v617 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v615, v609, v611), v_fmuladd32x4(v613, v_shuffle32x4(v615, v615, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v615, v615, 2, 0, 5, 7), v612))), v_shuffle32x4(v616, v616, 0, 0, 0, 0));
                            v618 = v_fsub32x4(v600, local_318);
                            v619 = v_fadd32x4(v617, v618);
                            v620 = v_shuffle32x4(v_fmul32x4(v619, v619), 0, 0, 1, 2, 7);
                            v621 = v_fadd32x4(v_shuffle32x4(v620, v620, 0, 2, 4, 6), v_shuffle32x4(v620, v620, 1, 3, 5, 7));
                            v622 = v_fadd32x4(v_shuffle32x4(v621, v621, 0, 2, 4, 6), v_shuffle32x4(v621, v621, 1, 3, 5, 7));
                            v623 = rsqrtps(v622);
                            v624 = v_fmul32x4(v619, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v623, v623), v622), u128(0x3f0000003f000000, 0x3f0000003f000000)), v623, v623));
                            v625 = v_shuffle32x4(v_fmul32x4(v618, v618), 0, 0, 1, 2, 7);
                            v626 = v_fadd32x4(v_shuffle32x4(v625, v625, 0, 2, 4, 6), v_shuffle32x4(v625, v625, 1, 3, 5, 7));
                            v627 = v_fadd32x4(v_shuffle32x4(v626, v626, 0, 2, 4, 6), v_shuffle32x4(v626, v626, 1, 3, 5, 7));
                            v628 = rsqrtps(v627);
                            v629 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v628, v628), v627), u128(0x3f0000003f000000, 0x3f0000003f000000)), v628, v628), v618);
                            v630 = v_shuffle32x4(v_fmul32x4(v624, v629), 0, 0, 1, 2, 7);
                            v631 = v_fadd32x4(v_shuffle32x4(v630, v630, 0, 2, 4, 6), v_shuffle32x4(v630, v630, 1, 3, 5, 7));
                            v632 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v629, v629, 2, 0, 5, 7)), v_shuffle32x4(v624, v624, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v624, v624, 2, 0, 5, 7), v_shuffle32x4(v629, v629, 1, 2, 4, 7))), v_fadd32x4(u128(0x3f8003473f800347, 0x3f8003473f800347), v_fadd32x4(v_shuffle32x4(v631, v631, 0, 2, 4, 6), v_shuffle32x4(v631, v631, 1, 3, 5, 7))), 0, 1, 2, 7);
                            v633 = v_fmul32x4(v632, v632);
                            v634 = v_fadd32x4(v_shuffle32x4(v633, v633, 0, 2, 4, 6), v_shuffle32x4(v633, v633, 1, 3, 5, 7));
                            v635 = v_fadd32x4(v_shuffle32x4(v634, v634, 0, 2, 4, 6), v_shuffle32x4(v634, v634, 1, 3, 5, 7));
                            v636 = rsqrtps(v635);
                            local_2d8 = v_fmul32x4(v632, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v636, v636), v635), u128(0x3f0000003f000000, 0x3f0000003f000000)), v636, v636));
                            sub_14428d680(&local_2d8, *(uint8_t *)(((char *)(v567)) + 16), ((void *)(v601->f0x1b0_64 + *(uint64_u *)&local_1e8[16])));
                            v637 = local_2d8;
                            v638 = v_fmul32x4(v637, v637);
                            v639 = v_fadd32x4(v_shuffle32x4(v638, v638, 0, 2, 4, 6), v_shuffle32x4(v638, v638, 1, 3, 5, 7));
                            v640 = v_fadd32x4(v_shuffle32x4(v639, v639, 0, 2, 4, 6), v_shuffle32x4(v639, v639, 1, 3, 5, 7));
                            v641 = rsqrtps(v640);
                            v642 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v641, v641), v640), u128(0x3f0000003f000000, 0x3f0000003f000000)), v641, v641), v637);
                            if (__builtin_expect(!!(((uint32_t)*(uint16_u *)(((char *)(v595)) + 18) & 3) == 2), 1)) {
                                v643 = *(uint16_u *)(((char *)(v595)) + 16);
                                if (__builtin_expect(!!(v643 != 0xffff), 1)) {
                                    if (*(uint64_u *)&local_1b8[144] == 0) goto continue_b186;
                                    if (*(uint32_u *)&local_1b8[48] <= v643) goto continue_b186;
                                    v644 = ((char *)(v595)) + 20;
                                    if (*(uint32_u *)&local_1b8[96] <= ((uint32_t)*(uint16_u *)v644 & 0x7fff)) goto continue_b186;
                                    v645 = *(uint32_u *)(*(uint64_u *)&local_1b8[56] + ((uint32_t)v643 << 4) + 8);
                                    *(uint128_t *)local_118 = v642;
                                    v646 = ((struct s_1400716e0_0 *)(*(ptr_u *)&local_1b8[144]));
                                    sub_144f64ca0(v646, v645 | 0x2deefadd00000000, local_118, 2);
                                    v647 = *(uint32_u *)(*(uint64_u *)&local_1b8[32] + (((uint32_t)*(uint16_u *)v644 & 0x7fff) << 4) + 8);
                                    *(uint128_t *)local_118 = v617;
                                    sub_144ff9810(v646, v647 | 0x2deefadd00000000, local_118, 2);
                                    goto continue_b186;
                                }
                            }
                            v648 = local_308;
                            v649 = (uint32_t)v642;
                            v650 = v648 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v651 = v_shuffle32x4(v650, v648, 0, 5, 2, 7);
                            v652 = v_shuffle32x4(v650, v648, 4, 1, 2, 7);
                            local_2f8 = v_fmuladd32x4(v_shuffle32x4(v642, v642, 2, 2, 6, 6), v_shuffle32x4(v652, v652, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v642, v642, 1, 1, 5, 5), v_shuffle64x2(v648, v650, 1, 2), v_fmuladd32x4(v_shuffle32x4(v649, v649, 0, 0, 0, 0), v_shuffle32x4(v651, v651, 3, 2, 5, 4), v_fmul32x4(v648, v_shuffle32x4(v642, v642, 3, 3, 7, 7)))));
                            sub_1452b2a50(v2, *(uint16_u *)v598, &local_2f8);
                            local_2e8 = v_fadd32x4(v600, v617);
                            sub_144ff7d60(v2, *(uint16_u *)v596, &local_2e8);
                        continue_b186:
                            v594 = v594 + 24;
                        } while (v593 != v594);
                    }
                    v566 = *(uint64_u *)&local_1e8[32];
                    v564 = *(uint64_u *)&local_1b8[64];
                    v558 = *(uint64_u *)&local_1b8[128];
                    v475 = ((struct s_1400716e0_0 *)(*(ptr_u *)&local_1b8[144]));
                continue_b188:
                    v565 = v565 + 1;
                } while (v565 != v566);
            }
        }
    }
    v653 = *(uint16_u *)(*(uint64_u *)&local_118[40] + 250);
    if (v653 != 0) {
        v654 = ((struct s_1401d04d0_60 *)(*(ptr_u *)&local_118[40]));
        v655 = v654->f0xf8_16;
        if (v655 + ((uint64_t)v653 << 3) <= v654->f0xa0_64) {
            v656 = v655 + *(uint64_u *)(*(uint64_u *)&local_118[40] + 152);
            v657 = (uint8_t)v656 & 3;
            v658 = v657 == 0 ? v656 : 0;
            if (v657 == 0) {
                v659 = (uint64_t)v653 * 7;
                v660 = (struct s_1401d04d0_62 *)(v658 + 2);
                v661 = 0;
                do {
                    if (v475 == NULL) goto continue_b203;
                    v662 = v660->f0x0_16;
                    if (v662 == 0xffff || *(uint32_u *)&local_1b8[96] <= v662) goto continue_b203;
                    v663 = v660->f0x2_f32;
                    v664 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_118[40] + 128) + 448) + (v661 << 3) + 4);
                    if (v664 == 0xb35aba83) {
                        *(uint32_u *)local_118 = 0;
                        v665 = 0x314b33ed21582457;
                    } else {
                        if (v664 != 0xa49bbd43) {
                            v666 = (uint128_t)as_u32(v663);
                            goto L_b202;
                        }
                        *(uint32_u *)local_118 = 0;
                        v665 = 0x314b33ed7700338d;
                    }
                    if ((uint8_t)sub_144efd710(v475, v665, local_118) == 0) {
                        v666 = (uint128_t)as_u32(v663);
                    } else {
                        v667 = 1.0f - *(float_u *)local_118;
                        v668 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v667 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v667)), 0, 32);
                        v666 = insert128(v668, as_u32(as_f32((uint32_t)v668) * v663), 0, 32);
                    }
                L_b202:
                    sub_144f82240(v475, (uint64_t)*(uint32_u *)(*(uint64_u *)&local_1b8[32] + ((uint32_t)v660->f0x0_16 << 4) + 8) | 0x2deefadd00000000, v666, 2);
                continue_b203:
                    v661 = v661 + 7;
                    v660 = ((struct s_1401d04d0_62 *)(((char *)((void *)v660)) + 8));
                } while (v659 != v661);
            }
        }
    }
    v669 = *(uint16_u *)(*(uint64_u *)&local_118[40] + 254);
    if (v669 == 0) {
        return;
    }
    v670 = ((struct s_1401d04d0_66 *)(*(ptr_u *)&local_118[40]));
    v671 = v670->f0xfc_16;
    if (v671 + ((uint64_t)v669 << 3) > v670->f0xa0_64) {
        return;
    }
    v672 = v671 + *(uint64_u *)(*(uint64_u *)&local_118[40] + 152);
    v673 = (uint8_t)v672 & 3;
    v674 = v673 == 0 ? v672 : 0;
    if (v673 != 0) {
        return;
    }
    v675 = (uint64_t)v669 * 7;
    v676 = (struct s_1401d04d0_68 *)(v674 + 2);
    v677 = 0;
    do {
        if (v475 == NULL) goto continue_b218;
        v678 = v676->f0x0_16;
        if (v678 == 0xffff || *(uint32_u *)&local_1b8[48] <= v678) goto continue_b218;
        v679 = v676->f0x2_f32;
        v680 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_118[40] + 128) + 464) + (v677 << 3) + 4);
        if (v680 == 0xb35aba83) {
            *(uint32_u *)local_118 = 0;
            v681 = 0x314b33ed21582457;
        } else {
            if (v680 != 0xa49bbd43) {
                v682 = (uint128_t)as_u32(v679);
                goto L_b217;
            }
            *(uint32_u *)local_118 = 0;
            v681 = 0x314b33ed7700338d;
        }
        if ((uint8_t)sub_144efd710(v475, v681, local_118) == 0) {
            v682 = (uint128_t)as_u32(v679);
        } else {
            v683 = 1.0f - *(float_u *)local_118;
            v684 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v683 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v683)), 0, 32);
            v682 = insert128(v684, as_u32(as_f32((uint32_t)v684) * v679), 0, 32);
        }
    L_b217:
        sub_144f82240(v475, (uint64_t)*(uint32_u *)(*(uint64_u *)&local_1b8[56] + ((uint32_t)v676->f0x0_16 << 4) + 8) | 0x2deefadd00000000, v682, 2);
    continue_b218:
        v677 = v677 + 7;
        v676 = ((struct s_1401d04d0_62 *)(((char *)((void *)v676)) + 8));
    } while (v675 != v677);
    return;
}

void sub_1401d36d0(struct s_1401d36d0_0 *a1, float a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v61, v63, v67, v69, v73, v75, v79, v81, v85, v87, v91, v93, v126,
        v130, v132, v133, v134;
    uint8_t v27;
    uint64_t v28, v29, v30, v31, v33, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v55,
        v57, v58, v59, v65, v71, v77, v83, v89, v118, v119, v120, v121, v124, v136, v137, v141, v142,
        v146, v147;
    v256_t v32, v34, v35, v36, v37, v38, v39, v95, v122, v123, v125, v127;
    uint32_t v52, v53, v54, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v129;
    int8_t v56;
    void *v60, *v66, *v72, *v78, *v84, *v90;
    bool v62, v64, v68, v70, v74, v76, v80, v82, v86, v88, v92, v94;
    struct s_1401d36d0_32 *v128;
    int32_t v131, v139, v144;
    struct s_1401d36d0_33 *v135;
    struct s_1401d36d0_35 *v138;
    struct s_1401d36d0_36 *v140;
    struct s_1401d36d0_37 *v143;
    struct s_1401d36d0_38 *v145;
    struct s_1401d36d0_39 *v148;
    uint8_t local_2d8[64];
    uint8_t local_298[48];
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[336];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    if ((a1->f0x205_8 & 1) == 0) {
        return;
    }
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v4 = *(uint128_t *)&a1->f0x20_32;
    *(float_u *)&local_238[292] = a2;
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_shuffle32x4(v2, v_shuffle32x4(v4, v1, 0, 5, 2, 3), 4, 5, 2, 3);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 6), v_shuffle32x4(v6, v6, 1, 2, 4, 5));
    v8 = v_fadd32x4(v7, v_shuffle32x4(v6, v6, 0, 1, 6, 4));
    v9 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v6, v7), v8, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = a1->f0x34_32;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = rsqrtps(v9);
    v13 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v4, 2, 0, 5, 4);
    v14 = v_shuffle32x4(v_shuffle32x4(v4, v1, 4, 5, 2, 3), v2, 0, 5, 2, 3);
    v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 4);
    v16 = v_fadd32x4(v13, v15);
    v17 = v_fsub32x4(v13, v15);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v19 = a1->f0x48_32;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
    v22 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
    v23 = (uint32_t)v18;
    v24 = a1->f0x20_32;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = (uint32_t)v_fcmp_olt32x4(0, v8);
    *(uint128_t *)local_298 = v_select32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v17, v9, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v25, v20) & v_fcmp_olt32x4(v11, v20), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v9, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v25, v11), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v22, v22, 1, 2), v9, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 2, 5, 4), v9, 4, 1, 2, 3)))));
    *(uint128_t *)&local_298[16] = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v3);
    *(uint128_t *)&local_298[32] = v_fadd32x4(v_shuffle32x4(v1, v_shuffle32x4(v2, v1, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint64_u *)local_238 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_238[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_238[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_238[24] = 0xff7fffffff7fffff;
    v27 = (uint8_t)sub_14082a7a0(((struct s_14082a7a0_0 *)(a1)), ((struct s_14032c940_3 *)(local_298)), local_238);
    if (__builtin_expect(!!(v27 != 1), 0)) {
        a1->f0x205_8 = (a1->f0x205_8 & 0xfe) | (v27 == 2);
    } else {
        *(ptr_u *)&local_238[232] = a1;
        __chkstk();
        v28 = *(uint32_u *)&g_149a6400c;
        v29 = *(uint32_u *)&g_149a6401c;
        *(ptr_u *)&local_238[320] = local_2d8;
        v30 = v29 * v28 + 15;
        if ((v30 & 0xfffffffe0) == 0) {
            return;
        }
        v31 = *(uint64_u *)&g_149a64028;
        v32 = zext256_32(*(uint32_u *)local_238);
        v33 = *(uint64_u *)&g_149a64040;
        v34 = zext256_32(*(uint32_u *)&local_238[4]);
        v35 = zext256_32(*(uint32_u *)&local_238[8]);
        v36 = zext256_32(*(uint32_u *)&local_238[16]);
        v37 = v_shuffle32x8(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0);
        v38 = zext256_32(*(uint32_u *)&local_238[20]);
        v39 = zext256_32(*(uint32_u *)&local_238[24]);
        v40 = *(uint64_u *)&g_149a64010;
        *(uint32_u *)&local_238[332] = 0;
        *(uint64_u *)&local_238[192] = v31;
        v41 = *(uint64_u *)&g_149a64058;
        *(uint64_u *)&local_238[200] = v33;
        v42 = *(uint64_u *)&g_149a64070;
        *(uint64_u *)&local_238[184] = v40;
        *(uint64_u *)&local_238[208] = v41;
        v43 = *(uint64_u *)&g_149a64088;
        *(v256_u *)&local_2d8[32] = v_shuffle32x8(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0);
        *(uint64_u *)&local_238[216] = v42;
        *(uint64_u *)&local_238[224] = v43;
        v44 = 0;
        v45 = -((v30 >> 5) & 0x7fffffff);
        v46 = 0;
        for (;;) {
            *(uint64_u *)&local_238[296] = v44;
            *(uint64_u *)&local_238[32] = v45;
            if (__builtin_expect(!!((uint32_t)v46 <= 879), 1)) {
                v47 = (uint32_t)(v46 + 1);
                v48 = (uint32_t)(v46 + 3);
                v49 = (uint32_t)(v46 + 4);
                v50 = (uint32_t)(v46 + 5);
                v51 = (uint32_t)(v46 + 6);
                v52 = v46 + 7;
                v53 = *(uint32_u *)(g_149a63248 + ((uint64_t)(uint32_t)v46 << 2));
                *(uint64_u *)&local_238[248] = v47;
                v54 = *(uint32_u *)(g_149a63248 + (v47 << 2));
                v55 = (uint32_t)(v46 + 2);
                *(uint64_u *)&local_238[240] = v55;
                v56 = ((v54 != 0) << 1) | (v53 != 0) | ((*(uint32_u *)(g_149a63248 + (v55 << 2)) != 0) << 2) | ((*(uint32_u *)(g_149a63248 + (v48 << 2)) != 0) << 3) | ((*(uint32_u *)(g_149a63248 + (v49 << 2)) != 0) << 4) | ((*(uint32_u *)(g_149a63248 + (v50 << 2)) != 0) << 5) | ((*(uint32_u *)(g_149a63248 + (v51 << 2)) != 0) << 6) | ((*(uint32_u *)(g_149a63248 + ((uint64_t)v52 << 2)) != 0) << 7);
                if (v56 != 0) {
                    *(uint64_u *)&local_238[272] = v49;
                    v57 = *(uint64_u *)&local_238[184];
                    v58 = *(uint64_u *)&local_238[296];
                    *(uint64_u *)&local_238[280] = v48;
                    *(uint64_u *)&local_238[264] = v50;
                    *(uint64_u *)&local_238[256] = v51;
                    v59 = v57 + v58;
                    v60 = (void *)(v59 + 16);
                    v61 = *(uint128_t *)v60;
                    v62 = v61 == 0;
                    *(uint128_t *)v60 = v62 ? 0 : v61;
                    v63 = *(uint128_t *)v59;
                    v64 = v63 == 0;
                    *(uint128_t *)v59 = v64 ? 0 : v63;
                    v65 = *(uint64_u *)&local_238[208] + v58;
                    v66 = (void *)(v65 + 16);
                    v67 = *(uint128_t *)v66;
                    v68 = v67 == 0;
                    *(uint128_t *)v66 = v68 ? 0 : v67;
                    *(uint64_u *)&local_238[40] = v68 ? 0 : (uint64_t)v67;
                    *(uint64_u *)&local_238[48] = v68 ? 0 : (uint64_t)(v67 >> 64);
                    v69 = *(uint128_t *)v65;
                    v70 = v69 == 0;
                    *(uint128_t *)v65 = v70 ? 0 : v69;
                    *(uint64_u *)&local_238[56] = v70 ? 0 : (uint64_t)v69;
                    *(uint64_u *)&local_238[64] = v70 ? 0 : (uint64_t)(v69 >> 64);
                    v71 = *(uint64_u *)&local_238[192] + v58;
                    v72 = (void *)(v71 + 16);
                    v73 = *(uint128_t *)v72;
                    v74 = v73 == 0;
                    *(uint128_t *)v72 = v74 ? 0 : v73;
                    *(uint64_u *)&local_238[72] = v74 ? 0 : (uint64_t)v73;
                    *(uint64_u *)&local_238[80] = v74 ? 0 : (uint64_t)(v73 >> 64);
                    v75 = *(uint128_t *)v71;
                    v76 = v75 == 0;
                    *(uint128_t *)v71 = v76 ? 0 : v75;
                    *(uint64_u *)&local_238[88] = v76 ? 0 : (uint64_t)v75;
                    *(uint64_u *)&local_238[96] = v76 ? 0 : (uint64_t)(v75 >> 64);
                    v77 = *(uint64_u *)&local_238[216] + v58;
                    v78 = (void *)(v77 + 16);
                    v79 = *(uint128_t *)v78;
                    v80 = v79 == 0;
                    *(uint128_t *)v78 = v80 ? 0 : v79;
                    *(uint64_u *)&local_238[104] = v80 ? 0 : (uint64_t)v79;
                    *(uint64_u *)&local_238[112] = v80 ? 0 : (uint64_t)(v79 >> 64);
                    v81 = *(uint128_t *)v77;
                    v82 = v81 == 0;
                    *(uint128_t *)v77 = v82 ? 0 : v81;
                    *(uint64_u *)&local_238[120] = v82 ? 0 : (uint64_t)v81;
                    *(uint64_u *)&local_238[128] = v82 ? 0 : (uint64_t)(v81 >> 64);
                    v83 = *(uint64_u *)&local_238[200] + v58;
                    v84 = (void *)(v83 + 16);
                    v85 = *(uint128_t *)v84;
                    v86 = v85 == 0;
                    *(uint128_t *)v84 = v86 ? 0 : v85;
                    *(uint64_u *)&local_238[136] = v86 ? 0 : (uint64_t)v85;
                    *(uint64_u *)&local_238[144] = v86 ? 0 : (uint64_t)(v85 >> 64);
                    v87 = *(uint128_t *)v83;
                    v88 = v87 == 0;
                    *(uint128_t *)v83 = v88 ? 0 : v87;
                    *(uint64_u *)&local_238[152] = v88 ? 0 : (uint64_t)v87;
                    *(uint64_u *)&local_238[160] = v88 ? 0 : (uint64_t)(v87 >> 64);
                    v89 = *(uint64_u *)&local_238[224] + v58;
                    v90 = (void *)(v89 + 16);
                    v91 = *(uint128_t *)v90;
                    v92 = v91 == 0;
                    *(uint128_t *)v90 = v92 ? 0 : v91;
                    *(uint64_u *)&local_238[168] = v92 ? 0 : (uint64_t)v91;
                    *(uint64_u *)&local_238[176] = v92 ? 0 : (uint64_t)(v91 >> 64);
                    v93 = *(uint128_t *)v89;
                    v94 = v93 == 0;
                    *(uint128_t *)v89 = v94 ? 0 : v93;
                    v95 = and256(and256(and256(v_fcmp_olt32x8(concat256_128(v_shuffle64x2((uint128_t)(v62 ? 0 : (uint64_t)v61), (uint128_t)(v62 ? 0 : (uint64_t)(v61 >> 64)), 0, 2), v_shuffle64x2((uint128_t)(v64 ? 0 : (uint64_t)v63), (uint128_t)(v64 ? 0 : (uint64_t)(v63 >> 64)), 0, 2)), v37), v_fcmp_olt32x8(concat256_128(((uint128_t)*(uint64_u *)&local_238[80] << 64) | *(uint64_u *)&local_238[72], ((uint128_t)*(uint64_u *)&local_238[96] << 64) | *(uint64_u *)&local_238[88]), v_shuffle32x8(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0))), and256(v_fcmp_olt32x8(*(v256_u *)&local_2d8[32], concat256_128(((uint128_t)*(uint64_u *)&local_238[48] << 64) | *(uint64_u *)&local_238[40], ((uint128_t)*(uint64_u *)&local_238[64] << 64) | *(uint64_u *)&local_238[56])), v_fcmp_olt32x8(v_shuffle32x8(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(((uint128_t)*(uint64_u *)&local_238[112] << 64) | *(uint64_u *)&local_238[104], ((uint128_t)*(uint64_u *)&local_238[128] << 64) | *(uint64_u *)&local_238[120])))), and256(v_fcmp_olt32x8(concat256_128(((uint128_t)*(uint64_u *)&local_238[144] << 64) | *(uint64_u *)&local_238[136], ((uint128_t)*(uint64_u *)&local_238[160] << 64) | *(uint64_u *)&local_238[152]), v_shuffle32x8(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0)), v_fcmp_olt32x8(v_shuffle32x8(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v_shuffle64x2((uint128_t)*(uint64_u *)&local_238[168], (uint128_t)*(uint64_u *)&local_238[176], 0, 2), v_shuffle64x2((uint128_t)(v94 ? 0 : (uint64_t)v93), (uint128_t)(v94 ? 0 : (uint64_t)(v93 >> 64)), 0, 2)))));
                    if (trunc32_256(v95) != 0) {
                        v96 = *(uint64_u *)&local_238[256];
                        v97 = *(uint64_u *)&local_238[264];
                        v98 = *(uint64_u *)&local_238[272];
                        v99 = *(uint64_u *)&local_238[280];
                        v100 = *(uint64_u *)&local_238[240];
                        v101 = *(uint64_u *)&local_238[248];
                        if ((v56 & 1) != 0) {
                            v102 = *(uint32_u *)&local_238[332];
                            v103 = v102 + 1;
                            *(uint32_u *)(local_238 + ((uint64_t)v102 << 2) + 304) = v46;
                            *(uint32_u *)&local_238[332] = v103;
                            if (v103 > 3) break;
                        }
                    } else {
                        v101 = *(uint64_u *)&local_238[248];
                        v100 = *(uint64_u *)&local_238[240];
                        v99 = *(uint64_u *)&local_238[280];
                        v98 = *(uint64_u *)&local_238[272];
                        v97 = *(uint64_u *)&local_238[264];
                        v96 = *(uint64_u *)&local_238[256];
                    }
                    if (extract32_256(v95, 32) != 0 && (v56 & 2) != 0) {
                        v104 = *(uint32_u *)&local_238[332];
                        v105 = v104 + 1;
                        *(uint32_u *)(local_238 + ((uint64_t)v104 << 2) + 304) = v101;
                        *(uint32_u *)&local_238[332] = v105;
                        if (v105 > 3) break;
                    }
                    if (extract32_256(v95, 64) != 0 && (v56 & 4) != 0) {
                        v106 = *(uint32_u *)&local_238[332];
                        v107 = v106 + 1;
                        *(uint32_u *)(local_238 + ((uint64_t)v106 << 2) + 304) = v100;
                        *(uint32_u *)&local_238[332] = v107;
                        if (v107 > 3) break;
                    }
                    if (extract32_256(v95, 96) != 0 && (v56 & 8) != 0) {
                        v108 = *(uint32_u *)&local_238[332];
                        v109 = v108 + 1;
                        *(uint32_u *)(local_238 + ((uint64_t)v108 << 2) + 304) = v99;
                        *(uint32_u *)&local_238[332] = v109;
                        if (v109 > 3) break;
                    }
                    if (extract32_256(v95, 128) != 0 && (v56 & 0x10) != 0) {
                        v110 = *(uint32_u *)&local_238[332];
                        v111 = v110 + 1;
                        *(uint32_u *)(local_238 + ((uint64_t)v110 << 2) + 304) = v98;
                        *(uint32_u *)&local_238[332] = v111;
                        if (v111 > 3) break;
                    }
                    if (__builtin_expect(!!(extract32_256(v95, 160) != 0 && (v56 & 0x20) != 0), 0)) {
                        v112 = *(uint32_u *)&local_238[332];
                        v113 = v112 + 1;
                        *(uint32_u *)(local_238 + ((uint64_t)v112 << 2) + 304) = v97;
                        *(uint32_u *)&local_238[332] = v113;
                        if (v113 > 3) break;
                    }
                    if (__builtin_expect(!!(extract32_256(v95, 192) != 0 && (v56 & 0x40) != 0), 1)) {
                        v114 = *(uint32_u *)&local_238[332];
                        v115 = v114 + 1;
                        *(uint32_u *)(local_238 + ((uint64_t)v114 << 2) + 304) = v96;
                        *(uint32_u *)&local_238[332] = v115;
                        if (v115 >= 4) break;
                    }
                    if (extract32_256(v95, 224) == 0 || v56 > -1) goto continue_b7;
                    v116 = *(uint32_u *)&local_238[332];
                    v117 = v116 + 1;
                    *(uint32_u *)(local_238 + ((uint64_t)v116 << 2) + 304) = v52;
                    *(uint32_u *)&local_238[332] = v117;
                    if (v117 > 3) break;
                    goto continue_b7;
                }
            }
            v58 = *(uint64_u *)&local_238[296];
        continue_b7:
            v118 = *(uint64_u *)&local_238[32];
            if (v118 == -1) {
                if (*(uint32_u *)&local_238[332] != 0) break;
                return;
            }
            v44 = v58 + 32;
            v45 = v118 + 1;
            v46 = (uint32_t)v46 + 8;
        }
        v119 = *(uint32_u *)&local_238[332];
        v120 = *(uint64_u *)&local_238[320];
        v121 = (v119 + 3) & 0xfffffffffffffffc;
        v122 = zext256_64(v119 - 1);
        v123 = xor256(v_shuffle64x4(v122, v122, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v124 = 0;
        do {
            v125 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v124), zext256_64(v124), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v123), v_eq32x8(v37, v37));
            __unknown("unlifted vpmaskmovd mem=read",   v124,   local_238,   ((uint128_t)v_truncsats32to16x4(extract128_256(v125, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v125)),   &v126);
            v127 = v_add64x4(v_mul64x4(and256(v_zext32to64x4(v126), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0xd0, 0xd0, 0xd0, 0xd0)), v256(0x149a640a0, 0x149a640a0, 0x149a640a0, 0x149a640a0));
            __unknown("unlifted vpmaskmovq mem=rw",   v124,   v120,   trunc128_256(v125),   trunc128_256(v127),   extract128_256(v125, 128),   extract128_256(v127, 128));
            v124 = v124 + 4;
        } while (v121 != v124);
        v128 = ((struct s_1401d36d0_32 *)(*(ptr_u *)&local_238[232]));
        v129 = *(uint32_u *)&local_238[292];
        v130 = *(uint128_t *)(((char *)((void *)v128)) + 48);
        v131 = v128->f0x8c_32;
        v132 = v_fadd32x4(v_shuffle32x4(v130, v_shuffle32x4(v130, *(uint128_u *)(((char *)((void *)v128)) + 64), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v133 = rcpps(v132);
        v134 = v_select32x4(v_fcmp_oeq32x4(v132, v132 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v132, v133, u128(0xbf800000bf800000, 0xbf800000bf800000))), v133, v133));
        if (v131 != 0) {
            v135 = (struct s_1401d36d0_33 *)v128->f0x90_64;
            v136 = (int64_t)v131 * 320 + (uint64_t)v135;
            do {
                if ((uint8_t)sub_140869680(((struct s_1406046d0_16 *)(v135->f0x80_64))) == 0) goto continue_b46;
                if ((uint8_t)sub_14508bf20(((struct s_1400ebd90_33 *)(*(uint64_u *)(v135->f0xb0_64 + 760))), v135->f0xb8_32) == 0) goto continue_b46;
                v137 = 0;
                do {
                    v138 = ((struct s_1401d36d0_35 *)(*(ptr_u *)(*(uint64_u *)&local_238[320] + (v137 << 3))));
                    if (v128->f0x200_16 != v138->f0xc8_32) {
                        local_268 = v134;
                        sub_1442a0a00(v128, v129, ((struct s_14032c940_3 *)(local_298)), ((uint64_t)(&local_268)), ((uint64_t)(v135)), ((uint64_t)(v138)));
                    }
                    v137 = v137 + 1;
                } while (v119 != v137);
            continue_b46:
                v135 = ((struct s_1401d36d0_33 *)(((char *)((void *)v135)) + 320));
            } while ((uint64_t)v135 != v136);
        }
        v139 = v128->f0xbc_32;
        if (v139 != 0) {
            v140 = (struct s_1401d36d0_36 *)v128->f0xc0_64;
            v141 = (int64_t)v139 * 176 + (uint64_t)v140;
            do {
                if ((uint8_t)sub_144291880(((struct s_1406046d0_16 *)(v140->f0x0_64))) == 0) goto continue_b54;
                v142 = 0;
                do {
                    v143 = ((struct s_1401d36d0_35 *)(*(ptr_u *)(*(uint64_u *)&local_238[320] + (v142 << 3))));
                    if (v128->f0x200_16 != v143->f0xc8_32) {
                        local_258 = v134;
                        sub_1442a1630(v128, ((struct s_14032c940_3 *)(local_298)), ((uint64_t)(&local_258)), ((struct s_1442a1630_3 *)(v140)), ((uint64_t)(v143)));
                    }
                    v142 = v142 + 1;
                } while (v119 != v142);
            continue_b54:
                v140 = ((struct s_1401d36d0_36 *)(((char *)((void *)v140)) + 176));
            } while ((uint64_t)v140 != v141);
        }
        v144 = v128->f0x9c_32;
        if (v144 == 0) {
            return;
        }
        v145 = (struct s_1401d36d0_38 *)v128->f0xa0_64;
        v146 = (int64_t)v144 * 464 + (uint64_t)v145;
        do {
            if ((uint8_t)sub_1453eff00(((struct s_1406046d0_16 *)(v145->f0x0_64))) == 0 || v145->f0x80_64 == 0 || v145->f0x88_32 == 0) goto continue_b64;
            v147 = 0;
            do {
                v148 = ((struct s_1401d36d0_35 *)(*(ptr_u *)(*(uint64_u *)&local_238[320] + (v147 << 3))));
                if (v128->f0x200_16 != v148->f0xc8_32) {
                    local_248 = v134;
                    sub_1442a1d20(v128, v129, ((struct s_1442a1d20_2 *)(local_298)), ((uint64_t)(&local_248)), ((uint64_t)(v145)), ((uint64_t)(v148)));
                }
                v147 = v147 + 1;
            } while (v119 != v147);
        continue_b64:
            v145 = ((struct s_1401d36d0_38 *)(((char *)((void *)v145)) + 464));
        } while ((uint64_t)v145 != v146);
    }
    return;
}

void sub_1401d43a0(struct s_1401d43a0_0 *a1, void *a2, struct s_144de9070_0 *a3, uint32_t a4, uint64_t a5)
{
    uint16_t v1, v10;
    uint64_t v2, v3, v4, v5, v6, v9, v12, v13;
    uint128_t v7, v8, v14, v15, v16, v17, v18, v19;
    struct s_1401d43a0_33 *v11;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x10e_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x10c_16;
        if (v3 + ((uint64_t)v1 << 3) > a1->f0xa0_64) {
            v2 = 0;
        } else {
            v4 = v3 + a1->f0x98_64;
            v2 = ((uint8_t)v4 & 3) == 0 ? v4 : 0;
        }
    }
    v5 = a4;
    v6 = *(uint64_u *)(a1->f0x80_64 + 352) + (v5 << 6);
    if (*(uint8_t *)(v6 + 43) == 1) {
        v7 = u128(0x3f80000000000000, 0x0);
        v8 = 0;
    } else {
        v9 = v2 + (v5 << 3) + 4;
        v10 = *(uint16_u *)v9;
        if (v10 == 0xffff) {
            v7 = u128(0x3f80000000000000, 0x0);
            v8 = 0;
        } else {
            sub_144de8fd0(a3, &local_68, v10);
            v8 = local_68;
            sub_145090a20(a3, &local_78, *(uint16_u *)v9);
            v7 = local_78;
        }
    }
    if (__builtin_expect(!!((*(uint8_t *)(v2 + (v5 << 3) + 6) & 1) != 0), 0)) {
        v11 = (struct s_1401d43a0_33 *)a5;
        v12 = ((uint64_t)*(uint16_u *)(v11->f0x8_64 + 22) << 2) + v11->f0x0_64 + (uint64_t)v11->f0x1b_8 * 12;
        v13 = *(uint64_u *)(v12 + 4);
        v14 = *(uint32_u *)v12;
        v15 = v_shuffle32x4(v_shuffle32x4(insert128(v14, v13, 64, 64), (uint128_t)v13, 0, 2, 5, 7), v14, 0, 1, 2, 4);
    } else {
        v15 = *(uint128_t *)v6;
    }
    v16 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v17 = v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7));
    v18 = v_fmuladd32x4(v17, v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v16));
    v19 = v_fadd32x4(v18, v18);
    *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v19, v_shuffle32x4(v7, v7, 3, 3, 7, 7), v_fadd32x4(v15, v8)), v_fmuladd32x4(v17, v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v16)));
    return;
}

void sub_1401d4520(struct s_1401d4520_0 *a1)
{
    struct s_1401d4520_32 *v1, *v7;
    uint32_t v2, v8, v11, v12, v18;
    struct s_1401d4520_33 *v3, *v9;
    void *v4;
    uint64_t v5, v6, v10, v15, v16, v17, v19, v20, v21, v22, v23;
    uint16_t v13;
    uint8_t v14;

    a1->f0xbc_64 = 0;
    v1 = (struct s_1401d4520_32 *)a1->f0x80_64;
    v2 = v1->f0x1dc_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1401d4520_33 *)v1->f0x1e0_64;
    v4 = ((char *)((void *)a1)) + 192;
    v5 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
    v6 = 0;
    do {
        sub_140ed4460(*(uint8_t *)(((char *)((void *)v3)) + v6), ((char *)((void *)a1)) + 188, v4);
        v6 = v6 + 80;
    } while (v5 != v6);
    v7 = (struct s_1401d4520_32 *)a1->f0x80_64;
    v8 = v7->f0x1dc_32;
    if (v8 == 0) {
        return;
    }
    v9 = (struct s_1401d4520_33 *)v7->f0x1e0_64;
    v10 = (uint64_t)v8 * 80 + (uint64_t)v9;
    v11 = 0;
    v12 = 0;
    do {
        v13 = v9->f0x2_16;
        v14 = v9->f0x0_8;
        if (__builtin_expect(!!(v14 != 3), 0)) {
            if (v14 != 1) {
                if (v14 != 2) goto continue_b7;
                v15 = (uint64_t)((uint32_t)v13 << 16) | 0xffffffff00000001;
                v16 = 0;
                do {
                    v17 = a1->f0x110_16 + a1->f0x98_64 + (uint64_t)((uint32_t)((uint16_t)v11 + v16) & 0xffff) * 24;
                    *(uint64_u *)v17 = v15;
                    *(uint16_u *)(v17 + 8) = v16;
                    *(uint64_u *)(v17 + 12) = 0x3f8000003f800000;
                    *(uint32_u *)(v17 + 20) = 0xffff;
                    v18 = (uint32_t)v16 + 1;
                    v16 = v18;
                } while (v18 < *(uint32_u *)(g_1465c33d0 + ((uint64_t)v9->f0x0_8 << 2)));
                v11 = v11 + v18;
            } else {
                v19 = a1->f0x110_16 + a1->f0x98_64 + (uint64_t)(uint16_t)v11 * 24;
                *(uint64_u *)v19 = (uint64_t)((uint32_t)v13 << 16) | 0xffffffff00000001;
                *(uint16_u *)(v19 + 8) = 0;
                *(uint64_u *)(v19 + 12) = 0x3f8000003f800000;
                *(uint32_u *)(v19 + 20) = 0xffff;
                v20 = v9->f0x40_64;
                v21 = v9->f0x34_64;
                *(uint128_t *)(((uint32_t)(uint16_t)v12 << 4) + (a1->f0x124_16 + a1->f0x98_64)) = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_shuffle32x4(insert128((uint128_t)v9->f0x3c_32, v20, 64, 64), (uint128_t)v20, 0, 2, 5, 7), v_shuffle32x4(insert128((uint128_t)v9->f0x30_32, v21, 64, 64), (uint128_t)v21, 0, 2, 5, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000)), 13, 0, 1, 2, 4);
                v11 = v11 + 1;
                v12 = v12 + 1;
            }
        } else {
            v22 = a1->f0x110_16 + a1->f0x98_64 + (uint64_t)(uint16_t)v11 * 24;
            *(uint64_u *)v22 = (uint64_t)((uint32_t)v13 << 16) | 0xffffffff00000001;
            *(uint16_u *)(v22 + 8) = 0;
            *(uint64_u *)(v22 + 12) = 0x3f8000003f800000;
            *(uint32_u *)(v22 + 20) = 0xffff;
            v23 = ((uint32_t)(uint16_t)v12 << 4) + (a1->f0x124_16 + a1->f0x98_64);
            *(uint32_u *)v23 = v9->f0x14_32;
            *(uint32_u *)(v23 + 12) = 7;
            v11 = v11 + 1;
            v12 = v12 + 1;
        }
    continue_b7:
        v9 = ((struct s_1401d4520_33 *)(((char *)((void *)v9)) + 80));
    } while ((uint64_t)v9 != v10);
    return;
}

void sub_1401d4770(struct s_1401d4770_0 *a1, void *a2, struct s_1401d4770_2 *a3)
{
    uint64_t r9;
    struct s_1401d4770_32 *v1, *v25;
    uint16_t v2, v49, v54, v55, v64, v72;
    uint8_t v3, v8, v19, v20, v21, v22, v23, v34, v62, v63;
    uint32_t v4, v13, v14, v41, v71, v79;
    uint64_t v5, v6, v7, v9, v11, v16, v17, v24, v29, v30, v32, v33, v35, v36, v51, v52, v61, v65, v66,
        v67, v69, v73, v74, v75, v77;
    void *v10, *v12, *v15, *v18, *v31, *v43, *v47, *v50, *v53, *v56, *v68, *v76;
    struct s_1401d4770_34 *v26, *v27;
    struct s_1401d4770_35 *v28;
    uint128_t v37, v38, v39, v40, v42, v44, v45, v46, v57, v58, v59;
    struct s_1401d4770_37 *v48;
    struct s_141052e30_0 *v60;
    struct s_1401d4770_38 *v70;
    struct s_1401d4770_39 *v78;
    uint64_t local_c0;
    uint8_t local_b8[12];
    uint8_t local_a2[10];
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_1401d4770_32 *)a1->f0x80_64;
    v2 = a1->f0x10e_16;
    v3 = 1;
    local_c0 = (uint64_t)a2;
    if (v2 == 0) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = a1->f0x10c_16;
        v7 = (uint64_t)v2 << 3;
        if (__builtin_expect(!!(v7 + v6 > a1->f0xa0_64), 0)) {
            v4 = 0;
            v5 = 0;
        } else {
            v5 = v6 + a1->f0x98_64;
            v8 = (uint8_t)v5 & 3;
            v9 = v8 == 0 ? v5 : 0;
            if (__builtin_expect(!!(v8 != 0), 0)) {
                v4 = 0;
                v5 = 0;
            } else {
                v10 = (void *)v1->f0x160_64;
                v11 = 0;
                do {
                    *(uint32_u *)local_b8 = 0xffffffff;
                    v12 = ((char *)(v10)) + (v11 << 3);
                    if (*(uint8_t *)(((char *)(v12)) + 43) == 1) goto continue_b8;
                    v13 = *(uint32_u *)(((char *)(v12)) + 36);
                    if (v13 != 0) {
                        if ((uint8_t)sub_140019b90(((struct class_146699e40 *)(*(uint64_u *)(local_c0 + 8))), v13, local_b8) != 0) {
                            r9 = __clobbered_r9;
                            goto continue_b8;
                        }
                        r9 = __clobbered_r9;
                    }
                    a1->f0x134_8 = a1->f0x134_8 | 2;
                continue_b8:
                    *(uint16_u *)(v9 + v11 + 4) = *(uint16_u *)local_b8;
                    v11 = v11 + 8;
                } while (v7 != v11);
                v1 = (struct s_1401d4770_32 *)a1->f0x80_64;
                v4 = v2;
                v3 = 0;
            }
        }
    }
    sub_14508a0f0(((struct s_140b3a1d0_37 *)(v1->f0x218_64)), ((struct s_140004ce0_1 *)(local_b8)));
    v14 = *(uint32_u *)&local_b8[8];
    if (v14 != 0) {
        v15 = *(ptr_u *)local_b8;
        v16 = (uint64_t)v14 << 3;
        v17 = 0;
        do {
            v18 = ((char *)(v15)) + v17;
            v19 = *(uint8_t *)v18;
            if (v19 == 11) {
                v20 = *(uint8_t *)(((char *)(v18)) + 2);
                if (v4 <= v20) goto continue_b23;
                v21 = v20;
                r9 = (r9 & 0xffffffffffff0000) | 1;
            } else if (v19 == 10) {
                v22 = *(uint8_t *)(((char *)(v18)) + 2);
                if (v4 <= v22) goto continue_b23;
                v21 = v22;
                r9 = (r9 & 0xffffffffffff0000) | 4;
            } else {
                if (v19 != 9) goto continue_b23;
                v23 = *(uint8_t *)(((char *)(v18)) + 2);
                if (v4 <= v23) goto continue_b23;
                v21 = v23;
                r9 = (r9 & 0xffffffffffff0000) | 2;
            }
            v24 = v5 + ((uint64_t)v21 << 3) + 6;
            *(uint16_u *)v24 = *(uint16_u *)v24 | (uint16_t)r9;
        continue_b23:
            v17 = v17 + 8;
        } while (v16 != v17);
    }
    v25 = (struct s_1401d4770_32 *)a1->f0x80_64;
    v26 = (struct s_1401d4770_34 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(288, 8);
    if (v26 == NULL) {
        v27 = (struct s_1401d4770_34 *)a1->f0x88_64;
        *(ptr_u *)&local_a2[2] = ((char *)((void *)a1)) + 136;
        if (v27 == NULL) goto L_b32;
        a1->f0x88_64 = 0;
    } else {
        sub_1447e1800(v26, ((struct s_1447e1800_1 *)(((char *)((void *)v25)) + 40)));
        v27 = (struct s_1401d4770_34 *)a1->f0x88_64;
        *(ptr_u *)&local_a2[2] = ((char *)((void *)a1)) + 136;
        if (v27 == v26) {
            v27 = v26;
        } else {
            a1->f0x88_64 = (uint64_t)v26;
            if (v27 == NULL) goto L_b32;
        }
    }
    sub_140fd44a0(v27);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v27, 32);
L_b32:
    v28 = (struct s_1401d4770_35 *)local_c0;
    if (v3 == 0) {
        v29 = 0;
        v30 = v4;
        do {
            v31 = *(ptr_u *)a1->f0x88_64;
            v32 = *(uint64_u *)(a1->f0x80_64 + 352) + (v29 << 3);
            v33 = (uint32_t)*(uint16_u *)(v32 + 40) << 4;
            if ((*(uint8_t *)(v5 + v29 + 6) & 1) != 0) {
                v34 = a3->f0x1b_8;
                v35 = ((uint64_t)*(uint16_u *)(a3->f0x8_64 + 22) << 2) + a3->f0x0_64 + (uint64_t)v34 * 12;
                v36 = *(uint64_u *)(v35 + 4);
                a3->f0x1b_8 = v34 + 1;
                v37 = *(uint32_u *)v35;
                v38 = v_shuffle32x4(v_shuffle32x4(insert128(v37, v36, 64, 64), (uint128_t)v36, 0, 2, 5, 7), v37, 0, 1, 2, 4);
            } else {
                v38 = *(uint128_t *)(((char *)(v31)) + v33);
            }
            if (*(uint8_t *)(v32 + 43) == 0) {
                if ((uint8_t)sub_140019b90(((struct class_146699e40 *)(v28->f0x8_64)), *(uint32_u *)(v32 + 36), local_b8) == 0) {
                    v39 = u128(0x3f80000000000000, 0x0);
                    v40 = 0;
                } else {
                    v41 = *(uint32_u *)local_b8;
                    sub_144de8fd0(((struct s_1420ad210_0 *)(local_c0)), &local_88, v41);
                    v40 = local_88;
                    v28 = (struct s_1401d4770_35 *)local_c0;
                    sub_145090a20(((struct s_1420ad210_0 *)(local_c0)), &local_98, v41);
                    v39 = local_98;
                }
            } else {
                v39 = u128(0x3f80000000000000, 0x0);
                v40 = 0;
            }
            v42 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
            v43 = ((char *)(v31)) + v33;
            v44 = v_fneg32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7));
            v45 = v_fmuladd32x4(v44, v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fmul32x4(v42, v_shuffle32x4(v38, v38, 2, 0, 5, 7)));
            v46 = v_fadd32x4(v45, v45);
            *(uint128_t *)v43 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v46, v_shuffle32x4(v39, v39, 3, 3, 7, 7), v_fadd32x4(v40, v38)), v_fmuladd32x4(v44, v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7), v42))), *(uint128_u *)v43, 0, 1, 2, 7);
            v29 = v29 + 8;
            v30 = v30 - 1;
        } while (v30 != 0);
    }
    v47 = *(ptr_u *)&local_a2[2];
    a3->f0x1b_8 = 0;
    v48 = ((struct s_1401d4770_37 *)(*(ptr_u *)v47));
    v49 = v48->f0x18_16;
    if (v49 != 0) {
        v50 = (void *)v48->f0x10_64;
        v51 = (uint32_t)v49 << 4;
        v52 = 0;
        do {
            v53 = ((char *)(v50)) + v52;
            v54 = *(uint16_u *)v53;
            v55 = *(uint16_u *)(((char *)(v53)) + 2);
            if ((v54 | v55) != 0) {
                v56 = (void *)v48->f0x0_64;
                v57 = v_fsub32x4(*(uint128_t *)(((char *)(v56)) + ((uint32_t)v54 << 4)), *(uint128_u *)(((char *)(v56)) + ((uint32_t)v55 << 4)));
                v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                *(float_u *)(((char *)(v53)) + 4) = f32_max_x86(1e-6f, as_f32(rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))))));
            }
            v52 = v52 + 16;
        } while (v51 != v52);
    }
    v60 = (struct s_141052e30_0 *)a1->f0xb0_64;
    *(uint16_u *)local_a2 = 257;
    sub_141052e30(v60, local_b8, ((struct s_141053010_0 *)(v48)), local_a2);
    a1->f0xb8_32 = *(uint32_u *)local_b8;
    sub_1442a33e0(a1, ((struct s_1420ad210_0 *)(v28)), ((struct s_140001140_32 *)(a1->f0x80_64 + 344)), a3);
    sub_14428dc80(a1, ((void *)(*(uint64_u *)a1->f0x88_64)));
    v61 = sub_141991e20(a1, v28);
    v62 = a1->f0x134_8;
    v63 = (uint8_t)v61 != 0 ? (uint32_t)(v62 & 2) : 2;
    a1->f0x134_8 = (v62 & 0xfd) | v63;
    if (__builtin_expect(!!(v63 == 0), 1)) {
        sub_1401d5b00(a1, v28, a3); return;
    }
    v64 = a1->f0x106_16;
    if (v64 != 0) {
        v65 = a1->f0x104_16;
        v66 = (uint32_t)v64 << 4;
        v67 = v65 + a1->f0x98_64;
        v68 = (void *)(v66 + (v66 + v65 > a1->f0xa0_64 ? 0 : (((uint8_t)v67 & 7) != 0 ? 0 : v67)) - 16);
        v69 = (uint64_t)v64 + 1;
        for (;;) {
            v70 = ((struct s_1400189b0_35 *)(*(ptr_u *)v68));
            if (v70 != NULL) {
                v71 = atomic_add32((uint64_t)&v70->f0x10_32, 0xffffffff);
                if (__builtin_expect(!!(v71 == 1), 0)) {
                    VCALL(v70, 0)(v70, 1);
                }
            }
            v69 = v69 - 1;
            v68 = ((char *)(v68)) - 16;
            if (v69 < 2) break;
        }
    }
    a1->f0x106_16 = 0;
    v72 = a1->f0x102_16;
    if (v72 != 0) {
        v73 = a1->f0x100_16;
        v74 = (uint32_t)v72 << 4;
        v75 = v73 + a1->f0x98_64;
        v76 = (void *)(v74 + (v74 + v73 > a1->f0xa0_64 ? 0 : (((uint8_t)v75 & 7) != 0 ? 0 : v75)) - 16);
        v77 = (uint64_t)v72 + 1;
        for (;;) {
            v78 = ((struct s_1400189b0_35 *)(*(ptr_u *)v76));
            if (v78 != NULL) {
                v79 = atomic_add32((uint64_t)&v78->f0x10_32, 0xffffffff);
                if (__builtin_expect(!!(v79 == 1), 0)) {
                    VCALL(v78, 0)(v78, 1);
                }
            }
            v77 = v77 - 1;
            v76 = ((char *)(v76)) - 16;
            if (v77 < 2) break;
        }
    }
    a1->f0x102_16 = 0;
    if (a1->f0xb8_32 == 0) {
        return;
    }
    sub_1412a0060(((struct s_1400ebd90_0 *)(a1->f0xb0_64)));
    sub_1410770d0(((struct s_1400ebd90_0 *)(a1->f0xb0_64)), a1->f0xb8_32);
    a1->f0xb8_32 = 0;
    sub_1412a0070(((struct s_1400ebd90_0 *)(a1->f0xb0_64))); return;
}

void sub_1401d4d90(float a1, float a2, void *a3, uint8_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint64_t a15)
{
    uint8_t v1;
    void *v2, *v10, *v13, *v14, *v16, *v18;
    struct s_1401d4d90_32 *v3;
    uint64_t v4, v5, v6, v7, v11, v12, v25;
    float v8, v23;
    uint16_t v9, v15, v17;
    uint128_t v19, v20, v21, v22, v24;
    uint8_t local_18e;
    uint8_t local_18d;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint8_t local_178[160];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t stack_arg_11[8];

    v1 = a5;
    local_18e = a4;
    local_184 = 0x38d1b717;
    local_188 = 0x42480000;
    local_18c = 0x411ccccd;
    local_18d = v1;
    if (0.0001f > a1 && 0.0001f > a2) {
        return;
    }
    v2 = (void *)a8;
    v3 = (struct s_1401d4d90_32 *)a12;
    v4 = a9;
    v5 = a11;
    v6 = a7;
    v7 = *(uint64_u *)&g_149fe6540;
    local_17c = as_u32(a1 * *(float_u *)a3);
    v8 = a2 * *(float_u *)v2;
    *(ptr_u *)local_178 = &a15;
    *(ptr_u *)&local_178[8] = &local_184;
    *(ptr_u *)&local_178[16] = v3;
    *(uint64_u *)&local_178[24] = v4;
    *(ptr_u *)&local_178[32] = &a13;
    *(uint64_u *)&local_178[40] = v5;
    *(ptr_u *)&local_178[48] = &local_18e;
    *(ptr_u *)&local_178[56] = &a6;
    *(uint64_u *)&local_178[64] = v6;
    *(uint64_u *)&local_178[72] = v7;
    *(ptr_u *)&local_178[80] = &local_18d;
    *(ptr_u *)&local_178[88] = a3;
    *(ptr_u *)&local_178[96] = v2;
    *(ptr_u *)&local_178[104] = &local_17c;
    *(ptr_u *)&local_178[112] = &local_180;
    *(ptr_u *)&local_178[120] = &a14;
    *(ptr_u *)&local_178[128] = &a10;
    *(ptr_u *)&local_178[136] = &local_18c;
    *(ptr_u *)&local_178[144] = &local_188;
    *(ptr_u *)&local_178[152] = stack_arg_11;
    local_180 = as_u32(v8);
    v9 = v3->f0x18_16;
    if (v9 == 0) {
        return;
    }
    v10 = (void *)v3->f0x10_64;
    v11 = (uint32_t)v9 << 4;
    v12 = 0;
    do {
        v13 = (void *)a15;
        v14 = ((char *)(v10)) + v12;
        v15 = *(uint16_u *)v14;
        v16 = ((char *)(v14)) + 2;
        v17 = *(uint16_u *)v16;
        if (!(0.0001f > *(float_u *)(((char *)(v13)) + ((uint64_t)v15 << 2))) || !(0.0001f > *(float_u *)(((char *)(v13)) + ((uint64_t)v17 << 2)))) {
            v18 = (void *)a13;
            v19 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(*(uint128_t *)(((char *)(v18)) + ((uint32_t)v15 << 4)), *(uint128_u *)(((char *)(v18)) + ((uint32_t)v17 << 4))));
            local_c8 = v19;
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = as_f32(rsqrtss((uint32_t)v22));
            v24 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v22)), 0, 32) & insert128(v22, as_u32(f32_fma(f32_fma(-0.5f, v23 * v23 * as_f32((uint32_t)v22), 0.5f), v23, v23) * as_f32((uint32_t)v22)), 0, 32);
            sub_1401d50c0(((struct s_1401d50c0_0 *)(local_178)), &local_c8, v24, v15);
            v25 = *(uint16_u *)v16;
            local_d8 = v19;
            sub_1401d50c0(((struct s_1401d50c0_0 *)(local_178)), &local_d8, v24, v25);
        }
        v12 = v12 + 16;
    } while (v11 != v12);
    return;
}

void sub_1401d50c0(struct s_1401d50c0_0 *a1, void *a2, float a3, uint64_t a4)
{
    uint64_t v1, v2, v4, v10, v21, v22, v57;
    float v3, v5, v9, v45, v46, v47, v51;
    uint128_t v6, v7, v8, v11, v12, v14, v16, v19, v20, v23, v24, v25, v26, v27, v28, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v48, v49, v50, v52, v53, v54, v55, v56;
    void *v13, *v29;
    struct s_1401d50c0_32 *v15;
    uint8_t v17;
    uint32_t v18;
    uint8_t local_88[12];
    uint128_t local_78;

    v1 = (uint32_t)a4;
    v2 = v1 << 2;
    v3 = *(float_u *)(*(uint64_u *)a1->f0x0_64 + v2);
    if (0.0001f > v3) {
        return;
    }
    v4 = v1 << 4;
    v5 = *(float_u *)(*(uint64_u *)a1->f0x10_64 + v4 + 12);
    if (!(v5 >= 1e-6f)) {
        return;
    }
    v6 = *(uint128_t *)(*(uint64_u *)a1->f0x20_64 + v4);
    v7 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a1->f0x18_64, v6), *(uint128_u *)a1->f0x28_64), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    if (__builtin_expect(!!(!(v9 > 0.0f)), 0)) {
        v10 = 112;
        v11 = *(uint128_t *)(a1->f0x60_64 + 16);
        v12 = (uint128_t)as_u32(v3);
    } else {
        if (__builtin_expect(!!(*(uint8_t *)a1->f0x30_64 != 1), 0)) {
            v11 = *(uint128_t *)(a1->f0x58_64 + 16);
            v12 = (uint128_t)as_u32(v3);
        } else {
            v13 = (void *)a1->f0x40_64;
            v14 = (uint32_t)v6;
            v15 = (struct s_1401d50c0_32 *)a1->f0x48_64;
            v16 = *(uint128_t *)(((char *)(v13)) + 48);
            v17 = *(uint8_t *)a1->f0x50_64;
            v18 = (a4 & 0xffffffffffffff00) | v17;
            v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v20 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), *(uint128_u *)(((char *)(v13)) + 32), v_fmuladd32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), *(uint128_u *)(((char *)(v13)) + 16), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)v13, v16)));
            v21 = v15->f0x0_64;
            v22 = v15->f0x8_64;
            v23 = v_shuffle32x4(v20, v16, 0, 1, 2, 7);
            v24 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19), v23));
            v25 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
            v26 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v16), 0, 1, 2, 7);
            v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v28 = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v26);
            if (__builtin_expect(!!(v21 != 0), 0)) {
                local_78 = v28;
                ((fn_t)v22)(v21, local_88, &local_78, v17);
            } else {
                local_78 = v28;
                ((fn_t)v22)(local_88, &local_78, v18, v17);
            }
            v29 = (void *)a1->f0x40_64;
            v30 = *(uint128_t *)(((char *)(v29)) + 16);
            v31 = *(uint128_t *)v29;
            v32 = *(uint128_t *)(((char *)(v29)) + 32);
            v33 = v_shuffle32x4(v31, v32, 0, 4, 1, 5);
            v34 = v_shuffle32x4(v30, 0, 0, 4, 1, 5);
            v35 = *(uint32_u *)&local_88[4];
            v36 = *(uint32_u *)local_88;
            v37 = *(uint32_u *)&local_88[8];
            v38 = *(uint32_u *)a1->f0x38_64;
            v11 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v31, v32, 2, 6, 3, 7), v_shuffle32x4(v30, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v33, v34, 2, 6, 3, 7), v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v34, 0, 4, 1, 5), v_shuffle32x4(v36, v36, 0, 0, 0, 0)))), v_shuffle32x4(v38, v38, 0, 0, 0, 0));
            v12 = *(uint32_u *)(*(uint64_u *)a1->f0x0_64 + v2);
        }
        v10 = 104;
    }
    v39 = v_fsub32x4(v11, *(uint128_u *)(*(uint64_u *)a1->f0x78_64 + v4));
    v40 = (uint32_t)v12;
    v41 = v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)a2);
    v42 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7)), v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v_shuffle32x4(v39, v39, 1, 2, 4, 7)));
    v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
    v46 = as_f32(rsqrtss(as_u32(v45)));
    v47 = *(float_u *)a1->f0x80_64;
    v48 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v45) & as_u32(f32_fma(f32_fma(v46 * v46 * v45, -0.5f, 0.5f), v46, v46) * v45)) * *(float_u *)*(uint64_u *)(((char *)((void *)a1)) + v10));
    v49 = v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v39);
    if (!(v47 > 0.0001f)) {
        v50 = 0;
    } else {
        v51 = v9 - as_f32((uint32_t)v12);
        if (__builtin_expect(!!(0.0f > v51), 0)) {
            v50 = insert128(v12, as_u32(as_f32((uint32_t)v12) * as_f32((uint32_t)v12) * (a3 * 30.78761f * v47) * f32_max_x86(0.0f, f32_min_x86(1.0f, as_f32(as_u32(v51) ^ 0x80000000) / (as_f32((uint32_t)v12) + as_f32((uint32_t)v12)))) * *(float_u *)a1->f0x60_64), 0, 32);
        } else {
            v50 = 0;
        }
    }
    v52 = v_shuffle32x4(v49, insert128(v50, as_u32(as_f32((uint32_t)v50) + as_f32((uint32_t)v_shuffle64x2(v49, v49, 1, 2))), 0, 32), 0, 1, 4, 3);
    v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = (uint128_t)as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v_select32x4(insert128(v55, (uint32_t)-(int32_t)(as_f32((uint32_t)v55) == 0.0f), 0, 32), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), rsqrtps(v55))) * 50.0f / v5));
    v57 = *(uint64_u *)a1->f0x98_64 + v4;
    *(uint128_t *)v57 = v_fmuladd32x4(v52, v_shuffle32x4(v56, v56, 0, 0, 0, 0), *(uint128_u *)v57);
    return;
}

void sub_1401d5490(struct s_1401d5490_0 *a1, struct s_1401d5490_1 *a2, struct s_1401d5490_2 *a3)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v27, v28, v29;
    void *v3, *v8, *v11, *v14, *v26;
    uint8_t v5;
    uint128_t v9;
    uint64_t v30;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = a3->f0x4_32 & a3->f0x0_32;
            v3 = (void *)a1->f0x8_64;
            v4 = v1 - 1;
            v5 = (uint8_t)v2 & 0x7f;
            v6 = v2 >> 7;
            for (;;) {
                v7 = v6 & v4;
                v8 = ((char *)(v3)) + (uint64_t)v7 * 656;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = ((char *)(v8)) + 16;
                    v12 = (uint16_t)v10;
                    do {
                        v13 = ctz32(v12);
                        v14 = ((char *)(v11)) + (uint64_t)v13 * 40;
                        if ((*(uint32_u *)(((char *)(v14)) + 4) & *(uint32_u *)v14) != v2) goto continue_1401d5515;
                        v15 = v1 << 4;
                        v16 = v13 | (v7 << 4);
                        if (__builtin_expect(!!(v16 == v15), 1)) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v18 >> 4) * 656 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b17;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b17:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_1401d5515:
                        v20 = (v12 - 1) & v12;
                        v12 = v20;
                    } while (v12 != 0);
                }
                v21 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
                if (v21 != 0) break;
                v6 = v7 + 1;
            }
            v22 = a1->f0x4_32;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b20;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(((char *)(v8)) + v24) = v5;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v25 = (v7 << 4) | v24;
            v26 = (void *)a1->f0x8_64;
            v27 = a1->f0x0_32 << 4;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v28 >> 4) * 656 + (v28 & 0xf)))) break;
                    v29 = v28 + 1;
                    if (v27 == v29) {
                        v28 = v27;
                        break;
                    }
                    v28 = v29;
                }
            }
            a2->f0x0_64 = (uint64_t)v26;
            a2->f0x8_32 = v27;
            a2->f0xc_32 = v28;
            a2->f0x10_8 = 1;
            v30 = (uint64_t)(v28 >> 4) * 656 + (uint64_t)v26 + (uint64_t)(v28 & 0xf) * 40;
            *(uint64_u *)(v30 + 16) = a3->f0x0_64;
            *(v256_u *)(v30 + 24) = v256(0, 0, 0, 0);
            break;
        }
        v23 = 0;
    continue_b20:
        sub_1401d5670(a1, v23 << 1);
    }
    return;
}

void sub_1401d5670(struct s_1401d5670_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v14, *v16, *v17, *v18, *v22, *v26, *v27, *v28, *v29, *v30, *v31, *v33;
    int32_t v2, v19, v20, v24;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v21, v25, v32, v34;
    uint128_t v23;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 656;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v10 + v11))) + 8) = 0x8080808080808080;
        v11 = v11 + 656;
    } while (v9 != v11);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v12 = (uint64_t)v2 * 656 + (uint64_t)v1;
    v13 = v1;
    for (;;) {
        v14 = ((char *)(v13)) + 16;
        v15 = 0;
        do {
            v16 = ((char *)(v13)) + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b16;
            v17 = (void *)a1->f0x8_64;
            v18 = ((char *)(v14)) + v15 * 40;
            v19 = *(uint32_u *)(((char *)(v18)) + 4) & *(uint32_u *)v18;
            v20 = a1->f0x0_32 - 1;
            v21 = (v19 >> 7) & v20;
            for (;;) {
                v22 = ((char *)(v17)) + v21 * 656;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v24 != 0) break;
                v21 = ((uint32_t)v21 + 1) & v20;
            }
            v25 = ctz32(v24);
            v26 = ((char *)(v18)) + 8;
            *(uint8_t *)(((char *)(v22)) + v25) = (uint8_t)v19 & 0x7f;
            v27 = ((char *)(v22)) + v25 * 40;
            v28 = ((char *)(v27)) + 24;
            *(uint64_u *)(((char *)(v27)) + 16) = *(uint64_u *)v18;
            *(uint128_u *)v28 = 0;
            sub_14428b9d0(((struct s_140253d00_0 *)(v28)), ((struct s_140058f30_0 *)(v26)));
            v29 = ((char *)(v27)) + 40;
            v30 = ((char *)(v18)) + 24;
            *(uint128_u *)v29 = 0;
            sub_14428b9d0(((struct s_140253d00_0 *)(v29)), ((struct s_140058f30_0 *)(v30)));
            *(uint8_t *)v16 = 128;
            *(uint32_u *)(((char *)(v18)) + 28) = 0;
            v31 = ((char *)(v18)) + 32;
            v32 = *(uint64_u *)v31;
            if (v32 != 0) {
                sub_144d9c130(v32);
            }
            *(uint32_u *)v30 = 0;
            *(uint64_u *)v31 = 0;
            *(uint32_u *)(((char *)(v18)) + 12) = 0;
            v33 = ((char *)(v18)) + 16;
            v34 = *(uint64_u *)v33;
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
            *(uint32_u *)v26 = 0;
            *(uint64_u *)v33 = 0;
        continue_b16:
            v15 = v15 + 1;
        } while (v15 != 16);
        v13 = ((char *)(v13)) + 656;
        if ((uint64_t)v13 == v12) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}

void sub_1401d5890(struct s_1401d5490_0 *a1, struct s_1401d5890_1 *a2, struct s_1401d5890_2 *a3)
{
    int32_t v1, v2, v4, v10;
    uint64_t v3, v6, v7, v11, v17, v18, v19, v24, v25, v26, v27, v33, v37, v43;
    void *v5, *v8, *v12, *v13, *v16, *v20, *v23, *v28, *v32, *v34, *v36, *v38, *v42, *v44;
    uint16_t v9;
    int32_t v14, v21, v29, v30, v31, v35, v39, v40, v41;
    uint8_t v15, v22;
    uint8_t local_50[8];
    uint8_t local_48[16];

    v1 = a2->f0xc4_32;
    v2 = *(uint32_u *)(a3->f0x50_64 + 32);
    if (__builtin_expect(!!((v2 & v1) == 0), 1)) {
        return;
    }
    v3 = *(uint64_u *)&g_149a63200;
    v4 = *(uint32_u *)&g_149a631fc;
    v5 = (void *)(v3 + ((uint64_t)v4 << 1));
    if (v4 != 0) {
        v6 = v4;
        do {
            v7 = v6 >> 1;
            v8 = (void *)(v3 + (v6 & 0xfffffffffffffffe));
            v9 = *(uint16_u *)v8;
            v6 = v9 > 260 ? v7 : ~v7 + v6;
            v3 = v9 < 261 ? (uint64_t)v8 + 2 : v3;
        } while ((int64_t)v6 > 0);
    }
    if (v3 != (uint64_t)v5 && *(uint16_u *)v3 < 262) {
        return;
    }
    *(uint32_u *)local_50 = v1;
    *(uint32_u *)&local_50[4] = v2;
    sub_1401d5490(a1, ((struct s_1400155c0_1 *)(local_48)), ((struct s_140196350_32 *)(local_50)));
    v10 = *(uint32_u *)&local_48[12];
    v11 = (uint64_t)(v10 >> 4) * 656 + *(uint64_u *)local_48 + (uint64_t)(v10 & 0xf) * 40;
    v12 = (void *)(v11 + 24);
    v13 = (void *)(v11 + 28);
    v14 = *(uint32_u *)v13;
    if (__builtin_expect(!!(v14 < 1), 1)) {
        v15 = 0;
    } else {
        v16 = *(ptr_u *)(v11 + 32);
        v17 = (int64_t)v14 << 4;
        v18 = 0;
        v15 = 0;
        for (;;) {
            v19 = v18 + 16;
            v15 = v15 | (*(uint64_u *)(((char *)(v16)) + v18) == (uint64_t)a2);
            if (v17 == v19) break;
            v18 = v19;
        }
    }
    v20 = (void *)(v11 + 44);
    v21 = *(uint32_u *)v20;
    if (v21 < 1) {
        v22 = 0;
    } else {
        v23 = *(ptr_u *)(v11 + 48);
        v24 = (int64_t)v21 << 4;
        v25 = 0;
        v22 = 0;
        do {
            v26 = v25 + 16;
            v22 = v22 | (*(uint64_u *)(((char *)(v23)) + v25) == (uint64_t)a3);
            v25 = v26;
        } while (v24 != v25);
    }
    if ((v15 & 1) == 0) {
        if ((uint32_t)v14 != *(uint32_u *)v12) {
            v27 = v14;
            v28 = *(ptr_u *)(v11 + 32);
        } else {
            v29 = v14 / 2;
            v30 = ((uint32_t)(v14 + 1) > 2 ? v29 : 1) + v14;
            v28 = (void *)sub_144d9c140(8, (int64_t)v30 << 4);
            v31 = *(uint32_u *)v13;
            if (v31 != 0) {
                memcpy(v28, ((void *)(*(uint64_u *)(v11 + 32))), (int64_t)v31 << 4);
            }
            v32 = (void *)(v11 + 32);
            v33 = *(uint64_u *)v32;
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
            *(ptr_u *)v32 = v28;
            *(uint32_u *)v12 = v30;
            v27 = *(uint32_u *)v13;
        }
        *(uint32_u *)v13 = v27 + 1;
        if (v28 != NULL) {
            v34 = ((char *)(v28)) + ((int64_t)(int32_t)v27 << 4);
            *(ptr_u *)v34 = a2;
            *(uint16_u *)(((char *)(v34)) + 8) = 1;
        }
    }
    if ((v22 & 1) != 0) {
        return;
    }
    v35 = *(uint32_u *)v20;
    v36 = (void *)(v11 + 40);
    if ((uint32_t)v35 != *(uint32_u *)v36) {
        v37 = (uint32_t)v35;
        v38 = *(ptr_u *)(v11 + 48);
    } else {
        v39 = v35 / 2;
        v40 = ((uint32_t)(v35 + 1) > 2 ? v39 : 1) + v35;
        v38 = (void *)sub_144d9c140(8, (int64_t)v40 << 4);
        v41 = *(uint32_u *)v20;
        if (v41 != 0) {
            memcpy(v38, ((void *)(*(uint64_u *)(v11 + 48))), (int64_t)v41 << 4);
        }
        v42 = (void *)(v11 + 48);
        v43 = *(uint64_u *)v42;
        if (v43 != 0) {
            sub_144d9c130(v43);
        }
        *(ptr_u *)v42 = v38;
        *(uint32_u *)v36 = v40;
        v37 = *(uint32_u *)v20;
    }
    *(uint32_u *)v20 = v37 + 1;
    if (v38 != NULL) {
        v44 = ((char *)(v38)) + ((int64_t)(int32_t)v37 << 4);
        *(ptr_u *)v44 = a3;
        *(uint16_u *)(((char *)(v44)) + 8) = 261;
    }
    return;
}

void sub_1401d5b00(struct s_1401d5b00_0 *a1, void *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1401d5b00_32 *v1;
    uint32_t v2, v24;
    uint16_t v3, v8, v39, v47, v51;
    uint64_t v4, v5, v7, v9, v10, v12, v13, v14, v15, v18, v19, v20, v22, v23, v26, v33, v34, v49, v50,
        v52, v53, v54, v55;
    void *v6, *v17, *v27, *v29, *v30, *v38, *v48;
    uint8_t v11, v21, v28, v32;
    struct s_144de9070_0 *v16;
    struct s_144de9070_0 *v25;
    struct s_1401d5b00_37 *v31;
    uint128_t v35, v36, v37, v40, v41, v42, v43, v44, v45;
    struct s_1401d5b00_33 *v46;
    uint8_t local_108[56];
    uint8_t local_c8[32];
    uint8_t local_a8[48];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = (struct s_1401d5b00_32 *)a1->f0x88_64;
    *(ptr_u *)&local_a8[32] = a3;
    *(ptr_u *)&local_a8[24] = a2;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    v2 = a1->f0xb8_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return;
    }
    v3 = v1->f0x8_16;
    if (v3 == 0) {
        return;
    }
    if ((uint8_t)sub_14508bf20(((struct s_1400ebd90_33 *)(*(uint64_u *)(a1->f0xb0_64 + 760))), v2) == 0) {
        return;
    }
    *(uint32_u *)&local_a8[20] = v3;
    v4 = (uint32_t)v3 << 4;
    __chkstk();
    v5 = (uint64_t)local_108 - v4;
    v6 = (void *)v1->f0x0_64;
    v7 = 0;
    do {
        *(uint128_t *)(v5 + v7) = *(uint128_t *)(((char *)(v6)) + v7);
        v7 = v7 + 16;
    } while (v4 != v7);
    v8 = a1->f0x10e_16;
    if (__builtin_expect(!!(v8 != 0), 1)) {
        v9 = a1->f0x10c_16;
        if (__builtin_expect(!!(v9 + ((uint64_t)v8 << 3) <= a1->f0xa0_64), 1)) {
            v10 = v9 + a1->f0x98_64;
            v11 = (uint8_t)v10 & 3;
            v12 = v11 == 0 ? v10 : 0;
            if (v11 == 0) {
                v13 = *(uint64_u *)&local_a8[32];
                *(uint64_u *)&local_c8[24] = v4;
                *(uint64_u *)&local_a8[40] = v13 + 27;
                v14 = 0;
                v15 = 5;
                do {
                    sub_14508aee0(a1, (uint32_t)v14);
                    v16 = ((struct s_1420ad210_0 *)(*(ptr_u *)&local_a8[24]));
                    *(uint64_u *)(v5 - 16) = *(uint64_u *)&local_a8[32];
                    sub_1401d43a0(a1, local_108, v16, (uint32_t)v14, __unset(stack_28));
                    *(uint128_t *)(v5 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(a1->f0x80_64 + 352) + (v15 << 3)) << 4)) = *(uint128_t *)local_108;
                    if ((*(uint8_t *)(v12 + (v14 << 3) + 6) & 1) != 0) {
                        v17 = *(ptr_u *)&local_a8[40];
                        *(uint8_t *)v17 = *(uint8_t *)v17 + 1;
                    }
                    v14 = v14 + 1;
                    v15 = v15 + 8;
                } while (v8 != v14);
                *(uint8_t *)*(uint64_u *)&local_a8[40] = 0;
                v18 = 0;
                v19 = v5;
                v20 = 0;
                do {
                    if ((uint8_t)sub_14508aee0(a1, (uint32_t)v18) == 0) {
                        *(uint128_t *)(((uint32_t)(uint16_t)v20 << 4) + (a1->f0x12c_16 + a1->f0x98_64)) = *(uint128_t *)v19;
                        v20 = (uint32_t)(v20 + 1);
                    }
                    v18 = v18 + 1;
                    v19 = v19 + 16;
                } while (v8 != v18);
                v4 = *(uint64_u *)&local_c8[24];
                v21 = 0;
                v22 = v8;
                goto L_b19;
            }
        }
    }
    v23 = *(uint64_u *)&local_a8[32] + 27;
    *(uint8_t *)v23 = 0;
    *(uint64_u *)&local_a8[40] = v23;
    v21 = 1;
    v10 = 0;
    v22 = 0;
L_b19:
    v24 = *(uint32_u *)&local_a8[20];
    sub_140ef4340(((struct s_1400ebd90_0 *)(a1->f0xb0_64)), a1->f0xb8_32, ((void *)(v5)), v24);
    sub_140ef42f0(((struct s_1400ebd90_0 *)(a1->f0xb0_64)), a1->f0xb8_32, v24);
    ((struct class_14667c180 *)((struct class_14667c180 *)local_108))->ctor_5(((struct s_1400ebd90_0 *)(a1->f0xb0_64)), a1->f0xb8_32);
    *(uint32_u *)&local_108[40] = *(uint32_u *)&local_108[40] + 1;
    memset(((void *)(*(uint64_u *)&local_108[48])), 0, v4);
    if (v21 == 0) {
        v25 = ((struct s_1420ad210_0 *)(*(ptr_u *)&local_a8[24]));
        v26 = 0;
        do {
            v27 = (void *)(v10 + v26);
            v28 = *(uint16_u *)(((char *)(v27)) + 6);
            if (__builtin_expect(!!(*(uint32_u *)v27 == 0), 1)) {
                if ((v28 & 1) != 0) {
                    v29 = *(ptr_u *)&local_a8[40];
                    *(uint8_t *)v29 = *(uint8_t *)v29 + 1;
                }
            } else {
                v30 = *(ptr_u *)(a1->f0x80_64 + 352);
                if ((v28 & 1) != 0) {
                    v31 = ((struct s_1401d5b00_37 *)(*(ptr_u *)&local_a8[32]));
                    v32 = v31->f0x1b_8;
                    v33 = ((uint64_t)*(uint16_u *)(v31->f0x8_64 + 22) << 2) + v31->f0x0_64 + (uint64_t)v32 * 12;
                    v34 = *(uint64_u *)(v33 + 4);
                    v35 = *(uint32_u *)v33;
                    v31->f0x1b_8 = v32 + 1;
                    v36 = v_shuffle32x4(v_shuffle32x4(insert128(v35, v34, 64, 64), (uint128_t)v34, 0, 2, 5, 7), v35, 0, 1, 2, 4);
                } else {
                    v36 = *(uint128_t *)(((char *)(v30)) + (v26 << 3));
                }
                v37 = v_fadd32x4(v36, *(uint128_u *)(((char *)(v30)) + (v26 << 3) + 16));
                v38 = ((char *)(v27)) + 4;
                v39 = *(uint16_u *)v38;
                if (v39 != 0xffff) {
                    sub_145090a20(v25, local_a8, v39);
                    v40 = *(uint128_t *)local_a8;
                    v41 = *(uint32_u *)&local_a8[12];
                    sub_144de8fd0(v25, local_a8, *(uint16_u *)v38);
                    v42 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
                    v43 = v_fneg32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7));
                    v44 = v_fmuladd32x4(v43, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v42, v_shuffle32x4(v37, v37, 2, 0, 5, 7)));
                    v45 = v_fadd32x4(v44, v44);
                    v37 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v45, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v37), *(uint128_u *)local_a8), v_fmuladd32x4(v43, v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7), v42)));
                }
                v46 = (struct s_1401d5b00_33 *)a1->f0xb0_64;
                *(uint128_t *)local_c8 = v37;
                sub_1401ce810(((void *)(v46->f0x230_64)), ((void *)(*(uint64_u *)(v46->f0x2f8_64 + 8))), *(uint32_u *)v27, local_c8);
            }
            v26 = v26 + 8;
            v22 = v22 - 1;
        } while (v22 != 0);
    }
    *(uint8_t *)*(uint64_u *)&local_a8[40] = 0;
    if (a1->f0xbc_32 == -1 || a1->f0xc0_32 == -1) {
        a1->f0x134_8 = a1->f0x134_8 | 8;
        return;
    }
    v47 = a1->f0x116_16;
    if (v47 == 0) {
        v48 = NULL;
    } else {
        v49 = a1->f0x114_16;
        if (__builtin_expect(!!(((uint32_t)v47 << 5) + v49 > a1->f0xa0_64), 0)) {
            v48 = NULL;
        } else {
            v50 = v49 + a1->f0x98_64;
            v48 = (void *)(((uint8_t)v50 & 0xf) == 0 ? v50 : 0);
        }
    }
    v51 = a1->f0x11e_16;
    if (v51 == 0) {
        v52 = 0;
        sub_1401ce870(a1, *(uint64_u *)&local_a8[24], v48, v52);
    } else {
        v53 = a1->f0x11c_16;
        if (__builtin_expect(!!(((uint32_t)v51 << 5) + v53 > a1->f0xa0_64), 0)) {
            v54 = 0;
        } else {
            v55 = v53 + a1->f0x98_64;
            v54 = ((uint8_t)v55 & 0xf) == 0 ? v55 : 0;
        }
        sub_1401ce870(a1, *(uint64_u *)&local_a8[24], v48, v54);
    }
    a1->f0x134_8 = a1->f0x134_8 | 8;
    return;
}
