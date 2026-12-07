#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140070290.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1370.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_14012c1f0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a2310.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/text/text_1403dee50.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/scene/scene_1404b0230.h"
#include "americas/src/sub_story/game/peds/peds_1404b7d40.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d88b0.h"
#include "americas/src/sub_story/game/scene/scene_140639b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14067b160.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/stats/stats_1407e13b0.h"
#include "americas/src/sub_story/game/script/script_14084ab70.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a85cc0.h"
#include "americas/src/sub_story/game/task/ai_140b5ff20.h"
#include "americas/src/sub_story/game/audio/audio_140be9b10.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/task/ai_140edeae0.h"
#include "americas/src/sub_story/game/peds/peds_140fc9ff0.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/system/system_141234fa0.h"
#include "americas/src/sub_story/game/weapons/weapons_141508a80.h"
#include "americas/src/sub_story/game/physics/physics_1416bd750.h"
#include "americas/src/sub_story/game/renderer/renderer_141777370.h"
#include "americas/src/sub_story/game/script/script_141968c40.h"
#include "americas/src/sub_story/game/animation/animation_141b94330.h"
#include "americas/src/sub_story/game/vfx/vfx_141c55760.h"
#include "americas/src/sub_story/game/task/ai_141e249a0.h"
#include "americas/src/sub_story/game/animation/animation_142b7c550.h"
#include "americas/src/sub_story/game/network/network_142e8ff50.h"
#include "americas/src/sub_story/game/system/system_143136140.h"
#include "americas/src/sub_story/game/audio/audio_1437814f0.h"
#include "americas/src/sub_story/game/camera/camera_1437866f0.h"
#include "americas/src/sub_story/game/camera/camera_1437868d0.h"
#include "americas/src/sub_story/game/system/system_143789ca0.h"
#include "americas/src/sub_story/game/peds/peds_143aa1870.h"
#include "americas/src/sub_story/game/physics/physics_143b9f550.h"
#include "americas/src/sub_story/game/audio/parentPath.h"
#include "americas/src/sub_story/game/physics/physics_144892980.h"
#include "americas/src/sub_story/game/audio/audio_144c4a480.h"
#include "americas/src/sub_story/game/audio/audio_144c53ff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/system/system_144da9e70.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/physics/physics_144f4f860.h"
#include "americas/src/sub_story/game/physics/physics_144f60410.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde790.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1cf0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/audio/audio_1452e7040.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f56b0.h"
#include "americas/src/sub_story/game/peds/peds_145334cc0.h"
#include "americas/src/sub_story/game/audio/audio_14537e370.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"
#include "americas/src/sub_story/game/streaming/streaming_14544ed40.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145491cc0.h"
#include "americas/src/sub_story/game/system/system_1454e67e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_145a522d0.h"
#include "americas/src/sub_story/game/camera/camera_145eef720.h"

void sub_140a21470(struct s_140a21470_0 *a1, struct s_140a21bf0_1 *a2, struct s_140a21470_2 *a3, struct s_140a21470_3 *a4)
{
    uint64_t v1, v9, v10, v12, v13, v15, v16, v34, v35, v39, v54, v59, v60, v61, v62, v63, v64, v65, v66,
        v68, v69, v72, v73, v74, v76, v78, v80, v94;
    struct s_140a21470_32 *v2;
    struct s_140a21470_34 *v3;
    struct class_1463cda20 *v4, *v5, *v95;
    uint32_t v6, v7, v11, v14, v17, v20, v21, v24, v26, v27, v28, v32, v33, v36, v37, v41, v42, v43, v44,
        v47, v49, v50, v51, v52, v53, v55, v56, v57, v58, v67, v75, v79, v83, v85, v86, v87, v88, v89,
        v91, v92, v93;
    void *v8, *v18, *v22, *v25, *v29, *v40, *v45, *v48, *v70, *v71, *v77, *v81, *v90;
    uint128_t v19, v23, v31, v46, v82, v84;
    struct s_140a22eb0_0 *v30;
    uint8_t v38;
    int64_t v96, v97;
    struct s_140249fd0_0 *v98;
    uint8_t local_98[8];
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_6c;

    v1 = a3->f0x38_64;
    v2 = (struct s_140a21470_32 *)a3->f0x48_64;
    a1->f0x48_64 = (uint64_t)a3;
    a1->f0x30_16 = 0;
    a1->f0x32_8 = 0;
    if (a3->f0x28_8 == 0) {
        v3 = (struct s_140a21470_34 *)a1->f0x8_64;
        if (v3->f0x8_64 != 0) {
            v4 = (struct class_1463cda20 *)sub_144f97130(80);
            if (v4 != NULL) {
                ((struct class_1463cda20 *)(v4))->ctor_2(v3->f0x8_64);
                v3 = (struct s_140a21470_34 *)a1->f0x8_64;
            }
            a1->f0x38_64 = (uint64_t)v4;
            sub_14313b2a0(v4, ((struct s_14004cb50_0 *)(v3->f0x8_64)));
        }
    }
    v5 = (struct class_1463cda20 *)a1->f0x38_64;
    if (v5 != NULL) {
        v5->f0x30_64 = (uint64_t)a2;
        *(ptr_u *)(a1->f0x38_64 + 64) = a1;
        *(uint64_u *)(a1->f0x38_64 + 56) = v1;
        *(ptr_u *)(a1->f0x38_64 + 72) = v2;
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        a1->f0x81_8 = a1->f0x81_8 | 0x20;
        v6 = *(uint32_u *)(a1->f0x58_64 + 8);
        v7 = v2->f0x84_32;
    } else {
        if (v1 != 0) goto L_b4;
        a1->f0x81_8 = a1->f0x81_8 | 0x40;
        v6 = *(uint32_u *)(a1->f0x58_64 + 8);
        v7 = 0;
    }
    if (v6 != v7) {
        sub_140249fd0(a1, 1);
    }
L_b4:
    v8 = ((char *)((void *)a1)) + 80;
    sub_140a21bd0(v8);
    VCALL(a1, 44)(a1, a2);
    sub_140a21bf0(a1, a2);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 27))(a1)   != 0), 0)) {
            sub_1403805c0(((struct s_1403805c0_0 *)(v8)), &local_6c);
            v9 = local_6c;
            v10 = VCALL(a1, 6)(a1);
            v11 = a4->f0x10_32;
            v12 = v10 << 32;
            v13 = v9 | v12;
            if (v11 != 0) {
                v14 = v11 - 1;
                v15 = ((v12 >> 33) ^ v13) * 0xff51afd7ed558ccd;
                v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
                v17 = (v16 >> 33) ^ v16;
                v18 = (void *)a4->f0x20_64;
                v19 = (uint8_t)v17 & 0x7f;
                v20 = v17 >> 7;
                for (;;) {
                    v21 = v20 & v14;
                    v22 = ((char *)(v18)) + (uint64_t)v21 * 272;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v24 != 0), 0)) {
                        v25 = ((char *)(v22)) + 16;
                        v26 = (uint16_t)v24;
                        for (;;) {
                            *(uint32_u *)local_98 = v26;
                            v27 = ctz32(v26);
                            if (*(uint64_u *)(((char *)(v25)) + (v27 << 4)) == v13) {
                                v28 = (v21 << 4) | v27;
                                if (v28 == -1) goto break_b13;
                                v29 = ((char *)(v18)) + (uint64_t)(v28 >> 4) * 272 + ((v27 & 0xf) << 4) + 24;
                                v30 = ((struct class_146707380 *)(*(ptr_u *)v29));
                                if (v30 == NULL) goto L_b33;
                                v31 = sub_140a22eb0(v30);
                                if (as_f32((uint32_t)sub_140a22eb0(a1)) > as_f32((uint32_t)v31)) goto L_b33;
                                goto L_b6;
                            }
                            v32 = *(uint32_u *)local_98;
                            v33 = (v32 - 1) & v32;
                            if (v33 == 0) break;
                            v26 = v33;
                        }
                    }
                    if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                    v20 = v21 + 1;
                }
            }
        break_b13:
            *(ptr_u *)local_98 = v2;
            v34 = ((v12 >> 33) ^ v13) * 0xff51afd7ed558ccd;
            v35 = ((v34 >> 33) ^ v34) * 0xc4ceb9fe1a85ec53;
            v36 = (v35 >> 33) ^ v35;
            v37 = v36 >> 7;
            v38 = (uint8_t)v36 & 0x7f;
            v39 = v11;
            for (;;) {
                v40 = (void *)a4->f0x20_64;
                if (__builtin_expect(!!((uint32_t)v39 == 0), 0)) {
                    v41 = 0;
                } else {
                    v42 = v39 - 1;
                    v43 = v37;
                    for (;;) {
                        v44 = v43 & v42;
                        v45 = ((char *)(v40)) + (uint64_t)v44 * 272;
                        v46 = *(uint128_t *)v45;
                        v47 = movemask8x16(v_eq8x16(v46, v_shuffle8x16((uint128_t)v38, (uint128_t)v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v47 != 0) {
                            v48 = ((char *)(v45)) + 16;
                            v49 = (uint16_t)v47;
                            for (;;) {
                                v50 = ctz32(v49);
                                if (__builtin_expect(!!(*(uint64_u *)(((char *)(v48)) + (v50 << 4)) == v13), 1)) {
                                    v2 = ((struct s_1400cacd0_33 *)(*(ptr_u *)local_98));
                                    v51 = (uint32_t)v39 << 4;
                                    v52 = v50 | (v44 << 4);
                                    if (v52 == v51) goto L_b6;
                                    v53 = v51 - 1;
                                    v54 = v52;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v40)) + (uint64_t)((uint32_t)v54 >> 4) * 272 + ((uint32_t)v54 & 0xf)))) goto L_b6;
                                        if (v53 == (uint32_t)v54) goto L_b6;
                                        v54 = (uint32_t)(v54 + 1);
                                    }
                                }
                                v55 = (v49 - 1) & v49;
                                if (v55 == 0) break;
                                v49 = v55;
                            }
                        }
                        v56 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                        if (v56 != 0) break;
                        v43 = v44 + 1;
                    }
                    v57 = a4->f0x14_32;
                    if (v57 != (uint32_t)v39 * 1392 / 100) break;
                    v41 = v57;
                }
                v58 = v41 << 1;
                local_88 = (uint64_t)a4 + 48;
                v59 = mulhi_u64((uint64_t)(v58 > 16 ? v58 : 16) * 100 + 86, 0x2f149902f149903) - 1;
                v60 = (v59 >> 1) | v59;
                v61 = (v60 >> 2) | v60;
                v62 = (v61 >> 4) | v61;
                v63 = (v62 >> 8) | v62;
                v64 = (v63 >> 16) | v63;
                v65 = (v64 + 1) >> 4;
                if (__builtin_expect(!!(v64 < 31), 0)) {
                    v66 = local_88;
                    v67 = 1;
                } else {
                    local_90 = v65;
                    v66 = sub_144d9c140(16, v65 * 272);
                    v65 = local_90;
                    v67 = v65;
                }
                a4->f0x20_64 = v66;
                a4->f0x10_32 = v67;
                v68 = v65 * 272;
                local_80 = (uint64_t)(uint32_t)v39 * 272 + (uint64_t)v40;
                v69 = 0;
                do {
                    *(uint64_u *)(v66 + v69) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v66 + v69))) + 8) = 0x8080808080808080;
                    v69 = v69 + 272;
                } while (v68 != v69);
                if (__builtin_expect(!!((uint32_t)v39 != 0), 0)) {
                    v70 = v40;
                    do {
                        v71 = ((char *)(v70)) + 16;
                        local_90 = (uint64_t)v70;
                        local_78 = (uint64_t)v71;
                        v72 = 0;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v70)) + v72))) goto continue_b25;
                            v73 = v72 << 4;
                            v74 = *(uint64_u *)(((char *)(v71)) + v73);
                            v75 = a4->f0x10_32 - 1;
                            v76 = ((v74 >> 33) ^ v74) * 0xff51afd7ed558ccd;
                            v77 = (void *)a4->f0x20_64;
                            v78 = ((v76 >> 33) ^ v76) * 0xc4ceb9fe1a85ec53;
                            v79 = (v78 >> 33) ^ v78;
                            v80 = (v79 >> 7) & v75;
                            v81 = ((char *)(v77)) + v80 * 272;
                            v82 = *(uint128_t *)v81;
                            v83 = movemask8x16(v_select8x16(v82, v_neg8x16(v82), v82) & v_ne8x16(v82, 0));
                            if (v83 == 0) {
                                for (;;) {
                                    v80 = ((uint32_t)v80 + 1) & v75;
                                    v81 = ((char *)(v77)) + v80 * 272;
                                    v84 = *(uint128_t *)v81;
                                    v85 = movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0));
                                    if (v85 != 0) {
                                        v86 = v85;
                                        break;
                                    }
                                }
                            } else {
                                v86 = v83;
                            }
                            v71 = (void *)local_78;
                            v87 = ctz32(v86);
                            *(uint8_t *)(((char *)(v81)) + v87) = (uint8_t)v79 & 0x7f;
                            *(uint128_u *)(((char *)(v81)) + (v87 << 4) + 16) = *(uint128_u *)(((char *)(v71)) + v73);
                            v70 = (void *)local_90;
                            *(uint8_t *)(((char *)(v70)) + v72) = 128;
                        continue_b25:
                            v72 = v72 + 1;
                        } while (v72 != 16);
                        v70 = ((char *)(v70)) + 272;
                    } while ((uint64_t)v70 != local_80);
                }
                if (__builtin_expect(!!(((v40 == NULL) | (local_88 == (uint64_t)v40)) == 0), 1)) {
                    sub_144d9c130(((uint64_t)(v40)));
                }
                v39 = a4->f0x10_32;
            }
            v88 = ctz32(v56);
            *(uint8_t *)(((char *)(v45)) + v88) = v38;
            a4->f0x14_32 = a4->f0x14_32 + 1;
            v89 = (v44 << 4) | v88;
            v90 = (void *)a4->f0x20_64;
            v91 = a4->f0x10_32 << 4;
            if (v89 == v91) {
                v92 = v89;
                v2 = ((struct s_1400cacd0_33 *)(*(ptr_u *)local_98));
            } else {
                v2 = ((struct s_1400cacd0_33 *)(*(ptr_u *)local_98));
                v92 = v89;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v90)) + (uint64_t)(v92 >> 4) * 272 + (v92 & 0xf)))) break;
                    v93 = v92 + 1;
                    if (v91 == v93) {
                        v92 = v91;
                        break;
                    }
                    v92 = v93;
                }
            }
            v94 = ((v92 & 0xf) << 4) + ((uint64_t)v90 + (uint64_t)(v92 >> 4) * 272);
            *(uint64_u *)(v94 + 16) = v13;
            v29 = (void *)(v94 + 24);
        L_b33:
            *(ptr_u *)v29 = a1;
        }
    }
L_b6:
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 28))(a1)   != 0) {
        sub_140a22f60(((struct s_140a22f60_0 *)(a2)), a1);
    }
    v95 = (struct class_1463cda20 *)a1->f0x38_64;
    if (v95 == NULL) {
        return;
    }
    if ((int32_t)v95->f0x1c_32 < 1) {
        a1->f0x80_8 = a1->f0x80_8 | 0x10;
        return;
    }
    if (v2 == NULL) {
        v96 = 0;
        for (;;) {
            sub_140a21470(((struct class_146707380 *)(*(uint64_u *)(v95->f0x20_64 + (v96 << 3)))), a2, v95, a4);
            v95 = (struct class_1463cda20 *)a1->f0x38_64;
            v96 = v96 + 1;
            if (v96 >= (int32_t)v95->f0x1c_32) {
                a1->f0x80_8 = a1->f0x80_8 | 0x10;
                return;
            }
        }
    }
    v97 = 0;
    do {
        v98 = ((struct class_146707380 *)(*(ptr_u *)(v95->f0x20_64 + (v97 << 3))));
        sub_140a21470(v98, a2, v95, a4);
        sub_140249fd0(v98, 1);
        v95 = (struct class_1463cda20 *)a1->f0x38_64;
        v97 = v97 + 1;
    } while (v97 < (int32_t)v95->f0x1c_32);
    a1->f0x80_8 = a1->f0x80_8 | 0x10;
    return;
}

uint64_t sub_140a21bd0(void *a1)
{
    return VCALL(a1, 5)(a1);
}

int8_t sub_140a21be0(struct s_140a21be0_0 *a1, uint64_t a2)
{
    return sub_144da9f50(((struct s_144da9f80_0 *)(a1->f0x8_64)), ((void *)(a2)));
}

void sub_140a21bf0(void *a1, struct s_140a21bf0_1 *a2)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    void *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a1;
    v2 = (a2->f0x497_8 & 0x40) >> 6;
    __indirect_jump(*(uint64_u *)(((char *)(v1)) + (v2 << 3) + 56),   v2,   a1,   v1,   r8,   r9,   r10,   r11);
}

void class_14670be20::vf5(uint64_t a2)
{
    struct s_140a21c10_32 *v1;
    uint64_t local_18;

    if (a2 != 0) {
        this->f0x18_64 = a2;
        v1 = (struct s_140a21c10_32 *)this->f0x8_64;
        if (v1 != NULL && v1->f0x8_32 != 0) {
            sub_140a21c50(this, &local_18);
            this->f0x20_64 = local_18;
        }
    }
    return;
}

void sub_140a21c50(struct class_14670be20 *a1, void *a2)
{
    struct s_140240750_0 *v1;
    struct s_140a21c50_33 *v2;
    uint64_t local_20;

    v1 = (struct s_140240750_0 *)a1->f0x18_64;
    if (v1 == NULL) {
        *(uint64_u *)a2 = 0;
    } else {
        sub_140240750(v1, &local_20, *(uint32_u *)(a1->f0x8_64 + 8), 0, 0);
        v2 = (struct s_140a21c50_33 *)local_20;
        if (v2 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 42) {
                a1->f0x28_64 = (uint64_t)v2;
                sub_144893270(((struct s_14023dde0_0 *)(v2)), a2); return;
            }
        }
        *(ptr_u *)a2 = v2;
    }
    return;
}

void class_14670ab60::vf7()
{
    this->f0x90_32 = this->f0x90_32 | 0x44602;
    return;
}

int32_t class_146703e10::vf7()
{
    this->f0x90_32 = this->f0x90_32 | 0x40603;
    return ((struct class_146705a30 *)((struct class_146705a30 *)this))->vf7();
}

int8_t class_1465062c0__vf5_off1(struct s_140a21cf0_0 *a1)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 2;
    } else {
        v3 = VCALL(v1, 4)(v1);
        v2 = ((uint8_t)v3 == 1) + 1;
    }
    return v2;
}

int32_t class_1465063b0::vf5()
{
    int16_t v1;
    uint64_t v2, v5;
    uint32_t v3;
    void *v4;

    v1 = this->f0x10_16;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x8_64 + (v2 << 3));
            v5 = VCALL(v4, 4)(v4);
            if ((uint8_t)v5 == 2) {
                return (v5 & 0xffffffffffffff00) | 2;
            }
            v3 = (uint8_t)v5 == 1 ? 1 : (uint32_t)(uint8_t)v3;
            v2 = v2 + 1;
            if (v1 == v2) {
                return v3;
            }
        }
    }
    return 0;
}

uint64_t class_14650a740::vf4(struct s_140086830_43 *a2)
{
    uint128_t xmm3;
    struct s_140a21e30_1 *v1;

    v1 = (struct s_140a21e30_1 *)sub_140a21e10(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        xmm3 = __clobbered_xmm3;
    }
    if ((uint8_t)sub_140a21e30(this->f0x8_32, v1) == 0) {
        return 0;
    }
    return this->vt->vf5__purecall(this, a2, __noarg, xmm3);
}

void *sub_140a21e10(struct s_140a21e10_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!((a2 & 1) == 0), 1)) {
        return (void *)a1->f0x890_64;
    }
    return ((void *)(sub_144de7c70(a1->f0x6e0_32)));
}

int32_t sub_140a21e30(uint32_t a1, struct s_140a21e30_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v3;
    uint8_t v2, v4;
    struct s_140a21e30_33 *v5;
    struct s_140a21e30_34 *v6;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == 0) {
        return v1;
    }
    if ((int8_t)a1 < 0) {
        return 0;
    }
    v2 = a2->f0x30_8;
    if ((((uint8_t)a1 >> 4) & (v2 == 2)) != 0) {
        return v1;
    }
    if (((uint8_t)a1 & 0x20) != 0 && v2 == 4) {
        return v1;
    }
    if (__builtin_expect(!!(v2 != 3), 1)) {
        return (a1 >> 10) & 1;
    }
    v3 = a2->f0x9c_32;
    v4 = (uint8_t)sub_144e238f0(v3);
    if (__builtin_expect(!!((~v4 & (uint8_t)((a1 >> 8) & 1)) != 0 || (v4 & (uint8_t)((a1 >> 9) & 1)) != 0), 0)) {
        return 0;
    }
    if (((uint8_t)a1 & 1) != 0) {
        return v1;
    }
    if (((uint8_t)a1 & 2) != 0) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
            return v1;
        }
    }
    if (((uint8_t)a1 & 4) != 0) {
        if ((uint8_t)sub_144e72530(v3) != 0) {
            return v1;
        }
    }
    if (((uint8_t)a1 & 8) != 0) {
        v5 = (struct s_140a21e30_33 *)sub_144e63d10(v3);
        if (v5 != NULL) {
            v6 = (struct s_140a21e30_34 *)v5->f0x928_64;
            if (v6 != NULL && v6->f0xc_8 == 4) {
                return v1;
            }
        }
    }
    return (a1 >> 10) & 1;
}

