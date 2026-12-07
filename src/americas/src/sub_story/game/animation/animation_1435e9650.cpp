#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435e9650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/audio/audio_14011d940.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/task/ai_14018a690.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140275050.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/peds/peds_1402ed9d0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/scene/scene_1405e8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/task/ai_14069c4e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1406bcb70.h"
#include "americas/src/sub_story/game/camera/camera_1406bce60.h"
#include "americas/src/sub_story/game/renderer/renderer_1407c5a40.h"
#include "americas/src/sub_story/game/animation/animation_1408e02c0.h"
#include "americas/src/sub_story/game/peds/peds_1409de670.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e480.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8d760.h"
#include "americas/src/sub_story/game/renderer/renderer_140acd650.h"
#include "americas/src/sub_story/game/control/control_140bbed00.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/scene/scene_140c42200.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/script/script_140e5f1b0.h"
#include "americas/src/sub_story/game/peds/peds_140f57fb0.h"
#include "americas/src/sub_story/game/scene/scene_140f9cb00.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb76d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14104efe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141092190.h"
#include "americas/src/sub_story/game/audio/audio_1411530e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141153270.h"
#include "americas/src/sub_story/game/audio/audio_14116e280.h"
#include "americas/src/sub_story/game/system/system_141456960.h"
#include "americas/src/sub_story/game/task/ai_14147bab0.h"
#include "americas/src/sub_story/game/task/ai_14147c340.h"
#include "americas/src/sub_story/game/task/ai_1416b0e20.h"
#include "americas/src/sub_story/game/renderer/renderer_141702360.h"
#include "americas/src/sub_story/game/task/ai_1417446b0.h"
#include "americas/src/sub_story/game/peds/peds_141922710.h"
#include "americas/src/sub_story/game/frontend/frontend_1421c3bb0.h"
#include "americas/src/sub_story/game/camera/camera_14265ace0.h"
#include "americas/src/sub_story/game/physics/physics_14267f0e0.h"
#include "americas/src/sub_story/game/scene/scene_142e5afb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1435e4eb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1435e5f50.h"
#include "americas/src/sub_story/game/animation/animation_1435e71f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e91b90.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/animation/animation_144f665e0.h"
#include "americas/src/sub_story/game/animation/animation_144f66640.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/peds/peds_14501ae20.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/audio/audio_14513b940.h"
#include "americas/src/sub_story/game/task/ai_14513b9d0.h"
#include "americas/src/sub_story/game/audio/audio_14513c360.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/system/system_1452222c0.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/scene/scene_14530aac0.h"
#include "americas/src/sub_story/game/task/ai_1453bc1e0.h"
#include "americas/src/sub_story/game/task/ai_1453bc390.h"
#include "americas/src/sub_story/game/physics/physics_1454432a0.h"
#include "americas/src/sub_story/game/audio/audio_14545bd70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145761c90.h"
#include "americas/src/sub_story/game/audio/audio_1458f69f0.h"
#include "americas/src/sub_story/game/peds/peds_145d5e8f0.h"

void class_146472550::vf4()
{
    if (this->f0x24_32 == 1) {
        sub_1435e9660(this); return;
    }
    return;
}

uint64_t sub_1435e9660(struct class_146472550 *a1)
{
    uint128_t v1, v2, v3, v4;
    void *v5, *v8;
    int64_t v6, v10;
    uint32_t v7;
    uint64_t v9;
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0x48_64 == 0 || a1->f0x50_64 == 0) {
        v1 = a1->f0x40_32;
        if (a1->f0x98_8 != 0) {
            v2 = 0;
        } else {
            v2 = v1;
        }
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 48);
        v4 = v_shuffle32x4(v1, v2, 0, 4, 2, 3);
        v5 = *(ptr_u *)&g_14a9e88c0;
        local_38 = v_fsub32x4(v_shuffle32x4(v3, v3, 0, 1, 6, 4), v_shuffle32x4(v4, v4, 0, 0, 5, 4));
        local_28 = v_fadd32x4(v_shuffle32x4(v3, v1, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v1, v3, 0, 0, 6, 4), v2, 0, 1, 4, 3));
        v6 = sub_1411534e0(v5, &local_38, &local_28);
    } else {
        v7 = a1->f0x1d0_32;
        if (v7 != 0) {
            v6 = v7;
        } else {
            v8 = ((char *)((void *)a1)) + 176;
            sub_140004b40(((struct s_140004b40_0 *)(v8)));
            v9 = a1->f0x48_64;
            if (v9 == 0) {
                a1->f0x24_32 = 3;
                a1->f0x2e_8 = 1;
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v8)))));
            }
            ((fn_t)v9)(*(uint64_u *)&g_14a9e88c0, ((char *)((void *)a1)) + 208, a1->f0x60_64);
            sub_144d9dab0(((struct s_140004b40_0 *)(v8)));
            v6 = a1->f0x1d0_32;
        }
        if ((int32_t)v6 >= 1) {
            v10 = 0;
            do {
                sub_141153440(((void *)(*(uint64_u *)&g_14a9e88c0)), *(uint32_u *)(((char *)((void *)a1)) + (v10 << 2) + 208));
                v6 = (int32_t)a1->f0x1d0_32;
                v10 = v10 + 1;
            } while (v10 < v6);
        }
    }
    return v6;
}

void sub_1435e9780(struct s_1417024f0_0 *a1)
{
    bool v1;
    uint128_t v2, v3, v7, v8;
    void *v4, *v5, *v6, *v12, *v25, *v34, *v36, *v45, *v53, *v56, *v65, *v77, *v78;
    struct s_1435e9780_32 *v9;
    uint32_t v10, v13, v14, v15, v18, v19, v20, v21, v23, v26, v27, v28, v30, v31, v32, v33, v37, v40,
        v41, v43, v44, v47, v49, v51, v54, v55, v57, v60, v61, v63, v64, v67, v69, v70, v71, v72, v73,
        v74, v75, v79, v82, v86, v87, v92, v96;
    uint64_t v11, v16, v24, v29, v38, v39, v42, v46, v52, v58, v59, v62, v66, v76, v80, v81, v83, v88,
        v89, v90, v91, v93, v94, v97, v98;
    uint8_t v17;
    struct s_1435e9780_33 *v22;
    int64_t v35;
    int32_t v48, v68, v84, v85;
    struct s_1435e9780_34 *v50;
    uint16_t v95;
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[8];
    uint8_t local_a8[8];
    uint8_t local_98[8];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    sub_141702360(a1);
    sub_144f8c5c0(local_f8);
    v1 = (uint8_t)((uint8_t)sub_144f862e0() - 2) > 4;
    if (v1) {
        local_68 = *(uint128_t *)local_f8;
        sub_1407c5a40(((struct s_140014c20_0 *)(local_d8)), &local_68, 0);
        v2 = *(uint128_t *)local_d8;
        v3 = *(uint128_t *)local_f8;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xbf800000bf800000, 0xbf800000bf800000)), v3) & v_fcmp_ole32x4(v3, v_fadd32x4(v2, u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) != 0) {
            *(uint128_t *)local_f8 = *(uint128_t *)local_d8;
        }
    } else {
        sub_1421c3bb0(local_f8);
    }
    v4 = (void *)((uint64_t)a1 + 0x130068);
    *(ptr_u *)&local_d8[16] = v4;
    memset(v4, 0, 4800);
    v5 = (void *)((uint64_t)a1 + 0x13132c);
    v6 = (void *)((uint64_t)a1 + 0x131330);
    memset(((void *)(*(uint64_u *)v6)), 0, *(uint32_u *)v5);
    sub_144e91b90(a1, *(uint32_u *)local_f8, *(uint32_u *)&local_f8[4], 1124.0f);
    if (v1) {
        if ((uint8_t)sub_1451ed070() != 0 && *(uint32_u *)&g_1476d4a40 == 1) {
            sub_14265c2e0(local_d8);
            v7 = *(uint128_t *)local_f8;
            v8 = *(uint128_t *)local_d8;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v7, u128(0xc1200000c1200000, 0xc1200000c1200000)), v8) & v_fcmp_ole32x4(v8, v_fadd32x4(v7, u128(0x4120000041200000, 0x4120000041200000)))) & 7) != 0) {
                sub_144e91b90(a1, v8, v_shuffle32x4(v8, v8, 1, 1, 3, 3), 1124.0f);
            }
        }
    }
    v9 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a4b9c48));
    v10 = v9->f0xc_32;
    if (v10 == 0) {
        v11 = 0;
    } else {
        v12 = (void *)v9->f0x28_64;
        v13 = v9->f0x30_32;
        v11 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v12)) + ((uint64_t)((uint32_t)v11 & 0x1ffff) << 2)) & v13) == 0) break;
            v14 = (uint32_t)v11 + 1;
            if (v10 == v14) goto L_b22;
            v11 = v14;
        }
    }
    v15 = v10;
    while ((uint32_t)v11 != v10) {
        v16 = *(uint64_u *)(v9->f0x0_64 + v9->f0x8_32 * (uint32_t)v11 + 8) & 0xfffffffffffffff0;
        if (v16 != 0) {
            v17 = *(uint8_t *)(v16 + 250);
            if (v17 > 6 || !(((uint32_t)98 >> ((uint32_t)v17 & 0x1f)) & 1)) {
                local_78 = *(uint128_t *)(v16 + 112);
                sub_144dc3790(&local_78, local_98);
                sub_144e91b90(a1, *(uint32_u *)local_98, *(uint32_u *)&local_98[4], 356.0f);
                v15 = v9->f0xc_32;
            }
        }
        v18 = v11 + 1;
        v19 = v15 > v18 ? v15 : v18;
        v20 = v19 - 1;
        for (;;) {
            if (v20 == (uint32_t)v11) {
                v11 = v19;
                break;
            }
            v21 = (uint32_t)v11 + 1;
            if ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v21 & 0x1ffff) << 2)) & v9->f0x30_32) == 0) {
                v11 = v21;
                break;
            }
            v11 = v21;
        }
    }
L_b22:
    v22 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499aad90));
    v23 = v22->f0xc_32;
    if (v23 == 0) {
        v24 = 0;
    } else {
        v25 = (void *)v22->f0x28_64;
        v26 = v22->f0x30_32;
        v24 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v25)) + ((uint64_t)((uint32_t)v24 & 0x1ffff) << 2)) & v26) == 0) break;
            v27 = (uint32_t)v24 + 1;
            if (v23 == v27) goto L_b42;
            v24 = v27;
        }
    }
    v28 = v23;
    while ((uint32_t)v24 != v23) {
        v29 = *(uint64_u *)(v22->f0x0_64 + v22->f0x8_32 * (uint32_t)v24 + 8) & 0xfffffffffffffff0;
        if (v29 != 0) {
            local_88 = *(uint128_t *)(v29 + 112);
            sub_144dc3790(&local_88, local_a8);
            sub_144e91b90(a1, *(uint32_u *)local_a8, *(uint32_u *)&local_a8[4], 356.0f);
            v28 = v22->f0xc_32;
        }
        v30 = v24 + 1;
        v31 = v28 > v30 ? v28 : v30;
        v32 = v31 - 1;
        for (;;) {
            if (v32 == (uint32_t)v24) {
                v24 = v31;
                break;
            }
            v33 = (uint32_t)v24 + 1;
            if ((~*(uint32_u *)(v22->f0x28_64 + ((uint64_t)(v33 & 0x1ffff) << 2)) & v22->f0x30_32) == 0) {
                v24 = v33;
                break;
            }
            v24 = v33;
        }
    }
L_b42:
    if (*(int32_u *)&g_148ef79a0 >= 1) {
        v34 = (void *)((uint64_t)a1 + 0x131780);
        v35 = 0;
        do {
            v36 = ((char *)(v34)) + (v35 << 5);
            v37 = (uint32_t)sub_144e91d50(*(uint32_u *)v36);
            v38 = sub_144e91d50(*(uint32_u *)(((char *)(v36)) + 16));
            v39 = sub_144e91d80(*(uint32_u *)(((char *)(v36)) + 4));
            v40 = (uint32_t)sub_144e91d80(*(uint32_u *)(((char *)(v36)) + 20));
            if ((((uint32_t)v39 > v40) | (v37 > (uint32_t)v38)) != 0) goto continue_b49;
            v41 = v40 + 1;
            v42 = v37;
            for (;;) {
                v43 = v39;
                do {
                    sub_144e91db0(a1, (uint32_t)v42, v43, 2);
                    v44 = v43 + 1;
                    v43 = v44;
                } while (v41 != v43);
                if ((uint32_t)v42 != (uint32_t)v38) {
                    v42 = (uint32_t)(v42 + 1);
                } else {
                    break;
                }
            }
        continue_b49:
            v35 = v35 + 1;
        } while (v35 < *(int32_u *)&g_148ef79a0);
    }
    *(uint32_u *)&g_148ef79a0 = 0;
    v45 = (void *)((uint64_t)a1 + 0x13134c);
    if (*(uint32_u *)v45 != 0) {
        v46 = 0;
        do {
            v47 = *(uint32_u *)(*(uint64_u *)((uint64_t)a1 + 0x131350) + (v46 << 2));
            v49 = v47 % 60;
            v48 = (int32_t)v47 / 60;
            sub_144e91db0(a1, v49, (uint32_t)v48, 2);
            v46 = v46 + 1;
        } while (v46 < *(uint32_u *)v45);
    }
    *(uint32_u *)v45 = 0;
    if (*(uint8_t *)((uint64_t)a1 + 0x131f19) != 0) {
        v50 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a21b698));
        v51 = v50->f0xc_32;
        if (v51 == 0) {
            v52 = 0;
        } else {
            v53 = (void *)v50->f0x28_64;
            v54 = v50->f0x30_32;
            v52 = 0;
            for (;;) {
                if ((~*(uint32_u *)(((char *)(v53)) + ((uint64_t)((uint32_t)v52 & 0x1ffff) << 2)) & v54) == 0) break;
                v55 = (uint32_t)v52 + 1;
                if (v51 == v55) goto L_b76;
                v52 = v55;
            }
        }
        if (__builtin_expect(!!((uint32_t)v52 != v51), 0)) {
            *(ptr_u *)&local_d8[24] = v50;
            *(uint32_u *)&local_f8[28] = v51;
            do {
                v56 = (void *)(v50->f0x8_32 * (uint32_t)v52 + v50->f0x0_64);
                sub_1403f1ac0(((struct s_1403f1ac0_0 *)(v56)), local_d8, local_b8);
                v57 = (uint32_t)sub_144e91d50(*(uint32_u *)local_d8);
                v58 = sub_144e91d50(*(uint32_u *)local_b8);
                v59 = sub_144e91d80(*(uint32_u *)&local_d8[4]);
                v60 = (uint32_t)sub_144e91d80(*(uint32_u *)&local_b8[4]);
                if ((((uint32_t)v59 > v60) | (v57 > (uint32_t)v58)) == 0) {
                    v61 = v60 + 1;
                    v62 = v57;
                    for (;;) {
                        v63 = v59;
                        do {
                            sub_144e91db0(a1, (uint32_t)v62, v63, 2);
                            v64 = v63 + 1;
                            v63 = v64;
                        } while (v61 != v63);
                        if ((uint32_t)v62 != (uint32_t)v58) {
                            v62 = (uint32_t)(v62 + 1);
                        } else {
                            break;
                        }
                    }
                }
                v65 = ((char *)(v56)) + 192;
                if (*(uint16_u *)v65 != 0) {
                    v66 = 0;
                    do {
                        v67 = *(uint32_u *)(*(uint64_u *)(((char *)(v56)) + 184) + (v66 << 2));
                        v69 = v67 % 60;
                        v68 = (int32_t)v67 / 60;
                        sub_144e91db0(a1, v69, (uint32_t)v68, 2);
                        v66 = v66 + 1;
                    } while (v66 < *(uint16_u *)v65);
                }
                v50 = ((struct s_1401338a0_32 *)(*(ptr_u *)&local_d8[24]));
                v70 = v52 + 1;
                v71 = *(uint32_u *)&local_f8[28];
                v72 = v50->f0xc_32;
                v73 = v72 > v70 ? v72 : v70;
                v74 = v73 - 1;
                for (;;) {
                    if (v74 == (uint32_t)v52) {
                        v52 = v73;
                        break;
                    }
                    v75 = (uint32_t)v52 + 1;
                    if ((~*(uint32_u *)(v50->f0x28_64 + ((uint64_t)(v75 & 0x1ffff) << 2)) & v50->f0x30_32) == 0) {
                        v52 = v75;
                        break;
                    }
                    v52 = v75;
                }
            } while ((uint32_t)v52 != v71);
        }
    }
L_b76:
    v76 = sub_1435e9f60();
    v77 = *(ptr_u *)&local_d8[16];
    if ((uint8_t)v76 != 0) {
        v78 = (void *)((uint64_t)a1 + 0x13004c);
        v79 = *(uint32_u *)v78;
        if (v79 != 0) {
            v80 = 12;
            v81 = 0;
            v82 = v79;
            do {
                v83 = *(uint64_u *)((uint64_t)a1 + 0x130050) + v80;
                if (*(uint64_u *)(((char *)((void *)a1)) + ((int64_t)*(int32_u *)(v83 - 8) << 3) + 3120) == 0) goto continue_b82;
                v84 = *(uint32_u *)(v83 - 4);
                v85 = *(uint32_u *)v83;
                if (*(uint8_t *)(((char *)(v77)) + (int64_t)v84 * 80 + v85) != 2) {
                    sub_144e91db0(a1, (uint32_t)v84, (uint32_t)v85, 2);
                    v82 = *(uint32_u *)v78;
                    v77 = *(ptr_u *)&local_d8[16];
                }
            continue_b82:
                v81 = v81 + 1;
                v80 = v80 + 20;
            } while (v81 < v82);
        }
    }
    if (*(uint8_t *)((uint64_t)a1 + 0x131f18) == 0) {
        v86 = *(uint32_u *)((uint64_t)a1 + 0x13004c);
        if (v86 != 0) {
            v87 = *(uint32_u *)&g_14ab5d014;
            v88 = ((uint64_t)v86 << 2) + ((uint64_t)v86 << 4);
            v89 = 0;
            do {
                v90 = *(uint64_u *)((uint64_t)a1 + 0x130050) + v89;
                v91 = (uint64_t)a1 + ((int64_t)*(int32_u *)(v90 + 4) << 3) + 3120;
                if (*(uint64_u *)v91 == 0) goto continue_b101;
                if (*(uint8_t *)(((char *)(v77)) + (int64_t)*(int32_u *)(v90 + 8) * 80 + *(int32_u *)(v90 + 12)) <= 1) {
                    *(uint64_u *)v91 = 0;
                    *(uint32_u *)((uint64_t)a1 + 0x131758) = v87;
                }
            continue_b101:
                v89 = v89 + 20;
            } while (v88 != v89);
        }
    } else {
        v92 = *(uint32_u *)v5;
        if (v92 != 0) {
            v93 = 0;
            do {
                if ((~*(uint32_u *)(*(uint64_u *)((uint64_t)a1 + 0x130060) + (v93 << 2)) & 0x3fffff) == 0 || *(uint8_t *)(*(uint64_u *)v6 + v93) > 1) goto continue_b94;
                v94 = *(uint64_u *)((uint64_t)a1 + 0x12b520) + (v93 << 4);
                v95 = *(uint16_u *)(v94 + 8);
                if (v95 != 0) {
                    v96 = *(uint32_u *)&g_14ab5d014;
                    v97 = 0;
                    do {
                        v98 = (uint64_t)a1 + ((uint64_t)*(uint32_u *)(*(uint64_u *)v94 + (v97 << 2)) << 3) + 3120;
                        if (*(uint64_u *)v98 != 0) {
                            *(uint64_u *)v98 = 0;
                            *(uint32_u *)((uint64_t)a1 + 0x131758) = v96;
                        }
                        v97 = v97 + 1;
                    } while (v95 != v97);
                }
                *(uint8_t *)(*(uint64_u *)((uint64_t)a1 + 0x131340) + v93) = 0;
            continue_b94:
                v93 = v93 + 1;
            } while (v93 != v92);
        }
    }
    *(uint8_t *)((uint64_t)a1 + 0x13175c) = (uint8_t)sub_14545bd70(a1, ((struct s_140008a30_3 *)(local_f8)), 1124.0f);
    return;
}

int8_t sub_1435e9f60(void)
{
    uint8_t v1;
    uint16_t v2, v6, v10, v14, v18;
    void *v3, *v7, *v11, *v15, *v19;
    uint64_t v4, v8, v12, v16, v20;
    struct s_1435e9f60_34 *v5;
    struct s_1435e9f60_35 *v9;
    struct s_1435e9f60_33 *v13;
    struct s_1435e9f60_32 *v17;
    struct s_1435e9f60_36 *v21;

    v1 = 1;
    if (__builtin_expect(!!(*(uint64_u *)&g_14ab5cee8 != 0), 0)) {
        return v1;
    }
    v2 = *(uint16_u *)&g_14ab5ce90;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = *(ptr_u *)&g_14ab5ce88;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_140096250_33 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v5->f0x1c_32 == 1 && v5->f0x20_32 != 0) {
                return v1;
            }
            v4 = v4 + 1;
            if (v2 == v4) break;
        }
    }
    v6 = *(uint16_u *)&g_14ab5cea0;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = *(ptr_u *)&g_14ab5ce98;
        v8 = 0;
        for (;;) {
            v9 = ((struct s_140096250_33 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3))));
            if (v9->f0x1c_32 == 1 && v9->f0x20_32 != 0) {
                return v1;
            }
            v8 = v8 + 1;
            if (v6 == v8) break;
        }
    }
    v10 = *(uint16_u *)&g_14ab5ceb0;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        v11 = *(ptr_u *)&g_14ab5cea8;
        v12 = 0;
        for (;;) {
            v13 = ((struct s_140096250_33 *)(*(ptr_u *)(((char *)(v11)) + (v12 << 3))));
            if (v13->f0x1c_32 == 1 && v13->f0x20_32 != 0) {
                return v1;
            }
            v12 = v12 + 1;
            if (v10 == v12) break;
        }
    }
    v14 = *(uint16_u *)&g_14ab5cec0;
    if (v14 != 0) {
        v15 = *(ptr_u *)&g_14ab5ceb8;
        v16 = 0;
        do {
            v17 = ((struct s_140096250_33 *)(*(ptr_u *)(((char *)(v15)) + (v16 << 3))));
            if (v17->f0x1c_32 == 1 && v17->f0x20_32 != 0) {
                return v1;
            }
            v16 = v16 + 1;
        } while (v14 != v16);
    }
    v18 = *(uint16_u *)&g_14ab5ced0;
    if (__builtin_expect(!!(v18 != 0), 0)) {
        v19 = *(ptr_u *)&g_14ab5cec8;
        v20 = 0;
        for (;;) {
            v21 = ((struct s_140096250_33 *)(*(ptr_u *)(((char *)(v19)) + (v20 << 3))));
            if (v21->f0x1c_32 == 1 && v21->f0x20_32 != 0) break;
            v20 = v20 + 1;
            if (v18 == v20) {
                v21 = NULL;
                break;
            }
        }
        v1 = v21 != NULL;
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_1435ea090(struct s_1435ea090_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v9, v10, v11, v12, v13, v15, v17, v18, v19, v20, v23, v25, v26, v35,
        v38, v39, v40, v41, v42, v44, v46, v47, v50, v51, v52, v53, v54, v55, v56, v57, v60, v61, v62,
        v63, v64, v65, v66, v68, v70, v72, v73, v74, v75, v114, v120, v124, v126, v128, v153, v157, v159,
        v166, v167, v171, v173, v174, v176, v178, v179;
    void *v2, *v6, *v8, *v14, *v16, *v22, *v24, *v27, *v28, *v30, *v45, *v48, *v67, *v69, *v71, *v76,
        *v79, *v80, *v81, *v85, *v89, *v91, *v93, *v94, *v96, *v97, *v98, *v100, *v106, *v110, *v111,
        *v112, *v113, *v115, *v117, *v118, *v119, *v121, *v123, *v125, *v127, *v129, *v130, *v138, *v151,
        *v152, *v155, *v156, *v158, *v161, *v165, *v168, *v175, *v177;
    uint64_t v21, v29, v32, v33, v36, v37, v58, v59, v82, v83, v84, v87, v88, v90, v92, v95, v104, v105,
        v107, v108, v116, v122, v131, v134, v135, v136, v139, v140, v148, v149, v150, v154, v160, v162,
        v169, v172;
    struct s_1435ea090_32 *v31;
    struct s_1435ea090_33 *v34;
    uint8_t v43;
    uint128_t v49, v146;
    struct s_1435ea090_34 *v77;
    uint16_t v78, v86, v99, v101, v102, v103, v109;
    v256_t v132, v133, v137, v141, v142, v143, v144, v145, v147;
    struct s_1435ea090_36 *v163, *v164;
    struct s_1435ea090_35 *v170;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[20];

    if (__builtin_expect(!!(a1->f0xb4f0_64 == 0), 0)) {
        v1 = *(uint32_u *)((uint64_t)a1 + 0x131f24);
        v2 = *(ptr_u *)&g_14abcc548;
        v3 = *(uint32_u *)&g_14abcc550;
        v4 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)(v1 % v3) << 2));
        if (v4 == -1) {
            v5 = 0x3fffff;
        } else {
            v6 = *(ptr_u *)&g_14abcc538;
            v7 = v4;
            for (;;) {
                v8 = ((char *)(v6)) + (uint64_t)v7 * 12;
                if (*(uint32_u *)v8 == v1) break;
                v9 = *(uint32_u *)(((char *)(v8)) + 8);
                if (v9 == -1) {
                    v5 = 0x3fffff;
                    goto L_b16;
                }
                v7 = v9;
            }
            v10 = *(uint32_u *)(((char *)(v8)) + 4);
            if (v10 == -1) {
                v5 = 0x3fffff;
            } else {
                v5 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v10 & 0x3fffff);
            }
        }
    L_b16:
        v11 = *(uint32_u *)((uint64_t)a1 + 0x131f28);
        v12 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)(v11 % v3) << 2));
        if (v12 == -1) {
            v13 = 0x3fffff;
        } else {
            v14 = *(ptr_u *)&g_14abcc538;
            v15 = v12;
            for (;;) {
                v16 = ((char *)(v14)) + (uint64_t)v15 * 12;
                if (*(uint32_u *)v16 == v11) break;
                v17 = *(uint32_u *)(((char *)(v16)) + 8);
                if (v17 == -1) {
                    v13 = 0x3fffff;
                    goto L_b23;
                }
                v15 = v17;
            }
            v18 = *(uint32_u *)(((char *)(v16)) + 4);
            if (v18 == -1) {
                v13 = 0x3fffff;
            } else {
                v13 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v18 & 0x3fffff);
            }
        }
    L_b23:
        v19 = *(uint32_u *)((uint64_t)a1 + 0x131f2c);
        v20 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)(v19 % v3) << 2));
        if (v20 == -1) {
            v21 = 0x3fffff;
        } else {
            v22 = *(ptr_u *)&g_14abcc538;
            v23 = v20;
            for (;;) {
                v24 = ((char *)(v22)) + (uint64_t)v23 * 12;
                if (*(uint32_u *)v24 == v19) break;
                v25 = *(uint32_u *)(((char *)(v24)) + 8);
                if (v25 == -1) {
                    v21 = 0x3fffff;
                    goto L_b30;
                }
                v23 = v25;
            }
            v26 = *(uint32_u *)(((char *)(v24)) + 4);
            if (v26 == -1) {
                v21 = 0x3fffff;
            } else {
                v21 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v26 & 0x3fffff);
            }
        }
    L_b30:
        if ((~v5 & 0x3fffff) != 0) {
            if ((v13 & 0x3fffff) != 0x3fffff) {
                if (((uint32_t)v21 & 0x3fffff) != 0x3fffff) {
                    v27 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v21);
                    v28 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v13);
                    v29 = sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v5);
                    if (__builtin_expect(!!(v27 != NULL && v28 != NULL), 0)) {
                        v30 = *(ptr_u *)v29;
                        if (v30 != NULL) {
                            v31 = (struct s_1435ea090_32 *)sub_144f97130(24);
                            v32 = *(uint64_u *)v27;
                            v33 = *(uint64_u *)v28;
                            v34 = ((struct s_1400095e0_32 *)(*(ptr_u *)v30));
                            v31->f0x0_64 = (uint64_t)v34;
                            v31->f0x8_64 = v33;
                            v31->f0x10_64 = v32;
                            v35 = v34->f0x4_32;
                            a1->f0xb4f0_64 = (uint64_t)v31;
                            if (v35 >= 3) {
                                if (v35 > a1->f0xb500_32 * 1392 / 100) {
                                    return;
                                }
                                v36 = v35 - 2;
                                v37 = 0;
                                do {
                                    v38 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)a1->f0xb4f0_64 + 8) + v37 * 60 + 52);
                                    v39 = ((v38 >> 16) ^ v38) * 0x85ebca6b;
                                    v40 = ((v39 >> 13) ^ v39) * 0xc2b2ae35;
                                    v41 = (v40 >> 16) ^ v40;
                                    v42 = v41 >> 7;
                                    v43 = (uint8_t)v41 & 0x7f;
                                    v44 = a1->f0xb500_32;
                                    if (v44 == 0) {
                                        __trap("bp");
                                    }
                                    v45 = (void *)a1->f0xb510_64;
                                    v46 = v44 - 1;
                                    v47 = v42 & v46;
                                    for (;;) {
                                        v48 = ((char *)(v45)) + (uint64_t)v47 * 144;
                                        v49 = *(uint128_t *)v48;
                                        v50 = movemask8x16(v_eq8x16(v49, v_shuffle8x16((uint128_t)v43, (uint128_t)v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (__builtin_expect(!!(v50 != 0), 0)) {
                                            v51 = (uint16_t)v50;
                                            for (;;) {
                                                v52 = ctz32(v51);
                                                if (*(uint32_u *)(((char *)(v48)) + ((uint64_t)v52 << 3) + 16) == v38) {
                                                    v53 = v44 << 4;
                                                    v54 = v52 | (v47 << 4);
                                                    if (v54 == v53) {
                                                        v55 = v53;
                                                    } else {
                                                        v56 = v54;
                                                        do {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v45)) + (uint64_t)(v56 >> 4) * 144 + (v56 & 0xf)))) {
                                                                v55 = v56;
                                                                goto L_b62;
                                                            }
                                                            v57 = v56 + 1;
                                                            v56 = v57;
                                                        } while (v53 != v56);
                                                        v55 = v53;
                                                    }
                                                L_b62:
                                                    v58 = v55 >> 4;
                                                    v59 = v55 & 0xf;
                                                    goto continue_b55;
                                                }
                                                v60 = (v51 - 1) & v51;
                                                if (v60 == 0) break;
                                                v51 = v60;
                                            }
                                        }
                                        v61 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                                        if (v61 == 0) goto continue_1435ea41f;
                                        if (a1->f0xb504_32 == v44 * 1392 / 100) break;
                                        v62 = ctz32(v61);
                                        *(uint8_t *)(((char *)(v48)) + v62) = v43;
                                        a1->f0xb504_32 = a1->f0xb504_32 + 1;
                                        v63 = (v47 << 4) | v62;
                                        v45 = (void *)a1->f0xb510_64;
                                        v64 = a1->f0xb500_32 << 4;
                                        if (v63 == v64) {
                                            v65 = v63;
                                        } else {
                                            v65 = v63;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v45)) + (uint64_t)(v65 >> 4) * 144 + (v65 & 0xf)))) break;
                                                v66 = v65 + 1;
                                                if (v64 == v66) {
                                                    v65 = v64;
                                                    break;
                                                }
                                                v65 = v66;
                                            }
                                        }
                                        v59 = v65 & 0xf;
                                        v58 = v65 >> 4;
                                        *(uint32_u *)(((char *)(v45)) + v58 * 144 + (v59 << 3) + 16) = v38;
                                        goto continue_b55;
                                    continue_1435ea41f:
                                        v47 = (v47 + 1) & v46;
                                    }
                                    __trap("bp");
                                continue_b55:
                                    *(uint32_u *)(((char *)(v45)) + v58 * 144 + (v59 << 3) + 20) = v37;
                                    v37 = v37 + 1;
                                } while (v37 != v36);
                            }
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)((uint64_t)a1 + 0x131f18) != 1), 1)) {
        return;
    }
    v67 = (void *)((uint64_t)a1 + 0x12b528);
    if (*(uint16_u *)v67 != 0) {
        return;
    }
    v68 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((0x33af5de2 % (uint64_t)*(uint32_u *)&g_14abcc550) << 2));
    if (v68 == -1) {
        return;
    }
    v69 = *(ptr_u *)&g_14abcc538;
    v70 = v68;
    for (;;) {
        v71 = ((char *)(v69)) + (uint64_t)v70 * 12;
        if (*(uint32_u *)v71 == 0x33af5de2) break;
        v72 = *(uint32_u *)(((char *)(v71)) + 8);
        if (v72 == -1) {
            return;
        }
        v70 = v72;
    }
    v73 = *(uint32_u *)(((char *)(v71)) + 4);
    if (v73 == -1) {
        return;
    }
    v74 = v73 & 0x3fffff;
    if (v74 == 0x3fffff) {
        return;
    }
    v75 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v74;
    v76 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v75);
    if (v76 == NULL) {
        return;
    }
    v77 = ((struct s_140040120_33 *)(*(ptr_u *)v76));
    v78 = v77->f0x8_16;
    v79 = (void *)((uint64_t)a1 + 0x12b52a);
    if (*(uint16_u *)v79 < v78) {
        v80 = (void *)((uint64_t)a1 + 0x12b520);
        v81 = *(ptr_u *)v80;
        v82 = (uint32_t)v78 << 4;
        v83 = sub_144d9c140(8, v82);
        v84 = 0;
        do {
            v85 = (void *)(v83 + v84);
            if (v85 != NULL) {
                *(uint64_u *)v85 = 0;
                *(uint32_u *)(((char *)(v85)) + 8) = 0;
            }
            v84 = v84 + 16;
        } while (v82 != v84);
        v86 = *(uint16_u *)v79;
        if (v86 != 0) {
            v87 = (uint32_t)v86 << 4;
            v88 = 0;
            do {
                v89 = ((char *)(v81)) + v88;
                if (*(uint16_u *)(((char *)(v89)) + 10) == 0) goto continue_b76;
                v90 = *(uint64_u *)v89;
                if (v90 != 0) {
                    sub_144d9c130(v90);
                }
            continue_b76:
                v88 = v88 + 16;
            } while (v87 != v88);
        }
        if (v81 != NULL) {
            sub_144d9c130(((uint64_t)(v81)));
        }
        *(uint16_u *)v79 = v78;
        *(uint64_u *)v80 = v83;
    }
    *(uint16_u *)v67 = v78;
    if (__builtin_expect(!!(v77->f0x8_16 != 0), 0)) {
        v91 = (void *)((uint64_t)a1 + 0x12b520);
        if (*(uint64_u *)v91 != v77->f0x0_64) {
            v92 = 0;
            do {
                v93 = (void *)v77->f0x0_64;
                v94 = *(ptr_u *)v91;
                if (v94 == v93) goto continue_b92;
                v95 = v92 << 4;
                v96 = ((char *)(v94)) + v95;
                v97 = ((char *)(v93)) + v95;
                v98 = ((char *)(v96)) + 8;
                v99 = *(uint16_u *)v98;
                v100 = ((char *)(v97)) + 8;
                v101 = *(uint16_u *)v100;
                if (__builtin_expect(!!(v99 == v101 || *(uint16_u *)(((char *)(v96)) + 10) == 0), 1)) {
                    v102 = v99;
                    v103 = v101;
                } else {
                    v104 = *(uint64_u *)v96;
                    if (v104 == 0) {
                        v102 = v99;
                        v103 = v101;
                    } else {
                        sub_144d9c130(v104);
                        v102 = *(uint16_u *)v98;
                        v103 = *(uint16_u *)v100;
                    }
                }
                if (__builtin_expect(!!(v102 == v103), 0)) {
                    v105 = *(uint64_u *)v96;
                } else {
                    *(uint16_u *)v98 = v103;
                    *(uint16_u *)(((char *)(v96)) + 10) = v103;
                    if (__builtin_expect(!!(v103 == 0), 0)) {
                        *(uint64_u *)v96 = 0;
                        goto continue_b92;
                    }
                    v105 = sub_144d9c140(4, (uint32_t)v103 << 2);
                    *(uint64_u *)v96 = v105;
                    v103 = *(uint16_u *)v98;
                }
                if (v103 == 0) goto continue_b92;
                v106 = *(ptr_u *)v97;
                v107 = (uint32_t)v103 << 2;
                v108 = 0;
                do {
                    *(uint32_u *)(v105 + v108) = *(uint32_u *)(((char *)(v106)) + v108);
                    v108 = v108 + 4;
                } while (v107 != v108);
            continue_b92:
                v92 = v92 + 1;
            } while (v92 < v77->f0x8_16);
        }
    }
    sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, local_c8, v75);
    sub_144f66640(*(uint32_u *)local_c8, 1);
    sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, local_c8, v75);
    sub_144f665e0(*(uint32_u *)local_c8);
    v109 = *(uint16_u *)v67;
    if (v109 == 0) {
        return;
    }
    v110 = (void *)((uint64_t)a1 + 0x12b530);
    local_e0 = (uint64_t)v110;
    sub_1458f69f0(((struct s_1400f1680_0 *)(v110)));
    v111 = (void *)((uint64_t)a1 + 0x13132c);
    if (*(uint32_u *)v111 < v109) {
        v112 = (void *)((uint64_t)a1 + 0x131328);
        if (*(uint32_u *)v112 < v109) {
            v113 = (void *)sub_144d9c140(1, v109);
            v114 = *(uint32_u *)v111;
            if (v114 != 0) {
                memcpy(v113, ((void *)(*(uint64_u *)((uint64_t)a1 + 0x131330))), v114);
            }
            v115 = (void *)((uint64_t)a1 + 0x131330);
            v116 = *(uint64_u *)v115;
            if (v116 != 0) {
                sub_144d9c130(v116);
            }
            *(ptr_u *)v115 = v113;
            *(uint32_u *)v112 = v109;
        }
    }
    *(uint32_u *)v111 = v109;
    v117 = (void *)((uint64_t)a1 + 0x13133c);
    if (__builtin_expect(!!(*(uint32_u *)v117 < v109), 0)) {
        v118 = (void *)((uint64_t)a1 + 0x131338);
        if (*(uint32_u *)v118 < v109) {
            v119 = (void *)sub_144d9c140(1, v109);
            v120 = *(uint32_u *)v117;
            if (v120 != 0) {
                memcpy(v119, ((void *)(*(uint64_u *)((uint64_t)a1 + 0x131340))), v120);
            }
            v121 = (void *)((uint64_t)a1 + 0x131340);
            v122 = *(uint64_u *)v121;
            if (v122 != 0) {
                sub_144d9c130(v122);
            }
            *(ptr_u *)v121 = v119;
            *(uint32_u *)v118 = v109;
        }
    }
    *(uint32_u *)v117 = v109;
    v123 = (void *)((uint64_t)a1 + 0x13005c);
    v124 = *(uint32_u *)v123;
    if (__builtin_expect(!!(v124 < v109), 0)) {
        v125 = (void *)((uint64_t)a1 + 0x130058);
        if (__builtin_expect(!!(*(uint32_u *)v125 >= v109), 0)) {
            v126 = v124;
            v127 = *(ptr_u *)((uint64_t)a1 + 0x130060);
        } else {
            v127 = (void *)sub_144d9c140(4, (uint64_t)v109 << 2);
            v128 = *(uint32_u *)v123;
            if (v128 != 0) {
                v129 = *(ptr_u *)((uint64_t)a1 + 0x130060);
                if (v128 != 1) {
                    memcpy(v127, v129, (uint64_t)v128 << 2);
                } else {
                    *(uint32_u *)v127 = *(uint32_u *)v129;
                }
            }
            v130 = (void *)((uint64_t)a1 + 0x130060);
            v131 = *(uint64_u *)v130;
            if (v131 != 0) {
                sub_144d9c130(v131);
            }
            *(ptr_u *)v130 = v127;
            *(uint32_u *)v125 = v109;
            v126 = *(uint32_u *)v123;
        }
        if (v126 != v109) {
            v132 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v133 = v_eq32x8(v132, v132);
            v134 = (uint64_t)v126 << 2;
            v135 = ((uint64_t)v109 << 2) - v134 - 4;
            v136 = ((v135 >> 2) + 8) & 0xfffffffffffffff8;
            v137 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v135), zext256_64(v135), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v138 = ((char *)(v127)) + v134;
            v139 = 0;
            do {
                v140 = v139 + 8;
                v141 = v_shuffle64x4(zext256_64(v139), zext256_64(v139), 0, 0, 0, 0);
                v142 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v138 + 24), (uint128_t)((uint64_t)v138 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v138 + 16), (uint128_t)((uint64_t)v138 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v138 + 8), (uint128_t)((uint64_t)v138 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v138, (uint128_t)((uint64_t)v138 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v143 = xor256(v_shuffle64x4(v142, v142, 0, 2, 1, 3), v133);
                v144 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v141, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v137)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v141, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v137)));
                v145 = xor256(v_shuffle64x4(v144, v144, 0, 2, 1, 3), v133);
                v146 = (((uint128_t)v_truncsats32to16x4(extract128_256(v145, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v145))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v143, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v143)));
                v147 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v146, v146, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v138,   u128(0x3fffff003fffff, 0x3fffff003fffff),   trunc128_256(v147),   u128(0x3fffff003fffff, 0x3fffff003fffff),   extract128_256(v147, 128));
                v138 = ((char *)(v138)) + 32;
                v139 = v140;
            } while (v136 != v139);
        }
    }
    *(uint32_u *)v123 = v109;
    memset(((void *)(*(uint64_u *)((uint64_t)a1 + 0x131330))), 0, *(uint32_u *)v111);
    memset(((void *)(*(uint64_u *)((uint64_t)a1 + 0x131340))), 0, *(uint32_u *)v117);
    *(uint128_t *)local_c8 = 0;
    *(uint32_u *)&local_c8[16] = 0;
    local_d0 = v109;
    v148 = 0;
    v149 = v109;
    do {
        v150 = *(uint64_u *)((uint64_t)a1 + 0x12b520) + (v148 << 4);
        v151 = (void *)(v150 + 8);
        if (__builtin_expect(!!(*(uint16_u *)v151 != 0), 1)) {
            v152 = (void *)((uint64_t)a1 + 0x12b538);
            v153 = *(uint32_u *)v152;
            local_d8 = v148;
            v154 = 0;
            do {
                v155 = *(ptr_u *)v150;
                if (__builtin_expect(!!(v153 == 0), 0)) {
                    sub_141922710(((struct s_1400f1680_0 *)(local_e0)));
                    v153 = *(uint32_u *)v152;
                }
                v156 = (void *)((uint64_t)a1 + 0x12b540);
                v157 = *(uint32_u *)v156 + 1;
                *(uint32_u *)v156 = v157;
                if (__builtin_expect(!!(v157 != v153 || *(uint8_t *)((uint64_t)a1 + 0x12b547) == 0), 1)) {
                    v158 = *(ptr_u *)local_e0;
                } else {
                    v159 = (uint32_t)sub_1400f6200(v153);
                    v160 = (uint64_t)v159 << 3;
                    v158 = (void *)sub_144f97130((int32_t)v159 < 0 ? 0xffffffffffffffff : v160);
                    memset(v158, 0, v160);
                    v161 = *(ptr_u *)local_e0;
                    if (v153 != 0) {
                        v162 = 0;
                        do {
                            v163 = ((struct s_1435ea090_36 *)(*(ptr_u *)(((char *)(v161)) + (v162 << 3))));
                            while (v163 != NULL) {
                                v164 = (struct s_1435ea090_36 *)v163->f0x8_64;
                                v165 = ((char *)(v158)) + ((uint64_t)(v163->f0x0_32 % v159) << 3);
                                v163->f0x8_64 = *(uint64_u *)v165;
                                *(ptr_u *)v165 = v163;
                                v163 = v164;
                            }
                            v162 = v162 + 1;
                        } while (v162 != v153);
                    }
                    *(uint32_u *)v152 = v159;
                    if (v161 == NULL) {
                        v166 = v159;
                    } else {
                        sub_144d9c130(((uint64_t)(v161)));
                        v166 = *(uint32_u *)v152;
                    }
                    *(ptr_u *)local_e0 = v158;
                    v153 = v166;
                }
                v167 = *(uint32_u *)(((char *)(v155)) + (v154 << 2));
                v168 = ((char *)(v158)) + ((uint64_t)(v167 % v153) << 3);
                v169 = *(uint64_u *)v168;
                v170 = (struct s_1435ea090_35 *)sub_144f97130(16);
                if (v170 != NULL) {
                    v171 = local_d8;
                    v170->f0x0_32 = v167;
                    v170->f0x4_32 = v171;
                    v170->f0x8_64 = v169;
                }
                *(ptr_u *)v168 = v170;
                v154 = v154 + 1;
            } while (v154 < *(uint16_u *)v151);
            v148 = local_d8;
            v149 = local_d0;
        }
        sub_145d5e8f0(local_c8, __noarg, (uint32_t)v148);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_c8,   &v172);
        v173 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)((uint32_t)v172 % *(uint32_u *)&g_14abcc550) << 2));
        if (v173 == -1) {
            v174 = 0x3fffff;
            goto continue_b137;
        }
        v175 = *(ptr_u *)&g_14abcc538;
        v176 = v173;
        for (;;) {
            v177 = ((char *)(v175)) + (uint64_t)v176 * 12;
            if (*(uint32_u *)v177 == (uint32_t)v172) break;
            v178 = *(uint32_u *)(((char *)(v177)) + 8);
            if (v178 == -1) {
                v174 = 0x3fffff;
                goto continue_b137;
            }
            v176 = v178;
        }
        v179 = *(uint32_u *)(((char *)(v177)) + 4);
        if (v179 == -1) {
            v174 = 0x3fffff;
        } else {
            v174 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v179 & 0x3fffff);
        }
    continue_b137:
        *(uint32_u *)(*(uint64_u *)((uint64_t)a1 + 0x130060) + (v148 << 2)) = v174;
        v148 = v148 + 1;
    } while (v148 != v149);
    return;
}