int32_t class_14650edb0::vf5(struct s_140a22350_1 *a2, uint32_t a3, uint64_t a4)
{
    if ((uint32_t)a4 < 2) {
        return ((struct class_146506680 *)((struct class_146506680 *)this))->vf5(a2, a3, a4);
    }
    return 0;
}

int32_t sub_140a21f30(struct s_140a21f30_0 *a1)
{
    uint64_t v1, v2;

    v1 = sub_14544ed30(8, 16);
    v2 = sub_14544ed30((uint32_t)v1, 32);
    a1->f0x80_32 = a1->f0x80_32 | (uint32_t)v2;
    return v2;
}

uint64_t class_146703e10::vf44(struct s_140a22ab0_1 *a2)
{
    uint64_t v1, v2, v3;
    void *v4;

    v1 = ((struct class_146705a30 *)((struct class_146705a30 *)this))->vf44(a2);
    if (this->f0x204_32 != 0) {
        v2 = 0;
        do {
            v3 = v2 << 3;
            v4 = *(ptr_u *)(this->f0x208_64 + v3);
            VCALL(v4, 5)(v4, a2);
            sub_140a22220(((void *)(*(uint64_u *)(this->f0x208_64 + v3))), ((struct class_146703960 *)(this)));
            v1 = this->f0x204_32;
            v2 = v2 + 1;
        } while (v2 < v1);
    }
    return v1;
}

int32_t class_146506360::vf5()
{
    int16_t v1;
    uint64_t v2, v3;
    void *v4;
    uint8_t v5;

    v1 = this->f0x10_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x8_64 + (v3 << 3));
            v5 = ((uint8_t (*)(FD_ANYARGS))VCALL(v4, 4))(v4);
            if (v5 == 1) break;
            v2 = v5 == 2 ? 2 : (uint32_t)(uint8_t)v2;
            v3 = v3 + 1;
            if (__builtin_expect(!!(v1 == v3), 1)) {
                return v2;
            }
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    return v2;
}

uint64_t class_146705a30::vf44(struct s_140a22ab0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v9, v10;
    void *v7;
    struct s_140a22030_33 *v8;
    struct s_140a22030_32 *v11;
    uint64_t local_20;

    ((struct class_146712b10 *)((struct class_146712b10 *)this))->vf44(a2);
    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 4);
    v3 = sub_14544ed30((uint32_t)v2, 8);
    v4 = sub_14544ed30((uint32_t)v3, 16);
    v5 = sub_14544ed30((uint32_t)v4, 32);
    v6 = sub_14544ed30((uint32_t)v5, 128);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v6;
    v7 = (void *)this->f0x168_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        VCALL(v7, 5)(v7, a2);
        sub_140a22220(((void *)(this->f0x168_64)), ((struct class_146703960 *)(this)));
    }
    if (__builtin_expect(!!((uint8_t)sub_1402416c0(((struct class_1463cda20 *)(this->f0x48_64))) != 0), 0)) {
        v8 = (struct s_140a22030_33 *)this->f0x190_64;
        if (v8 != NULL) {
            VCALL(v8, 5)(v8, a2);
            sub_140a22fb0(((struct s_14025b9a0_37 *)(this->f0x190_64)), this);
        }
    }
    v9 = this->vt->vf49(this, a2);
    this->f0x150_32 = (this->f0x150_32 & 0xfffbffff) | ((uint32_t)(uint8_t)v9 << 18);
    v10 = sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_20);
    v11 = (struct s_140a22030_32 *)local_20;
    if (v11 != NULL) {
        v10 = VCALL(v11, 17)(v11);
        if ((uint8_t)v10 != 0) {
            v11->f0x39f_8 = 1;
            return this->sub_140a22ab0(a2);
        }
    }
    if (__builtin_expect(!!(this->f0x78_64 == 0), 0)) {
        return sub_140249fd0(((struct class_146707380 *)(this)), 1);
    }
    return v10;
}

int8_t class_146705a30::vf49(struct s_140a22260_1 *a2)
{
    if ((*(uint8_t *)(this->f0x8_64 + 128) & 1) == 0) {
        return ((struct class_146712b10 *)((struct class_146712b10 *)this))->vf49(a2);
    }
    return 1;
}

uint64_t class_146712b10::vf44(void *a2)
{
    uint64_t v1, v2, v3, v4, v5;
    void *v6;

    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 4);
    v3 = sub_14544ed30((uint32_t)v2, 128);
    v4 = sub_14544ed30((uint32_t)v3, 32);
    v5 = sub_14544ed30((uint32_t)v4, 0x8000);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v5;
    v6 = ((char *)((void *)this)) + 152;
    sub_14067b3e0(((struct class_14639df50 *)(v6)), a2);
    return sub_140a22220(v6, ((struct class_146703960 *)(this)));
}

uint64_t sub_140a22220(void *a1, struct s_140a22220_1 *a2)
{
    void *v1;
    uint64_t local_18;

    v1 = ((char *)(a1)) + 32;
    sub_145227d40(((struct class_1463cda20 *)(a2->f0x48_64)), &local_18);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140a22250)(((struct class_146630ff0 *)(v1)), ((void *)(local_18)))));
}

void sub_140a22250(struct s_140a22250_0 *a1, void *a2)
{
    a1->f0x10_64 = (uint64_t)a2;
    return;
}

int8_t class_146712b10::vf49(struct s_140a22260_1 *a2)
{
    void *v1;
    struct s_140a22260_32 *v2;
    uint128_t v3, v4, v6, v7;
    float v5, v8;
    uint64_t local_30;

    sub_145100c20(((struct class_1463cda20 *)(this->f0x48_64)), &local_30);
    v1 = (void *)a2->f0x4b8_64;
    v2 = (struct s_140a22260_32 *)local_30;
    if (((v1 == v2) & (v1 != NULL)) == 1) {
        v3 = sub_145100b40(((struct class_146707380 *)(this)));
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v4);
        v5 = as_f32((uint32_t)v4) - as_f32((uint32_t)v3) + (float)v2->f0x20_f64;
        if (0.01f >= f32_max_x86(as_f32((uint32_t)(insert128(v4, as_u32(v5), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v5)) {
            return 1;
        }
    }
    if ((uint8_t)sub_144f609b0(a2->f0x80_64) != 0) {
        v6 = sub_145100b40(((struct class_146707380 *)(this)));
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v7);
        v8 = as_f32((uint32_t)v7) - as_f32((uint32_t)v6) + a2->f0x480_f32;
        return 0.01f >= f32_max_x86(as_f32((uint32_t)(insert128(v7, as_u32(v8), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v8);
    }
    return 0;
}

int32_t class_1465066c0::vf5(struct s_140a22350_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_140a22350_32 *v1;
    bool v2;
    struct s_140a22350_33 *v3;
    struct s_140a24f80_0 *v4;
    uint8_t local_38[14];

    if (__builtin_expect(!!(a4 == 0), 0)) {
        if ((uint8_t)((struct class_146506680 *)((struct class_146506680 *)this))->vf5(a2, a3, 0) == 0) {
            return 0;
        }
        v1 = (struct s_140a22350_32 *)a2->f0x0_64;
        v2 = (uint8_t)a3 != 0;
        if (__builtin_expect(!!(v2), 0)) {
            v3 = (struct s_140a22350_33 *)sub_144de7c70(v1->f0x6e0_32);
        } else {
            v3 = (struct s_140a22350_33 *)v1->f0x890_64;
        }
        if (v3 == NULL || v3->f0x30_8 != 3) {
            return 0;
        }
        if ((uint8_t)sub_140a22480(v3, ((struct s_140040120_33 *)(((char *)((void *)this)) + 144))) == 0) {
            return 0;
        }
        if (__builtin_expect(!!((uint8_t)sub_144da28f0(v3->f0x9c_32) != 0 && (a2->f0x110_8 & 0x10) == 0 && (*(uint8_t *)(a2->f0x0_64 + 2228) & 1) == 0), 0)) {
            v4 = (struct s_140a24f80_0 *)this->f0x80_64;
            if (v4 != NULL) {
                if ((uint8_t)sub_140a24f80(v4, a2, a3) == 0) {
                    return 0;
                }
            }
        }
        *(uint64_u *)&local_38[6] = 0;
        *(uint64_u *)local_38 = 0;
        if (!v2) {
            return 1;
        }
        if ((uint8_t)sub_1451d1cf0(v3->f0x9c_32, local_38) != 0 && (*(uint8_t *)(a2->f0x0_64 + 2228) & 0x20) == 0 && (*(uint8_t *)&local_38[12] & 2) != 0) {
            return 0;
        }
        return 1;
    }
    if (__builtin_expect(!!(a4 == 1), 0)) {
        return ((struct class_146506680 *)((struct class_146506680 *)this))->vf5(a2, a3, 1);
    }
    return 0;
}

uint64_t sub_140a22480(struct s_141777370_1 *a1, struct s_140a22480_1 *a2)
{
    uint64_t rax;
    uint64_t v1, v2, v6;
    uint16_t v3;
    void *v4;
    uint32_t v5;
    uint32_t local_c;

    if (a2->f0x8_16 == 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        sub_141777370(&local_c, a1);
        v2 = a2->f0x0_64;
        v3 = a2->f0x8_16;
        v4 = (void *)(v2 + ((uint64_t)v3 << 2));
        if (v3 == 0) {
            return (v2 & 0xffffffffffffff00) | (uint8_t)(v2 != (uint64_t)v4);
        }
        v5 = local_c;
        v6 = (uint32_t)v3 << 2;
        do {
            if (__builtin_expect(!!(*(uint32_u *)v2 == v5), 0)) {
                return (v2 & 0xffffffffffffff00) | (uint8_t)(v2 != (uint64_t)v4);
            }
            v2 = v2 + 4;
            v6 = v6 - 4;
        } while (v6 != 0);
        v2 = (uint64_t)v4;
        v1 = (v2 & 0xffffffffffffff00) | (uint8_t)(v2 != (uint64_t)v4);
    }
    return v1;
}

int32_t class_146506680::vf5(struct s_140a22350_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t rbp;
    struct s_140a224e0_33 *v1;
    struct s_140a21e30_1 *v2;
    uint16_t v3, v8;
    void *v4, *v10;
    uint64_t v5, v6, v11, v12;
    struct s_140a236a0_0 *v7;
    uint32_t v9;
    struct s_140a22620_0 *v13;
    struct s_140a254f0_0 *v14;

    if (__builtin_expect(!!(a4 == 0), 0)) {
        v1 = (struct s_140a224e0_33 *)a2->f0x0_64;
        if (__builtin_expect(!!((uint8_t)a3 != 0), 0)) {
            v2 = (struct s_140a21e30_1 *)sub_144de7c70(v1->f0x6e0_32);
        } else {
            v2 = (struct s_140a21e30_1 *)v1->f0x890_64;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if ((uint8_t)sub_140a21e30(this->f0x78_32, v2) == 0) {
            return 0;
        }
        v3 = this->f0x38_16;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v4 = (void *)this->f0x30_64;
            v5 = (uint32_t)v3 << 3;
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140a236a0_0 *)(*(ptr_u *)(((char *)(v4)) + v6)));
                if (v7 == NULL) {
                    return 0;
                }
                if ((uint8_t)sub_140a236a0(v7, a2, a3) == 0) {
                    return 0;
                }
                v6 = v6 + 8;
                if (v5 == v6) break;
            }
        }
        v8 = this->f0x28_16;
        v9 = (rbp & 0xffffffffffffff00) | 1;
        if (v8 == 0) {
            return v9;
        }
        v10 = (void *)this->f0x20_64;
        v11 = (uint32_t)v8 << 3;
        v12 = 0;
        do {
            v13 = ((struct s_140026830_32 *)(*(ptr_u *)(((char *)(v10)) + v12)));
            if (v13 != NULL) {
                if ((uint8_t)sub_140a22620(v13, a2, (uint8_t)a3) == 0) {
                    return 0;
                }
            }
            v12 = v12 + 8;
        } while (v11 != v12);
        return v9;
    }
    if (a4 == 1) {
        v14 = (struct s_140a254f0_0 *)this->f0x18_64;
        if (v14 == NULL) {
            return (rbp & 0xffffffffffffff00) | 1;
        }
        return sub_140a23280(v14, a2, a3);
    }
    return 0;
}

int8_t sub_140a22620(struct s_140a22620_0 *a1, struct s_140a22620_1 *a2, uint64_t a3)
{
    struct s_140a22620_32 *v1;
    uint64_t v2;
    struct s_140a22620_33 *v3;
    void *v4;
    uint8_t v5, v6;
    uint8_t local_31;
    uint8_t local_30[9];

    local_31 = 255;
    v1 = (struct s_140a22620_32 *)a2->f0x0_64;
    if (__builtin_expect(!!((uint8_t)a3 != 0), 0)) {
        v2 = sub_144de7c70(v1->f0x6e0_32);
    } else {
        v2 = v1->f0x890_64;
    }
    v3 = (struct s_140a22620_33 *)a2->f0xf0_64;
    if (v3 != NULL) {
        if (__builtin_expect(!!(v3->f0x160_64 != v2), 0)) {
            if (v3->f0x2d8_64 != v2) goto L_b10;
            v3 = ((struct s_140a22620_33 *)(((char *)((void *)v3)) + 376));
        }
        if ((uint8_t)sub_140a226f0(v3->f0x20_16, ((void *)(v3->f0x28_64)), a1->f0x10_32, &local_31) != 0) {
            return local_31 < 2;
        }
    }
L_b10:
    *(ptr_u *)local_30 = a2;
    *(uint8_t *)&local_30[8] = a3;
    v4 = (void *)a1->f0x18_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = a3;
        v6 = local_31;
    } else {
        v6 = ((uint8_t (*)(FD_ANYARGS))VCALL(v4, 4))(v4, local_30);
        a2 = ((struct s_140a22350_1 *)(*(ptr_u *)local_30));
        v5 = *(uint8_t *)&local_30[8];
    }
    sub_140a22770(a2, v5, a1->f0x10_32, v6);
    return v6 < 2;
}

int8_t sub_140a226f0(uint64_t a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v6;
    uint32_t v2, v7;
    uint8_t v3, v4;
    void *v5;

    if (__builtin_expect(!!(((a3 == 0) | ((uint16_t)a1 == 0)) != 0), 0)) {
        return 0;
    }
    v1 = (uint16_t)((uint32_t)(a1 - 1) & a3);
    v2 = *(uint32_u *)(((char *)(a2)) + (v1 << 3));
    v3 = v2 != 0;
    v4 = v3;
    if (((v2 != a3) & v3) == 1) {
        v5 = ((char *)(a2)) + 8;
        v6 = (uint64_t)(uint16_t)a1 - 1;
        do {
            v1 = ((int64_t)((uint64_t)v5 + (v1 << 3) - (uint64_t)a2) >> 3) & v6;
            v7 = *(uint32_u *)(((char *)(a2)) + (v1 << 3));
            v4 = v7 != 0;
        } while (v7 != 0 && v7 != a3);
    }
    if (v4 != 0) {
        *(uint8_t *)a4 = *(uint8_t *)(((char *)(a2)) + (v1 << 3) + 4);
        return 1;
    }
    return 0;
}

void sub_140a22770(void *a1, uint8_t a2, uint32_t a3, uint8_t a4)
{
    struct s_140a22770_32 *v1;
    uint64_t v2;

    v1 = (struct s_140a22770_32 *)sub_141968c40(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_140a21e10(((struct s_1406d3150_0 *)(*(uint64_u *)a1)), a2)));
    sub_1412353f0(((struct s_140a22620_33 *)(v1->f0x160_64 == v2 ? (uint64_t)v1 : (v1->f0x2d8_64 == v2 ? (uint64_t)v1 + 376 : 0))), a3, a4); return;
}

int32_t class_146705a30::vf7()
{
    uint32_t v1, v2, v3, v4, v5, v6, v7;
    uint64_t v8, v9, v10;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    ((struct class_146712b10 *)((struct class_146712b10 *)this))->vf7();
    local_38 = 0;
    local_3c = 0;
    local_40 = 0;
    sub_140a229b0(this, &local_38, ((struct s_140639b30_2 *)(&local_3c)), ((struct s_14051fcb0_2 *)(&local_40)));
    v1 = this->f0x150_32;
    if (__builtin_expect(!!((v1 >> 13) & 1), 0)) {
        if (__builtin_expect(!!((v1 >> 14) & 1 && ((uint32_t)this->f0x88_64 & 0x20) == 0), 0)) {
            local_44 = 0;
            local_4c = 0;
            local_48 = 0;
            sub_144c53ff0(&local_44, &local_4c, &local_48);
            local_2c = 0;
            local_34 = 0;
            local_30 = 0;
            sub_140a22980(((struct s_1401af4e0_32 *)(this->f0x8_64)), &local_2c, &local_34, &local_30);
            v2 = local_3c;
            if ((v1 >> 16) & 1) {
                v3 = local_34 | local_2c | local_4c | local_48;
            } else {
                v3 = local_4c | local_44 | local_34 | local_30;
            }
            v4 = local_38;
            v5 = v3 | v2;
            v6 = local_40;
            v7 = v5 << 9;
            this->f0x90_32 = (v6 << 18) | v7 | (v4 | this->f0x90_32);
            return v7;
        }
        if ((uint8_t)((v1 >> 16) & 1) != (uint8_t)((int16_t)v1 < 0)) {
            local_44 = 0;
            local_4c = 0;
            local_48 = 0;
            sub_144c53ff0(&local_44, &local_4c, &local_48);
            v8 = (uint64_t)&local_44;
            v9 = (uint64_t)&local_4c;
            v10 = (uint64_t)&local_48;
            v4 = local_38 | *(uint32_u *)v8;
            v5 = local_3c | *(uint32_u *)v9;
            v6 = local_40 | *(uint32_u *)v10;
            v7 = v5 << 9;
            this->f0x90_32 = (v6 << 18) | v7 | (v4 | this->f0x90_32);
            return v7;
        }
        local_44 = 0;
        local_4c = 0;
        local_48 = 0;
        v8 = (uint64_t)&local_44;
        v9 = (uint64_t)&local_4c;
        v10 = (uint64_t)&local_48;
    } else {
        local_44 = 0;
        local_4c = 0;
        local_48 = 0;
        v8 = (uint64_t)&local_44;
        v9 = (uint64_t)&local_4c;
        v10 = (uint64_t)&local_48;
    }
    sub_140a22980(((struct s_1401af4e0_32 *)(this->f0x8_64)), ((void *)(v8)), ((void *)(v9)), ((void *)(v10)));
    v4 = local_38 | *(uint32_u *)v8;
    v5 = local_3c | *(uint32_u *)v9;
    v6 = local_40 | *(uint32_u *)v10;
    v7 = v5 << 9;
    this->f0x90_32 = (v6 << 18) | v7 | (v4 | this->f0x90_32);
    return v7;
}

void class_146712b10::vf7()
{
    this->f0x90_32 = this->f0x90_32 | 0x800001;
    return;
}

void sub_140a22980(struct s_140a22980_0 *a1, void *a2, void *a3, void *a4)
{
    *(uint32_u *)a2 = 3;
    *(uint32_u *)a3 = 3;
    *(uint32_u *)a4 = 11;
    if (__builtin_expect(!!((a1->f0x89_8 & 0x10) != 0), 0)) {
        *(uint8_t *)a3 = *(uint8_t *)a3 | 0x20;
    }
    return;
}

void sub_140a229b0(struct class_146705a30 *a1, void *a2, struct s_140a229b0_2 *a3, struct s_140a229b0_3 *a4)
{
    void *v1;
    uint64_t local_28;

    *(uint32_u *)a2 = 3;
    a3->f0x0_32 = 3;
    a4->f0x0_32 = 11;
    if (__builtin_expect(!!(*(uint64_u *)(a1->f0x8_64 + 280) != 0), 0)) {
        a3->f0x1_8 = a3->f0x1_8 | 1;
    }
    if (__builtin_expect(!!(a1->f0x78_64 == 0), 1)) {
        sub_145227d10(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), &local_28);
        v1 = (void *)local_28;
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            return;
        }
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   != 3) {
            return;
        }
        if ((uint8_t)sub_14084ae80(a1) == 0) {
            return;
        }
    }
    a3->f0x0_8 = a3->f0x0_8 | 8;
    a4->f0x1_8 = a4->f0x1_8 | 1;
    return;
}

uint64_t class_14650cea0::vf5(struct s_140086830_43 *a2)
{
    uint32_t v1, v4, v6, v7;
    uint64_t v2, v5;
    struct s_140a22a40_33 *v3;

    v1 = *(uint32_u *)(((char *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))) + 156);
    v2 = ((uint64_t)(sub_144ef6110(v1)));
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return (v2 & 0xffffffffffffff00) | 2;
    }
    v3 = (struct s_140a22a40_33 *)sub_144ef6100(((void *)(v2)));
    v4 = ~v3->f0x8_32 & this->f0x10_32;
    if (v4 != 0) {
        v5 = ((uint64_t)v4 & 0xffffffffffffff00) | 2;
    } else {
        v6 = ~v3->f0xc_32 & this->f0x14_32;
        if (v6 != 0) {
            v5 = ((uint64_t)v6 & 0xffffffffffffff00) | 2;
        } else {
            v7 = ~v3->f0x10_32 & this->f0x18_32;
            v5 = ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(2 - (v7 == 0));
        }
    }
    return v5;
}

uint64_t class_146705a30::sub_140a22ab0(struct s_140a22ab0_1 *a2)
{
    struct s_140a22ab0_32 *v1;
    void *v2;
    uint16_t v3;
    uint32_t v4, v5, v8, v9, v10, v12, v14;
    struct class_14633ab50 *v6;
    struct s_140a22ab0_34 *v7;
    uint64_t v11, v13, v15;
    bool v16;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[32];

    this->f0x151_8 = this->f0x151_8 & 0xdf;
    v1 = (struct s_140a22ab0_32 *)sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_48);
    v2 = (void *)local_48;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140a22ab0_32 *)this->f0x8_64;
    if ((v1->f0x98_32 & 0x100001) != 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140a22ab0_32 *)this->vt->vf6(this);
    if ((uint32_t)(uint64_t)v1 == 1) {
        v1 = (struct s_140a22ab0_32 *)VCALL(v2, 6)(v2);
        if ((uint32_t)(uint64_t)v1 == 2) {
            v3 = *(uint32_u *)(this->f0x8_64 + 136);
            if ((v3 >> 13) & 1) {
                v4 = 8192;
            } else if ((v3 >> 14) & 1) {
                v4 = 0;
            } else {
                if (a2->f0x78_32 == 3) {
                    sub_145100c20(((struct class_1463cda20 *)(this->f0x48_64)), &local_50);
                    if (*(uint32_u *)(local_50 + 180) == 1) {
                        v4 = 0;
                        goto L_b9;
                    }
                }
                v4 = (uint32_t)(a2->f0x80_64 >> 21) & 0x2000;
            }
        L_b9:
            v5 = (this->f0x150_32 & 0xffffdfff) | v4;
            this->f0x150_32 = v5;
            v1 = (struct s_140a22ab0_32 *)(uint64_t)v5;
        }
    }
    v6 = (struct class_14633ab50 *)this->f0x158_64;
    if ((this->f0x151_8 & 0x20) != 0) {
        if (v6 == NULL) {
            *(ptr_u *)local_40 = &local_50;
            *(ptr_u *)&local_40[8] = (void *)sub_144c4c050;
            local_50 = (uint64_t)this;
            *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            v1 = (struct s_140a22ab0_32 *)sub_140242550(local_40);
        }
    } else {
        if (v6 == NULL) {
            this->f0x158_64 = 0;
            return (uint64_t)v1;
        }
        ((struct class_14633ab50 *)(v6))->dtor();
        v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab731d8));
        v8 = ((uint64_t)v6 - v7->f0x0_64) / v7->f0x8_32;
        v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        v11 = v7->f0x20_64;
        v10 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
        v12 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
        v13 = v10 & 0x1ffff;
        v14 = v10 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v7->f0x28_64 + (v13 << 2)) = ((uint32_t)v11 & 0x1ffff) | v14;
            v15 = atomic_cas64((uint64_t)&v7->f0x20_64, v11, ((v11 & 0xffffffff00000000) | v13) + 0x100000000);
            v16 = v11 == v15;
            v1 = (struct s_140a22ab0_32 *)(v16 ? v11 : v15);
            if (v11 != v15) {
                v11 = (uint64_t)v1;
            } else {
                break;
            }
        }
        if (v7->f0x18_64 != 0) {
            v1 = (struct s_140a22ab0_32 *)sub_140189080(v7, v6);
        }
        this->f0x158_64 = 0;
    }
    return (uint64_t)v1;
}

int8_t class_14650ac50::vf5(struct s_140086830_43 *a2)
{
    uint8_t v1;
    struct s_140a22d30_0 *v2;
    uint32_t v3, v5;
    struct s_144ef62d0_0 *v4;
    uint64_t v6, v7;

    v1 = a2->f0x8_8;
    v2 = ((struct s_1406d3150_0 *)(*(ptr_u *)a2->f0x0_64));
    v3 = *(uint32_u *)(((char *)(sub_140a22d30(v2, v1))) + 156);
    v4 = (struct s_144ef62d0_0 *)sub_144e59150(v3);
    if (v4 == NULL) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | 2;
    }
    v5 = *(uint32_u *)(((char *)(sub_140a22d30(v2, v1))) + 156);
    v6 = sub_144ef6280(v5);
    v7 = sub_144ef62d0(v4, 0);
    if (__builtin_expect(!!((uint8_t)v7 == 0), 1)) {
        return (v7 & 0xffffffffffffff00) | 2;
    }
    v7 = (v7 & 0xffffffffffffff00) | 1;
    if (v6 == 0 || this->f0x10_8 == 0) {
        return v7;
    }
    if (__builtin_expect(!!((*(uint8_t *)(v6 + 25) & 0x20) == 0 && (*(uint8_t *)(v6 + 165) & 0x20) == 0), 0)) {
        return v7;
    }
    return (v7 & 0xffffffffffffff00) | 2;
}

void *sub_140a22d30(struct s_140a22d30_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!((a2 & 1) == 0), 0)) {
        return (void *)a1->f0x890_64;
    }
    return sub_140a22d50(a1->f0x6e0_32);
}

void *sub_140a22d50(uint32_t a1)
{
    struct s_140a22d50_32 *v1;

    v1 = (struct s_140a22d50_32 *)sub_144de7c70(a1);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x30_8 != 3), 0)) {
        v1 = NULL;
    }
    return (void *)v1;
}

float sub_140a22d70(void *a1, void *a2, void *a3)
{
    float v1, v2;

    v1 = *(float_u *)a3;
    v2 = v1 - as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1));
    *(float_u *)a2 = v2;
    return v2;
}

int32_t class_14650eb10__vf5(uint64_t a1, struct s_140a22da0_1 *a2)
{
    uint64_t rbp;
    void *v1;
    uint8_t v2;
    uint64_t v3, v4;
    struct s_140a22fe0_0 *v5;
    uint128_t v6, v8;
    uint32_t v7;

    v1 = (void *)a2->f0x0_64;
    v2 = a2->f0x8_8;
    v3 = ((uint64_t)(sub_140a22e50(((struct s_1406d3150_0 *)(*(uint64_u *)v1)), v2)));
    v4 = (rbp & 0xffffffffffffff00) | 2;
    if (v3 == 0) {
        return v4;
    }
    v5 = (struct s_140a22fe0_0 *)sub_140a22e70(v1, v2);
    if (v5 == NULL) {
        return v4;
    }
    ((void (*)(FD_ANYARGS))sub_140a22fe0)(v5, v3,   &v6);
    if (f32_lessgreater(as_f32((uint32_t)v6), -1.0f) || f32_unordered(as_f32((uint32_t)v6), -1.0f)) {
        v7 = *(uint32_u *)(((char *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))) + 156);
        ((void (*)(FD_ANYARGS))sub_14544ed40)(v7,   &v8);
        v4 = (rbp & 0xffffffffffffff00) | 1;
        if (as_f32((uint32_t)v8) >= as_f32((uint32_t)v6)) {
            return v4;
        }
    }
    sub_1406d37f0(((struct s_141364630_0 *)(v5)), ((void *)(v3)));
    return (v4 & 0xffffffffffffff00) | 2;
}

void *sub_140a22e50(struct s_140a22e50_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!((a2 & 1) == 0), 0)) {
        return sub_140a22d50(a1->f0x6e0_32);
    }
    return (void *)a1->f0x890_64;
}

void *sub_140a22e70(void *a1, uint8_t a2)
{
    struct s_140a22e70_32 *v1;
    uint32_t v2;

    v1 = ((struct s_14004a890_33 *)(*(ptr_u *)a1));
    if ((a2 & 1) != 0) {
        v2 = *(uint32_u *)(((char *)(sub_140a22d30(((struct s_1406d3150_0 *)(v1)), a2))) + 156);
        return sub_144eda700(v2);
    }
    return (void *)v1->f0x898_64;
}

void class_146536cf0::vf5(uint64_t a2)
{
    this->f0x18_64 = a2;
    sub_14067b3e0(((struct class_14639df50 *)(((char *)((void *)this)) + 232)), ((void *)(a2))); return;
}

uint128_t sub_140a22eb0(struct s_140a22eb0_0 *a1)
{
    uint128_t v1, v6;
    struct s_145100c00_0 *v2;
    uint64_t v3;
    float v4;
    struct s_140a22eb0_32 *v5;
    uint64_t local_38;
    uint64_t local_30;

    if (__builtin_expect(!!((a1->f0x81_8 & 0x20) != 0), 0)) {
        sub_145227d10(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), &local_38);
        v1 = *(uint32_u *)(local_38 + 88);
    } else {
        v2 = (struct s_145100c00_0 *)a1->f0x48_64;
        sub_145100c00(v2, &local_38);
        v3 = local_38;
        if (v3 != 0) {
            v4 = as_f32((uint32_t)sub_140a22eb0(((struct class_146707380 *)(v3))));
        } else {
            sub_145100c20(v2, &local_30);
            v5 = (struct s_140a22eb0_32 *)local_30;
            if (v5 == NULL) {
                ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v1);
                return v1;
            }
            v4 = (float)v5->f0x28_f64;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v6);
        v1 = insert128(v6, as_u32(as_f32((uint32_t)v6) + v4), 0, 32);
    }
    return v1;
}

void sub_140a22f60(struct s_140a22f60_0 *a1, struct s_140a22f60_1 *a2)
{
    struct s_140a22f60_1 *v1;

    if (__builtin_expect(!!(a2->f0x32_8 != 0), 0)) {
        return;
    }
    if (__builtin_expect(!!(a1->f0xb30_64 == 0), 0)) {
        a1->f0xb30_64 = (uint64_t)a2;
    } else {
        v1 = (struct s_140a22f60_1 *)a1->f0xb38_64;
        if (a2 == NULL) {
            v1->f0x28_64 = 0;
        } else if (v1->f0x28_64 == 0) {
            v1->f0x28_64 = (uint64_t)a2;
        }
    }
    a2->f0x28_64 = 0;
    a2->f0x32_8 = 1;
    a1->f0xb38_64 = (uint64_t)a2;
    return;
}

uint64_t sub_140a22fb0(struct s_140a22fb0_0 *a1, struct class_146705a30 *a2)
{
    sub_140a22220(((char *)((void *)a1)) + 232, ((struct class_146703960 *)(a2)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140a23230)(((char *)((void *)a1)) + 32, a1->f0x118_64)));
}

void sub_140a22fe0(struct s_140a22fe0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v8, v9, v10, v11, v13, v17, v18, v19;
    struct s_140a22fe0_32 *v3;
    uint64_t v5, v6, v14, v15;
    struct s_140a22fe0_33 *v7;
    struct s_140a22fe0_34 *v12;
    struct s_140a22fe0_35 *v16;

    v1 = 0;
    v2 = 0;
    for (;;) {
        if (v1 >= (uint32_t)sub_14537e370(((struct class_14641a6a0 *)(a1->f0x11b8_64)), a1->f0x11d6_8)) break;
        v3 = (struct s_140a22fe0_32 *)sub_1452e7040(((struct class_14641a6a0 *)(a1->f0x11b8_64)), a1->f0x11d6_8, v1);
        if (v3 == NULL) goto continue_b9;
        if (v3->f0xe8_32 == 0x1ffff) goto continue_b9;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0xbb25f739)   == 0) goto continue_b9;
        v4 = v3->f0xe8_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) {
            v6 = 0;
        } else {
            v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v7 == NULL) {
                v6 = 0;
            } else {
                v8 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                v9 = v7->f0x30_32;
                v6 = (((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v9) ^ v9)) != 0 ? 0 : v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64;
            }
        }
        if (v6 != a2 || v3->f0x130_32 != 1) goto continue_b9;
        v10 = v3->f0x108_32;
        if (v10 > v2) {
            v2 = v10;
        }
    continue_b9:
        v1 = v1 + 1;
    }
    v11 = 0;
    for (;;) {
        if (v11 >= (uint32_t)sub_14537e370(((struct class_14641a6a0 *)(a1->f0x8518_64)), a1->f0x8536_8)) break;
        v12 = (struct s_140a22fe0_34 *)sub_1452e7040(((struct class_14641a6a0 *)(a1->f0x8518_64)), a1->f0x8536_8, v11);
        if (v12 == NULL) goto continue_b22;
        if (v12->f0xe8_32 == 0x1ffff) goto continue_b22;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 0xbb25f739)   == 0) goto continue_b22;
        v13 = v12->f0xe8_32;
        v14 = (uint64_t)v13 & 0x1ffff;
        if (v14 == 0x1ffff) {
            v15 = 0;
        } else {
            v16 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
            if (v16 == NULL) {
                v15 = 0;
            } else {
                v17 = *(uint32_u *)(v16->f0x28_64 + (v14 << 2));
                v18 = v16->f0x30_32;
                v15 = (((v13 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v18) ^ v18)) != 0 ? 0 : v16->f0x8_32 * (uint32_t)v14 + v16->f0x0_64;
            }
        }
        if (v15 != a2 || v12->f0x130_32 != 1) goto continue_b22;
        v19 = v12->f0x108_32;
        if (v19 > v2) {
            v2 = v19;
        }
    continue_b22:
        v11 = v11 + 1;
    }
    return;
}

void sub_140a23230(void *a1, uint64_t a2)
{
    sub_140a22250(((struct class_146630ff0 *)(((char *)(a1)) + 8)), ((void *)(a2)));
    sub_140a22250(((struct class_146630ff0 *)(((char *)(a1)) + 56)), ((void *)(a2)));
    sub_140a22250(((struct class_146630ff0 *)(((char *)(a1)) + 96)), ((void *)(a2)));
    sub_140a22250(((struct class_146630ff0 *)(((char *)(a1)) + 136)), ((void *)(a2))); return;
}

int32_t sub_140a23280(struct s_140a254f0_0 *a1, struct s_140a254f0_1 *a2, uint32_t a3)
{
    return sub_140a254f0(a1, a2, a3);
}

uint64_t sub_140a23290(uint64_t a1, uint64_t a2, struct s_140a23290_2 *a3)
{
    sub_140a232c0(a3->f0x9c_32);
    return sub_140a24ab0(__noarg, __noarg, a3);
}

void sub_140a232c0(uint32_t a1)
{
    struct s_140d004e0_0 *v1;

    v1 = (struct s_140d004e0_0 *)sub_14526f780(a1);
    if (v1 == NULL) {
        return;
    }
    sub_140d004e0(v1, 0);
    sub_140a23300(((struct s_140876f40_0 *)(sub_145451dc0(v1))), 3); return;
}

void sub_140a23300(struct s_141508a80_0 *a1, uint32_t a2)
{
    void *v1, *v2;

    if (a2 <= 7) {
        v1 = ((char *)((void *)a1)) + ((uint64_t)a2 << 4);
        v2 = ((char *)(v1)) + 8;
        if (__builtin_expect(!!(*(uint32_u *)v2 != 0), 0)) {
            *(uint64_u *)(((char *)(v1)) + 13) = 0;
            *(uint64_u *)v2 = 0;
            sub_141508a80(a1); return;
        }
    }
    return;
}

uint64_t sub_140a23330(void *a1, void *a2, struct s_140a23330_2 *a3)
{
    struct s_140a23330_32 *v1;
    uint8_t v2, v12, v14, v19, v25;
    int32_t v3;
    uint64_t v4, v6, v8, v10, v13;
    uint128_t v5, v7, v9, v11, v15, v16, v17, v18, v20, v21, v22, v23, v24;
    v256_t v26;
    uint8_t local_48[64];

    v1 = (struct s_140a23330_32 *)a3->f0x8_64;
    v2 = v1->f0x1c_8;
    if (__builtin_expect(!!(v2 != 22), 0)) {
        v3 = (uint32_t)v2 - 17;
        if (__builtin_expect(!!(v3 > 7), 1)) {
            __trap("bp");
        }
        switch ((uint64_t)v3) {
        case 0:
            v4 = v1->f0x28_64;
            v5 = v1->f0x24_32;
            *(uint128_t *)local_48 = v_shuffle32x4(v_shuffle32x4(insert128(v5, v4, 64, 64), (uint128_t)v4, 0, 2, 5, 7), v5, 0, 1, 2, 4);
            v6 = v1->f0x38_64;
            v7 = v1->f0x34_32;
            *(uint128_t *)&local_48[16] = v_shuffle32x4(v_shuffle32x4(insert128(v7, v6, 64, 64), (uint128_t)v6, 0, 2, 5, 7), v7, 0, 1, 2, 4);
            v8 = v1->f0x48_64;
            v9 = v1->f0x44_32;
            *(uint128_t *)&local_48[32] = v_shuffle32x4(v_shuffle32x4(insert128(v9, v8, 64, 64), (uint128_t)v8, 0, 2, 5, 7), v9, 0, 1, 2, 4);
            v10 = v1->f0x58_64;
            v11 = v1->f0x54_32;
            *(uint128_t *)&local_48[48] = v_shuffle32x4(v_shuffle32x4(insert128(v11, v10, 64, 64), (uint128_t)v10, 0, 2, 5, 7), v11, 0, 1, 2, 4);
            v12 = *(uint8_t *)(((char *)(a1)) + 40);
            if (v12 != 1) {
                v13 = v12;
                goto L_b16;
            }
            break;
        case 1: case 7:
            *(uint128_t *)local_48 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)v1->f0x24_32, (uint128_t)v1->f0x34_32, 0, 4, 2, 3), (uint128_t)v1->f0x44_32, 0, 1, 4, 3), (uint128_t)v1->f0x54_32, 0, 1, 2, 4);
            *(uint128_t *)&local_48[16] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)v1->f0x28_32, (uint128_t)v1->f0x38_32, 0, 4, 2, 3), (uint128_t)v1->f0x48_32, 0, 1, 4, 3), (uint128_t)v1->f0x58_32, 0, 1, 2, 4);
            *(uint128_t *)&local_48[32] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)v1->f0x2c_32, (uint128_t)v1->f0x3c_32, 0, 4, 2, 3), (uint128_t)v1->f0x4c_32, 0, 1, 4, 3), (uint128_t)v1->f0x5c_32, 0, 1, 2, 4);
            *(uint128_t *)&local_48[48] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)v1->f0x30_32, (uint128_t)v1->f0x40_32, 0, 4, 2, 3), (uint128_t)v1->f0x50_32, 0, 1, 4, 3), (uint128_t)v1->f0x60_32, 0, 1, 2, 4);
            v14 = *(uint8_t *)(((char *)(a1)) + 40);
            if (v14 != 1) {
                v13 = v14;
                goto L_b16;
            }
            v13 = sub_144084820(a2, local_48);
            goto L_b11;
        case 2: case 3: case 4: case 5:
            __trap("bp");
        case 6:
            v15 = v1->f0x24_32;
            *(uint128_t *)local_48 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v15, (uint128_t)v1->f0x34_32, 0, 4, 2, 3), (uint128_t)v1->f0x44_32, 0, 1, 4, 3), v15, 0, 1, 2, 4);
            v16 = v1->f0x28_32;
            *(uint128_t *)&local_48[16] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v16, (uint128_t)v1->f0x38_32, 0, 4, 2, 3), (uint128_t)v1->f0x48_32, 0, 1, 4, 3), v16, 0, 1, 2, 4);
            v17 = v1->f0x2c_32;
            *(uint128_t *)&local_48[32] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v17, (uint128_t)v1->f0x3c_32, 0, 4, 2, 3), (uint128_t)v1->f0x4c_32, 0, 1, 4, 3), v17, 0, 1, 2, 4);
            v18 = v1->f0x30_32;
            *(uint128_t *)&local_48[48] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v18, (uint128_t)v1->f0x40_32, 0, 4, 2, 3), (uint128_t)v1->f0x50_32, 0, 1, 4, 3), v18, 0, 1, 2, 4);
            v19 = *(uint8_t *)(((char *)(a1)) + 40);
            if (v19 == 0) {
                v20 = *(uint128_u *)local_48;
                v21 = *(uint128_u *)&local_48[16];
                *(uint128_u *)(((char *)(a2)) + 32) = *(uint128_u *)&local_48[32];
                *(uint128_u *)(((char *)(a2)) + 48) = *(uint128_u *)&local_48[48];
                v13 = v19;
                goto L_b3;
            }
            if (__builtin_expect(!!(v19 != 1), 0)) {
                return v19;
            }
            break;
        default:
            __unreachable();
        }
        v13 = sub_144084670(a2, local_48);
        goto L_b11;
    }
    v22 = v1->f0x24_32;
    *(uint128_t *)local_48 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v22, (uint128_t)v1->f0x34_32, 0, 4, 2, 3), (uint128_t)v1->f0x44_32, 0, 1, 4, 3), v22, 0, 1, 2, 4);
    v23 = v1->f0x28_32;
    *(uint128_t *)&local_48[16] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v23, (uint128_t)v1->f0x38_32, 0, 4, 2, 3), (uint128_t)v1->f0x48_32, 0, 1, 4, 3), v23, 0, 1, 2, 4);
    v24 = v1->f0x2c_32;
    *(uint128_t *)&local_48[32] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v24, (uint128_t)v1->f0x3c_32, 0, 4, 2, 3), (uint128_t)v1->f0x4c_32, 0, 1, 4, 3), v24, 0, 1, 2, 4);
    v25 = *(uint8_t *)(((char *)(a1)) + 40);
    if (__builtin_expect(!!(v25 != 0), 0)) {
        if (v25 != 1) {
            return v25;
        }
        v13 = sub_144084760(a2, local_48);
        goto L_b11;
    }
    v20 = *(uint128_u *)local_48;
    v21 = *(uint128_u *)&local_48[16];
    *(uint128_u *)(((char *)(a2)) + 16) = *(uint128_u *)&local_48[16];
    *(uint128_u *)(((char *)(a2)) + 32) = *(uint128_u *)&local_48[32];
    v13 = v25;