void sub_1435eaca0(struct s_1435eaca0_0 *a1, uint32_t a2)
{
    uint32_t v1, v19, v20, v21, v22, v23, v28;
    void *v2, *v11, *v15, *v17, *v24, *v26;
    int64_t v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v16, v18, v25, v29;
    uint128_t v27;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 * 144;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = (v8 >> 16) | v8;
    v10 = v9 + 1;
    if (v9 < 0x2000f) {
        v11 = ((char *)((void *)a1)) + 32;
    } else {
        v11 = (void *)sub_144d9c140(16, (v10 & 0xfffffffffffffff0) * 9);
    }
    a1->f0x10_64 = (uint64_t)v11;
    a1->f0x0_32 = (uint32_t)(v10 >> 4);
    v12 = v3 + (uint64_t)v2;
    v13 = (v10 & 0xfffffffffffffff0) * 9;
    v14 = 0;
    do {
        *(uint64_u *)(((char *)(v11)) + v14) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v11)) + v14 + 8) = 0x8080808080808080;
        v14 = v14 + 144;
    } while (v13 != v14);
    if (v1 == 0) {
        if (__builtin_expect(!!(((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0), 1)) {
            sub_144d9c130(((uint64_t)(v2))); return;
        }
        return;
    }
    v15 = v2;
    do {
        v16 = 0;
        do {
            v17 = ((char *)(v15)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b13;
            v18 = (uint64_t)v15 + (v16 << 3) + 16;
            v19 = *(uint32_u *)v18;
            v20 = a1->f0x0_32 - 1;
            v21 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
            v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
            v23 = (v22 >> 16) ^ v22;
            v24 = (void *)a1->f0x10_64;
            v25 = (v23 >> 7) & v20;
            for (;;) {
                v26 = ((char *)(v24)) + v25 * 144;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                if (v28 != 0) break;
                v25 = ((uint32_t)v25 + 1) & v20;
            }
            v29 = ctz32(v28);
            *(uint8_t *)(((char *)(v26)) + v29) = (uint8_t)v23 & 0x7f;
            *(uint64_u *)(((char *)(v26)) + (v29 << 3) + 16) = *(uint64_u *)v18;
            *(uint8_t *)v17 = 128;
        continue_b13:
            v16 = v16 + 1;
        } while (v16 != 16);
        v15 = ((char *)(v15)) + 144;
    } while ((uint64_t)v15 != v12);
    if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

int32_t sub_1435eae60(struct s_1435eae90_0 *a1)
{
    if ((uint8_t)sub_1435eae90(a1) == 0) {
        return 0;
    }
    return sub_1435eaee0(((void *)(*(uint64_u *)&g_14a9e88c0)), a1);
}

int32_t sub_1435eae90(struct s_1435eae90_0 *a1)
{
    uint32_t v1;
    float v2;

    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)a1)) & 7) != 0), 0)) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)(((char *)((void *)a1)) + 16))) & 7) == 0) {
            v1 = 0;
        } else {
            v2 = a1->f0x20_f32;
            if (v2 != 0.0f) {
                return 0.0f != a1->f0x24_f32;
            }
            v1 = 0;
        }
    } else {
        v1 = 0;
    }
    return v1;
}

int8_t sub_1435eaee0(void *a1, struct s_1435eaee0_1 *a2)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1, v2;
    uint128_t v3, v5, v7, v8, v9, v10, v11, v12, v13, v22, v23, v24, v25, v26, v27, v28, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v46, v48, v49, v50, v52, v53, v54;
    int32_t v4;
    uint8_t v6;
    uint64_t v14, v16;
    int32_t v15, v19;
    struct s_1435eaee0_32 *v17;
    uint16_t v18;
    void *v20, *v21;
    float v29, v30, v44, v47, v51;
    uint8_t local_1a8[64];
    uint8_t local_168[80];
    uint8_t local_118[76];

    v1 = concat256_128(ymm0h, xmm0);
    v2 = v_eq32x8(v1, v1);
    a2->f0x38_32 = 0xffffffff;
    *(v256_u *)&local_168[48] = v2;
    *(v256_u *)&local_168[32] = v2;
    *(v256_u *)local_168 = v2;
    sub_140378510(((struct s_140378510_0 *)(local_118)));
    *(uint128_t *)local_118 = *(uint128_t *)a2;
    *(uint32_u *)&local_118[16] = 20;
    *(uint32_u *)&local_118[20] = a2->f0x20_32;
    *(uint32_u *)&local_118[48] = a2->f0x30_32;
    *(uint64_u *)&local_118[40] = a2->f0x28_64;
    *(ptr_u *)&local_118[56] = local_168;
    sub_1452222c0(a1, ((struct s_140ec5d00_0 *)(local_118)));
    v3 = cosf(a2->f0x24_f32 * 0.008726646f);
    v4 = *(uint32_u *)&local_118[72];
    *(uint32_u *)&local_1a8[44] = v3;
    if (v4 < 1) {
        return a2->f0x38_16 != 0xffff;
    }
    v5 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a2)) + 16), 4, 5, 2, 7);
    v6 = a2->f0x34_8;
    *(uint32_u *)&local_1a8[40] = 0x7f7fffff;
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v9), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v5), 0x3f800000);
    v12 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v11, v11, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 1, 2, 4, 7), 0x3f800000));
    v13 = *(uint128_t *)a2;
    *(uint128_t *)&local_1a8[48] = v_shuffle32x4(v12, v12, 1, 1, 3, 3);
    v14 = 0;
    do {
        v15 = *(uint32_u *)(local_1a8 + (v14 << 2) + 64);
        v16 = (uint64_t)v15 & 0xffff;
        if (v16 == 0xffff || (uint32_t)v16 > 4799) goto continue_1435eb30c;
        v17 = ((struct s_14011d940_37 *)(*(ptr_u *)(((char *)(a1)) + (v16 << 3) + 3120)));
        if (v17 == NULL) goto continue_1435eb30c;
        v18 = v17->f0x48_16;
        if (((v18 != 0) | (v17->f0x8_16 != 0)) != 1) goto continue_1435eb30c;
        v19 = v15 >> 16;
        if (v19 >= v18) goto continue_1435eb30c;
        v20 = (void *)v17->f0x40_64;
        if (v20 == NULL) goto continue_1435eb30c;
        v21 = ((char *)(v20)) + (uint64_t)v19 * 44;
        v22 = *(uint128_u *)v21;
        v23 = v_fsub32x4(v22, v13);
        if ((v6 & 1) == 0 && f32_fma(as_f32((uint32_t)v_shuffle32x4(v23, v23, 1, 1, 3, 3)), *(float_u *)(((char *)(v21)) + 28), as_f32((uint32_t)v23) * *(float_u *)(((char *)(v21)) + 24)) >= 0.0f) goto continue_1435eb30c;
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v26), v_fmul32x4(rsqrtps(v26), v23), v11);
        v28 = *(uint128_u *)(((char *)(v21)) + 12);
        v29 = as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 3, 3));
        v30 = as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3));
        v31 = v_fsub32x4(v28, v22);
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_shuffle32x4(v_fmul32x4(v31, v_fsub32x4(v13, v22)), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v37 = rcpps(v36);
        v38 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v36, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37), v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        if (__builtin_expect(!!(*(float_u *)&local_1a8[44] > f32_fma(v29, v30, as_f32((uint32_t)v27) * as_f32((uint32_t)v11))), 0)) {
            v39 = v_fsub32x4(v28, v13);
            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v42), v_fmul32x4(rsqrtps(v42), v39), v11);
            v44 = as_f32((uint32_t)v_shuffle32x4(v43, v43, 1, 1, 3, 3));
            if (*(float_u *)&local_1a8[44] > f32_fma(v44, v30, as_f32((uint32_t)v43) * as_f32((uint32_t)v11))) {
                v45 = v_fmuladd32x4(v31, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v36) & v38, v22);
                v46 = v_fmul32x4(v_fsub32x4(v45, v13), v11);
                if (0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))) || (v47 = as_f32((uint32_t)*(uint128_t *)&local_1a8[48]), ((uint8_t)((uint32_t)v_fcmp_ugt32x4(0, insert128(v43, as_u32(f32_fma(v47, v44, as_f32((uint32_t)v43) * as_f32((uint32_t)v12))), 0, 32)) ^ (uint32_t)v_fcmp_ole32x4(0, insert128(v27, as_u32(f32_fma(v47, v29, as_f32((uint32_t)v27) * as_f32((uint32_t)v12))), 0, 32))) & 1) != 0)) goto continue_1435eb30c;
                v48 = v_fsub32x4(v13, v45);
                v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v51 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)));
                if (!(0.0f > v51)) goto L_b17;
            }
        }
        v52 = v_fsub32x4(v_fmuladd32x4(v31, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v36) & v38, v22), v13);
        v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v51 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
    L_b17:
        if (*(float_u *)&local_1a8[40] > v51) {
            a2->f0x38_32 = v15;
            *(float_u *)&local_1a8[40] = v51;
        }
    continue_1435eb30c:
        v14 = v14 + 1;
    } while ((uint64_t)v4 != v14);
    return a2->f0x38_16 != 0xffff;
}

int32_t sub_1435eb390(struct s_1435eb390_0 *a1)
{
    uint16_t v1;
    uint128_t local_18;

    v1 = a1->f0x0_16;
    local_18 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    if ((uint8_t)sub_1435eb3d0(v1, &local_18) == 0) {
        return 0;
    }
    return sub_1435eb400(((void *)(*(uint64_u *)&g_14a9e88c0)), ((struct s_1435eb400_1 *)(a1)));
}

uint64_t sub_1435eb3d0(uint16_t a1, void *a2)
{
    uint32_t v1;

    v1 = movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)a2));
    return ((uint64_t)v1 & 0xffffffffffffff00) | (((~(uint8_t)v1 & 7) != 0) | (a1 != 0xffff));
}

int8_t sub_1435eb400(void *a1, struct s_1435eb400_1 *a2)
{
    uint64_t r13;
    uint64_t r12;
    uint128_t v1, v18, v19, v21, v23, v25, v27, v29, v39, v40, v41, v44, v45, v46, v47, v48, v49, v50;
    int32_t v2, v6, v11, v15, v30, v34, v42, v43;
    uint64_t v3, v10, v12, v24, v31;
    struct s_1435eb400_32 *v4;
    uint16_t v5, v14, v33;
    bool v7, v8, v16, v17, v35, v36;
    void *v9, *v37;
    struct s_1435eb400_33 *v13;
    struct s_1435eb400_34 *v20;
    float v22, v26, v38;
    uint8_t v28;
    struct s_1435eb400_35 *v32;
    uint8_t local_158[108];

    v1 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a2)) + 32), 4, 5, 2, 7);
    v2 = a2->f0x0_32;
    v3 = (uint64_t)v2 & 0xffff;
    if (v3 != 0xffff && (uint32_t)v3 <= 4799) {
        v4 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(a1)) + (v3 << 3) + 3120)));
        if (v4 != NULL) {
            v5 = v4->f0x8_16;
            v6 = v2 >> 16;
            v7 = v5 != 0;
            v8 = v4->f0x48_16 != 0;
            if (v6 < v5 && (v7 | v8) != 0) {
                v9 = (void *)v4->f0x0_64;
                if (v9 != NULL) {
                    v10 = v6;
                    goto L_b12;
                }
            }
        }
    }
    sub_1435eb890(a1, ((struct s_14025a090_1 *)(local_158)), ((struct s_140275060_33 *)(a2)));
    v11 = *(uint32_u *)local_158;
    v12 = (uint64_t)v11 & 0xffff;
    if (v12 == 0xffff || (uint32_t)v12 > 4799) {
        return 0;
    }
    v13 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(a1)) + (v12 << 3) + 3120)));
    if (v13 == NULL) {
        return 0;
    }
    v14 = v13->f0x8_16;
    v15 = v11 >> 16;
    v16 = v14 != 0;
    v17 = v13->f0x48_16 != 0;
    if (v15 >= v14 || (v16 | v17) == 0) {
        return 0;
    }
    v9 = (void *)v13->f0x0_64;
    if (v9 == NULL) {
        return 0;
    }
    v10 = v15;
L_b12:
    v18 = a2->f0x34_32;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = ((struct s_1435eb400_34 *)(((char *)(v9)) + v10 * 52));
    v21 = *(uint128_u *)v20;
    a2->f0x70_32 = v20->f0x14_32;
    if (!(a2->f0x38_f32 > 0.0f)) {
        return 0;
    }
    v22 = as_f32((uint32_t)v19) * as_f32((uint32_t)v19);
    v23 = v_shuffle32x4(v21, 0, 0, 1, 6, 3);
    v24 = 0;
    v25 = v1;
    v26 = 0.0f;
    do {
        v27 = *(uint128_u *)v20;
        if ((uint8_t)sub_14501b560(((struct s_14501b020_0 *)(v20)), a2->f0x4c_32, a2->f0x50_32, a2->f0x54_32, a2->f0x58_32, a2->f0x64_32, a2->f0x68_32, ((uint64_t)(((char *)((void *)a2)) + 108))) == 0) {
            return 0;
        }
        if (((uint8_t)v24 & 1) == 0) {
            v24 = (v24 & 0xffffffffffffff00) | (uint8_t)(v20->f0x2e_8 == 0);
        }
        v28 = a2->f0x45_8;
        r13 = (r13 & 0xffffffffffffff00) | v28;
        if (v28 == 1 && a2->f0x46_8 == 1) {
            r13 = ((uint64_t)(uint32_t)v24 & 0xffffffffffffff00) | (~(uint8_t)v24 & 1);
        }
        if (a2->f0x47_8 != 0) {
            r12 = (r12 & 0xffffffffffffff00) | 1;
        } else if (a2->f0x48_8 != 1) {
            r12 = 0;
        } else {
            r12 = (r12 & 0xffffffffffffff00) | (uint8_t)(v20->f0x2e_8 != 0);
        }
        sub_14104f830(((struct s_14104f830_0 *)(local_158)));
        *(uint32_u *)local_158 = v20->f0x14_32;
        *(uint128_t *)&local_158[16] = v25;
        *(uint32_u *)&local_158[48] = a2->f0x74_32;
        *(uint32_u *)&local_158[52] = a2->f0x3c_32;
        *(uint8_t *)&local_158[56] = r12;
        *(uint8_t *)&local_158[57] = a2->f0x49_8;
        *(uint128_u *)&local_158[60] = *(uint128_u *)&a2->f0x4c_32;
        *(uint128_u *)&local_158[76] = *(uint128_u *)(((char *)((void *)a2)) + 92);
        *(uint32_u *)&local_158[92] = a2->f0x6c_32;
        *(uint8_t *)&local_158[58] = r13;
        if (a2->f0x4a_8 != 1) {
            v29 = v21;
        } else {
            v29 = *(uint128_u *)v20;
        }
        *(uint128_t *)&local_158[32] = v29;
        if ((uint8_t)sub_14104fc30(a1, ((struct s_14104fc30_1 *)(local_158))) == 0) {
            return 0;
        }
        v30 = *(uint32_u *)&local_158[96];
        v31 = (uint64_t)v30 & 0xffff;
        if (v31 == 0xffff || (uint32_t)v31 > 4799) {
            return 0;
        }
        v32 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(a1)) + (v31 << 3) + 3120)));
        if (v32 == NULL) {
            return 0;
        }
        v33 = v32->f0x8_16;
        v34 = v30 >> 16;
        v35 = v33 != 0;
        v36 = v32->f0x48_16 != 0;
        if (v34 >= v33 || (v35 | v36) == 0) {
            return 0;
        }
        v37 = (void *)v32->f0x0_64;
        if (v37 == NULL) {
            return 0;
        }
        v38 = v26 + *(float_u *)&local_158[100];
        v26 = v38;
        v20 = ((struct s_1435eb400_34 *)(((char *)(v37)) + (uint64_t)v34 * 52));
        a2->f0x74_32 = a2->f0x70_32;
        v39 = *(uint128_u *)v20;
        a2->f0x70_32 = v20->f0x14_32;
        v40 = v_fsub32x4(v39, v23);
        v41 = v_fmul32x4(v40, v40);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) >= v22) {
            v42 = a2->f0x40_32;
            if (v42 == 0 || v42 >= *(uint8_t *)(((char *)((void *)v20)) + 44)) {
                v43 = a2->f0x30_32;
                if (v43 == a2->f0x0_32 || ((uint16_t)v43 == 0xffff && (a2->f0x4a_8 != 0 || *(float_u *)&local_158[104] >= 0.966f))) {
                    return 1;
                }
            }
        }
        if (a2->f0x44_8 != 1) {
            if (a2->f0x4a_8 != 0) {
                v25 = v_fsub32x4(v_fmuladd32x4(v19, v1, v23), v39);
            }
        } else {
            v25 = v_fsub32x4(v39, v27);
        }
        v44 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        if (1e-12f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)))) {
            return 0;
        }
        v46 = v_shuffle32x4(v25, 0, 0, 1, 6, 3);
        v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = rsqrtps(v49);
        v25 = v_fcmp_olt32x4(0, v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v46);
    } while (a2->f0x38_f32 > v38);
    return 0;
}

void sub_1435eb890(void *a1, struct s_1435eb890_1 *a2, struct s_1435eb890_2 *a3)
{
    float v1, v2, v3, v7, v18, v19, v22, v45, v47, v48;
    bool v4, v5;
    struct s_1435eb890_32 *v6;
    uint128_t v8, v9, v10, v11, v32, v42, v43, v44, v46;
    uint32_t v12, v14, v21, v25, v33, v34, v35, v36, v37, v38, v40, v50;
    uint64_t v13, v15, v17, v20, v23, v24, v26, v51, v52;
    uint16_t v16, v49;
    struct s_1435eb890_33 *v27;
    int32_t v28, v29;
    struct s_1435eb890_34 *v30;
    void *v31, *v41;
    uint8_t v39;
    uint16_t local_156;
    uint8_t local_153;
    uint16_t local_152;
    uint32_t local_150;
    uint8_t local_14c[100];

    a2->f0x0_32 = 0xffffffff;
    *(ptr_u *)&local_14c[4] = a3;
    *(uint32_u *)local_14c = 0;
    local_150 = 0;
    v1 = a3->f0x20_f32;
    v2 = a3->f0x24_f32;
    v3 = f32_sqrt(f32_fma(v2, v2, v1 * v1));
    v4 = f32_unordered(v3, 0.0f);
    v5 = f32_lessgreater(v3, 0.0f);
    v6 = ((struct s_140218480_32 *)(*(ptr_u *)&local_14c[4]));
    v7 = v6->f0x38_f32;
    v8 = *(uint128_t *)(((char *)((void *)v6)) + 16);
    v9 = v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 4, -1, -1);
    v10 = v_fsub32x4(v8, v9);
    v11 = v_fadd32x4(v8, v9);
    v12 = (uint32_t)sub_144e91d50(v10);
    v13 = sub_144e91d50(v11);
    v14 = (uint32_t)sub_144e91d80(v_shuffle32x4(v10, v10, 1, 1, 3, 3));
    v15 = sub_144e91d80(v_shuffle32x4(v11, v11, 1, 1, 3, 3));
    v16 = 0xffff;
    *(uint32_u *)&local_14c[20] = v15;
    if (v14 > (uint32_t)v15) {
        a2->f0x0_16 = v16;
        return;
    }
    *(ptr_u *)&local_14c[52] = a2;
    local_156 = 0xffff;
    if (__builtin_expect(!!(v12 <= (uint32_t)v13), 1)) {
        v17 = *(uint64_u *)&local_14c[4];
        v18 = v7 * v7;
        local_156 = 0xffff;
        *(ptr_u *)&local_14c[44] = a1;
        *(uint32_u *)&local_14c[16] = v12;
        *(uint32_u *)&local_14c[36] = v13;
        v19 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3));
        *(float_u *)&local_14c[28] = v7 + v19;
        *(float_u *)&local_14c[24] = v19 - v7;
        *(uint64_u *)&local_14c[84] = v17 + 108;
        v20 = v14;
        v21 = v12;
        v22 = 3.4028235e38f;
        do {
            *(uint64_u *)&local_14c[60] = v20;
            *(uint64_u *)&local_14c[68] = (uint32_t)v20 * 60;
            v23 = v21;
            do {
                v24 = *(uint64_u *)&local_14c[68];
                *(uint64_u *)&local_14c[76] = v23;
                local_152 = v16;
                v25 = v23 + v24;
                if (v25 > 4799) goto continue_b20;
                v26 = (uint64_t)a1 + ((uint64_t)v25 << 3) + 3120;
                v27 = ((struct s_140f58280_34 *)(*(ptr_u *)v26));
                if (v27 == NULL || (v27->f0x48_16 | v27->f0x8_16) == 0) goto continue_b20;
                sub_14513c360(a1, v25, *(uint32_u *)&local_14c[24], *(uint32_u *)&local_14c[28], ((uint64_t)(local_14c)), ((uint64_t)(&local_150)));
                v28 = *(uint32_u *)local_14c;
                v29 = local_150;
                if (v28 >= v29) goto continue_b20;
                v30 = ((struct s_1435eb890_34 *)(*(ptr_u *)&local_14c[4]));
                v31 = *(ptr_u *)v26;
                *(uint32_u *)&local_14c[32] = v25;
                v32 = *(uint128_t *)(((char *)((void *)v30)) + 16);
                v33 = v30->f0x4c_32;
                v35 = v30->f0x54_32;
                v34 = v30->f0x50_32;
                v36 = v30->f0x58_32;
                v38 = v30->f0x68_32;
                v37 = v30->f0x64_32;
                v39 = v30->f0x4b_8 & 1;
                *(uint64_u *)&local_14c[92] = *(uint64_u *)v31;
                *(uint32_u *)&local_14c[40] = v33;
                local_153 = v39;
                v40 = v28;
                do {
                    v41 = (void *)((uint64_t)v40 * 52 + *(uint64_u *)&local_14c[92]);
                    if ((uint8_t)sub_14501b560(((struct s_14501b020_0 *)(v41)), *(uint32_u *)&local_14c[40], v34, v35, v36, v37, v38, *(uint64_u *)&local_14c[84]) == 0) goto continue_b19;
                    v42 = v_fsub32x4(*(uint128_u *)v41, v32);
                    v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                    v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
                    if (v45 >= v18) goto continue_b19;
                    ((__regs_t (*)(FD_ANYARGS))sub_140f9d420)(*(uint64_u *)&local_14c[44], v41, __noarg, __noarg, 0, local_153,   &v46);
                    v47 = f32_fma(as_f32((uint32_t)v46), 40.0f, -1.0f);
                    v48 = v45 + as_f32((uint32_t)v_select32x4(insert128(v46, (uint32_t)-(int32_t)(as_f32((uint32_t)v46) < 0.0f), 0, 32), insert128(0x42200000, as_u32(v47 * v47), 0, 32), insert128(0x42200000, as_u32(f32_fma(-v47, v47, -0.0f)), 0, 32)));
                    if (v22 > v48) {
                        v49 = *(uint32_u *)&local_14c[32];
                        local_156 = v40;
                        local_152 = v49;
                        v22 = v48;
                    }
                continue_b19:
                    v50 = v40 + 1;
                    v40 = v50;
                } while ((uint32_t)v29 != v40);
            continue_b20:
                v51 = *(uint64_u *)&local_14c[76];
                v16 = local_152;
                a1 = *(ptr_u *)&local_14c[44];
                v23 = (uint32_t)(v51 + 1);
            } while ((uint32_t)v51 != *(uint32_u *)&local_14c[36]);
            v52 = *(uint64_u *)&local_14c[60];
            v20 = (uint32_t)(v52 + 1);
            v21 = *(uint32_u *)&local_14c[16];
        } while ((uint32_t)v52 != *(uint32_u *)&local_14c[20]);
    }
    a2 = ((struct s_14025a090_1 *)(*(ptr_u *)&local_14c[52]));
    a2->f0x2_16 = local_156;
    a2->f0x0_16 = v16;
    return;
}

struct s_1435ebcc0_0 *sub_1435ebcc0(struct s_1435ebcc0_0 *a1)
{
    a1->f0x0_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x7f7fffff7f7fffff;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = 0;
    a1->f0x30_32 = 0xffffffff;
    a1->f0x34_64 = 0x43c8000000000000;
    a1->f0x43_64 = 0x100000100000000;
    a1->f0x3c_64 = 0;
    a1->f0x4b_8 = 1;
    *(v256_u *)(((char *)((void *)a1)) + 76) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x6c_32 = *(uint32_u *)&g_14a15e2c0;
    a1->f0x70_64 = 0xffffffffffffffff;
    return a1;
}

struct s_1435ebd60_0 *sub_1435ebd60(struct s_1435ebd60_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_16 = 0;
    a1->f0xc_64 = 0xbf80000000000000;
    return a1;
}

struct s_1435ebd80_0 *sub_1435ebd80(struct s_1435ebd80_0 *a1)
{
    *(uint64_u *)a1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x7f7fffff7f7fffff;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0xbf800000;
    a1->f0x34_8 = 0;
    a1->f0x38_32 = 0xffffffff;
    a1->f0x20_64 = 0x4270000041700000;
    return a1;
}

struct s_1435ebdc0_0 *sub_1435ebdc0(struct s_1435ebdc0_0 *a1)
{
    a1->f0x1c_64 = 0xffffffffffffffff;
    a1->f0x24_8 = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 12) = 0;
    return a1;
}

int32_t sub_1435ebde0(struct s_1435ebde0_0 *a1, struct s_1435ebde0_1 *a2)
{
    uint64_t rsi;
    uint64_t rax;
    uint8_t v1, v9, v10;
    void *v2, *v3, *v6, *v7, *v11, *v14, *v15, *v16, *v18;
    uint64_t v4, v20;
    uint32_t v5, v12, v13, v17, v19, v21;
    float v8;

    if (a1->f0x2b_8 != 11) {
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if ((a1->f0xc_8 & 0x10) == 0) {
            return rsi;
        }
        v1 = a1->f0x2c_8;
        if (v1 == 0) {
            return rsi;
        }
        v2 = *(ptr_u *)&g_14a9e88c0;
        v3 = *(ptr_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)a1->f0x14_16 << 3) + 3120) + 16);
        v4 = (int16_t)a1->f0x26_16;
        rax = v1;
        for (;;) {
            v5 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v4 << 5) + 4);
            v6 = *(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint16_t)v5 << 3) + 3120);
            if (v6 == NULL) goto continue_1435ebf19;
            v7 = *(ptr_u *)v6;
            if (v7 != NULL) {
                if (*(uint8_t *)(((char *)(v7)) + (uint64_t)(v5 >> 16) * 52 + 43) == 11) break;
            }
        continue_1435ebf19:
            if (rax == 1) {
                return rsi;
            }
            v4 = v4 + 1;
            rax = rax - 1;
        }
    }
    rsi = (rsi & 0xffffffffffffff00) | 1;
    v8 = a2->f0x18_f32 - a1->f0x8_f32;
    if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000))), v8) >= 5.0f) {
        return rsi;
    }
    v9 = a1->f0x2c_8;
    v10 = v9;
    if (v9 == 0) {
        return rsi;
    }
    v11 = *(ptr_u *)&g_14a9e88c0;
    v12 = 0;
    do {
        v13 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v11)) + ((uint64_t)a1->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)a1->f0x26_16 + v12) << 5) + 4);
        v14 = *(ptr_u *)(((char *)(v11)) + ((uint64_t)(uint16_t)v13 << 3) + 3120);
        if (v14 == NULL) goto continue_b11;
        v15 = *(ptr_u *)v14;
        if (v15 == NULL) goto continue_b11;
        v16 = ((char *)(v15)) + (uint64_t)(v13 >> 16) * 52;
        v17 = a1->f0x14_32;
        v18 = ((char *)(v16)) + 20;
        v19 = *(uint32_u *)v18;
        if (v17 >= v19 || (*(uint8_t *)(((char *)(v16)) + 43) != 11 && a1->f0x2b_8 != 11)) goto continue_b11;
        v20 = sub_141092190(v17, v19, a2);
        if ((uint8_t)v20 != 0) {
            *(uint32_u *)(a2->f0xc0_64 + 40) = a1->f0x14_32;
            *(uint32_u *)(a2->f0xc0_64 + 44) = *(uint32_u *)v18;
            rsi = 0;
            return rsi;
        }
        v10 = a1->f0x2c_8;
    continue_b11:
        v21 = v12 + 1;
        v12 = v21;
    } while (v12 < v10);
    return rsi;
}

int32_t sub_1435ebf50(struct s_1435ebf50_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint32_t a10)
{
    int32_t v1, v3, v30;
    struct s_1435ebf50_32 *v2;
    uint64_t v4, v5, v6, v22, v28;
    void *v7, *v23;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v24, v25, v26, v29, v32, v33,
        v36, v37, v38;
    float v19, v27, v34, v35;
    int32_t v21;
    struct s_1435ebf50_33 *v31;
    uint64_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a7;
    v2 = (struct s_1435ebf50_32 *)a6;
    v3 = a5;
    v4 = sub_141092340(a4, v3, v2, v1, v1, 1);
    if ((uint8_t)v4 == 0) {
        return v4;
    }
    v5 = a8;
    v6 = a9;
    if ((v5 | v6) == 0) {
        return v4;
    }
    v7 = *(ptr_u *)&g_14a9e88c0;
    v8 = *(uint128_u *)(*(uint64_u *)*(uint64_u *)(((char *)(v7)) + ((uint64_t)(a4 & 0xffff) << 3) + 3120) + (uint64_t)(a4 >> 16) * 52);
    v9 = v_fsub32x4(*(uint128_u *)(*(uint64_u *)*(uint64_u *)(((char *)(v7)) + ((uint64_t)(v3 & 0xffff) << 3) + 3120) + (uint64_t)(v3 >> 16) * 52), v8);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12);
    v15 = (uint32_t)v14;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = rcpps(v16);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v9);
    if (v5 != 0) {
        *(uint128_t *)v5 = v18;
    }
    if (v6 == 0) {
        return v4;
    }
    v19 = as_f32(a10);
    if (v2->f0xaa_8 != 1) {
        v20 = insert128(v14, as_u32(as_f32((uint32_t)v14) * v2->f0xac_f32), 0, 32);
    } else {
        v21 = v2->f0xa0_32;
        if (v21 < 1) {
            v20 = 0x7f7fffff;
        } else {
            v22 = 0;
            v23 = ((char *)((void *)v2)) + 16;
            v20 = 0x7f7fffff;
            do {
                if (*(uint8_t *)(((char *)((void *)v2)) + v22 + 164) == 1) {
                    v24 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v23, v8), v18), 0, 0, 1, 2, 7);
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    v20 = insert128(v26, as_u32(f32_min_x86(as_f32((uint32_t)v26), as_f32((uint32_t)v20))), 0, 32);
                }
                v22 = v22 + 1;
                v23 = ((char *)(v23)) + 16;
            } while ((uint64_t)v21 != v22);
        }
    }
    v27 = as_f32((uint32_t)v20) + v19;
    v28 = sub_144eb7050(a2, a3);
    if (v28 == 0) {
        *(float_u *)v6 = v27;
        return (uint64_t)(uint32_t)v4;
    }
    v29 = *(uint128_u *)v28;
    VCALL(a1, 138)(a1, &local_98, 0, v20);
    v30 = a1->f0x9c_32;
    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    sub_140a06b20(&local_88, v30, &local_a8);
    v31 = (struct s_1435ebf50_33 *)sub_140c45dd0(a1);
    if (v31 != NULL && (v31->f0xc_8 & 1) != 0) {
        sub_140c42ba0(((struct s_1400016d0_33 *)(v31->f0x0_64)), v31->f0x2b4_8, ((struct s_140005a50_0 *)(&local_78)));
        local_98 = local_78;
        sub_1417446b0(((struct s_1400016d0_33 *)(v31->f0x0_64)), v31->f0x2b4_8, &local_a8);
    }
    v32 = v_fsub32x4(v29, local_98);
    v33 = v_fmul32x4(v32, v32);
    v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
    v35 = as_f32(rsqrtss(as_u32(v34)));
    v36 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v34), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v35 * v35 * v34, -0.5f, 0.5f), v35, v35) * v34), 0, 32);
    v37 = v_fmul32x4((uint128_t)local_a8, v32);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v27 = as_f32((uint32_t)v_select32x4(insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) < 0.0f), 0, 32), v36 ^ u128(0x8000000080000000, 0x8000000080000000), v36)) + v27;
    *(float_u *)v6 = v27;
    return (uint64_t)(uint32_t)v4;
}

void sub_1435ec260(void *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v14;
    uint32_t v3, v7, v10, v13;
    uint64_t v4;
    struct s_1435ec260_32 *v5;
    uint16_t v6, v12;
    bool v8, v9;
    struct s_1435ec260_33 *v11;
    uint128_t v15, v16, v17;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a3 & 0xffff;
    if (v3 == 0xffff) {
        v4 = 0;
    } else if (v3 > 4799) {
        v4 = 0;
    } else {
        v5 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)v3 << 3) + 3120)));
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = v5->f0x8_16;
            v7 = a3 >> 16;
            v8 = v6 != 0;
            v9 = v5->f0x48_16 != 0;
            if (v7 >= v6 || (v8 | v9) == 0) {
                v4 = 0;
            } else {
                v4 = (uint64_t)v7 * 52 + v5->f0x0_64;
            }
        }
    }
    v10 = a4 & 0xffff;
    if (v10 != 0xffff && v10 <= 4799) {
        v11 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)v10 << 3) + 3120)));
        if (v11 != NULL) {
            v12 = v11->f0x8_16;
            v13 = a4 >> 16;
            if (((v13 < v12) & ((v11->f0x48_16 | v12) != 0)) == 1 && v4 != 0) {
                v14 = (void *)v11->f0x0_64;
                if (v14 != NULL) {
                    if (v2 != NULL) {
                        *(uint8_t *)v2 = 1;
                    }
                    v15 = *(uint128_u *)v4;
                    *(uint128_t *)a2 = v15;
                    if (v1 == NULL) {
                        return;
                    }
                    v16 = *(uint128_u *)(((char *)(v14)) + (uint64_t)v13 * 52);
                    v17 = v_fsub32x4(v16, v15);
                    *(uint32_u *)v1 = (uint32_t)as_u128(atan2f(as_f32((uint32_t)v15) - as_f32((uint32_t)v16), v_shuffle32x4(v17, v17, 1, 1, 3, 3)));
                    return;
                }
            }
        }
    }
    if (v2 != NULL) {
        *(uint8_t *)v2 = 0;
    }
    *(uint128_t *)a2 = 0;
    return;
}

int8_t sub_1435ec390(struct s_1435ec390_0 *a1, struct s_1435ec390_1 *a2)
{
    uint8_t v1;
    uint32_t v2;
    int32_t v3;

    v1 = 1;
    if (a1->f0x2c_8 != 2) {
        return v1;
    }
    if (a2->f0x14_8 == (uint8_t)((a1->f0xc_32 >> 3) & 1) && (a2->f0x15_8 != 1 || a1->f0x2e_8 == 0) && (v2 = a1->f0x2b_8, (*(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(v2 >> 5) << 2) + 24) >> (v2 & 0x1f)) & 1)) {
        *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x120_32 << 2) + 28) = a1->f0x14_32;
        v3 = a2->f0x120_32;
        a2->f0x120_32 = v3 + 1;
        v1 = v3 < 63;
    }
    return v1;
}

void sub_1435ec400(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    uint32_t v1, v4, v14, v17, v21, v47;
    struct s_1435ec400_32 *v2;
    uint16_t v3, v20;
    bool v5;
    uint8_t v6, v12, v13, v22, v23, v39, v40, v46;
    void *v7, *v8, *v10, *v11, *v24, *v26;
    uint64_t v9, v16, v18;
    float v15, v37, v38;
    struct s_1435ec400_34 *v19;
    uint128_t v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v43, v44, v45;
    int32_t v41, v42;
    uint128_t local_d8;

    v1 = a2 & 0xffff;
    if (v1 == 0xffff) {
        return;
    }
    if (v1 > 4799) {
        return;
    }
    v2 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)v1 << 3) + 3120)));
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x8_16;
    v4 = a2 >> 16;
    v5 = v3 != 0;
    v6 = v2->f0x48_16 != 0;
    if (v4 >= v3) {
        return;
    }
    if ((v5 | v6) == 0) {
        return;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (void *)a5;
    v9 = (uint64_t)v4 * 52;
    v10 = ((char *)(v7)) + v9;
    *(uint128_t *)a4 = *(uint128_u *)v10;
    *(uint32_u *)v8 = 0;
    v11 = ((char *)(v10)) + 44;
    v12 = *(uint8_t *)v11;
    v13 = v12;
    if (v12 == 0) {
        return;
    }
    v14 = 0;
    v15 = -10000000.0f;
    do {
        v16 = *(uint64_u *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)*(uint16_u *)(((char *)(v10)) + 20) << 3) + 3120) + 16) + ((uint64_t)(*(int16_u *)(((char *)(v10)) + 38) + v14) << 5);
        v17 = *(uint32_u *)(v16 + 4);
        v18 = (uint64_t)v17 & 0xffff;
        if (v18 == 0xffff || (uint32_t)v18 > 4799) goto continue_b29;
        v19 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(a1)) + (v18 << 3) + 3120)));
        if (v19 == NULL) goto continue_b29;
        v20 = v19->f0x8_16;
        v21 = v17 >> 16;
        v22 = v20 != 0;
        v23 = v19->f0x48_16 != 0;
        if (v21 >= v20 || (v22 | v23) == 0) goto continue_b29;
        v24 = (void *)v19->f0x0_64;
        if (v24 == NULL) goto continue_b29;
        v25 = *(uint128_u *)v10;
        v26 = ((char *)(v24)) + (uint64_t)v21 * 52;
        v27 = *(uint128_u *)v26;
        if (*(uint8_t *)(((char *)(v26)) + 44) < 3) {
            if (v13 < 3) {
                sub_1451b5e10(a1, &local_d8, ((struct s_14006a390_1 *)(v10)), ((struct s_14006a390_1 *)(v26)), 0);
            } else {
                sub_144eb5a60(a1, &local_d8, ((struct s_14006a390_1 *)(v10)), ((struct s_14006a390_1 *)(v26)));
            }
        } else {
            sub_144eb5a10(a1, &local_d8, ((struct s_14006a390_1 *)(v10)), ((struct s_14006a390_1 *)(v26)));
        }
        v28 = local_d8;
        v29 = v_fmul32x4(v_fadd32x4(v27, v25), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v30 = v_fsub32x4(*(uint128_t *)a3, v29);
        v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = rsqrtps(v33);
        v35 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30), v28), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
        if (!(v37 > v15)) goto continue_b29;
        *(uint128_t *)a4 = v29;
        if ((*(uint8_t *)(v16 + 20) & 0x20) != 0) {
            v38 = 0.0f * *(float_u *)(v16 + 8);
        } else {
            v39 = *(uint8_t *)(v16 + 26);
            v40 = *(uint8_t *)(v16 + 27);
            if (v40 == 0) {
                v41 = v39;
                v38 = f32_fma(-0.5f, (float)v41, 0.5f) * *(float_u *)(v16 + 8);
            } else if (v39 == 0) {
                v42 = v40;
                v38 = f32_fma(-0.5f, (float)v42, 0.5f) * *(float_u *)(v16 + 8);
            } else {
                v38 = 0.5f * (*(float_u *)(v16 + 12) + *(float_u *)(v16 + 8));
            }
        }
        v43 = v_shuffle32x4(v28, v28, 1, 1, 3, 3);
        v44 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v43, v44, 0, 4, 1, 5), v28, 0, 1, -1, 5), v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v38), 0, 0, 0, 0), v29);
        v45 = atan2f(v44, v43);
        *(float_u *)a5 = 57.295776f * as_f32((uint32_t)v45);
        v15 = v37;
    continue_b29:
        v46 = *(uint8_t *)v11;
        v47 = v14 + 1;
        v14 = v47;
        v13 = v46;
    } while (v14 < v13);
    return;
}

int8_t sub_1435ec760(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4;
    struct s_1435ec760_32 *v2;
    uint16_t v3;
    bool v5, v6, v15;
    void *v7, *v8, *v10;
    uint8_t v9, v16;
    uint64_t v11, v12, v13, v14;

    v1 = a2 & 0xffff;
    if (v1 == 0xffff || v1 > 4799) {
        return 0;
    }
    v2 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)v1 << 3) + 3120)));
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x8_16;
    v4 = a2 >> 16;
    v5 = v3 != 0;
    v6 = v2->f0x48_16 != 0;
    if (v4 >= v3) {
        return 0;
    }
    if ((v5 | v6) == 0) {
        return 0;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = ((char *)(v7)) + (uint64_t)v4 * 52;
    v9 = *(uint8_t *)(((char *)(v8)) + 44);
    if (v9 == 0) {
        return 0;
    }
    v10 = *(ptr_u *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)*(uint16_u *)(((char *)(v8)) + 20) << 3) + 3120) + 16);
    v11 = *(int16_u *)(((char *)(v8)) + 38);
    v12 = (uint64_t)v9 - 1;
    for (;;) {
        v13 = (uint64_t)(uint32_t)v11 << 5;
        v14 = v12 - 1;
        v15 = *(uint32_u *)(((char *)(v10)) + v13 + 4) == a3;
        v16 = v15;
        if (__builtin_expect(!!(v15), 1)) {
            return v16;
        }
        if (v12 != 0) {
            v11 = v11 + 1;
            v12 = v14;
        } else {
            break;
        }
    }
    return v16;
}

int32_t sub_1435ec810(void *a1, struct s_1435ec810_1 *a2, void *a3, void *a4)
{
    uint64_t rbp;
    uint8_t v1, v11, v12;
    int16_t v2;
    struct s_1435ec810_32 *v3;
    void *v4, *v16;
    uint32_t v5, v10, v15, v17, v23;
    uint64_t v6, v7, v18, v19, v20;
    struct s_1435ec810_33 *v8;
    uint16_t v9, v22;
    struct s_1435ec810_1 *v13, *v26;
    bool v14, v24, v25;
    struct s_1435ec810_34 *v21;
    uint8_t local_69;
    uint8_t local_68[24];
    uint64_t local_50;
    uint8_t local_48[8];

    if (((a4 == NULL) | (a2 == NULL)) != 0) {
        return 0;
    }
    v1 = a2->f0x2c_8;
    if (__builtin_expect(!!(((v1 == 1) | (v1 > 2)) != 0), 1)) {
        return 0;
    }
    v2 = a2->f0x26_16;
    v3 = ((struct s_1400065c0_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)a2->f0x14_16 << 3) + 3120)));
    *(uint64_u *)&local_68[16] = v2;
    v4 = (void *)v3->f0x10_64;
    v5 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v2 << 5) + 4);
    *(ptr_u *)&local_68[8] = v4;
    v6 = (uint64_t)v5 & 0xffff;
    if (v6 == 0xffff) {
        v7 = 0;
    } else if ((uint32_t)v6 > 4799) {
        v7 = 0;
    } else {
        v8 = ((struct s_1402af490_32 *)(*(ptr_u *)(((char *)(a1)) + (v6 << 3) + 3120)));
        if (v8 == NULL) {
            v7 = 0;
        } else {
            v9 = v8->f0x8_16;
            v10 = v5 >> 16;
            v11 = v9 != 0;
            v12 = v8->f0x48_16 != 0;
            if (__builtin_expect(!!(v10 >= v9 || (v11 | v12) == 0), 0)) {
                v7 = 0;
            } else {
                v7 = (uint64_t)v10 * 52 + v8->f0x0_64;
            }
        }
    }
    local_50 = v7;
    *(ptr_u *)local_68 = a2;
    v13 = a2;
    for (;;) {
        v14 = v13 == a3;
        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)v14;
        if (v14 || v13 == a4) break;
        if (v13->f0x2c_8 > 2) {
            return 0;
        }
        if (__builtin_expect(!!((uint8_t)sub_1454432a0(a1, local_68, &local_50, local_48, ((uint64_t)(a2))) == 0), 0)) {
            return 0;
        }
        v13 = ((struct s_140581910_39 *)(*(ptr_u *)local_68));
        if (v13 == NULL) {
            return 0;
        }
    }
    v15 = *(uint64_u *)&local_68[16];
    v16 = *(ptr_u *)&local_68[8];
    local_69 = v13 != a3;
    v17 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)(v15 + 1) << 5) + 4);
    v18 = (uint64_t)v17 & 0xffff;
    if (v18 == 0xffff) {
        v19 = 0;
        v20 = v17;
    } else if ((uint32_t)v18 > 4799) {
        v19 = 0;
        v20 = v17;
    } else {
        v21 = ((struct s_1402af490_32 *)(*(ptr_u *)(((char *)(a1)) + (v18 << 3) + 3120)));
        if (v21 == NULL) {
            v19 = 0;
            v20 = v17;
        } else {
            v22 = v21->f0x8_16;
            v23 = v17 >> 16;
            v24 = v22 != 0;
            v25 = v21->f0x48_16 != 0;
            if (v23 >= v22 || (v24 | v25) == 0) {
                v19 = 0;
                v20 = v23;
            } else {
                v19 = (uint64_t)v23 * 52 + v21->f0x0_64;
                v20 = v23;
            }
        }
    }
    local_50 = v19;
    *(ptr_u *)local_68 = a2;
    v26 = a2;
    while (v26 != a3) {
        if (v26 == a4) {
            return rbp;
        }
        if (v26->f0x2c_8 > 2) {
            return 0;
        }
        if ((uint8_t)sub_1454432a0(a1, local_68, &local_50, local_48, ((uint64_t)(a2))) == 0) {
            return 0;
        }
        v26 = ((struct s_140581910_39 *)(*(ptr_u *)local_68));
        if (v26 == NULL) {
            return 0;
        }
        v20 = 0;
    }
    return (v20 & 0xffffffffffffff00) | local_69;
}