L_b3:
    *(uint128_u *)a2 = v20;
    *(uint128_u *)(((char *)(a2)) + 16) = v21;
    return v13;
L_b11:
    if ((uint8_t)v13 != 0) {
        return v13;
    }
    *(uint8_t *)(((char *)(a1)) + 41) = 1;
    *(uint8_t *)(((char *)(a1)) + 37) = 1;
    return (v13 & 0xffffffffffffff00) | 1;
L_b16:
    if ((uint32_t)v13 != 0) {
        return v13;
    }
    v26 = *(v256_u *)local_48;
    *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)&local_48[32];
    *(v256_u *)a2 = v26;
    return v13;
}

void class_146530850::vf5()
{
    struct class_146531470 *v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = (struct class_146531470 *)sub_144f97130(8);
        if (v1 != NULL) {
            v1->vt = ((struct class_146531470_vtbl *)((void *)&g_146531470));
        }
        this->f0x8_64 = (uint64_t)v1;
    }
    return;
}

int8_t sub_140a236a0(struct s_140a236a0_0 *a1, struct s_140a236a0_1 *a2, uint32_t a3)
{
    struct s_140a236a0_32 *v1;
    uint64_t v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    struct s_140a236a0_33 *v4;
    float v11;
    uint8_t local_e8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (__builtin_expect(!!((a2->f0x180_8 & 2) == 0), 1)) {
        return sub_140a23a40(a1, a2, a3);
    }
    if ((a1->f0x90_8 & 8) == 0) {
        return sub_140a23a40(a1, a2, a3);
    }
    sub_144fde390(((struct s_140380920_0 *)(((char *)((void *)a2)) + 304)), local_e8, 0);
    v1 = (struct s_140a236a0_32 *)a2->f0x0_64;
    if ((uint8_t)a3 == 0) {
        v2 = v1->f0x890_64;
    } else {
        v2 = sub_144de7c70(v1->f0x6e0_32);
    }
    if (__builtin_expect(!!((a1->f0x90_8 & 0x10) == 0 || v2 == 0), 0)) {
        v3 = *(uint128_t *)local_e8;
        v4 = (struct s_140a236a0_33 *)a2->f0xf8_64;
        v5 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v6 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v7 = v_fmuladd32x4(v6, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v5, u128(0x3f800000, 0x0)));
        v8 = v_fadd32x4(v7, v7);
        v9 = *(uint32_u *)&local_e8[12];
        v10 = v_fadd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v6), v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v5)));
        if (v4 != NULL) {
            v11 = v4->f0xc_f32;
            v12 = (uint128_t)as_u32(v11 * -0.017453292f);
            v13 = (uint128_t)as_u32(v11 * -0.01111111f);
            v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
            v15 = (v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v16 = v_ftosi_rtz32x4(v_fadd32x4(v14, v15));
            v17 = v_sitof32x4(v16);
            v18 = v_fmuladd32x4(v17, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v17, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v12, v12, 0, 0, 0, 0)));
            v19 = v_fmul32x4(v18, v18);
            v20 = v_fmuladd32x4(v_fmul32x4(v19, v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v18);
            v21 = v16 & u128(0x100000001, 0x100000001);
            v22 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v23 = v_select32x4(v_eq32x4(v21, 0), v20, v22);
            v24 = v_select32x4(v_sub32x4(0, v21), v20, v22);
            v25 = v_fmul32x4(v_select32x4(v_eq32x4(v16 & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000)), v10);
            v26 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v16, v_eq32x4(v15, v15)) & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000)), v10);
            v27 = v_shuffle32x4(v26, v26, 1, 0, 7, 7);
            v28 = v_fadd32x4(v25, v27);
            v10 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v27, v25), v28, 0, 4, 1, 5), v_shuffle32x4(v10, v28, 2, 1, 5, 7), 2, 1, 4, 6);
            if (__builtin_expect(!!((v4->f0x30_8 & 0x10) != 0), 0)) {
                v10 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
        }
    } else {
        v29 = *(uint128_t *)&local_e8[16];
        v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_b8 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_b8, &local_88);
        v31 = v_shuffle32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v29), local_88), 0, 0, 1, 6, 3);
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        v10 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v34), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31), 0x3f800000);
    }
    v36 = *(uint128_t *)&local_e8[16];
    local_98 = v10;
    local_a8 = v36;
    return sub_143789e70(a1, a2, &local_a8, &local_98, (uint8_t)a3);
}

int8_t sub_140a23a40(struct s_140a23a40_0 *a1, struct s_140a23a40_1 *a2, uint32_t a3)
{
    struct s_140a23a40_32 *v1;
    uint64_t v2, v3, v4, v7, v33, v37, v41, v54;
    uint128_t v5, v6, v8, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51;
    struct s_140a24060_3 *v9;
    uint8_t v10, v28, v32, v35, v36, v38, v40;
    float v11;
    struct s_140a23a40_33 *v12;
    uint16_t v30, v31;
    uint32_t v34, v53;
    struct s_140a24410_1 *v39;
    void *v52;
    uint8_t local_1d8[16];
    uint8_t local_19d;
    uint32_t local_19c;
    uint8_t local_198[32];
    uint8_t local_178[40];
    uint8_t local_14c[20];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[32];
    uint8_t local_e8[17];

    v1 = (struct s_140a23a40_32 *)a2->f0x0_64;
    if (__builtin_expect(!!((uint8_t)a3 != 0), 0)) {
        v2 = sub_144de7c70(v1->f0x6e0_32);
        v3 = v1->f0x890_64;
    } else {
        v2 = v1->f0x890_64;
        v3 = sub_144de7c70(v1->f0x6e0_32);
    }
    if (v3 == 0) {
        v4 = (v3 & 0xffffffffffffff00) | 1;
    } else {
        *(uint8_t *)local_e8 = 0;
        *(uint8_t *)&local_e8[16] = 0;
        v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v6 = v_fround_rtz32x4(v_fmul32x4(0, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5)));
        v7 = v_truncsats32to16x4(v_ftosi_rtz32x4(v6));
        v8 = v_shuffle32x4(v_fmul32x4(v6, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v7 << 64) | v7, 0, 1, -1, 4);
        *(uint128_t *)local_178 = v8;
        v9 = (struct s_140a24060_3 *)a1->f0x80_64;
        *(uint128_u *)local_1d8 = 0;
        sub_140a24060(a2, (uint8_t)a3, local_178, v9, *(uint64_u *)local_1d8, *(uint64_u *)&local_1d8[8], ((uint64_t)(local_e8)));
        v10 = a1->f0x90_32;
        local_19d = a3;
        v11 = as_f32((uint32_t)sub_140a241e0(v10, a2, a3, a3));
        local_138 = v8;
        local_19c = 0;
        *(ptr_u *)&local_178[32] = a2;
        v12 = (struct s_140a23a40_33 *)a2->f0xf0_64;
        v13 = (uint128_t)as_u32(v11 * 0.63661975f);
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = (v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v16 = v_ftosi_rtz32x4(v_fadd32x4(v14, v15));
        v17 = v_sitof32x4(v16);
        v18 = v_fmuladd32x4(v17, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v17, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0)));
        v19 = v_fmul32x4(v18, v18);
        v20 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v21 = v_fmuladd32x4(v_fmul32x4(v19, v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v18);
        v22 = v16 & u128(0x100000001, 0x100000001);
        v23 = v_select32x4(v_eq32x4(v22, 0), v21, v20);
        v24 = v_select32x4(v_sub32x4(0, v22), v21, v20);
        v25 = v_select32x4(v_eq32x4(v_sub32x4(v16, v_eq32x4(v15, v15)) & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
        v26 = v_fmul32x4(v_select32x4(v_eq32x4(v16 & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v27 = v_fmul32x4(v_shuffle32x4(v25, v25, 1, 0, 7, 7), 0x3f800000);
        if (__builtin_expect(!!(v12 == NULL), 0)) {
            v28 = 0;
            v12 = NULL;
        } else {
            if (v12->f0x160_64 != v2) {
                if (v12->f0x2d8_64 != v2) {
                    v28 = 0;
                    v12 = NULL;
                    goto L_b6;
                }
                v12 = ((struct s_140a22620_33 *)(((char *)((void *)v12)) + 376));
            }
            sub_140a23fe0(v12->f0x130_16, ((void *)(v12->f0x138_64)), &local_19c, *(uint32_u *)(a1->f0x88_64 + 16));
            v28 = 1;
        }
    L_b6:
        v29 = v_fadd32x4(v26, v27);
        *(uint64_u *)&local_178[24] = v2;
        *(uint8_t *)local_198 = 0;
        *(uint8_t *)&local_198[16] = 0;
        if ((a1->f0x90_8 & 0x40) != 0) {
            sub_140c1b9e0(local_198, local_178);
        }
        v30 = *(uint16_u *)&local_198[13];
        v31 = *(uint16_u *)&local_198[29];
        v32 = *(uint8_t *)local_198;
        v33 = *(uint64_u *)&local_198[1];
        v34 = *(uint32_u *)&local_198[9];
        v35 = *(uint8_t *)&local_198[15];
        v36 = *(uint8_t *)&local_198[16];
        v37 = *(uint64_u *)&local_198[17];
        v38 = *(uint8_t *)&local_198[31];
        *(uint32_u *)&local_108[25] = *(uint32_u *)&local_198[25];
        *(uint8_t *)&local_108[31] = v38;
        *(uint8_t *)local_108 = v32;
        *(uint64_u *)&local_108[1] = v33;
        v39 = ((struct s_140a22350_1 *)(*(ptr_u *)&local_178[32]));
        *(uint32_u *)&local_108[9] = v34;
        *(uint8_t *)&local_108[15] = v35;
        *(uint8_t *)&local_108[16] = v36;
        *(uint64_u *)&local_108[17] = v37;
        *(uint16_u *)&local_108[29] = v31;
        *(uint16_u *)&local_108[13] = v30;
        v40 = (uint8_t)a3 ^ 1;
        v41 = ((uint64_t)a3 & 0xffffffffffffff00) | v40;
        sub_140a24060(v39, v40, &local_138, ((struct s_1400b1370_33 *)(a1->f0x88_64)), ((uint64_t)(&local_19c)), 0, ((uint64_t)(local_108)));
        v42 = *(uint128_t *)local_178;
        v43 = local_138;
        v44 = *(uint128_t *)(*(uint64_u *)&local_178[24] + 80);
        *(uint128_t *)&local_14c[4] = v_sub16x8(v43, v42);
        v45 = v_shuffle32x4(v_fsub32x4(v43, v42), *(uint128_u *)&local_14c[4], 0, 1, 2, 7);
        v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v45, v45, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v47 = v_fmuladd32x4(v_shuffle64x2(v46, v46, 1, 3), 0x4200000042000000, v45);
        v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = rsqrtps(v50);
        if (__builtin_expect(!!(((v28 ^ 1) | (local_19c == 0)) == 0), 0)) {
            sub_140a27990(v12, ((void *)(a1->f0x88_64 + 16)), &local_19c);
        }
        v52 = ((char *)((void *)a1)) + 32;
        if (__builtin_expect(!!((a1->f0x71_8 & 1) != 0), 0)) {
            v53 = (uint32_t)sub_140a241e0((uint8_t)a1->f0x90_32, v39, v41, 1);
        } else {
            v53 = 0;
        }
        local_128 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v50), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v47), v44);
        v54 = ((uint64_t)&local_128 & 0xffffffffffffff00) | local_19d;
        local_118 = v_shuffle32x4(v_shuffle32x4(v29, v29, 0, 0, 6, 5), v_fsub32x4(v27, v26), 5, 1, -1, 3);
        *(uint32_u *)local_14c = 0;
        v4 = sub_140a24410(((struct s_140a24410_0 *)(v52)), v39, v54, ((struct s_1400044d0_16 *)(local_178)), v11, ((uint64_t)(&local_138)), ((uint64_t)(&local_128)), ((uint64_t)(&local_118)), v53, ((uint64_t)(local_14c)));
    }
    return v4;
}

void sub_140a23fe0(uint64_t a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v3, v7;
    uint64_t v2, v6;
    uint8_t v4;
    void *v5;

    if (((a4 == 0) | ((uint16_t)a1 == 0)) != 0) {
        v1 = 0;
        *(uint32_u *)a3 = v1;
        return;
    }
    v2 = (uint16_t)((uint32_t)(a1 - 1) & a4);
    v3 = *(uint32_u *)(((char *)(a2)) + (v2 << 3));
    v4 = v3 != 0;
    if (((v3 == a4) | (v3 == 0)) == 0) {
        v5 = ((char *)(a2)) + 8;
        v6 = (uint64_t)(uint16_t)a1 - 1;
        do {
            v2 = ((int64_t)((uint64_t)v5 + (v2 << 3) - (uint64_t)a2) >> 3) & v6;
            v7 = *(uint32_u *)(((char *)(a2)) + (v2 << 3));
            v4 = v7 != 0;
        } while (v7 != 0 && v7 != a4);
    }
    if (v4 == 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(((char *)(a2)) + (v2 << 3) + 4);
    }
    *(uint32_u *)a3 = v1;
    return;
}

void sub_140a24060(void *a1, uint8_t a2, void *a3, struct s_140a24060_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_140a24060_32 *v1;
    struct s_140edaf50_2 *v2, *v3;
    void *v4;
    uint64_t v5, v6;
    uint32_t v7, v8;
    uint8_t v9;
    uint128_t v10;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((struct s_1406d4ca0_1 *)(*(ptr_u *)a1));
    if (a2 == 0) {
        v2 = (struct s_140edaf50_2 *)v1->f0x890_64;
        if (v2 == NULL) {
            return;
        }
        v3 = (struct s_140edaf50_2 *)sub_144de7c70(v1->f0x6e0_32);
        local_68 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_140edad60(((struct s_1400028d0_0 *)(((char *)((void *)v1)) + 1664)), &local_78);
    } else {
        v2 = (struct s_140edaf50_2 *)sub_144de7c70(v1->f0x6e0_32);
        if (v2 == NULL) {
            return;
        }
        v3 = (struct s_140edaf50_2 *)v1->f0x890_64;
        sub_140edad60(((struct s_1400028d0_0 *)(((char *)((void *)v1)) + 1664)), &local_68);
        local_78 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)a1 + 2192) + 112);
    }
    v4 = (void *)a7;
    if (*(uint8_t *)v4 == 1) {
        local_78 = *(uint128_t *)(((char *)(v4)) + 16);
    }
    v5 = a6;
    v6 = a5;
    if (a4 == NULL) {
        v7 = 0xbf800000;
    } else {
        v8 = a4->f0x30_32;
        if (((uint8_t)v8 & 2) == 0 || v3 == NULL) {
            v9 = v8;
        } else {
            v10 = a4->f0x34_32;
            local_58 = local_78;
            sub_140edaf50(&local_78, &local_58, v3, v10, 0);
            v9 = a4->f0x30_32;
        }
        if (__builtin_expect(!!((v9 & 1) == 0), 1)) {
            v7 = 0xbf800000;
        } else {
            v7 = a4->f0x34_32;
        }
    }
    sub_143782180(v2, &local_68, &local_78, a3, ((uint64_t)(a4)), v7, v6, v5, ((uint64_t)(a1)));
    return;
}

uint128_t sub_140a241e0(uint8_t a1, void *a2, uint32_t a3, uint8_t a4)
{
    struct s_140a241e0_32 *v1;
    struct s_140a241e0_33 *v2;
    uint64_t v3, v8;
    uint128_t v4, v5, v9;
    uint32_t v6, v11;
    struct s_140a241e0_34 *v7;
    struct s_140a241e0_36 *v10;
    struct s_140a241e0_35 *v12;
    uint8_t local_88[32];

    v1 = ((struct s_140a241e0_32 *)(*(ptr_u *)a2));
    if (__builtin_expect(!!((uint8_t)a3 != 0), 0)) {
        v2 = (struct s_140a241e0_33 *)sub_144de7c70(v1->f0x6e0_32);
        if (v2->f0x30_8 != 3) {
            v3 = (uint32_t)sub_140edb080(((struct s_1400028d0_0 *)(((char *)((void *)v1)) + 1664)));
            *(uint64_u *)local_88 = 0x3f800000;
            *(uint64_u *)&local_88[8] = 0;
            *(uint64_u *)&local_88[16] = 0x3f80000000000000;
            *(uint64_u *)&local_88[24] = 0;
            sub_140a24c80(local_88, ((struct s_1400016d0_33 *)(v2)), v3);
            v4 = *(uint32_u *)&local_88[4];
            v5 = *(uint32_u *)&local_88[20];
            return atan2f(v4, v5);
        }
    } else {
        v2 = (struct s_140a241e0_33 *)v1->f0x890_64;
        if (v2->f0x30_8 != 3) {
            v4 = v2->f0x44_32;
            v5 = v2->f0x54_32;
            return atan2f(v4, v5);
        }
    }
    v6 = v2->f0x9c_32;
    v7 = (struct s_140a241e0_34 *)sub_1450f21c0(v6);
    v8 = sub_144e72530(v6);
    if (v7 != NULL && (uint8_t)v8 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144ead4e0(v7->f0x8_64, ((void *)(v7->f0x28_64))) != 0), 0)) {
            v9 = *(uint128_t *)(((char *)((void *)v2)) + 96);
            if (__builtin_expect(!!((*(uint32_u *)sub_1452f5830(v6) >> 8) & 1), 0)) {
                v9 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v4 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
            v5 = v_shuffle32x4(v9, v9, 1, 1, 3, 3);
            return atan2f(v4, v5);
        }
    }
    if (__builtin_expect(!!((a4 | ((a1 & 1) == 0)) == 0), 0)) {
        return sub_141e249a0(a2, a3, 0, 0, 1, 0x3f000000);
    }
    if (__builtin_expect(!!((a1 & 4) != 0), 0)) {
        v10 = (struct s_140a241e0_36 *)sub_1450bd950(v6);
        if (v10 == NULL || v10->f0x2b0_8 != 1) {
            v11 = v6;
        } else {
            if (sub_145491cc0(v10->f0x330_32, v10->f0x334_8) != 0) {
                return sub_143aa1b20(((struct s_140302130_0 *)(sub_145491cc0(v10->f0x330_32, v10->f0x334_8))));
            }
            v11 = v2->f0x9c_32;
        }
    } else {
        v11 = v6;
    }
    v12 = (struct s_140a241e0_35 *)sub_144d9f7c0(v11);
    if (v12 == NULL || (int8_t)v12->f0xf44_8 >= 0) {
        v4 = v2->f0x44_32;
        v5 = v2->f0x54_32;
        return atan2f(v4, v5);
    }
    return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_140070290)(((struct s_14002fc40_0 *)(v12)))));
}