int8_t sub_1435eca30(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v6, v7, v11, v15, v16;
    struct s_1435eca30_32 *v2, *v8;
    uint8_t v3;
    uint32_t v4, v14, v19;
    void *v5, *v12, *v13;
    int16_t v9;
    struct s_1435eca30_34 *v10;
    struct s_1435eca30_35 *v17;
    uint16_t v18;
    bool v20, v21;

    v1 = a5;
    v2 = ((struct s_140581910_39 *)(*(ptr_u *)a2));
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x2c_8;
    if (v3 > 2 || (v3 == 1 && *(uint64_u *)a3 != 0)) {
        return 0;
    }
    v4 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)v2->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)(uint32_t)(int16_t)v2->f0x26_16 << 5) + 4);
    v5 = *(ptr_u *)(((char *)(a1)) + ((uint64_t)(uint16_t)v4 << 3) + 3120);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = (uint64_t)(v4 >> 16) * 52 + *(uint64_u *)v5;
    }
    v7 = *(uint64_u *)a3;
    *(ptr_u *)a3 = v2;
    v8 = ((struct s_140581910_39 *)(*(ptr_u *)a2));
    v9 = v8->f0x26_16;
    v10 = ((struct s_1400065c0_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)v8->f0x14_16 << 3) + 3120)));
    if (v6 == v7) {
        v11 = (uint32_t)((int32_t)v9 + 1);
        v12 = (void *)v10->f0x10_64;
    } else {
        v11 = (uint32_t)v9;
        v12 = (void *)v10->f0x10_64;
    }
    v13 = ((char *)(v12)) + (v11 << 5);
    *(ptr_u *)a4 = v13;
    v14 = *(uint32_u *)(((char *)(v13)) + 4);
    v15 = (uint64_t)v14 & 0xffff;
    if (v15 == 0xffff || (uint32_t)v15 > 4799) {
        v16 = 0;
        *(uint64_u *)a2 = v16;
        return (v16 != 0) & ((v16 != v1) | (v1 == 0));
    }
    v17 = ((struct s_1402af490_32 *)(*(ptr_u *)(((char *)(a1)) + (v15 << 3) + 3120)));
    if (v17 != NULL) {
        v18 = v17->f0x8_16;
        v19 = v14 >> 16;
        v20 = v18 != 0;
        v21 = v17->f0x48_16 != 0;
        if (__builtin_expect(!!(v19 >= v18 || (v20 | v21) == 0), 1)) {
            v16 = 0;
            *(uint64_u *)a2 = v16;
            return (v16 != 0) & ((v16 != v1) | (v1 == 0));
        }
        v16 = (uint64_t)v19 * 52 + v17->f0x0_64;
        *(uint64_u *)a2 = v16;
        return (v16 != 0) & ((v16 != v1) | (v1 == 0));
    }
    v16 = 0;
    *(uint64_u *)a2 = v16;
    return (v16 != 0) & ((v16 != v1) | (v1 == 0));
}

int8_t sub_1435ecb50(void *a1, struct s_1435ecb50_1 *a2)
{
    uint32_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    if (a2->f0x2c_8 != 2) {
        return 0;
    }
    local_28 = (uint64_t)a2;
    v1 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)(uint32_t)(int16_t)a2->f0x26_16 << 5) + 4);
    v2 = *(ptr_u *)(((char *)(a1)) + ((uint64_t)(uint16_t)v1 << 3) + 3120);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (uint64_t)(v1 >> 16) * 52 + *(uint64_u *)v2;
    }
    local_30 = v3;
    local_20 = 0;
    if ((uint8_t)sub_1405814f0(a1, &local_30, &local_28, &local_20, ((uint64_t)(a2)), 0xffffffff) == 0) {
        return 0;
    }
    local_28 = (uint64_t)a2;
    v4 = local_30;
    v5 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)(uint32_t)((int32_t)(int16_t)a2->f0x26_16 + 1) << 5) + 4);
    v6 = *(ptr_u *)(((char *)(a1)) + ((uint64_t)(uint16_t)v5 << 3) + 3120);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = (uint64_t)(v5 >> 16) * 52 + *(uint64_u *)v6;
    }
    local_30 = v7;
    v8 = sub_1405814f0(a1, &local_30, &local_28, &local_20, ((uint64_t)(a2)), 0xffffffff);
    if ((uint8_t)v8 != 0) {
        return v4 == local_30;
    }
    return 0;
}

int8_t sub_1435ecc60(void *a1, uint32_t a2)
{
    uint32_t v1, v4, v15;
    struct s_1435ecc60_32 *v2;
    uint16_t v3;
    bool v5, v6;
    void *v7, *v9, *v12, *v16, *v17;
    uint64_t v8, v13, v14;
    uint8_t v10, v11;

    v1 = a2 & 0xffff;
    if (v1 == 0xffff || v1 > 4799) {
        return 0;
    }
    v2 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)v1 << 3) + 3120)));
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x8_16;
    v4 = a2 >> 16;
    v5 = v3 != 0;
    v6 = v2->f0x48_16 != 0;
    if (v4 >= v3) {
        return 0;
    }
    if ((v5 | v6) == 0) {
        return 0;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = (uint64_t)v4 * 52;
    v9 = ((char *)(v7)) + v8;
    v10 = 1;
    if ((*(uint8_t *)(((char *)(v9)) + 12) & 0x12) != 0) {
        return v10;
    }
    v11 = *(uint8_t *)(((char *)(v9)) + 44);
    if (v11 == 0) {
        return 0;
    }
    v12 = *(ptr_u *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)*(uint16_u *)(((char *)(v9)) + 20) << 3) + 3120) + 16);
    v13 = *(int16_u *)(((char *)(v9)) + 38);
    v14 = v11;
    do {
        v15 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v13 << 5) + 4);
        v16 = *(ptr_u *)(((char *)(a1)) + ((uint64_t)(uint16_t)v15 << 3) + 3120);
        if (v16 == NULL) goto continue_1435ecd24;
        v17 = *(ptr_u *)v16;
        if (v17 != NULL && (*(uint8_t *)(((char *)(v17)) + (uint64_t)(v15 >> 16) * 52 + 12) & 0x12) != 0) {
            return v10;
        }
    continue_1435ecd24:
        v13 = v13 + 1;
        v14 = v14 - 1;
    } while (v14 != 0);
    return 0;
}

int8_t sub_1435ecd30(void *a1, uint32_t a2)
{
    uint32_t v1, v4, v13;
    struct s_1435ecd30_32 *v2;
    uint16_t v3;
    bool v5, v6;
    void *v7, *v8, *v10, *v14, *v15;
    uint8_t v9;
    uint64_t v11, v12;

    v1 = a2 & 0xffff;
    if (v1 == 0xffff || v1 > 4799) {
        return 0;
    }
    v2 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)v1 << 3) + 3120)));
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x8_16;
    v4 = a2 >> 16;
    v5 = v3 != 0;
    v6 = v2->f0x48_16 != 0;
    if (v4 >= v3 || (v5 | v6) == 0) {
        return 0;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = ((char *)(v7)) + (uint64_t)v4 * 52;
    v9 = *(uint8_t *)(((char *)(v8)) + 44);
    if (v9 < 3) {
        return 0;
    }
    v10 = *(ptr_u *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)*(uint16_u *)(((char *)(v8)) + 20) << 3) + 3120) + 16);
    v11 = *(int16_u *)(((char *)(v8)) + 38);
    v12 = v9;
    do {
        v13 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)(uint32_t)v11 << 5) + 4);
        v14 = *(ptr_u *)(((char *)(a1)) + ((uint64_t)(uint16_t)v13 << 3) + 3120);
        if (v14 == NULL) goto continue_1435ecdec;
        v15 = *(ptr_u *)v14;
        if (v15 != NULL && *(uint8_t *)(((char *)(v15)) + (uint64_t)(v13 >> 16) * 52 + 43) == 11) {
            return 1;
        }
    continue_1435ecdec:
        v11 = v11 + 1;
        v12 = v12 - 1;
    } while (v12 != 0);
    return 0;
}

uint64_t sub_1435ece00(void *a1, struct s_1435ece00_1 *a2)
{
    void *v1, *v9, *v13;
    uint32_t v2, v5, v11, v14;
    uint64_t v3;
    struct s_1435ece00_32 *v4;
    struct s_1435ece00_33 *v6;
    uint16_t v7, v10;
    struct s_1435ece00_34 *v8;
    struct s_1435ece00_35 *v12;

    if (a2->f0x8_16 == 0xffff) {
        return 16;
    }
    v1 = (void *)a2->f0x10_64;
    v2 = a2->f0x8_32;
    v3 = 0;
    v4 = ((struct s_1435ece00_32 *)(((char *)(v1)) + 8));
    for (;;) {
        if (v3 == 33 || v4->f0x0_16 == 0xffff) {
            return 16;
        }
        if (v4->f0x8_16 == 0xffff) {
            return 16;
        }
        v5 = v4->f0x0_32;
        if ((uint16_t)v5 > 4799) {
            return 16;
        }
        v6 = ((struct s_140f58280_34 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(uint16_t)v5 << 3) + 3120)));
        if (v6 == NULL) {
            return 16;
        }
        if ((v6->f0x48_16 | v6->f0x8_16) == 0) {
            return 16;
        }
        v7 = v4->f0x8_16;
        if (v7 > 4799) {
            return 16;
        }
        v8 = ((struct s_140f58280_34 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)v7 << 3) + 3120)));
        if (v8 == NULL || (v8->f0x48_16 | v8->f0x8_16) == 0) {
            return 16;
        }
        v3 = v3 + 1;
        if (v5 != v2) {
            v4 = ((struct s_1435ece00_32 *)(((char *)((void *)v4)) + 8));
        } else {
            break;
        }
    }
    v9 = (void *)a2->f0x38_64;
    if (v9 != NULL) {
        v10 = *(uint16_u *)(((char *)(v1)) + (v3 << 3) + 4);
        if ((int16_t)v10 < 0 || (uint16_t)v2 > 4799) {
            v11 = 0;
        } else {
            v12 = ((struct s_140073030_34 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(v2 & 0x1fff) << 3) + 3120)));
            if (v12 == NULL || v12->f0x18_16 <= v10) {
                v11 = 0;
            } else {
                v13 = (void *)v12->f0x10_64;
                if (v13 == NULL) {
                    v11 = 0;
                } else {
                    v11 = *(uint8_t *)(((char *)(v13)) + ((int64_t)(int16_t)v10 << 5) + 27);
                }
            }
        }
        *(uint32_u *)v9 = v11;
    }
    a2->f0x4_32 = *(uint32_u *)(((char *)(v1)) + ((int64_t)((v3 << 32) + 0xffffffff00000000) >> 29));
    v14 = v4->f0x0_32;
    a2->f0x8_32 = v14;
    a2->f0xc_32 = v4->f0x8_32;
    return ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144eb58a0)(a1, a2, (uint8_t)v14)));
}

uint64_t sub_1435ecf40(void *a1, struct s_1435ecf40_1 *a2, struct s_1435ecf40_2 *a3, struct s_1435ecf40_3 *a4, uint8_t a5)
{
    uint8_t v1;
    struct s_1453bc1e0_0 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v10, v11, v14, v16, v17, v18, v21, v24, v28;
    uint128_t v9, v13;
    void *v12, *v15;
    uint64_t v19, v23, v25;
    struct s_1435ecf40_32 *v20;
    int32_t v22;
    struct s_1435ecf40_33 *v26;
    uint8_t v27;
    bool v29;
    uint8_t local_74[4];
    uint8_t local_70[64];

    v1 = a5;
    v2 = (struct s_1453bc1e0_0 *)sub_144f4a800(a3->f0x14_32);
    if (v2 == NULL) {
        v3 = a3->f0x14_32;
        v4 = *(uint32_u *)&g_14a1e78d0;
        if (v4 != 0) {
            v5 = v4 - 1;
            v6 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v2 = ((struct s_14018a690_0 *)(*(ptr_u *)&g_14a1e78d8));
            v9 = (uint8_t)v8 & 0x7f;
            v10 = v8 >> 7;
            for (;;) {
                v11 = v10 & v5;
                v12 = ((char *)((void *)v2)) + (uint64_t)v11 * 1552;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = ((char *)(v12)) + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(((char *)(v15)) + v17 * 96) != v3) goto continue_1435ed02f;
                        v18 = (v11 << 4) | v17;
                        if (v18 == -1) goto break_b14;
                        v19 = (v17 & 0xf) * 96 + ((uint64_t)v2 + (uint64_t)(v18 >> 4) * 1552);
                        v20 = (struct s_1435ecf40_32 *)sub_1453bc390(*(uint32_u *)(v19 + 36), ((struct s_14530aac0_1 *)(*(uint64_u *)(v19 + 40))), a2->f0x14_32, (uint32_t)v1);
                        if (v20 == NULL) {
                            return 0;
                        }
                        return sub_140a8d850(v20->f0xc_32, ((void *)(v20->f0x10_64)), a4->f0x14_32);
                    continue_1435ed02f:
                        v21 = (v16 - 1) & v16;
                        v16 = v21;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                v10 = v11 + 1;
            }
        }
    break_b14:
        v22 = a3->f0xc_32;
        if (__builtin_expect(!!(((uint8_t)v22 & 4) != 0), 0)) {
            v23 = sub_1402ed9d0(((void *)(*(uint64_u *)&g_14a9e88c0)), a3, a2, ((char *)((void *)a4)) + 20, ((uint64_t)(local_70)), ((uint64_t)(local_74)));
            if ((uint8_t)v23 == 0 || *(int8_t *)local_70 > v1 || *(int8_t *)local_74 < v1) {
                return 0;
            }
            return (v23 & 0xffffffffffffff00) | 1;
        }
        if (__builtin_expect(!!(v22 > -1), 0)) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
        *(uint32_u *)local_70 = 0xffffffff;
        *(uint64_u *)&local_70[16] = 0;
        *(uint32_u *)&local_70[24] = 0x3f1eb852;
        *(uint32_u *)local_74 = 0;
        *(v256_u *)&local_70[32] = v256(0, 0, 0, 0);
        v24 = a2->f0x14_32;
        *(uint32_u *)&local_70[4] = v24;
        *(uint32_u *)&local_70[8] = v3;
        *(uint32_u *)&local_70[12] = a4->f0x14_32;
        *(ptr_u *)&local_70[40] = local_74;
        v25 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144eb58a0)(a1, local_70, (uint8_t)v24)));
        v26 = (struct s_1435ecf40_33 *)((v25 & 0xffffffffffffff00) | 1);
        if ((uint32_t)v25 == 1) {
            return (uint64_t)v26;
        }
        if (!(*(float_u *)local_74 > 0.0f)) {
            v26 = (struct s_1435ecf40_33 *)sub_144eb5520(a1, a2, a3);
            if (v26 != NULL) {
                v27 = v26->f0x1b_8;
                v28 = (uint32_t)(uint8_t)(v27 + (uint32_t)(v27 == 0)) - 1;
                v29 = v28 == (uint32_t)v1;
                v26 = (struct s_1435ecf40_33 *)(uint64_t)v28;
                return ((uint64_t)v26 & 0xffffffffffffff00) | (uint8_t)v29;
            }
        }
        v29 = v1 == 0;
        return ((uint64_t)v26 & 0xffffffffffffff00) | (uint8_t)v29;
    }
    v20 = (struct s_1435ecf40_32 *)sub_1453bc1e0(v2, a2->f0x14_32, (uint32_t)v1);
    if (v20 == NULL) {
        return 0;
    }
    return sub_140a8d850(v20->f0xc_32, ((void *)(v20->f0x10_64)), a4->f0x14_32);
}

int32_t sub_1435ed190(void *a1, void *a2, void *a3)
{
    uint32_t v1, v6, v13, v14, v15, v18;
    uint64_t v2, v4, v5, v7, v8, v9, v16, v17;
    void *v3;
    int64_t v10, v11, v12;
    int32_t v19;

    v1 = *(uint32_u *)(((char *)(a1)) + 4);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14a9e88c0;
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(uint32_u *)(((char *)(a1)) + (v4 << 2) + 8);
            v4 = v4 + 1;
            v7 = *(uint64_u *)*(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v6 << 3) + 3120);
            v5 = (uint32_t)v5 + *(uint8_t *)(v7 + (uint64_t)(v6 >> 16) * 52 + 45);
        } while (v1 != v4);
        if (a3 != NULL) {
            v8 = *(uint64_u *)a3;
            v9 = 1;
            v2 = (v7 & 0xffffffffffffff00) | 1;
            for (;;) {
                v8 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
                *(uint64_u *)a3 = v8;
                v10 = (uint32_t)v8 & 0x7fffffff;
                v11 = (int32_t)(v5 + 1);
                v12 = v10 / v11;
                if ((int32_t)v12 != v12) __trap("de");
                v13 = *(uint32_u *)(((char *)(a1)) + (v9 << 2) + 4);
                v14 = *(uint8_t *)(*(uint64_u *)*(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v13 << 3) + 3120) + (uint64_t)(v13 >> 16) * 52 + 45);
                if (__builtin_expect(!!((uint32_t)(v10 % v11) <= v14), 0)) {
                    v15 = v13;
                    *(uint32_u *)a2 = v15;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v9 < v1);
                if (v9 != v1) {
                    v5 = (uint32_t)v5 - v14;
                    v9 = v9 + 1;
                } else {
                    break;
                }
            }
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v16 = *(uint64_u *)&g_146df5b88;
        v17 = 1;
        v2 = (v7 & 0xffffffffffffff00) | 1;
        for (;;) {
            v18 = *(uint32_u *)(((char *)(a1)) + (v17 << 2) + 4);
            v16 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
            v19 = *(uint8_t *)(*(uint64_u *)*(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v18 << 3) + 3120) + (uint64_t)(v18 >> 16) * 52 + 45);
            if ((int32_t)f32_to_i32_trunc((float)(int32_t)v5 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v16 & 0x7fff)) <= v19) break;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v17 < v1);
            if (v17 == v1) {
                *(uint64_u *)&g_146df5b88 = v16;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v17 = v17 + 1;
            v5 = (uint32_t)v5 - v19;
        }
        *(uint64_u *)&g_146df5b88 = v16;
        v15 = v18;
        *(uint32_u *)a2 = v15;
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_1435ed330(void *a1, void *a2, struct s_1435ed330_2 *a3, struct s_1435ed330_3 *a4, uint8_t a5)
{
    uint64_t r13;
    struct s_1435ed330_32 *v1;
    uint8_t v2, v3, v9, v10, v13, v15, v46, v47, v64, v65, v75, v76;
    uint32_t v4, v7, v8, v12, v14, v16, v17, v19, v20, v21, v22, v24, v25, v28, v30, v31, v32, v34, v37,
        v41, v45, v49, v50, v52, v55, v59, v63, v67, v69, v70, v74, v80, v83;
    uint64_t v5, v39, v40, v42, v57, v58, v60, v71, v79, v84, v86;
    void *v6, *v18, *v26, *v29, *v38, *v48, *v56, *v66, *v77, *v78;
    int32_t v11, v53, v81, v82, v85;
    uint128_t v23, v27;
    bool v33;
    struct s_1453bc390_1 *v35, *v51;
    struct s_1435ed330_34 *v36;
    struct s_1435ed330_35 *v43;
    uint16_t v44, v62, v73;
    struct s_1435ed330_37 *v54;
    struct s_1435ed330_38 *v61;
    struct s_1435ed330_39 *v68;
    struct s_1435ed330_41 *v72;
    uint8_t local_6e;
    uint8_t local_6d[13];
    uint8_t local_60[16];
    uint64_t local_50;
    uint64_t local_48;

    local_48 = (uint64_t)a3;
    *(ptr_u *)local_60 = a2;
    local_50 = (uint64_t)a4;
    v1 = (struct s_1435ed330_32 *)((r13 & 0xffffffffffffff00) | a5);
    v2 = a3->f0x2c_8;
    v3 = v2;
    if (v2 < 3) {
        v4 = 0;
        for (;;) {
            v5 = sub_1454432a0(a1, &local_48, local_60, &local_50, ((uint64_t)(a2)));
            v6 = (void *)local_50;
            if ((uint8_t)v5 == 0) break;
            v7 = v4 + *(uint8_t *)(((char *)(v6)) + 28);
            v8 = v7 & 0xfffc;
            if (v8 >= 100) {
                v5 = v8;
                break;
            }
            v4 = v7;
        }
        v9 = *(uint8_t *)(((char *)(v6)) + 27);
        v10 = v9;
        a3 = (struct s_1435ed330_2 *)local_48;
        v11 = (uint64_t)v9 - 1;
        if (__builtin_expect(!!(a3 == NULL), 0)) {
            v12 = 0;
            goto L_b67;
        }
        v13 = a3->f0x2c_8;
        if (v13 < 3) {
            v12 = 0;
            goto L_b67;
        }
        v14 = v9;
        v3 = v13;
    } else {
        v15 = a4->f0x1b_8;
        v11 = (uint64_t)v15 - 1;
        v10 = v15;
        v14 = v15;
    }
    v16 = *(uint32_u *)&g_14a1e78d0;
    *(uint32_u *)&local_6d[1] = v11;
    if (v16 != 0) {
        v17 = a3->f0x14_32;
        v18 = *(ptr_u *)&g_14a1e78d8;
        v19 = v16 - 1;
        v20 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
        v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
        v22 = (v21 >> 16) ^ v21;
        v23 = (uint8_t)v22 & 0x7f;
        v24 = v22 >> 7;
        for (;;) {
            v25 = v24 & v19;
            v26 = ((char *)(v18)) + (uint64_t)v25 * 1552;
            v27 = *(uint128_t *)v26;
            v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v28 != 0) {
                v29 = ((char *)(v26)) + 16;
                v30 = (uint16_t)v28;
                do {
                    v31 = ctz32(v30);
                    if (*(uint32_u *)(((char *)(v29)) + v31 * 96) != v17) goto continue_1435ed473;
                    v32 = (v25 << 4) | v31;
                    v33 = v32 == -1;
                    v1 = (struct s_1435ed330_32 *)(v33 ? 0 : (v33 ? 0 : (v31 & 0xf) * 96 + ((uint64_t)v18 + (uint64_t)(v32 >> 4) * 1552) + 16) + 8);
                    if (v33) goto break_b47;
                    *(ptr_u *)&local_6d[5] = a4;
                    if (v10 == 0) {
                        v12 = 0;
                    } else {
                        v34 = v1->f0xc_32;
                        v35 = (struct s_1453bc390_1 *)v1->f0x10_64;
                        *(uint32_u *)&local_60[12] = *(uint32_u *)(*(uint64_u *)local_60 + 20);
                        v12 = 0;
                        do {
                            v36 = (struct s_1435ed330_34 *)sub_1453bc390(v34, v35, *(uint32_u *)&local_60[12], v12);
                            if (v36 == NULL) goto continue_1435ed595;
                            v37 = v36->f0xc_32;
                            if (v37 == 0) goto continue_1435ed595;
                            v38 = (void *)v36->f0x10_64;
                            v39 = (uint64_t)v37 * 176;
                            v40 = 0;
                            do {
                                v41 = *(uint32_u *)(((char *)(v38)) + v40 + 120);
                                v42 = (uint64_t)v41 & 0xffff;
                                if (v42 == 0xffff || (uint32_t)v42 > 4799) goto continue_1435ed589;
                                v43 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(a1)) + (v42 << 3) + 3120)));
                                if (v43 == NULL) goto continue_1435ed589;
                                v44 = v43->f0x8_16;
                                v45 = v41 >> 16;
                                v46 = v44 != 0;
                                v47 = v43->f0x48_16 != 0;
                                if (v45 >= v44 || (v46 | v47) == 0) goto continue_1435ed589;
                                v48 = (void *)v43->f0x0_64;
                                if (v48 != NULL && *(uint8_t *)(((char *)(v48)) + (uint64_t)v45 * 52 + 43) < 2) {
                                    a4 = ((struct s_14006a390_32 *)(*(ptr_u *)&local_6d[5]));
                                    goto L_b32;
                                }
                            continue_1435ed589:
                                v40 = v40 + 176;
                            } while (v39 != v40);
                        continue_1435ed595:
                            v49 = v12 + 1;
                            v12 = v49;
                        } while (v12 != v14);
                        v12 = 0;
                        a4 = ((struct s_14006a390_32 *)(*(ptr_u *)&local_6d[5]));
                    }
                L_b32:
                    if (v12 >= v14) {
                        v1 = (struct s_1435ed330_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | a5);
                        v11 = *(uint32_u *)&local_6d[1];
                        goto L_b67;
                    }
                    v50 = v1->f0xc_32;
                    v51 = (struct s_1453bc390_1 *)v1->f0x10_64;
                    v52 = *(uint32_u *)(*(uint64_u *)local_60 + 20);
                    do {
                        v53 = v14 - 1;
                        v54 = (struct s_1435ed330_37 *)sub_1453bc390(v50, v51, v52, (uint32_t)v53);
                        if (v54 == NULL) goto continue_b45;
                        v55 = v54->f0xc_32;
                        if (v55 == 0) goto continue_b45;
                        v56 = (void *)v54->f0x10_64;
                        v57 = (uint64_t)v55 * 176;
                        v58 = 0;
                        do {
                            v59 = *(uint32_u *)(((char *)(v56)) + v58 + 120);
                            v60 = (uint64_t)v59 & 0xffff;
                            if (v60 == 0xffff || (uint32_t)v60 > 4799) goto continue_b44;
                            v61 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(a1)) + (v60 << 3) + 3120)));
                            if (v61 == NULL) goto continue_b44;
                            v62 = v61->f0x8_16;
                            v63 = v59 >> 16;
                            v64 = v62 != 0;
                            v65 = v61->f0x48_16 != 0;
                            if (v63 >= v62 || (v64 | v65) == 0) {
                                v1 = (struct s_1435ed330_32 *)(uint64_t)v62;
                                goto continue_b44;
                            }
                            v66 = (void *)v61->f0x0_64;
                            if (v66 != NULL && *(uint8_t *)(((char *)(v66)) + (uint64_t)v63 * 52 + 43) < 2) {
                                a4 = ((struct s_14006a390_32 *)(*(ptr_u *)&local_6d[5]));
                                v11 = v53;
                                v1 = (struct s_1435ed330_32 *)(((uint64_t)v62 & 0xffffffffffffff00) | a5);
                                goto L_b67;
                            }
                            v1 = (struct s_1435ed330_32 *)(uint64_t)v62;
                        continue_b44:
                            v58 = v58 + 176;
                        } while (v57 != v58);
                    continue_b45:
                        v14 = v53;
                    } while ((int32_t)v14 > (int32_t)v12);
                    a4 = ((struct s_14006a390_32 *)(*(ptr_u *)&local_6d[5]));
                    v1 = (struct s_1435ed330_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | a5);
                    v11 = *(uint32_u *)&local_6d[1];
                    goto L_b67;
                continue_1435ed473:
                    v67 = (v30 - 1) & v30;
                    v30 = v67;
                } while (v30 != 0);
            }
            if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
            v24 = v25 + 1;
        }
    }
break_b47:
    if (__builtin_expect(!!((a3->f0xc_8 & 4) != 0), 1)) {
        v68 = ((struct s_14006a390_1 *)(*(ptr_u *)local_60));
        v1 = (struct s_1435ed330_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | a5);
        v69 = 0;
        for (;;) {
            v70 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)a3->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)a3->f0x26_16 + v69) << 5) + 4);
            if (v70 == v68->f0x14_32) goto continue_b62;
            v71 = (uint64_t)v70 & 0xffff;
            if (v71 == 0xffff || (uint32_t)v71 > 4799) goto continue_b62;
            v72 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(a1)) + (v71 << 3) + 3120)));
            if (v72 == NULL) goto continue_b62;
            v73 = v72->f0x8_16;
            v74 = v70 >> 16;
            v75 = v73 != 0;
            v76 = v72->f0x48_16 != 0;
            if (v74 >= v73 || (v75 | v76) == 0) goto continue_b62;
            v77 = (void *)v72->f0x0_64;
            if (v77 == NULL) goto continue_b62;
            v78 = ((char *)(v77)) + (uint64_t)v74 * 52;
            if (*(uint8_t *)(((char *)(v78)) + 43) > 1) goto continue_b62;
            v79 = sub_1402ed9d0(a1, a3, v68, ((char *)(v78)) + 20, ((uint64_t)(local_6d)), ((uint64_t)(&local_6e)));
            if ((uint8_t)v79 != 0) {
                v11 = (int8_t)local_6e;
                v12 = *(int8_t *)local_6d;
                break;
            }
            v3 = a3->f0x2c_8;
        continue_b62:
            v80 = v69 + 1;
            if (v80 >= v3) {
                v11 = *(uint32_u *)&local_6d[1];
                v12 = 0;
                break;
            }
            v69 = v80;
        }
    } else {
        v12 = 0;
        v1 = (struct s_1435ed330_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | a5);
        v11 = *(uint32_u *)&local_6d[1];
    }
L_b67:
    v81 = (uint32_t)a4->f0x1b_8 - 1;
    v82 = v81 >= v11 ? v11 : v81;
    if ((uint8_t)(uint64_t)v1 != 0) {
        v83 = v82;
    } else {
        v84 = *(uint64_u *)&g_146df5b88;
        v85 = (int32_t)v12 >= v82 ? (uint32_t)v82 : v12;
        v86 = (uint64_t)(uint32_t)v84 * 0x5cdcfaa7 + (v84 >> 32);
        *(uint64_u *)&g_146df5b88 = v86;
        v83 = f32_to_i32_trunc((float)(v82 - v85 + 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v86 & 0x7fff)) + v85;
    }
    return v83;
}

int32_t sub_1435ed820(uint64_t a1, struct s_1435ed820_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint32_t v1, v3, v6, v7, v10, v12, v15, v18, v27, v28, v29, v30;
    struct s_1435ed820_32 *v2;
    uint64_t v4, v16, v23, v24;
    void *v5, *v8, *v11, *v20, *v21;
    float v9;
    uint128_t v13, v14, v17, v25, v26;
    uint8_t v19, v22;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint32_u *)a3;
    local_d0 = a1;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_144eb5740(a2->f0x0_16, a2->f0x8_16) == 0) {
        return 0;
    }
    *(uint8_t *)a4 = 0;
    v2 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a21b698));
    v3 = v2->f0xc_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)v2->f0x28_64;
        v6 = v2->f0x30_32;
        v4 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v5)) + ((uint64_t)((uint32_t)v4 & 0x1ffff) << 2)) & v6) == 0) break;
            v7 = (uint32_t)v4 + 1;
            if (v3 == v7) {
                return 0;
            }
            v4 = v7;
        }
    }
    if ((uint32_t)v4 == v3) {
        return 0;
    }
    v8 = (void *)a5;
    v9 = 3.4028235e38f;
    v10 = v3;
    for (;;) {
        v11 = (void *)(v2->f0x0_64 + v2->f0x8_32 * (uint32_t)v4);
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(v11)) + 168) == 0), 1)) {
            v12 = *(uint32_u *)(((char *)(v11)) + 40);
            if (__builtin_expect(!!((*(uint32_u *)a3 & v12) != 0 && (*(uint32_u *)v8 & v12) == 0), 1)) {
                sub_1403f1ac0(((struct s_1403f1ac0_0 *)(v11)), &local_a8, &local_b8);
                v13 = local_b8;
                v14 = local_a8;
                v15 = (int16_t)a2->f0x118_16;
                for (;;) {
                    if ((int32_t)v15 >= (int32_t)sub_144eb6c10(a2)) break;
                    v16 = sub_144eb7050(a2, v15);
                    if (v16 == 0) goto continue_b25;
                    v17 = *(uint128_u *)v16;
                    local_c8 = v17;
                    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v14, v17) & v_fcmp_ole32x4(v17, v13)) & 7) == 0), 0)) {
                        v18 = *(uint32_u *)(((char *)(v11)) + 176);
                        if (v18 == 0) {
                            v19 = 1;
                            *(uint8_t *)a4 = v19;
                        } else {
                            v20 = *(ptr_u *)(((char *)(v11)) + 160);
                            if (v20 == NULL) {
                                if (v18 == 2) {
                                    v21 = *(ptr_u *)(((char *)(v11)) + 200);
                                    if (v21 == NULL) {
                                        v22 = 0;
                                        return (v4 & 0xffffffffffffff00) | ((f32_lessgreater(v9, 3.4028235e38f) | f32_unordered(v9, 3.4028235e38f)) & v22);
                                    }
                                    v23 = VCALL(v21, 8)(v21, &local_c8);
                                    *(uint8_t *)a4 = v23;
                                }
                            } else {
                                local_98 = local_c8;
                                v24 = VCALL(v20, 22)(v20, &local_98);
                                *(uint8_t *)a4 = v24;
                            }
                        }
                    }
                    if (*(uint8_t *)a4 != 0) break;
                continue_b25:
                    v15 = v15 + 1;
                }
                v25 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(local_a8, local_b8), v_fneg32x4(*(uint128_u *)local_d0));
                v26 = v_fmul32x4(v25, v25);
                v10 = v2->f0xc_32;
                v8 = (void *)a5;
                v9 = f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))), v9);
            }
        }
        v27 = v4 + 1;
        v28 = v10 > v27 ? v10 : v27;
        v29 = v28 - 1;
        for (;;) {
            if (v29 == (uint32_t)v4) {
                v4 = v28;
                break;
            }
            v30 = (uint32_t)v4 + 1;
            if ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v30 & 0x1ffff) << 2)) & v2->f0x30_32) == 0) {
                v4 = v30;
                break;
            }
            v4 = v30;
        }
        if ((uint32_t)v4 == v3) {
            v22 = 1;
            break;
        }
    }
    return (v4 & 0xffffffffffffff00) | ((f32_lessgreater(v9, 3.4028235e38f) | f32_unordered(v9, 3.4028235e38f)) & v22);
}