int8_t sub_140a24410(struct s_140a24410_0 *a1, struct s_140a24410_1 *a2, uint64_t a3, struct s_140a24410_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint64_t a10)
{
    struct s_140a24410_32 *v1, *v4, *v57;
    struct s_140a24410_33 *v2, *v63;
    bool v3;
    uint8_t v5, v6, v8, v19, v56;
    uint32_t v7, v32;
    uint16_t v9;
    uint64_t v10, v12, v54, v60;
    struct s_14378a120_3 *v11;
    uint128_t v13, v14, v17, v20, v21, v23, v24, v25, v26, v27, v28, v29, v31, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v53, v58, v61, v62, v65, v66, v69,
        v71;
    struct s_140a24410_34 *v15;
    struct s_144e2d5a0_0 *v16;
    float v18, v30, v51, v52, v55, v67, v68, v70;
    struct s_140a24410_35 *v22;
    struct s_144e40a00_0 *v33;
    struct s_14378a390_3 *v59;
    struct s_140a24410_37 *v64;
    uint64_t local_170;
    uint8_t local_168[80];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_140a24410_32 *)a2->f0xf0_64;
    v2 = (struct s_140a24410_33 *)a2->f0x0_64;
    local_170 = (uint64_t)v1;
    v3 = (uint8_t)a3 == 0;
    if (__builtin_expect(!!(v3), 1)) {
        v4 = (struct s_140a24410_32 *)v2->f0x890_64;
    } else {
        v1 = (struct s_140a24410_32 *)sub_144de7c70(v2->f0x6e0_32);
        v4 = v1;
        a3 = __clobbered_r8;
    }
    if ((a2->f0x110_8 & 0x40) != 0) {
        v5 = 1;
    } else {
        v5 = v2->f0x8b5_8 & 1;
    }
    if (__builtin_expect(!!(v3), 0)) {
        v6 = (v2->f0x8b5_8 & 2) >> 1;
    } else {
        v6 = 0;
    }
    v7 = a1->f0x50_32;
    v8 = (((uint8_t)v7 & 4) == 0) | v5;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v9 = v7;
        v10 = ((uint64_t)v1 & 0xffffffffffffff00) | v8;
    } else {
        v11 = (struct s_14378a120_3 *)local_170;
        v12 = a10;
        local_a8 = *(uint128_t *)a6;
        local_b8 = *(uint128_t *)a4;
        v13 = sub_14378a120(v4, &local_b8, &local_a8, v11, v12);
        v14 = a1->f0x14_32;
        if (__builtin_expect(!!((a1->f0x50_8 & 0x20) != 0 && v4->f0x30_8 == 3), 1)) {
            v15 = (struct s_140a24410_34 *)sub_144d9f7c0(v4->f0x9c_32);
            v16 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v15);
            v17 = sub_144e2d5a0(v16, ((struct s_1400016d0_33 *)(v15->f0x8_64 & 0xfffffffffffffff0)), local_168, 0, 0);
            v18 = a1->f0x10_f32;
            v14 = (uint128_t)as_u32(f32_max_x86(f32_fma(as_f32((uint32_t)v17) * 0.33333334f, a1->f0x14_f32 - v18, v18), a1->f0x18_f32));
        }
        v10 = sub_14378a2e0(a1->f0x10_32, v13, v14);
        if ((uint8_t)v10 == 0) {
            return 0;
        }
        v9 = a1->f0x50_32;
        a3 = __clobbered_r8;
    }
    v19 = ((uint8_t)v9 & 0x40) == 0;
    if ((v5 | v19) == 0) {
        v20 = a4->f0x8_32;
        v21 = *(uint128_t *)a4;
        v22 = (struct s_140a24410_35 *)a8;
        v23 = *(uint128_t *)a6;
        *(uint128_t *)&local_168[64] = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v24 = v_shuffle32x4(v23, *(uint128_u *)&local_168[64], 0, 1, 6, 3);
        *(uint128_t *)&local_168[48] = v_sub16x8(v24, v21);
        v25 = v_shuffle32x4(v_fsub32x4(v24, v21), *(uint128_u *)&local_168[48], 0, 1, 2, 7);
        v26 = a1->f0x38_64;
        v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v28 = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v25);
        v29 = v_shuffle32x4(v28, v28, 1, 1, 3, 3);
        v30 = f32_fma(as_f32((uint32_t)v28), v22->f0x0_f32, as_f32((uint32_t)v29) * v22->f0x4_f32);
        v31 = insert128(v29, as_u32(v30), 0, 32);
        if ((int8_t)v9 <= -1) {
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(*(uint64_u *)(a2->f0x0_64 + 2192) + 156)))), local_168);
            v32 = *(uint32_u *)(sub_144de7c70(*(uint32_u *)(a2->f0x0_64 + 1760)) + 156);
            v33 = (struct s_144e40a00_0 *)sub_1450bb780(v32);
            if (v33 == NULL) {
                v34 = 0;
            } else {
                sub_144e40a00(v33, &local_c8);
                v34 = local_c8;
            }
            v35 = *(uint32_u *)&g_14abbef4c;
            v36 = v_fmul32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)local_168, v34), v_shuffle32x4(v35, v35, 0, 0, 0, 0)), (uint128_t)v22->f0x0_64);
            v37 = v_shuffle32x4(v26, v26, 1, 1, 3, 3);
            v21 = *(uint128_t *)a4;
            v26 = v_shuffle32x4(v26, insert128(v37, as_u32(f32_max_x86(as_f32((uint32_t)v37), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))))), 0, 32), 0, 4, 2, 3);
            a3 = __clobbered_r8;
        }
        v38 = *(uint128_t *)v22;
        *(uint128_t *)&local_168[32] = v21;
        v39 = v_shuffle32x4(v_fmuladd32x4(v38, v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0), v21), *(uint128_u *)&local_168[32], 0, 1, 2, 7);
        if ((uint8_t)sub_14378a300(v31, v26, v_shuffle32x4(v26, v26, 1, 1, 3, 3)) == 0) {
            return 0;
        }
        v40 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v41 = v_fround_rtz32x4(v_fmul32x4(v39, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v40, v40)));
        v42 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v41));
        v43 = v_shuffle32x4(v_shuffle32x4(v39, v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), v39), 4, 5, 2, 3), v_add16x8(v39, v_shuffle32x4(v42, v42, 0, 0, 0, 0)), 0, 1, 2, 7);
        *(uint128_t *)&local_168[16] = v_sub16x8(v43, v24);
        v44 = v_shuffle32x4(v_fsub32x4(v43, v24), *(uint128_u *)&local_168[16], 0, 1, 2, 7);
        v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v46 = v_fmuladd32x4(v_shuffle64x2(v45, v45, 1, 3), 0x4200000042000000, v44);
        v47 = v_fmul32x4(v46, v_shuffle32x4(v38, v38, 1, 0, 6, 7));
        v48 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
        v49 = v_shuffle32x4(v47, v47, 1, 1, 3, 3);
        v50 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v51 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)));
        v52 = as_f32(rsqrtss(as_u32(v51)));
        v53 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v51), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v52 * v52 * v51, -0.5f, 0.5f), v52, v52) * v51), 0, 32);
        v54 = sub_14378a300(v_select32x4(insert128(v49, (uint32_t)-(int32_t)(as_f32((uint32_t)v49) < as_f32((uint32_t)v47)), 0, 32), v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000)), a1->f0x30_32, a1->f0x34_32);
        if ((uint8_t)v54 == 0) {
            return 0;
        }
        v9 = a1->f0x50_32;
    } else {
        v54 = (v10 & 0xffffffffffffff00) | v19;
    }
    v55 = as_f32(a5);
    v56 = ((uint8_t)v9 & 8) == 0;
    if ((v6 | v56) != 0) {
        v57 = (struct s_140a24410_32 *)((v54 & 0xffffffffffffff00) | v56);
    } else {
        local_118 = *(uint128_t *)a7;
        v58 = sub_14378a320(v55, ((struct s_140001550_33 *)(&local_118)));
        v57 = (struct s_140a24410_32 *)sub_1416bd750(a1->f0x20_32, a1->f0x24_32, v58);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v57 == 0), 0)) {
            return 0;
        }
        a3 = __clobbered_r8;
    }
    if (__builtin_expect(!!(((uint8_t)v9 & 1) != 0), 0)) {
        v59 = (struct s_14378a390_3 *)local_170;
        v60 = a10;
        local_d8 = *(uint128_t *)a6;
        local_e8 = *(uint128_t *)a4;
        ((void (*)(FD_ANYARGS))sub_14378a390)(v4, &local_e8, &local_d8, v59, v60,   &v61);
        v57 = (struct s_140a24410_32 *)sub_145eef720(a1->f0x28_32, a1->f0x2c_32, v61);
        if ((uint8_t)(uint64_t)v57 == 0) {
            return 0;
        }
        v9 = a1->f0x50_32;
        a3 = __clobbered_r8;
    }
    if (((uint8_t)v9 & 2) != 0) {
        local_f8 = *(uint128_t *)a4;
        v62 = sub_141c55dc0(v4, ((struct s_140014c20_0 *)(&local_f8)), (a3 & 0xffffffffffffff00) | 1);
        v57 = (struct s_140a24410_32 *)sub_145eef720(a1->f0x0_32, a1->f0x4_32, a4->f0x8_f32 - as_f32((uint32_t)v62));
        if (__builtin_expect(!!((uint8_t)(uint64_t)v57 == 0), 1)) {
            return 0;
        }
        v9 = a1->f0x50_32;
        a3 = __clobbered_r8;
    }
    if (__builtin_expect(!!((v9 >> 9) & 1), 1)) {
        v63 = (struct s_140a24410_33 *)a2->f0x0_64;
        if (v3) {
            v57 = (struct s_140a24410_32 *)sub_144de7c70(v63->f0x6e0_32);
            a3 = __clobbered_r8;
        } else {
            v57 = (struct s_140a24410_32 *)v63->f0x890_64;
        }
        if (__builtin_expect(!!(v57 != NULL), 0)) {
            v64 = (struct s_140a24410_37 *)a6;
            local_108 = *(uint128_t *)v64;
            v65 = sub_141c55dc0(v57, ((struct s_140014c20_0 *)(&local_108)), (a3 & 0xffffffffffffff00) | 1);
            v57 = (struct s_140a24410_32 *)sub_145eef720(a1->f0x0_32, a1->f0x4_32, v64->f0x8_f32 - as_f32((uint32_t)v65));
            if ((uint8_t)(uint64_t)v57 == 0) {
                return 0;
            }
            v9 = a1->f0x50_32;
        }
    }
    if (__builtin_expect(!!(((uint8_t)v9 & 0x10) != 0), 0)) {
        ((__regs_t (*)(FD_ANYARGS))sub_145a522d0)(v4,   &v66);
        if (a1->f0x40_f32 > as_f32((uint32_t)v66)) {
            return 0;
        }
        if (as_f32((uint32_t)v66) > a1->f0x44_f32) {
            return 0;
        }
        v57 = NULL;
    }
    if ((v9 >> 8) & 1) {
        v67 = as_f32(a9) - v55;
        v68 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v67), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v69 = fmodf(v68 + v67, 6.2831855f);
        v70 = as_f32((uint32_t)v69) - v68;
        v71 = v_select32x4(insert128(v69, (uint32_t)-(int32_t)(v70 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v69, as_u32(v70), 0, 32));
        v57 = (struct s_140a24410_32 *)sub_14378a4a0(a1->f0x48_32, a1->f0x4c_32, v_select32x4(insert128(v71, (uint32_t)-(int32_t)(as_f32((uint32_t)v71) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v71)), v71, insert128(v71, as_u32(as_f32((uint32_t)v71) + 6.2831855f), 0, 32)), insert128(v71, as_u32(as_f32((uint32_t)v71) + -6.2831855f), 0, 32)));
        if ((uint8_t)(uint64_t)v57 == 0) {
            return 0;
        }
    }
    return 1;
}

uint64_t sub_140a24ab0(uint64_t a1, uint64_t a2, struct s_140a24ab0_2 *a3)
{
    uint32_t v1, v3;
    uint64_t v2, v4;

    v1 = a3->f0x9c_32;
    v2 = sub_14526f780(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        sub_140d005a0(((struct s_140d005a0_0 *)(v2 + 5408)));
        *(uint128_t *)(v2 + 6576) = 0;
        *(uint64_u *)(v2 + 6592) = 0x41700000;
        *(uint64_u *)(((char *)((void *)(v2 + 6592))) + 8) = 0;
        *(uint64_u *)(v2 + 6608) = 0xffffffffffffffff;
        *(uint64_u *)(((char *)((void *)(v2 + 6608))) + 8) = 0xffffffffffffffff;
        *(uint128_t *)(v2 + 6624) = 0;
        v3 = a3->f0x9c_32;
    }
    v4 = ((uint64_t)(sub_14074f4f0(v3)));
    if (v4 == 0) {
        return v4;
    }
    return sub_140d00590(v4);
}

void class_146530750::vf5()
{
    uint16_t v1, v10;
    void *v2, *v7, *v11;
    uint64_t v3, v4, v5, v6, v8;
    struct class_146531430 *v9;

    v1 = this->f0x10_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)this->f0x8_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    while (*(uint64_u *)(((char *)(v2)) + v4) != 0) {
        v4 = v4 + 8;
        if (v3 == v4) {
            return;
        }
    }
    v5 = (uint32_t)v1 << 3;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(((char *)(v2)) + v6);
        if (v7 != NULL) {
            VCALL(v7, 0)(v7, 1);
        }
        v6 = v6 + 8;
    } while (v5 != v6);
    v8 = this->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    v9 = (struct class_146531430 *)sub_144f97130(8);
    if (v9 != NULL) {
        v9->vt = ((struct class_146531430_vtbl *)((void *)&g_146531430));
    }
    sub_143b9f5c0(((struct s_14056f5c0_33 *)(((char *)((void *)this)) + 8)));
    v11 = (void *)this->f0x8_64;
    v10 = this->f0x10_16;
    this->f0x10_16 = v10 + 1;
    *(ptr_u *)(((char *)(v11)) + ((uint64_t)v10 << 3)) = v9;
    return;
}

uint64_t class_146661150::vf5(uint8_t a2, struct s_140001440_32 *a3)
{
    uint64_t v1;
    struct s_1454e67e0_0 *v2;

    sub_140a23290(__noarg, a2, a3);
    v1 = sub_14526f780(a3->f0x9c_32);
    if (v1 == 0) {
        return v1;
    }
    v2 = (struct s_1454e67e0_0 *)sub_145451dc0(((void *)(v1)));
    sub_140a24c50(v2);
    return sub_14101fd30(v2, 35);
}

void sub_140a24c50(struct s_1454e67e0_0 *a1)
{
    uint64_t v1;

    v1 = sub_142e8ff50(0xe5610349);
    sub_1454e67e0(a1, (uint32_t)v1); return;
}

void sub_140a24c80(void *a1, struct s_140a24c80_1 *a2, uint32_t a3)
{
    struct s_144ec07b0_0 *v1;
    struct s_140a24c80_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28;
    v256_t v29;
    uint8_t local_c8[64];

    if (a3 != -1) {
        v1 = (struct s_144ec07b0_0 *)VCALL(a2, 21)(a2);
        v2 = (struct s_140a24c80_32 *)VCALL(a2, 82)(a2);
        if (v1 != NULL) {
            sub_144ec07b0(v1, a3, a1); return;
        }
        if (v2 != NULL) {
            if (sub_144e258f0(a2) != 0) {
                sub_144f4f860(((void *)(v2->f0x28_64)), ((void *)(v2->f0x38_64)), a3, local_c8);
                v3 = *(uint128_t *)local_c8;
                v4 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                v5 = *(uint128_t *)(((char *)((void *)a2)) + 96);
                v6 = *(uint128_t *)(((char *)((void *)a2)) + 64);
                v7 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                v8 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = rsqrtps(v10);
                v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10);
                v13 = rcpps(v12);
                v14 = v_select32x4(v_fcmp_oeq32x4(v12 ^ u128(0x8000000080000000, 0x8000000080000000), v12), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13));
                v15 = v_fmul32x4(v14, *(uint128_u *)&local_c8[16]);
                v16 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v4, v_shuffle32x4(v5, v4, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_c8[48]);
                v17 = v_fmul32x4(v14, v3);
                v18 = v_fmul32x4(v14, *(uint128_u *)&local_c8[32]);
                v19 = (uint32_t)v17;
                v20 = (uint32_t)v15;
                *(uint128_t *)a1 = v_fmuladd32x4(v5, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v6)));
                v21 = (uint32_t)v18;
                v22 = (uint32_t)v16;
                v23 = v_fmuladd32x4(v5, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmuladd32x4(v6, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v7)));
                v24 = v_shuffle32x4(v23, v7, 0, 1, 2, 7);
                v25 = v_fadd32x4(v12, u128(0xbf800000bf800000, 0xbf800000bf800000));
                *(uint128_t *)(((char *)(a1)) + 16) = v_shuffle32x4(v_fmuladd32x4(v5, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v6))), v25, 0, 1, 2, 4);
                *(uint128_t *)(((char *)(a1)) + 32) = v_shuffle32x4(v_fmuladd32x4(v5, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v6))), v25, 0, 1, 2, 6);
                v26 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v27 = v_fround_rtz32x4(v_fmul32x4(v24, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26)));
                v28 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
                *(uint128_t *)(((char *)(a1)) + 48) = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v7), 0, 1, 2, 7);
                return;
            }
        }
    }
    v29 = *(v256_u *)(((char *)((void *)a2)) + 64);
    *(v256_u *)(((char *)(a1)) + 32) = *(v256_u *)(((char *)((void *)a2)) + 96);
    *(v256_u *)a1 = v29;
    return;
}

int32_t sub_140a24f80(struct s_140a24f80_0 *a1, struct s_140a24f80_1 *a2, uint32_t a3)
{
    uint64_t rbp;
    uint8_t v1;
    struct s_140a24f80_32 *v2;
    struct s_140a24f80_33 *v3;
    uint64_t v4, v5, v8, v10;
    uint32_t v6;
    int16_t v7, v9;
    uint8_t local_41;

    local_41 = 255;
    v1 = 1;
    v2 = (struct s_140a24f80_32 *)a2->f0xf0_64;
    if (v2 != NULL) {
        v3 = (struct s_140a24f80_33 *)a2->f0x0_64;
        if (__builtin_expect(!!((uint8_t)a3 != 0), 0)) {
            v4 = sub_144de7c70(v3->f0x6e0_32);
        } else {
            v4 = v3->f0x890_64;
        }
        if (v2->f0x160_64 != v4) {
            if (v2->f0x2d8_64 != v4) {
                v2 = NULL;
                goto L_b6;
            }
            v2 = ((struct s_140a22620_33 *)(((char *)((void *)v2)) + 376));
        }
        if (__builtin_expect(!!((uint8_t)sub_140a226f0(v2->f0x20_16, ((void *)(v2->f0x28_64)), a1->f0x10_32, &local_41) != 0), 0)) {
            v5 = (rbp & 0xffffffffffffff00) | (uint8_t)(local_41 == 1);
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v1 = 0;
    }
L_b6:
    v6 = a1->f0x18_32;
    if (__builtin_expect(!!(v6 != 0), 1)) {
        if (v6 != 1) {
            v5 = 0;
        } else {
            v7 = a1->f0x28_16;
            v5 = (rbp & 0xffffffffffffff00) | 1;
            if (v7 != 0) {
                v8 = 0;
                do {
                    v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)sub_140a250e0(((struct s_140a250e0_0 *)(*(uint64_u *)(a1->f0x20_64 + (v8 << 3)))), a2, a3));
                    v8 = v8 + 1;
                } while (v7 != v8);
            }
        }
    } else {
        v9 = a1->f0x28_16;
        if (v9 == 0) {
            v5 = 0;
        } else {
            v10 = 0;
            v5 = 0;
            do {
                v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_140a250e0(((struct s_140a250e0_0 *)(*(uint64_u *)(a1->f0x20_64 + (v10 << 3)))), a2, a3));
                v10 = v10 + 1;
            } while (v9 != v10);
        }
    }
    if (v1 != 0) {
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    sub_1412353f0(v2, a1->f0x10_32, (uint8_t)(2 - ((uint8_t)v5 & 1)));
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

int8_t sub_140a250e0(struct s_140a250e0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v6;
    uint8_t v3;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 != 2) {
            if (v1 != 1) {
                return a1->f0x18_8 != 0;
            }
            if (a1->f0x10_16 == 0) {
                return a1->f0x18_8 != 1;
            }
            v2 = 0;
            v3 = 1;
            do {
                v3 = v3 & (uint8_t)sub_140a251c0(((struct s_14013b5a0_40 *)(*(uint64_u *)(a1->f0x8_64 + (v2 << 3)))), a2, a3);
                v2 = v2 + 1;
            } while (v2 < a1->f0x10_16);
            return a1->f0x18_8 != v3;
        }
        if (a1->f0x10_16 == 2) {
            v4 = sub_140a251c0(((struct s_14013b5a0_40 *)(*(uint64_u *)a1->f0x8_64)), a2, a3);
            v5 = sub_140a251c0(((struct s_14013b5a0_40 *)(*(uint64_u *)(a1->f0x8_64 + 8))), a2, a3);
            return a1->f0x18_8 != ((uint8_t)v5 ^ (uint8_t)v4);
        }
    } else if (a1->f0x10_16 != 0) {
        v6 = 0;
        v3 = 0;
        for (;;) {
            v3 = v3 | (uint8_t)sub_140a251c0(((struct s_14013b5a0_40 *)(*(uint64_u *)(a1->f0x8_64 + (v6 << 3)))), a2, a3);
            v6 = v6 + 1;
            if (v6 >= a1->f0x10_16) {
                return a1->f0x18_8 != v3;
            }
        }
    }
    return a1->f0x18_8 != 0;
}

int32_t sub_140a251c0(struct s_140a251d0_0 *a1, void *a2, uint32_t a3)
{
    return sub_140a251d0(a1, a2, a3);
}