int8_t sub_1435edaa0(struct s_1435edaa0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_1435edaa0_32 *v1;
    void *v2, *v3, *v12, *v13, *v20, *v24, *v42, *v46, *v60, *v72, *v73, *v75, *v83, *v93, *v95, *v105,
        *v109, *v123, *v136, *v140, *v147, *v154;
    uint32_t v4, v5, v9, v14, v15, v16, v17, v18, v19, v22, v23, v26, v27, v28, v29, v30, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v44, v45, v48, v49, v50, v51, v52, v53, v54, v55, v56, v58, v59,
        v62, v63, v64, v65, v66, v71, v74, v76, v77, v78, v79, v81, v82, v85, v86, v87, v88, v89, v91,
        v97, v98, v99, v100, v101, v102, v103, v104, v107, v108, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v121, v122, v125, v126, v127, v128, v129, v131, v132, v133, v134, v135, v138, v139,
        v142, v143, v144, v145, v146, v148, v149, v150, v152, v153, v156, v157, v158, v159, v160, v161,
        v162, v167;
    uint64_t v6, v68, v92, v94, v96, v164, v165, v166;
    struct s_1435edaa0_33 *v7;
    uint16_t v8, v70;
    uint8_t v10, v90, v163;
    bool v11, v67, v130;
    uint128_t v21, v25, v43, v47, v57, v61, v80, v84, v106, v110, v120, v124, v137, v141, v151, v155;
    struct s_1435edaa0_35 *v31;
    struct s_1435edaa0_37 *v32;
    struct s_1435edaa0_34 *v69;

    *(uint32_u *)a4 = 0;
    if (a2 > 4799) {
        return 0;
    }
    v1 = ((struct s_140073030_34 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 3) + 3120)));
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x18_16 <= a3) {
        return 0;
    }
    v2 = (void *)v1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((char *)(v2)) + ((uint64_t)a3 << 5);
    v4 = *(uint32_u *)v3;
    v5 = *(uint32_u *)(((char *)(v3)) + 4);
    v6 = (uint64_t)v4 & 0xffff;
    if (v6 != 0xffff && (uint32_t)v6 <= 4799) {
        v7 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)((void *)a1)) + (v6 << 3) + 3120)));
        if (__builtin_expect(!!(v7 != NULL), 1)) {
            v8 = v7->f0x8_16;
            v9 = v4 >> 16;
            v10 = v8 != 0;
            v11 = v7->f0x48_16 != 0;
            if (v9 < v8) {
                if ((v10 | v11) != 0) {
                    v12 = (void *)v7->f0x0_64;
                    if (v12 != NULL) {
                        v13 = ((char *)(v12)) + (uint64_t)v9 * 52;
                        if ((*(uint8_t *)(((char *)(v13)) + 13) & 1) != 0) {
                            v14 = a1->f0xb500_32;
                            if (v14 == 0) {
                                v15 = 0xfde8;
                            } else {
                                v16 = v14 - 1;
                                v17 = (v9 ^ v4) * 0x85ebca6b;
                                v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
                                v19 = (v18 >> 16) ^ v18;
                                v20 = (void *)a1->f0xb510_64;
                                v21 = (uint8_t)v19 & 0x7f;
                                v22 = v19 >> 7;
                                for (;;) {
                                    v23 = v22 & v16;
                                    v24 = ((char *)(v20)) + (uint64_t)v23 * 144;
                                    v25 = *(uint128_t *)v24;
                                    v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v26 != 0) {
                                        v27 = (uint16_t)v26;
                                        do {
                                            v28 = ctz32(v27);
                                            if (*(uint32_u *)(((char *)(v24)) + ((uint64_t)v28 << 3) + 16) != v4) goto continue_1435edf86;
                                            v29 = (v23 << 4) | v28;
                                            if (v29 == -1) {
                                                v15 = 0xfde8;
                                                goto break_b67;
                                            }
                                            v15 = *(uint32_u *)(((char *)(v20)) + (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v28 & 0xf) << 3) + 20);
                                            goto break_b67;
                                        continue_1435edf86:
                                            v30 = (v27 - 1) & v27;
                                            v27 = v30;
                                        } while (v27 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) {
                                        v15 = 0xfde8;
                                        break;
                                    }
                                    v22 = v23 + 1;
                                }
                            }
                        break_b67:
                            v31 = (struct s_1435edaa0_35 *)a1->f0xb4f0_64;
                            v32 = (struct s_1435edaa0_37 *)(*(uint64_u *)(v31->f0x0_64 + 8) + (uint64_t)v15 * 60);
                            v33 = *(uint16_u *)(*(uint64_u *)(v31->f0x8_64 + 8) + (uint64_t)(a3 - *(int16_u *)(((char *)(v13)) + 38) + v32->f0x38_32) * 20 + 2);
                            goto L_b111;
                        }
                        v34 = a1->f0xb500_32;
                        if (v34 == 0) {
                            v35 = 0xfde8;
                            v36 = 0xfde8;
                        } else {
                            v37 = *(uint32_u *)(((char *)(v13)) + 24);
                            v38 = v34 - 1;
                            v39 = ((v37 >> 16) ^ v37) * 0x85ebca6b;
                            v40 = ((v39 >> 13) ^ v39) * 0xc2b2ae35;
                            v41 = (v40 >> 16) ^ v40;
                            v42 = (void *)a1->f0xb510_64;
                            v43 = (uint8_t)v41 & 0x7f;
                            v44 = v41 >> 7;
                            for (;;) {
                                v45 = v44 & v38;
                                v46 = ((char *)(v42)) + (uint64_t)v45 * 144;
                                v47 = *(uint128_t *)v46;
                                v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v48 != 0) {
                                    v49 = (uint16_t)v48;
                                    do {
                                        v50 = ctz32(v49);
                                        if (*(uint32_u *)(((char *)(v46)) + ((uint64_t)v50 << 3) + 16) != v37) goto continue_1435edc09;
                                        v51 = (v45 << 4) | v50;
                                        if (v51 == -1) {
                                            v35 = 0xfde8;
                                            goto break_b86;
                                        }
                                        v35 = *(uint32_u *)(((char *)(v42)) + (uint64_t)(v51 >> 4) * 144 + ((uint64_t)(v50 & 0xf) << 3) + 20);
                                        goto break_b86;
                                    continue_1435edc09:
                                        v52 = (v49 - 1) & v49;
                                        v49 = v52;
                                    } while (v49 != 0);
                                }
                                if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) {
                                    v35 = 0xfde8;
                                    break;
                                }
                                v44 = v45 + 1;
                            }
                        break_b86:
                            v53 = *(uint32_u *)(((char *)(v13)) + 28);
                            v54 = ((v53 >> 16) ^ v53) * 0x85ebca6b;
                            v55 = ((v54 >> 13) ^ v54) * 0xc2b2ae35;
                            v56 = (v55 >> 16) ^ v55;
                            v57 = (uint8_t)v56 & 0x7f;
                            v58 = v56 >> 7;
                            for (;;) {
                                v59 = v58 & v38;
                                v60 = ((char *)(v42)) + (uint64_t)v59 * 144;
                                v61 = *(uint128_t *)v60;
                                v62 = movemask8x16(v_eq8x16(v61, v_shuffle8x16(v57, v57, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v62 != 0) {
                                    v63 = (uint16_t)v62;
                                    do {
                                        v64 = ctz32(v63);
                                        if (*(uint32_u *)(((char *)(v60)) + ((uint64_t)v64 << 3) + 16) != v53) goto continue_1435ee1d4;
                                        v65 = (v59 << 4) | v64;
                                        if (v65 == -1) {
                                            v36 = 0xfde8;
                                            goto break_b95;
                                        }
                                        v36 = *(uint32_u *)(((char *)(v42)) + (uint64_t)(v65 >> 4) * 144 + ((uint64_t)(v64 & 0xf) << 3) + 20);
                                        goto break_b95;
                                    continue_1435ee1d4:
                                        v66 = (v63 - 1) & v63;
                                        v63 = v66;
                                    } while (v63 != 0);
                                }
                                if (movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0)) != 0) {
                                    v36 = 0xfde8;
                                    break;
                                }
                                v58 = v59 + 1;
                            }
                        }
                    break_b95:
                        v31 = (struct s_1435edaa0_35 *)a1->f0xb4f0_64;
                        v67 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)*(uint16_u *)(((char *)(v13)) + 20) << 3) + 3120) + 16) + ((uint64_t)(uint32_t)*(int16_u *)(((char *)(v13)) + 38) << 5) + 4) == v5;
                        v32 = (struct s_1435edaa0_37 *)((uint64_t)(v67 ? v36 : v35) * 60 + *(uint64_u *)(v31->f0x0_64 + 8));
                        v33 = v67 ? v35 : v36;
                        goto L_b107;
                    }
                }
            }
        }
    }
    v68 = (uint64_t)v5 & 0xffff;
    if (v68 != 0xffff && (uint32_t)v68 <= 4799) {
        v69 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)((void *)a1)) + (v68 << 3) + 3120)));
        if (v69 != NULL) {
            v70 = v69->f0x8_16;
            if (((v69->f0x48_16 != 0) | (v70 != 0)) == 1) {
                v71 = v5 >> 16;
                if (v71 < v70) {
                    v72 = (void *)v69->f0x0_64;
                    if (v72 != NULL) {
                        v73 = ((char *)(v72)) + (uint64_t)v71 * 52;
                        if ((*(uint8_t *)(((char *)(v73)) + 13) & 1) != 0) {
                            v74 = a1->f0xb500_32;
                            if (__builtin_expect(!!(v74 == 0), 0)) {
                                v33 = 0xfde8;
                            } else {
                                v75 = (void *)a1->f0xb510_64;
                                v76 = v74 - 1;
                                v77 = (v71 ^ v5) * 0x85ebca6b;
                                v78 = ((v77 >> 13) ^ v77) * 0xc2b2ae35;
                                v79 = (v78 >> 16) ^ v78;
                                v80 = (uint8_t)v79 & 0x7f;
                                v81 = v79 >> 7;
                                for (;;) {
                                    v82 = v81 & v76;
                                    v83 = ((char *)(v75)) + (uint64_t)v82 * 144;
                                    v84 = *(uint128_t *)v83;
                                    v85 = movemask8x16(v_eq8x16(v84, v_shuffle8x16(v80, v80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v85 != 0) {
                                        v86 = (uint16_t)v85;
                                        do {
                                            v87 = ctz32(v86);
                                            if (*(uint32_u *)(((char *)(v83)) + ((uint64_t)v87 << 3) + 16) != v5) goto continue_1435ee0b1;
                                            v88 = (v82 << 4) | v87;
                                            if (v88 == -1) {
                                                v33 = 0xfde8;
                                                goto L_b80;
                                            }
                                            v33 = *(uint32_u *)(((char *)(v75)) + (uint64_t)(v88 >> 4) * 144 + ((uint64_t)(v87 & 0xf) << 3) + 20);
                                            goto L_b80;
                                        continue_1435ee0b1:
                                            v89 = (v86 - 1) & v86;
                                            v86 = v89;
                                        } while (v86 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0)) != 0) break;
                                    v81 = v82 + 1;
                                }
                                v33 = 0xfde8;
                            }
                        L_b80:
                            v90 = *(uint8_t *)(((char *)(v73)) + 44);
                            if (v90 == 0) {
                                v91 = 0xfde8;
                            } else {
                                v92 = *(int16_u *)(((char *)(v73)) + 38);
                                v93 = *(ptr_u *)(*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)*(uint16_u *)(((char *)(v73)) + 20) << 3) + 3120) + 16);
                                v94 = 0;
                                while (*(uint32_u *)(((char *)(v93)) + ((uint64_t)(uint32_t)(v92 + v94) << 5) + 4) != v4) {
                                    v94 = v94 + 1;
                                    if (v90 == v94) {
                                        v91 = 0xfde8;
                                        goto L_b110;
                                    }
                                }
                                v91 = v94;
                            }
                        L_b110:
                            v31 = (struct s_1435edaa0_35 *)a1->f0xb4f0_64;
                            v95 = *(ptr_u *)(v31->f0x0_64 + 8);
                            v96 = *(uint16_u *)(*(uint64_u *)(v31->f0x8_64 + 8) + (uint64_t)(v91 + *(uint32_u *)(((char *)(v95)) + (uint64_t)v33 * 60 + 56)) * 20 + 2);
                            v32 = ((struct s_1435edaa0_37 *)(((char *)(v95)) + v96 * 60));
                            goto L_b111;
                        }
                        v97 = a1->f0xb500_32;
                        if (__builtin_expect(!!(v97 == 0), 0)) {
                            v98 = 0xfde8;
                            v99 = 0xfde8;
                        } else {
                            v100 = *(uint32_u *)(((char *)(v73)) + 24);
                            v101 = v97 - 1;
                            v102 = ((v100 >> 16) ^ v100) * 0x85ebca6b;
                            v103 = ((v102 >> 13) ^ v102) * 0xc2b2ae35;
                            v104 = (v103 >> 16) ^ v103;
                            v105 = (void *)a1->f0xb510_64;
                            v106 = (uint8_t)v104 & 0x7f;
                            v107 = v104 >> 7;
                            for (;;) {
                                v108 = v107 & v101;
                                v109 = ((char *)(v105)) + (uint64_t)v108 * 144;
                                v110 = *(uint128_t *)v109;
                                v111 = movemask8x16(v_eq8x16(v110, v_shuffle8x16(v106, v106, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v111 != 0) {
                                    v112 = (uint16_t)v111;
                                    do {
                                        v113 = ctz32(v112);
                                        if (*(uint32_u *)(((char *)(v109)) + ((uint64_t)v113 << 3) + 16) != v100) goto continue_1435edd31;
                                        v114 = (v108 << 4) | v113;
                                        if (v114 == -1) {
                                            v99 = 0xfde8;
                                            goto break_b97;
                                        }
                                        v99 = *(uint32_u *)(((char *)(v105)) + (uint64_t)(v114 >> 4) * 144 + ((uint64_t)(v113 & 0xf) << 3) + 20);
                                        goto break_b97;
                                    continue_1435edd31:
                                        v115 = (v112 - 1) & v112;
                                        v112 = v115;
                                    } while (v112 != 0);
                                }
                                if (movemask8x16(v_select8x16(v110, v_neg8x16(v110), v110) & v_ne8x16(v110, 0)) != 0) {
                                    v99 = 0xfde8;
                                    break;
                                }
                                v107 = v108 + 1;
                            }
                        break_b97:
                            v116 = *(uint32_u *)(((char *)(v73)) + 28);
                            v117 = ((v116 >> 16) ^ v116) * 0x85ebca6b;
                            v118 = ((v117 >> 13) ^ v117) * 0xc2b2ae35;
                            v119 = (v118 >> 16) ^ v118;
                            v120 = (uint8_t)v119 & 0x7f;
                            v121 = v119 >> 7;
                            for (;;) {
                                v122 = v121 & v101;
                                v123 = ((char *)(v105)) + (uint64_t)v122 * 144;
                                v124 = *(uint128_t *)v123;
                                v125 = movemask8x16(v_eq8x16(v124, v_shuffle8x16(v120, v120, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v125 != 0) {
                                    v126 = (uint16_t)v125;
                                    do {
                                        v127 = ctz32(v126);
                                        if (*(uint32_u *)(((char *)(v123)) + ((uint64_t)v127 << 3) + 16) != v116) goto continue_1435ee2bd;
                                        v128 = (v122 << 4) | v127;
                                        if (__builtin_expect(!!(v128 == -1), 1)) {
                                            v98 = 0xfde8;
                                            goto break_b106;
                                        }
                                        v98 = *(uint32_u *)(((char *)(v105)) + (uint64_t)(v128 >> 4) * 144 + ((uint64_t)(v127 & 0xf) << 3) + 20);
                                        goto break_b106;
                                    continue_1435ee2bd:
                                        v129 = (v126 - 1) & v126;
                                        v126 = v129;
                                    } while (v126 != 0);
                                }
                                if (movemask8x16(v_select8x16(v124, v_neg8x16(v124), v124) & v_ne8x16(v124, 0)) != 0) {
                                    v98 = 0xfde8;
                                    break;
                                }
                                v121 = v122 + 1;
                            }
                        }
                    break_b106:
                        v31 = (struct s_1435edaa0_35 *)a1->f0xb4f0_64;
                        v130 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)*(uint16_u *)(((char *)(v73)) + 20) << 3) + 3120) + 16) + ((uint64_t)(uint32_t)*(int16_u *)(((char *)(v73)) + 38) << 5) + 4) == v4;
                        v32 = (struct s_1435edaa0_37 *)((uint64_t)(v130 ? v99 : v98) * 60 + *(uint64_u *)(v31->f0x0_64 + 8));
                        v33 = v130 ? v98 : v99;
                        goto L_b107;
                    }
                }
            }
        }
    }
    v131 = a1->f0xb500_32;
    if (v131 == 0) {
        return 0;
    }
    v132 = v131 - 1;
    v133 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v134 = ((v133 >> 13) ^ v133) * 0xc2b2ae35;
    v135 = (v134 >> 16) ^ v134;
    v136 = (void *)a1->f0xb510_64;
    v137 = (uint8_t)v135 & 0x7f;
    v138 = v135 >> 7;
    for (;;) {
        v139 = v138 & v132;
        v140 = ((char *)(v136)) + (uint64_t)v139 * 144;
        v141 = *(uint128_t *)v140;
        v142 = movemask8x16(v_eq8x16(v141, v_shuffle8x16(v137, v137, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v142 != 0) {
            v143 = (uint16_t)v142;
            do {
                v144 = ctz32(v143);
                if (*(uint32_u *)(((char *)(v140)) + ((uint64_t)v144 << 3) + 16) != v4) goto continue_1435eddd5;
                v145 = (v139 << 4) | v144;
                if (v145 == -1) {
                    return 0;
                }
                v146 = *(uint32_u *)(((char *)(v136)) + (uint64_t)(v145 >> 4) * 144 + ((uint64_t)(v144 & 0xf) << 3) + 20);
                if (v146 == 0xfde8) {
                    return 0;
                }
                v31 = (struct s_1435edaa0_35 *)a1->f0xb4f0_64;
                v147 = *(ptr_u *)(v31->f0x0_64 + 8);
                if (v147 == NULL) {
                    return 0;
                }
                v32 = ((struct s_1435edaa0_37 *)(((char *)(v147)) + (uint64_t)v146 * 60));
                v148 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
                v149 = ((v148 >> 13) ^ v148) * 0xc2b2ae35;
                v150 = (v149 >> 16) ^ v149;
                v151 = (uint8_t)v150 & 0x7f;
                v152 = v150 >> 7;
                for (;;) {
                    v153 = v152 & v132;
                    v154 = ((char *)(v136)) + (uint64_t)v153 * 144;
                    v155 = *(uint128_t *)v154;
                    v156 = movemask8x16(v_eq8x16(v155, v_shuffle8x16(v151, v151, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v156 != 0) {
                        v157 = (uint16_t)v156;
                        do {
                            v158 = ctz32(v157);
                            if (*(uint32_u *)(((char *)(v154)) + ((uint64_t)v158 << 3) + 16) != v5) goto continue_1435edeb0;
                            v159 = (v153 << 4) | v158;
                            if (v159 == -1) {
                                return 0;
                            }
                            v160 = *(uint32_u *)(((char *)(v136)) + (uint64_t)(v159 >> 4) * 144 + ((uint64_t)(v158 & 0xf) << 3) + 20);
                            if (v160 != 0xfde8) {
                                v33 = v160;
                                goto L_b107;
                            }
                            return 0;
                        continue_1435edeb0:
                            v161 = (v157 - 1) & v157;
                            v157 = v161;
                        } while (v157 != 0);
                    }
                    if (movemask8x16(v_select8x16(v155, v_neg8x16(v155), v155) & v_ne8x16(v155, 0)) != 0) {
                        return 0;
                    }
                    v152 = v153 + 1;
                }
            continue_1435eddd5:
                v162 = (v143 - 1) & v143;
                v143 = v162;
            } while (v143 != 0);
        }
        if (movemask8x16(v_select8x16(v141, v_neg8x16(v141), v141) & v_ne8x16(v141, 0)) != 0) {
            return 0;
        }
        v138 = v139 + 1;
    }
L_b107:
    if (v32 == NULL) {
        return 0;
    }
L_b111:
    v163 = v32->f0x2c_8;
    if (v163 == 0) {
        return 0;
    }
    v164 = v32->f0x38_32;
    v165 = *(uint64_u *)(v31->f0x8_64 + 8) + 2;
    v166 = 0;
    while (v33 != *(uint16_u *)(v165 + (uint64_t)(uint32_t)(v164 + v166) * 20)) {
        v166 = v166 + 1;
        if (v163 == v166) {
            return 0;
        }
    }
    v167 = (((uint32_t)v32->f0x16_16 << 16) | (uint32_t)(v166 << 1)) + 1;
    *(uint32_u *)a4 = v167;
    return 1;
}

struct class_1464724e0 *class_1464724e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}

void sub_1435ee420(struct class_1464724e0 *a1)
{
    uint128_t v1;
    uint32_t v2;
    uint128_t local_18;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v1;
    local_18 = v1;
    v2 = (uint32_t)sub_14147bdb0(&local_18, 150.0f);
    a1->f0x20_32 = v2;
    if (v2 == 0) {
        return;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 6); return;
}

void sub_1435ee470(struct class_1464724e0 *a1)
{
    uint128_t v1;
    uint32_t v2;
    uint128_t local_18;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v1;
    local_18 = v1;
    v2 = (uint32_t)sub_145761c90(&local_18, 150.0f, 150.0f, 0);
    a1->f0x20_32 = v2;
    if (v2 == 0) {
        return;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 7); return;
}

void sub_1435ee4c0(struct class_1464724e0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[116];

    v1 = ((char *)((void *)a1)) + 48;
    v2 = (uint32_t)sub_14147bcf0(a1->f0x20_32, v1);
    if (__builtin_expect(!!(v2 == 21), 1)) {
        return;
    }
    if (v2 != 0) {
        local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 96);
        sub_14513b9d0(((struct s_140bbed00_0 *)(local_98)), &local_b8, 250.0f);
        *(uint32_u *)&local_98[88] = a1->f0x40_32;
        sub_14513b900(((struct s_14513b900_0 *)(local_98)));
        a1->f0xd0_32 = *(uint32_u *)&local_98[112];
        ((uint64_t (*)(FD_ANYARGS))sub_140255b70)(a1->f0x20_32);
        v3 = 9;
    } else {
        local_a8 = *(uint128_t *)v1;
        sub_14513b9d0(((struct s_140bbed00_0 *)(local_98)), &local_a8, 50.0f);
        *(uint32_u *)&local_98[88] = a1->f0x40_32;
        sub_14513b900(((struct s_14513b900_0 *)(local_98)));
        a1->f0xd0_32 = *(uint32_u *)&local_98[112];
        v3 = 10;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v3);
    a1->f0xd4_32 = 0;
    return;
}

void sub_1435ee590(struct class_1464724e0 *a1)
{
    uint32_t v1, v10;
    uint128_t v2, v3;
    v256_t v4, v5;
    uint64_t v6, v8, v9;
    int32_t v7;
    uint8_t local_238[12];
    uint128_t local_228;
    uint8_t local_218[116];
    uint8_t local_190[8];
    uint8_t local_188[320];

    *(uint64_u *)&local_188[312] = 0xbf80000000000000;
    v1 = (uint32_t)sub_14147c340(a1->f0x20_32, local_190);
    if (v1 == 21) {
        return;
    }
    if (__builtin_expect(!!(v1 != 0), 1)) {
        local_228 = *(uint128_t *)(((char *)((void *)a1)) + 96);
        sub_14513b9d0(((struct s_140bbed00_0 *)(local_218)), &local_228, 250.0f);
        *(uint32_u *)&local_218[88] = a1->f0x40_32;
        ((int32_t (*)(FD_ANYARGS))sub_14513b900)(local_218,   &v2,   &v3);
        v4 = concat256_128(v2, v3);
        v5 = v_eq32x8(v4, v4);
        a1->f0x80_32 = *(uint32_u *)&local_218[112];
        *(v256_u *)(((char *)((void *)a1)) + 176) = v5;
        *(v256_u *)(((char *)((void *)a1)) + 164) = v5;
        *(v256_u *)(((char *)((void *)a1)) + 132) = v5;
        ((uint64_t (*)(FD_ANYARGS))sub_140255b70)(a1->f0x20_32);
        v6 = 9;
    } else {
        v7 = *(uint32_u *)&local_188[312];
        if (v7 < 1) {
            memset(((char *)((void *)a1)) + ((int64_t)v7 << 2) + 128, (__clobbered_rdx & 0xffffffffffffff00) | 255, ((uint64_t)(uint32_t)(19 - v7) << 2) + 4);
            v6 = 8;
        } else {
            v8 = (uint64_t)local_188;
            v9 = 0;
            do {
                v10 = *(uint32_u *)v8;
                *(uint64_u *)local_238 = *(uint64_u *)(v8 - 8);
                *(uint32_u *)&local_238[8] = v10;
                sub_14513b9d0(((struct s_140bbed00_0 *)(local_218)), local_238, 10.0f);
                *(uint32_u *)&local_218[88] = a1->f0x40_32;
                sub_14513b900(((struct s_14513b900_0 *)(local_218)));
                *(uint32_u *)(((char *)((void *)a1)) + (v9 << 2) + 128) = *(uint32_u *)&local_218[112];
                v9 = v9 + 1;
                v8 = v8 + 12;
            } while ((uint64_t)v7 != v9);
            if (v7 <= 19) {
                memset(((char *)((void *)a1)) + ((int64_t)v7 << 2) + 128, (__clobbered_rdx & 0xffffffffffffff00) | 255, ((uint64_t)(uint32_t)(19 - v7) << 2) + 4);
            }
            v6 = 8;
        }
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v6);
    a1->f0xd4_32 = 0;
    return;
}

void sub_1435ee720(struct class_1464724e0 *a1)
{
    uint64_t v1;

    if (a1->f0xda_8 != 1) {
        v1 = 0;
    } else {
        a1->f0xd4_f32 = a1->f0xd4_f32 + *(float_u *)&g_14abbef4c;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14147bc00)(a1, 0)   == 0) {
            return;
        }
        v1 = 1;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
}

struct class_1464724e0 *class_1464724e0::ctor_2(struct s_1435ee770_1 *a2)
{
    uint64_t v1, v2;
    uint128_t v3, v4;
    v256_t v5, v6;

    ((struct class_1465f6400 *)((struct class_1465f6400 *)this))->ctor();
    this->vt = ((struct class_1464724e0_vtbl *)((void *)&g_1464724e0));
    this->f0x20_32 = a2->f0x20_32;
    *(uint128_t *)(((char *)((void *)this)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 48);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x40_32 = 0;
    }
    this->f0x40_32 = a2->f0x40_32;
    *(uint128_t *)(((char *)((void *)this)) + 80) = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    *(uint128_t *)(((char *)((void *)this)) + 96) = v3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v4,   &v3);
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x70_64 = 0;
    }
    this->f0x70_64 = a2->f0x70_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v4,   &v3);
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x78_64 = 0;
    }
    v5 = concat256_128(v4, v3);
    v6 = v_eq32x8(v5, v5);
    this->f0x78_64 = a2->f0x78_64;
    *(v256_u *)(((char *)((void *)this)) + 160) = v6;
    *(v256_u *)(((char *)((void *)this)) + 128) = v6;
    *(v256_u *)(((char *)((void *)this)) + 176) = v6;
    this->f0xd0_32 = a2->f0xd0_32;
    this->f0xd4_32 = a2->f0xd4_32;
    this->f0xd8_8 = a2->f0xd8_8;
    this->f0xd9_8 = a2->f0xd9_8;
    this->f0xda_8 = a2->f0xda_8;
    return this;
}

int8_t sub_1435ee8e0(struct s_1435ee8e0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2;
    uint8_t v3;

    if (__builtin_expect(!!(a1->f0xda_8 != 1), 1)) {
        return 0;
    }
    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 == 10), 0)) {
        *(uint32_u *)a2 = 1;
        v2 = a1->f0xd0_32;
        v3 = 1;
    } else if (v1 == 9) {
        *(uint32_u *)a2 = 2;
        v2 = 0xffffffff;
        v3 = 1;
    } else {
        *(uint32_u *)a2 = 0;
        v2 = 0xffffffff;
        v3 = 0;
    }
    *(uint32_u *)a3 = v2;
    return v3;
}

int8_t sub_1435ee930(struct s_1435ee930_0 *a1, void *a2)
{
    uint8_t v1;
    uint64_t v2, v5, v6, v12, v21, v29, v30, v32;
    float v3, v4, v7, v8;
    uint128_t v9, v10, v28, v31, v33;
    uint32_t v11, v16, v20, v24;
    void *v13, *v19, *v27;
    struct s_1435ee930_32 *v14;
    int16_t v15, v23;
    bool v17, v18, v25, v26;
    struct s_1435ee930_33 *v22;
    uint8_t local_c8[120];

    if (a1->f0x0_16 == 0xffff) {
        v1 = 0;
    L_b16:
        return v1;
    }
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = a1->f0xc_f32;
    v4 = a1->f0x8_f32 * 3.051851e-5f;
    v5 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    v7 = v4 * (float)(int32_t)((uint32_t)v5 & 0x7fff);
    v8 = f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fff), v3 * 6.103702e-5f, -v3);
    ((struct s_1435ebcc0_0 * (*)(FD_ANYARGS))sub_1435ebcc0)(local_c8, (uint8_t)v5);
    *(uint32_u *)local_c8 = a1->f0x0_32;
    v9 = sinf(v8);
    v10 = cosf(v8);
    *(uint128_t *)&local_c8[32] = v_shuffle32x4(v_shuffle32x4(v10, v9, 0, 4, -1, -1), v10, 0, 1, -1, 4);
    *(float_u *)&local_c8[52] = v7;
    *(uint8_t *)&local_c8[69] = 1;
    *(uint8_t *)&local_c8[73] = 1;
    *(uint8_t *)&local_c8[71] = 1;
    *(uint32_u *)&local_c8[108] = a1->f0x4_32;
    if ((uint8_t)sub_1435eb390(((struct s_1401616d0_32 *)(local_c8))) == 0) {
        return 0;
    }
    v11 = *(uint32_u *)&local_c8[112];
    v12 = (uint64_t)v11 & 0xffff;
    if (__builtin_expect(!!(v12 == 0xffff), 0)) {
        return 0;
    }
    if ((uint32_t)v12 > 4799) {
        return 0;
    }
    v13 = *(ptr_u *)&g_14a9e88c0;
    v14 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v13)) + (v12 << 3) + 3120)));
    if (v14 == NULL) {
        return 0;
    }
    v15 = v14->f0x8_16;
    v16 = v11 >> 16;
    v17 = v15 != 0;
    v18 = v14->f0x48_16 != 0;
    if (v16 >= v15 || (v17 | v18) == 0) {
        return 0;
    }
    v19 = (void *)v14->f0x0_64;
    if (v19 == NULL) {
        return 0;
    }
    v20 = *(uint32_u *)&local_c8[116];
    v21 = (uint64_t)v20 & 0xffff;
    if (v21 == 0xffff || (uint32_t)v21 > 4799) {
        return 0;
    }
    v22 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v13)) + (v21 << 3) + 3120)));
    if (v22 == NULL) {
        return 0;
    }
    v23 = v22->f0x8_16;
    v24 = v20 >> 16;
    v25 = v23 != 0;
    v26 = v22->f0x48_16 != 0;
    if (v24 >= v23 || (v25 | v26) == 0) {
        v1 = 0;
    } else {
        v27 = (void *)v22->f0x0_64;
        if (v27 != NULL) {
            v28 = *(uint128_u *)(((char *)(v19)) + (uint64_t)v16 * 52);
            v29 = *(uint64_u *)&g_146df5b88;
            v30 = v29 >> 32;
            v31 = v_fsub32x4(*(uint128_u *)(((char *)(v27)) + (uint64_t)v24 * 52), v28);
            v32 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + v30;
            *(uint64_u *)&g_146df5b88 = v32;
            v33 = (uint128_t)as_u32((float)(int32_t)((uint32_t)v32 & 0x7fff) * 3.051851e-5f);
            *(uint128_t *)a2 = v_fmuladd32x4(v31, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v28);
            v1 = 1;
            goto L_b16;
        }
        v1 = 0;
    }
    return v1;
}

void sub_1435eeb90(uint64_t a1, void *a2)
{
    uint16_t v1, v5, v12;
    int64_t v2, v3;
    uint64_t v4, v6, v7, v9, v10, v11, v14;
    void *v8, *v13;
    uint32_t v15;

    v1 = *(uint16_u *)&g_14ab5ce90;
    if (v1 != *(uint16_u *)&g_14ab5ce92) {
        if (__builtin_expect(!!(v1 <= (int32_t)a1), 0)) {
            v2 = (uint32_t)a1;
        } else {
            v2 = (int32_t)a1;
            v3 = v1;
            do {
                v4 = *(uint64_u *)&g_14ab5ce88 + (v3 << 3);
                *(uint64_u *)v4 = *(uint64_u *)(v4 - 8);
                v3 = v3 - 1;
            } while (v3 > v2);
        }
        *(uint16_u *)&g_14ab5ce90 = v1 + 1;
        *(uint64_u *)(*(uint64_u *)&g_14ab5ce88 + (v2 << 3)) = *(uint64_u *)a2;
    } else {
        v5 = v1 + 16;
        *(uint16_u *)&g_14ab5ce92 = v5;
        if (__builtin_expect(!!(v1 == 0xfff0), 0)) {
            v6 = 0;
        } else {
            v6 = sub_144d9c140(8, (uint32_t)v5 << 3);
            a1 = (uint32_t)a1;
        }
        v7 = (int32_t)a1;
        if ((uint32_t)a1 != 0) {
            v8 = *(ptr_u *)&g_14ab5ce88;
            v9 = v7 << 3;
            v10 = 0;
            do {
                *(uint64_u *)(v6 + v10) = *(uint64_u *)(((char *)(v8)) + v10);
                v10 = v10 + 8;
            } while (v9 != v10);
        }
        v11 = v7 << 3;
        *(uint64_u *)(v6 + v11) = *(uint64_u *)a2;
        v12 = *(uint16_u *)&g_14ab5ce90;
        v13 = *(ptr_u *)&g_14ab5ce88;
        if (v7 != v12) {
            v14 = (uint32_t)v12 << 3;
            do {
                *(uint64_u *)(v6 + v11 + 8) = *(uint64_u *)(((char *)(v13)) + v11);
                v11 = v11 + 8;
            } while (v14 != v11);
            v13 = *(ptr_u *)&g_14ab5ce88;
        }
        if (v13 == NULL) {
            v15 = v12;
        } else {
            sub_144d9c130(((uint64_t)(v13)));
            v15 = *(uint16_u *)&g_14ab5ce90;
        }
        *(uint64_u *)&g_14ab5ce88 = v6;
        *(uint16_u *)&g_14ab5ce90 = v15 + 1;
    }
    return;
}

void sub_1435eecb0(struct s_1435eecb0_0 *a1)
{
    uint32_t v1;
    struct s_1435eecb0_32 *v2;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_1416b10d0)(v1, 1,   &v2);
    if (v2 != NULL && v2->f0x1c_32 == 4) {
        v2->f0x2e_8 = 1;
    }
    a1->f0x8_32 = 0;
    return;
}

void class_146472590::vf5()
{
    if (__builtin_expect(!!(this->f0x59_8 == 1), 0)) {
        sub_14069c630(((void *)(*(uint64_u *)&g_14a9e88c0))); return;
    }
    return;
}