int32_t sub_140a251d0(struct s_140a251d0_0 *a1, void *a2, uint32_t a3)
{
    struct s_140a251d0_34 *v1;
    uint64_t v2, v17, v19, v20, v21;
    struct s_140a251d0_35 *v3;
    int32_t v4, v8, v9, v11, v13, v15, v18, v22;
    int32_t v5;
    void *v6;
    struct s_1407ccb90_0 *v7;
    uint128_t v10, v14;
    uint8_t v12;
    struct s_140b60250_0 *v16;
    float v23;
    uint64_t local_50;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140a251d0_34 *)(*(ptr_u *)a2));
    if ((uint8_t)sub_140a25480(v1->f0x8c0_32, a1->f0x14_32) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_140a251d0_35 *)sub_140a254a0(((struct s_140a254d0_0 *)(v1)), (uint8_t)a3);
    v4 = *(uint32_u *)(*(uint64_u *)a2 + 2216);
    v5 = a1->f0x0_32;
    if (__builtin_expect(!!(((v4 != 0) & (v4 == (uint32_t)v5)) != 0), 1)) {
        v2 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (__builtin_expect(!!(v3 == NULL || v5 == 0), 0)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v6 = ((char *)((void *)v3)) + ((int64_t)v5 << 2);
    sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_50, *(uint16_u *)(((char *)(v6)) + 0x2a50), *(uint8_t *)(((char *)(v6)) + 0x2a52));
    v7 = (struct s_1407ccb90_0 *)local_50;
    if ((uint8_t)sub_1407ccb90(v7) == 0) {
        v8 = *(uint32_u *)&g_14a9b3f50;
        v9 = a1->f0x4_32;
        if ((uint8_t)sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(v7))), 0, v9, 0.5f, v8, 1) == 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v11 = a1->f0xc_32;
    v10 = a1->f0x8_32;
    v12 = v_fcmp_une32x4(v10, 0) | v_fcmp_une32x4((uint128_t)v11, 0);
    if (a1->f0x10_32 == 0) {
        if ((v12 & 1) == 0) {
            v2 = 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v13 = *(uint32_u *)&g_14a9b3f50;
        ((uint64_t (*)(FD_ANYARGS))sub_144db8640)(sub_14501bc50(v7), 0, v13,   &v14);
        v2 = (uint32_t)(v_fcmp_ole32x4(v10, v14) & v_fcmp_ole32x4(v14, (uint128_t)v11));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v15 = *(uint32_u *)&g_14a9b3f50;
    v16 = (struct s_140b60250_0 *)sub_14501bc50(v7);
    if ((v12 & 1) == 0) {
        v17 = sub_140b5ff20(v16, 0, 1500, 0.5f, v15, 1);
        v18 = *(uint32_u *)&g_14a9b3f50;
        v19 = sub_140b5ff20(((struct s_1404b7df0_0 *)(sub_14501bc50(v7))), 0, 3000, 0.5f, v18, 1);
        v20 = (uint32_t)v17;
    } else {
        v21 = sub_140b60250(v16, 0, 1500, v10, v11, v15, 1);
        v22 = *(uint32_u *)&g_14a9b3f50;
        v19 = sub_140b60250(((struct s_1404b7df0_0 *)(sub_14501bc50(v7))), 0, 3000, v10, v11, v22, 1);
        v20 = (uint32_t)v21;
    }
    v23 = (float)(int64_t)(uint64_t)(uint32_t)v20;
    if ((float)(int64_t)(uint64_t)(uint32_t)v19 >= v23 * 1.6f) {
        if (v23 >= 1500.0f / (float)(int64_t)(uint64_t)a1->f0x10_32) {
            v2 = (v20 & 0xffffffffffffff00) | 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_140a25480(uint32_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(((uint8_t)((a2 >> 20) & 1) | (a2 == 0)) == 0), 0)) {
        return (a1 & a2) != 0;
    }
    return 0;
}

uint64_t sub_140a254a0(struct s_140a254d0_0 *a1, uint8_t a2)
{
    struct s_1450718c0_0 *v1;

    v1 = (struct s_1450718c0_0 *)sub_140a254d0(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1450718b0(v1, 1);
}

void *sub_140a254d0(struct s_140a254d0_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a2 != 0), 0)) {
        return sub_140a22d50(a1->f0x6e0_32);
    }
    return (void *)a1->f0x890_64;
}

int32_t sub_140a254f0(struct s_140a254f0_0 *a1, struct s_140a254f0_1 *a2, uint32_t a3)
{
    uint64_t rbp;
    struct s_140a254f0_32 *v1;
    bool v2;
    uint64_t v3, v6, v10;
    struct s_140a254f0_33 *v4;
    uint8_t v5;
    struct s_140a254f0_34 *v7;
    uint16_t v8, v14;
    uint32_t v9, v11, v13, v15, v17;
    struct s_140a256f0_0 *v12;
    struct s_140a256f0_0 *v16;

    v1 = (struct s_140a254f0_32 *)a2->f0x0_64;
    v2 = (uint8_t)a3 == 0;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = sub_144de7c70(v1->f0x6e0_32);
    } else {
        v3 = v1->f0x890_64;
    }
    if (__builtin_expect(!!(v3 == 0), 0)) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((a1->f0x38_8 & 2) != 0), 0)) {
            return rbp;
        }
    }
    v4 = (struct s_140a254f0_33 *)a2->f0xf0_64;
    v5 = 1;
    if (v4 != NULL) {
        if (v2) {
            v6 = v1->f0x890_64;
        } else {
            v6 = sub_144de7c70(v1->f0x6e0_32);
        }
        if (v4->f0x160_64 != v6) {
            if (v4->f0x2d8_64 != v6) {
                v4 = NULL;
                goto L_b11;
            }
            v4 = ((struct s_140a22620_33 *)(((char *)((void *)v4)) + 376));
        }
        v7 = (struct s_140a254f0_34 *)sub_140a256c0(v4->f0x1_8, ((void *)(v4->f0x8_64)), a1->f0x10_32);
        if (v7 != NULL && (a1->f0x38_8 & 4) == 0) {
            rbp = (rbp & 0xffffffffffffff00) | v7->f0x4_8;
            return rbp;
        }
        v5 = 0;
    }
L_b11:
    v8 = a1->f0x30_16;
    v9 = a1->f0x38_32 & 1;
    if (v8 != 0) {
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v10 = v8;
            v11 = 0;
            for (;;) {
                v12 = (struct s_140a256f0_0 *)sub_140300cf0(((void *)(a1->f0x18_64)), (uint16_t)v10, v11);
                if (v12 != NULL) {
                    if (__builtin_expect(!!((uint8_t)sub_140a256f0(v12, a2, a3, (uint8_t)((a1->f0x38_32 & 4) >> 2)) != 0), 1)) {
                        rbp = (v10 & 0xffffffffffffff00) | 1;
                        goto L_b19;
                    }
                    v10 = a1->f0x30_16;
                }
                v13 = v11 + 1;
                if (v13 >= (uint16_t)v10) break;
                v11 = v13;
            }
        } else {
            v14 = v8;
            v15 = 0;
            do {
                v16 = (struct s_140a256f0_0 *)sub_140300cf0(((void *)(a1->f0x18_64)), v14, v15);
                if (v16 == NULL) goto continue_b16;
                if ((uint8_t)sub_140a256f0(v16, a2, a3, (uint8_t)((a1->f0x38_32 & 4) >> 2)) == 0) {
                    rbp = 0;
                    goto L_b18;
                }
                v14 = a1->f0x30_16;
            continue_b16:
                v17 = v15 + 1;
                v15 = v17;
            } while (v15 < v14);
        }
    }
    rbp = ((uint64_t)v9 & 0xffffffffffffff00) | ((uint8_t)v9 ^ 1);
    if (v9 == 0) {
    L_b18:
        if ((a1->f0x38_8 & 8) != 0) {
            rbp = (rbp & 0xffffffffffffff00) | ((uint8_t)rbp ^ 1);
        }
    }
L_b19:
    if (v5 != 0) {
        return rbp;
    }
    *(uint8_t *)(((char *)(sub_140a25910(v4, a1->f0x10_32))) + 4) = rbp;
    return rbp;
}

void *sub_140a256c0(uint8_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return NULL;
    }
    v1 = 0;
    for (;;) {
        v2 = ((char *)(a2)) + (v1 << 3);
        if (*(uint32_u *)v2 == a3) break;
        v1 = v1 + 1;
        if (a1 == v1) {
            v2 = NULL;
            break;
        }
    }
    return v2;
}

uint64_t sub_140a256f0(struct s_140a256f0_0 *a1, struct s_140a256f0_1 *a2, uint32_t a3, uint8_t a4)
{
    struct s_140a256f0_32 *v1;
    struct s_140a256f0_35 *v2;
    struct s_140a256f0_33 *v3;
    uint64_t v4, v7;
    uint32_t v5;
    struct s_140a256f0_34 *v6;

    v1 = (struct s_140a256f0_32 *)a2->f0xf0_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (struct s_140a256f0_33 *)a2->f0x0_64;
        if (__builtin_expect(!!((uint8_t)a3 == 0), 0)) {
            v4 = v3->f0x890_64;
        } else {
            v4 = sub_144de7c70(v3->f0x6e0_32);
        }
        if (v1->f0x160_64 != v4) {
            if (v1->f0x2d8_64 != v4) {
                v2 = NULL;
                goto L_b8;
            }
            v1 = ((struct s_140a22620_33 *)(((char *)((void *)v1)) + 376));
        }
        v5 = a1->f0x10_32;
        v6 = (struct s_140a256f0_34 *)sub_140a257d0(v1->f0x11_8, ((void *)(v1->f0x18_64)), v5);
        if (((v6 == NULL) | a4) == 0) {
            return ((uint64_t)v6 & 0xffffffffffffff00) | ((v6->f0x38_8 & 2) >> 1);
        }
        v2 = (struct s_140a256f0_35 *)sub_140a257f0(v1, v5);
    }
L_b8:
    v7 = VCALL(a1, 4)(a1, a2, a3, v2);
    if (v2 == NULL) {
        return v7;
    }
    v2->f0x38_8 = (v2->f0x38_8 & 0xfd) | ((uint8_t)v7 << 1);
    return v7;
}

void *sub_140a257d0(uint8_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 == 0) {
        return NULL;
    }
    v1 = a1;
    for (;;) {
        if (*(uint32_u *)a2 == a3) break;
        if (v1 == 1) {
            a2 = NULL;
            break;
        }
        a2 = ((char *)(a2)) + 64;
        v1 = v1 - 1;
    }
    return a2;
}

void *sub_140a257f0(struct s_140a257f0_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    uint8_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x11_8;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    v3 = (void *)a1->f0x18_64;
    v4 = (void *)sub_140a257d0(v1, v3, a2);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        if (v1 == a1->f0x10_8) {
            sub_140a25a10(((struct s_140a25a10_0 *)(((char *)((void *)a1)) + 16)), (uint8_t)((uint8_t)(v1 > 1 ? (uint32_t)(v1 >> 1) : 1) + v1));
            v2 = (rbx & 0xffffffffffffff00) | a1->f0x11_8;
            v3 = (void *)a1->f0x18_64;
        }
        a1->f0x11_8 = v2 + 1;
        v4 = ((char *)(v3)) + ((uint32_t)(uint8_t)v2 << 6);
        if (v3 != NULL) {
            sub_140a25880(((struct s_140a25880_0 *)(v4)));
        }
        *(uint32_u *)v4 = a2;
    }
    return v4;
}

struct s_140a25880_0 *sub_140a25880(struct s_140a25880_0 *a1)
{
    a1->f0x30_64 = 0;
    sub_140a258a0(a1);
    return a1;
}

void sub_140a258a0(struct s_140a258a0_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    a1->f0x0_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(a1->f0x30_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x30_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 48);
        }
        a1->f0x30_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0x38_8 = a1->f0x38_8 & 0xf8;
    return;
}

void *sub_140a25910(struct s_140a25910_0 *a1, uint32_t a2)
{
    uint64_t r14;
    uint8_t v1, v5, v6;
    uint64_t v2, v8, v9;
    void *v3, *v4, *v7, *v10;

    v1 = a1->f0x1_8;
    v2 = (r14 & 0xffffffffffffff00) | v1;
    v3 = (void *)a1->f0x8_64;
    v4 = (void *)sub_140a256c0(v1, v3, a2);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        if (v1 == a1->f0x0_8) {
            v5 = (uint8_t)(v1 > 1 ? (uint32_t)(v1 >> 1) : 1) + v1;
            v3 = (void *)sub_144d9c140(4, (uint32_t)v5 << 3);
            v6 = a1->f0x1_8;
            v7 = (void *)a1->f0x8_64;
            if (__builtin_expect(!!(v6 != 0), 0)) {
                v8 = (uint32_t)v6 << 3;
                v9 = 0;
                do {
                    v10 = ((char *)(v3)) + v9;
                    if (v10 != NULL) {
                        *(uint64_u *)v10 = *(uint64_u *)(((char *)(v7)) + v9);
                    }
                    v9 = v9 + 8;
                } while (v8 != v9);
                v7 = (void *)a1->f0x8_64;
            }
            if (v7 != NULL) {
                sub_144d9c130(((uint64_t)(v7)));
            }
            a1->f0x8_64 = (uint64_t)v3;
            a1->f0x0_8 = v5;
            v2 = (r14 & 0xffffffffffffff00) | a1->f0x1_8;
        }
        a1->f0x1_8 = v2 + 1;
        v4 = ((char *)(v3)) + ((uint64_t)(uint8_t)v2 << 3);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_140a259f0(((struct s_14012e600_0 *)(v4)));
        }
        *(uint32_u *)v4 = a2;
    }
    return v4;
}

struct s_14012e600_0 *sub_140a259f0(struct s_14012e600_0 *a1)
{
    sub_14012e600(a1);
    return a1;
}

void sub_140a25a10(struct s_140a25a10_0 *a1, uint8_t a2)
{
    uint64_t v1, v4, v6, v13, v14;
    uint8_t v2;
    void *v3, *v7, *v8, *v11;
    struct s_140a25a10_32 *v5;
    v256_t v9;
    struct s_1450caf90_0 *v10;
    struct s_1450cb0e0_0 *v12;

    v1 = sub_144d9c140(16, (uint32_t)a2 << 6);
    v2 = a1->f0x1_8;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint32_t)v2 << 6;
        v5 = (struct s_140a25a10_32 *)(v1 + 48);
        v6 = 48;
        for (;;) {
            v7 = ((char *)((void *)v5)) - 48;
            if ((uint64_t)v5 == 48) goto continue_b8;
            v8 = ((char *)(v3)) + v6;
            v9 = *(v256_u *)(((char *)(v8)) - 48);
            *(v256_u *)(((char *)((void *)v5)) - 32) = *(v256_u *)(((char *)(v8)) - 32);
            *(v256_u *)v7 = v9;
            v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v8));
            v5->f0x0_64 = (uint64_t)v10;
            if (v10 != NULL) {
                sub_1450caf90(v10, v5);
            }
            v5->f0x8_8 = *(uint8_t *)(((char *)(v8)) + 8);
        continue_b8:
            if (v6 - v4 != -16) {
                v5 = ((struct s_140a25a10_32 *)(((char *)((void *)v5)) + 64));
                v6 = v6 + 64;
            } else {
                break;
            }
        }
        v11 = ((char *)(v3)) + 48;
        for (;;) {
            v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)v11));
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                sub_1450cb0e0(v12, v11);
            }
            *(uint64_u *)v11 = 0;
            v11 = ((char *)(v11)) + 64;
            v13 = v4 - 64;
            if (v4 == 64) break;
            v4 = v13;
        }
    }
    v14 = a1->f0x8_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_8 = a2;
    return;
}