struct class_146472550 *class_146472550::ctor()
{
    ((struct class_146472510 *)((struct class_146472510 *)this))->ctor();
    this->vt = ((struct class_146472550_vtbl *)((void *)&g_146472550));
    sub_140bbed00(((struct s_140bbed00_0 *)(((char *)((void *)this)) + 48)));
    this->f0xb8_64 = 127;
    this->f0xb0_64 = 0xffffffff00000000;
    this->f0xc0_32 = 0;
    this->f0xcc_32 = 1000;
    this->f0x1d0_32 = 0;
    this->f0x2c_8 = 5;
    this->f0x24_32 = 1;
    return this;
}

struct class_146472550 *class_146472550::deleting_dtor(uint32_t a2)
{
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}

int8_t class_146472550::vf3()
{
    uint64_t v1, v2;
    uint32_t v3;
    uint8_t v4;

    if (this->f0x1c_32 != 2) {
        return 0;
    }
    if (this->f0x24_32 != 1) {
        return 0;
    }
    v1 = this->f0x48_64;
    v2 = this->f0x50_64;
    sub_1435e9660(this);
    if (__builtin_expect(!!(v1 == 0 || v2 == 0 || this->f0x1d0_32 != 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_1435eee20(this) == 0), 1)) {
            return 0;
        }
        v3 = 2;
        v4 = 0;
    } else {
        v3 = 3;
        v4 = 1;
    }
    this->f0x24_32 = v3;
    this->f0x2e_8 = v4;
    return 1;
}

int32_t sub_1435eee20(struct class_146472550 *a1)
{
    uint32_t v1, v13, v21, v25, v26;
    uint64_t v2, v8, v10, v11, v12;
    uint8_t v3;
    void *v4, *v5, *v24, *v28;
    uint32_t v6, v7, v27;
    struct s_1435eee20_32 *v9;
    uint128_t v14, v15, v16, v17;
    float v18, v19, v20;
    int64_t v22, v23;
    uint128_t local_98;

    if (a1->f0x48_64 != 0) {
        if (a1->f0x50_64 != 0) {
            v1 = a1->f0x1d0_32;
            if (__builtin_expect(!!(v1 < 1), 1)) {
                v2 = (uint32_t)v1;
                v3 = 1;
            } else {
                v4 = *(ptr_u *)&g_14a9e88c0;
                v5 = ((char *)((void *)a1)) + 176;
                v6 = 0;
                v3 = 1;
                do {
                    v7 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v6 << 2) + 208);
                    if (v7 <= 4799) {
                        v8 = (uint64_t)v4 + ((uint64_t)v7 << 3) + 3120;
                        v9 = ((struct s_140f58280_34 *)(*(ptr_u *)v8));
                        if (v9 != NULL && (v9->f0x48_16 | v9->f0x8_16) != 0) {
                            sub_140004b40(((struct s_140004b40_0 *)(v5)));
                            v10 = a1->f0x50_64;
                            if (v10 == 0) {
                                a1->f0x24_32 = 3;
                                a1->f0x2e_8 = 1;
                                v11 = (((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v5))))) & 0xffffffffffffff00) | 1;
                                return v11;
                            }
                            v12 = ((fn_t)v10)(*(uint64_u *)v8, a1->f0x60_64);
                            sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
                            if ((uint8_t)v12 != 0) {
                                v13 = (uint16_t)v7 / 60;
                                v14 = insert128(__clobbered_xmm3, as_u32((float)(int32_t)(int16_t)(v7 - v13 * 60)), 0, 32);
                                v15 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v14, insert128(__clobbered_xmm3, as_u32((float)v13), 0, 32), 0, 4, -1, -1), v14, 0, 1, -1, 4), *(uint128_u *)(((char *)((void *)a1)) + 48));
                                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                                v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
                                v19 = as_f32(rsqrtss(as_u32(v18)));
                                v20 = 256.0f + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v18) & as_u32(f32_fma(f32_fma(-0.5f, v19 * v19 * v18, 0.5f), v19, v19) * v18));
                                if (!(v20 > a1->f0x40_f32)) goto continue_b16;
                                a1->f0x40_f32 = v20;
                                goto continue_b16;
                            }
                            v21 = a1->f0x1d0_32 - 1;
                            if (__builtin_expect(!!((int32_t)v6 >= v21), 0)) {
                                v22 = (uint32_t)v21;
                            } else {
                                v23 = (int32_t)v6;
                                do {
                                    v24 = ((char *)((void *)a1)) + (v23 << 2);
                                    v23 = v23 + 1;
                                    *(uint32_u *)(((char *)(v24)) + 208) = *(uint32_u *)(((char *)(v24)) + 212);
                                    v22 = (int64_t)(int32_t)a1->f0x1d0_32 - 1;
                                } while (v23 < v22);
                            }
                            a1->f0x1d0_32 = v22;
                            v6 = v6 - 1;
                        }
                    }
                    v3 = 0;
                continue_b16:
                    v25 = a1->f0x1d0_32;
                    v26 = v6 + 1;
                    v6 = v26;
                } while ((int32_t)v6 < v25);
                v2 = (uint32_t)v25;
            }
            return (v2 & 0xffffffffffffff00) | (((uint32_t)v2 != 0) & v3);
        }
    }
    v27 = a1->f0x40_32;
    v28 = *(ptr_u *)&g_14a9e88c0;
    local_98 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v11 = sub_14545bd70(v28, ((struct s_140008a30_3 *)(&local_98)), v27);
    return v11;
}

int32_t sub_1435ef050(struct s_1435ef060_0 *a1)
{
    return sub_1435ef060(a1);
}

int32_t sub_1435ef060(struct s_1435ef060_0 *a1)
{
    int32_t v1, v2;
    struct class_146472550 *v3;
    v256_t v4;
    uint128_t local_28;

    local_28 = *(uint128_t *)a1;
    v1 = a1->f0x10_32;
    if ((uint8_t)sub_14513b940(&local_28, v1) == 0) {
        v2 = 0;
    } else {
        v3 = (struct class_146472550 *)sub_1435ef110();
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = *(v256_u *)a1;
            *(v256_u *)(((char *)((void *)v3)) + 72) = *(v256_u *)(((char *)((void *)a1)) + 24);
            *(v256_u *)(((char *)((void *)v3)) + 48) = v4;
            v3->f0x68_64 = a1->f0x38_64;
            v3->f0x70_64 = a1->f0x40_64;
            v3->f0x78_32 = a1->f0x48_32;
            v3->f0x7c_32 = a1->f0x4c_32;
            v3->f0x80_32 = a1->f0x50_32;
            v3->f0x84_32 = a1->f0x54_32;
            v3->f0x88_32 = a1->f0x58_32;
            *(uint128_u *)(((char *)((void *)v3)) + 140) = *(uint128_u *)(((char *)((void *)a1)) + 92);
            v3->f0x9c_64 = a1->f0x6c_64;
            v2 = v3->f0x20_32;
        }
    }
    return v2;
}

struct class_146472550 *sub_1435ef110(void)
{
    struct class_146472550 *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab5ce68)));
    v1 = (struct class_146472550 *)sub_1435ef140();
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab5ce68)));
    return v1;
}

struct class_146472550 *sub_1435ef140(void)
{
    struct class_146472550 *v1;
    uint16_t v2, v11, v15, v21;
    void *v3, *v16, *v20, *v23;
    uint64_t v4, v6, v7, v10, v12, v13, v14, v17;
    uint32_t v5, v18, v19, v22;
    int64_t v8, v9;

    v1 = (struct class_146472550 *)sub_144f97130(480);
    ((struct class_146472550 *)(v1))->ctor();
    v2 = *(uint16_u *)&g_14ab5ced0;
    v3 = *(ptr_u *)&g_14ab5cec8;
    v1->f0x28_32 = 2;
    if (v2 == 0) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = 0;
        v7 = 0;
        for (;;) {
            if (*(int32_u *)(*(uint64_u *)(((char *)(v3)) + (v6 << 3)) + 40) < 2) break;
            v6 = v6 + 1;
            if (v6 == v2) {
                v4 = v2;
                v5 = v2;
                goto L_b28;
            }
            v7 = v7 + 8;
        }
        if (__builtin_expect(!!(v2 != *(uint16_u *)&g_14ab5ced2), 0)) {
            if (v6 >= v2) {
                v8 = (uint32_t)v6;
            } else {
                v8 = (int32_t)v6;
                v9 = v2;
                do {
                    v10 = *(uint64_u *)&g_14ab5cec8 + (v9 << 3);
                    *(uint64_u *)v10 = *(uint64_u *)(v10 - 8);
                    v9 = v9 - 1;
                } while (v9 > v8);
                v3 = *(ptr_u *)&g_14ab5cec8;
            }
            v4 = (uint64_t)v2 + 1;
            *(uint16_u *)&g_14ab5ced0 = v4;
            *(ptr_u *)(((char *)(v3)) + (v8 << 3)) = v1;
        } else {
            v11 = v2 + 16;
            *(uint16_u *)&g_14ab5ced2 = v11;
            if (v2 == 0xfff0) {
                v12 = 0;
            } else {
                v12 = sub_144d9c140(8, (uint32_t)v11 << 3);
                v3 = *(ptr_u *)&g_14ab5cec8;
            }
            v13 = (int32_t)v6;
            if (v6 != 0) {
                v14 = 0;
                do {
                    *(uint64_u *)(v12 + v14) = *(uint64_u *)(((char *)(v3)) + v14);
                    v14 = v14 + 8;
                } while (v7 != v14);
            }
            *(ptr_u *)(v12 + (v13 << 3)) = v1;
            v15 = *(uint16_u *)&g_14ab5ced0;
            v16 = *(ptr_u *)&g_14ab5cec8;
            if (v13 != v15) {
                v17 = (uint32_t)v15 << 3;
                do {
                    *(uint64_u *)(v12 + v7 + 8) = *(uint64_u *)(((char *)(v16)) + v7);
                    v7 = v7 + 8;
                } while (v17 != v7);
                v16 = *(ptr_u *)&g_14ab5cec8;
            }
            if (v16 == NULL) {
                v18 = v15;
            } else {
                sub_144d9c130(((uint64_t)(v16)));
                v18 = *(uint16_u *)&g_14ab5ced0;
            }
            v19 = v18 + 1;
            *(uint64_u *)&g_14ab5cec8 = v12;
            *(uint16_u *)&g_14ab5ced0 = v19;
            v4 = v19;
        }
        if (v6 != (uint16_t)v4) goto L_b34;
        v5 = v6;
        v3 = *(ptr_u *)&g_14ab5cec8;
    }
L_b28:
    if ((uint16_t)v4 != *(uint16_u *)&g_14ab5ced2) {
        v20 = v3;
    } else {
        v21 = v5 + 16;
        v20 = (void *)sub_144d9c140(8, (uint32_t)(((uint64_t)v5 << 3) + 128));
        memcpy(v20, v3, (uint32_t)(uint16_t)v4 << 3);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        *(uint16_u *)&g_14ab5ced2 = v21;
        *(ptr_u *)&g_14ab5cec8 = v20;
        v4 = *(uint16_u *)&g_14ab5ced0;
    }
    *(uint16_u *)&g_14ab5ced0 = v4 + 1;
    *(ptr_u *)(((char *)(v20)) + ((uint64_t)(uint16_t)v4 << 3)) = v1;
L_b34:
    v22 = *(uint32_u *)&g_14ab5cee0;
    v1->f0x20_32 = v22;
    v23 = (void *)(uint64_t)v1->vt;
    *(uint32_u *)&g_14ab5cee0 = v22 + 1;
    ((struct class_146472550_vtbl *)v23)->vf2(v1);
    return v1;
}

int32_t sub_1435ef360(uint64_t a1)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_1435ef360_32 *v2;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint32_t)a1 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_1416b10d0)(a1, 5,   &v2);
        if (v2 != NULL) {
            v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(v2->f0x24_32 == 3);
        }
    }
    return v1;
}

void sub_1435ef390(uint64_t a1)
{
    struct s_1435ef390_32 *v1;
    void *v2;

    if ((uint32_t)a1 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_1416b10d0)(a1, 5,   &v1);
        if (v1 != NULL) {
            v2 = ((char *)((void *)v1)) + 176;
            sub_140004b40(((struct s_140004b40_0 *)(v2)));
            v1->f0x60_64 = 0;
            v1->f0x2e_8 = 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(v2))); return;
        }
    }
    return;
}

void sub_1435ef3e0(struct s_1435ef3e0_0 *a1, struct s_1435ef3e0_1 *a2)
{
    uint32_t v1, v2;

    if (a2->f0x8_8 == 1) {
        v1 = a2->f0xc_32;
        v2 = v1 < 200 ? v1 : 200;
        memcpy(((char *)((void *)a1)) + 164, ((void *)(a2->f0x0_64)), (int64_t)v2 << 2);
        a1->f0x3c8_32 = v2;
        a1->f0x3cc_32 = a2->f0x10_32;
        a1->f0x3c4_8 = a2->f0x9_8;
        a1->f0x3c5_8 = a2->f0x8_8;
    }
    return;
}

void sub_1435ef450(uint64_t a1, void *a2)
{
    uint16_t v1, v5, v12;
    int64_t v2, v3;
    uint64_t v4, v6, v7, v9, v10, v11, v14;
    void *v8, *v13;
    uint32_t v15;

    v1 = *(uint16_u *)&g_14ab5ceb0;
    if (v1 != *(uint16_u *)&g_14ab5ceb2) {
        if (__builtin_expect(!!(v1 <= (int32_t)a1), 0)) {
            v2 = (uint32_t)a1;
        } else {
            v2 = (int32_t)a1;
            v3 = v1;
            do {
                v4 = *(uint64_u *)&g_14ab5cea8 + (v3 << 3);
                *(uint64_u *)v4 = *(uint64_u *)(v4 - 8);
                v3 = v3 - 1;
            } while (v3 > v2);
        }
        *(uint16_u *)&g_14ab5ceb0 = v1 + 1;
        *(uint64_u *)(*(uint64_u *)&g_14ab5cea8 + (v2 << 3)) = *(uint64_u *)a2;
    } else {
        v5 = v1 + 16;
        *(uint16_u *)&g_14ab5ceb2 = v5;
        if (__builtin_expect(!!(v1 == 0xfff0), 0)) {
            v6 = 0;
        } else {
            v6 = sub_144d9c140(8, (uint32_t)v5 << 3);
            a1 = (uint32_t)a1;
        }
        v7 = (int32_t)a1;
        if ((uint32_t)a1 != 0) {
            v8 = *(ptr_u *)&g_14ab5cea8;
            v9 = v7 << 3;
            v10 = 0;
            do {
                *(uint64_u *)(v6 + v10) = *(uint64_u *)(((char *)(v8)) + v10);
                v10 = v10 + 8;
            } while (v9 != v10);
        }
        v11 = v7 << 3;
        *(uint64_u *)(v6 + v11) = *(uint64_u *)a2;
        v12 = *(uint16_u *)&g_14ab5ceb0;
        v13 = *(ptr_u *)&g_14ab5cea8;
        if (v7 != v12) {
            v14 = (uint32_t)v12 << 3;
            do {
                *(uint64_u *)(v6 + v11 + 8) = *(uint64_u *)(((char *)(v13)) + v11);
                v11 = v11 + 8;
            } while (v14 != v11);
            v13 = *(ptr_u *)&g_14ab5cea8;
        }
        if (v13 == NULL) {
            v15 = v12;
        } else {
            sub_144d9c130(((uint64_t)(v13)));
            v15 = *(uint16_u *)&g_14ab5ceb0;
        }
        *(uint64_u *)&g_14ab5cea8 = v6;
        *(uint16_u *)&g_14ab5ceb0 = v15 + 1;
    }
    return;
}

int8_t sub_1435ef570(void)
{
    struct s_1435ef570_32 *v1;
    uint16_t v2, v6;
    void *v3, *v7;
    uint64_t v4, v8;
    struct s_1435ef570_33 *v5;
    struct s_1435ef570_34 *v9;

    v1 = ((struct s_140164480_33 *)(*(ptr_u *)&g_14ab5cee8));
    if (v1 != NULL) {
        if ((v1->f0x2c_8 & 0xfe) == 2) {
            return 1;
        }
    }
    v2 = *(uint16_u *)&g_14ab5cea0;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_14ab5ce98;
        v4 = 0;
        do {
            v5 = ((struct s_140096250_33 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v5->f0x1c_32 == 1 && v5->f0x20_32 != 0) {
                return 1;
            }
            v4 = v4 + 1;
        } while (v2 != v4);
    }
    v6 = *(uint16_u *)&g_14ab5ceb0;
    if (v6 == 0) {
        return 0;
    }
    v7 = *(ptr_u *)&g_14ab5cea8;
    v8 = 0;
    for (;;) {
        v9 = ((struct s_140096250_33 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3))));
        if (v9->f0x1c_32 == 1 && v9->f0x20_32 != 0) break;
        v8 = v8 + 1;
        if (v6 == v8) {
            v9 = NULL;
            break;
        }
    }
    return v9 != NULL;
}

void sub_1435ef600(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4;
    struct s_1435ef600_32 *v2;
    int16_t v3, v9;
    bool v5, v6;
    void *v7, *v8, *v10, *v11, *v16;
    uint64_t v12, v13, v14;
    int32_t v15;
    struct s_1435ef600_33 *v17;

    v1 = a2 & 0xffff;
    if (v1 == 0xffff || v1 > 4799) {
        return;
    }
    v2 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)v1 << 3) + 3120)));
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x8_16;
    v4 = a2 >> 16;
    v5 = v3 != 0;
    v6 = v2->f0x48_16 != 0;
    if (v4 >= v3) {
        return;
    }
    if ((v5 | v6) == 0) {
        return;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    if ((*(uint8_t *)(((char *)(v7)) + (uint64_t)v4 * 52 + 12) & 0x10) != 0) {
        return;
    }
    v8 = (void *)((uint64_t)a1 + 0x131d88);
    v9 = *(uint16_u *)v8;
    if (v9 != 0) {
        v10 = *(ptr_u *)((uint64_t)a1 + 0x131d80);
        v11 = v10;
        v12 = 0;
        v13 = (uint64_t)v9 << 3;
        while (*(uint32_u *)v11 != a3 || *(uint32_u *)(((char *)(v11)) + 4) != a2) {
            if (v13 == 8) goto L_b19;
            v11 = ((char *)(v11)) + 8;
            v12 = v12 + 1;
            v13 = v13 - 8;
        }
        v14 = (uint64_t)v11 - (uint64_t)v10;
        if ((uint32_t)(~v14 >> 3) != 0) {
            v15 = (uint32_t)v9 - 1;
            if (__builtin_expect(!!(v15 > (int32_t)(((uint32_t)v14 >> 3) & 0xffff)), 0)) {
                do {
                    v16 = ((char *)(v10)) + (v12 << 3);
                    *(uint64_u *)v16 = *(uint64_u *)(((char *)(v16)) + 8);
                    v12 = v12 + 1;
                } while (v12 < (uint16_t)v15);
            }
            *(uint16_u *)v8 = v15;
        }
    }
L_b19:
    v17 = (struct s_1435ef600_33 *)sub_144f97130(8);
    v17->f0x4_32 = 0;
    v17->f0x0_32 = a2;
    sub_1409df240(((uint64_t)(sub_1435ef750)), ((uint64_t)(sub_142e5afb0)), v17); return;
}

void sub_1435ef720(struct s_1435ef720_0 *a1)
{
    struct s_1406bce60_0 *v1;

    v1 = (struct s_1406bce60_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_1406bce60(v1);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 32); return;
}

int8_t sub_1435ef750(struct s_1435ef750_0 *a1)
{
    uint32_t v1, v6, v11, v14, v18;
    uint64_t v2, v16, v20;
    struct s_1435e7250_0 *v3;
    struct s_1435ef750_32 *v4;
    uint16_t v5;
    bool v7;
    uint8_t v8;
    void *v9, *v10, *v12, *v13, *v15, *v19;
    struct s_1435ef750_34 *v17;
    struct s_1435ef750_36 *v21;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff || (uint32_t)v2 > 4799) {
        return 1;
    }
    v3 = ((struct s_140e5f1b0_0 *)(*(ptr_u *)&g_14a9e88c0));
    v4 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)((void *)v3)) + (v2 << 3) + 3120)));
    if (v4 == NULL) {
        return 1;
    }
    v5 = v4->f0x8_16;
    v6 = v1 >> 16;
    v7 = v5 != 0;
    v8 = v4->f0x48_16 != 0;
    if (v6 >= v5) {
        return 1;
    }
    if ((v7 | v8) == 0) {
        return 1;
    }
    v9 = (void *)v4->f0x0_64;
    if (v9 == NULL) {
        return 1;
    }
    v10 = ((char *)(v9)) + (uint64_t)v6 * 52;
    if ((*(uint8_t *)(((char *)(v10)) + 12) & 0x10) != 0) {
        return 1;
    }
    v11 = a1->f0x4_32;
    sub_1435e71f0(v3, ((struct s_1435e7250_1 *)(v10)), v11);
    local_48 = (uint64_t)v10;
    v12 = ((char *)(v10)) + 20;
    v13 = ((char *)(v10)) + 38;
    v14 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)((void *)v3)) + ((uint64_t)*(uint16_u *)v12 << 3) + 3120) + 16) + ((uint64_t)(uint32_t)*(int16_u *)v13 << 5) + 4);
    v15 = *(ptr_u *)(((char *)((void *)v3)) + ((uint64_t)(uint16_t)v14 << 3) + 3120);
    if (v15 == NULL) {
        v16 = 0;
    } else {
        v16 = (uint64_t)(v14 >> 16) * 52 + *(uint64_u *)v15;
    }
    local_38 = v16;
    if ((uint8_t)sub_1435eca30(v3, &local_48, &local_38, local_40, ((uint64_t)(v10))) != 0) {
        do {
            v17 = (struct s_1435ef750_34 *)local_48;
            if ((v17->f0xc_8 & 0x10) != 0) break;
            sub_1435e71f0(v3, ((struct s_1435e7250_1 *)(v17)), v11);
        } while ((uint8_t)sub_1435eca30(v3, &local_48, &local_38, local_40, ((uint64_t)(v10))) != 0);
    }
    if (*(uint8_t *)(((char *)(v10)) + 44) < 2) {
        return 1;
    }
    local_48 = (uint64_t)v10;
    v18 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)((void *)v3)) + ((uint64_t)*(uint16_u *)v12 << 3) + 3120) + 16) + ((uint64_t)(uint32_t)((int32_t)*(int16_u *)v13 + 1) << 5) + 4);
    v19 = *(ptr_u *)(((char *)((void *)v3)) + ((uint64_t)(uint16_t)v18 << 3) + 3120);
    if (v19 == NULL) {
        v20 = 0;
    } else {
        v20 = (uint64_t)(v18 >> 16) * 52 + *(uint64_u *)v19;
    }
    local_38 = v20;
    if ((uint8_t)sub_1435eca30(v3, &local_48, &local_38, local_40, ((uint64_t)(v10))) != 0) {
        do {
            v21 = (struct s_1435ef750_36 *)local_48;
            if ((v21->f0xc_8 & 0x10) != 0) break;
            sub_1435e71f0(v3, ((struct s_1435e7250_1 *)(v21)), v11);
        } while ((uint8_t)sub_1435eca30(v3, &local_48, &local_38, local_40, ((uint64_t)(v10))) != 0);
    }
    return 1;
}