int32_t class_146509950::vf4(struct s_140a25b10_1 *a2, uint64_t a3, uint64_t a4)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v36, v37,
        v38, v39, v46;
    uint64_t v5, v22, v30, v32, v45, v50, v51, v52;
    uint32_t v14, v21, v29, v41, v43, v48;
    v256_t v23, v24, v25, v26, v27, v28;
    uint16_t v31;
    struct s_140a25b10_35 *v33, *v35;
    void *v34, *v40;
    struct s_140a25b10_34 *v42;
    struct s_140ea44c0_2 *v44;
    uint8_t v47;
    struct s_140ea44c0_3 *v49;
    uint128_t local_3298;
    uint8_t local_3288[32];
    uint8_t local_3268[24];
    uint8_t local_324c[20];
    uint128_t local_3238;
    uint128_t local_3228;
    uint128_t local_3218;
    uint128_t local_3208;
    uint128_t local_31f8;
    uint128_t local_31e8;
    uint128_t local_31d8;
    uint128_t local_31c8;
    uint128_t local_31b8;
    uint8_t local_31a8[40];
    uint8_t local_3180[1133];
    uint8_t local_2d08[400];
    uint8_t local_2b78[572];
    uint8_t local_2938[37];
    uint8_t local_2908[2032];
    uint8_t local_2108[40];
    uint8_t local_20e0[1224];

    __chkstk();
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1);
    v3 = v_fround_rtz32x4(v_fmul32x4(0, v2));
    v4 = v_fmul32x4(v3, u128(0xc2000000c2000000, 0xc2000000c2000000));
    v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
    v6 = v_shuffle32x4(v4, ((uint128_t)v5 << 64) | v5, 0, 1, -1, 4);
    local_3298 = v6;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf5)(this, v6, v4, a3, &local_3298)   == 0) {
        return 0;
    }
    v7 = local_3298;
    *(uint64_u *)&local_3268[16] = a4;
    *(uint128_t *)local_3268 = 0;
    local_31b8 = v7;
    if ((uint8_t)((struct class_146509900 *)(this))->sub_140a272b0(a2, (uint32_t)a3, &local_31b8, ((uint64_t)(local_3268))) == 0) {
        return 0;
    }
    v8 = local_3298;
    v9 = v_fadd32x4(v8, *(uint128_u *)local_3268);
    *(uint128_t *)&local_324c[4] = v8;
    v10 = v_shuffle32x4(v9, *(uint128_u *)&local_324c[4], 0, 1, 2, 7);
    v11 = v_fround_rtz32x4(v_fmul32x4(v10, v2));
    v12 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
    v13 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v11, u128(0xc2000000c2000000, 0xc2000000c2000000), v10), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v10), 0, 1, 2, 7);
    *(uint128_t *)local_3288 = v13;
    v14 = this->f0x50_32;
    local_3208 = v13;
    sub_140a267c0(v14, &local_3298, local_3268, &local_3208);
    local_31c8 = *(uint128_t *)local_3268;
    if (__builtin_expect(!!((uint8_t)sub_140a266c0(this->f0x38_32, v14, &local_3298, local_3288, ((uint64_t)(&local_31c8))) == 0), 0)) {
        return ((uint64_t)v14 & 0xffffffffffffff00) | ((uint8_t)v14 >> 7);
    }
    local_3218 = *(uint128_t *)(((char *)((void *)this)) + 32);
    sub_140a26760(((struct s_1400044d0_16 *)(&local_3218)), &local_3298, local_3288);
    v15 = *(uint128_t *)local_3268;
    if ((v14 >> 16) & 1) {
        *(uint128_t *)local_3288 = local_3298;
        v16 = *(uint128_t *)local_3288;
        local_3298 = v16;
        v15 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)local_3268 = v15;
    }
    *(ptr_u *)local_2938 = local_2908;
    *(uint128_u *)&local_2938[8] = 0;
    *(uint64_u *)&local_2938[24] = 0x20ffffffff;
    *(uint32_u *)&local_2938[32] = 0;
    *(uint8_t *)&local_2938[36] = 0;
    v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    *(v256_u *)&local_2908[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_2908 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[32] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[40] = 0xffff;
    *(v256_u *)&local_2908[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[96] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[104] = 0xffff;
    *(v256_u *)&local_2908[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[160] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[168] = 0xffff;
    *(v256_u *)&local_2908[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[224] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[232] = 0xffff;
    *(v256_u *)&local_2908[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[288] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[296] = 0xffff;
    *(v256_u *)&local_2908[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[352] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[360] = 0xffff;
    *(v256_u *)&local_2908[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[416] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[424] = 0xffff;
    *(v256_u *)&local_2908[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[480] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[488] = 0xffff;
    *(v256_u *)&local_2908[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[544] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[552] = 0xffff;
    *(v256_u *)&local_2908[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[608] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[616] = 0xffff;
    *(v256_u *)&local_2908[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[672] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[680] = 0xffff;
    *(v256_u *)&local_2908[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[736] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[744] = 0xffff;
    *(v256_u *)&local_2908[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[800] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[808] = 0xffff;
    *(v256_u *)&local_2908[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[864] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[872] = 0xffff;
    *(v256_u *)&local_2908[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[928] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[936] = 0xffff;
    *(v256_u *)&local_2908[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[992] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1000] = 0xffff;
    *(v256_u *)&local_2908[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1064] = 0xffff;
    *(v256_u *)&local_2908[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1128] = 0xffff;
    *(v256_u *)&local_2908[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1192] = 0xffff;
    *(v256_u *)&local_2908[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1256] = 0xffff;
    *(v256_u *)&local_2908[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1320] = 0xffff;
    *(v256_u *)&local_2908[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1384] = 0xffff;
    *(v256_u *)&local_2908[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1448] = 0xffff;
    *(v256_u *)&local_2908[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1512] = 0xffff;
    *(v256_u *)&local_2908[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1576] = 0xffff;
    *(v256_u *)&local_2908[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1640] = 0xffff;
    *(v256_u *)&local_2908[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1704] = 0xffff;
    *(v256_u *)&local_2908[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1768] = 0xffff;
    *(v256_u *)&local_2908[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1832] = 0xffff;
    *(v256_u *)&local_2908[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1896] = 0xffff;
    *(v256_u *)&local_2908[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1960] = 0xffff;
    *(v256_u *)&local_2908[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[2024] = 0xffff;
    *(uint32_u *)&local_2d08[368] = 0;
    *(uint128_u *)&local_2d08[376] = 0;
    *(ptr_u *)&local_2d08[392] = local_2b78;
    *(uint32_u *)&local_2d08[384] = 6;
    *(uint64_u *)&local_2b78[48] = 128;
    *(uint32_u *)&local_2b78[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_2108)));
    if (*(uint8_t *)(*(uint64_u *)local_2108 + 30) != 3) {
        memcpy(local_31a8, local_2108, 1264);
    } else {
        v21 = *(uint32_u *)&local_2108[36];
        *(v256_u *)local_31a8 = *(v256_u *)local_2108;
        *(uint64_u *)&local_31a8[32] = 256;
        if (v21 != 0) {
            v22 = (uint64_t)v21 << 2;
            if (v21 >= 257) {
                *(uint32_u *)&local_31a8[32] = v21;
            }
            memcpy(local_3180, local_20e0, v22);
            *(uint32_u *)&local_31a8[36] = v21;
        }
        v23 = *(v256_u *)&local_20e0[1024];
        v24 = *(v256_u *)&local_20e0[1101];
        v25 = *(v256_u *)&local_20e0[1088];
        *(v256_u *)&local_3180[1056] = *(v256_u *)&local_20e0[1056];
        v26 = *(v256_u *)&local_20e0[1144];
        *(v256_u *)&local_3180[1101] = v24;
        *(v256_u *)&local_3180[1088] = v25;
        *(v256_u *)&local_3180[1024] = v23;
        v27 = *(v256_u *)&local_20e0[1176];
        *(v256_u *)local_2d08 = v26;
        v28 = *(v256_u *)&local_20e0[1192];
        *(v256_u *)&local_2d08[32] = v27;
        *(v256_u *)&local_2d08[48] = v28;
    }
    v29 = *(uint32_u *)&local_2938[32];
    *(ptr_u *)local_31a8 = local_2d08;
    *(ptr_u *)&local_2d08[376] = local_2938;
    if (v29 == 3) {
        sub_144e710b0(((struct s_1400cb5a0_34 *)(local_2938)));
    }
    v30 = *(uint64_u *)local_2938;
    if (__builtin_expect(!!(v30 == 0), 0)) {
        sub_144ec6720();
        v31 = *(uint16_u *)&local_2938[28];
        v32 = (uint32_t)v31 << 6;
        v33 = (struct s_140a25b10_35 *)sub_144f97130(v32);
        if (__builtin_expect(!!(v31 != 0 && v33 != NULL), 1)) {
            v34 = ((char *)((void *)v33)) + v32;
            v35 = v33;
            do {
                *(v256_u *)(((char *)((void *)v35)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v35 = v256(0, 0, 0, 0);
                v35->f0x20_64 = 0xffffffff00000000;
                v35->f0x28_16 = 0xffff;
                v35 = ((struct s_1400dd220_37 *)(((char *)((void *)v35)) + 64));
            } while (v35 != v34);
        }
        *(ptr_u *)local_2938 = v33;
        sub_144ec6670();
        *(uint8_t *)&local_2938[36] = 1;
        v30 = *(uint64_u *)local_2938;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_31a8)), ((void *)(v30)), *(uint16_u *)&local_2938[28], 0);
    *(ptr_u *)(*(uint64_u *)local_31a8 + 16) = local_2938;
    v36 = *(uint128_t *)local_3288;
    v37 = local_3298;
    v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v40 = (void *)sub_144febb80(local_31a8);
    local_3238 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v38, v38, 1, 3), v36);
    local_3228 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v39, v39, 1, 3), v37);
    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v40, &local_3228, &local_3238, 0);
    *(uint64_u *)&local_3180[1104] = 0x800000;
    v41 = this->f0x50_32;
    *(uint64_u *)&local_3180[1096] = sub_140a266a0(v41);
    *(uint64_u *)&local_3180[1112] = sub_140a26680(v41);
    v42 = (struct s_140a25b10_34 *)a2->f0x0_64;
    if (__builtin_expect(!!((uint8_t)a3 == 0), 0)) {
        v43 = v42->f0x6e0_32;
        *(uint64_u *)&local_3288[24] = v42->f0x890_64;
        v44 = (struct s_140ea44c0_2 *)sub_144de7c70(v43);
    } else {
        v45 = sub_144de7c70(v42->f0x6e0_32);
        *(uint64_u *)&local_3288[24] = v45;
        v44 = (struct s_140ea44c0_2 *)v42->f0x890_64;
    }
    sub_140a26840(v41, ((struct s_140003730_35 *)(this->f0x58_64)), local_324c, a2, (uint8_t)a3);
    v46 = local_3298;
    v47 = this->f0x54_8;
    local_31d8 = *(uint128_t *)local_3288;
    v48 = this->f0x50_32;
    local_31e8 = v46;
    v49 = (struct s_140ea44c0_3 *)sub_144fde790(a2->f0x170_32, (__clobbered_rdx & 0xffffffffffffff00) | a2->f0x17c_8);
    ((struct class_1465098e0 *)((struct class_1465098e0 *)local_2108))->ctor(((struct s_1400016d0_33 *)(*(uint64_u *)&local_3288[24])), v44, v49, ((uint64_t)(&local_31e8)), ((uint64_t)(&local_31d8)), (uint8_t)((v48 & 0x40) >> 6), (uint8_t)((v48 & 4) >> 2), (uint8_t)((v48 & 8) >> 3), (uint8_t)((v48 & 0x10) >> 4), (uint8_t)((uint32_t)(uint16_t)v48 >> 15), (v48 & 0x10400000) != 0, (uint8_t)((v48 >> 29) & 1), (v47 & 1) == 0, *(uint32_u *)local_324c);
    sub_140ea4730(((struct s_140ea4730_0 *)(local_2108)), ((struct s_140095710_0 *)(local_31a8)), (uint8_t)((this->f0x50_32 >> 25) & 1), 0);
    ((struct class_1465098e0 *)((struct class_1465098e0 *)local_2108))->vf2(((struct s_140095710_0 *)(local_31a8)));
    v50 = *(uint64_u *)&local_3268[16];
    local_31f8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v15);
    v51 = sub_140a26e70(((struct class_146509900 *)(this)), ((struct s_140095710_0 *)(local_31a8)), ((uint64_t)(&local_31f8)), v50, ((uint64_t)(a2)));
    *(uint64_u *)&local_2b78[48] = 128;
    *(uint32_u *)&local_2d08[388] = 0;
    v52 = *(uint64_u *)&local_2d08[392];
    if (__builtin_expect(!!((uint64_t)local_2b78 != v52 && v52 != 0), 1)) {
        sub_144d9c130(v52);
    }
    *(uint32_u *)&local_2d08[384] = 6;
    *(uint64_u *)&local_2d08[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_31a8)));
    sub_144e510e0(((struct class_1463708a0 *)(local_2938)));
    return v51;
}

uint64_t sub_140a26680(uint32_t a1)
{
    return (a1 >> 29) & 1 ? (uint64_t)0x80010000 : 0x80050000;
}

uint64_t sub_140a266a0(uint32_t a1)
{
    return ((a1 >> 12) & 1 ? (uint64_t)0x4000000 : 0x4103a84) | ((a1 >> 11) & 0x40000);
}

int8_t sub_140a266c0(uint128_t a1, uint16_t a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t rax;
    uint64_t v1;
    uint128_t local_18;

    if (__builtin_expect(!!((a2 >> 11) & 1), 0)) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = *(uint128_t *)a5;
        v1 = sub_140a26ad0(a3, a4, &local_18, a1);
    }
    return v1;
}

struct class_1465098e0 *class_1465098e0::vf2(struct s_140095710_0 *a2)
{
    struct class_1465098e0 *v1;
    uint64_t local_28;
    uint64_t local_20;

    ((struct class_1465098c0 *)((struct class_1465098c0 *)this))->vf2(a2);
    local_20 = 0;
    v1 = (struct class_1465098e0 *)sub_140a26750(this, &local_20);
    local_28 = (uint64_t)this;
    sub_1451ae500(a2, &local_28);
    return (struct class_1465098e0 *)v1;
}

struct class_1465098e0 *sub_140a26750(struct class_1465098e0 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14012c1f0;
    return a1;
}

void sub_140a26760(struct s_140a26760_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;

    if (__builtin_expect(!!(f32_lessgreater(a1->f0x8_f32, 0.0f)), 0)) {
        v1 = *(uint128_t *)a1;
        v2 = *(uint128_t *)a2;
        v3 = v_fadd32x4(v2, v1);
        *(uint128_t *)a2 = v_shuffle32x4(v2, v_shuffle32x4(v3, v3, 2, 2, 6, 6), 0, 1, 6, 3);
        v4 = *(uint128_t *)a3;
        v5 = v_fadd32x4(v4, v1);
        *(uint128_t *)a3 = v_shuffle32x4(v4, v_shuffle32x4(v5, v5, 2, 2, 6, 6), 0, 1, 6, 3);
    }
    return;
}

void sub_140a267c0(uint32_t a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    if (__builtin_expect(!!((a1 >> 27) & 1), 0)) {
        v1 = *(uint128_u *)a4;
        *(uint128_t *)a2 = v_shuffle32x4(*(uint128_t *)a2, v_shuffle32x4(v1, v1, 2, 2, 2, 2), 0, 1, 6, 3);
        v2 = v_shuffle32x4(0, *(uint128_u *)a3, 4, 5, 2, 7);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        *(uint128_t *)a3 = v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    }
    return;
}

void sub_140a26840(uint32_t a1, struct s_140a26840_1 *a2, void *a3, struct s_140a26840_3 *a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t v2, v3;
    uint64_t v4;
    uint8_t local_48[16];
    uint8_t local_38[17];

    *(uint32_u *)a3 = 0;
    if (!((a1 >> 20) & 1)) {
        return;
    }
    if (a2 == NULL || a2->f0x18_32 != 9) {
        v1 = a5;
        *(uint8_t *)local_38 = 0;
        *(uint8_t *)&local_38[16] = 0;
        v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v3 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), 0));
        v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
        *(uint128_t *)local_48 = v_shuffle32x4(v_fmul32x4(v3, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v4 << 64) | v4, 0, 1, -1, 4);
        sub_140a24060(a4, ((uint8_t)a1 ^ v1) & 1, local_48, ((struct s_1400b1370_33 *)(a2)), ((uint64_t)(a3)), 0, ((uint64_t)(local_38)));
    } else {
        sub_140fc9ff0(((struct s_1406d3150_0 *)(a4->f0x0_64)), local_48, a4->f0x14_32);
        *(uint32_u *)a3 = *(uint32_u *)local_48;
    }
    return;
}

struct class_1465098e0 *class_1465098e0::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, struct s_14003d350_38 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint8_t a12, uint8_t a13, uint8_t a14, uint32_t a15)
{
    void *v1;
    uint8_t v2, v3, v4, v5, v6, v7, v8, v9, v11;
    uint32_t v10, v12;
    uint8_t local_a8[24];
    uint8_t local_88[8];
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a5;
    v2 = a8;
    v3 = a9;
    v4 = a7;
    v5 = a10;
    v6 = a11;
    v7 = a12;
    v8 = a13;
    v9 = a14;
    v10 = a15;
    local_58 = *(uint128_t *)a6;
    local_68 = *(uint128_t *)v1;
    ((struct class_1465098c0 *)((struct class_1465098c0 *)this))->ctor(((uint64_t)(a2)), a3, a4, ((uint64_t)(&local_68)), ((uint64_t)(&local_58)), v4, v2, v3, v5, v6, v7, v8, v9);
    this->vt = ((struct class_1465098e0_vtbl *)((void *)&g_1465098e0));
    this->f0x70_32 = v10;
    this->f0x78_64 = 1024;
    if (((a2 == NULL) | (v10 == 0)) != 0) {
        return this;
    }
    this->f0x60_8 = this->f0x60_8 | 0x40;
    v11 = a2->f0x30_8;
    if (v11 == 3) {
        sub_14016a100(((struct s_14016a100_0 *)(local_88)), a2, v10);
        if (*(uint32_u *)local_88 != 0) {
            v12 = this->f0x7c_32;
            this->f0x7c_32 = v12 + 1;
            *(uint64_u *)(((char *)((void *)this)) + ((uint64_t)v12 << 3) + 128) = *(uint64_u *)local_88;
        }
    } else if (v11 == 2) {
        sub_140edeae0(((struct class_146334668 *)(local_88)), a2);
        sub_140252ef0(((struct class_146334668 *)(local_88)), ((uint64_t)(local_a8)), this->f0x70_32);
        if (*(uint64_u *)&local_a8[8] != 0 && *(uint64_u *)&local_a8[16] != 0) {
            sub_142b7c550(local_a8, ((char *)((void *)this)) + 120);
        }
    }
    return this;
}

int8_t sub_140a26ad0(void *a1, void *a2, void *a3, float a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26;
    uint8_t v2;
    float v9;

    v1 = *(uint128_t *)a3;
    v2 = 1;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v1, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0) {
        v3 = *(uint128_t *)a2;
        v4 = *(uint128_t *)a1;
        v5 = v_shuffle32x4(v_fsub32x4(v4, v3), v_sub16x8(v4, v3), 0, 1, 2, 7);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = a4 + a4;
        v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v11 = (uint128_t)as_u32(v9 * v9);
        if (__builtin_expect(!!(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_shuffle32x4(v11, v11, 0, 0, 0, 0)) != 0), 0)) {
            v2 = 0;
        } else {
            v12 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = rsqrtps(v14);
            v16 = (uint128_t)as_u32(a4);
            v17 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v1), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15));
            v18 = v_shuffle32x4(v_fadd32x4(v17, v4), v4, 0, 1, 2, 7);
            v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v20 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19);
            v21 = v_fround_rtz32x4(v_fmul32x4(v20, v18));
            v22 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
            *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v18), 0, 1, 2, 7);
            v23 = *(uint128_t *)a2;
            v24 = v_shuffle32x4(v_fsub32x4(v23, v17), v23, 0, 1, 2, 7);
            v25 = v_fround_rtz32x4(v_fmul32x4(v24, v20));
            v26 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
            *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v24), 0, 1, 2, 7);
        }
    }
    return v2;
}

int32_t class_146509900::vf5(struct s_140a26c80_1 *a2, uint64_t a3, void *a4)
{
    uint32_t v1;
    struct s_143784d70_1 *v2;
    struct class_14655f2f0 *v3;
    uint64_t v4;
    void *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t v18, v20;
    struct s_140a24060_3 *v19;
    uint128_t local_108;
    uint8_t local_e8[32];
    uint8_t local_c8[17];
    uint8_t local_a8[16];
    uint8_t local_78[32];

    v1 = this->f0x50_32;
    if (__builtin_expect(!!(sub_140a26e50((uint8_t)v1, ((struct s_1406d3150_0 *)(a2->f0x0_64)), a3) == 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!((v1 >> 23) & 1), 1)) {
        v2 = (struct s_143784d70_1 *)a2->f0x120_64;
        if (v2 == NULL) {
            return 0;
        }
        if ((uint8_t)a3 == 0) {
            v3 = (struct class_14655f2f0 *)sub_143784d80(a2, ((struct s_14189ae60_1 *)(v2)));
        } else {
            v3 = (struct class_14655f2f0 *)sub_143784d70(a2, v2);
        }
        if (v3 == NULL) {
            v4 = v1;
        } else {
            v4 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            sub_141b94330(local_e8, v3, __noarg, 1);
            if ((a2->f0x180_8 & 2) != 0) {
                v5 = ((char *)((void *)a2)) + 304;
                sub_144fde390(((struct s_140380920_0 *)(v5)), local_78, 0);
                *(uint32_u *)&local_e8[8] = 0;
                v6 = *(uint128_t *)local_e8;
                sub_144fde390(((struct s_140380920_0 *)(v5)), local_a8, 0);
                v7 = *(uint128_t *)local_a8;
                v8 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
                v9 = v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7));
                v10 = v_fmuladd32x4(v9, v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v8, v_shuffle32x4(v6, v6, 2, 0, 5, 7)));
                v11 = v_fadd32x4(v10, v10);
                v12 = *(uint32_u *)&local_a8[12];
                v13 = *(uint128_t *)&local_78[16];
                *(uint128_t *)&local_e8[16] = v13;
                v14 = v_shuffle32x4(v_fadd32x4(v_fadd32x4(v13, v_fmuladd32x4(v11, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v6)), v_fmuladd32x4(v9, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v8))), *(uint128_u *)&local_e8[16], 0, 1, 2, 7);
                v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v16 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15), v14));
                v17 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
                *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v14), 0, 1, 2, 7);
                return v4;
            }
        }
    } else {
        v4 = v1;
    }
    *(uint8_t *)local_c8 = 0;
    v18 = (uint8_t)a3 ^ this->f0x50_8;
    *(uint8_t *)&local_c8[16] = 0;
    v19 = (struct s_140a24060_3 *)this->f0x58_64;
    local_108 = 0;
    v20 = v18 & 1;
    sub_140a24060(a2, v20, a4, v19, __unset(stack_28), __unset(stack_30), ((uint64_t)(local_c8)));
    return (v4 & 0xffffffffffffff00) | 1;
}

void *sub_140a26e50(uint8_t a1, struct s_140a26e50_1 *a2, uint8_t a3)
{
    if (__builtin_expect(!!(((a1 ^ a3) & 1) == 0), 1)) {
        return (void *)a2->f0x890_64;
    }
    return ((void *)(sub_144de7c70(a2->f0x6e0_32)));
}

int32_t sub_140a26e70(struct class_146509900 *a1, struct s_140a26e70_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t rbx;
    struct s_140a26e70_32 *v1;
    void *v2, *v10, *v14, *v28, *v31, *v32, *v35, *v39;
    uint64_t v3, v5, v11, v15, v20, v24, v29, v40, v41;
    uint32_t v4, v16, v19, v27;
    struct s_140a26e70_35 *v6;
    int16_t v7;
    float v8, v9;
    struct class_14651c7e0 *v12;
    struct class_1466228f0 *v13;
    uint128_t v17, v18, v33, v36;
    struct s_140a26e70_36 *v21;
    struct s_140a26e70_37 *v22;
    struct s_140a26e70_38 *v23;
    uint8_t v25;
    struct s_140a26e70_39 *v26;
    struct class_146509900 *v30;
    struct class_146509900 *v34, *v37;
    struct s_140a26e70_41 *v38;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_140a26e70_32 *)a5;
    if ((a1->f0x53_8 & 2) != 0) {
        v2 = (void *)sub_1401a2310(*(uint32_u *)(*(uint64_u *)(v1->f0x0_64 + 2192) + 156));
        if (v2 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_1437869b0(v2, v1->f0x100_64) == 0), 1)) {
                return (rbx & 0xffffffffffffff00) | 1;
            }
        }
    }
    v3 = sub_1400d0610(a2, 0);
    v4 = a1->f0x50_32;
    if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
        v5 = v4;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 >> 7);
    }
    v6 = (struct s_140a26e70_35 *)a2->f0x618_64;
    v7 = v6->f0x1e_16;
    if (__builtin_expect(!!(!((v4 >> 12) & 1)), 1)) {
        if (v7 == 0) {
            v5 = v4;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 >> 7);
        }
        v8 = a1->f0x3c_f32;
        v9 = a1->f0x40_f32;
        local_e8 = a4;
        v10 = (void *)v6->f0x0_64;
        local_d0 = a3;
        local_f8 = (uint64_t)v6;
        v11 = v1->f0x0_64;
        v12 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        v13 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
        local_f0 = (uint64_t)a1;
        local_e0 = v11;
        v14 = ((char *)(v10)) + 60;
        v15 = 0;
        do {
            if ((v4 >> 17) & 1 && 0.0f >= *(float_u *)(((char *)(v14)) - 16)) goto continue_b30;
            v16 = *(uint32_u *)(((char *)(v14)) - 32);
            if ((uint16_t)v16 == v12->f0x328_64) goto continue_b30;
            if (((uint8_t)v4 & 0x20) != 0 && (v16 & 0x1000000) != 0) goto continue_b30;
            if (!((v4 >> 10) & 1)) {
                v17 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_d0, *(uint128_u *)(((char *)(v14)) - 12)), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > v8) goto continue_b30;
            }
            v19 = *(uint32_u *)(((char *)(v14)) - 28);
            v1 = (struct s_140a26e70_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
            v20 = v13->f0x28_64 + ((uint32_t)(uint16_t)v19 << 4);
            if (*(uint16_u *)(v20 + 8) != (uint16_t)(v19 >> 16)) {
                v21 = NULL;
                v22 = NULL;
            } else {
                v21 = ((struct s_140a26e70_36 *)(*(ptr_u *)v20));
                if (__builtin_expect(!!(v21 == NULL), 0)) {
                    v22 = NULL;
                } else if ((v21->f0x154_8 & 1) == 0) {
                    v1 = NULL;
                    v22 = NULL;
                } else {
                    v22 = (struct s_140a26e70_37 *)v21->f0x48_64;
                    v1 = NULL;
                }
            }
            if (__builtin_expect(!!((v4 >> 22) & 1), 0)) {
                if (v22 == NULL) goto continue_b30;
                v23 = (struct s_140a26e70_38 *)local_e0;
                local_d8 = (uint64_t)v22;
                v24 = sub_144de7c70(v23->f0x6e0_32);
                v22 = (struct s_140a26e70_37 *)local_d8;
                if ((uint64_t)v22 != v24) goto continue_b30;
            }
            if ((int8_t)v4 <= -1) {
                if (v22 == NULL || ((v22->f0x36_8 & 2) == 0 && (v22->f0x31_8 & 0x40) == 0)) {
                    v25 = v21->f0x155_8;
                    if (v25 > 15 || !(((uint32_t)0x80c0 >> ((uint32_t)v25 & 0x1f)) & 1)) goto L_140a270aa;
                }
                if (v9 > *(float_u *)v14) goto continue_b30;
            }
        L_140a270aa:
            v26 = (struct s_140a26e70_39 *)local_e8;
            if (v26 == NULL) {
                v5 = v4;
            } else {
                if (v22 != NULL) {
                    if (((uint8_t)(uint64_t)v1 | (v22->f0x30_8 != 4)) == 0 && (v27 = v21->f0x155_8, (((v27 & 0xfffffffe) != 2) & (v27 - 11 > 5)) == 0)) {
                        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v21, 25))(v21, 0, 0, 0x80c0)   != 0), 0)) {
                            v26->f0x38_8 = v26->f0x38_8 | 1;
                        }
                    }
                    if (((uint32_t)28 >> (v22->f0x30_32 & 0x1f)) & 1) {
                        sub_140792c10(((char *)((void *)v26)) + 48, ((struct s_1400016d0_33 *)(v22)));
                    }
                }
                v28 = (void *)local_f8;
                v29 = v15 << 6;
                v30 = (struct class_146509900 *)local_f0;
                *(uint128_t *)(((char *)((void *)v26)) + 16) = *(uint128_t *)(*(uint64_u *)v28 + v29);
                v26->f0x38_8 = v26->f0x38_8 | 4;
                if ((v30->f0x53_8 & 4) != 0) {
                    v31 = *(ptr_u *)(*(uint64_u *)a5 + 2192);
                    if (v31 == NULL) {
                        v32 = *(ptr_u *)local_f8;
                        v33 = *(uint128_t *)(((char *)(v32)) + v29 + 16);
                    } else {
                        local_c8 = *(uint128_t *)(((char *)(v31)) + 112);
                        sub_144dc3790(&local_c8, &local_98);
                        v33 = v_fsub32x4(local_98, *(uint128_u *)(*(uint64_u *)local_f8 + v29));
                    }
                    v34 = (struct class_146509900 *)local_f0;
                    *(uint128_t *)(((char *)((void *)v26)) + 32) = v33;
                    v5 = v34->f0x50_32;
                } else {
                    v35 = *(ptr_u *)v28;
                    v36 = *(uint128_t *)(((char *)(v35)) + v29 + 16);
                    v37 = (struct class_146509900 *)local_f0;
                    *(uint128_t *)(((char *)((void *)v26)) + 32) = v36;
                    v5 = v37->f0x50_32;
                }
            }
            v38 = (struct s_140a26e70_41 *)a5;
            if (__builtin_expect(!!((v5 >> 25) & 1), 0)) {
                if (v38->f0x100_32 != 0 && v38->f0x104_32 != 0) {
                    v39 = (void *)sub_1401a2310(*(uint32_u *)(*(uint64_u *)(v38->f0x0_64 + 2192) + 156));
                    if (v39 != NULL) {
                        v40 = v38->f0x100_64;
                        v41 = *(uint64_u *)local_f8 + (v15 << 6);
                        local_a8 = *(uint128_t *)(v41 + 16);
                        local_b8 = *(uint128_t *)v41;
                        if (__builtin_expect(!!((uint8_t)sub_1437869d0(v39, &local_b8, &local_a8, v40) == 0), 1)) {
                            return 0;
                        }
                        v5 = *(uint32_u *)(local_f0 + 80);
                    }
                }
            }
            if (v22 == NULL || ((uint32_t)v5 & 0x10000000) == 0) {
                return (v5 & 0xffffffffffffff00) | (uint8_t)((int8_t)v5 > -1);
            }
            if (__builtin_expect(!!((uint64_t)v22 != sub_144de7c70(*(uint32_u *)(v38->f0x0_64 + 1760))), 0)) {
                return (v5 & 0xffffffffffffff00) | (uint8_t)((int8_t)v5 > -1);
            }
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 >> 7);
        continue_b30:
            v15 = v15 + 1;
            v14 = ((char *)(v14)) + 64;
        } while (v7 != v15);
        v5 = v4;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 >> 7);
    }
    if (__builtin_expect(!!(v7 == 0), 1)) {
        v5 = v4;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 >> 7);
    }
    v5 = v4;
    return (v5 & 0xffffffffffffff00) | (uint8_t)((int8_t)v5 > -1);
}

int32_t class_146509900::sub_140a272b0(struct s_140a25b10_1 *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint32_t v1, v45, v46, v48;
    struct s_140a272b0_33 *v2;
    uint64_t v3;
    struct s_140a272b0_34 *v4;
    float v5, v31, v32, v39, v40, v41, v43, v47;
    uint128_t v6, v7, v8, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v33, v34, v35, v36, v37, v38, v42, v44, v50, v51;
    struct s_143784d70_1 *v12;
    struct class_14655f2f0 *v13;
    struct s_140a272b0_32 *v49;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[32];
    uint8_t local_b8[16];
    uint128_t local_a8;

    v1 = this->f0x50_32;
    v2 = (struct s_140a272b0_33 *)a5;
    v3 = (uint32_t)a3;
    v4 = (struct s_140a272b0_34 *)sub_140a26e50((uint8_t)v1, ((struct s_1406d3150_0 *)(a2->f0x0_64)), a3);
    v5 = this->f0x34_f32;
    v6 = (uint128_t)as_u32(v5 + -0.001f);
    v7 = (uint128_t)as_u32(v5 + 0.001f);
    v8 = v_fcmp_ole32x4(0, v_shuffle32x4(v7, v7, 0, 0, 0, 0));
    if (__builtin_expect(!!((~(v_fcmp_ole32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), 0) & v8) & v_eq32x4(v8, v8)) != 0), 0)) {
        if (((uint8_t)v1 & 2) != 0) {
            if (__builtin_expect(!!((a2->f0x180_8 & 2) == 0), 1)) {
                v9 = sub_141e249a0(a2, (uint32_t)a3, (uint8_t)((v1 >> 14) & 1), 0, 0, 0x3f000000);
                v10 = (uint128_t)as_u32(v5);
                goto L_b11;
            }
            sub_144fde390(((struct s_140380920_0 *)(((char *)((void *)a2)) + 304)), local_e8, 0);
            v11 = *(uint128_t *)&local_e8[16];
            if (__builtin_expect(!!((this->f0x53_8 & 1) != 0), 0)) {
                v12 = (struct s_143784d70_1 *)a2->f0x120_64;
                if (v12 == NULL) {
                    return 0;
                }
                if ((uint8_t)a3 == 0) {
                    v13 = (struct class_14655f2f0 *)sub_143784d80(a2, ((struct s_14189ae60_1 *)(v12)));
                } else {
                    v13 = (struct class_14655f2f0 *)sub_143784d70(a2, v12);
                }
                if (v13 != NULL) {
                    sub_141b94330(local_b8, v13, __noarg, 1);
                    *(uint32_u *)&local_b8[8] = 0;
                    v15 = *(uint128_t *)local_b8;
                    v14 = *(uint128_t *)local_e8;
                    v16 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
                    v17 = v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7));
                    v18 = v_fmuladd32x4(v17, v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v16, v_shuffle32x4(v15, v15, 2, 0, 5, 7)));
                    v19 = v_fadd32x4(v18, v18);
                    v20 = *(uint32_u *)&local_e8[12];
                    local_f8 = v11;
                    v21 = v_shuffle32x4(v_fadd32x4(v_fadd32x4(v11, v_fmuladd32x4(v19, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v15)), v_fmuladd32x4(v17, v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v16))), local_f8, 0, 1, 2, 7);
                    v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v23 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22), v21));
                    v24 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
                    v11 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v21), 0, 1, 2, 7);
                }
            }
            v25 = *(uint128_t *)a4;
            local_108 = v_sub16x8(v11, v25);
            v26 = v_shuffle32x4(v_fsub32x4(v11, v25), local_108, 0, 1, 2, 7);
            v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v28 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v27, v27, 1, 3), v26);
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
            v32 = as_f32(rsqrtss(as_u32(v31)));
            v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v31), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v32 * v32 * v31, -0.5f, 0.5f), v32, v32) * v31), 0, 32);
            v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v34 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v33, v33, 1, 3), v25);
            v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v36 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v35, v35, 1, 3), v11);
            v37 = sub_145334cc0(v36, v_shuffle32x4(v36, v36, 1, 1, 3, 3), v34, v_shuffle32x4(v34, v34, 1, 1, 3, 3));
            v38 = (uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v37));
        } else {
            if (v4->f0x30_8 != 3) {
                v39 = as_f32((uint32_t)as_u128(atan2f(v4->f0x44_32, v4->f0x54_32)));
            } else {
                v39 = as_f32((uint32_t)sub_140440d80(v4));
            }
            v40 = f32_fma(this->f0x30_f32, -0.017453292f, v39);
            v38 = (uint32_t)-(int32_t)(0.0f <= v40);
            v37 = (uint128_t)as_u32(v40);
            v10 = (uint128_t)as_u32(v5);
        }
        v41 = as_f32((uint32_t)v_select32x4(v38, 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v42 = fmodf(v41 + as_f32((uint32_t)v37), 6.2831855f);
        v43 = as_f32((uint32_t)v42) - v41;
        v44 = v_select32x4(insert128(v42, (uint32_t)-(int32_t)(v43 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v42, as_u32(v43), 0, 32));
        v9 = v_select32x4(insert128(v37, (uint32_t)-(int32_t)(as_f32((uint32_t)v37) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v37)), v37, v44), v44);
    L_b11:
        v2->f0x0_32 = (uint32_t)as_u128(sinf(v9)) ^ 0x80000000;
        v2->f0x4_32 = (uint32_t)as_u128(cosf(v9));
        v45 = this->f0x50_32;
        if ((v45 >> 9) & 1) {
            v2->f0x8_32 = (uint32_t)sub_1437866f0(this, ((struct s_1406d3150_0 *)(a2->f0x0_64)), (uint8_t)a3);
            v46 = this->f0x50_32;
        } else {
            v46 = v45;
        }
        if (__builtin_expect(!!((v46 >> 21) & 1), 1)) {
            v47 = as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < 0.0f), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) == 0.0f), 0, 32), u128(0x8000000080000000, 0x8000000080000000), u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)))) + as_f32((uint32_t)v10);
        } else {
            v47 = as_f32((uint32_t)v10);
        }
        v48 = (v3 & 0xffffffffffffff00) | 1;
        *(uint128_t *)v2 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v47), (uint128_t)as_u32(v47), 0, 0, 0, 0), *(uint128_u *)v2);
        if ((this->f0x51_8 & 1) != 0) {
            v49 = (struct s_140a272b0_32 *)a2->f0x0_64;
            sub_1437868d0(local_e8, v49->f0x6e0_32, ((struct s_1400016d0_33 *)(v49->f0x890_64)));
            v50 = *(uint128_t *)(((char *)((void *)v4)) + 64);
            v51 = *(uint128_t *)local_e8;
            v2->f0x8_32 = (uint32_t)(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7)), v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v51, v51, 1, 2, 4, 7), v_shuffle32x4(v50, v50, 2, 0, 5, 7))) >> 64);
        }
    } else {
        local_a8 = *(uint128_t *)a4;
        v48 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf7)(this, a2, v3, &local_a8, v2);
    }
    return v48;
}

uint64_t class_146509900::vf7(uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t v2, v3, v5, v6;
    void *v4;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    v1 = this->vt->vf6(this, a2, a3, &local_18, &local_28);
    if ((uint8_t)v1 != 0) {
        v2 = *(uint128_t *)a4;
        v3 = local_28;
        v4 = (void *)a5;
        local_38 = v_sub16x8(v3, v2);
        v5 = v_shuffle32x4(v_fsub32x4(v3, v2), local_38, 0, 1, 2, 7);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)v4 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    }
    return v1;
}

int8_t class_146509900::vf6(struct s_140a27810_1 *a2, uint8_t a3, void *a4, uint64_t a5)
{
    int32_t v1;
    uint64_t v2, v10;
    void *v3;
    uint16_t v4, v5;
    uint8_t v6, v8, v9, v12, v13;
    uint32_t v7, v11;
    struct s_140a24060_3 *v14;
    uint128_t local_c8;
    uint8_t local_a9;
    uint8_t local_a8[64];
    uint8_t local_68[32];

    v1 = this->f0x50_32;
    v2 = ((uint64_t)(sub_140a27970((uint8_t)v1, ((struct s_1406d3150_0 *)(a2->f0x0_64)), a3)));
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return v2 != 0;
    }
    v3 = (void *)a5;
    if ((a2->f0x180_8 & 2) != 0) {
        sub_144fde390(((struct s_140380920_0 *)(((char *)((void *)a2)) + 304)), local_a8, 0);
        *(uint128_t *)v3 = *(uint128_t *)&local_a8[16];
    } else {
        *(uint64_u *)&local_a8[56] = v2;
        local_a9 = a3;
        *(uint8_t *)local_a8 = 0;
        *(uint8_t *)&local_a8[16] = 0;
        if (v1 < 0) {
            sub_140c1b9e0(local_a8, a4);
        }
        v4 = *(uint16_u *)&local_a8[13];
        v5 = *(uint16_u *)&local_a8[29];
        v6 = *(uint8_t *)local_a8;
        v7 = *(uint32_u *)&local_a8[9];
        v8 = *(uint8_t *)&local_a8[15];
        v9 = *(uint8_t *)&local_a8[16];
        v10 = *(uint64_u *)&local_a8[17];
        v11 = *(uint32_u *)&local_a8[25];
        v12 = *(uint8_t *)&local_a8[31];
        *(uint64_u *)&local_68[1] = *(uint64_u *)&local_a8[1];
        *(uint32_u *)&local_68[9] = v7;
        *(uint8_t *)local_68 = v6;
        *(uint8_t *)&local_68[15] = v8;
        *(uint8_t *)&local_68[16] = v9;
        *(uint64_u *)&local_68[17] = v10;
        *(uint32_u *)&local_68[25] = v11;
        *(uint8_t *)&local_68[31] = v12;
        v13 = (((uint8_t)v1 & 1) == 0) ^ local_a9;
        *(uint16_u *)&local_68[13] = v4;
        *(uint16_u *)&local_68[29] = v5;
        v14 = (struct s_140a24060_3 *)this->f0x60_64;
        local_c8 = 0;
        sub_140a24060(a2, v13, v3, v14, __unset(stack_28), __unset(stack_30), ((uint64_t)(local_68)));
        v2 = *(uint64_u *)&local_a8[56];
    }
    return v2 != 0;
}

void *sub_140a27970(uint8_t a1, struct s_140a27970_1 *a2, uint8_t a3)
{
    if (__builtin_expect(!!(((a1 ^ a3) & 1) == 0), 0)) {
        return ((void *)(sub_144de7c70(a2->f0x6e0_32)));
    }
    return (void *)a2->f0x890_64;
}

void sub_140a27990(struct s_140a27990_0 *a1, void *a2, void *a3)
{
    uint128_t xmm7;
    uint128_t v1, v23, v30;
    uint16_t v2, v13, v18;
    void *v3, *v8, *v38, *v39, *v44, *v45;
    bool v4;
    uint32_t v5, v9, v10, v11, v14, v15, v16, v17, v40;
    uint64_t v6, v7, v12, v19, v20, v25, v28, v29, v32, v34, v35, v41, v42, v43;
    v256_t v21, v22, v24, v26, v27, v31, v33, v36, v37;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = a1->f0x130_16;
        v3 = (void *)a1->f0x138_64;
        v4 = v2 == 0;
        if (!v4) {
            v5 = *(uint32_u *)a2;
            v6 = (uint64_t)v2 - 1;
            v7 = (uint16_t)((uint32_t)v6 & v5);
            v8 = ((char *)(v3)) + (v7 << 3);
            v9 = *(uint32_u *)v8;
            if (__builtin_expect(!!(v9 != v5), 0)) {
                v10 = v9;
                for (;;) {
                    if (v10 == 0) break;
                    v7 = ((int64_t)((uint64_t)v8 - (uint64_t)v3 + 8) >> 3) & v6;
                    v8 = ((char *)(v3)) + (v7 << 3);
                    v11 = *(uint32_u *)v8;
                    if (v11 == v5) goto L_b36;
                    v10 = v11;
                }
                if (a1->f0x132_16 == (uint16_t)(((uint64_t)((uint32_t)v2 * 75) * 0x28f5c29) >> 32)) goto L_b8;
                a1->f0x132_16 = a1->f0x132_16 + 1;
                v12 = a1->f0x138_64;
                v13 = a1->f0x130_16;
                *(uint32_u *)v8 = v5;
                v14 = (uint32_t)(uint64_t)v8 - (uint32_t)v12;
                v15 = v14 >> 3;
                if (__builtin_expect(!!(v13 != (uint16_t)(v14 >> 3)), 0)) {
                    do {
                        if (*(uint32_u *)(v12 + ((uint64_t)(uint16_t)v15 << 3)) != 0) {
                            *(uint32_u *)(v12 + ((uint64_t)(uint16_t)v15 << 3) + 4) = *(uint32_u *)a3;
                            return;
                        }
                        v16 = v15 + 1;
                        v15 = v16;
                    } while (v13 != (uint16_t)v15);
                    v15 = v13;
                }
                *(uint32_u *)(v12 + ((uint64_t)(uint16_t)v15 << 3) + 4) = *(uint32_u *)a3;
                return;
            }
        L_b36:
            if (v2 == (uint16_t)v7) break;
            for (;;) {
                if (*(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v7 << 3)) != 0) {
                    return;
                }
                if ((uint16_t)v6 == (uint16_t)v7) {
                    return;
                }
                v7 = (uint32_t)(v7 + 1);
            }
        }
    L_b8:
        v17 = (uint32_t)v2 << 1;
        v18 = (uint16_t)v17 < 33 ? 32 : v17;
        v19 = sub_144d9c140(4, (uint64_t)v18 << 3);
        a1->f0x138_64 = v19;
        a1->f0x130_16 = v18;
        v20 = ((uint32_t)v18 + 7) & 0xfffffff8;
        v21 = zext256_64((uint64_t)v18 - 1);
        v22 = v_shuffle64x4(v21, v21, 0, 0, 0, 0);
        v23 = trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000);
        v24 = xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v25 = 0;
        do {
            v26 = v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0);
            v27 = or256(v26, v256(0x3, 0x2, 0x1, 0x0));
            v28 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000), v23));
            v29 = v_truncsats32to16x4((((uint128_t)v28 << 64) | v28) ^ v1);
            if (((uint8_t)v29 & 1) != 0) {
                *(uint32_u *)(v19 + (v25 << 3)) = 0;
            }
            if (((uint8_t)(v29 >> 16) & 1) != 0) {
                *(uint32_u *)(v19 + (v25 << 3) + 8) = 0;
            }
            v30 = v_truncsats32to16x8(zext256_128(v23));
            v31 = concat256_128(v30, v_truncsats32to16x8(v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)));
            v32 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v32 & 1) != 0) {
                *(uint32_u *)(v19 + (v25 << 3) + 16) = 0;
            }
            if (((uint8_t)(v32 >> 16) & 1) != 0) {
                *(uint32_u *)(v19 + (v25 << 3) + 24) = 0;
            }
            v33 = or256(v26, v256(0x7, 0x6, 0x5, 0x4));
            v34 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v33) ^ u128(0x8000000000000000, 0x8000000000000000), v23));
            v35 = v_truncsats32to16x4((((uint128_t)v34 << 64) | v34) ^ v1);
            if (((uint8_t)(v35 >> 32) & 1) != 0) {
                *(uint32_u *)(v19 + (v25 << 3) + 32) = 0;
            }
            if (((uint8_t)(v35 >> 48) & 1) != 0) {
                *(uint32_u *)(v19 + (v25 << 3) + 40) = 0;
            }
            v36 = v_sgt64x4(xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24);
            v37 = concat256_128(v_truncsats32to16x8(v36), v30);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)(v19 + (v25 << 3) + 48) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v36, v36, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)(v19 + (v25 << 3) + 56) = 0;
            }
            v25 = v25 + 8;
        } while (v20 != v25);
        if (!v4) {
            v38 = ((char *)(v3)) + ((uint64_t)v2 << 3);
            v39 = v3;
            do {
                v40 = *(uint32_u *)v39;
                if (v40 == 0) goto continue_b33;
                v42 = (uint64_t)a1->f0x130_16 - 1;
                v41 = a1->f0x138_64;
                v43 = v40 & (uint32_t)v42;
                v44 = (void *)(v41 + 8);
                while (*(uint32_u *)(v41 + (v43 << 3)) != 0) {
                    v43 = ((int64_t)((uint64_t)v44 + (v43 << 3) - v41) >> 3) & v42;
                }
                v45 = (void *)(v41 + (v43 << 3));
                *(uint32_u *)v45 = v40;
                *(uint32_u *)(((char *)(v45)) + 4) = *(uint32_u *)(((char *)(v39)) + 4);
                *(uint32_u *)v39 = 0;
            continue_b33:
                v39 = ((char *)(v39)) + 8;
            } while (v39 != v38);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    return;
}
