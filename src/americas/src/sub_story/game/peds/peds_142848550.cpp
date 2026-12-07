#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142848550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/peds/peds_1401acaf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_1403e3a00.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/peds/peds_140445590.h"
#include "americas/src/sub_story/game/script/script_1404477a0.h"
#include "americas/src/sub_story/game/script/script_14044ab30.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/renderer/renderer_1404e5d90.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"
#include "americas/src/sub_story/game/scene/scene_140527c60.h"
#include "americas/src/sub_story/game/task/ai_140577d00.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d7e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d7f00.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/camera/camera_140646a90.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/network/network_1406d1780.h"
#include "americas/src/sub_story/game/scene/scene_1406f68f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/task/ai_1407ddc40.h"
#include "americas/src/sub_story/game/physics/physics_14082c480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/system/system_140b21980.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71a50.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/audio/audio_140beb530.h"
#include "americas/src/sub_story/game/camera/camera_140bec1e0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/physics/physics_140c06cd0.h"
#include "americas/src/sub_story/game/peds/peds_140c18350.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c684f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd440.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd5b0.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/network/network_140e1df90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/script/script_140e69de0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/animation/animation_140fc5030.h"
#include "americas/src/sub_story/game/camera/camera_14101db10.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134ca0.h"
#include "americas/src/sub_story/game/audio/audio_141171240.h"
#include "americas/src/sub_story/game/renderer/renderer_141187220.h"
#include "americas/src/sub_story/game/physics/physics_14124cad0.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a52c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/network/network_141511fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156aec0.h"
#include "americas/src/sub_story/game/scene/scene_14157e9c0.h"
#include "americas/src/sub_story/game/scene/scene_141598280.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b7f50.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416b49f0.h"
#include "americas/src/sub_story/game/physics/physics_1416c3f40.h"
#include "americas/src/sub_story/game/task/ai_14185fc50.h"
#include "americas/src/sub_story/game/renderer/renderer_1418cf8b0.h"
#include "americas/src/sub_story/game/animation/animation_1418dbc40.h"
#include "americas/src/sub_story/game/animation/animation_1418e49b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14192bda0.h"
#include "americas/src/sub_story/game/streaming/streaming_14192df70.h"
#include "americas/src/sub_story/game/renderer/renderer_14198bc50.h"
#include "americas/src/sub_story/game/network/network_1419bce10.h"
#include "americas/src/sub_story/game/network/network_141a14d20.h"
#include "americas/src/sub_story/game/scene/scene_141a33b30.h"
#include "americas/src/sub_story/game/task/ai_141ac2060.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37530.h"
#include "americas/src/sub_story/game/physics/physics_141c69b70.h"
#include "americas/src/sub_story/game/network/network_141c8dc30.h"
#include "americas/src/sub_story/game/script/script_141c9b520.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbe7b0.h"
#include "americas/src/sub_story/game/task/ai_141e25c50.h"
#include "americas/src/sub_story/game/renderer/renderer_141f7af30.h"
#include "americas/src/sub_story/game/weapons/weapons_141f7b090.h"
#include "americas/src/sub_story/game/weapons/weapons_141f7b580.h"
#include "americas/src/sub_story/game/renderer/renderer_141f7f290.h"
#include "americas/src/sub_story/game/task/ai_141faf0e0.h"
#include "americas/src/sub_story/game/task/ai_141faf310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141faf3f0.h"
#include "americas/src/sub_story/game/task/ai_141faf5f0.h"
#include "americas/src/sub_story/game/task/ai_141faf750.h"
#include "americas/src/sub_story/game/frontend/frontend_141fbce70.h"
#include "americas/src/sub_story/game/system/system_14208db30.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/peds/peds_1424a5900.h"
#include "americas/src/sub_story/game/peds/peds_14270b980.h"
#include "americas/src/sub_story/game/renderer/renderer_142847620.h"
#include "americas/src/sub_story/game/peds/peds_1428479e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142847b20.h"
#include "americas/src/sub_story/game/renderer/renderer_142847c10.h"
#include "americas/src/sub_story/game/peds/peds_142848190.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cc430.h"
#include "americas/src/sub_story/game/audio/audio_1429eeb80.h"
#include "americas/src/sub_story/game/script/script_142b1d770.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/script/script_1430fd9d0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143126960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143127240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312aad0.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/peds/peds_1439a94d0.h"
#include "americas/src/sub_story/game/camera/camera_144a54070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/physics/physics_144db7790.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"
#include "americas/src/sub_story/game/peds/peds_145168730.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"
#include "americas/src/sub_story/game/camera/camera_1451cc600.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ccc70.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cce80.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cce90.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cceb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ccf40.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"
#include "americas/src/sub_story/game/physics/physics_1454943d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_14571a150.h"
#include "americas/src/sub_story/game/task/ai_145767910.h"
#include "americas/src/sub_story/game/animation/animation_1457f6890.h"
#include "americas/src/sub_story/game/scene/scene_145856a30.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ed440.h"
#include "americas/src/sub_story/game/network/network_145906f10.h"
#include "americas/src/sub_story/game/text/text_145a7f6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b679b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbacb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c72ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c79e80.h"
#include "americas/src/sub_story/game/peds/peds_145cc9fe0.h"
#include "americas/src/sub_story/game/system/system_145cd0820.h"
#include "americas/src/sub_story/game/scene/scene_145cd08a0.h"
#include "americas/src/sub_story/game/system/system_145cd08e0.h"
#include "americas/src/sub_story/game/scene/scene_145cd0980.h"
#include "americas/src/sub_story/game/system/system_145cd0990.h"
#include "americas/src/sub_story/game/renderer/renderer_145cd0b70.h"
#include "americas/src/sub_story/game/system/system_145cd0cf0.h"
#include "americas/src/sub_story/game/system/system_145cd0d10.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2e1c0.h"
#include "americas/src/sub_story/game/physics/physics_145ebd2c0.h"
#include "americas/src/sub_story/game/physics/physics_145ebd2d0.h"
#include "americas/src/sub_story/game/physics/physics_145ebd2f0.h"
#include "americas/src/sub_story/game/physics/physics_145ebd370.h"

void sub_142848550(struct s_142848550_0 *a1, uint32_t a2, uint128_t a3)
{
    struct s_142848550_32 *v1;
    struct s_142848550_33 *v2;
    struct s_142848550_34 *v3;
    struct s_142848550_35 *v4;
    float v5, v6;
    struct s_142848550_36 *v7;

    v1 = ((struct s_142848550_32 *)(*(ptr_u *)&g_14a94b7a8));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142848550_33 *)v1->f0x140_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142848550_34 *)sub_140c18350(v1->f0x138_32);
    v4 = (struct s_142848550_35 *)sub_140bf0840();
    if ((void *)v4 == a1 || v3 == NULL || v4 == NULL) {
        return;
    }
    v6 = v3->f0x144_f32;
    v5 = v4->f0x144_f32;
    if ((uint8_t)(as_f32((uint32_t)a3) > 0.0f ? (uint32_t)!(v6 > v5) : (uint32_t)!(v5 > v6)) != 1) {
        return;
    }
    v7 = (struct s_142848550_36 *)sub_142848630(v2->f0x0_32, ((void *)(v2->f0x8_64)), a1->f0x140_32, a2);
    if (__builtin_expect(!!(v7 != NULL && (int32_t)v7->f0x4_32 <= 0 && (int32_t)v7->f0x8_32 < 1), 0)) {
        sub_142848910(a1, a2, a3); return;
    }
    return;
}

void *sub_142848630(uint64_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v13, v15, v17, v18, v21, v23, v24, v25, v28, v29, v30, v31,
        v32, v35, v37, v38, v39, v41, v42, v44, v46, v47, v50, v52, v53, v56, v57;
    uint128_t v2, v6, v16, v20, v34, v45, v49;
    void *v5, *v8, *v14, *v19, *v22, *v33, *v36, *v43, *v48, *v51;
    uint64_t v12, v26, v27, v40, v54;
    bool v55;

    if (a3 != 0) {
        if ((uint32_t)a1 == 0) {
            return NULL;
        }
        v1 = a1 - 1;
        v2 = (uint8_t)a3 & 0x7f;
        v3 = a3 >> 7;
        for (;;) {
            v4 = v3 & v1;
            v5 = ((char *)(a2)) + (uint64_t)v4 * 400;
            v6 = *(uint128_t *)v5;
            v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v7 != 0) {
                v8 = ((char *)(v5)) + 16;
                v9 = (uint16_t)v7;
                do {
                    v10 = ctz32(v9);
                    if (*(uint32_u *)(((char *)(v8)) + (uint64_t)v10 * 24) != a3) goto continue_142848693;
                    v11 = (v4 << 4) | v10;
                    if (v11 == -1) goto break_b20;
                    v12 = (uint64_t)(v11 >> 4) * 400 + (uint64_t)a2 + (uint64_t)(v10 & 0xf) * 24;
                    v13 = *(uint32_u *)(v12 + 24);
                    if (v13 == 0) goto break_b20;
                    v14 = *(ptr_u *)(v12 + 32);
                    v15 = v13 - 1;
                    v16 = (uint8_t)a4 & 0x7f;
                    v17 = a4 >> 7;
                    for (;;) {
                        v18 = v17 & v15;
                        v19 = ((char *)(v14)) + (uint64_t)v18 * 464;
                        v20 = *(uint128_t *)v19;
                        v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v21 != 0) {
                            v22 = ((char *)(v19)) + 16;
                            v23 = (uint16_t)v21;
                            do {
                                v24 = ctz32(v23);
                                if (*(uint32_u *)(((char *)(v22)) + ((uint64_t)v24 * 9 + (uint64_t)v24 * 18 + v24)) != a4) goto continue_14284873c;
                                v25 = (v18 << 4) | v24;
                                v26 = v24 & 0xf;
                                v27 = v25 != -1 ? (uint64_t)v14 + (uint64_t)(v25 >> 4) * 464 + (v26 * 9 + v26 * 18 + v26) + 16 : 0;
                                if (v25 == -1) goto break_b20;
                                return (void *)(v27 + 4);
                            continue_14284873c:
                                v28 = (v23 - 1) & v23;
                                v23 = v28;
                            } while (v23 != 0);
                        }
                        if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) goto break_b20;
                        v17 = v18 + 1;
                    }
                continue_142848693:
                    v29 = (v9 - 1) & v9;
                    v9 = v29;
                } while (v9 != 0);
            }
            if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
            v3 = v4 + 1;
        }
    }
break_b20:
    if ((uint32_t)a1 == 0) {
        return NULL;
    }
    v30 = (uint32_t)a1 - 1;
    v31 = 0x1c9be8d;
    for (;;) {
        v32 = v31 & v30;
        v33 = ((char *)(a2)) + (uint64_t)v32 * 400;
        v34 = *(uint128_t *)v33;
        v35 = movemask8x16(v_eq8x16(v34, u128(0x5555555555555555, 0x5555555555555555)));
        if (v35 != 0) {
            v36 = ((char *)(v33)) + 16;
            v37 = (uint16_t)v35;
            do {
                v38 = ctz32(v37);
                if (*(uint32_u *)(((char *)(v36)) + (uint64_t)v38 * 24) != 0xe4df46d5) goto continue_1428487eb;
                v39 = (v32 << 4) | v38;
                if (v39 == -1) {
                    return NULL;
                }
                v40 = (uint64_t)a2 + (uint64_t)(v39 >> 4) * 400 + (uint64_t)(v38 & 0xf) * 24;
                v41 = *(uint32_u *)(v40 + 24);
                if (v41 == 0) {
                    v42 = 0xffffffff;
                    v43 = *(ptr_u *)(v40 + 32);
                } else {
                    v43 = *(ptr_u *)(v40 + 32);
                    v44 = v41 - 1;
                    v45 = (uint8_t)a4 & 0x7f;
                    v46 = a4 >> 7;
                    for (;;) {
                        v47 = v46 & v44;
                        v48 = ((char *)(v43)) + (uint64_t)v47 * 464;
                        v49 = *(uint128_t *)v48;
                        v50 = movemask8x16(v_eq8x16(v49, v_shuffle8x16(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v50 != 0) {
                            v51 = ((char *)(v48)) + 16;
                            v52 = (uint16_t)v50;
                            do {
                                v53 = ctz32(v52);
                                if (*(uint32_u *)(((char *)(v51)) + ((uint64_t)v53 * 9 + (uint64_t)v53 * 18 + v53)) == a4) {
                                    v42 = v53 | (v47 << 4);
                                    v54 = v42 & 0xf;
                                    v55 = v42 == -1;
                                    return (void *)(v55 ? 0 : (v55 ? 0 : (uint64_t)(v42 >> 4) * 464 + (uint64_t)v43 + (v54 * 9 + v54 * 18 + v54) + 16) + 4);
                                }
                                v56 = (v52 - 1) & v52;
                                v52 = v56;
                            } while (v52 != 0);
                        }
                        if (movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0)) != 0) {
                            v42 = 0xffffffff;
                            break;
                        }
                        v46 = v47 + 1;
                    }
                }
                v54 = v42 & 0xf;
                v55 = v42 == -1;
                return (void *)(v55 ? 0 : (v55 ? 0 : (uint64_t)(v42 >> 4) * 464 + (uint64_t)v43 + (v54 * 9 + v54 * 18 + v54) + 16) + 4);
            continue_1428487eb:
                v57 = (v37 - 1) & v37;
                v37 = v57;
            } while (v37 != 0);
        }
        if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) {
            return NULL;
        }
        v31 = v32 + 1;
    }
}

void sub_142848910(struct s_142848910_0 *a1, uint32_t a2, uint128_t a3)
{
    uint64_t rbx;
    struct class_1462f7e48 *v1;
    struct s_142848910_32 *v2;
    uint64_t v3, v6, v7, v15, v18, v23, v24, v25, v27, v35;
    struct s_142848910_33 *v4;
    uint32_t v5, v16, v20, v21, v22, v36, v37;
    uint128_t v8, v9, v10, v12, v26, v28;
    float v11, v13, v29, v30, v31, v32;
    bool v14, v33;
    uint8_t v17;
    void *v19;
    struct class_1462b03e0 *v34;
    uint32_t local_158;
    uint8_t local_154[12];
    uint32_t local_144;
    uint32_t local_140;

    v1 = ((struct class_1462f7e48 *)(*(ptr_u *)&g_14a94b7a8));
    *(uint32_u *)local_154 = a2;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_142848910_32 *)v1->f0x140_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = a2;
    v4 = (struct s_142848910_33 *)sub_142848630(v2->f0x0_32, ((void *)(v2->f0x8_64)), a1->f0x140_32, a2);
    if (v4 == NULL) {
        return;
    }
    v5 = (rbx & 0xffffffffffffff00) | v4->f0x14_8;
    v6 = sub_1451cceb0(0xb3d8d3f0, 0x21c828af, a2);
    sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), &local_140);
    if ((uint8_t)sub_1409d3e70((uint32_t)v6 + local_140, v5) != 0) {
        return;
    }
    v7 = sub_1451ccc70(a1->f0x144_32);
    ((uint128_t (*)(FD_ANYARGS))sub_142848cb0)(a1, a3, v4->f0x10_32, (uint32_t)v7,   &v8);
    ((__regs_t (*)(FD_ANYARGS))sub_142848e80)(a1, a2, v8,   &v9);
    ((void (*)(FD_ANYARGS))sub_145cd0820)(a1->f0x140_32, as_f32((uint32_t)v8) > 0.0f,   &v10);
    v11 = as_f32((uint32_t)v10) * as_f32((uint32_t)v9);
    v12 = insert128(v10, as_u32(v11), 0, 32);
    v13 = v11 + a1->f0x144_f32;
    v14 = !(0.0f > v11);
    v15 = sub_1451ccc70(v13);
    v16 = (uint64_t)v14 * 5 + 2;
    v17 = (uint32_t)v15 != (uint32_t)v7;
    if ((v17 & ((uint32_t)v7 == v16)) == 0 && a1->f0x148_32 != 3) {
        v18 = ((uint64_t)(sub_142848630(v2->f0x0_32, ((void *)(v2->f0x8_64)), a1->f0x140_32, a2)));
        if (v18 != 0) {
            v19 = (void *)v2->f0x30_64;
            v20 = v2->f0x28_32;
            *(uint64_u *)&local_154[4] = v18;
            v21 = (uint32_t)sub_145856a30(v20, v19, 2);
            if (__builtin_expect(!!(v21 == -1), 1)) {
                v22 = 51;
            } else {
                v22 = *(uint32_u *)(((char *)(v19)) + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 20) + 1;
            }
            v23 = sub_1451cce90(2);
            v24 = sub_1451cceb0(0xb3d8d3f0, 0xa78712a2, (uint32_t)v23);
            sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), &local_140);
            local_158 = (uint32_t)sub_1451cce80((uint32_t)v24 + local_140, v22);
            v25 = sub_141dbe9c0(0xb3d8d3f0, 0x70dba8e3);
            sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), &local_140);
            ((void (*)(FD_ANYARGS))sub_1419bce10)((uint32_t)v25 + local_140,   &v26);
            v27 = sub_141dbe9c0(0xb3d8d3f0, 0x8c3ca0d0);
            sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), &local_140);
            ((void (*)(FD_ANYARGS))sub_1419bce10)((uint32_t)v27 + local_140,   &v28);
            if (v14) {
                v29 = as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v13 < as_f32((uint32_t)v26)), 0, 32), v26, insert128(v28, as_u32(f32_min_x86(as_f32((uint32_t)v28), v13)), 0, 32)));
                a1->f0x144_f32 = v29;
            } else {
                v30 = (float)(int32_t)local_158;
                if (!(v30 > v13)) {
                    v31 = as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v13 < as_f32((uint32_t)v26)), 0, 32), v26, insert128(v28, as_u32(f32_min_x86(as_f32((uint32_t)v28), v13)), 0, 32)));
                    a1->f0x144_f32 = v31;
                } else if ((*(uint8_t *)(*(uint64_u *)&local_154[4] + 16) & 4) != 0) {
                    v32 = as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v13 < as_f32((uint32_t)v26)), 0, 32), v26, insert128(v28, as_u32(f32_min_x86(as_f32((uint32_t)v28), v13)), 0, 32)));
                    a1->f0x144_f32 = v32;
                } else if (a1->f0x144_f32 >= v30) {
                    a1->f0x144_f32 = v30;
                }
            }
        }
    }
    v33 = (uint32_t)v7 != v16;
    v34 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v35 = sub_142848f80(a2);
    sub_142848fd0(v2->f0x0_32, ((void *)(v2->f0x8_64)), &local_144, a2);
    v36 = local_144;
    v37 = (uint32_t)sub_142849130(a1, local_154, 0, v17 & v33);
    ((struct class_146259c80 *)((struct class_146259c80 *)&local_140))->ctor(a1->f0x4_32, v12, a2, v37, v36, (uint32_t)v35);
    v34->vt->vf1(v34, &local_140, 0, v3);
    ((struct class_146209880 *)((struct class_146209880 *)&local_140))->dtor();
    sub_145b679b0(a1->f0x4_32, f32_to_i32_trunc(v11), a2);
    return;
}

uint128_t sub_142848cb0(struct s_142849200_0 *a1, uint128_t a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5, v8, v10, v12;
    uint128_t v6, v11;
    int32_t v7, v9;
    uint32_t local_2c;

    if (__builtin_expect(!!(((uint8_t)a3 & 0xa0) != 0), 1)) {
        v1 = 1;
    } else {
        if ((a3 & 0x350) == 0) {
            if ((a4 & 0xfffffffd) != 5) {
                return a2;
            }
            if (((uint8_t)a3 & 4) != 0) {
                v2 = sub_1451cce90(a4);
                v3 = 0xb3d8d3f0;
                v4 = 0xd0717e32;
            } else {
                if (((uint8_t)a3 & 8) == 0) {
                    return a2;
                }
                v2 = sub_1451cce90(a4);
                v3 = 0xb3d8d3f0;
                v4 = 0x1ee4fe54;
            }
            v5 = sub_1451cceb0(v3, v4, (uint32_t)v2);
            sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), &local_2c);
            ((void (*)(FD_ANYARGS))sub_1419bce10)((uint32_t)v5 + local_2c,   &v6);
            a2 = insert128(v6, as_u32(as_f32((uint32_t)v6) * as_f32((uint32_t)a2)), 0, 32);
            return a2;
        }
        v1 = (a3 & 0x40) >> 6;
    }
    v7 = a4 - 2;
    if (v7 > 5) {
        return a2;
    }
    switch ((uint64_t)v7) {
    case 0:
        v8 = ((int32_t (*)(FD_ANYARGS))sub_1451cce90)(2, 104);
        v9 = (uint32_t)sub_1451cceb0(0xb3d8d3f0, 0x709d0f99, (uint32_t)v8);
        sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), &local_2c);
        v10 = (uint64_t)&local_2c;
        ((void (*)(FD_ANYARGS))sub_1419bce10)(v9 + *(uint32_u *)v10,   &v11);
        a2 = insert128(v11, as_u32(as_f32((uint32_t)v11) * as_f32((uint32_t)a2 & 0x7fffffff)), 0, 32);
        return a2;
    case 1: case 4:
        return a2;
    case 2:
        v12 = ((int32_t (*)(FD_ANYARGS))sub_1451cce90)(4, 104);
        v9 = (uint32_t)sub_1451cceb0(0xb3d8d3f0, 0x709d0f99, (uint32_t)v12);
        sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), &local_2c);
        v10 = (uint64_t)&local_2c;
        ((void (*)(FD_ANYARGS))sub_1419bce10)(v9 + *(uint32_u *)v10,   &v11);
        a2 = insert128(v11, as_u32(as_f32((uint32_t)v11) * as_f32((uint32_t)a2 & 0x7fffffff)), 0, 32);
        return a2;
    case 3:
        if (v1 == 0) {
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_142849200)(a1, a2, (uint8_t)((a3 >> 23) & 1))));
        }
        break;
    case 5:
        if (v1 == 0) {
            if ((a3 >> 23) & 1) {
                a2 = 0;
                return a2;
            }
            a2 = a2 | u128(0x8000000080000000, 0x8000000080000000);
            return a2;
        }
        break;
    default:
        __unreachable();
    }
    a2 = a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    return a2;
}

__regs_t sub_142848e80(struct s_142848e80_0 *a1, uint32_t a2, uint128_t a3)
{
    struct s_142848e80_33 *rax;
    struct s_142848e80_32 *v1;
    struct s_142848e80_35 *v2;
    float v3, v4;

    if (a1->f0x14c_8 != 1) {
        return __regs(  (uint64_t)rax,   a3);
    }
    v1 = ((struct s_142848e80_32 *)(*(ptr_u *)&g_14a94b7a8));
    if (v1 == NULL) {
        return __regs(  (uint64_t)rax,   a3);
    }
    rax = (struct s_142848e80_33 *)v1->f0x140_64;
    if (rax == NULL) {
        return __regs(  (uint64_t)rax,   a3);
    }
    rax = (struct s_142848e80_33 *)sub_142848630(rax->f0x0_32, ((void *)(rax->f0x8_64)), a1->f0x140_32, a2);
    if (rax == NULL) {
        return __regs(  (uint64_t)rax,   a3);
    }
    if (__builtin_expect(!!(*(int32_u *)&rax->f0x8_64 > 0 || *(int32_u *)(((char *)((void *)rax)) + 4) > 0), 0)) {
        return __regs(  (uint64_t)rax,   a3);
    }
    v2 = (struct s_142848e80_35 *)sub_140c18350(v1->f0x138_32);
    rax = (struct s_142848e80_33 *)sub_140bf0840();
    if ((void *)rax == a1) {
        return __regs(  (uint64_t)rax,   a3);
    }
    if (__builtin_expect(!!(v2 == NULL || rax == NULL), 0)) {
        return __regs(  (uint64_t)rax,   a3);
    }
    v3 = v2->f0x144_f32;
    v4 = *(float_u *)(((char *)((void *)rax)) + 324);
    if (as_f32((uint32_t)a3) > 0.0f && v4 > v3) {
        a3 = insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3) * 1.5f, v4 - v3)), 0, 32);
        return __regs(  (uint64_t)rax,   a3);
    }
    if (as_f32((uint32_t)a3) > 0.0f || !(v3 > v4)) {
        return __regs(  (uint64_t)rax,   a3);
    }
    a3 = insert128(a3, as_u32(f32_max_x86(as_f32((uint32_t)a3) * 1.5f, v4 - v3)), 0, 32);
    return __regs(  (uint64_t)rax,   a3);
}

int32_t sub_142848f80(uint32_t a1)
{
    struct s_142848f80_32 *v1;
    uint32_t v2;
    struct s_142848f80_33 *v3;
    struct s_142848f80_34 *v4;

    v1 = ((struct s_142848f80_32 *)(*(ptr_u *)&g_14a94b7a8));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_142848f80_33 *)v1->f0x140_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (struct s_142848f80_34 *)sub_142848630(v3->f0x0_32, ((void *)(v3->f0x8_64)), 0, a1);
            if (v4 == NULL) {
                v2 = 0;
            } else {
                v2 = v4->f0x10_32;
            }
        }
    }
    return v2;
}

void sub_142848fd0(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v4, v7, v9, v10, v11, v13, v14, v17, v18, v21, v23, v24, v25, v27, v28;
    void *v5, *v8, *v15, *v19, *v22;
    uint128_t v6, v16, v20;
    uint64_t v12, v26;

    if (a1 == 0) {
        v1 = 0;
        *(uint32_u *)a3 = v1;
        return;
    }
    v2 = a1 - 1;
    v3 = 0x1c9be8d;
    for (;;) {
        v4 = v3 & v2;
        v5 = ((char *)(a2)) + (uint64_t)v4 * 400;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, u128(0x5555555555555555, 0x5555555555555555)));
        if (v7 != 0) {
            v8 = ((char *)(v5)) + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v8)) + (uint64_t)v10 * 24) != 0xe4df46d5) goto continue_142849026;
                v11 = (v4 << 4) | v10;
                if (v11 == -1) {
                    v1 = 0;
                    *(uint32_u *)a3 = v1;
                    return;
                }
                v12 = (uint64_t)a2 + (uint64_t)(v11 >> 4) * 400 + (uint64_t)(v10 & 0xf) * 24;
                v13 = *(uint32_u *)(v12 + 24);
                if (v13 == 0) {
                    v1 = 0;
                    *(uint32_u *)a3 = v1;
                    return;
                }
                v14 = v13 - 1;
                v15 = *(ptr_u *)(v12 + 32);
                v16 = (uint8_t)a4 & 0x7f;
                v17 = a4 >> 7;
                for (;;) {
                    v18 = v17 & v14;
                    v19 = ((char *)(v15)) + (uint64_t)v18 * 464;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v21 != 0) {
                        v22 = ((char *)(v19)) + 16;
                        v23 = (uint16_t)v21;
                        do {
                            v24 = ctz32(v23);
                            if (*(uint32_u *)(((char *)(v22)) + ((uint64_t)v24 * 9 + (uint64_t)v24 * 18 + v24)) != a4) goto continue_1428490d8;
                            v25 = (v18 << 4) | v24;
                            if (__builtin_expect(!!(v25 == -1), 0)) {
                                v1 = 0;
                                *(uint32_u *)a3 = v1;
                                return;
                            }
                            v26 = v24 & 0xf;
                            v1 = *(uint32_u *)(((char *)(v15)) + (uint64_t)(v25 >> 4) * 464 + (v26 * 9 + v26 * 18 + v26) + 32);
                            *(uint32_u *)a3 = v1;
                            return;
                        continue_1428490d8:
                            v27 = (v23 - 1) & v23;
                            v23 = v27;
                        } while (v23 != 0);
                    }
                    if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
                        v1 = 0;
                        *(uint32_u *)a3 = v1;
                        return;
                    }
                    v17 = v18 + 1;
                }
            continue_142849026:
                v28 = (v9 - 1) & v9;
                v9 = v28;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
            v1 = 0;
            break;
        }
        v3 = v4 + 1;
    }
    *(uint32_u *)a3 = v1;
    return;
}

int32_t sub_142849130(struct s_142849130_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (uint8_t)sub_1428491b0(a1->f0x140_32, *(uint32_u *)a2) == 0 ? (uint32_t)a3 : (uint32_t)((uint64_t)a3 + 2);
    v2 = a1->f0x148_32 != 3 ? v1 : v1 + 4;
    return a4 == 0 ? v2 : v2 + 8;
}

int8_t sub_1428491b0(uint32_t a1, uint32_t a2)
{
    struct s_1428491b0_32 *v1;
    struct s_1428491b0_33 *v2;
    struct s_1428491b0_34 *v3;

    v1 = ((struct s_1428491b0_32 *)(*(ptr_u *)&g_14a94b7a8));
    if (v1 != NULL) {
        v2 = (struct s_1428491b0_33 *)v1->f0x140_64;
        if (v2 != NULL) {
            v3 = (struct s_1428491b0_34 *)sub_142848630(v2->f0x0_32, ((void *)(v2->f0x8_64)), a1, a2);
            if (v3 != NULL) {
                if (v3->f0x8_32 + v3->f0x4_32 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

void sub_142849200(struct s_142849200_0 *a1, uint128_t a2, uint8_t a3)
{
    struct s_142849200_32 *v1;
    struct s_142849200_33 *v2;
    void *v3, *v9;
    uint32_t v4, v5, v10, v11;
    uint64_t v6, v7, v8, v12, v13, v14;
    float v15, v16, v17;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = ((struct s_142849200_32 *)(*(ptr_u *)&g_14a94b7a8));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142849200_33 *)v1->f0x140_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2->f0x30_64;
    v4 = (uint32_t)sub_145856a30(v2->f0x28_32, v3, 4);
    if (v4 == -1) {
        v5 = 50;
    } else {
        v5 = *(uint32_u *)(((char *)(v3)) + (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3) + 20);
    }
    v6 = sub_1451cce90(4);
    v7 = sub_1451cceb0(0xb3d8d3f0, 0xa78712a2, (uint32_t)v6);
    sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), &local_4c);
    v8 = sub_1451cce80((uint32_t)v7 + local_4c, v5);
    v9 = (void *)v2->f0x30_64;
    v10 = (uint32_t)sub_145856a30(v2->f0x28_32, v9, 5);
    if (v10 == -1) {
        v11 = 50;
    } else {
        v11 = *(uint32_u *)(((char *)(v9)) + (uint64_t)(v10 >> 4) * 144 + ((uint64_t)(v10 & 0xf) << 3) + 20);
    }
    v12 = sub_1451cce90(5);
    v13 = sub_1451cceb0(0xb3d8d3f0, 0xa78712a2, (uint32_t)v12);
    sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), &local_50);
    v14 = sub_1451cce80((uint32_t)v13 + local_50, v11);
    v15 = a1->f0x144_f32;
    v16 = (float)((int32_t)((uint32_t)v14 + (uint32_t)v8) / 2);
    if (v15 == v16) {
        return;
    }
    v17 = as_f32((uint32_t)(a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (!(v16 > v15)) {
        if (a3 != 0) {
            return;
        }
        if (!(v16 > v15 - v17)) {
            return;
        }
    } else if (!(v15 + v17 > v16)) {
        return;
    }
    return;
}

int32_t sub_1428493c0(uint32_t a1)
{
    return (a1 >> 21) & 1;
}

void sub_1428493d0(struct s_1428493d0_0 *a1, uint64_t a2, struct s_1428493d0_2 *a3)
{
    struct class_1462f7e48 *v1;
    struct s_1428493d0_32 *v2;
    uint32_t v3, v7, v15, v17, v22, v23, v24, v25, v26, v27, v29, v32, v34, v35, v37, v38, v41, v43, v44,
        v45, v46, v48, v49, v50, v52, v68, v71, v75, v78, v81, v82, v85, v97, v103, v105, v109, v113,
        v133, v135, v136, v138, v140, v141, v144, v145, v146, v147, v149, v150, v152, v153, v164, v165,
        v177, v178, v188;
    struct class_1462b03e0 *v4;
    uint64_t v5, v8, v9, v10, v11, v12, v18, v19, v42, v51, v53, v54, v55, v56, v57, v58, v59, v60, v62,
        v65, v67, v72, v73, v86, v87, v88, v89, v90, v91, v92, v93, v94, v96, v99, v100, v102, v106, v110,
        v114, v115, v132, v148, v151, v157, v161, v166, v167, v168, v169, v174, v179, v180, v181, v182,
        v183, v187, v189;
    void *v6, *v13, *v16, *v30, *v33, *v36, *v39, *v47, *v64, *v66, *v69, *v70, *v79, *v80, *v83, *v84,
        *v95, *v98, *v101, *v104, *v107, *v111, *v112, *v116, *v117, *v118, *v119, *v120, *v121, *v122,
        *v123, *v124, *v125, *v126, *v127, *v128, *v129, *v130, *v131, *v137, *v142, *v154, *v156, *v163,
        *v176, *v186;
    struct s_1428493d0_33 *v14;
    bool v20, v134;
    struct s_1428493d0_34 *v21;
    uint8_t v28, v77;
    uint128_t v31, v74, v108, v139, v143, v158, v170, v172;
    struct s_141e25ee0_2 *v40;
    struct s_1428493d0_36 *v61;
    struct s_1428493d0_37 *v63;
    uint16_t v76;
    struct s_1428493d0_38 *v155;
    float v159, v184;
    int32_t v160, v171, v173, v185;
    struct s_1428493d0_41 *v162;
    struct s_1428493d0_39 *v175;
    uint32_t local_1a8;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint32_t local_17c;
    uint64_t local_178;
    uint64_t local_170;
    uint8_t local_164[60];
    uint8_t local_128[17];

    v1 = ((struct class_1462f7e48 *)(*(ptr_u *)&g_14a94b7a8));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_1428493d0_32 *)v1->f0x140_64;
    if (v2 == NULL) {
        return;
    }
    local_198 = a2;
    if (__builtin_expect(!!((uint8_t)sub_145ebd2c0() != 0), 0)) {
        v3 = *(uint32_u *)local_198;
        if ((uint8_t)sub_14284a120(v3) == 0) {
            v4 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v5 = sub_142848f80(v3);
            sub_142848fd0(v2->f0x0_32, ((void *)(v2->f0x8_64)), local_164, v3);
            v6 = (void *)local_198;
            v7 = *(uint32_u *)local_164;
            v8 = sub_142849130(a1, v6, 1, 0);
            v9 = *(uint32_u *)v6;
            v10 = a1->f0x4_32;
            local_1a8 = v5;
            goto L_b105;
        }
    }
    v11 = a3->f0x0_64;
    v12 = a3->f0x8_64;
    local_190 = (uint64_t)v2;
    *(uint64_u *)local_128 = v11;
    *(uint64_u *)&local_128[8] = v12;
    if (__builtin_expect(!!(v11 == 0), 0)) {
        v13 = (void *)local_198;
        v14 = NULL;
    } else if (sub_14526e340(((struct s_1404372d0_0 *)(local_128))) == 0) {
        v13 = (void *)local_198;
        v14 = NULL;
    } else {
        sub_141e25c50(a1);
        v15 = a1->f0x158_32;
        v16 = (void *)a1->f0x160_64;
        v17 = (uint32_t)sub_141e25ee0(v15, v16, ((struct s_14007c4d0_32 *)(a3)));
        v18 = v17 != -1 ? ((v17 & 0xf) << 5) + ((uint64_t)(v17 >> 4) * 528 + (uint64_t)v16) + 16 : 0;
        if (!(v17 == -1)) {
            v14 = (struct s_1428493d0_33 *)(v18 + 16);
            v2 = (struct s_1428493d0_32 *)local_190;
        } else {
            local_178 = (uint64_t)a3;
            local_188 = (uint64_t)a1;
            v19 = v15;
            for (;;) {
                local_170 = (uint64_t)v16;
                v20 = (uint32_t)v19 == 0;
                if (__builtin_expect(!!(!v20), 1)) {
                    v21 = (struct s_1428493d0_34 *)local_178;
                    sub_140e1e360(v21, 4, ((struct s_140007b80_0 *)(local_128)));
                    v22 = *(uint64_u *)local_128;
                    v23 = v21->f0x0_32;
                    v24 = v21->f0x4_32;
                    v25 = v21->f0x8_32;
                    v26 = v21->f0xc_32;
                    v27 = v19 - 1;
                    v28 = (uint8_t)v22 & 0x7f;
                    v29 = (v22 >> 7) & v27;
                    for (;;) {
                        v30 = ((char *)(v16)) + (uint64_t)v29 * 528;
                        v31 = *(uint128_t *)v30;
                        v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16((uint128_t)v28, (uint128_t)v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v32 != 0), 1)) {
                            v33 = ((char *)(v30)) + 16;
                            v34 = (uint16_t)v32;
                            do {
                                v35 = ctz32(v34);
                                v36 = ((char *)(v33)) + (v35 << 5);
                                if (*(uint32_u *)v36 != v23 || *(uint32_u *)(((char *)(v36)) + 4) != v24 || *(uint32_u *)(((char *)(v36)) + 8) != v25 || *(uint32_u *)(((char *)(v36)) + 12) != v26) goto continue_1428495ba;
                                v37 = (uint32_t)v19 << 4;
                                v38 = v35 | (v29 << 4);
                                if (v38 == v37) {
                                    v39 = (void *)local_170;
                                    v40 = (struct s_141e25ee0_2 *)local_178;
                                    v2 = (struct s_1428493d0_32 *)local_190;
                                    a1 = (struct s_1428493d0_0 *)local_188;
                                    goto break_b111;
                                }
                                a1 = (struct s_1428493d0_0 *)local_188;
                                v2 = (struct s_1428493d0_32 *)local_190;
                                v39 = (void *)local_170;
                                v41 = v37 - 1;
                                v42 = v38;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v39)) + (uint64_t)((uint32_t)v42 >> 4) * 528 + ((uint32_t)v42 & 0xf)))) break;
                                    if (v41 != (uint32_t)v42) {
                                        v42 = (uint32_t)(v42 + 1);
                                    } else {
                                        break;
                                    }
                                }
                                v40 = (struct s_141e25ee0_2 *)local_178;
                                goto break_b111;
                            continue_1428495ba:
                                v43 = (v34 - 1) & v34;
                                v34 = v43;
                            } while (v34 != 0);
                        }
                        v44 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                        if (v44 != 0) break;
                        v29 = (v29 + 1) & v27;
                        v16 = (void *)local_170;
                    }
                    if (__builtin_expect(!!(*(uint32_u *)(local_188 + 348) != (uint32_t)v19 * 1392 / 100), 0)) {
                        a1 = (struct s_1428493d0_0 *)local_188;
                        v45 = ctz32(v44);
                        *(uint8_t *)(((char *)(v30)) + v45) = v28;
                        v46 = (v29 << 4) | v45;
                        a1->f0x15c_32 = a1->f0x15c_32 + 1;
                        v47 = (void *)a1->f0x160_64;
                        v48 = a1->f0x158_32 << 4;
                        if (v46 != v48) {
                            v2 = (struct s_1428493d0_32 *)local_190;
                            v40 = (struct s_141e25ee0_2 *)local_178;
                            v49 = v46;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v47)) + (uint64_t)(v49 >> 4) * 528 + (v49 & 0xf)))) break;
                                v50 = v49 + 1;
                                if (v48 == v50) {
                                    v49 = v48;
                                    break;
                                }
                                v49 = v50;
                            }
                        } else {
                            v40 = (struct s_141e25ee0_2 *)local_178;
                            v49 = v46;
                            v2 = (struct s_1428493d0_32 *)local_190;
                        }
                        v51 = ((v49 & 0xf) << 5) + ((uint64_t)v47 + (uint64_t)(v49 >> 4) * 528);
                        *(uint128_u *)(v51 + 16) = *(uint128_u *)v40;
                        *(uint128_u *)(v51 + 32) = 0;
                        v19 = a1->f0x158_32;
                        v39 = (void *)a1->f0x160_64;
                        break;
                    }
                }
                v52 = ((uint32_t)v19 * 1392 / 100) << 1;
                v53 = mulhi_u64((uint64_t)(v52 < 17 ? 16 : v52) * 100 + 86, 0x2f149902f149903) - 1;
                v54 = (v53 >> 1) | v53;
                v55 = (v54 >> 2) | v54;
                v56 = (v55 >> 4) | v55;
                v57 = (v56 >> 8) | v56;
                v58 = ((v57 >> 16) | v57) + 1;
                v59 = (v58 >> 4) * 528;
                v60 = sub_144d9c140(16, v59);
                v61 = (struct s_1428493d0_36 *)local_188;
                v61->f0x160_64 = v60;
                v61->f0x158_32 = (uint32_t)(v58 >> 4);
                v62 = 0;
                do {
                    *(uint64_u *)(v60 + v62) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v60 + v62))) + 8) = 0x8080808080808080;
                    v62 = v62 + 528;
                } while (v59 != v62);
                v63 = (struct s_1428493d0_37 *)local_188;
                if (!v20) {
                    v64 = (void *)local_170;
                    *(ptr_u *)&local_164[12] = ((char *)(v64)) + (uint64_t)(uint32_t)v19 * 528;
                    do {
                        *(ptr_u *)&local_164[36] = v64;
                        *(ptr_u *)&local_164[20] = ((char *)(v64)) + 16;
                        v65 = 0;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v64)) + v65))) goto continue_b29;
                            v66 = (void *)(*(uint64_u *)&local_164[20] + (v65 << 5));
                            sub_140e1e360(((struct s_140e1e360_0 *)(v66)), 4, ((struct s_140007b80_0 *)(local_128)));
                            v67 = *(uint64_u *)local_128;
                            v68 = v63->f0x158_32;
                            v69 = ((char *)(v66)) + 16;
                            *(uint64_u *)&local_164[52] = v65;
                            *(ptr_u *)&local_164[28] = v69;
                            *(uint64_u *)&local_164[44] = (v67 & 0xffffffffffffff00) | ((uint8_t)v67 & 0x7f);
                            v70 = ((char *)(v66)) + 20;
                            *(ptr_u *)&local_164[4] = v70;
                            v71 = (v68 - 1) & ((uint32_t)v67 >> 7);
                            v72 = v68;
                            do {
                                v73 = v63->f0x160_64 + (uint64_t)v71 * 528;
                                v74 = *(uint128_t *)v73;
                                v75 = movemask8x16(v_select8x16(v74, v_neg8x16(v74), v74) & v_ne8x16(v74, 0));
                                if (v75 == 0) {
                                    v76 = v75;
                                    goto continue_b90;
                                }
                                v77 = *(uint64_u *)&local_164[44];
                                v78 = ctz32(v75);
                                local_17c = v75;
                                *(uint8_t *)(v73 + v78) = v77;
                                v79 = (void *)(v73 + (v78 << 5));
                                *(uint128_u *)(((char *)(v79)) + 16) = *(uint128_u *)v66;
                                v80 = ((char *)(v79)) + 32;
                                *(uint128_u *)v80 = 0;
                                v81 = *(uint32_u *)v70;
                                v82 = *(uint32_u *)v69;
                                if ((((v82 & 0xfffffff) == 0) & (v81 != 0)) != 1) {
                                    *(uint32_u *)v80 = v82;
                                    *(uint32_u *)(((char *)(v79)) + 36) = v81;
                                    *(uint32_u *)v70 = 0;
                                    v83 = ((char *)(v66)) + 24;
                                    *(uint64_u *)(((char *)(v79)) + 40) = *(uint64_u *)v83;
                                    v84 = *(ptr_u *)&local_164[28];
                                    *(uint64_u *)v83 = 0;
                                } else {
                                    if (v81 < 14) {
                                        v85 = 1;
                                    } else {
                                        v86 = mulhi_u64((uint64_t)v81 * 100 + 86, 0x2f149902f149903) - 1;
                                        v87 = (v86 >> 1) | v86;
                                        v88 = (v87 >> 2) | v87;
                                        v89 = (v88 >> 4) | v88;
                                        v90 = (v89 >> 8) | v89;
                                        v91 = (v90 >> 16) | v90;
                                        v85 = (((v91 >> 32) | v91) + 1) >> 4;
                                    }
                                    v92 = v85;
                                    v93 = (v92 << 4) + (v92 << 7);
                                    v94 = sub_144d9c140(16, v93);
                                    v95 = ((char *)(v79)) + 40;
                                    *(uint64_u *)v95 = v94;
                                    if (v94 == 0) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v80 = v85;
                                    v96 = 0;
                                    do {
                                        *(uint64_u *)(v94 + v96) = 0x8080808080808080;
                                        *(uint64_u *)(((char *)((void *)(v94 + v96))) + 8) = 0x8080808080808080;
                                        v96 = v96 + 144;
                                    } while (v93 != v96);
                                    v97 = *(uint32_u *)v69;
                                    v63 = (struct s_1428493d0_37 *)local_188;
                                    if (v97 != 0) {
                                        v98 = *(ptr_u *)(((char *)(v66)) + 24);
                                        v99 = (uint64_t)v97 * 144 + (uint64_t)v98;
                                        do {
                                            v100 = 0;
                                            do {
                                                v101 = ((char *)(v98)) + v100;
                                                if (sub_overflow_s8(0, *(uint8_t *)v101)) goto continue_b47;
                                                v102 = (uint64_t)v98 + (v100 << 3) + 16;
                                                v103 = *(uint32_u *)v102;
                                                v104 = *(ptr_u *)v95;
                                                v105 = *(uint32_u *)v80 - 1;
                                                v106 = (v103 >> 7) & v105;
                                                for (;;) {
                                                    v107 = ((char *)(v104)) + v106 * 144;
                                                    v108 = *(uint128_t *)v107;
                                                    v109 = movemask8x16(v_select8x16(v108, v_neg8x16(v108), v108) & v_ne8x16(v108, 0));
                                                    if (v109 != 0) break;
                                                    v106 = ((uint32_t)v106 + 1) & v105;
                                                }
                                                v110 = ctz32(v109);
                                                *(uint8_t *)(((char *)(v107)) + v110) = (uint8_t)v103 & 0x7f;
                                                *(uint64_u *)(((char *)(v107)) + (v110 << 3) + 16) = *(uint64_u *)v102;
                                                *(uint8_t *)v101 = 128;
                                            continue_b47:
                                                v100 = v100 + 1;
                                            } while (v100 != 16);
                                            v98 = ((char *)(v98)) + 144;
                                        } while ((uint64_t)v98 != v99);
                                    }
                                    v84 = *(ptr_u *)&local_164[4];
                                    *(uint32_u *)(((char *)(v79)) + 36) = *(uint32_u *)v84;
                                }
                                v64 = *(ptr_u *)&local_164[36];
                                v65 = *(uint64_u *)&local_164[52];
                                *(uint32_u *)v84 = 0;
                                *(uint8_t *)(((char *)(v64)) + v65) = 128;
                                v111 = ((char *)(v66)) + 24;
                                v112 = *(ptr_u *)v111;
                                v113 = *(uint32_u *)v69;
                                if (v113 != 0) {
                                    v114 = ((uint64_t)v113 << 4) + ((uint64_t)v113 << 7);
                                    v115 = 0;
                                    do {
                                        v116 = ((char *)(v112)) + v115;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                                            *(uint8_t *)v116 = 128;
                                        }
                                        v117 = ((char *)(v116)) + 1;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                                            *(uint8_t *)v117 = 128;
                                        }
                                        v118 = ((char *)(v116)) + 2;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                                            *(uint8_t *)v118 = 128;
                                        }
                                        v119 = ((char *)(v116)) + 3;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                                            *(uint8_t *)v119 = 128;
                                        }
                                        v120 = ((char *)(v116)) + 4;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                                            *(uint8_t *)v120 = 128;
                                        }
                                        v121 = ((char *)(v116)) + 5;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                                            *(uint8_t *)v121 = 128;
                                        }
                                        v122 = ((char *)(v116)) + 6;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                                            *(uint8_t *)v122 = 128;
                                        }
                                        v123 = ((char *)(v116)) + 7;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                                            *(uint8_t *)v123 = 128;
                                        }
                                        v124 = ((char *)(v116)) + 8;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                                            *(uint8_t *)v124 = 128;
                                        }
                                        v125 = ((char *)(v116)) + 9;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                                            *(uint8_t *)v125 = 128;
                                        }
                                        v126 = ((char *)(v116)) + 10;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                                            *(uint8_t *)v126 = 128;
                                        }
                                        v127 = ((char *)(v116)) + 11;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                                            *(uint8_t *)v127 = 128;
                                        }
                                        v128 = ((char *)(v116)) + 12;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                                            *(uint8_t *)v128 = 128;
                                        }
                                        v129 = ((char *)(v116)) + 13;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                                            *(uint8_t *)v129 = 128;
                                        }
                                        v130 = ((char *)(v116)) + 14;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                                            *(uint8_t *)v130 = 128;
                                        }
                                        v131 = ((char *)(v116)) + 15;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                                            *(uint8_t *)v131 = 128;
                                        }
                                        v115 = v115 + 144;
                                    } while (v114 != v115);
                                    v112 = *(ptr_u *)v111;
                                }
                                *(uint32_u *)*(uint64_u *)&local_164[4] = 0;
                                if (v112 != NULL) {
                                    sub_144d9c130(((uint64_t)(v112)));
                                }
                                *(uint32_u *)v69 = 0;
                                *(uint64_u *)v111 = 0;
                                v72 = v63->f0x158_32;
                                v76 = local_17c;
                            continue_b90:
                                v71 = (v71 + 1) & (uint32_t)(v72 - 1);
                            } while (v76 == 0);
                        continue_b29:
                            v65 = v65 + 1;
                        } while (v65 != 16);
                        v64 = ((char *)(v64)) + 528;
                    } while ((uint64_t)v64 != *(uint64_u *)&local_164[12]);
                }
                v132 = local_170;
                if (v132 != 0) {
                    sub_144d9c130(v132);
                }
                v16 = (void *)v63->f0x160_64;
                v19 = v63->f0x158_32;
            }
        break_b111:
            v133 = (uint32_t)sub_141e25ee0((uint32_t)v19, v39, v40);
            v134 = v133 == -1;
            v14 = (struct s_1428493d0_33 *)(v134 ? 0 : (v134 ? 0 : ((v133 & 0xf) << 5) + ((uint64_t)(v133 >> 4) * 528 + (uint64_t)v39) + 16) + 16);
        }
        v135 = v14->f0x0_32;
        v13 = (void *)local_198;
        if (v135 != 0) {
            v136 = *(uint32_u *)v13;
            v137 = (void *)v14->f0x8_64;
            v138 = v135 - 1;
            v139 = (uint8_t)v136 & 0x7f;
            v140 = v136 >> 7;
            for (;;) {
                v141 = v140 & v138;
                v142 = ((char *)(v137)) + (uint64_t)v141 * 144;
                v143 = *(uint128_t *)v142;
                v144 = movemask8x16(v_eq8x16(v143, v_shuffle8x16(v139, v139, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v144 != 0) {
                    v145 = (uint16_t)v144;
                    do {
                        v146 = ctz32(v145);
                        if (*(uint32_u *)(((char *)(v142)) + ((uint64_t)v146 << 3) + 16) != v136) goto continue_142849d28;
                        v2 = (struct s_1428493d0_32 *)local_190;
                        v147 = (v141 << 4) | v146;
                        if (v147 == -1) goto break_b122;
                        v148 = (uint64_t)v137 + (uint64_t)(v147 >> 4) * 144 + ((uint64_t)(v146 & 0xf) << 3) + 20;
                        *(float_u *)v148 = *(float_u *)v148 + 1.0f;
                        goto L_b124;
                    continue_142849d28:
                        v149 = (v145 - 1) & v145;
                        v145 = v149;
                    } while (v145 != 0);
                }
                if (movemask8x16(v_select8x16(v143, v_neg8x16(v143), v143) & v_ne8x16(v143, 0)) != 0) {
                    v2 = (struct s_1428493d0_32 *)local_190;
                    break;
                }
                v140 = v141 + 1;
            }
        }
    break_b122:
        sub_14101db10(v14, ((struct s_1400155c0_1 *)(local_128)), ((void *)(local_198)));
        v13 = (void *)local_198;
        if (*(uint8_t *)&local_128[16] == 1) {
            v150 = *(uint32_u *)&local_128[12];
            v151 = (uint64_t)(v150 >> 4) * 144 + *(uint64_u *)local_128 + ((uint64_t)(v150 & 0xf) << 3);
            *(uint32_u *)(v151 + 16) = *(uint32_u *)v13;
            *(uint32_u *)(v151 + 20) = 0x3f800000;
        }
    }
L_b124:
    v152 = *(uint32_u *)v13;
    v153 = v2->f0x0_32;
    v154 = (void *)v2->f0x8_64;
    v155 = (struct s_1428493d0_38 *)sub_142848630(v153, v154, a1->f0x140_32, v152);
    if (__builtin_expect(!!(v155 != NULL), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_145ebd2d0(v155->f0x10_32) != 0), 0)) {
            v4 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            local_17c = (uint32_t)sub_142848f80(v152);
            sub_142848fd0(v153, v154, local_164, v152);
            v156 = (void *)local_198;
            v7 = *(uint32_u *)local_164;
            v8 = sub_142849130(a1, v156, 1, 0);
            v9 = *(uint32_u *)v156;
            v10 = a1->f0x4_32;
            local_1a8 = local_17c;
            goto L_b105;
        }
        if ((int32_t)v155->f0x8_32 < 1) {
            if ((int32_t)v155->f0x4_32 < 1) {
                v157 = sub_14284a200(0xb3d8d3f0, v152);
                sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), local_128);
                ((void (*)(FD_ANYARGS))sub_1419bce10)((uint32_t)v157 + *(uint32_u *)local_128,   &v158);
            } else {
                v159 = 0.0f;
                v160 = 0;
                do {
                    v161 = sub_1451ccc70(a1->f0x144_32);
                    v162 = (struct s_1428493d0_41 *)local_190;
                    v163 = (void *)v162->f0x50_64;
                    v164 = (uint32_t)sub_145856a30(v162->f0x48_32, v163, (uint32_t)v161);
                    if (v164 == -1) {
                        v165 = 10;
                    } else {
                        v165 = *(uint32_u *)(((char *)(v163)) + (uint64_t)(v164 >> 4) * 144 + ((uint64_t)(v164 & 0xf) << 3) + 20);
                    }
                    v166 = sub_1451ccc70(a1->f0x144_32);
                    v167 = sub_1451cce90((uint32_t)v166);
                    v168 = sub_1451cceb0(0xb3d8d3f0, 0x46745f6b, (uint32_t)v167);
                    sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), local_128);
                    v169 = sub_1451cce80((uint32_t)v168 + *(uint32_u *)local_128, v165);
                    if ((uint32_t)sub_1451ccc70(a1->f0x144_32) != 7) {
                        v170 = (uint128_t)as_u32(a1->f0x144_f32 - (float)(int32_t)v169) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    } else {
                        v170 = insert128(__clobbered_xmm3, as_u32((float)(int32_t)v169), 0, 32);
                    }
                    v159 = as_f32((uint32_t)v170) + v159;
                    v158 = insert128(v170, as_u32(v159), 0, 32);
                    v171 = v160 + 1;
                    v160 = v171;
                } while (v160 < (int32_t)v155->f0x4_32);
            }
        } else {
            v172 = a1->f0x144_32;
            v173 = 0;
            v158 = 0;
            do {
                v174 = sub_1451ccc70(v172);
                v175 = (struct s_1428493d0_39 *)local_190;
                v176 = (void *)v175->f0x40_64;
                v177 = (uint32_t)sub_145856a30(v175->f0x38_32, v176, (uint32_t)v174);
                if (v177 == -1) {
                    v178 = 0xffffffec;
                } else {
                    v178 = *(uint32_u *)(((char *)(v176)) + (uint64_t)(v177 >> 4) * 144 + ((uint64_t)(v177 & 0xf) << 3) + 20);
                }
                v179 = sub_1451ccc70(a1->f0x144_32);
                v180 = sub_1451cce90((uint32_t)v179);
                v181 = sub_1451cceb0(0xb3d8d3f0, 0xd86a213d, (uint32_t)v180);
                sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), local_128);
                v182 = sub_1451cce80((uint32_t)v181 + *(uint32_u *)local_128, v178);
                v183 = sub_1451ccc70(a1->f0x144_32);
                v172 = a1->f0x144_32;
                if ((uint32_t)v183 == 2) {
                    v184 = 0.0f;
                } else {
                    v184 = as_f32((uint32_t)v172);
                }
                v185 = v173 + 1;
                v158 = insert128(v158, as_u32(as_f32((uint32_t)v158) + (float)(int32_t)v182 - v184), 0, 32);
                v173 = v185;
            } while (v173 < (int32_t)v155->f0x8_32);
        }
        if (__builtin_expect(!!((int32_t)sub_1451ccc70(a1->f0x144_32) > 4), 0)) {
            v186 = (void *)local_198;
        } else {
            v187 = sub_1428493c0(v155->f0x10_32);
            v186 = (void *)local_198;
            if (__builtin_expect(!!((uint8_t)v187 != 0), 1)) {
                return;
            }
        }
    } else {
        v186 = (void *)local_198;
        v158 = 0;
    }
    *(uint8_t *)local_128 = 0;
    v188 = *(uint32_u *)v186;
    if (v14 == NULL) {
        v189 = v188;
    } else {
        v158 = sub_14284a230(a1, v188, v14, local_128, (uint32_t)v158);
        v189 = *(uint32_u *)v186;
    }
    sub_142848910(a1, v189, v158);
    return;
L_b105:
    ((struct class_146259c80 *)((struct class_146259c80 *)local_128))->ctor(v10, 0.0, v9, (uint32_t)v8, v7, local_1a8);
    v4->vt->vf1(v4, local_128, 0, v9);
    ((struct class_146209880 *)((struct class_146209880 *)local_128))->dtor();
    return;
}

int8_t sub_14284a120(uint32_t a1)
{
    uint64_t rdi;
    struct s_14284a120_32 *v1;
    struct s_14284a120_33 *v2;
    uint64_t v3;
    uint8_t v4;
    uint32_t v5, v7, v9, v10, v13, v14, v15, v16;
    void *v6, *v11;
    uint128_t v8, v12;

    v1 = ((struct s_14284a120_32 *)(*(ptr_u *)&g_14a94b7a8));
    if (v1 == NULL) {
        return 0 & (uint8_t)rdi;
    }
    v2 = (struct s_14284a120_33 *)v1->f0x140_64;
    if (v2 == NULL) {
        return 0 & (uint8_t)rdi;
    }
    v3 = ((uint64_t)(sub_142848630(v2->f0x0_32, ((void *)(v2->f0x8_64)), 0, a1)));
    v4 = 1;
    if (v3 == 0) {
        rdi = 0;
        return v4 & (uint8_t)rdi;
    }
    v5 = v2->f0x68_32;
    if (v5 == 0) {
        rdi = 0;
        return v4 & (uint8_t)rdi;
    }
    v6 = (void *)v2->f0x70_64;
    v7 = v5 - 1;
    v8 = (uint8_t)a1 & 0x7f;
    v9 = a1 >> 7;
    for (;;) {
        v10 = v9 & v7;
        v11 = ((char *)(v6)) + (uint64_t)v10 * 80;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2) + 16) == a1) {
                    rdi = (v15 | (v10 << 4)) != -1;
                    return v4 & (uint8_t)rdi;
                }
                v16 = (v14 - 1) & v14;
                v14 = v16;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    rdi = 0;
    return v4 & (uint8_t)rdi;
}

int32_t sub_14284a200(uint32_t a1, uint32_t a2)
{
    uint32_t local_c;

    local_c = 0;
    sub_14284a8c0(&local_c, a1, a2);
    return local_c;
}

float sub_14284a230(struct s_14284a230_0 *a1, uint32_t a2, struct s_14284a230_2 *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v4, v6, v8, v9, v12, v14, v15, v16, v18, v19, v23, v25, v26, v29, v30, v33, v34, v35,
        v36, v39, v40, v41, v44, v45, v48, v50, v51, v52, v54, v56, v57, v58, v61, v63, v64, v65, v66,
        v67, v68, v69, v70, v72, v73, v76, v78, v79, v80, v82, v83, v84, v85, v88, v90, v91, v92, v93,
        v94, v98, v99, v102, v103, v104, v105, v106, v107, v108, v113, v114, v115, v118, v123, v124, v126,
        v127, v128, v129;
    struct s_14284a230_32 *v2;
    struct s_14284a230_33 *v3;
    void *v5, *v10, *v13, *v20, *v21, *v24, *v31, *v42, *v46, *v49, *v55, *v59, *v62, *v71, *v74, *v77,
        *v86, *v89, *v97, *v100, *v111, *v121;
    uint128_t v7, v11, v27, v28, v32, v43, v47, v60, v75, v87, v101, v112, v122;
    uint64_t v17, v22, v38, v53, v81, v95, v109, v110, v116, v117, v119, v120, v125;
    bool v37;
    float v96;

    v1 = a5;
    v2 = ((struct s_14284a230_32 *)(*(ptr_u *)&g_14a94b7a8));
    if (v2 == NULL) {
        *(uint8_t *)a4 = 0;
    } else {
        v3 = (struct s_14284a230_33 *)v2->f0x140_64;
        *(uint8_t *)a4 = 0;
        if (v3 == NULL) {
            return as_f32(v1);
        }
        v4 = v3->f0x10_32;
        if (v4 == 0) {
            return as_f32(v1);
        }
        v5 = (void *)v3->f0x18_64;
        v6 = v4 - 1;
        v7 = (uint8_t)a2 & 0x7f;
        v8 = a2 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = ((char *)(v5)) + (uint64_t)v9 * 400;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 24) != a2) goto continue_14284a2c7;
                    v16 = (v9 << 4) | v15;
                    if (__builtin_expect(!!(v16 == -1), 0)) {
                        return as_f32(v1);
                    }
                    v17 = (uint64_t)v5 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24;
                    v18 = *(uint32_u *)(v17 + 28);
                    if (v18 == 0) {
                        return as_f32(v1);
                    }
                    v19 = a3->f0x0_32;
                    if (v19 == 0) {
                        return as_f32(v1);
                    }
                    v20 = *(ptr_u *)(v17 + 32);
                    v21 = ((char *)(v20)) + ((uint64_t)v18 << 2);
                    v22 = v19;
                    for (;;) {
                        if ((uint32_t)v22 != 0) {
                            v23 = *(uint32_u *)v20;
                            v24 = (void *)a3->f0x8_64;
                            v25 = v22 - 1;
                            v26 = v23 >> 7;
                            v27 = (uint8_t)v23 & 0x7f;
                            v28 = v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                            v29 = v26;
                            for (;;) {
                                v30 = v29 & v25;
                                v31 = ((char *)(v24)) + (uint64_t)v30 * 144;
                                v32 = *(uint128_t *)v31;
                                v33 = movemask8x16(v_eq8x16(v32, v28));
                                if (__builtin_expect(!!(v33 != 0), 1)) {
                                    v34 = (uint16_t)v33;
                                    do {
                                        v35 = ctz32(v34);
                                        if (*(uint32_u *)(((char *)(v31)) + ((uint64_t)v35 << 3) + 16) != v23) goto continue_14284a3b3;
                                        v36 = (v30 << 4) | v35;
                                        v37 = v36 == -1;
                                        v38 = v37 ? 0 : (uint64_t)v24 + (uint64_t)(v36 >> 4) * 144 + ((uint64_t)(v35 & 0xf) << 3) + 16;
                                        if (v37) goto break_b97;
                                        v39 = a1->f0x140_32;
                                        v40 = v3->f0x0_32;
                                        if (__builtin_expect(!!(v39 != 0), 1)) {
                                            if (v40 == 0) goto L_b68;
                                            v41 = v40 - 1;
                                            v42 = (void *)v3->f0x8_64;
                                            v43 = (uint8_t)v39 & 0x7f;
                                            v44 = v39 >> 7;
                                            for (;;) {
                                                v45 = v44 & v41;
                                                v46 = ((char *)(v42)) + (uint64_t)v45 * 400;
                                                v47 = *(uint128_t *)v46;
                                                v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (__builtin_expect(!!(v48 != 0), 1)) {
                                                    v49 = ((char *)(v46)) + 16;
                                                    v50 = (uint16_t)v48;
                                                    do {
                                                        v51 = ctz32(v50);
                                                        if (*(uint32_u *)(((char *)(v49)) + (uint64_t)v51 * 24) != v39) goto continue_14284a476;
                                                        v52 = (v45 << 4) | v51;
                                                        if (v52 == -1) goto break_b44;
                                                        v53 = (uint64_t)v42 + (uint64_t)(v52 >> 4) * 400 + (uint64_t)(v51 & 0xf) * 24;
                                                        v54 = *(uint32_u *)(v53 + 24);
                                                        if (v54 == 0) goto break_b44;
                                                        v55 = *(ptr_u *)(v53 + 32);
                                                        v56 = v54 - 1;
                                                        v57 = v26;
                                                        for (;;) {
                                                            v58 = v57 & v56;
                                                            v59 = ((char *)(v55)) + (uint64_t)v58 * 464;
                                                            v60 = *(uint128_t *)v59;
                                                            v61 = movemask8x16(v_eq8x16(v60, v28));
                                                            if (__builtin_expect(!!(v61 != 0), 0)) {
                                                                v62 = ((char *)(v59)) + 16;
                                                                v63 = (uint16_t)v61;
                                                                do {
                                                                    v64 = ctz32(v63);
                                                                    if (*(uint32_u *)(((char *)(v62)) + ((uint64_t)v64 * 9 + (uint64_t)v64 * 18 + v64)) == v23) {
                                                                        v65 = (v58 << 4) | v64;
                                                                        if (v65 == -1) goto break_b44;
                                                                        v66 = v65;
                                                                        v67 = v64;
                                                                        goto L_b65;
                                                                    }
                                                                    v68 = (v63 - 1) & v63;
                                                                    v63 = v68;
                                                                } while (v63 != 0);
                                                            }
                                                            if (movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0)) != 0) goto break_b44;
                                                            v57 = v58 + 1;
                                                        }
                                                    continue_14284a476:
                                                        v69 = (v50 - 1) & v50;
                                                        v50 = v69;
                                                    } while (v50 != 0);
                                                }
                                                if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) break;
                                                v44 = v45 + 1;
                                            }
                                        }
                                    break_b44:
                                        if (v40 != 0) {
                                            v71 = (void *)v3->f0x8_64;
                                            v70 = v40 - 1;
                                            v72 = 0x1c9be8d;
                                            for (;;) {
                                                v73 = v72 & v70;
                                                v74 = ((char *)(v71)) + (uint64_t)v73 * 400;
                                                v75 = *(uint128_t *)v74;
                                                v76 = movemask8x16(v_eq8x16(v75, u128(0x5555555555555555, 0x5555555555555555)));
                                                if (v76 != 0) {
                                                    v77 = ((char *)(v74)) + 16;
                                                    v78 = (uint16_t)v76;
                                                    do {
                                                        v79 = ctz32(v78);
                                                        if (*(uint32_u *)(((char *)(v77)) + (uint64_t)v79 * 24) != 0xe4df46d5) goto continue_14284a58b;
                                                        v80 = (v73 << 4) | v79;
                                                        if (v80 == -1) goto L_b71;
                                                        v81 = (uint64_t)v71 + (uint64_t)(v80 >> 4) * 400 + (uint64_t)(v79 & 0xf) * 24;
                                                        v82 = *(uint32_u *)(v81 + 24);
                                                        if (v82 == 0) goto L_b71;
                                                        v83 = v82 - 1;
                                                        v55 = *(ptr_u *)(v81 + 32);
                                                        v84 = v26;
                                                        for (;;) {
                                                            v85 = v84 & v83;
                                                            v86 = ((char *)(v55)) + (uint64_t)v85 * 464;
                                                            v87 = *(uint128_t *)v86;
                                                            v88 = movemask8x16(v_eq8x16(v87, v28));
                                                            if (v88 != 0) {
                                                                v89 = ((char *)(v86)) + 16;
                                                                v90 = (uint16_t)v88;
                                                                do {
                                                                    v91 = ctz32(v90);
                                                                    if (__builtin_expect(!!(*(uint32_u *)(((char *)(v89)) + ((uint64_t)v91 * 9 + (uint64_t)v91 * 18 + v91)) == v23), 1)) {
                                                                        v92 = (v85 << 4) | v91;
                                                                        if (v92 == -1) goto L_b68;
                                                                        v66 = v92;
                                                                        v67 = v91;
                                                                        goto L_b65;
                                                                    }
                                                                    v93 = (v90 - 1) & v90;
                                                                    v90 = v93;
                                                                } while (v90 != 0);
                                                            }
                                                            if (movemask8x16(v_select8x16(v87, v_neg8x16(v87), v87) & v_ne8x16(v87, 0)) != 0) break;
                                                            v84 = v85 + 1;
                                                        }
                                                        goto L_b70;
                                                    continue_14284a58b:
                                                        v94 = (v78 - 1) & v78;
                                                        v78 = v94;
                                                    } while (v78 != 0);
                                                }
                                                if (movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0)) != 0) goto L_b68;
                                                v72 = v73 + 1;
                                            }
                                        L_b65:
                                            v95 = v67 & 0xf;
                                            v96 = *(float_u *)(((char *)(v55)) + (uint64_t)(v66 >> 4) * 464 + (v95 * 9 + v95 * 18 + v95) + 20);
                                            if (v96 != 0.0f) {
                                                v1 = as_u32(f32_fma(-v96, *(float_u *)(v38 + 4), as_f32(v1)));
                                                *(uint8_t *)a4 = 1;
                                                v22 = a3->f0x0_32;
                                                goto L_b69;
                                            }
                                        }
                                    L_b68:
                                    L_b69:
                                    L_b70:
                                    L_b71:
                                        if (__builtin_expect(!!((uint32_t)v22 != 0), 0)) {
                                            v97 = (void *)a3->f0x8_64;
                                            v98 = v22 - 1;
                                            for (;;) {
                                                v99 = v26 & v98;
                                                v100 = ((char *)(v97)) + (uint64_t)v99 * 144;
                                                v101 = *(uint128_t *)v100;
                                                v102 = movemask8x16(v_eq8x16(v101, v28));
                                                if (__builtin_expect(!!(v102 != 0), 0)) {
                                                    v103 = (uint16_t)v102;
                                                    do {
                                                        v104 = ctz32(v103);
                                                        if (*(uint32_u *)(((char *)(v100)) + ((uint64_t)v104 << 3) + 16) != v23) goto continue_14284a6fe;
                                                        v105 = (v99 << 4) | v104;
                                                        if (v105 == -1) goto break_b97;
                                                        v106 = v105 >> 4;
                                                        v107 = v106;
                                                        v108 = v104 & 0xf;
                                                        for (;;) {
                                                            v109 = v106;
                                                            v110 = v109 * 144;
                                                            v111 = ((char *)(v97)) + v110;
                                                            v112 = *(uint128_t *)v111;
                                                            v113 = movemask8x16(v_select8x16(v112, v_neg8x16(v112), v112) & v_ne8x16(v112, 0));
                                                            v114 = v113 == 0 ? 16 : ctz32(v113);
                                                            if (__builtin_expect(!!(v106 != v107), 0)) {
                                                                if (v114 == 0) break;
                                                                v115 = v22 + 0x1ffffff;
                                                                v116 = 0;
                                                                for (;;) {
                                                                    v117 = (uint64_t)v111 + (v116 << 3) + 16;
                                                                    v118 = (*(uint32_u *)v117 >> 7) & v115;
                                                                    if (v107 - v118 + (v107 < v118 ? (uint32_t)v22 : 0) <= (v106 < v118 ? (uint32_t)v22 : 0) + (v106 - v118)) break;
                                                                    v116 = v116 + 1;
                                                                    if (v114 == v116) {
                                                                        v119 = v114;
                                                                        goto L_b92;
                                                                    }
                                                                }
                                                                v120 = v108;
                                                                v121 = ((char *)(v97)) + (uint64_t)v107 * 144;
                                                                *(uint8_t *)(((char *)(v121)) + v120) = *(uint8_t *)(((char *)(v111)) + v116);
                                                                *(uint64_u *)(((char *)(v121)) + (v120 << 3) + 16) = *(uint64_u *)v117;
                                                                v97 = (void *)a3->f0x8_64;
                                                                v111 = ((char *)(v97)) + v110;
                                                                v122 = *(uint128_t *)v111;
                                                                v123 = movemask8x16(v_select8x16(v122, v_neg8x16(v122), v122) & v_ne8x16(v122, 0));
                                                                v119 = v123 == 0 ? 16 : ctz32(v123);
                                                            } else {
                                                                v119 = v114;
                                                                v116 = v108;
                                                            }
                                                            v124 = v119 - 1;
                                                            if (v124 != (uint32_t)v116) {
                                                                v125 = (uint32_t)v116;
                                                                *(uint8_t *)(((char *)(v111)) + v125) = *(uint8_t *)(((char *)(v111)) + v124);
                                                                *(uint64_u *)(((char *)(v111)) + (v125 << 3) + 16) = *(uint64_u *)(((char *)(v111)) + ((uint64_t)v124 << 3) + 16);
                                                                v97 = (void *)a3->f0x8_64;
                                                                v107 = v109;
                                                                v108 = v124;
                                                            } else {
                                                                v107 = v109;
                                                                v108 = v116;
                                                            }
                                                        L_b92:
                                                            if ((uint32_t)v119 != 16) break;
                                                            v126 = a3->f0x0_32;
                                                            v106 = (v106 + 1) & (v126 - 1);
                                                            v22 = v126;
                                                        }
                                                        *(uint8_t *)(((char *)(v97)) + (uint64_t)v107 * 144 + v108) = 128;
                                                        a3->f0x4_32 = a3->f0x4_32 - 1;
                                                        goto break_b96;
                                                    continue_14284a6fe:
                                                        v127 = (v103 - 1) & v103;
                                                        v103 = v127;
                                                    } while (v103 != 0);
                                                }
                                                if (movemask8x16(v_select8x16(v101, v_neg8x16(v101), v101) & v_ne8x16(v101, 0)) != 0) goto break_b97;
                                                v26 = v99 + 1;
                                            }
                                        }
                                    break_b96:
                                        goto break_b97;
                                    continue_14284a3b3:
                                        v128 = (v34 - 1) & v34;
                                        v34 = v128;
                                    } while (v34 != 0);
                                }
                                if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
                                v29 = v30 + 1;
                            }
                        }
                    break_b97:
                        v20 = ((char *)(v20)) + 4;
                        if (v20 == v21) {
                            return as_f32(v1);
                        }
                        v22 = a3->f0x0_32;
                    }
                continue_14284a2c7:
                    v129 = (v14 - 1) & v14;
                    v14 = v129;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
    return as_f32(v1);
}

void sub_14284a8c0(void *a1, uint32_t a2, uint32_t a3)
{
    sub_1451ccf40(a1, a2);
    sub_1451ccf40(a1, a3); return;
}

int32_t class_1462f7e48::sub_14284a8f0(uint64_t x1, uint64_t x2)
{
    uint8_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = this->f0x190_8;
    return this->f0x191_8 == 0 ? (uint32_t)v1 : (uint32_t)((uint64_t)v1 + 2);
}

int32_t sub_14284a940(struct s_14284a940_0 *a1, struct s_14284a940_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_14284a940_32 *v2;
    uint64_t v3;
    struct s_14124ce80_0 *v4;

    v1 = a5;
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    v3 = sub_145c72ef0(v2, a2, a3, a4);
    if ((uint8_t)v3 != 0) {
        a1->f0x18_64 = 0;
    }
    sub_144ec8b40();
    sub_140440170(((struct s_140440170_0 *)(sub_1451cc7d0())));
    if (((v1 ^ 1) | ((void *)v2 == a2)) == 0) {
        v4 = (struct s_14124ce80_0 *)sub_144e59150(v2->f0x9c_32);
        if (v4 != NULL) {
            sub_1439a94d0(v4);
        }
    }
    if (a1->f0x10_32 != 0) {
        a1->f0x10_32 = 0;
        a1->f0x14_8 = 0;
    }
    if ((a2->f0xe8_32 & 0x3c0000) == 0x100000) {
        ((struct class_1462f7170 *)((struct class_1462f7170 *)a2))->vf98(6);
    }
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        sub_145cd08a0(a2->f0x9c_32);
        if (v1 == 0) {
            sub_145cd08a0(v2->f0x9c_32);
        }
    }
    return v3;
}

void sub_14284aa10(struct s_14284aa10_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1, v9;
    struct s_1413a4ce0_0 *v2;
    struct s_14284aa10_32 *v3;
    struct s_14284aa10_33 *v4;
    uint32_t v5, v6, v7;
    struct s_14284a940_1 *v8;

    v1 = a5;
    v2 = (struct s_1413a4ce0_0 *)a6;
    v3 = (struct s_14284aa10_32 *)sub_144fcd1c0(a2);
    if (v3 != NULL) {
        v4 = (struct s_14284aa10_33 *)v3->f0x180_64;
        if (v4 != NULL) {
            v5 = a1->f0x10_32;
            if (((v5 == a2) | (v5 == 0)) != 0) {
                v6 = v5;
            } else {
                sub_14284ab90(((struct s_14284ab90_0 *)(a1)), 0);
                a1->f0x10_32 = 0;
                a1->f0x14_8 = 0;
                v6 = 0;
            }
            if (v2 != NULL) {
                sub_1458ed440(((struct s_1458ed440_0 *)(a1)), v2);
                v6 = a1->f0x10_32;
            }
            if (v6 == a2) {
                return;
            }
            v7 = (uint32_t)sub_145cd08e0();
            if (__builtin_expect(!!(((v7 != a2) | (v7 == 0)) != 0), 1)) {
                v8 = (struct s_14284a940_1 *)sub_144fdec90(((struct s_14012eab0_0 *)(v4->f0x38_64)));
                if (v8 != NULL) {
                    if ((uint8_t)sub_14284a940(a1, v8, (uint8_t)a3, a4, v1) != 0) {
                        sub_14284ab90(((struct s_14284ab90_0 *)(a1)), 1); return;
                    }
                }
                v9 = a1->f0x15_8;
                a1->f0x10_32 = a2;
                a1->f0x15_8 = (a4 << 1) | (uint8_t)a3 | (v1 << 2) | (v9 & 0xf8);
                a1->f0x14_8 = v8 != NULL;
                sub_1416c3f40(((struct s_1416c3f40_0 *)(v4)), 0); return;
            }
            a1->f0x10_32 = 0;
            a1->f0x14_8 = 0;
            sub_14284ab90(((struct s_14284ab90_0 *)(a1)), 1); return;
        }
    }
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_1413a4ce0(v2) != 0) {
        return;
    }
    sub_1413a52c0(v2, 7); return;
}

void sub_14284ab90(struct s_14284ab90_0 *a1, uint32_t a2)
{
    struct s_140d95680_0 *v1, *v3;
    uint32_t v2;
    uint32_t local_2c;

    v1 = (struct s_140d95680_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        v3 = v1;
        v1 = ((struct s_140d95680_0 *)(((char *)((void *)v1)) + ((uint64_t)v2 << 5)));
    } else {
        do {
            local_2c = a2;
            sub_14192df70(v1, &local_2c);
            v3 = (struct s_140d95680_0 *)a1->f0x8_64;
            v1 = ((struct s_140d95680_0 *)(((char *)((void *)v1)) + 32));
        } while ((uint64_t)v1 != ((uint64_t)a1->f0x4_32 << 5) + (uint64_t)v3);
    }
    while (v3 != v1) {
        sub_140d95680(v3);
        v3 = ((struct s_140d95680_0 *)(((char *)((void *)v3)) + 32));
    }
    a1->f0x4_32 = 0;
    return;
}

void sub_14284ac10(struct s_14284ac10_0 *a1)
{
    uint16_t v1;
    uint64_t v2;
    struct s_1416c3f60_0 *v3;

    v1 = a1->f0x28_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = ((struct class_1462f8a40 *)(*(ptr_u *)(a1->f0x20_64 + (v2 << 3))));
        if (v3 != NULL) {
            sub_1416c3f60(v3);
        }
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}

int32_t sub_14284ac50(struct s_14284ac50_0 *a1, uint64_t a2)
{
    void *v1, *v11, *v12, *v13, *v18, *v21, *v24, *v25, *v27, *v28, *v29, *v39, *v42, *v51, *v61, *v63,
        *v73, *v80;
    uint64_t v2, v5, v22, v38, v40, v41, v44, v45, v47, v50, v64, v65, v67, v74;
    uint32_t v3, v4, v8, v15, v20, v23, v26, v43, v62, v66, v70;
    struct s_14284ac50_32 *v6;
    uint16_t v7, v69;
    bool v9, v10, v72;
    uint128_t v14, v16, v17, v19, v30, v31, v32, v33, v34, v35, v36, v53, v54, v55, v75, v76;
    float v37, v46, v49, v56, v57, v58, v77, v78, v79, v81;
    struct s_14284ac50_34 *v48, *v60;
    struct s_14284ac50_35 *v52;
    uint8_t v59, v71;
    struct s_14284ac50_37 *v68;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint128_t local_128;
    uint8_t local_118[104];

    v1 = ((char *)((void *)a1)) + 208;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    local_140 = a2;
    sub_14014cfe0(((struct s_14014cfe0_0 *)(local_118)));
    v3 = *(uint32_u *)&g_14a15e2c0;
    *(uint128_t *)local_118 = *(uint128_t *)v1;
    *(uint32_u *)&local_118[16] = 0x41700000;
    *(uint32_u *)&local_118[52] = v3;
    *(uint64_u *)&local_118[20] = 0x7ffffffffffff;
    *(uint32_u *)&local_118[100] = 0x40800000;
    sub_1403fc0d0(((struct s_140173510_0 *)(local_118)), 0);
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14014cec0)(local_118, 0)   == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (*(uint16_u *)&local_118[56] == 0xffff) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = *(uint32_u *)&local_118[56];
    v5 = (uint64_t)v4 & 0xffff;
    if (v5 == 0xffff) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((uint32_t)v5 > 4799) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v6 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v5 << 3) + 3120)));
    if (v6 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v7 = v6->f0x8_16;
    v8 = v4 >> 16;
    v9 = v7 != 0;
    v10 = v6->f0x48_16 != 0;
    if (v8 >= v7 || (v9 | v10) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v11 = (void *)v6->f0x0_64;
    if (v11 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v12 = ((char *)(v11)) + (uint64_t)v8 * 52;
    v13 = (void *)local_140;
    __unknown("unlifted vcvtph2ps",   *(uint32_u *)(((char *)(v12)) + 36),   &v14);
    *(uint32_u *)v13 = v14;
    v15 = a1->f0xe0_32;
    v16 = cosf(v15);
    v17 = sinf(v15);
    v18 = ((char *)(v12)) + 44;
    if (*(uint8_t *)v18 == 0) {
        local_148 = 0;
        v2 = 1;
    } else {
        v19 = v_shuffle32x4(v17 ^ u128(0x8000000080000000, 0x8000000080000000), v16, 0, 4, -1, -1);
        v20 = 0;
        v21 = (void *)local_140;
        v22 = 0;
        v23 = 0;
        v24 = NULL;
        do {
            v25 = *(ptr_u *)&g_14a9e88c0;
            v26 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v25)) + ((uint64_t)*(uint16_u *)(((char *)(v12)) + 20) << 3) + 3120) + 16) + ((uint64_t)(*(int16_u *)(((char *)(v12)) + 38) + v20) << 5) + 4);
            v27 = *(ptr_u *)(((char *)(v25)) + ((uint64_t)(uint16_t)v26 << 3) + 3120);
            if (v27 == NULL) goto continue_b24;
            v28 = *(ptr_u *)v27;
            if (v28 == NULL) goto continue_b24;
            v29 = ((char *)(v28)) + (uint64_t)(v26 >> 16) * 52;
            v30 = v_fsub32x4(*(uint128_u *)v29, *(uint128_u *)v12);
            v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = rsqrtps(v33);
            v35 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v30, v19), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34)), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)))) goto continue_b24;
            v37 = 1.5f * *(float_u *)v21;
            if ((uint32_t)v22 == v23) {
                v38 = ((uint32_t)v22 < 2 ? 1 : (uint32_t)v22 >> 1) + (uint32_t)v22;
                local_148 = v38;
                v39 = (void *)sub_144d9c140(8, (v38 << 3) + (v38 << 4));
                if ((uint32_t)v22 != 0) {
                    v40 = (uint32_t)v22;
                    memcpy(v39, v24, (v40 << 3) + (v40 << 4));
                }
                if (v24 != NULL) {
                    sub_144d9c130(((uint64_t)(v24)));
                }
                v24 = v39;
                v21 = (void *)local_140;
                v23 = local_148;
            }
            v41 = (uint32_t)(v22 + 1);
            if (v24 == NULL) {
                v22 = v41;
                v24 = NULL;
            } else {
                v42 = ((char *)(v24)) + (uint64_t)(uint32_t)v22 * 24;
                *(ptr_u *)v42 = v29;
                *(ptr_u *)(((char *)(v42)) + 8) = v12;
                *(float_u *)(((char *)(v42)) + 16) = v37;
                v22 = v41;
            }
        continue_b24:
            v43 = v20 + 1;
            v20 = v43;
        } while (v20 < *(uint8_t *)v18);
        if ((uint32_t)v22 == 0) {
            local_148 = (uint64_t)v24;
            v2 = 1;
        } else {
            local_138 = (uint64_t)a1;
            local_130 = (uint32_t)v22;
            v44 = 0;
            v2 = 0;
            do {
                local_148 = (uint64_t)v24;
                v45 = v44 * 24;
                v46 = *(float_u *)(((char *)(v24)) + v45 + 16);
                if (!(v46 > 0.0f)) goto continue_b46;
                v47 = local_148 + v45;
                v48 = ((struct s_142464ae0_33 *)(*(ptr_u *)v47));
                v49 = v46;
                while (v48 != NULL) {
                    if ((v48->f0xc_32 & 0x80000010) == 16) {
                        v50 = local_148;
                        sub_144d9c130(v50);
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                    v51 = (void *)(v47 + 8);
                    v52 = ((struct s_140050480_35 *)(*(ptr_u *)v51));
                    v53 = v_fsub32x4(*(uint128_u *)v52, *(uint128_u *)v48);
                    v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                    v56 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)));
                    v57 = as_f32(rsqrtss(as_u32(v56)));
                    v58 = v49 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v56) & as_u32(f32_fma(f32_fma(-0.5f, v57 * v57 * v56, 0.5f), v57, v57) * v56));
                    v49 = v58;
                    *(float_u *)(v47 + 16) = v58;
                    v59 = v48->f0x2c_8;
                    if (v59 == 0) {
                        v60 = v48;
                    } else {
                        v62 = v52->f0x14_32;
                        v61 = *(ptr_u *)&g_14a9e88c0;
                        v63 = *(ptr_u *)(*(uint64_u *)(((char *)(v61)) + ((uint64_t)v48->f0x14_16 << 3) + 3120) + 16);
                        v64 = (int16_t)v48->f0x26_16;
                        v65 = v59;
                        do {
                            v66 = *(uint32_u *)(((char *)(v63)) + ((uint64_t)(uint32_t)v64 << 5) + 4);
                            if (v66 == v62) goto continue_b40;
                            v67 = (uint64_t)v66 & 0xffff;
                            if (v67 == 0xffff || (uint32_t)v67 > 4799) goto continue_b40;
                            v68 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v61)) + (v67 << 3) + 3120)));
                            if (v68 == NULL) goto continue_b40;
                            v69 = v68->f0x8_16;
                            v70 = v66 >> 16;
                            v71 = v69 != 0;
                            v72 = v68->f0x48_16 != 0;
                            if (v70 >= v69 || (v71 | v72) == 0) goto continue_b40;
                            v73 = (void *)v68->f0x0_64;
                            if (__builtin_expect(!!(v73 != NULL), 1)) {
                                v60 = ((struct s_142464ae0_33 *)(((char *)(v73)) + (uint64_t)v70 * 52));
                                *(ptr_u *)v47 = v60;
                                goto L_b42;
                            }
                        continue_b40:
                            v64 = v64 + 1;
                            v65 = v65 - 1;
                        } while (v65 != 0);
                        v60 = v48;
                    }
                L_b42:
                    if (v48 != v60) goto continue_14284b0e8;
                    v50 = local_148;
                    sub_144d9c130(v50);
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                continue_14284b0e8:
                    *(ptr_u *)v51 = v48;
                    if (!(v58 > 0.0f)) break;
                    v48 = v60;
                }
            continue_b46:
                v44 = v44 + 1;
                v74 = local_130;
                v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v44 >= v74);
                v24 = (void *)local_148;
            } while (v44 != v74);
            a1 = (struct s_14284ac50_0 *)local_138;
        }
    }
    sub_140e001f0(((struct class_1461f6560 *)(a1->f0x28_64)), &local_128);
    v75 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 208), local_128);
    v76 = v_fmul32x4(v75, v75);
    v77 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)));
    v78 = as_f32(rsqrtss(as_u32(v77)));
    v79 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v77), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v78 * v78 * v77, -0.5f, 0.5f), v78, v78) * v77), 0, 32)));
    if (30.0f > v79) {
        v80 = (void *)local_140;
        v81 = f32_fma(v79, 0.05f, -0.5f);
        *(float_u *)v80 = f32_fma(as_f32((uint32_t)(~insert128(0x3d4ccccd, (uint32_t)-(int32_t)(v81 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v81)), 0, 32))), *(float_u *)v80 + -2.5f, 2.5f);
    }
    v50 = local_148;
    if (v50 == 0) {
        v2 = (v2 & 0xffffffffffffff00) | 1;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    sub_144d9c130(v50);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

__regs_t sub_14284b260(void *a1, struct s_14284b260_1 *a2)
{
    uint128_t xmm0;
    uint64_t rax;
    uint32_t v1, v3, v4, v5;
    struct s_14284b260_32 *v2;
    void *v6, *v7;
    struct s_1418cf8b0_0 *v8;
    struct s_14284b260_33 *v9;
    struct s_14546b690_1 *v10;
    bool v11;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return __regs(  rax,   xmm0);
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        rax = v3;
        return __regs(  rax,   xmm0);
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        rax = v3;
        return __regs(  rax,   xmm0);
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        rax = v3;
        return __regs(  rax,   xmm0);
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    v8 = ((struct s_14012eab0_0 *)(*(ptr_u *)(((char *)(v7)) + 56)));
    v9 = ((struct class_1462f8a10 *)(*(ptr_u *)(((char *)(v7)) + 64)));
    v10 = (struct s_14546b690_1 *)sub_141637000(*(uint32_u *)(((char *)((void *)a2)) + (uint64_t)a2->f0xc_8 * 56 + 152));
    v11 = v9 == NULL;
    if (__builtin_expect(!!(v11), 0)) {
        rax = (uint64_t)v10;
    } else if ((v9->f0x104_8 & 2) == 0) {
        rax = (uint64_t)v10;
    } else {
        rax = ((int8_t (*)(FD_ANYARGS))sub_14284cd90)(v9, v10,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __regs(  rax,   xmm0);
        }
    }
    if (v8 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_145309270)(v8,   &xmm0);
        if ((uint8_t)rax != 0) {
            if (v10 == NULL) {
                ((void (*)(FD_ANYARGS))sub_141511fd0)(v8,   &rax,   &xmm0);
            } else {
                ((void (*)(FD_ANYARGS))sub_1418dbc40)(v8,   &rax,   &xmm0);
            }
        }
    }
    if (!v11) {
        sub_14546b690(((char *)((void *)v9)) + 176, v10);
        if ((int32_t)a2->f0x8_32 >= 2) {
            sub_14546b690(((char *)((void *)v9)) + 192, ((struct s_1400016d0_33 *)(sub_141637000(*(uint32_u *)(((char *)((void *)a2)) + 136 + (uint64_t)a2->f0xd_8 * 56 + 16)))));
        }
        sub_14284b530(v9);
        return __tailcall(sub_140b21980(((char *)((void *)v9)) + 240));
    }
    return __regs(  rax,   xmm0);
}

uint64_t sub_14284b390(void *a1, void *a2)
{
    uint64_t rax;
    uint32_t v1, v3, v4, v5;
    struct s_14284b390_32 *v2;
    void *v6;
    uint16_t v7;
    struct s_14284b390_33 *v8;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return   rax;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        rax = v3;
        return   rax;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        rax = v3;
        return   rax;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        rax = v3;
    } else {
        rax = v3 * v2->f0x8_32;
        v7 = *(uint16_u *)a2;
        v8 = ((struct s_140096e60_33 *)(*(ptr_u *)(((char *)(v6)) + rax + 64)));
        if (v8 != NULL) {
            if (v8->f0xf0_16 == v7) {
                return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140b21980)(((char *)((void *)v8)) + 240)));
            }
        }
    }
    return   rax;
}

uint64_t sub_14284b400(void *a1, uint16_t a2)
{
    uint64_t rax;
    uint32_t v1, v3, v4, v5;
    struct s_14284b400_32 *v2;
    void *v6;
    struct s_14284b400_33 *v7;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return   rax;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        rax = v3;
        return   rax;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        rax = v3;
        return   rax;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        rax = v3;
    } else {
        rax = v3 * v2->f0x8_32;
        v7 = ((struct s_140096e60_33 *)(*(ptr_u *)(((char *)(v6)) + rax + 64)));
        if (v7 != NULL) {
            if (v7->f0xf0_16 == a2) {
                return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140b21980)(((char *)((void *)v7)) + 240)));
            }
        }
    }
    return   rax;
}

__regs_t sub_14284b470(void *a1, uint64_t a2, uint64_t a3, struct s_14546b690_1 *a4)
{
    uint128_t xmm0;
    struct s_14284b470_32 *rax;
    uint32_t v1, v2, v3, v4;
    void *v5, *v6;
    struct s_1418cf8b0_0 *v7;
    struct s_14284b530_0 *v8;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
    v2 = v1 & 0x1ffff;
    v3 = *(uint32_u *)(rax->f0x28_64 + ((uint64_t)v2 << 2));
    if (__builtin_expect(!!((v1 ^ v3) > 0x1ffff), 0)) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v4 = rax->f0x30_32;
    if ((v3 & v4) != v4) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v5 = (void *)rax->f0x0_64;
    if (v5 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v6 = ((char *)(v5)) + v2 * rax->f0x8_32;
    v7 = ((struct s_14012eab0_0 *)(*(ptr_u *)(((char *)(v6)) + 56)));
    if (v7 != NULL) {
        rax = (struct s_14284b470_32 *)((int8_t (*)(FD_ANYARGS))sub_145309270)(v7,   &xmm0);
        if ((uint8_t)(uint64_t)rax != 0) {
            if (a4 == NULL) {
                ((void (*)(FD_ANYARGS))sub_141511fd0)(v7,   &rax,   &xmm0);
            } else {
                ((void (*)(FD_ANYARGS))sub_1418dbc40)(v7,   &rax,   &xmm0);
            }
        }
    }
    v8 = ((struct class_1462f8a10 *)(*(ptr_u *)(((char *)(v6)) + 64)));
    if (v8 != NULL) {
        sub_14546b690(((char *)((void *)v8)) + 176, a4);
        sub_14284b530(v8);
        return __tailcall(sub_140b21980(((char *)((void *)v8)) + 240));
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

void sub_14284b530(struct s_14284b530_0 *a1)
{
    struct s_14284b530_32 *v1, *v3, *v35;
    struct s_14284b530_33 *v2;
    float v4;
    int16_t v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    struct s_14284b530_35 *v24;
    struct s_14284b530_36 *v25;
    uint32_t v26, v28, v29;
    struct s_14284b530_37 *v27;
    uint64_t v30, v40;
    void *v31, *v32;
    struct s_14284b530_38 *v33;
    struct s_14284b530_39 *v34;
    struct s_140fc5030_0 *v36;
    struct s_14284b530_40 *v37, *v39;
    uint16_t v38;
    uint8_t local_128[16];
    uint8_t local_118[48];
    uint8_t local_e8[32];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_14284b530_32 *)a1->f0xb0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14284b530_33 *)a1->f0xc0_64;
    if (v2 != NULL) {
        if ((uint64_t)v1 != ((uint64_t)(sub_14000b810(v2->f0x9c_32)))) {
            sub_14185fc50(v1, v2, 1, 0.0);
        }
    }
    if ((uint8_t)sub_144db7790() != 0) {
        v3 = (struct s_14284b530_32 *)a1->f0xb0_64;
        if ((uint8_t)(v3->f0xfa_8 - 12) <= 2) {
            v4 = a1->f0xe0_f32;
            v5 = a1->f0x104_32;
            if (v5 <= -1) {
                v4 = v4 + 3.1415927f;
            }
            v6 = *(uint128_t *)(((char *)((void *)a1)) + 208);
            v7 = (uint128_t)as_u32(v4 * 0.63661975f);
            v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
            v9 = (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v10 = v_ftosi_rtz32x4(v_fadd32x4(v8, v9));
            v11 = v_sitof32x4(v10);
            v12 = v_fmuladd32x4(v11, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0)));
            v13 = v_fmul32x4(v12, v12);
            v14 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
            v15 = v10 & u128(0x100000001, 0x100000001);
            v16 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v17 = v_select32x4(v_eq32x4(v15, 0), v14, v16);
            v18 = v_select32x4(v_sub32x4(0, v15), v14, v16);
            v19 = v_select32x4(v_eq32x4(v_sub32x4(v10, v_eq32x4(v9, v9)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
            v20 = v_fmul32x4(v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f80000000000000, 0x3f80000000000000));
            v21 = v_fmul32x4(v_shuffle32x4(v19, v19, 1, 0, 7, 7), u128(0x3f8000003f800000, 0x3f800000));
            v22 = v_fadd32x4(v20, v21);
            v23 = v_shuffle32x4(v_shuffle32x4(v22, v22, 0, 0, 6, 5), v_fsub32x4(v21, v20), 5, 1, -1, 3);
            local_88 = v23;
            sub_14284bad0(((struct s_14026c2d0_33 *)(a1)), v3, &local_88);
            v24 = (struct s_14284b530_35 *)sub_140e69de0(((struct s_14012eab0_32 *)(a1->f0x20_64)), a1->f0x3a_8);
            if (v24 != NULL) {
                sub_14312aad0(v24->f0x19b_8 | ((uint64_t)*(uint32_u *)v24->f0x88_64 << 8), a1->f0xb0_64);
                *(ptr_u *)local_e8 = local_128;
                *(ptr_u *)&local_e8[8] = (void *)sub_14284bd20;
                *(ptr_u *)local_128 = v24;
                *(ptr_u *)&local_128[8] = a1;
                *(ptr_u *)&local_e8[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_e8)));
            }
            local_98 = v23;
            local_a8 = v6;
            sub_143119670(v3, &local_a8, &local_98, (uint8_t)((uint32_t)(uint16_t)v5 >> 15));
        }
    }
    v25 = ((struct class_1462f89e0 *)(*(ptr_u *)(a1->f0x20_64 + 56)));
    if (v25 == NULL) {
        sub_141faf310(v25);
    } else {
        v26 = v25->f0x1b0_32;
        if (v26 == 0x1ffff) {
            sub_141faf310(v25);
        } else {
            v27 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v28 = v26 & 0x1ffff;
            v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
            if ((~v29 & v27->f0x30_32) != 0) {
                sub_141faf310(v25);
            } else if ((v29 & 0x7fe0000) != (v26 & 0xfffe0000)) {
                sub_141faf310(v25);
            } else {
                v30 = v28 * v27->f0x8_32;
                v31 = (void *)v27->f0x0_64;
                if (((v31 == NULL) | ((uint8_t)sub_141faf310(v25) ^ 1)) == 0) {
                    v32 = ((char *)(v31)) + v30;
                    v33 = (struct s_14284b530_38 *)sub_1404477a0(v25->f0x1b0_32);
                    if (__builtin_expect(!!(v33 != NULL && (uint32_t)(((int32_t)(v33->f0xd0_32 << 7) >> 25) - 10) < 3), 0)) {
                        sub_145c79e80(((struct s_1400016d0_33 *)(v32)), 1, 1);
                    }
                    v34 = (struct s_14284b530_39 *)sub_140cdd440(*(uint32_u *)(((char *)(v32)) + 156));
                    if (v34 == NULL) goto L_b28;
                    v34->f0x10_8 = 0;
                    goto L_b28;
                }
            }
        }
    }
    if (a1->f0x30_32 == 2) {
        v35 = (struct s_14284b530_32 *)a1->f0xb0_64;
        VCALL(v35, 133)(v35, 0);
        v36 = (struct s_140fc5030_0 *)sub_1400f7490(*(uint32_u *)(a1->f0xb0_64 + 156));
        if (v36 != NULL) {
            v37 = ((struct s_14011c5a0_0 *)(*(ptr_u *)(a1->f0x20_64 + 80)));
            if (__builtin_expect(!!(v37->f0xc9_8 != 1), 0)) {
                if (v37->f0xca_8 == 1) {
                    sub_140fc5030(v36, 1, 0, 0);
                    sub_1457f6890(*(uint32_u *)(a1->f0xb0_64 + 156));
                }
            } else {
                sub_140fc5030(v36, 3, 0, 0);
            }
        }
        v38 = a1->f0x130_32;
        if (v38 != 0xffff) {
            sub_1430fd9d0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), v38);
            a1->f0x130_32 = 0xffffffff;
        }
    }
L_b28:
    sub_141c8dc30(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 1);
    v39 = ((struct s_14011c5a0_0 *)(*(ptr_u *)(a1->f0x20_64 + 80)));
    if (v39->f0xc0_8 == 1) {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_e8)), ((struct s_1400016d0_33 *)(a1->f0xb0_64)));
        if (v39->f0xc4_32 == 0) {
            sub_142b1e5f0(((struct s_1401013c0_1 *)(local_e8)), 0x41f8f66);
        } else {
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_118)), 0, 0);
            *(uint32_u *)&local_118[16] = 0xffffffff;
            *(uint64_u *)local_128 = 0;
            *(uint32_u *)&local_128[8] = 0;
            *(uint128_u *)&local_118[24] = 0;
            *(uint64_u *)&local_118[40] = 0;
            sub_1403c9020(((struct s_140008d40_0 *)(local_118)));
            *(uint32_u *)&local_118[16] = 0xffffffff;
            *(uint16_u *)&local_118[20] = 256;
            *(uint8_t *)&local_118[22] = 0;
            if (*(uint32_u *)&local_118[28] != 0) {
                *(uint32_u *)&local_118[28] = 0;
            }
            *(uint64_u *)&local_118[32] = 0;
            v40 = *(uint64_u *)&local_118[40];
            if (v40 != 0) {
                sub_144d9c130(v40);
            }
            *(uint64_u *)&local_118[40] = 0;
            *(uint32_u *)&local_118[24] = 0;
            *(uint32_u *)local_128 = v39->f0xc4_32;
            sub_1401acaf0(((struct s_1401013c0_1 *)(local_e8)), 0x41f8f66, ((struct s_142b1e6c0_2 *)(local_128)));
            *(uint128_u *)&local_118[32] = 0;
            *(uint32_u *)&local_118[24] = 0;
            sub_1403c9020(((struct s_140008d40_0 *)(local_118)));
        }
    }
    a1->f0xb8_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x104_8 = a1->f0x104_8 & 0xfe;
    return;
}

void sub_14284bad0(struct s_14284bad0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v4, v8, v19, v25, v29, v34, v35;
    struct s_14284bad0_32 *v2;
    uint128_t v5;
    uint64_t v6, v7, v20, v21, v24, v26;
    void *v9, *v10, *v11, *v14, *v15, *v32;
    uint32_t v12, v13, v16, v17, v18, v22, v23, v37;
    struct s_14284bad0_33 *v27;
    uint16_t v28;
    uint8_t v30, v31;
    struct s_1405d7e90_0 *v33;
    struct s_1431278e0_0 *v36;
    uint64_t local_90;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[24];

    v1 = a1->f0xe8_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149df7ab0));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff) {
            v5 = *(uint128_t *)a3;
            v6 = (uint64_t)local_58;
            v7 = 0xffffffff;
        } else {
            v8 = v2->f0x30_32;
            if ((v4 & v8) != v8) {
                v5 = *(uint128_t *)a3;
                v6 = (uint64_t)local_58;
                v7 = 0xffffffff;
            } else {
                v9 = (void *)v2->f0x0_64;
                if (v9 == NULL) {
                    v5 = *(uint128_t *)a3;
                    v6 = (uint64_t)local_58;
                    v7 = 0xffffffff;
                } else {
                    v10 = ((char *)(v9)) + v3 * v2->f0x8_32;
                    v11 = ((char *)(v10)) + 136;
                    v12 = *(uint32_u *)v11;
                    if (v12 < 1) {
                        v5 = *(uint128_t *)a3;
                        v6 = (uint64_t)local_58;
                        v7 = 0xffffffff;
                    } else {
                        v13 = *(uint32_u *)(((char *)(v10)) + 156);
                        if (v12 > v13) {
                            v14 = ((char *)(v10)) + 104;
                            v15 = *(ptr_u *)v14;
                            if (*(uint16_u *)(((char *)(v15)) + ((int64_t)v13 << 2)) != 0xffff) {
                                v16 = v12 - 1;
                                v17 = v13 + 3;
                                v18 = v17 < v16 ? v17 : v16;
                                v19 = *(uint32_u *)(((char *)(v15)) + ((int64_t)v18 << 2));
                                if ((uint16_t)v19 == 0xffff) {
                                    v5 = *(uint128_t *)a3;
                                    v6 = (uint64_t)local_78;
                                    v7 = 0xffffffff;
                                    goto L_b3;
                                }
                                v20 = ((uint64_t)(sub_140c45dd0(a2)));
                                if (v20 == 0) {
                                    v5 = *(uint128_t *)a3;
                                    v6 = (uint64_t)local_88;
                                    v7 = v19;
                                    goto L_b3;
                                }
                                if (v13 < -3) {
                                    return;
                                }
                                v21 = (uint32_t)v18;
                                v22 = v18 + 1;
                                do {
                                    v23 = *(uint32_u *)v11;
                                    if (v23 <= (int32_t)v21) goto continue_b31;
                                    v24 = *(uint64_u *)v14 + (v21 << 2);
                                    v25 = *(uint32_u *)v24;
                                    v26 = (uint64_t)v25 & 0xffff;
                                    if (v26 == 0xffff || (uint32_t)v26 > 4799) goto continue_b31;
                                    v27 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v26 << 3) + 3120)));
                                    if (v27 == NULL) goto continue_b31;
                                    v28 = v27->f0x8_16;
                                    v29 = v25 >> 16;
                                    v30 = v28 != 0;
                                    v31 = v27->f0x48_16 != 0;
                                    if (v29 >= v28) goto continue_b31;
                                    if ((v30 | v31) == 0) goto continue_b31;
                                    v32 = (void *)v27->f0x0_64;
                                    if (v32 == NULL) goto continue_b31;
                                    if (*(uint8_t *)(((char *)(v32)) + (uint64_t)v29 * 52 + 44) < 3) goto continue_b31;
                                    local_90 = v20;
                                    v33 = (struct s_1405d7e90_0 *)sub_1405d7f00(v25);
                                    v20 = local_90;
                                    if (v33 == NULL) goto continue_b31;
                                    if (v21 == 0 || v23 <= v22) {
                                        return;
                                    }
                                    v34 = *(uint32_u *)(v24 + 4);
                                    if ((uint16_t)v34 == 0xffff) goto continue_b31;
                                    v35 = *(uint32_u *)(v24 - 4);
                                    if ((uint16_t)v35 == 0xffff) goto continue_b31;
                                    v36 = (struct s_1431278e0_0 *)sub_1405d7e90(v33, v35);
                                    if (v36 != NULL) {
                                        sub_1431278e0(v36, v35, v34, 0x14a8db05);
                                        sub_145d2e1c0(((struct s_14031f860_0 *)(v33)), local_90);
                                        v20 = local_90;
                                    } else {
                                        v20 = local_90;
                                    }
                                continue_b31:
                                    v37 = v22 - 1;
                                    v21 = v21 - 1;
                                    v22 = v37;
                                } while (v22 > 0);
                                return;
                            }
                        }
                        v5 = *(uint128_t *)a3;
                        v6 = (uint64_t)local_68;
                        v7 = 0xffffffff;
                    }
                }
            }
        }
    } else {
        v5 = *(uint128_t *)a3;
        v6 = (uint64_t)local_58;
        v7 = 0xffffffff;
    }
L_b3:
    *(uint128_t *)v6 = v5;
    sub_14284bda0(a1, ((uint64_t)(a2)), ((void *)(v6)), v7);
    return;
}

void sub_14284bd20(struct s_14284bd20_0 *a1)
{
    struct s_141598e60_0 *v1;
    struct s_14284bd20_32 *v2;
    uint32_t v3, v5, v6, v7;
    struct s_14284bd20_33 *v4;
    uint64_t v8;

    v1 = (struct s_141598e60_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14284bd20_32 *)a1->f0x8_64;
    sub_145cd0980(v1);
    v3 = v2->f0xe8_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_149df7ab0));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if (__builtin_expect(!!((v3 ^ v6) <= 0x1ffff), 0)) {
        v7 = v4->f0x30_32;
        if ((v6 & v7) == v7) {
            v8 = v4->f0x0_64;
            if (v8 != 0) {
                sub_145ebd2f0(((struct s_1406d1780_3 *)(a1->f0x0_64)), v8 + v5 * v4->f0x8_32);
                v2->f0xe8_32 = 0x1ffff;
            }
        }
    }
    return;
}

void sub_14284bda0(void *a1, uint64_t a2, void *a3, uint32_t a4)
{
    uint32_t v1, v7, v9, v11, v13, v14, v15, v19, v21, v22, v23;
    uint8_t v2;
    uint64_t v3, v8, v10, v12, v18, v20, v26, v27;
    uint128_t v4, v6;
    float v5;
    struct s_1405d7e90_0 *v16;
    struct s_1431278e0_0 *v17;
    struct s_1405d7e90_0 *v24;
    struct s_1431278e0_0 *v25;
    uint8_t local_1b8[32];
    uint8_t local_198[32];
    uint8_t local_178[32];
    uint8_t local_158[160];
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];

    if ((uint16_t)a4 != 0xffff) {
        v1 = a4;
    } else {
        sub_14014cfe0(((struct s_14014cfe0_0 *)(local_158)));
        *(uint128_t *)local_158 = *(uint128_t *)(((char *)(a1)) + 208);
        *(uint32_u *)&local_158[16] = 0x41200000;
        *(uint32_u *)&local_158[52] = 2048;
        *(uint64_u *)&local_158[20] = 0x7ffffffffffff;
        *(uint32_u *)&local_158[100] = 0x40800000;
        sub_1403fc0d0(((struct s_140173510_0 *)(local_158)), 0);
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14014cec0)(local_158, 0)   == 0) {
            return;
        }
        if (*(uint16_u *)&local_158[56] == 0xffff) {
            return;
        }
        v1 = *(uint32_u *)&local_158[56];
    }
    v2 = *(uint8_t *)(((char *)(a1)) + 56);
    v3 = sub_14156aec0(v2, *(uint8_t *)(((char *)(a1)) + 57));
    if (v2 == 255) {
        v4 = 0x41a00000;
    } else {
        v4 = sub_143126960(((struct s_143126960_0 *)(((uint32_t)((uint64_t)v2 * 9) << 3) + *(uint64_u *)&g_14a4a03d0)));
    }
    v5 = as_f32((uint32_t)v4) * 0.5f;
    v6 = insert128(v4, as_u32(v5), 0, 32);
    local_a8 = *(uint128_t *)a3;
    sub_140e94200(((struct s_140c06c60_0 *)(local_158)), v1, &local_a8);
    sub_141faf3f0(((struct s_140e93e70_0 *)(local_158)), v6);
    *(uint32_u *)&local_78[4] = 0;
    *(uint32_u *)&local_98[4] = 0;
    __chkstk();
    *(uint32_u *)&local_88[4] = 0;
    *(ptr_u *)&local_78[8] = local_178;
    *(uint32_u *)local_78 = 8;
    __chkstk();
    *(ptr_u *)&local_98[8] = local_198;
    *(uint32_u *)local_98 = 8;
    __chkstk();
    *(ptr_u *)&local_88[8] = local_1b8;
    *(uint32_u *)local_88 = 8;
    sub_14284c150(((struct s_140e93e70_0 *)(local_158)), ((uint64_t)(local_78)), ((uint64_t)(local_88)), ((uint64_t)(local_98)), f32_fma(-as_f32((uint32_t)v4), (float)(int32_t)((uint32_t)(uint8_t)v3 - 1), -v5));
    v7 = *(uint32_u *)&local_78[4];
    if (v7 != 0 && v7 == *(uint32_u *)&local_88[4] && v7 == *(uint32_u *)&local_98[4]) {
        v8 = ((uint64_t)(sub_140c45dd0(((void *)(a2)))));
        v9 = *(uint32_u *)&local_78[4];
        if (v9 != 0) {
            if (v8 == 0) {
                v10 = 0;
                v11 = v9;
                do {
                    v12 = v10 << 2;
                    v13 = *(uint32_u *)(*(uint64_u *)&local_98[8] + v12);
                    if ((uint16_t)v13 == 0xffff) goto continue_b28;
                    v14 = *(uint32_u *)(*(uint64_u *)&local_88[8] + v12);
                    if ((v14 & 0xffff) == 0xffff) goto continue_b28;
                    v15 = *(uint32_u *)(*(uint64_u *)&local_78[8] + v12);
                    if ((v15 & 0xffff) == 0xffff) goto continue_b28;
                    v16 = (struct s_1405d7e90_0 *)sub_1405d7f00(v15);
                    if (v16 == NULL) goto continue_b28;
                    v17 = (struct s_1431278e0_0 *)sub_1405d7e90(v16, v14);
                    if (v17 != NULL) {
                        sub_1431278e0(v17, v14, v13, 0x14a8db05);
                        v11 = *(uint32_u *)&local_78[4];
                    }
                continue_b28:
                    v10 = v10 + 1;
                } while (v10 < v11);
            } else {
                v18 = 0;
                v19 = v9;
                do {
                    v20 = v18 << 2;
                    v21 = *(uint32_u *)(*(uint64_u *)&local_98[8] + v20);
                    if ((uint16_t)v21 == 0xffff) goto continue_b18;
                    v22 = *(uint32_u *)(*(uint64_u *)&local_88[8] + v20);
                    if ((v22 & 0xffff) == 0xffff) goto continue_b18;
                    v23 = *(uint32_u *)(*(uint64_u *)&local_78[8] + v20);
                    if ((v23 & 0xffff) == 0xffff) goto continue_b18;
                    v24 = (struct s_1405d7e90_0 *)sub_1405d7f00(v23);
                    if (v24 == NULL) goto continue_b18;
                    v25 = (struct s_1431278e0_0 *)sub_1405d7e90(v24, v22);
                    if (__builtin_expect(!!(v25 != NULL), 0)) {
                        sub_1431278e0(v25, v22, v21, 0x14a8db05);
                        sub_145d2e1c0(((struct s_14031f860_0 *)(v24)), v8);
                        v19 = *(uint32_u *)&local_78[4];
                    }
                continue_b18:
                    v18 = v18 + 1;
                } while (v18 < v19);
            }
        }
    }
    *(uint32_u *)&local_158[148] = 0;
    v26 = *(uint64_u *)&local_158[152];
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&local_158[144] = 0;
    *(uint64_u *)&local_158[152] = 0;
    *(uint32_u *)&local_158[132] = 0;
    v27 = *(uint64_u *)&local_158[136];
    if (v27 == 0) {
        return;
    }
    sub_144d9c130(v27);
    return;
}

void sub_14284c150(struct s_14284c150_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint128_t v1;

    v1 = a5;
    a1->f0x0_64 = a2;
    a1->f0x8_64 = a3;
    a1->f0x10_64 = a4;
    sub_140e93eb0(a1, v1);
    a1->f0x10_64 = 0;
    *(uint128_t *)a1 = 0;
    return;
}

int8_t sub_14284c190(struct s_14284c190_0 *a1)
{
    uint32_t v1, v7, v10, v15, v20, v24, v26, v30, v31, v34, v38, v44, v48, v53, v54, v57, v60, v64, v68,
        v82, v85, v86;
    void *v2, *v25, *v32, *v33, *v35, *v36, *v40, *v45, *v46, *v47, *v49, *v52, *v55, *v58;
    struct s_14284c190_32 *v3, *v5, *v27, *v29, *v69;
    struct s_14284c190_33 *v4;
    uint16_t v6, v14, v63;
    uint8_t v8, v9, v16, v17, v18, v19, v28, v65, v66, v88, v89;
    uint64_t v11, v41, v42, v50, v51, v61, v87;
    struct s_1454943d0_0 *v12;
    struct s_14284c190_34 *v13;
    struct s_1454943d0_0 *v21, *v37, *v43;
    struct s_14284c190_37 *v22;
    struct s_14284c190_38 *v23;
    bool v39;
    struct s_14284c190_36 *v56, *v59;
    struct s_14284c190_40 *v62;
    struct s_14284c190_41 *v67;
    uint128_t v70, v71, v72, v73, v74, v77, v78, v79, v80, v81;
    float v75, v76, v83, v84;

    v1 = a1->f0x78_32;
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = (struct s_14284c190_32 *)((uint64_t)v1 & 0xffff);
    if ((uint64_t)v3 == 0xffff) {
        v4 = NULL;
    } else if ((uint32_t)(uint64_t)v3 > 4799) {
        v4 = NULL;
    } else {
        v5 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v3 << 3) + 3120)));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x8_16;
            v7 = v1 >> 16;
            v8 = v6 != 0;
            v9 = v5->f0x48_16 != 0;
            if (v7 >= v6) {
                v4 = NULL;
            } else if ((v8 | v9) == 0) {
                v4 = NULL;
            } else {
                v4 = (struct s_14284c190_33 *)((uint64_t)v7 * 52 + v5->f0x0_64);
            }
        }
    }
    v10 = a1->f0x7c_32;
    v11 = (uint64_t)v10 & 0xffff;
    if (v11 == 0xffff) {
        v12 = NULL;
    } else if ((uint32_t)v11 > 4799) {
        v12 = NULL;
    } else {
        v13 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v2)) + (v11 << 3) + 3120)));
        if (v13 == NULL) {
            v12 = NULL;
        } else {
            v14 = v13->f0x8_16;
            v15 = v10 >> 16;
            v16 = v14 != 0;
            v17 = v13->f0x48_16 != 0;
            if (v15 >= v14) {
                v12 = NULL;
            } else if ((v16 | v17) == 0) {
                v12 = NULL;
            } else {
                v12 = (struct s_1454943d0_0 *)((uint64_t)v15 * 52 + v13->f0x0_64);
            }
        }
    }
    if ((uint8_t)sub_1454943d0(v4) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1454943d0(v12) == 0) {
        return 0;
    }
    v18 = v4->f0x2c_8;
    v19 = v18;
    if (v18 != 2) {
        if (v18 < 3) {
            v20 = 0xffffffff;
            v21 = NULL;
        } else {
            v22 = (struct s_14284c190_37 *)a1->f0x0_64;
            if (v22 != NULL) {
                v23 = (struct s_14284c190_38 *)a1->f0x8_64;
                if (v23 != NULL) {
                    v24 = v22->f0x4_32;
                    if (v24 != v22->f0x0_32) {
                        v25 = (void *)v22->f0x8_64;
                        v22->f0x4_32 = v24 + 1;
                        *(uint32_u *)(((char *)(v25)) + ((uint64_t)v24 << 2)) = a1->f0x78_32;
                        v23 = (struct s_14284c190_38 *)a1->f0x8_64;
                    }
                    v26 = v23->f0x4_32;
                    if (v26 != v23->f0x0_32) {
                        v27 = (struct s_14284c190_32 *)v23->f0x8_64;
                        v23->f0x4_32 = v26 + 1;
                        *(uint32_u *)(((char *)((void *)v27)) + ((uint64_t)v26 << 2)) = a1->f0x7c_32;
                    }
                }
            }
            v28 = v4->f0x2c_8;
            if (__builtin_expect(!!(v28 == 0), 0)) {
                v19 = 0;
                v20 = 0xffffffff;
                v21 = NULL;
            } else {
                v29 = (struct s_14284c190_32 *)(uint64_t)(uint32_t)(int16_t)v4->f0x26_16;
                v30 = a1->f0x7c_32;
                v31 = a1->f0x94_32;
                v32 = *(ptr_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)v4->f0x14_16 << 3) + 3120) + 16);
                if (__builtin_expect(!!(v31 == 0), 0)) {
                    v33 = NULL;
                    v20 = 0xffffffff;
                    v21 = NULL;
                    do {
                        v34 = *(uint32_u *)(((char *)(v32)) + ((uint64_t)(uint32_t)((uint64_t)v29 + (uint64_t)v33) << 5) + 4);
                        v35 = *(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint16_t)v34 << 3) + 3120);
                        if (v35 == NULL) goto continue_b73;
                        v36 = *(ptr_u *)v35;
                        if (v36 != NULL) {
                            v37 = ((struct s_140581910_39 *)(((char *)(v36)) + (uint64_t)(v34 >> 16) * 52));
                            v38 = *(uint32_u *)(((char *)((void *)v37)) + 20);
                            v39 = v38 != v30;
                            v20 = v39 ? v38 : v20;
                            v21 = v39 ? v37 : v21;
                        }
                    continue_b73:
                        v33 = ((char *)(v33)) + 1;
                    } while (v28 != (uint64_t)v33);
                    v19 = v28;
                } else {
                    v40 = (void *)a1->f0x98_64;
                    v41 = (uint64_t)v31 << 2;
                    v42 = 0;
                    v43 = NULL;
                    v20 = 0xffffffff;
                    for (;;) {
                        v44 = *(uint32_u *)(((char *)(v32)) + ((uint64_t)(uint32_t)(v42 + (uint64_t)v29) << 5) + 4);
                        v45 = *(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint16_t)v44 << 3) + 3120);
                        if (v45 == NULL) goto continue_b37;
                        v46 = *(ptr_u *)v45;
                        if (v46 == NULL) goto continue_b37;
                        v21 = ((struct s_140581910_39 *)(((char *)(v46)) + (uint64_t)(v44 >> 16) * 52));
                        v47 = ((char *)((void *)v21)) + 20;
                        v48 = *(uint32_u *)v47;
                        if (v48 == v30) goto continue_b37;
                        v49 = v40;
                        v50 = v41;
                        while (*(uint32_u *)v49 != v48) {
                            if (v50 == 4) {
                                v43 = v21;
                                v20 = v48;
                                goto continue_b37;
                            }
                            v49 = ((char *)(v49)) + 4;
                            v50 = v50 - 4;
                        }
                        v51 = (uint64_t)v49 - (uint64_t)v40;
                        v20 = *(uint32_u *)((v51 >> 33) & 1 ? (uint64_t)v47 : (v51 & 0x3fffffffc) + (uint64_t)v40);
                        if (__builtin_expect(!!(!((v51 >> 33) & 1)), 1)) {
                            v19 = v28;
                            break;
                        }
                        v43 = v21;
                    continue_b37:
                        v42 = v42 + 1;
                        if (v42 == v28) {
                            v21 = v43;
                            v19 = v28;
                            break;
                        }
                    }
                }
            }
        }
    } else {
        v52 = *(ptr_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)v4->f0x14_16 << 3) + 3120) + 16);
        v53 = (int16_t)v4->f0x26_16;
        v54 = *(uint32_u *)(((char *)(v52)) + ((uint64_t)v53 << 5) + 4);
        v55 = *(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint16_t)v54 << 3) + 3120);
        if (v55 == NULL) {
            v56 = NULL;
        } else {
            v56 = (struct s_14284c190_36 *)((uint64_t)(v54 >> 16) * 52 + *(uint64_u *)v55);
        }
        v57 = *(uint32_u *)(((char *)(v52)) + ((uint64_t)(v53 + 1) << 5) + 4);
        v58 = *(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint16_t)v57 << 3) + 3120);
        if (v58 == NULL) {
            v59 = NULL;
        } else {
            v59 = (struct s_14284c190_36 *)((uint64_t)(v57 >> 16) * 52 + *(uint64_u *)v58);
        }
        if ((uint8_t)sub_1454943d0(((struct s_140581910_39 *)(v56))) == 0) {
            return 0;
        }
        if ((uint8_t)sub_1454943d0(((struct s_140581910_39 *)(v59))) == 0) {
            return 0;
        }
        v19 = 2;
        v60 = *(uint32_u *)((v56->f0x14_32 != v10 ? (uint64_t)v56 : (uint64_t)v59) + 20);
        v61 = (uint64_t)v60 & 0xffff;
        if (v61 == 0xffff) {
            v20 = v60;
            v21 = NULL;
        } else if ((uint32_t)v61 > 4799) {
            v20 = v60;
            v21 = NULL;
        } else {
            v62 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v2)) + (v61 << 3) + 3120)));
            if (v62 == NULL) {
                v20 = v60;
                v21 = NULL;
            } else {
                v63 = v62->f0x8_16;
                v64 = v60 >> 16;
                v65 = v63 != 0;
                v66 = v62->f0x48_16 != 0;
                if (v64 >= v63) {
                    v21 = NULL;
                    v20 = v60;
                } else if ((v65 | v66) == 0) {
                    v21 = NULL;
                    v20 = v60;
                } else {
                    v21 = (struct s_1454943d0_0 *)((uint64_t)v64 * 52 + v62->f0x0_64);
                    v20 = v60;
                }
            }
        }
    }
    if ((uint8_t)sub_1454943d0(v21) == 0) {
        return 0;
    }
    v67 = (struct s_14284c190_41 *)a1->f0x10_64;
    if (v67 != NULL && v19 >= 3) {
        v68 = v67->f0x4_32;
        if (v68 != v67->f0x0_32) {
            v69 = (struct s_14284c190_32 *)v67->f0x8_64;
            v67->f0x4_32 = v68 + 1;
            *(uint32_u *)(((char *)((void *)v69)) + ((uint64_t)v68 << 2)) = v20;
        }
    }
    v71 = *(uint128_u *)v21;
    v70 = *(uint128_u *)v4;
    v72 = v_fsub32x4(v70, v71);
    v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v75 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)));
    v76 = as_f32(rsqrtss(as_u32(v75)));
    v77 = v_fsub32x4(v71, v70);
    v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v81 = rsqrtps(v80);
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v77);
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_u *)v4;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_u *)v4;
    v82 = a1->f0x78_32;
    a1->f0x7c_32 = v82;
    a1->f0x78_32 = v20;
    v83 = a1->f0x60_f32;
    v84 = v83 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v75) & as_u32(f32_fma(f32_fma(v76 * v76 * v75, -0.5f, 0.5f), v76, v76) * v75));
    a1->f0x64_f32 = v83;
    a1->f0x60_f32 = v84;
    a1->f0x68_f32 = v83;
    a1->f0x6c_32 = 0;
    v85 = a1->f0xa0_32;
    if ((uint8_t)sub_14284cd30(v85) != 0) {
        if ((uint8_t)sub_14284cd40(v85, a1->f0xac_8, v4) != 0) {
            a1->f0xa8_32 = v82;
        }
    }
    v86 = a1->f0xa4_32;
    v87 = sub_14284cd60(v86);
    if ((uint8_t)v87 != 0) {
        v87 = sub_14284cd70(v86, a1->f0xac_8, v4);
        if ((uint8_t)v87 != 0) {
            v88 = a1->f0xae_8;
            v87 = (v87 & 0xffffffffffffff00) | v88;
            a1->f0xae_8 = v87 + 1;
            if (v88 == a1->f0xad_8) {
                a1->f0xa8_32 = v82;
            }
        }
    }
    v89 = 1;
    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v84) ^ 0x80000000), v84))) {
        return v89;
    }
    if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v83) ^ u128(0x8000000080000000, 0x8000000080000000))), v83))) {
        return v89;
    }
    return 0;
}

void sub_14284c6f0(struct s_14284c6f0_0 *a1, float a2)
{
    float v1, v2, v3, v4;
    uint128_t v5;

    if (a2 > 0.0f) {
        v1 = a1->f0x64_f32;
        v2 = a1->f0x60_f32 - v1;
        if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2))) {
            v3 = a2 + a1->f0x68_f32;
            a1->f0x68_f32 = v3;
            v4 = (v3 - v1) / v2;
            a1->f0x6c_f32 = v4;
            v5 = (uint128_t)as_u32(v4 * v2);
            *(uint128_t *)(((char *)((void *)a1)) + 48) = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_t *)(((char *)((void *)a1)) + 64), *(uint128_u *)(((char *)((void *)a1)) + 80));
        }
    }
    return;
}

int8_t sub_14284c760(struct s_14284c760_0 *a1)
{
    uint32_t v1, v7, v10, v15, v20, v24, v26, v30, v31, v34, v38, v44, v48, v53, v54, v57, v60, v64, v68,
        v76, v79, v80;
    void *v2, *v25, *v27, *v32, *v33, *v35, *v36, *v40, *v45, *v46, *v47, *v49, *v52, *v55, *v58, *v69;
    uint64_t v3, v11, v29, v41, v42, v50, v51, v61, v81;
    struct s_1454943d0_0 *v4;
    struct s_14284c760_32 *v5;
    uint16_t v6, v14, v63;
    uint8_t v8, v9, v16, v17, v18, v19, v28, v65, v66, v82, v83;
    struct s_14284c760_34 *v12;
    struct s_14284c760_33 *v13;
    struct s_1454943d0_0 *v21, *v37, *v43;
    struct s_14284c760_37 *v22;
    struct s_14284c760_38 *v23;
    bool v39;
    struct s_14284c760_36 *v56, *v59;
    struct s_14284c760_40 *v62;
    struct s_14284c760_41 *v67;
    uint128_t v70, v71, v72, v73, v74, v75;
    float v77, v78;

    v1 = a1->f0x78_32;
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = (uint64_t)v1 & 0xffff;
    if (v3 == 0xffff) {
        v4 = NULL;
    } else if ((uint32_t)v3 > 4799) {
        v4 = NULL;
    } else {
        v5 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3) + 3120)));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x8_16;
            v7 = v1 >> 16;
            v8 = v6 != 0;
            v9 = v5->f0x48_16 != 0;
            if (v7 >= v6) {
                v4 = NULL;
            } else if ((v8 | v9) == 0) {
                v4 = NULL;
            } else {
                v4 = (struct s_1454943d0_0 *)((uint64_t)v7 * 52 + v5->f0x0_64);
            }
        }
    }
    v10 = a1->f0x7c_32;
    v11 = (uint64_t)v10 & 0xffff;
    if (v11 == 0xffff) {
        v12 = NULL;
    } else if ((uint32_t)v11 > 4799) {
        v12 = NULL;
    } else {
        v13 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v2)) + (v11 << 3) + 3120)));
        if (v13 == NULL) {
            v12 = NULL;
        } else {
            v14 = v13->f0x8_16;
            v15 = v10 >> 16;
            v16 = v14 != 0;
            v17 = v13->f0x48_16 != 0;
            if (v15 >= v14) {
                v12 = NULL;
            } else if ((v16 | v17) == 0) {
                v12 = NULL;
            } else {
                v12 = (struct s_14284c760_34 *)((uint64_t)v15 * 52 + v13->f0x0_64);
            }
        }
    }
    if ((uint8_t)sub_1454943d0(v4) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1454943d0(v12) == 0) {
        return 0;
    }
    v18 = v12->f0x2c_8;
    v19 = v18;
    if (v18 != 2) {
        if (v18 < 3) {
            v20 = 0xffffffff;
            v21 = NULL;
        } else {
            v22 = (struct s_14284c760_37 *)a1->f0x0_64;
            if (v22 != NULL) {
                v23 = (struct s_14284c760_38 *)a1->f0x10_64;
                if (v23 != NULL) {
                    v24 = v22->f0x4_32;
                    if (v24 != v22->f0x0_32) {
                        v25 = (void *)v22->f0x8_64;
                        v22->f0x4_32 = v24 + 1;
                        *(uint32_u *)(((char *)(v25)) + ((uint64_t)v24 << 2)) = a1->f0x7c_32;
                        v23 = (struct s_14284c760_38 *)a1->f0x10_64;
                    }
                    v26 = v23->f0x4_32;
                    if (v26 != v23->f0x0_32) {
                        v27 = (void *)v23->f0x8_64;
                        v23->f0x4_32 = v26 + 1;
                        *(uint32_u *)(((char *)(v27)) + ((uint64_t)v26 << 2)) = a1->f0x78_32;
                    }
                }
            }
            v28 = v12->f0x2c_8;
            if (__builtin_expect(!!(v28 == 0), 0)) {
                v19 = 0;
                v20 = 0xffffffff;
                v21 = NULL;
            } else {
                v29 = (uint32_t)(int16_t)v12->f0x26_16;
                v30 = a1->f0x78_32;
                v31 = a1->f0x84_32;
                v32 = *(ptr_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)v12->f0x14_16 << 3) + 3120) + 16);
                if (__builtin_expect(!!(v31 == 0), 0)) {
                    v33 = NULL;
                    v20 = 0xffffffff;
                    v21 = NULL;
                    do {
                        v34 = *(uint32_u *)(((char *)(v32)) + ((uint64_t)(uint32_t)(v29 + (uint64_t)v33) << 5) + 4);
                        v35 = *(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint16_t)v34 << 3) + 3120);
                        if (v35 == NULL) goto continue_b73;
                        v36 = *(ptr_u *)v35;
                        if (v36 != NULL) {
                            v37 = ((struct s_140581910_39 *)(((char *)(v36)) + (uint64_t)(v34 >> 16) * 52));
                            v38 = *(uint32_u *)(((char *)((void *)v37)) + 20);
                            v39 = v38 != v30;
                            v20 = v39 ? v38 : v20;
                            v21 = v39 ? v37 : v21;
                        }
                    continue_b73:
                        v33 = ((char *)(v33)) + 1;
                    } while (v28 != (uint64_t)v33);
                    v19 = v28;
                } else {
                    v40 = (void *)a1->f0x88_64;
                    v41 = (uint64_t)v31 << 2;
                    v42 = 0;
                    v43 = NULL;
                    v20 = 0xffffffff;
                    for (;;) {
                        v44 = *(uint32_u *)(((char *)(v32)) + ((uint64_t)(uint32_t)(v42 + v29) << 5) + 4);
                        v45 = *(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint16_t)v44 << 3) + 3120);
                        if (v45 == NULL) goto continue_b37;
                        v46 = *(ptr_u *)v45;
                        if (v46 == NULL) goto continue_b37;
                        v21 = ((struct s_140581910_39 *)(((char *)(v46)) + (uint64_t)(v44 >> 16) * 52));
                        v47 = ((char *)((void *)v21)) + 20;
                        v48 = *(uint32_u *)v47;
                        if (v48 == v30) goto continue_b37;
                        v49 = v40;
                        v50 = v41;
                        while (*(uint32_u *)v49 != v48) {
                            if (__builtin_expect(!!(v50 == 4), 0)) {
                                v43 = v21;
                                v20 = v48;
                                goto continue_b37;
                            }
                            v49 = ((char *)(v49)) + 4;
                            v50 = v50 - 4;
                        }
                        v51 = (uint64_t)v49 - (uint64_t)v40;
                        v20 = *(uint32_u *)((v51 >> 33) & 1 ? (uint64_t)v47 : (v51 & 0x3fffffffc) + (uint64_t)v40);
                        if (!((v51 >> 33) & 1)) {
                            v19 = v28;
                            break;
                        }
                        v43 = v21;
                    continue_b37:
                        v42 = v42 + 1;
                        if (v42 == v28) {
                            v21 = v43;
                            v19 = v28;
                            break;
                        }
                    }
                }
            }
        }
    } else {
        v52 = *(ptr_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)v12->f0x14_16 << 3) + 3120) + 16);
        v53 = (int16_t)v12->f0x26_16;
        v54 = *(uint32_u *)(((char *)(v52)) + ((uint64_t)v53 << 5) + 4);
        v55 = *(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint16_t)v54 << 3) + 3120);
        if (v55 == NULL) {
            v56 = NULL;
        } else {
            v56 = (struct s_14284c760_36 *)((uint64_t)(v54 >> 16) * 52 + *(uint64_u *)v55);
        }
        v57 = *(uint32_u *)(((char *)(v52)) + ((uint64_t)(v53 + 1) << 5) + 4);
        v58 = *(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint16_t)v57 << 3) + 3120);
        if (v58 == NULL) {
            v59 = NULL;
        } else {
            v59 = (struct s_14284c760_36 *)((uint64_t)(v57 >> 16) * 52 + *(uint64_u *)v58);
        }
        if ((uint8_t)sub_1454943d0(((struct s_140581910_39 *)(v56))) == 0) {
            return 0;
        }
        if ((uint8_t)sub_1454943d0(((struct s_140581910_39 *)(v59))) == 0) {
            return 0;
        }
        v19 = 2;
        v60 = *(uint32_u *)((v56->f0x14_32 != v1 ? (uint64_t)v56 : (uint64_t)v59) + 20);
        v61 = (uint64_t)v60 & 0xffff;
        if (v61 == 0xffff) {
            v20 = v60;
            v21 = NULL;
        } else if ((uint32_t)v61 > 4799) {
            v20 = v60;
            v21 = NULL;
        } else {
            v62 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v2)) + (v61 << 3) + 3120)));
            if (v62 == NULL) {
                v20 = v60;
                v21 = NULL;
            } else {
                v63 = v62->f0x8_16;
                v64 = v60 >> 16;
                v65 = v63 != 0;
                v66 = v62->f0x48_16 != 0;
                if (v64 >= v63) {
                    v21 = NULL;
                    v20 = v60;
                } else if ((v65 | v66) == 0) {
                    v21 = NULL;
                    v20 = v60;
                } else {
                    v21 = (struct s_1454943d0_0 *)((uint64_t)v64 * 52 + v62->f0x0_64);
                    v20 = v60;
                }
            }
        }
    }
    if ((uint8_t)sub_1454943d0(v21) == 0) {
        return 0;
    }
    v67 = (struct s_14284c760_41 *)a1->f0x8_64;
    if (v67 != NULL && v19 >= 3) {
        v68 = v67->f0x4_32;
        if (v68 != v67->f0x0_32) {
            v69 = (void *)v67->f0x8_64;
            v67->f0x4_32 = v68 + 1;
            *(uint32_u *)(((char *)(v69)) + ((uint64_t)v68 << 2)) = v20;
        }
    }
    v70 = v_fsub32x4(*(uint128_u *)v12, *(uint128_u *)v21);
    v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v74 = rsqrtps(v73);
    v75 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74);
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v_fmul32x4(v75, v70);
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_u *)v12;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_u *)v21;
    v76 = a1->f0x7c_32;
    a1->f0x78_32 = v76;
    a1->f0x7c_32 = v20;
    v77 = a1->f0x64_f32;
    v78 = v77 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v73)) & as_u32(as_f32((uint32_t)v75) * as_f32((uint32_t)v73)));
    a1->f0x60_f32 = v77;
    a1->f0x64_f32 = v78;
    a1->f0x68_f32 = v77;
    a1->f0x6c_32 = 0x3f800000;
    v79 = a1->f0xa0_32;
    if ((uint8_t)sub_14284cd30(v79) != 0) {
        if ((uint8_t)sub_14284cd40(v79, a1->f0xac_8, v12) != 0) {
            a1->f0xa8_32 = v76;
        }
    }
    v80 = a1->f0xa4_32;
    v81 = sub_14284cd60(v80);
    if ((uint8_t)v81 != 0) {
        v81 = sub_14284cd70(v80, a1->f0xac_8, v12);
        if ((uint8_t)v81 != 0) {
            v82 = a1->f0xae_8;
            v81 = (v81 & 0xffffffffffffff00) | v82;
            a1->f0xae_8 = v81 + 1;
            if (v82 == a1->f0xad_8) {
                a1->f0xa8_32 = v76;
            }
        }
    }
    v83 = 1;
    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v77) ^ 0x80000000), v77))) {
        return v83;
    }
    if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v78) ^ u128(0x8000000080000000, 0x8000000080000000))), v78))) {
        return v83;
    }
    return 0;
}

void sub_14284cc80(struct s_14284cc80_0 *a1, float a2)
{
    float v1, v2, v3, v4, v5, v6;
    uint128_t v7;

    if (!(a2 > 0.0f)) {
        return;
    }
    v1 = a1->f0x60_f32;
    v2 = a1->f0x64_f32;
    v3 = v2 - v1;
    v4 = as_f32((uint32_t)((uint128_t)as_u32(v3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (1e-6f >= v4) {
        return;
    }
    v5 = a1->f0x68_f32 - a2;
    a1->f0x68_f32 = v5;
    if (!(v5 > 0.0f)) {
        v6 = 1.0f - as_f32(as_u32((v5 - v1) / v3) & 0x7fffffff);
    } else {
        v6 = (v5 - v2) / v4;
    }
    a1->f0x6c_f32 = v6;
    v7 = (uint128_t)as_u32(v6 * v4);
    *(uint128_t *)(((char *)((void *)a1)) + 48) = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_t *)(((char *)((void *)a1)) + 64), *(uint128_u *)(((char *)((void *)a1)) + 80));
    return;
}

int8_t sub_14284cd30(uint32_t a1)
{
    return a1 != 25;
}

int8_t sub_14284cd40(uint32_t a1, uint8_t a2, void *a3)
{
    return (uint8_t)((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(a1 >> 5) << 2) + 48) >> (a1 & 0x1f)) & 1) == a2;
}

int8_t sub_14284cd60(uint32_t a1)
{
    return a1 != 51;
}

int8_t sub_14284cd70(uint32_t a1, uint8_t a2, void *a3)
{
    return (uint8_t)((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(a1 >> 5) << 2) + 12) >> (a1 & 0x1f)) & 1) == a2;
}

int8_t sub_14284cd90(struct s_14284cd90_0 *a1, struct s_14546b690_1 *a2)
{
    uint32_t v1, v20;
    uint64_t v2, v16;
    struct s_14284cd90_32 *v3;
    uint128_t v4, v5, v6, v17, v18;
    struct s_14284cd90_33 *v7;
    float v8, v9, v19;
    uint8_t v10, v12, v14, v21;
    struct s_14284cd90_34 *v11;
    struct s_14284cd90_35 *v13;
    void *v15;
    struct s_145cd0990_0 *v22;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_141faf5f0(a1);
    v1 = a1->f0x104_32;
    v2 = sub_14284cfd0(v1);
    if (__builtin_expect(!!((uint8_t)sub_1405281e0(v1) == 0), 1)) {
        v3 = (struct s_14284cd90_32 *)sub_144f4a070(0);
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = *(uint128_t *)(((v3->f0x29c_8 & 2) != 0 ? (uint64_t)v3 + 208 : (uint64_t)v3 + 32) + 48);
            v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v4 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
        }
        v7 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
        if (v7 == NULL) {
            v8 = as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2));
            v9 = 1.0f;
            v10 = 1;
        } else {
            v11 = (struct s_14284cd90_34 *)sub_144dd7540(v7->f0x9c_32);
            if (v11 == NULL) {
                v12 = 0;
            } else {
                v13 = (struct s_14284cd90_35 *)v11->f0x898_64;
                if (v13 == NULL) {
                    v12 = 0;
                } else {
                    v14 = v13->f0xfa_8;
                    v12 = (v14 == 1) | ((uint8_t)((((uint64_t)v13 & 0xffffffffffffff00) | v14) - 5) < 2);
                }
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0) {
                v8 = as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2));
            } else {
                local_78 = *(uint128_t *)(((char *)((void *)v7)) + 112);
                sub_144dc3790(&local_78, local_88);
                v8 = *(float_u *)&local_88[8];
                v4 = *(uint128_t *)local_88;
            }
            if ((v12 & 1) == 0) {
                v9 = 1.0f;
                v10 = 1;
            } else {
                v9 = 2.0f;
                v10 = 0;
            }
        }
        v15 = ((char *)((void *)a1)) + 208;
        local_48 = *(uint128_t *)v15;
        v16 = sub_140b724d0(&local_48, f32_fma(v9, v8, 300.0f), 4.25f);
        if (__builtin_expect(!!(v10 == 0 || (uint8_t)v16 == 0), 0)) {
            if ((uint8_t)v16 != 0) goto L_b29;
        } else {
            v17 = v_fsub32x4(*(uint128_t *)v15, v4);
            v18 = v_fmul32x4(v17, v17);
            if ((uint8_t)v2 != 0) {
                v19 = 5625.0f;
            } else {
                v19 = 22500.0f;
            }
            if (v19 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) goto L_b29;
        }
        sub_140019da0(*(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 80) + 24), local_88);
        v20 = *(uint32_u *)local_88;
        if (v20 != 0) {
            local_58 = *(uint128_t *)v15;
            v21 = a1->f0x3a_8;
            if ((uint8_t)sub_14284cfe0(((uint64_t)(&local_58)), v20, v21) != 0) goto L_b29;
        }
        local_68 = *(uint128_t *)v15;
        if ((uint8_t)sub_14284d2a0(&local_68) == 0) {
            return 0;
        }
    }
L_b29:
    v22 = (struct s_145cd0990_0 *)sub_140e69de0(((struct s_14012eab0_32 *)(a1->f0x20_64)), a1->f0x3a_8);
    if (v22 != NULL) {
        sub_145cd0990(v22);
    }
    sub_14546b690(((char *)((void *)a1)) + 176, a2);
    sub_145767910(a1);
    return 1;
}

int32_t sub_14284cfd0(uint32_t a1)
{
    return (a1 >> 17) & 1;
}

int32_t sub_14284cfe0(uint64_t a1, uint32_t a2, uint8_t a3)
{
    struct s_14284cfe0_32 *v1;
    uint32_t v2, v4, v6, v11, v14, v19, v29, v31;
    void *v3;
    uint64_t v5, v7, v8, v9, v10, v15, v16, v17, v20, v21, v22, v23, v30;
    struct s_14284cfe0_33 *v12;
    struct s_14284cfe0_34 *v13;
    int32_t v18;
    uint128_t v24, v25, v26, v27;
    struct s_14284cfe0_35 *v28;
    bool v32;
    uint8_t local_91;
    uint64_t local_90;
    uint8_t local_88[16];
    uint128_t local_78;
    uint8_t local_68[16];

    local_90 = a1;
    v1 = ((struct s_14048b060_32 *)(*(ptr_u *)&g_14a4b9c50));
    local_91 = a3;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x2d0_32;
    v3 = (void *)v1->f0x2d8_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)((uint32_t)v5 >> 4) * 400 + ((uint32_t)v5 & 0xf)))) break;
            v6 = (uint32_t)v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 400;
    v8 = (uint64_t)((uint32_t)v5 >> 4) * 400 + ((uint32_t)v5 & 0xf) * 24;
    if (v8 == v7) {
        return 0;
    }
    *(uint64_u *)&local_88[8] = v7 + 16;
    v9 = v8 + 16;
    do {
        v10 = (uint64_t)v3 + v9;
        v11 = *(uint32_u *)(v10 + 12);
        if (v11 != 0) {
            v12 = ((struct s_14284cfe0_33 *)(*(ptr_u *)(v10 + 16)));
            v13 = (struct s_14284cfe0_34 *)v12->f0x88_64;
            if (__builtin_expect(!!((v13->f0x28_8 & 1) == 0), 1)) {
                v14 = v13->f0x0_32;
                v15 = (uint64_t)v12 + 240;
                v16 = (uint64_t)v11 * 448;
                do {
                    if ((*(uint8_t *)(v15 + 160) & 1) == 0) goto continue_b25;
                    v17 = v15 - 232;
                    v18 = *(uint32_u *)v17;
                    if (v18 < 3 || (v14 == a2 && *(uint8_t *)(v15 + 171) == local_91)) goto continue_b25;
                    if (v18 != 6) {
                        v19 = v18;
                    } else {
                        v20 = v15 - 104;
                        v21 = v15 + 170;
                        if (__builtin_expect(!!(sub_140e93e80(((struct s_140e69ee0_32 *)(*(uint64_u *)v20)), *(uint8_t *)v21) != 0), 1)) {
                            v22 = ((uint64_t)(sub_140e94400(((struct s_140e69ee0_32 *)(*(uint64_u *)v20)), *(uint8_t *)v21)));
                            if (v22 == 0) {
                                v23 = v15;
                            } else {
                                local_78 = *(uint128_t *)(v22 + 112);
                                sub_144dc3790(&local_78, local_68);
                                v23 = (uint64_t)local_68;
                            }
                            v24 = v_fsub32x4(*(uint128_t *)local_90, *(uint128_u *)v23);
                            v25 = v_fmul32x4(v24, v24);
                            if (!(169.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))))) goto continue_b25;
                            return (v5 & 0xffffffffffffff00) | 1;
                        }
                        v19 = *(uint32_u *)v17;
                    }
                    if (v19 - 3 > 2 || *(uint16_u *)(v15 + 192) != 6) goto continue_b25;
                    v26 = v_fsub32x4(*(uint128_t *)local_90, *(uint128_u *)v15);
                    v27 = v_fmul32x4(v26, v26);
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > 169.0f) goto continue_b25;
                    *(uint64_u *)local_88 = 0;
                    if (__builtin_expect(!!(sub_145a7f760(((struct s_140e69ee0_32 *)(*(uint64_u *)(v15 - 104))), *(uint8_t *)(v15 + 170), local_88) != 0), 1)) {
                        return (v5 & 0xffffffffffffff00) | 1;
                    }
                    v28 = ((struct s_14284cfe0_35 *)(*(ptr_u *)local_88));
                    if (v28 == NULL) goto continue_b25;
                    v29 = v28->f0x8_32;
                    if (v29 - 3 < 4) {
                        return (v5 & 0xffffffffffffff00) | 1;
                    }
                    if (v29 == 2 && (v28->f0x104_32 & 8) != 0) {
                        return (v5 & 0xffffffffffffff00) | 1;
                    }
                continue_b25:
                    v15 = v15 + 448;
                    v16 = v16 - 448;
                } while (v16 != 0);
            }
        }
        v30 = *(uint64_u *)&local_88[8];
        if ((uint32_t)v5 == v4) {
            v31 = v4;
            goto continue_b41;
        }
        v31 = (uint32_t)v5 + 1;
        for (;;) {
            v32 = v31 == v4;
            if (v31 >= v4) {
                if (v32) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v31 >> 4) * 400 + (v31 & 0xf)))) goto continue_b41;
            v31 = v31 + 1;
        }
        v31 = v4;
    continue_b41:
        v9 = (uint64_t)(v31 >> 4) * 400 + (v31 & 0xf) * 24 + 16;
        v5 = v31;
    } while (v9 != v30);
    return 0;
}

int32_t sub_14284d2a0(void *a1)
{
    uint64_t v1;
    struct s_14284d2a0_32 *v2;
    struct s_14284d2a0_33 *v3;
    struct s_14284d2a0_34 *v4;
    uint128_t v5, v6, v8, v9, v10, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v33, v34, v35;
    struct s_144eb6c10_0 *v7;
    float v11, v12, v13, v36, v37, v38, v39, v40;
    bool v14;
    void *v32;
    int32_t v41;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    if (__builtin_expect(!!((uint8_t)sub_14284e000() != 0), 0)) {
        v1 = 0;
    } else {
        v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = (struct s_14284d2a0_33 *)sub_144dd7540(v2->f0x9c_32);
            if (v3 == NULL) {
                v1 = 0;
            } else {
                v4 = (struct s_14284d2a0_34 *)v3->f0x898_64;
                if (((v4 == NULL) | ((v3->f0x10_8 & 0x20) == 0)) != 0) {
                    v1 = 0;
                } else {
                    local_f8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                    sub_144dc3790(&local_f8, &local_d8);
                    v5 = local_d8;
                    v6 = *(uint128_t *)a1;
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v6) & v_fcmp_ole32x4(v6, v_fadd32x4(v5, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
                        v1 = 0;
                    } else {
                        v7 = (struct s_144eb6c10_0 *)sub_144f85630(v4->f0x9c_32);
                        if (v7 == NULL) {
                            v1 = 0;
                        } else {
                            v8 = v_fsub32x4(v5, v6);
                            v9 = v_fsub32x4(v6, v5);
                            v10 = v_fmul32x4(v8, v8);
                            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
                            v12 = as_f32(rsqrtss(as_u32(v11)));
                            v13 = f32_fma(f32_fma(-0.5f, v12 * v12 * v11, 0.5f), v12, v12) * v11;
                            v14 = 1.1754944e-38f <= v11;
                            v15 = *(uint128_t *)(((char *)((void *)v2)) + 80);
                            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                            v19 = rsqrtps(v18);
                            v20 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                            v23 = rsqrtps(v22);
                            v24 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v22), v_fmul32x4(v9, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23)), 0x3f800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15));
                            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                            v26 = sub_14284e020();
                            v27 = sub_14284e030();
                            v28 = sub_14284e040();
                            v29 = sub_14284e050();
                            v30 = sub_14284e060();
                            v31 = sub_14284e070();
                            v32 = *(ptr_u *)&g_14a4b9c50;
                            local_fc = v31;
                            v33 = *(uint128_t *)(((char *)(v32)) + 944);
                            v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                            v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
                            v37 = as_f32(rsqrtss(as_u32(v36)));
                            v38 = as_f32((uint32_t)-(int32_t)v14 & as_u32(v13));
                            if (as_f32((uint32_t)v26) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v36) & as_u32(f32_fma(f32_fma(-0.5f, v37 * v37 * v36, 0.5f), v37, v37) * v36)) > v38) {
                                v39 = as_f32((uint32_t)sub_14284e080()) * 0.017453292f;
                                if (as_f32((uint32_t)v25) > as_f32((uint32_t)as_u128(cosf(v39)))) {
                                    return (__clobbered_rax & 0xffffffffffffff00) | 1;
                                }
                            }
                            v40 = (v38 - as_f32((uint32_t)v27)) / (as_f32((uint32_t)v28) - as_f32((uint32_t)v27));
                            if (!(as_f32((uint32_t)as_u128(cosf(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v40 < 0.0f) & as_u32(f32_min_x86(1.0f, v40))), as_f32((uint32_t)v30) - as_f32((uint32_t)v29), as_f32((uint32_t)v29)) * 0.017453292f))) > as_f32((uint32_t)v25))) {
                                v41 = local_fc;
                                local_e8 = *(uint128_t *)a1;
                                v1 = sub_140073030(v7, ((struct s_1400044d0_16 *)(&local_e8)), v41, 0.0, 0, 0xffffffff);
                            } else {
                                v1 = 0;
                            }
                        }
                    }
                }
            }
        }
    }
    return v1;
}

uint64_t sub_14284d620(void *a1)
{
    sub_145bbacb0(((struct s_1406d1780_3 *)(*(uint64_u *)a1)));
    return sub_14284d6b0(((struct s_140144f40_34 *)(*(uint64_u *)a1)), ((struct s_1400262f0_0 *)(((char *)(a1)) + 8)));
}

void sub_14284d650(void *a1, void *a2)
{
    void *v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        *(uint64_u *)a1 = *(uint64_u *)a2;
        v1 = ((char *)(a1)) + 8;
        *(uint128_u *)v1 = 0;
        sub_145ebd370(((struct s_14174afa0_0 *)(v1)), ((struct s_1400095e0_32 *)(((char *)(a2)) + 8))); return;
    }
    return;
}

void sub_14284d680(struct s_14284d680_0 *a1)
{
    uint64_t v1;

    sub_140c68af0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)));
    v1 = a1->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = 0;
    return;
}

uint64_t sub_14284d6b0(struct s_14284d6b0_0 *a1, struct s_14284d6b0_1 *a2)
{
    void *v1, *v2, *v9, *v11;
    uint32_t v3, v4, v5, v12, v14;
    uint64_t v6, v7, v8, v10, v13;
    bool v15;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = ((char *)((void *)a1)) + 96;
    local_60 = (uint64_t)v1;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    a1->f0xe0_8 = 1;
    v2 = (void *)a2->f0x8_64;
    v3 = a2->f0x0_32 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)v3 * 9;
    v7 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (v7 == v6) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(local_60)))));
    }
    v8 = v6 + 16;
    v9 = ((char *)((void *)a1)) + 208;
    v10 = v7 + 16;
    do {
        v11 = ((char *)(v2)) + v10;
        sub_141ac2060(((struct s_140003fc0_0 *)(v9)), ((struct s_1400155c0_1 *)(local_58)), v11);
        if (*(uint8_t *)&local_58[16] == 1) {
            v12 = *(uint32_u *)&local_58[12];
            v13 = (uint64_t)(v12 >> 4) * 144 + *(uint64_u *)local_58 + ((uint64_t)(v12 & 0xf) << 3);
            *(uint32_u *)(v13 + 16) = *(uint32_u *)v11;
            *(uint32_u *)(v13 + 20) = *(uint32_u *)(((char *)(v11)) + 4);
        }
        if (v4 == v3) {
            v14 = v3;
            goto continue_b18;
        }
        v14 = v4 + 1;
        for (;;) {
            v15 = v14 == v3;
            if (v14 >= v3) {
                if (v15) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v14 >> 4) * 144 + (v14 & 0xf)))) goto continue_b18;
            v14 = v14 + 1;
        }
        v14 = v3;
    continue_b18:
        v10 = (uint64_t)(v14 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 16;
        v4 = v14;
    } while (v10 != v8);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(local_60)))));
}

int32_t sub_14284d810(struct s_14284d810_0 *a1, struct s_14284d810_1 *a2, void *a3, struct s_14284d810_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_14284d810_38 *v1;
    void *v2, *v3, *v8, *v14, *v16, *v33, *v34, *v50, *v86, *v87, *v97, *v105;
    uint32_t v4, v18, v20, v101;
    uint16_t v5, v10, v17, v21, v25, v29, v41, v46, v82;
    uint32_t v6, v11, v15, v19, v22, v30, v35, v37, v38, v47, v71, v79, v83, v94, v95, v98, v99, v102,
        v103, v106, v107;
    uint64_t v7, v23, v36, v39, v44, v77, v78, v80, v96, v100, v104, v108;
    struct s_14284d810_32 *v9;
    bool v12, v13, v26, v27, v31, v32, v42, v43, v48, v49, v62, v84;
    struct s_14284d810_34 *v24;
    struct s_14284d810_35 *v28;
    struct s_14284d810_33 *v40;
    struct s_14284d810_36 *v45;
    uint128_t v51, v52, v53, v54, v55, v56, v57, v58, v65, v68, v69, v70, v75, v88, v89, v90, v91, v92;
    float v59, v60, v61, v63, v64, v66, v67, v72, v73, v93;
    uint64_t v74, v76;
    struct s_14284d810_37 *v81;
    uint8_t v85;

    v1 = (struct s_14284d810_38 *)a5;
    v2 = (void *)a7;
    v3 = (void *)a6;
    v4 = a2->f0x88_32;
    v5 = a1->f0x196_16;
    if (((v4 > 0) & (v4 > v5)) != 0) {
        v6 = *(uint32_u *)(a2->f0x68_64 + ((uint64_t)v5 << 2));
        *(uint32_u *)a3 = v6;
        v7 = (uint64_t)v6 & 0xffff;
        if (__builtin_expect(!!(v7 == 0xffff), 1)) {
            return 0;
        }
        if ((uint32_t)v7 > 4799) {
            return 0;
        }
        v8 = *(ptr_u *)&g_14a9e88c0;
        v9 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v8)) + (v7 << 3) + 3120)));
        if (v9 == NULL) {
            return 0;
        }
        v10 = v9->f0x8_16;
        v11 = v6 >> 16;
        v12 = v10 != 0;
        v13 = v9->f0x48_16 != 0;
        if (v11 >= v10 || (v12 | v13) == 0) {
            return 0;
        }
        v14 = (void *)v9->f0x0_64;
        if (v14 == NULL) {
            return 0;
        }
        v15 = a2->f0x88_32;
        v16 = ((char *)(v14)) + (uint64_t)v11 * 52;
        v17 = a1->f0x196_16;
        v18 = v15 - 1;
        if (v18 <= v17) {
            if ((int32_t)v15 < 4) {
                return 0;
            }
            if (v15 < v17) {
                v19 = 0xffffffff;
            } else {
                v19 = *(uint32_u *)(a2->f0x68_64 + ((uint64_t)v17 << 2) - 4);
            }
            *(uint32_u *)a3 = v19;
            v20 = a2->f0x88_32;
            if (v20 < 1) {
                return 0;
            }
            v21 = a1->f0x196_16;
            if (v20 <= (int32_t)((uint64_t)v21 - 2)) {
                return 0;
            }
            v22 = *(uint32_u *)(a2->f0x68_64 + ((uint64_t)v21 << 2) - 8);
            v23 = (uint64_t)v22 & 0xffff;
            if (v23 == 0xffff || (uint32_t)v23 > 4799) {
                return 0;
            }
            v24 = ((struct s_1402af490_32 *)(*(ptr_u *)(((char *)(v8)) + (v23 << 3) + 3120)));
            if (v24 == NULL) {
                return 0;
            }
            v25 = v24->f0x8_16;
            v26 = v25 != 0;
            v27 = v24->f0x48_16 != 0;
            if (v22 >> 16 >= v25 || (v26 | v27) == 0 || v24->f0x0_64 == 0) {
                return 0;
            }
            if ((uint16_t)v19 == 0xffff) {
                return 0;
            }
            if ((uint16_t)v19 > 4799) {
                return 0;
            }
            v28 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint16_t)v19 << 3) + 3120)));
            if (v28 == NULL) {
                return 0;
            }
            v29 = v28->f0x8_16;
            v30 = v19 >> 16;
            v31 = v29 != 0;
            v32 = v28->f0x48_16 != 0;
            if (v30 >= v29 || (v31 | v32) == 0) {
                return 0;
            }
            v33 = (void *)v28->f0x0_64;
            if (v33 == NULL) {
                return 0;
            }
            v34 = ((char *)(v33)) + (uint64_t)v30 * 52;
            v35 = (uint32_t)v21 - 1;
        } else {
            if ((int32_t)v15 < 1) {
                return 0;
            }
            v36 = a2->f0x68_64 + ((uint64_t)v17 << 2);
            v37 = *(uint32_u *)(v36 + 4);
            if (v17 == 0) {
                if ((uint16_t)v37 == 0xffff) {
                    return 0;
                }
            } else {
                v38 = *(uint32_u *)(v36 - 4);
                v39 = (uint64_t)v38 & 0xffff;
                if (v39 == 0xffff || (uint32_t)v39 > 4799) {
                    return 0;
                }
                v40 = ((struct s_1402af490_32 *)(*(ptr_u *)(((char *)(v8)) + (v39 << 3) + 3120)));
                if (v40 == NULL) {
                    return 0;
                }
                v41 = v40->f0x8_16;
                v42 = v41 != 0;
                v43 = v40->f0x48_16 != 0;
                if (v38 >> 16 >= v41 || (v42 | v43) == 0 || v40->f0x0_64 == 0) {
                    return 0;
                }
                if ((uint16_t)v37 == 0xffff) {
                    return 0;
                }
            }
            v44 = (uint64_t)v37 & 0xffff;
            if (v44 == 0xffff || (uint32_t)v44 > 4799) {
                return 0;
            }
            v45 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v8)) + (v44 << 3) + 3120)));
            if (v45 == NULL) {
                return 0;
            }
            v46 = v45->f0x8_16;
            v47 = v37 >> 16;
            v48 = v46 != 0;
            v49 = v45->f0x48_16 != 0;
            if (v47 >= v46 || (v48 | v49) == 0) {
                return 0;
            }
            v50 = (void *)v45->f0x0_64;
            if (v50 == NULL) {
                return 0;
            }
            v34 = v16;
            v35 = v17;
            v16 = ((char *)(v50)) + (uint64_t)v47 * 52;
        }
        v51 = v_fsub32x4(*(uint128_u *)v16, *(uint128_u *)v34);
        v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = rsqrtps(v54);
        *(uint128_t *)v3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v51);
        v56 = v_fsub32x4(*(uint128_u *)v16, *(uint128_u *)v34);
        v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)));
        v60 = as_f32(rsqrtss(as_u32(v59)));
        v61 = f32_fma(f32_fma(-0.5f, v60 * v60 * v59, 0.5f), v60, v60) * v59;
        v62 = 1.1754944e-38f <= v59;
        v63 = a1->f0x15c_f32;
        v64 = f32_min_x86(1.0f, a1->f0x158_f32 / f32_max_x86(0.01f, a1->f0x160_f32 - v63));
        v65 = insert128(0x3f800000, as_u32(v64), 0, 32);
        if (v18 <= v17) {
            if (1e-6f >= f32_max_x86(as_f32(as_u32(v64) ^ 0x80000000), v64)) {
                if ((int32_t)a2->f0x88_32 < 1) {
                    v66 = 0.0f;
                } else {
                    v66 = (float)(int64_t)(uint64_t)*(uint32_u *)a2->f0x80_64;
                }
                v67 = v63 - v66;
                v68 = (uint128_t)as_u32(v67) ^ u128(0x8000000080000000, 0x8000000080000000);
                v64 = as_f32((uint32_t)v_select32x4(insert128(v68, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v68), v67) <= 1e-6f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v65));
            }
        }
        v69 = sub_141faf750(a1);
        ((uint64_t (*)(FD_ANYARGS))sub_140e919a0)(a1->f0x80_64, a1->f0x88_64,   &v70);
        v71 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        *(float_u *)v2 = v64 * as_f32((uint32_t)-(int32_t)v62 & as_u32(v61));
        if ((int32_t)v35 < 0) {
            return v71;
        }
        v72 = as_f32((uint32_t)v70) + as_f32((uint32_t)v69);
        v73 = 0.0f;
        v74 = v35;
        v75 = 0;
        for (;;) {
            if (!(v73 > v72)) {
                v76 = (int32_t)a2->f0x88_32;
                if (v74 < v76) {
                    v77 = v74 << 2;
                    v78 = a2->f0x68_64 + v77;
                    v79 = *(uint32_u *)v78;
                    v80 = (uint64_t)v79 & 0xffff;
                    if (v80 != 0xffff && (uint32_t)v80 <= 4799) {
                        v81 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v80 << 3) + 3120)));
                        if (v81 != NULL) {
                            v82 = v81->f0x8_16;
                            v83 = v79 >> 16;
                            v84 = v82 != 0;
                            v85 = v81->f0x48_16 != 0;
                            if (v83 < v82 && (v84 | v85) != 0) {
                                v86 = (void *)v81->f0x0_64;
                                if (v86 != NULL) {
                                    v87 = ((char *)(v86)) + (uint64_t)v83 * 52;
                                    v88 = *(uint128_u *)v87;
                                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v75)) & 7) != 0) {
                                        v89 = v_fsub32x4(v75, v88);
                                        v90 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
                                        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                                        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                                        v93 = as_f32(rsqrtss((uint32_t)v92));
                                        v73 = v73 + as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v92)), 0, 32) & insert128(v92, as_u32(f32_fma(f32_fma(-0.5f, v93 * v93 * as_f32((uint32_t)v92), 0.5f), v93, v93) * as_f32((uint32_t)v92)), 0, 32)));
                                    }
                                    if (*(uint8_t *)(((char *)(v87)) + 44) < 3) {
                                        v75 = v88;
                                        goto continue_b72;
                                    }
                                    if (v74 + 1 < v76) {
                                        v94 = *(uint32_u *)(v78 + 4);
                                        v95 = a4->f0x4_32;
                                        if (v95 != a4->f0x0_32) {
                                            v96 = v95;
                                            v97 = (void *)a4->f0x8_64;
                                        } else {
                                            v98 = (v95 < 2 ? 1 : v95 >> 1) + v95;
                                            v97 = (void *)sub_144d9c140(4, (uint64_t)v98 << 2);
                                            v99 = a4->f0x4_32;
                                            if (__builtin_expect(!!(v99 != 0), 0)) {
                                                memcpy(v97, ((void *)(a4->f0x8_64)), (uint64_t)v99 << 2);
                                            }
                                            v100 = a4->f0x8_64;
                                            if (__builtin_expect(!!(v100 != 0), 0)) {
                                                sub_144d9c130(v100);
                                            }
                                            a4->f0x8_64 = (uint64_t)v97;
                                            a4->f0x0_32 = v98;
                                            v96 = a4->f0x4_32;
                                        }
                                        a4->f0x4_32 = v96 + 1;
                                        *(uint32_u *)(((char *)(v97)) + ((uint64_t)(uint32_t)v96 << 2)) = v94;
                                    }
                                    if (v74 == 0) {
                                        return v71;
                                    }
                                    v101 = a2->f0x88_32;
                                    if (v101 < 1 || v74 > v101) {
                                        v102 = 0xffffffff;
                                    } else {
                                        v102 = *(uint32_u *)(a2->f0x68_64 + v77 - 4);
                                    }
                                    v103 = v1->f0x4_32;
                                    if (v103 != v1->f0x0_32) {
                                        v104 = v103;
                                        v105 = (void *)v1->f0x8_64;
                                    } else {
                                        v106 = (v103 < 2 ? 1 : v103 >> 1) + v103;
                                        v105 = (void *)sub_144d9c140(4, (uint64_t)v106 << 2);
                                        v107 = v1->f0x4_32;
                                        if (__builtin_expect(!!(v107 != 0), 0)) {
                                            memcpy(v105, ((void *)(v1->f0x8_64)), (uint64_t)v107 << 2);
                                        }
                                        v108 = v1->f0x8_64;
                                        if (__builtin_expect(!!(v108 != 0), 0)) {
                                            sub_144d9c130(v108);
                                        }
                                        v1->f0x8_64 = (uint64_t)v105;
                                        v1->f0x0_32 = v106;
                                        v104 = v1->f0x4_32;
                                    }
                                    v1->f0x4_32 = v104 + 1;
                                    *(uint32_u *)(((char *)(v105)) + ((uint64_t)(uint32_t)v104 << 2)) = v102;
                                    v75 = v88;
                                    goto continue_b72;
                                }
                            }
                        }
                    }
                }
            }
        continue_b72:
            if (v74 > 0) {
                v74 = v74 - 1;
            } else {
                break;
            }
        }
        return v71;
    }
    *(uint32_u *)a3 = 0xffffffff;
    return 0;
}

void sub_14284dfe0(struct s_14284dfe0_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x245_8;
    if (v1 <= 63) {
        a1->f0x245_8 = v1 + 1;
    }
    return;
}

int8_t sub_14284e000(void)
{
    struct s_14284e000_32 *v1;

    v1 = ((struct s_14284e000_32 *)(*(ptr_u *)&g_14a4b9c50));
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x3a2_8 >> 7;
}

float sub_14284e020(void)
{
    return *(float_u *)&g_146928eb4;
}

float sub_14284e030(void)
{
    return *(float_u *)&g_146928ebc;
}

float sub_14284e040(void)
{
    return *(float_u *)&g_146928ec0;
}

float sub_14284e050(void)
{
    return *(float_u *)&g_146928ec4;
}

float sub_14284e060(void)
{
    return *(float_u *)&g_146928ec8;
}

float sub_14284e070(void)
{
    return *(float_u *)&g_146928ecc;
}

float sub_14284e080(void)
{
    return *(float_u *)&g_146928eb8;
}

void sub_14284e090(struct s_14284e090_0 *a1)
{
    struct s_14284e090_32 *v1;
    struct s_14284e090_33 *v2;
    uint64_t v3;
    struct s_14284e090_35 *v4;
    uint32_t v5;
    uint8_t local_28[16];
    uint8_t local_18[16];

    v1 = (struct s_14284e090_32 *)a1->f0x28_64;
    v2 = (struct s_14284e090_33 *)sub_145309310(v1->f0x10_32, ((struct s_14012d550_32 *)(v1->f0x48_64)));
    if (v2 == NULL) {
        v3 = (uint64_t)local_18;
    } else {
        v4 = ((struct s_14004cb50_0 *)(*(ptr_u *)(v2->f0x8_64 + 88)));
        if ((uint8_t)sub_145309330(v4->f0xc_32, ((void *)(v4->f0x10_64))) == 0) {
            sub_1405796b0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            if ((uint8_t)sub_140584140(a1->f0xf0_32) == 0) {
                sub_140579110(a1);
            }
        } else {
            sub_1413b1750(a1);
        }
        if ((uint8_t)sub_140584140(a1->f0xf0_32) != 0) {
            return;
        }
        v3 = (uint64_t)local_28;
    }
    v5 = a1->f0xe4_32;
    *(uint128_t *)v3 = *(uint128_t *)(((char *)((void *)a1)) + 208);
    sub_1407ddc40(a1, ((void *)(v3)), 0.0, 6, v5);
    return;
}

int8_t sub_14284e140(uint64_t a1, int32_t a2)
{
    struct s_14284e140_32 *v1;
    uint32_t v2, v3, v6, v10, v12, v16, v18, v22, v24, v26;
    bool v4, v23, v28, v32;
    uint64_t v5, v8, v11, v13, v14, v15, v21;
    void *v7, *v17;
    struct s_14284e140_33 *v9;
    uint8_t v19, v20;
    uint64_t v25, v27, v29, v30, v31;
    uint8_t local_48[16];

    v1 = ((struct s_14002cd70_36 *)(*(ptr_u *)&g_14aad3cd0));
    v2 = v1->f0x0_32;
    for (;;) {
    continue_b1:
        if ((v2 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)v1, v2, v2 + 1);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            if (a2 < 0) {
                ((void (*)(FD_ANYARGS))sub_140323580)(v1,   &v5);
            } else {
                v6 = v1->f0x1c_32;
                if (v6 == 0) {
                    ((void (*)(FD_ANYARGS))sub_140323580)(v1,   &v5);
                } else {
                    v7 = (void *)v1->f0x20_64;
                    v8 = 0;
                    for (;;) {
                        if (*(uint32_u *)*(uint64_u *)(((char *)(v7)) + (v8 << 3)) == (uint32_t)a2) break;
                        v8 = v8 + 1;
                        if (v6 == v8) {
                            ((void (*)(FD_ANYARGS))sub_140323580)(v1,   &v5);
                            goto L_b23;
                        }
                    }
                    v9 = ((struct s_140bec1e0_33 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v8 << 3))));
                    ((void (*)(FD_ANYARGS))sub_140323580)(v1,   &v5);
                    if (v9 != NULL) {
                        if (v9->f0x494_8 == 0) {
                            v5 = sub_140b72420();
                            if ((uint8_t)v5 == 0) {
                                v5 = sub_140b72520();
                                if ((uint8_t)v5 != 0) {
                                    *(uint128_t *)local_48 = *(uint128_t *)(((char *)((void *)v9)) + 1136);
                                    v5 = sub_14208db30(((struct s_1402150f0_33 *)(local_48)), 0.5f);
                                    if ((uint8_t)v5 != 0) {
                                        return 0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_b23:
            if (a2 == -1) {
                return 1;
            }
            v10 = v1->f0x60_32;
            if (__builtin_expect(!!(v10 == 0), 1)) {
                return 1;
            }
            v11 = a2;
            v12 = v10 - 1;
            v13 = ((v11 >> 33) ^ v11) * 0xff51afd7ed558ccd;
            v14 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
            v5 = v1->f0x68_64;
            v15 = ((uint32_t)(v14 >> 33) ^ (uint32_t)v14) & v12;
            v16 = *(uint32_u *)(v5 + v15 * 40);
            if (__builtin_expect(!!(((v16 == (uint32_t)a2) | (v16 == -1)) == 0), 1)) {
                v17 = (void *)(v5 + 40);
                for (;;) {
                    v15 = ((uint32_t)(((uint64_t)v17 + v15 * 40 - v5) >> 3) * 0xcccccccd) & v12;
                    v18 = *(uint32_u *)(v5 + v15 * 40);
                    v19 = v18 != -1;
                    if ((v19 & (v18 != (uint32_t)a2)) == 0) {
                        v20 = v19;
                        break;
                    }
                }
            } else {
                v20 = v16 != -1;
            }
            if (v20 != 0) {
                v5 = sub_1424a6400(((struct s_1400b1780_35 *)(*(uint64_u *)&g_14aad3cd0)), (uint32_t)a2);
                if ((uint8_t)v5 == 0) {
                    return 0;
                }
            }
            return 1;
        }
        v21 = v2;
        v22 = atomic_cas32((uint64_t)v1, v2, v2 + 256);
        v23 = v2 == v22;
        if (v2 != v22) {
            v2 = v23 ? v21 : (uint64_t)v22;
            continue;
        }
        v24 = ((uint32_t)v1->f0x8_64 >> 7) & 0xffffff;
        v25 = v1->f0x8_64;
        v26 = v24;
        while (v26 != 0) {
            if (__builtin_expect(!!(v25 < 4294967296), 0)) {
                pause();
                v25 = v1->f0x8_64;
            } else {
                v27 = atomic_cas64((uint64_t)&v1->f0x8_64, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
                v28 = v25 == v27;
                v29 = v28 ? v25 : v27;
                if (v25 == v29) {
                    v2 = v21;
                    goto continue_b1;
                }
                v25 = v29;
            }
            v26 = v26 - 1;
        }
        v30 = v1->f0x8_64;
        do {
            *(uint64_u *)local_48 = v30;
            for (; v30 <= 4294967295; v30 = *(uint64_u *)local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)v1)) + 8, 1, local_48) != 0) {
                    v2 = v21;
                    goto continue_b1;
                }
            }
            v31 = atomic_cas64((uint64_t)&v1->f0x8_64, (uint64_t)v30, (uint64_t)(v30 + -4294967296));
            v32 = v30 == v31;
            v30 = v32 ? v30 : v31;
        } while (*(uint64_u *)local_48 != (uint64_t)v30);
        v2 = v21;
    }
}

void sub_14284e3a0(void *a1, uint64_t a2)
{
    int32_t v1, v3, v4, v5, v10, v12, v14, v17, v20, v22, v30, v32, v35, v38;
    struct s_14284e3a0_32 *v2;
    void *v6, *v7, *v21, *v26, *v27, *v28, *v29, *v34, *v37, *v40;
    struct s_14284e3a0_33 *v8;
    uint64_t v9, v13, v15, v16, v18, v19, v25, v31, v33;
    struct s_14284e3a0_34 *v11;
    uint8_t v23, v24, v36, v39;
    uint32_t local_44;
    uint8_t local_40[17];

    local_44 = a2;
    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    v8 = ((struct s_14284e3a0_33 *)(*(ptr_u *)(((char *)(v7)) + 56)));
    if (v8 == NULL) {
        sub_142a0a930(((struct s_14157e9c0_0 *)(sub_14546c500())), v7, (uint32_t)a2);
        *(uint8_t *)(((char *)(v7)) + 217) = 0;
    } else {
        if (v8->f0x20d_8 == 1) {
            sub_1416c3f40(((struct s_1416c3f40_0 *)(v7)), 1);
            v9 = sub_145309360(((struct s_14075c920_0 *)(((char *)((void *)v8)) + 456)));
            v10 = -(int32_t)((uint32_t)v9 == 0) | v8->f0x1cc_32;
            if (((v10 != -1) & (v10 != (uint32_t)a2)) != 0) {
                return;
            }
            a2 = (uint32_t)a2;
        }
        sub_142a0a930(((struct s_14157e9c0_0 *)(sub_14546c500())), v7, (uint32_t)a2);
        *(uint8_t *)(((char *)(v7)) + 217) = 0;
        v11 = ((struct s_1400b1780_35 *)(*(ptr_u *)&g_14aad3cd0));
        v12 = v11->f0x60_32;
        if (__builtin_expect(!!(v12 != 0), 0)) {
            if ((uint32_t)a2 != -1) {
                v13 = (int32_t)a2;
                v14 = v12 - 1;
                v15 = ((v13 >> 33) ^ v13) * 0xff51afd7ed558ccd;
                v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
                v17 = (uint32_t)(v16 >> 33) ^ (uint32_t)v16;
                v18 = v11->f0x68_64;
                v19 = v14 & v17;
                v20 = *(uint32_u *)(v18 + v19 * 40);
                if (__builtin_expect(!!(((v20 == (uint32_t)a2) | (v20 == -1)) == 0), 0)) {
                    v21 = (void *)(v18 + 40);
                    for (;;) {
                        v19 = ((uint32_t)(((uint64_t)v21 + v19 * 40 - v18) >> 3) * 0xcccccccd) & v14;
                        v22 = *(uint32_u *)(v18 + v19 * 40);
                        v23 = v22 != -1;
                        if (__builtin_expect(!!((v23 & (v22 != (uint32_t)a2)) == 0), 1)) {
                            v24 = v23;
                            break;
                        }
                    }
                } else {
                    v24 = v20 != -1;
                }
                if (v24 != 0) {
                    sub_141f7af30(((struct s_140003fc0_0 *)(((char *)((void *)v11)) + 96)), ((struct s_1400155c0_1 *)(local_40)), &local_44);
                    v25 = *(uint32_u *)&local_40[12];
                    v26 = *(ptr_u *)local_40;
                    if (*(uint8_t *)&local_40[16] == 1) {
                        v27 = ((char *)(v26)) + v25 * 40;
                        *(uint8_t *)(((char *)(v27)) + 16) = 0;
                        *(uint64_u *)(((char *)(v27)) + 8) = 0;
                        *(uint128_u *)(((char *)(v27)) + 24) = 0;
                    }
                    v28 = ((char *)(v26)) + v25 * 40;
                    if (*(uint8_t *)(((char *)(v28)) + 16) == 0) {
                        v29 = ((char *)(v28)) + 8;
                        if ((uint8_t)sub_1413a4ce0(((struct s_140d95680_0 *)(v29))) == 0) {
                            if ((uint8_t)sub_1413a4ce0(((struct s_140d95680_0 *)(v29))) == 0) {
                                sub_1413a52c0(((struct s_140d95680_0 *)(v29)), 7);
                            }
                        }
                    }
                    v30 = v11->f0x60_32;
                    if (v30 == 0) {
                        return;
                    }
                    v31 = v11->f0x68_64;
                    v32 = v30 - 1;
                    v33 = v17 & v32;
                    v34 = (void *)(v31 + v33 * 40);
                    v35 = *(uint32_u *)v34;
                    v36 = v35 != -1;
                    if (((v35 == (uint32_t)a2) | (v35 == -1)) == 0) {
                        v37 = (void *)(v31 + 40);
                        for (;;) {
                            v33 = ((uint32_t)(((uint64_t)v37 + v33 * 40 - v31) >> 3) * 0xcccccccd) & v32;
                            v34 = (void *)(v31 + v33 * 40);
                            v38 = *(uint32_u *)v34;
                            v39 = v38 != -1;
                            v36 = v39;
                            if ((v39 & (v38 != (uint32_t)a2)) != 0) continue;
                            if (v36 == 0) {
                                return;
                            }
                            sub_141f7b580(((struct s_140003fc0_0 *)(((char *)((void *)v11)) + 96)), v34); return;
                        }
                    }
                    if (v36 == 0) {
                        return;
                    }
                    sub_141f7b580(((struct s_140003fc0_0 *)(((char *)((void *)v11)) + 96)), v34); return;
                }
            }
        }
        if (v8->f0x1dc_32 != 0 && v8->f0x1e0_8 == 0) {
            v40 = ((char *)((void *)v8)) + 472;
            if ((uint8_t)sub_1413a4ce0(((struct s_140d95680_0 *)(v40))) == 0) {
                if ((uint8_t)sub_1413a4ce0(((struct s_140d95680_0 *)(v40))) == 0) {
                    sub_1413a52c0(((struct s_140d95680_0 *)(v40)), 7); return;
                }
            }
        }
    }
    return;
}

void sub_14284e6c0(void *a1, int32_t a2, struct s_14284e6c0_2 *a3)
{
    struct s_14284e6c0_32 *v1;
    struct s_14284e6c0_33 *v2;
    uint32_t v3, v8, v10, v13, v16, v18, v24, v26, v29, v32;
    struct s_14284e6c0_35 *v4;
    struct s_14284e6c0_36 *v5;
    struct s_14157e9c0_0 *v6;
    struct s_14284e6c0_37 *v7;
    uint64_t v9, v11, v12, v14, v15, v21, v25, v27;
    void *v17, *v22, *v23, *v28, *v31, *v34;
    uint8_t v19, v20, v30, v33;
    uint32_t local_7c;
    uint128_t local_78;
    uint8_t local_68[17];

    local_7c = a2;
    v1 = ((struct s_14012eab0_0 *)(*(ptr_u *)a1));
    sub_1418dbc50(v1);
    v2 = (struct s_14284e6c0_33 *)v1->f0x20_64;
    v3 = *(uint32_u *)(v2->f0x50_64 + 20);
    if (v3 != 0) {
        v4 = (struct s_14284e6c0_35 *)sub_144e59150(a3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_14284e6c0_36 *)v2->f0x38_64;
            if (v5 != NULL && v4->f0x40_32 != v3) {
                v5->f0xce_8 = 1;
            }
        }
    }
    v6 = (struct s_14157e9c0_0 *)sub_14546c500();
    sub_141fbce70(v6, v1->f0x20_64, a3);
    *(uint8_t *)(v1->f0x20_64 + 217) = 0;
    v7 = ((struct s_1400b1780_35 *)(*(ptr_u *)&g_14aad3cd0));
    v8 = v7->f0x60_32;
    if (v8 != 0) {
        if (a2 != -1) {
            v9 = a2;
            v10 = v8 - 1;
            v11 = ((v9 >> 33) ^ v9) * 0xff51afd7ed558ccd;
            v12 = ((v11 >> 33) ^ v11) * 0xc4ceb9fe1a85ec53;
            v13 = (uint32_t)(v12 >> 33) ^ (uint32_t)v12;
            v14 = v7->f0x68_64;
            v15 = v10 & v13;
            v16 = *(uint32_u *)(v14 + v15 * 40);
            if (((v16 == (uint32_t)a2) | (v16 == -1)) == 0) {
                v17 = (void *)(v14 + 40);
                for (;;) {
                    v15 = ((uint32_t)(((uint64_t)v17 + v15 * 40 - v14) >> 3) * 0xcccccccd) & v10;
                    v18 = *(uint32_u *)(v14 + v15 * 40);
                    v19 = v18 != -1;
                    if ((v19 & (v18 != (uint32_t)a2)) == 0) {
                        v20 = v19;
                        break;
                    }
                }
            } else {
                v20 = v16 != -1;
            }
            if (__builtin_expect(!!(v20 != 0), 0)) {
                local_78 = 0;
                sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(&local_78)), 2);
                sub_141f7af30(((struct s_140003fc0_0 *)(((char *)((void *)v7)) + 96)), ((struct s_1400155c0_1 *)(local_68)), &local_7c);
                v21 = *(uint32_u *)&local_68[12];
                v22 = *(ptr_u *)local_68;
                if (*(uint8_t *)&local_68[16] == 1) {
                    v23 = ((char *)(v22)) + v21 * 40;
                    *(uint8_t *)(((char *)(v23)) + 16) = 0;
                    *(uint64_u *)(((char *)(v23)) + 8) = 0;
                    *(uint128_u *)(((char *)(v23)) + 24) = 0;
                }
                sub_141f7b090(((struct s_140d95680_0 *)(((char *)(v22)) + v21 * 40 + 8)), &local_78);
                v24 = v7->f0x60_32;
                if (v24 == 0) {
                    return;
                }
                v25 = v7->f0x68_64;
                v26 = v24 - 1;
                v27 = v13 & v26;
                v28 = (void *)(v25 + v27 * 40);
                v29 = *(uint32_u *)v28;
                v30 = v29 != -1;
                if (__builtin_expect(!!(((v29 == (uint32_t)a2) | (v29 == -1)) == 0), 0)) {
                    v31 = (void *)(v25 + 40);
                    for (;;) {
                        v27 = ((uint32_t)(((uint64_t)v31 + v27 * 40 - v25) >> 3) * 0xcccccccd) & v26;
                        v28 = (void *)(v25 + v27 * 40);
                        v32 = *(uint32_u *)v28;
                        v33 = v32 != -1;
                        v30 = v33;
                        if ((v33 & (v32 != (uint32_t)a2)) == 0) break;
                    }
                }
                if (v30 == 0) {
                    return;
                }
                sub_141f7b580(((struct s_140003fc0_0 *)(((char *)((void *)v7)) + 96)), v28);
                return;
            }
        }
    }
    if (v1->f0x1dc_32 == 0) {
        return;
    }
    v34 = ((char *)((void *)v1)) + 472;
    *(uint128_t *)local_68 = 0;
    sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(local_68)), 2);
    sub_141f7b090(((struct s_140d95680_0 *)(v34)), local_68);
    return;
}

void sub_14284e940(uint32_t a1, struct s_1451acd40_0 *a2)
{
    sub_1451acce0(a2);
    sub_1451acfb0(a2, a1); return;
}

void sub_14284e970(struct s_14284e970_0 *a1, uint8_t a2)
{
    a1->f0x12_8 = a2;
    sub_141a14d40(a1, a2); return;
}

void *sub_14284e980(void *a1, uint16_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a3 < 1) {
        return NULL;
    }
    v1 = a2;
    if (v1 >= a3) {
        return ((char *)(a1)) + ((uint64_t)a3 << 3) - 8;
    }
    return ((char *)(a1)) + ((uint64_t)(v1 - 1) << 3);
}

int32_t sub_14284e9a0(uint32_t a1)
{
    uint32_t v1;
    uint32_t local_c;

    if (a1 == 0) {
        v1 = 0;
    } else {
        sub_140577d00(&local_c, a1);
        v1 = local_c;
    }
    return v1;
}

void sub_14284e9d0(struct s_14284e9d0_0 *a1)
{
    struct s_140d95680_0 *v1, *v3;
    uint32_t v2;

    v1 = (struct s_140d95680_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        v3 = v1;
        v1 = ((struct s_140d95680_0 *)(((char *)((void *)v1)) + ((uint64_t)v2 << 5)));
    } else {
        do {
            if ((uint8_t)sub_1413a4ce0(v1) == 0) {
                sub_1413a52c0(v1, 7);
            }
            v3 = (struct s_140d95680_0 *)a1->f0x8_64;
            v1 = ((struct s_140d95680_0 *)(((char *)((void *)v1)) + 32));
        } while ((uint64_t)v1 != ((uint64_t)a1->f0x4_32 << 5) + (uint64_t)v3);
    }
    while (v3 != v1) {
        sub_140d95680(v3);
        v3 = ((struct s_140d95680_0 *)(((char *)((void *)v3)) + 32));
    }
    a1->f0x4_32 = 0;
    return;
}

__regs_t sub_14284ea50(struct s_140e34740_0 *a1)
{
    struct s_142f85410_0 *rax;
    uint128_t xmm0;
    struct s_140e34740_0 *v1;
    uint128_t v2, v3, v4;
    struct s_142f85410_0 *v5;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a1 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v2 = v_fsub32x4(local_38, local_48);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    xmm0 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (40000.0f >= as_f32((uint32_t)xmm0)) {
        sub_14284eb40(v1);
        ((__regs_t (*)(FD_ANYARGS))sub_14284eb40)(a1,   &xmm0);
    }
    v5 = (struct s_142f85410_0 *)sub_140e34740(v1, 1);
    if (v5 != NULL) {
        sub_142f85410(v5, 35);
    }
    rax = (struct s_142f85410_0 *)sub_140e34740(a1, 1);
    if (rax != NULL) {
        return __tailcall(sub_142f85410(rax, 35));
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

__regs_t sub_14284eb40(struct s_14284eb40_0 *a1)
{
    uint128_t xmm0;
    uint32_t v1;
    struct s_14284eb40_32 *v2;
    uint8_t v3, v9;
    uint64_t v4, v5;
    struct s_144f3ea40_0 *v6;
    struct s_14284eb40_36 *v7;
    struct s_1410da6c0_0 *v8;
    struct s_14284eb40_37 *v10;
    uint128_t v11;
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[156];

    v1 = a1->f0x9c_32;
    v2 = (struct s_14284eb40_32 *)sub_144e23bb0(v1);
    if (v2 == NULL) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    v3 = v2->f0x10_32;
    v4 = sub_14082c480(v3, v2->f0x210_32, 0);
    if ((v3 & 4) != 0) {
        if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
            return __regs(  v4,   xmm0);
        }
        v2 = (struct s_14284eb40_32 *)sub_144da10f0(v1);
        if (v2 != NULL) {
            v2 = (struct s_14284eb40_32 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(((char *)((void *)v2)) + 1616))), 1);
            if (v2 != NULL) {
                *(uint8_t *)(((char *)((void *)v2)) + 2860) = *(uint8_t *)(((char *)((void *)v2)) + 2860) | 8;
                v5 = *(uint64_u *)(((char *)((void *)v2)) + 2672);
                sub_140073530(((struct class_14670d520 *)(local_118)), v5, v5 >> 32);
                v2 = (struct s_14284eb40_32 *)((int32_t (*)(FD_ANYARGS))sub_144da3550)(*(uint64_u *)&local_118[8],   &xmm0);
                if ((uint8_t)(uint64_t)v2 != 0) {
                    ((void (*)(FD_ANYARGS))sub_140249ad0)(local_118, 1.5f,   &xmm0,   &v2);
                }
            }
        }
    } else {
        v2 = (struct s_14284eb40_32 *)sub_144da10f0(v1);
        if ((v3 & 2) != 0) {
            if (v2 == NULL) {
                return __regs(  (uint64_t)v2,   xmm0);
            }
            v6 = ((struct class_146628a10 *)(*(ptr_u *)(((char *)((void *)v2)) + 1616)));
            v7 = (struct s_14284eb40_36 *)sub_144eb7510(v6, 114);
            v8 = (struct s_1410da6c0_0 *)sub_144eb7510(v6, 447);
            v9 = v7 == NULL;
            if (((v8 == NULL) | v9) != 0) {
                return __regs(  ((uint64_t)v8 & 0xffffffffffffff00) | v9,   xmm0);
            }
            if ((uint8_t)v4 != 0) {
                return __tailcall(sub_14571a150(v8, 10.0f));
            }
            if ((uint8_t)sub_140e33d20(((struct s_1400016d0_33 *)(v7->f0x10_64)), 3) != 0) {
                return __tailcall(sub_14571a150(v8, 10.0f));
            }
            v10 = (struct s_14284eb40_37 *)sub_1410da740(v8);
            if (v10 == NULL) {
                ((void (*)(FD_ANYARGS))sub_144a54070)(v8,   &xmm0,   &v2);
                return __regs(  (uint64_t)v2,   xmm0);
            }
            local_120 = 0xbf800000;
            local_11c = 0xbf800000;
            ((void (*)(FD_ANYARGS))sub_1410da6c0)(v8,   &v11);
            if ((uint8_t)sub_1433c60d0(v11, v10->f0x40_64, &local_11c, &local_120) == 0) {
                ((void (*)(FD_ANYARGS))sub_144a54070)(v8,   &xmm0,   &v2);
                return __regs(  (uint64_t)v2,   xmm0);
            }
            if (!(as_f32((uint32_t)v11) > as_f32(local_11c))) {
                ((void (*)(FD_ANYARGS))sub_144a54070)(v8,   &xmm0,   &v2);
                return __regs(  (uint64_t)v2,   xmm0);
            }
            if (!(as_f32(local_120) > as_f32((uint32_t)v11))) {
                ((void (*)(FD_ANYARGS))sub_144a54070)(v8,   &xmm0,   &v2);
                return __regs(  (uint64_t)v2,   xmm0);
            }
        } else {
            if (__builtin_expect(!!(v2 == NULL), 1)) {
                return __regs(  (uint64_t)v2,   xmm0);
            }
            v2 = (struct s_14284eb40_32 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(((char *)((void *)v2)) + 1616))), 114);
            if (v2 == NULL) {
                return __regs(  (uint64_t)v2,   xmm0);
            }
            v2 = (struct s_14284eb40_32 *)sub_140646a90(((struct class_1463ca1c0 *)(v2)));
            if ((uint8_t)(uint64_t)v2 == 0) {
                return __regs(  (uint64_t)v2,   xmm0);
            }
        }
        sub_141134ca0(((struct s_141134ca0_0 *)(local_118)));
        *(uint32_u *)&local_118[152] = 5;
        ((int32_t (*)(FD_ANYARGS))sub_141187220)(local_118, a1->f0x9c_32,   &xmm0,   &v2);
    }
    return __regs(  (uint64_t)v2,   xmm0);
}

int32_t sub_14284ed80(struct s_14284ed80_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_14284ed80_32 *v2;
    uint128_t v3, v4, v5;
    uint64_t v6;
    struct s_14284ed80_33 *v7;
    uint8_t v8, v10;
    struct s_14284ed80_34 *v9;
    struct s_14134c740_0 *v11;
    struct s_14134c740_0 *v12;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(*(uint8_t *)&g_14a9515a0 != 0), 0)) {
        return v1;
    }
    if (a1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f862d0() != 0), 0)) {
        return v1;
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 == NULL) {
        return 0;
    }
    local_58 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v3 = v_fsub32x4(local_38, local_48);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(40000.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))))), 0)) {
        v6 = (uint64_t)&local_38;
    } else {
        v7 = (struct s_14284ed80_33 *)sub_144e23bb0(v2->f0x9c_32);
        if (v7 == NULL) {
            v6 = (uint64_t)&local_38;
        } else {
            v8 = v7->f0x10_32;
            if ((((v8 & 6) == 0) | (uint8_t)sub_14082c480(v8, v7->f0x210_32, 0)) != 1) {
                return 0;
            }
            v6 = 0;
        }
        v9 = (struct s_14284ed80_34 *)sub_144e23bb0(a1->f0x9c_32);
        if (v9 != NULL) {
            v10 = v9->f0x10_32;
            if ((((v10 & 6) == 0) | (uint8_t)sub_14082c480(v10, v9->f0x210_32, 0)) != 1) {
                return 0;
            }
            v6 = 0;
        }
    }
    v11 = (struct s_14134c740_0 *)sub_144f661b0(v2, 1);
    if (v11 != NULL) {
        if ((uint8_t)sub_14134c740(v11, 1, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0) == 0) {
            return 0;
        }
        v6 = 0;
    }
    v12 = (struct s_14134c740_0 *)sub_144f661b0(a1, 1);
    if (v12 != NULL) {
        if ((uint8_t)sub_14134c740(v12, 1, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0) == 0) {
            return 0;
        }
        v6 = 0;
    }
    return (v6 & 0xffffffffffffff00) | 1;
}

void sub_14284ef00(struct s_14284ef00_0 *a1)
{
    struct s_140d95680_0 *v1;
    uint32_t v2;
    uint64_t v3;

    if (a1->f0x10_32 != 0) {
        sub_14284ab90(a1, 0);
    }
    v1 = (struct s_140d95680_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        do {
            sub_140d95680(v1);
            v1 = ((struct s_140d95680_0 *)(((char *)((void *)v1)) + 32));
            v3 = v3 - 32;
        } while (v3 != 0);
        v1 = (struct s_140d95680_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_14284ef70(struct s_14284ef70_0 *a1)
{
    sub_14284e9d0(((struct s_14284e9d0_0 *)(a1)));
    a1->f0x10_32 = 0;
    a1->f0x14_8 = 0;
    a1->f0x15_8 = a1->f0x15_8 & 0xf8;
    a1->f0x18_64 = 0;
    return;
}

void sub_14284efa0(void *a1)
{
    sub_14284f020(a1, 0);
    sub_14284f020(a1, 1);
    sub_14284f020(a1, 2);
    sub_14284f020(a1, 3);
    sub_14284f020(a1, 4);
    sub_14284f020(a1, 5);
    sub_14284f020(a1, 6);
    sub_14284f020(a1, 7);
    sub_14284f020(a1, 8); return;
}

void sub_14284f020(void *a1, int32_t a2)
{
    void *v1, *v8, *v9, *v10, *v12, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25,
        *v26, *v27, *v28, *v29, *v30;
    int64_t v2;
    uint32_t v3, v6, v7, v11;
    uint64_t v4, v13, v14;
    struct s_14284f020_32 *v5;

    v1 = (void *)(*(uint64_u *)&g_14a94b7a8 + 408);
    v2 = (uint32_t)a2;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v3 = *(uint32_u *)a1;
    if (v3 == 0x1ffff) {
        v4 = 0;
    } else {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v4 = 0;
        } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v4 = 0;
        } else {
            v4 = v6 * v5->f0x8_32 + v5->f0x0_64;
        }
    }
    v8 = ((char *)(a1)) + ((int64_t)a2 << 4);
    v9 = ((char *)(v8)) + 8;
    v10 = ((char *)(v8)) + 12;
    if (*(uint32_u *)v10 != 0) {
        sub_141a33f10(v2, v4, 0);
    }
    v11 = *(uint32_u *)v9;
    if (v11 == 0) {
        *(uint32_u *)v10 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v12 = *(ptr_u *)(((char *)(v8)) + 16);
    v13 = ((uint64_t)v11 << 4) + ((uint64_t)v11 << 7);
    v14 = 0;
    do {
        v15 = ((char *)(v12)) + v14;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = ((char *)(v15)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = ((char *)(v15)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = ((char *)(v15)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = ((char *)(v15)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = ((char *)(v15)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = ((char *)(v15)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = ((char *)(v15)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = ((char *)(v15)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = ((char *)(v15)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = ((char *)(v15)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = ((char *)(v15)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = ((char *)(v15)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = ((char *)(v15)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = ((char *)(v15)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = ((char *)(v15)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v14 = v14 + 144;
    } while (v13 != v14);
    *(uint32_u *)v10 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_14284f1c0(void *a1, void *a2, struct s_14284f1c0_2 *a3)
{
    struct s_14284f1c0_32 *v1;
    uint64_t v2;
    int32_t v3;
    struct s_1409df920_2 *v4;
    uint8_t local_158[8];
    uint8_t local_150[20];
    uint8_t local_138[256];

    v1 = ((struct s_14284f1c0_32 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1->f0x89_8 != 0), 1)) {
        return;
    }
    *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    v2 = VCALL(a2, 100)(a2, a3->f0x8_32, a3);
    v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 93))(a2, a3->f0x8_32);
    v4 = (struct s_1409df920_2 *)sub_144f97130((int64_t)v3);
    VCALL(a2, 10)(a2, v2, v4, (uint32_t)v3);
    sub_145cd0cf0(((struct s_140107cf0_0 *)(local_150)));
    *(uint64_u *)&local_150[12] = 0x100000000;
    *(uint8_t *)&local_150[8] = *(uint8_t *)&local_150[8] | 1;
    *(uint128_u *)&v1->f0x8_64 = 0;
    v1->f0x80_32 = 0;
    v1->f0x83_32 = 0;
    sub_1409df920(((struct s_140107cf0_0 *)(local_150)), local_158, v4, (uint32_t)v3, ((uint64_t)(local_138)), ((uint64_t)(((char *)((void *)v1)) + 8)));
    if (v4 != NULL && (v1->f0x80_8 & 0xfe) != 2) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    *(uint64_u *)(v1->f0x0_64 + 320) = v1->f0x8_64;
    VCALL(a2, 17)(a2, v2);
    v1->f0x88_8 = 1;
    return;
}

void sub_14284f330(void *a1)
{
    struct s_14284f330_32 *v1;
    void *v2;
    uint8_t local_28[24];

    v1 = ((struct s_14284f330_32 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1->f0x88_8 == 1), 0)) {
        sub_145cd0cf0(((struct s_140107cf0_0 *)(local_28)));
        v2 = ((char *)((void *)v1)) + 8;
        sub_140107cf0(((struct s_140107cf0_0 *)(local_28)), ((struct s_140108000_1 *)(v2)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
        *(uint128_u *)v2 = 0;
        v1->f0x80_32 = 0;
        v1->f0x83_32 = 0;
        *(uint64_u *)(v1->f0x0_64 + 320) = 0;
        v1->f0x88_8 = 0;
    }
    return;
}

void sub_14284f3a0(void *a1, void *a2, struct s_14284f3a0_2 *a3)
{
    struct s_14284f3a0_32 *v1;
    uint64_t v2;
    int32_t v3;
    struct s_1409df920_2 *v4;
    uint8_t local_158[8];
    uint8_t local_150[9];
    uint8_t local_138[256];

    v1 = ((struct s_14284f3a0_32 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1->f0x89_8 != 0), 1)) {
        return;
    }
    *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    v2 = VCALL(a2, 100)(a2, a3->f0x8_32, a3);
    v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 93))(a2, a3->f0x8_32);
    v4 = (struct s_1409df920_2 *)sub_144f97130((int64_t)v3);
    VCALL(a2, 10)(a2, v2, v4, (uint32_t)v3);
    sub_145cd0d10(((struct s_140107cf0_0 *)(local_150)));
    *(uint8_t *)&local_150[8] = *(uint8_t *)&local_150[8] | 1;
    v1->f0x8_64 = v1->f0x0_64 + 296;
    v1->f0x10_64 = 0;
    v1->f0x80_32 = 0;
    v1->f0x83_32 = 0;
    sub_1409df920(((struct s_140107cf0_0 *)(local_150)), local_158, v4, (uint32_t)v3, ((uint64_t)(local_138)), ((uint64_t)(((char *)((void *)v1)) + 8)));
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    VCALL(a2, 17)(a2, v2);
    v1->f0x88_8 = 1;
    sub_14284f550(((struct s_14284f550_0 *)(v1->f0x0_64))); return;
}

int32_t sub_14284f510(void *a1)
{
    struct s_14284f510_32 *v1;
    uint64_t v2;

    v1 = ((struct s_1400699b0_34 *)(*(ptr_u *)a1));
    v2 = sub_14284f540();
    if (v1->f0x88_8 == 1) {
        v1->f0x88_8 = 0;
    }
    return v2;
}

int32_t sub_14284f540(void)
{
    return sub_141dbecd0();
}

uint64_t sub_14284f550(struct s_14284f550_0 *a1)
{
    uint32_t v1, v9, v11, v13, v14, v15, v16, v17, v19, v22, v24, v25, v27, v28, v30, v32, v33, v34, v35,
        v36, v38, v39, v40, v42, v56, v57, v58, v62, v71, v73, v85, v86, v88, v91, v93, v97, v100, v102,
        v114, v115, v117, v120, v122, v126, v129, v131, v143, v144, v146, v149, v151, v155, v158, v160,
        v172, v173, v175, v178, v180, v184, v187, v189, v201, v202, v204, v207, v209, v213, v216, v218,
        v230, v231, v233, v236, v238, v242, v245, v247, v259, v260, v262, v265, v267, v271, v274, v276,
        v288, v289, v291, v294, v296, v300, v303, v305, v317, v318, v320, v323, v325, v329, v334, v335,
        v338, v348, v356, v358, v362, v365, v368, v369, v372, v384, v390, v392, v396, v400;
    void *v2, *v7, *v12, *v20, *v23, *v26, *v37, *v52, *v54, *v55, *v68, *v70, *v81, *v87, *v90, *v92,
        *v95, *v99, *v110, *v116, *v119, *v121, *v124, *v128, *v139, *v145, *v148, *v150, *v153, *v157,
        *v168, *v174, *v177, *v179, *v182, *v186, *v197, *v203, *v206, *v208, *v211, *v215, *v226, *v232,
        *v235, *v237, *v240, *v244, *v255, *v261, *v264, *v266, *v269, *v273, *v284, *v290, *v293, *v295,
        *v298, *v302, *v313, *v319, *v322, *v324, *v327, *v331, *v333, *v350, *v352, *v353, *v355, *v357,
        *v366, *v367, *v370, *v371, *v382, *v385, *v388, *v391, *v394, *v398, *v399, *v403, *v404, *v405,
        *v406, *v407, *v408, *v409, *v410, *v411, *v412, *v413, *v414, *v415, *v416, *v417, *v418, *v419;
    uint64_t v3, v5, v8, v31, v41, v43, v44, v45, v46, v47, v48, v49, v50, v51, v53, v59, v60, v65, v72,
        v74, v75, v76, v77, v78, v79, v80, v82, v83, v84, v89, v94, v98, v101, v103, v104, v105, v106,
        v107, v108, v109, v111, v112, v113, v118, v123, v127, v130, v132, v133, v134, v135, v136, v137,
        v138, v140, v141, v142, v147, v152, v156, v159, v161, v162, v163, v164, v165, v166, v167, v169,
        v170, v171, v176, v181, v185, v188, v190, v191, v192, v193, v194, v195, v196, v198, v199, v200,
        v205, v210, v214, v217, v219, v220, v221, v222, v223, v224, v225, v227, v228, v229, v234, v239,
        v243, v246, v248, v249, v250, v251, v252, v253, v254, v256, v257, v258, v263, v268, v272, v275,
        v277, v278, v279, v280, v281, v282, v283, v285, v286, v287, v292, v297, v301, v304, v306, v307,
        v308, v309, v310, v311, v312, v314, v315, v316, v321, v326, v330, v339, v340, v341, v342, v343,
        v344, v345, v346, v347, v351, v354, v359, v360, v373, v374, v375, v376, v377, v378, v379, v380,
        v381, v383, v386, v387, v389, v393, v397, v401, v402, v420, v423;
    struct s_14284f550_32 *v4, *v6;
    struct s_14284f550_33 *v10;
    uint8_t v18, v64, v364;
    uint128_t v21, v61, v96, v125, v154, v183, v212, v241, v270, v299, v328, v361, v395;
    struct s_145906f10_0 *v29;
    uint16_t v63, v363;
    struct s_14284f550_34 *v66;
    struct s_14284f550_35 *v67;
    struct s_14284f550_36 *v69;
    struct s_14284f550_37 *v332;
    struct s_14284f550_40 *v336, *v337;
    struct s_14284f550_39 *v349;
    struct s_14284f550_41 *v421;
    struct s_145cd0b70_0 *v422;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[136];
    uint64_t local_78;

    v1 = a1->f0x148_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x150_64;
        v3 = (uint64_t)v1 * 5904 + (uint64_t)v2;
        v4 = ((struct s_140003fc0_0 *)(((char *)(v2)) + 368));
        do {
            v5 = 0;
            v6 = v4;
            do {
                v7 = ((char *)(v2)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b7;
                *(uint8_t *)v7 = 128;
                sub_142847620(v6);
                v8 = v6->f0x8_64;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                v6->f0x0_32 = 0;
                v6->f0x8_64 = 0;
                sub_145cd0b70(((struct s_145cd0b70_0 *)(((char *)((void *)v6)) - 328)));
            continue_b7:
                v5 = v5 + 1;
                v6 = ((struct s_140003fc0_0 *)(((char *)((void *)v6)) + 368));
            } while (v5 != 16);
            v2 = ((char *)(v2)) + 5904;
            v4 = ((struct s_140003fc0_0 *)(((char *)((void *)v4)) + 5904));
        } while ((uint64_t)v2 != v3);
    }
    a1->f0x14c_32 = 0;
    v9 = a1->f0x12c_32;
    if (v9 == 0) {
        return v9;
    }
    v10 = (struct s_14284f550_33 *)a1->f0x130_64;
    *(ptr_u *)&local_100[48] = a1;
    *(ptr_u *)&local_100[16] = ((char *)((void *)v10)) + (uint64_t)v9 * 12;
    do {
        v11 = v10->f0x8_32;
        *(ptr_u *)&local_100[24] = v10;
        *(uint32_u *)&local_100[8] = v11;
        *(uint64_u *)local_100 = v10->f0x0_64;
        for (;;) {
            v12 = (void *)a1->f0x150_64;
            v13 = a1->f0x148_32;
            local_150 = (uint64_t)v12;
            if (__builtin_expect(!!(v13 == 0), 1)) {
                v14 = 0;
                v15 = 0;
            } else {
                v16 = *(uint32_u *)local_100;
                v17 = v13 - 1;
                v18 = (uint8_t)v16 & 0x7f;
                v19 = (v16 >> 7) & v17;
                for (;;) {
                    v20 = ((char *)(v12)) + (uint64_t)v19 * 5904;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v22 != 0) {
                        v23 = ((char *)(v20)) + 16;
                        v24 = (uint16_t)v22;
                        do {
                            v25 = ctz32(v24);
                            if (*(uint32_u *)(((char *)(v23)) + (uint64_t)v25 * 368) != v16) goto continue_14284f6da;
                            v26 = (void *)local_150;
                            v27 = v13 << 4;
                            v28 = v25 | (v19 << 4);
                            if (v28 == v27) {
                                v29 = (struct s_145906f10_0 *)(uint64_t)v16;
                                goto break_b292;
                            }
                            v30 = v27 - 1;
                            v31 = v28;
                            for (;;) {
                                v29 = (struct s_145906f10_0 *)(uint64_t)((uint32_t)v31 & 0xf);
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)((void *)v29)) + ((uint64_t)((uint32_t)v31 >> 4) * 5904 + (uint64_t)v26)))) goto break_b292;
                                v29 = (struct s_145906f10_0 *)(uint64_t)(uint32_t)(v31 + 1);
                                if (v30 == (uint32_t)v31) goto break_b292;
                                v31 = (uint64_t)v29;
                            }
                        continue_14284f6da:
                            v32 = (v24 - 1) & v24;
                            v24 = v32;
                        } while (v24 != 0);
                    }
                    v33 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    if (v33 != 0) break;
                    v19 = (v19 + 1) & v17;
                    v12 = (void *)local_150;
                }
                v34 = a1->f0x14c_32;
                if (v34 != v13 * 1392 / 100) {
                    v35 = ctz32(v33);
                    *(uint8_t *)(((char *)(v20)) + v35) = v18;
                    a1->f0x14c_32 = a1->f0x14c_32 + 1;
                    v36 = (v19 << 4) | v35;
                    v37 = (void *)a1->f0x150_64;
                    v38 = a1->f0x148_32 << 4;
                    if (v36 == v38) {
                        v39 = v36;
                    } else {
                        v39 = v36;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v37)) + (uint64_t)(v39 >> 4) * 5904 + (v39 & 0xf)))) break;
                            v40 = v39 + 1;
                            if (v38 == v40) {
                                v39 = v38;
                                break;
                            }
                            v39 = v40;
                        }
                    }
                    v41 = (uint64_t)(v39 & 0xf) * 368 + ((uint64_t)v37 + (uint64_t)(v39 >> 4) * 5904);
                    *(uint32_u *)(v41 + 16) = v16;
                    v29 = (struct s_145906f10_0 *)sub_145906f10(((struct s_145906f10_0 *)(v41 + 24)), ((struct s_140214c90_1 *)(local_100)));
                    break;
                }
                v14 = v34;
                v15 = v13;
            }
            v42 = v14 << 1;
            v43 = mulhi_u64((uint64_t)(v42 < 17 ? 16 : v42) * 100 + 86, 0x2f149902f149903) - 1;
            v44 = (v43 >> 1) | v43;
            v45 = (v44 >> 2) | v44;
            v46 = (v45 >> 4) | v45;
            v47 = (v46 >> 8) | v46;
            v48 = ((v47 >> 16) | v47) + 1;
            v49 = (v48 >> 4) * 5904;
            v50 = sub_144d9c140(16, v49);
            a1->f0x150_64 = v50;
            a1->f0x148_32 = (uint32_t)(v48 >> 4);
            v51 = 0;
            do {
                *(uint64_u *)(v50 + v51) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v50 + v51))) + 8) = 0x8080808080808080;
                v51 = v51 + 5904;
            } while (v49 != v51);
            if (__builtin_expect(!!(v15 != 0), 0)) {
                v52 = (void *)local_150;
                *(ptr_u *)&local_100[32] = ((char *)(v52)) + (uint64_t)v15 * 5904;
                do {
                    local_130 = (uint64_t)v52;
                    *(ptr_u *)&local_100[40] = ((char *)(v52)) + 16;
                    v53 = 0;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v52)) + v53))) goto continue_b29;
                        v54 = *(ptr_u *)&local_100[40];
                        local_120 = v53;
                        v55 = ((char *)(v54)) + v53 * 368;
                        v56 = *(uint32_u *)v55;
                        *(ptr_u *)&local_100[88] = ((char *)(v55)) + 12;
                        v57 = a1->f0x148_32;
                        local_158 = (uint64_t)v55;
                        *(ptr_u *)&local_100[80] = ((char *)(v55)) + 24;
                        local_140 = ((uint64_t)v56 & 0xffffffffffffff00) | ((uint8_t)v56 & 0x7f);
                        *(ptr_u *)&local_100[72] = ((char *)(v55)) + 176;
                        *(ptr_u *)&local_100[64] = ((char *)(v55)) + 328;
                        local_128 = (uint64_t)v55 + 352;
                        *(ptr_u *)&local_100[56] = ((char *)(v55)) + 356;
                        v58 = (v57 - 1) & (v56 >> 7);
                        v59 = v57;
                        do {
                            v60 = a1->f0x150_64 + (uint64_t)v58 * 5904;
                            v61 = *(uint128_t *)v60;
                            v62 = movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0));
                            if (v62 == 0) {
                                v63 = v62;
                                goto continue_b121;
                            }
                            v64 = local_140;
                            v65 = ctz32(v62);
                            local_13c = v62;
                            v66 = (struct s_14284f550_34 *)local_158;
                            local_138 = v58;
                            *(uint8_t *)(v60 + v65) = v64;
                            v67 = ((struct s_14001b020_1 *)(*(ptr_u *)&local_100[88]));
                            v68 = (void *)(v60 + v65 * 368);
                            v69 = ((struct s_1404e5d90_33 *)(((char *)(v68)) + 16));
                            *(uint32_u *)v69 = v66->f0x0_32;
                            *(uint32_u *)(((char *)(v68)) + 24) = v66->f0x8_32;
                            *(uint64_u *)(((char *)(v68)) + 28) = v67->f0x0_64;
                            *(uint32_u *)(((char *)(v68)) + 36) = v67->f0x8_32;
                            *(uint32_u *)(((char *)(v68)) + 40) = v66->f0x18_32;
                            *(uint32_u *)(((char *)(v68)) + 44) = v66->f0x1c_32;
                            v70 = ((char *)(v68)) + 48;
                            *(uint128_u *)v70 = 0;
                            v71 = v66->f0x24_32;
                            if (__builtin_expect(!!(v71 != 0), 0)) {
                                if (__builtin_expect(!!(v71 < 14), 0)) {
                                    v72 = 1;
                                    v73 = 1;
                                } else {
                                    v74 = mulhi_u64((uint64_t)v71 * 100 + 86, 0x2f149902f149903) - 1;
                                    v75 = (v74 >> 1) | v74;
                                    v76 = (v75 >> 2) | v75;
                                    v77 = (v76 >> 4) | v76;
                                    v78 = (v77 >> 8) | v77;
                                    v79 = (v78 >> 16) | v78;
                                    v72 = (((v79 >> 32) | v79) + 1) >> 4;
                                    v73 = v72;
                                }
                                v80 = sub_144d9c140(16, (v72 << 4) + (v72 << 7));
                                v81 = ((char *)(v68)) + 56;
                                *(uint64_u *)v81 = v80;
                                if (v80 == 0) {
                                    __trap("bp");
                                }
                                v82 = v73;
                                *(uint32_u *)v70 = v73;
                                v83 = (v82 << 4) + (v82 << 7);
                                v84 = 0;
                                do {
                                    *(uint64_u *)(v80 + v84) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)((void *)(v80 + v84))) + 8) = 0x8080808080808080;
                                    v84 = v84 + 144;
                                } while (v83 != v84);
                                v66 = (struct s_14284f550_34 *)local_158;
                                v52 = (void *)local_130;
                                v85 = v66->f0x24_32;
                                if (__builtin_expect(!!(v85 == 0), 0)) {
                                    v86 = 0;
                                } else {
                                    v87 = (void *)v66->f0x28_64;
                                    v88 = v85;
                                    do {
                                        v89 = 0;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v87)) + v89))) goto continue_b155;
                                            v90 = ((char *)(v87)) + (v89 << 3);
                                            v91 = *(uint32_u *)(((char *)(v90)) + 20);
                                            v92 = *(ptr_u *)v81;
                                            v93 = *(uint32_u *)v70 - 1;
                                            v94 = (v91 >> 7) & v93;
                                            for (;;) {
                                                v95 = ((char *)(v92)) + v94 * 144;
                                                v96 = *(uint128_t *)v95;
                                                v97 = movemask8x16(v_select8x16(v96, v_neg8x16(v96), v96) & v_ne8x16(v96, 0));
                                                if (v97 != 0) break;
                                                v94 = ((uint32_t)v94 + 1) & v93;
                                            }
                                            v98 = ctz32(v97);
                                            *(uint8_t *)(((char *)(v95)) + v98) = (uint8_t)v91 & 0x7f;
                                            *(uint64_u *)(((char *)(v95)) + (v98 << 3) + 16) = *(uint64_u *)(((char *)(v90)) + 16);
                                            v88 = v88 - 1;
                                        continue_b155:
                                            v89 = v89 + 1;
                                        } while (v89 != 16);
                                        v87 = ((char *)(v87)) + 144;
                                    } while (v88 != 0);
                                    v66 = (struct s_14284f550_34 *)local_158;
                                    v86 = v66->f0x24_32;
                                }
                            } else {
                                v86 = 0;
                            }
                            *(uint32_u *)(((char *)(v68)) + 52) = v86;
                            v99 = ((char *)(v68)) + 64;
                            *(uint128_u *)v99 = 0;
                            v100 = v66->f0x34_32;
                            if (__builtin_expect(!!(v100 != 0), 0)) {
                                if (v100 < 14) {
                                    v101 = 1;
                                    v102 = 1;
                                } else {
                                    v103 = mulhi_u64((uint64_t)v100 * 100 + 86, 0x2f149902f149903) - 1;
                                    v104 = (v103 >> 1) | v103;
                                    v105 = (v104 >> 2) | v104;
                                    v106 = (v105 >> 4) | v105;
                                    v107 = (v106 >> 8) | v106;
                                    v108 = (v107 >> 16) | v107;
                                    v101 = (((v108 >> 32) | v108) + 1) >> 4;
                                    v102 = v101;
                                }
                                v109 = sub_144d9c140(16, (v101 << 4) + (v101 << 7));
                                v110 = ((char *)(v68)) + 72;
                                *(uint64_u *)v110 = v109;
                                if (v109 == 0) {
                                    __trap("bp");
                                }
                                v111 = v102;
                                *(uint32_u *)v99 = v102;
                                v112 = (v111 << 4) + (v111 << 7);
                                v113 = 0;
                                do {
                                    *(uint64_u *)(v109 + v113) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)((void *)(v109 + v113))) + 8) = 0x8080808080808080;
                                    v113 = v113 + 144;
                                } while (v112 != v113);
                                v66 = (struct s_14284f550_34 *)local_158;
                                v114 = v66->f0x34_32;
                                if (v114 == 0) {
                                    v115 = 0;
                                } else {
                                    v116 = (void *)v66->f0x38_64;
                                    v117 = v114;
                                    do {
                                        v118 = 0;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v116)) + v118))) goto continue_b171;
                                            v119 = ((char *)(v116)) + (v118 << 3);
                                            v120 = *(uint32_u *)(((char *)(v119)) + 20);
                                            v122 = *(uint32_u *)v99 - 1;
                                            v121 = *(ptr_u *)v110;
                                            v123 = (v120 >> 7) & v122;
                                            for (;;) {
                                                v124 = ((char *)(v121)) + v123 * 144;
                                                v125 = *(uint128_t *)v124;
                                                v126 = movemask8x16(v_select8x16(v125, v_neg8x16(v125), v125) & v_ne8x16(v125, 0));
                                                if (v126 != 0) break;
                                                v123 = ((uint32_t)v123 + 1) & v122;
                                            }
                                            v127 = ctz32(v126);
                                            *(uint8_t *)(((char *)(v124)) + v127) = (uint8_t)v120 & 0x7f;
                                            *(uint64_u *)(((char *)(v124)) + (v127 << 3) + 16) = *(uint64_u *)(((char *)(v119)) + 16);
                                            v117 = v117 - 1;
                                        continue_b171:
                                            v118 = v118 + 1;
                                        } while (v118 != 16);
                                        v116 = ((char *)(v116)) + 144;
                                    } while (v117 != 0);
                                    v66 = (struct s_14284f550_34 *)local_158;
                                    v115 = v66->f0x34_32;
                                }
                            } else {
                                v115 = 0;
                            }
                            *(uint32_u *)(((char *)(v68)) + 68) = v115;
                            v128 = ((char *)(v68)) + 80;
                            *(uint128_u *)v128 = 0;
                            v129 = v66->f0x44_32;
                            if (__builtin_expect(!!(v129 != 0), 0)) {
                                if (__builtin_expect(!!(v129 < 14), 0)) {
                                    v130 = 1;
                                    v131 = 1;
                                } else {
                                    v132 = mulhi_u64((uint64_t)v129 * 100 + 86, 0x2f149902f149903) - 1;
                                    v133 = (v132 >> 1) | v132;
                                    v134 = (v133 >> 2) | v133;
                                    v135 = (v134 >> 4) | v134;
                                    v136 = (v135 >> 8) | v135;
                                    v137 = (v136 >> 16) | v136;
                                    v130 = (((v137 >> 32) | v137) + 1) >> 4;
                                    v131 = v130;
                                }
                                v138 = sub_144d9c140(16, (v130 << 4) + (v130 << 7));
                                v139 = ((char *)(v68)) + 88;
                                *(uint64_u *)v139 = v138;
                                if (v138 == 0) {
                                    __trap("bp");
                                }
                                v140 = v131;
                                *(uint32_u *)v128 = v131;
                                v141 = (v140 << 4) + (v140 << 7);
                                v142 = 0;
                                do {
                                    *(uint64_u *)(v138 + v142) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)((void *)(v138 + v142))) + 8) = 0x8080808080808080;
                                    v142 = v142 + 144;
                                } while (v141 != v142);
                                v66 = (struct s_14284f550_34 *)local_158;
                                v143 = v66->f0x44_32;
                                if (v143 == 0) {
                                    v144 = 0;
                                } else {
                                    v145 = (void *)v66->f0x48_64;
                                    v146 = v143;
                                    do {
                                        v147 = 0;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v145)) + v147))) goto continue_b187;
                                            v148 = ((char *)(v145)) + (v147 << 3);
                                            v149 = *(uint32_u *)(((char *)(v148)) + 20);
                                            v150 = *(ptr_u *)v139;
                                            v151 = *(uint32_u *)v128 - 1;
                                            v152 = (v149 >> 7) & v151;
                                            for (;;) {
                                                v153 = ((char *)(v150)) + v152 * 144;
                                                v154 = *(uint128_t *)v153;
                                                v155 = movemask8x16(v_select8x16(v154, v_neg8x16(v154), v154) & v_ne8x16(v154, 0));
                                                if (v155 != 0) break;
                                                v152 = ((uint32_t)v152 + 1) & v151;
                                            }
                                            v156 = ctz32(v155);
                                            *(uint8_t *)(((char *)(v153)) + v156) = (uint8_t)v149 & 0x7f;
                                            *(uint64_u *)(((char *)(v153)) + (v156 << 3) + 16) = *(uint64_u *)(((char *)(v148)) + 16);
                                            v146 = v146 - 1;
                                        continue_b187:
                                            v147 = v147 + 1;
                                        } while (v147 != 16);
                                        v145 = ((char *)(v145)) + 144;
                                    } while (v146 != 0);
                                    v66 = (struct s_14284f550_34 *)local_158;
                                    v144 = v66->f0x44_32;
                                }
                            } else {
                                v144 = 0;
                            }
                            *(uint32_u *)(((char *)(v68)) + 84) = v144;
                            v157 = ((char *)(v68)) + 96;
                            *(uint128_u *)v157 = 0;
                            v158 = v66->f0x54_32;
                            if (__builtin_expect(!!(v158 != 0), 0)) {
                                if (__builtin_expect(!!(v158 < 14), 0)) {
                                    v159 = 1;
                                    v160 = 1;
                                } else {
                                    v161 = mulhi_u64((uint64_t)v158 * 100 + 86, 0x2f149902f149903) - 1;
                                    v162 = (v161 >> 1) | v161;
                                    v163 = (v162 >> 2) | v162;
                                    v164 = (v163 >> 4) | v163;
                                    v165 = (v164 >> 8) | v164;
                                    v166 = (v165 >> 16) | v165;
                                    v159 = (((v166 >> 32) | v166) + 1) >> 4;
                                    v160 = v159;
                                }
                                v167 = sub_144d9c140(16, (v159 << 4) + (v159 << 7));
                                v168 = ((char *)(v68)) + 104;
                                *(uint64_u *)v168 = v167;
                                if (v167 == 0) {
                                    __trap("bp");
                                }
                                v169 = v160;
                                *(uint32_u *)v157 = v160;
                                v170 = (v169 << 4) + (v169 << 7);
                                v171 = 0;
                                do {
                                    *(uint64_u *)(v167 + v171) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)((void *)(v167 + v171))) + 8) = 0x8080808080808080;
                                    v171 = v171 + 144;
                                } while (v170 != v171);
                                v66 = (struct s_14284f550_34 *)local_158;
                                v172 = v66->f0x54_32;
                                if (v172 == 0) {
                                    v173 = 0;
                                } else {
                                    v174 = (void *)v66->f0x58_64;
                                    v175 = v172;
                                    do {
                                        v176 = 0;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v174)) + v176))) goto continue_b203;
                                            v177 = ((char *)(v174)) + (v176 << 3);
                                            v178 = *(uint32_u *)(((char *)(v177)) + 20);
                                            v179 = *(ptr_u *)v168;
                                            v180 = *(uint32_u *)v157 - 1;
                                            v181 = (v178 >> 7) & v180;
                                            for (;;) {
                                                v182 = ((char *)(v179)) + v181 * 144;
                                                v183 = *(uint128_t *)v182;
                                                v184 = movemask8x16(v_select8x16(v183, v_neg8x16(v183), v183) & v_ne8x16(v183, 0));
                                                if (v184 != 0) break;
                                                v181 = ((uint32_t)v181 + 1) & v180;
                                            }
                                            v185 = ctz32(v184);
                                            *(uint8_t *)(((char *)(v182)) + v185) = (uint8_t)v178 & 0x7f;
                                            *(uint64_u *)(((char *)(v182)) + (v185 << 3) + 16) = *(uint64_u *)(((char *)(v177)) + 16);
                                            v175 = v175 - 1;
                                        continue_b203:
                                            v176 = v176 + 1;
                                        } while (v176 != 16);
                                        v174 = ((char *)(v174)) + 144;
                                    } while (v175 != 0);
                                    v66 = (struct s_14284f550_34 *)local_158;
                                    v173 = v66->f0x54_32;
                                }
                            } else {
                                v173 = 0;
                            }
                            *(uint32_u *)(((char *)(v68)) + 100) = v173;
                            v186 = ((char *)(v68)) + 112;
                            *(uint128_u *)v186 = 0;
                            v187 = v66->f0x64_32;
                            if (__builtin_expect(!!(v187 != 0), 0)) {
                                if (v187 < 14) {
                                    v188 = 1;
                                    v189 = 1;
                                } else {
                                    v190 = mulhi_u64((uint64_t)v187 * 100 + 86, 0x2f149902f149903) - 1;
                                    v191 = (v190 >> 1) | v190;
                                    v192 = (v191 >> 2) | v191;
                                    v193 = (v192 >> 4) | v192;
                                    v194 = (v193 >> 8) | v193;
                                    v195 = (v194 >> 16) | v194;
                                    v188 = (((v195 >> 32) | v195) + 1) >> 4;
                                    v189 = v188;
                                }
                                v196 = sub_144d9c140(16, (v188 << 4) + (v188 << 7));
                                v197 = ((char *)(v68)) + 120;
                                *(uint64_u *)v197 = v196;
                                if (v196 == 0) {
                                    __trap("bp");
                                }
                                v198 = v189;
                                *(uint32_u *)v186 = v189;
                                v199 = (v198 << 4) + (v198 << 7);
                                v200 = 0;
                                do {
                                    *(uint64_u *)(v196 + v200) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)((void *)(v196 + v200))) + 8) = 0x8080808080808080;
                                    v200 = v200 + 144;
                                } while (v199 != v200);
                                v66 = (struct s_14284f550_34 *)local_158;
                                v201 = v66->f0x64_32;
                                if (v201 == 0) {
                                    v202 = 0;
                                } else {
                                    v203 = (void *)v66->f0x68_64;
                                    v204 = v201;
                                    do {
                                        v205 = 0;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v203)) + v205))) goto continue_b219;
                                            v206 = ((char *)(v203)) + (v205 << 3);
                                            v207 = *(uint32_u *)(((char *)(v206)) + 20);
                                            v209 = *(uint32_u *)v186 - 1;
                                            v208 = *(ptr_u *)v197;
                                            v210 = (v207 >> 7) & v209;
                                            for (;;) {
                                                v211 = ((char *)(v208)) + v210 * 144;
                                                v212 = *(uint128_t *)v211;
                                                v213 = movemask8x16(v_select8x16(v212, v_neg8x16(v212), v212) & v_ne8x16(v212, 0));
                                                if (v213 != 0) break;
                                                v210 = ((uint32_t)v210 + 1) & v209;
                                            }
                                            v214 = ctz32(v213);
                                            *(uint8_t *)(((char *)(v211)) + v214) = (uint8_t)v207 & 0x7f;
                                            *(uint64_u *)(((char *)(v211)) + (v214 << 3) + 16) = *(uint64_u *)(((char *)(v206)) + 16);
                                            v204 = v204 - 1;
                                        continue_b219:
                                            v205 = v205 + 1;
                                        } while (v205 != 16);
                                        v203 = ((char *)(v203)) + 144;
                                    } while (v204 != 0);
                                    v66 = (struct s_14284f550_34 *)local_158;
                                    v202 = v66->f0x64_32;
                                }
                            } else {
                                v202 = 0;
                            }
                            *(uint32_u *)(((char *)(v68)) + 116) = v202;
                            v215 = ((char *)(v68)) + 128;
                            *(uint128_u *)v215 = 0;
                            v216 = v66->f0x74_32;
                            if (__builtin_expect(!!(v216 != 0), 0)) {
                                if (__builtin_expect(!!(v216 < 14), 0)) {
                                    v217 = 1;
                                    v218 = 1;
                                } else {
                                    v219 = mulhi_u64((uint64_t)v216 * 100 + 86, 0x2f149902f149903) - 1;
                                    v220 = (v219 >> 1) | v219;
                                    v221 = (v220 >> 2) | v220;
                                    v222 = (v221 >> 4) | v221;
                                    v223 = (v222 >> 8) | v222;
                                    v224 = (v223 >> 16) | v223;
                                    v217 = (((v224 >> 32) | v224) + 1) >> 4;
                                    v218 = v217;
                                }
                                v225 = sub_144d9c140(16, (v217 << 4) + (v217 << 7));
                                v226 = ((char *)(v68)) + 136;
                                *(uint64_u *)v226 = v225;
                                if (v225 == 0) {
                                    __trap("bp");
                                }
                                v227 = v218;
                                *(uint32_u *)v215 = v218;
                                v228 = (v227 << 4) + (v227 << 7);
                                v229 = 0;
                                do {
                                    *(uint64_u *)(v225 + v229) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)((void *)(v225 + v229))) + 8) = 0x8080808080808080;
                                    v229 = v229 + 144;
                                } while (v228 != v229);
                                v66 = (struct s_14284f550_34 *)local_158;
                                v230 = v66->f0x74_32;
                                if (v230 == 0) {
                                    v231 = 0;
                                } else {
                                    v232 = (void *)v66->f0x78_64;
                                    v233 = v230;
                                    do {
                                        v234 = 0;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v232)) + v234))) goto continue_b235;
                                            v235 = ((char *)(v232)) + (v234 << 3);
                                            v236 = *(uint32_u *)(((char *)(v235)) + 20);
                                            v237 = *(ptr_u *)v226;
                                            v238 = *(uint32_u *)v215 - 1;
                                            v239 = (v236 >> 7) & v238;
                                            for (;;) {
                                                v240 = ((char *)(v237)) + v239 * 144;
                                                v241 = *(uint128_t *)v240;
                                                v242 = movemask8x16(v_select8x16(v241, v_neg8x16(v241), v241) & v_ne8x16(v241, 0));
                                                if (v242 != 0) break;
                                                v239 = ((uint32_t)v239 + 1) & v238;
                                            }
                                            v243 = ctz32(v242);
                                            *(uint8_t *)(((char *)(v240)) + v243) = (uint8_t)v236 & 0x7f;
                                            *(uint64_u *)(((char *)(v240)) + (v243 << 3) + 16) = *(uint64_u *)(((char *)(v235)) + 16);
                                            v233 = v233 - 1;
                                        continue_b235:
                                            v234 = v234 + 1;
                                        } while (v234 != 16);
                                        v232 = ((char *)(v232)) + 144;
                                    } while (v233 != 0);
                                    v66 = (struct s_14284f550_34 *)local_158;
                                    v231 = v66->f0x74_32;
                                }
                            } else {
                                v231 = 0;
                            }
                            *(uint32_u *)(((char *)(v68)) + 132) = v231;
                            v244 = ((char *)(v68)) + 144;
                            *(uint128_u *)v244 = 0;
                            v245 = v66->f0x84_32;
                            if (__builtin_expect(!!(v245 != 0), 0)) {
                                if (__builtin_expect(!!(v245 < 14), 0)) {
                                    v246 = 1;
                                    v247 = 1;
                                } else {
                                    v248 = mulhi_u64((uint64_t)v245 * 100 + 86, 0x2f149902f149903) - 1;
                                    v249 = (v248 >> 1) | v248;
                                    v250 = (v249 >> 2) | v249;
                                    v251 = (v250 >> 4) | v250;
                                    v252 = (v251 >> 8) | v251;
                                    v253 = (v252 >> 16) | v252;
                                    v246 = (((v253 >> 32) | v253) + 1) >> 4;
                                    v247 = v246;
                                }
                                v254 = sub_144d9c140(16, (v246 << 4) + (v246 << 7));
                                v255 = ((char *)(v68)) + 152;
                                *(uint64_u *)v255 = v254;
                                if (v254 == 0) {
                                    __trap("bp");
                                }
                                v256 = v247;
                                *(uint32_u *)v244 = v247;
                                v257 = (v256 << 4) + (v256 << 7);
                                v258 = 0;
                                do {
                                    *(uint64_u *)(v254 + v258) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)((void *)(v254 + v258))) + 8) = 0x8080808080808080;
                                    v258 = v258 + 144;
                                } while (v257 != v258);
                                v66 = (struct s_14284f550_34 *)local_158;
                                v259 = v66->f0x84_32;
                                if (v259 == 0) {
                                    v260 = 0;
                                } else {
                                    v261 = (void *)v66->f0x88_64;
                                    v262 = v259;
                                    do {
                                        v263 = 0;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v261)) + v263))) goto continue_b251;
                                            v264 = ((char *)(v261)) + (v263 << 3);
                                            v265 = *(uint32_u *)(((char *)(v264)) + 20);
                                            v266 = *(ptr_u *)v255;
                                            v267 = *(uint32_u *)v244 - 1;
                                            v268 = (v265 >> 7) & v267;
                                            for (;;) {
                                                v269 = ((char *)(v266)) + v268 * 144;
                                                v270 = *(uint128_t *)v269;
                                                v271 = movemask8x16(v_select8x16(v270, v_neg8x16(v270), v270) & v_ne8x16(v270, 0));
                                                if (v271 != 0) break;
                                                v268 = ((uint32_t)v268 + 1) & v267;
                                            }
                                            v272 = ctz32(v271);
                                            *(uint8_t *)(((char *)(v269)) + v272) = (uint8_t)v265 & 0x7f;
                                            *(uint64_u *)(((char *)(v269)) + (v272 << 3) + 16) = *(uint64_u *)(((char *)(v264)) + 16);
                                            v262 = v262 - 1;
                                        continue_b251:
                                            v263 = v263 + 1;
                                        } while (v263 != 16);
                                        v261 = ((char *)(v261)) + 144;
                                    } while (v262 != 0);
                                    v66 = (struct s_14284f550_34 *)local_158;
                                    v260 = v66->f0x84_32;
                                }
                            } else {
                                v260 = 0;
                            }
                            *(uint32_u *)(((char *)(v68)) + 148) = v260;
                            v273 = ((char *)(v68)) + 160;
                            *(uint128_u *)v273 = 0;
                            v274 = v66->f0x94_32;
                            if (__builtin_expect(!!(v274 != 0), 0)) {
                                if (__builtin_expect(!!(v274 < 14), 0)) {
                                    v275 = 1;
                                    v276 = 1;
                                } else {
                                    v277 = mulhi_u64((uint64_t)v274 * 100 + 86, 0x2f149902f149903) - 1;
                                    v278 = (v277 >> 1) | v277;
                                    v279 = (v278 >> 2) | v278;
                                    v280 = (v279 >> 4) | v279;
                                    v281 = (v280 >> 8) | v280;
                                    v282 = (v281 >> 16) | v281;
                                    v275 = (((v282 >> 32) | v282) + 1) >> 4;
                                    v276 = v275;
                                }
                                v283 = sub_144d9c140(16, (v275 << 4) + (v275 << 7));
                                v284 = ((char *)(v68)) + 168;
                                *(uint64_u *)v284 = v283;
                                if (v283 == 0) {
                                    __trap("bp");
                                }
                                v285 = v276;
                                *(uint32_u *)v273 = v276;
                                v286 = (v285 << 4) + (v285 << 7);
                                v287 = 0;
                                do {
                                    *(uint64_u *)(v283 + v287) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)((void *)(v283 + v287))) + 8) = 0x8080808080808080;
                                    v287 = v287 + 144;
                                } while (v286 != v287);
                                v66 = (struct s_14284f550_34 *)local_158;
                                v288 = v66->f0x94_32;
                                if (v288 == 0) {
                                    v289 = 0;
                                } else {
                                    v290 = (void *)v66->f0x98_64;
                                    v291 = v288;
                                    do {
                                        v292 = 0;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v290)) + v292))) goto continue_b267;
                                            v293 = ((char *)(v290)) + (v292 << 3);
                                            v294 = *(uint32_u *)(((char *)(v293)) + 20);
                                            v295 = *(ptr_u *)v284;
                                            v296 = *(uint32_u *)v273 - 1;
                                            v297 = (v294 >> 7) & v296;
                                            for (;;) {
                                                v298 = ((char *)(v295)) + v297 * 144;
                                                v299 = *(uint128_t *)v298;
                                                v300 = movemask8x16(v_select8x16(v299, v_neg8x16(v299), v299) & v_ne8x16(v299, 0));
                                                if (v300 != 0) break;
                                                v297 = ((uint32_t)v297 + 1) & v296;
                                            }
                                            v301 = ctz32(v300);
                                            *(uint8_t *)(((char *)(v298)) + v301) = (uint8_t)v294 & 0x7f;
                                            *(uint64_u *)(((char *)(v298)) + (v301 << 3) + 16) = *(uint64_u *)(((char *)(v293)) + 16);
                                            v291 = v291 - 1;
                                        continue_b267:
                                            v292 = v292 + 1;
                                        } while (v292 != 16);
                                        v290 = ((char *)(v290)) + 144;
                                    } while (v291 != 0);
                                    v66 = (struct s_14284f550_34 *)local_158;
                                    v289 = v66->f0x94_32;
                                }
                            } else {
                                v289 = 0;
                            }
                            *(uint32_u *)(((char *)(v68)) + 164) = v289;
                            v302 = ((char *)(v68)) + 176;
                            *(uint128_u *)v302 = 0;
                            v303 = v66->f0xa4_32;
                            if (__builtin_expect(!!(v303 != 0), 0)) {
                                if (__builtin_expect(!!(v303 < 14), 0)) {
                                    v304 = 1;
                                    v305 = 1;
                                } else {
                                    v306 = mulhi_u64((uint64_t)v303 * 100 + 86, 0x2f149902f149903) - 1;
                                    v307 = (v306 >> 1) | v306;
                                    v308 = (v307 >> 2) | v307;
                                    v309 = (v308 >> 4) | v308;
                                    v310 = (v309 >> 8) | v309;
                                    v311 = (v310 >> 16) | v310;
                                    v304 = (((v311 >> 32) | v311) + 1) >> 4;
                                    v305 = v304;
                                }
                                v312 = sub_144d9c140(16, (v304 << 4) + (v304 << 7));
                                v313 = ((char *)(v68)) + 184;
                                *(uint64_u *)v313 = v312;
                                if (v312 == 0) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v302 = v305;
                                v314 = v305;
                                v315 = (v314 << 4) + (v314 << 7);
                                v316 = 0;
                                do {
                                    *(uint64_u *)(v312 + v316) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)((void *)(v312 + v316))) + 8) = 0x8080808080808080;
                                    v316 = v316 + 144;
                                } while (v315 != v316);
                                v66 = (struct s_14284f550_34 *)local_158;
                                v317 = v66->f0xa4_32;
                                if (__builtin_expect(!!(v317 == 0), 0)) {
                                    v318 = 0;
                                } else {
                                    v319 = (void *)v66->f0xa8_64;
                                    v320 = v317;
                                    do {
                                        v321 = 0;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v319)) + v321))) goto continue_b283;
                                            v322 = ((char *)(v319)) + (v321 << 3);
                                            v323 = *(uint32_u *)(((char *)(v322)) + 20);
                                            v325 = *(uint32_u *)v302 - 1;
                                            v324 = *(ptr_u *)v313;
                                            v326 = (v323 >> 7) & v325;
                                            for (;;) {
                                                v327 = ((char *)(v324)) + v326 * 144;
                                                v328 = *(uint128_t *)v327;
                                                v329 = movemask8x16(v_select8x16(v328, v_neg8x16(v328), v328) & v_ne8x16(v328, 0));
                                                if (v329 != 0) break;
                                                v326 = ((uint32_t)v326 + 1) & v325;
                                            }
                                            v330 = ctz32(v329);
                                            *(uint8_t *)(((char *)(v327)) + v330) = (uint8_t)v323 & 0x7f;
                                            *(uint64_u *)(((char *)(v327)) + (v330 << 3) + 16) = *(uint64_u *)(((char *)(v322)) + 16);
                                            v320 = v320 - 1;
                                        continue_b283:
                                            v321 = v321 + 1;
                                        } while (v321 != 16);
                                        v319 = ((char *)(v319)) + 144;
                                    } while (v320 != 0);
                                    v66 = (struct s_14284f550_34 *)local_158;
                                    v318 = v66->f0xa4_32;
                                }
                            } else {
                                v318 = 0;
                            }
                            v331 = *(ptr_u *)&local_100[72];
                            *(uint32_u *)(((char *)(v68)) + 180) = v318;
                            memcpy(((char *)(v68)) + 192, v331, 148);
                            v332 = ((struct s_1400f9050_43 *)(*(ptr_u *)&local_100[64]));
                            *(uint32_u *)(((char *)(v68)) + 340) = v66->f0x144_32;
                            *(uint64_u *)(((char *)(v68)) + 357) = v332->f0xd_64;
                            *(uint128_u *)(((char *)(v68)) + 344) = *(uint128_u *)v332;
                            v333 = ((char *)(v68)) + 368;
                            *(uint128_u *)v333 = 0;
                            v334 = v66->f0x164_32;
                            v335 = v66->f0x160_32;
                            if ((((v335 & 0xfffffff) == 0) & (v334 != 0)) != 1) {
                                *(uint32_u *)v333 = v335;
                                *(uint32_u *)(((char *)(v68)) + 372) = v334;
                                v66->f0x164_32 = 0;
                                v336 = (struct s_14284f550_40 *)local_128;
                                v53 = local_120;
                                *(uint64_u *)(((char *)(v68)) + 376) = v66->f0x168_64;
                                v66->f0x168_64 = 0;
                                v337 = v336;
                            } else {
                                if (v334 < 14) {
                                    v338 = 1;
                                } else {
                                    v339 = mulhi_u64((uint64_t)v334 * 100 + 86, 0x2f149902f149903) - 1;
                                    v340 = (v339 >> 1) | v339;
                                    v341 = (v340 >> 2) | v340;
                                    v342 = (v341 >> 4) | v341;
                                    v343 = (v342 >> 8) | v342;
                                    v344 = (v343 >> 16) | v343;
                                    v338 = (((v344 >> 32) | v344) + 1) >> 4;
                                }
                                v345 = (uint64_t)v338 * 528;
                                v346 = sub_144d9c140(16, v345);
                                *(uint64_u *)(((char *)(v68)) + 376) = v346;
                                if (v346 == 0) {
                                    __trap("bp");
                                }
                                local_110 = (uint64_t)v333;
                                *(uint32_u *)v333 = v338;
                                v347 = 0;
                                do {
                                    *(uint64_u *)(v346 + v347) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)((void *)(v346 + v347))) + 8) = 0x8080808080808080;
                                    v347 = v347 + 528;
                                } while (v345 != v347);
                                v348 = *(uint32_u *)(local_158 + 352);
                                if (v348 != 0) {
                                    v349 = (struct s_14284f550_39 *)local_158;
                                    *(ptr_u *)&local_100[112] = v69;
                                    v350 = (void *)v349->f0x168_64;
                                    *(ptr_u *)&local_100[96] = ((char *)(v350)) + (uint64_t)v348 * 528;
                                    do {
                                        local_118 = (uint64_t)v350;
                                        *(ptr_u *)&local_100[104] = ((char *)(v350)) + 16;
                                        v351 = 0;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v350)) + v351))) goto continue_b52;
                                            local_148 = v351;
                                            v352 = (void *)(*(uint64_u *)&local_100[104] + (local_148 << 5));
                                            sub_140e1e360(((struct s_140e1e360_0 *)(v352)), 4, ((struct s_140007b80_0 *)(&local_78)));
                                            v353 = (void *)local_110;
                                            v354 = local_78;
                                            v355 = ((char *)(v352)) + 16;
                                            *(ptr_u *)&local_100[120] = v355;
                                            v356 = *(uint32_u *)v353;
                                            *(uint64_u *)&local_100[128] = (v354 & 0xffffffffffffff00) | ((uint8_t)v354 & 0x7f);
                                            v357 = ((char *)(v352)) + 20;
                                            v351 = local_148;
                                            local_108 = (uint64_t)v357;
                                            v358 = (v356 - 1) & ((uint32_t)v354 >> 7);
                                            v359 = v356;
                                            do {
                                                v360 = v69->f0x168_64 + (uint64_t)v358 * 528;
                                                v361 = *(uint128_t *)v360;
                                                v362 = movemask8x16(v_select8x16(v361, v_neg8x16(v361), v361) & v_ne8x16(v361, 0));
                                                if (__builtin_expect(!!(v362 == 0), 1)) {
                                                    v363 = v362;
                                                    goto continue_b113;
                                                }
                                                v364 = *(uint64_u *)&local_100[128];
                                                v365 = ctz32(v362);
                                                local_134 = v362;
                                                *(uint8_t *)(v360 + v365) = v364;
                                                v366 = (void *)(v360 + (v365 << 5));
                                                *(uint128_u *)(((char *)(v366)) + 16) = *(uint128_u *)v352;
                                                v367 = ((char *)(v366)) + 32;
                                                *(uint128_u *)v367 = 0;
                                                v368 = *(uint32_u *)v357;
                                                v369 = *(uint32_u *)v355;
                                                if ((((v369 & 0xfffffff) == 0) & (v368 != 0)) != 1) {
                                                    *(uint32_u *)v367 = v369;
                                                    *(uint32_u *)(((char *)(v366)) + 36) = v368;
                                                    *(uint32_u *)v357 = 0;
                                                    v350 = (void *)local_118;
                                                    v370 = ((char *)(v352)) + 24;
                                                    *(uint64_u *)(((char *)(v366)) + 40) = *(uint64_u *)v370;
                                                    v371 = *(ptr_u *)&local_100[120];
                                                    *(uint64_u *)v370 = 0;
                                                } else {
                                                    if (v368 < 14) {
                                                        v372 = 1;
                                                    } else {
                                                        v373 = mulhi_u64((uint64_t)v368 * 100 + 86, 0x2f149902f149903) - 1;
                                                        v374 = (v373 >> 1) | v373;
                                                        v375 = (v374 >> 2) | v374;
                                                        v376 = (v375 >> 4) | v375;
                                                        v377 = (v376 >> 8) | v376;
                                                        v378 = (v377 >> 16) | v377;
                                                        v372 = (((v378 >> 32) | v378) + 1) >> 4;
                                                    }
                                                    v379 = v372;
                                                    v380 = (v379 << 4) + (v379 << 7);
                                                    v381 = sub_144d9c140(16, v380);
                                                    v382 = ((char *)(v366)) + 40;
                                                    *(uint64_u *)v382 = v381;
                                                    if (v381 == 0) {
                                                        __trap("bp");
                                                    }
                                                    *(uint32_u *)v367 = v372;
                                                    v383 = 0;
                                                    do {
                                                        *(uint64_u *)(v381 + v383) = 0x8080808080808080;
                                                        *(uint64_u *)(((char *)((void *)(v381 + v383))) + 8) = 0x8080808080808080;
                                                        v383 = v383 + 144;
                                                    } while (v380 != v383);
                                                    v384 = *(uint32_u *)v355;
                                                    v69 = ((struct s_1404e5d90_33 *)(*(ptr_u *)&local_100[112]));
                                                    v350 = (void *)local_118;
                                                    if (v384 != 0) {
                                                        v385 = *(ptr_u *)(((char *)(v352)) + 24);
                                                        v386 = (uint64_t)v384 * 144 + (uint64_t)v385;
                                                        do {
                                                            v387 = 0;
                                                            do {
                                                                v388 = ((char *)(v385)) + v387;
                                                                if (sub_overflow_s8(0, *(uint8_t *)v388)) goto continue_b70;
                                                                v389 = (uint64_t)v385 + (v387 << 3) + 16;
                                                                v390 = *(uint32_u *)v389;
                                                                v392 = *(uint32_u *)v367 - 1;
                                                                v391 = *(ptr_u *)v382;
                                                                v393 = (v390 >> 7) & v392;
                                                                for (;;) {
                                                                    v394 = ((char *)(v391)) + v393 * 144;
                                                                    v395 = *(uint128_t *)v394;
                                                                    v396 = movemask8x16(v_select8x16(v395, v_neg8x16(v395), v395) & v_ne8x16(v395, 0));
                                                                    if (v396 != 0) break;
                                                                    v393 = ((uint32_t)v393 + 1) & v392;
                                                                }
                                                                v397 = ctz32(v396);
                                                                *(uint8_t *)(((char *)(v394)) + v397) = (uint8_t)v390 & 0x7f;
                                                                *(uint64_u *)(((char *)(v394)) + (v397 << 3) + 16) = *(uint64_u *)v389;
                                                                *(uint8_t *)v388 = 128;
                                                            continue_b70:
                                                                v387 = v387 + 1;
                                                            } while (v387 != 16);
                                                            v385 = ((char *)(v385)) + 144;
                                                        } while ((uint64_t)v385 != v386);
                                                    }
                                                    v371 = (void *)local_108;
                                                    *(uint32_u *)(((char *)(v366)) + 36) = *(uint32_u *)v371;
                                                }
                                                v351 = local_148;
                                                *(uint32_u *)v371 = 0;
                                                *(uint8_t *)(((char *)(v350)) + v351) = 128;
                                                v398 = ((char *)(v352)) + 24;
                                                v399 = *(ptr_u *)v398;
                                                v400 = *(uint32_u *)v355;
                                                if (v400 != 0) {
                                                    v401 = ((uint64_t)v400 << 4) + ((uint64_t)v400 << 7);
                                                    v402 = 0;
                                                    do {
                                                        v403 = ((char *)(v399)) + v402;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v403)) {
                                                            *(uint8_t *)v403 = 128;
                                                        }
                                                        v404 = ((char *)(v403)) + 1;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v404)) {
                                                            *(uint8_t *)v404 = 128;
                                                        }
                                                        v405 = ((char *)(v403)) + 2;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v405)) {
                                                            *(uint8_t *)v405 = 128;
                                                        }
                                                        v406 = ((char *)(v403)) + 3;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v406)) {
                                                            *(uint8_t *)v406 = 128;
                                                        }
                                                        v407 = ((char *)(v403)) + 4;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v407)) {
                                                            *(uint8_t *)v407 = 128;
                                                        }
                                                        v408 = ((char *)(v403)) + 5;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v408)) {
                                                            *(uint8_t *)v408 = 128;
                                                        }
                                                        v409 = ((char *)(v403)) + 6;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v409)) {
                                                            *(uint8_t *)v409 = 128;
                                                        }
                                                        v410 = ((char *)(v403)) + 7;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v410)) {
                                                            *(uint8_t *)v410 = 128;
                                                        }
                                                        v411 = ((char *)(v403)) + 8;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v411)) {
                                                            *(uint8_t *)v411 = 128;
                                                        }
                                                        v412 = ((char *)(v403)) + 9;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v412)) {
                                                            *(uint8_t *)v412 = 128;
                                                        }
                                                        v413 = ((char *)(v403)) + 10;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v413)) {
                                                            *(uint8_t *)v413 = 128;
                                                        }
                                                        v414 = ((char *)(v403)) + 11;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v414)) {
                                                            *(uint8_t *)v414 = 128;
                                                        }
                                                        v415 = ((char *)(v403)) + 12;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v415)) {
                                                            *(uint8_t *)v415 = 128;
                                                        }
                                                        v416 = ((char *)(v403)) + 13;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v416)) {
                                                            *(uint8_t *)v416 = 128;
                                                        }
                                                        v417 = ((char *)(v403)) + 14;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v417)) {
                                                            *(uint8_t *)v417 = 128;
                                                        }
                                                        v418 = ((char *)(v403)) + 15;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v418)) {
                                                            *(uint8_t *)v418 = 128;
                                                        }
                                                        v402 = v402 + 144;
                                                    } while (v401 != v402);
                                                    v399 = *(ptr_u *)v398;
                                                }
                                                *(uint32_u *)local_108 = 0;
                                                if (v399 != NULL) {
                                                    sub_144d9c130(((uint64_t)(v399)));
                                                }
                                                v419 = (void *)local_110;
                                                *(uint32_u *)v355 = 0;
                                                *(uint64_u *)v398 = 0;
                                                v359 = *(uint32_u *)v419;
                                                v363 = local_134;
                                            continue_b113:
                                                v358 = (v358 + 1) & (uint32_t)(v359 - 1);
                                            } while (v363 == 0);
                                        continue_b52:
                                            v351 = v351 + 1;
                                        } while (v351 != 16);
                                        v350 = ((char *)(v350)) + 528;
                                    } while ((uint64_t)v350 != *(uint64_u *)&local_100[96]);
                                }
                                v336 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_100[56]));
                                a1 = ((struct s_14284f550_0 *)(*(ptr_u *)&local_100[48]));
                                v52 = (void *)local_130;
                                v53 = local_120;
                                v66 = (struct s_14284f550_34 *)local_158;
                                v69->f0x164_32 = v336->f0x0_32;
                                v337 = (struct s_14284f550_40 *)local_128;
                            }
                            v336->f0x0_32 = 0;
                            *(uint8_t *)(((char *)(v52)) + v53) = 128;
                            sub_142847620(v337);
                            v420 = v66->f0x168_64;
                            if (v420 != 0) {
                                sub_144d9c130(v420);
                            }
                            v421 = (struct s_14284f550_41 *)local_158;
                            v422 = ((struct s_145cd0b70_0 *)(*(ptr_u *)&local_100[80]));
                            v421->f0x160_32 = 0;
                            v421->f0x168_64 = 0;
                            sub_145cd0b70(v422);
                            v58 = local_138;
                            v59 = a1->f0x148_32;
                            v63 = local_13c;
                        continue_b121:
                            v58 = (v58 + 1) & (uint32_t)(v59 - 1);
                        } while (v63 == 0);
                    continue_b29:
                        v53 = v53 + 1;
                    } while (v53 != 16);
                    v52 = ((char *)(v52)) + 5904;
                } while ((uint64_t)v52 != *(uint64_u *)&local_100[32]);
            }
            v423 = local_150;
            if (v423 != 0) {
                sub_144d9c130(v423);
            }
        }
    break_b292:
        v10 = (struct s_14284f550_33 *)(*(uint64_u *)&local_100[24] + 12);
    } while ((uint64_t)v10 != *(uint64_u *)&local_100[16]);
    return (uint64_t)v29;
}

void class_1462f7e48::vf0(struct s_1418e4a30_0 *a2)
{
    struct s_142850dd0_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v18;
    void *v3, *v12, *v15, *v16;
    uint64_t v8, v9, v10, v11, v17;
    struct s_142850dd0_33 *v13;
    struct s_142848190_0 *v14;
    bool v19;

    if (a2 == NULL) {
        return;
    }
    if (a2->f0x10_32 != 89) {
        return;
    }
    v1 = ((struct s_140c18350_32 *)(*(ptr_u *)&g_14a94b7a8));
    v2 = v1->f0x148_32;
    v3 = (void *)v1->f0x150_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 5904 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = a2->f0xb0_32;
    v8 = (uint64_t)(v2 & 0xfffffff) * 5904;
    v9 = (uint64_t)(v5 >> 4) * 5904 + (v5 & 0xf) * 368;
    if (v9 != v8) {
        v10 = v8 + 16;
        v11 = v9 + 16;
        do {
            v12 = ((char *)(v3)) + v11;
            if (*(uint32_u *)(((char *)(v12)) + 16) == 0 && *(uint32_u *)(((char *)(v12)) + 20) == v7) {
                v13 = (struct s_142850dd0_33 *)sub_145168730(v7);
                if (v13 == NULL) {
                    v14 = NULL;
                } else {
                    v14 = (struct s_142848190_0 *)sub_144fdec90(((struct s_14012eab0_0 *)(v13->f0x38_64)));
                }
                v15 = ((char *)(v12)) + 8;
                v16 = ((char *)(v12)) + 176;
                v17 = sub_1428479e0(v7);
                sub_142847b20(v16, (uint32_t)v17);
                sub_142847c10(v15, v14);
                if (v14 != NULL) {
                    sub_142848190(v14, ((void *)(__noarg)), __noarg);
                }
            }
            if (v5 == v4) {
                v18 = v4;
                goto continue_b25;
            }
            v18 = v5 + 1;
            for (;;) {
                v19 = v18 == v4;
                if (v18 >= v4) {
                    if (v19) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v18 >> 4) * 5904 + (v18 & 0xf)))) goto continue_b25;
                v18 = v18 + 1;
            }
            v18 = v4;
        continue_b25:
            v11 = (uint64_t)(v18 >> 4) * 5904 + (v18 & 0xf) * 368 + 16;
            v5 = v18;
        } while (v11 != v10);
    }
    if (this->f0x168_32 == v7) {
        this->f0x16c_8 = 1;
    }
    return;
}

struct class_1462f7e48 *class_1462f7e48::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 184);
    }
    return this;
}

void class_1462f7e48::dtor()
{
    void *v1, *v7, *v10;
    uint32_t v2;
    uint64_t v3, v5, v8, v9;
    struct s_142850fb0_32 *v4, *v6;
    struct s_141c9b520_0 *v11;
    struct s_141c9b520_0 *v12;
    uint8_t local_58[24];

    this->vt = ((struct class_1462f7e48_vtbl *)((void *)&g_1462f7e48));
    sub_14284ef00(((struct s_14284ab90_0 *)(((char *)((void *)this)) + 344)));
    v1 = (void *)this->f0x150_64;
    v2 = this->f0x148_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 5904 + (uint64_t)v1;
        v4 = ((struct s_140003fc0_0 *)(((char *)(v1)) + 368));
        do {
            v5 = 0;
            v6 = v4;
            do {
                v7 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b7;
                *(uint8_t *)v7 = 128;
                sub_142847620(v6);
                v8 = v6->f0x8_64;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                v6->f0x0_32 = 0;
                v6->f0x8_64 = 0;
                sub_145cd0b70(((struct s_145cd0b70_0 *)(((char *)((void *)v6)) - 328)));
            continue_b7:
                v5 = v5 + 1;
                v6 = ((struct s_140003fc0_0 *)(((char *)((void *)v6)) + 368));
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 5904;
            v4 = ((struct s_140003fc0_0 *)(((char *)((void *)v4)) + 5904));
        } while ((uint64_t)v1 != v3);
        v1 = (void *)this->f0x150_64;
    }
    this->f0x14c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x148_32 = 0;
    this->f0x150_64 = 0;
    this->f0x12c_32 = 0;
    v9 = this->f0x130_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x128_32 = 0;
    this->f0x130_64 = 0;
    if (__builtin_expect(!!(this->f0x120_8 == 1), 0)) {
        sub_145cd0cf0(((struct s_140107cf0_0 *)(local_58)));
        v10 = ((char *)((void *)this)) + 160;
        sub_140107cf0(((struct s_140107cf0_0 *)(local_58)), ((struct s_140108000_1 *)(v10)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
        *(uint128_u *)v10 = 0;
        this->f0x118_32 = 0;
        this->f0x11b_32 = 0;
        *(uint64_u *)(this->f0x98_64 + 320) = 0;
        this->f0x120_8 = 0;
    }
    if (this->f0x98_64 != 0) {
        v11 = ((struct s_14016e410_0 *)(*(ptr_u *)&g_149e58218));
        if (v11 != NULL) {
            sub_141c9b520(v11, 0x66ffc6f25cf885be);
            sub_1428cc790(((struct s_140004b40_0 *)(*(uint64_u *)&g_149e58218)), 0x66ffc6f25cf885be);
        }
    }
    this->f0x98_64 = 0;
    if (this->f0x90_8 == 1) {
        this->f0x90_8 = 0;
    }
    if (this->f0x8_64 != 0) {
        v12 = ((struct s_14016e410_0 *)(*(ptr_u *)&g_149e58218));
        if (v12 != NULL) {
            sub_141c9b520(v12, 0xbe85553d08b66d56);
            sub_1428cc790(((struct s_140004b40_0 *)(*(uint64_u *)&g_149e58218)), 0xbe85553d08b66d56);
        }
    }
    this->f0x8_64 = 0;
    return;
}

void sub_1428511c0(uint32_t a1)
{
    struct s_1428511c0_32 *v1;
    uint32_t v2, v4, v5, v6, v12, v15, v17, v18, v19, v24, v26, v27, v28, v30;
    void *v3, *v10, *v16, *v29;
    uint64_t v7, v8, v9, v11, v20, v21, v22, v23;
    bool v13, v31;
    struct s_1428511c0_33 *v14;
    struct s_1428511c0_34 *v25;

    v1 = ((struct s_140c18350_32 *)(*(ptr_u *)&g_14a94b7a8));
    if (v1 != NULL) {
        v2 = v1->f0x148_32;
        v4 = v2 << 4;
        v3 = (void *)v1->f0x150_64;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v5 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 5904 + (v5 & 0xf)))) break;
                v6 = v5 + 1;
                if (v4 == v6) {
                    v5 = v4;
                    break;
                }
                v5 = v6;
            }
        }
        v7 = (uint64_t)(v2 & 0xfffffff) * 5904;
        v8 = (uint64_t)(v5 >> 4) * 5904 + (v5 & 0xf) * 368;
        if (v8 != v7) {
            v9 = v7 + 16;
            v10 = ((char *)(v3)) + 24;
            v11 = v8 + 16;
            do {
                sub_142851410(((char *)(v10)) + v11, a1);
                if (v5 == v4) {
                    v12 = v4;
                    goto continue_b17;
                }
                v12 = v5 + 1;
                for (;;) {
                    v13 = v12 == v4;
                    if (v12 >= v4) {
                        if (v13) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v12 >> 4) * 5904 + (v12 & 0xf)))) goto continue_b17;
                    v12 = v12 + 1;
                }
                v12 = v4;
            continue_b17:
                v11 = (uint64_t)(v12 >> 4) * 5904 + (v12 & 0xf) * 368 + 16;
                v5 = v12;
            } while (v11 != v9);
        }
    }
    if ((uint8_t)sub_14198bc50(a1) == 0) {
        return;
    }
    v14 = ((struct s_140c18350_32 *)(*(ptr_u *)&g_14a94b7a8));
    v15 = v14->f0x148_32;
    v17 = v15 << 4;
    v16 = (void *)v14->f0x150_64;
    if (v17 == 0) {
        v18 = 0;
    } else {
        v18 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + (uint64_t)(v18 >> 4) * 5904 + (v18 & 0xf)))) break;
            v19 = v18 + 1;
            if (v17 == v19) {
                v18 = v17;
                break;
            }
            v18 = v19;
        }
    }
    v20 = (uint64_t)(v15 & 0xfffffff) * 5904;
    v21 = (uint64_t)(v18 >> 4) * 5904 + (v18 & 0xf) * 368;
    if (v21 == v20) {
        return;
    }
    v22 = v20 + 16;
    v23 = v21 + 16;
    do {
        v24 = *(uint32_u *)(((char *)(v16)) + v23 + 8);
        if (v24 != 0x1ffff) {
            v25 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v26 = v24 & 0x1ffff;
            v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
            if ((~v27 & v25->f0x30_32) == 0) {
                v28 = v27 & 0x7fe0000;
                if (v28 == (v24 & 0xfffe0000)) {
                    v29 = (void *)v25->f0x0_64;
                    if (v29 != NULL) {
                        sub_142848190(((struct s_1400016d0_33 *)(((char *)(v29)) + v26 * v25->f0x8_32)), v25, v28);
                    }
                }
            }
        }
        if (v18 == v17) {
            v30 = v17;
            goto continue_b40;
        }
        v30 = v18 + 1;
        for (;;) {
            v31 = v30 == v17;
            if (v30 >= v17) {
                if (v31) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + (uint64_t)(v30 >> 4) * 5904 + (v30 & 0xf)))) goto continue_b40;
            v30 = v30 + 1;
        }
        v30 = v17;
    continue_b40:
        v23 = (uint64_t)(v30 >> 4) * 5904 + (v30 & 0xf) * 368 + 16;
        v18 = v30;
    } while (v23 != v22);
    return;
}

void sub_142851410(void *a1, uint32_t a2)
{
    void *v1, *v6, *v7, *v22, *v34, *v40;
    int64_t v2, v3, v4, v11, v12, v14, v20, v21, v26, v27, v28, v32, v33, v38, v44, v52, v57;
    uint32_t v5, v8, v9, v10, v13, v15, v16, v17, v18, v19, v24, v25, v29, v30, v31, v36, v37, v39, v41,
        v42, v43, v53, v55, v56;
    uint128_t v23, v35;
    struct s_142851410_32 *v45;
    v256_t v46, v47, v48, v49, v50, v51;
    struct s_142851410_33 *v54;
    uint8_t local_c8[88];
    uint8_t local_70[48];

    v1 = (void *)(*(uint64_u *)&g_14a94b7a8 + 408);
    *(ptr_u *)&local_70[40] = v1;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    *(ptr_u *)&local_70[32] = a1;
    *(uint8_t *)&local_c8[56] = 0;
    *(uint64_u *)&local_c8[48] = 0;
    *(ptr_u *)&local_c8[80] = ((char *)(a1)) + 8;
    v2 = 0;
    do {
        v3 = v2 << 4;
        if (*(uint32_u *)(*(uint64_u *)&local_c8[80] + v3 + 4) == 0) goto continue_b42;
        v4 = v3 + *(uint64_u *)&local_c8[80];
        *(uint8_t *)(local_c8 + v2 + 48) = 1;
        v5 = *(uint32_u *)v4;
        v6 = (void *)(v4 + 8);
        v8 = v5 << 4;
        v7 = *(ptr_u *)v6;
        if (v8 == 0) {
            v9 = 0;
        } else {
            v9 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v9 >> 4) * 144 + (v9 & 0xf)))) break;
                v10 = v9 + 1;
                if (v8 == v10) {
                    v9 = v8;
                    break;
                }
                v9 = v10;
            }
        }
        v11 = (uint64_t)(v9 >> 4) * 144 + ((uint64_t)(v9 & 0xf) << 3);
        if (v11 == (uint64_t)v8 * 9) goto continue_b42;
        v12 = v11 + 16;
        v13 = v8;
        v14 = v5;
        do {
            if (__builtin_expect(!!(*(uint32_u *)(((char *)(v7)) + v12) != a2), 0)) {
                if (v9 == v13) {
                    v13 = v9;
                } else {
                    for (;;) {
                        v15 = v9 + 1;
                        if (v15 >= v13) {
                            if (v15 == v13) break;
                            v9 = v15;
                        } else {
                            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v15 >> 4) * 144 + (v15 & 0xf)))), 1)) {
                                v9 = v15;
                                goto continue_b41;
                            }
                            v9 = v15;
                        }
                    }
                    v9 = v13;
                }
            } else {
                if (__builtin_expect(!!(v9 != v13), 0)) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v9 >> 4) * 144 + (v9 & 0xf)))) break;
                        v16 = v9 + 1;
                        if (v13 == v16) {
                            v9 = v13;
                            break;
                        }
                        v9 = v16;
                    }
                }
                v17 = v9 >> 4;
                v18 = v17;
                v19 = v9 & 0xf;
                for (;;) {
                    v20 = v17;
                    v21 = v20 * 144;
                    v22 = ((char *)(v7)) + v21;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    v25 = v24 == 0 ? 16 : ctz32(v24);
                    if (__builtin_expect(!!(v17 != v18), 0)) {
                        *(uint64_u *)&local_c8[64] = v2;
                        if (v25 == 0) {
                            v2 = *(uint64_u *)&local_c8[64];
                            break;
                        }
                        *(uint32_u *)&local_c8[72] = v14 + 0x1ffffff;
                        *(uint64_u *)&local_70[16] = v25;
                        *(ptr_u *)&local_70[24] = ((char *)(v22)) + 20;
                        v26 = 0;
                        for (;;) {
                            v27 = v18;
                            v28 = v26 << 3;
                            v29 = (*(uint32_u *)(*(uint64_u *)&local_70[24] + v28) >> 7) & *(uint32_u *)&local_c8[72];
                            *(uint32_u *)&local_c8[76] = v29;
                            *(uint64_u *)&local_c8[40] = v27;
                            v30 = *(uint64_u *)&local_c8[40];
                            *(uint32_u *)&local_c8[40] = (v30 < v29 ? (uint32_t)v14 : 0) + (uint32_t)*(uint64_u *)&local_c8[40];
                            *(uint64_u *)&local_c8[40] = v30 - v29;
                            v31 = *(uint32_u *)&local_c8[76];
                            if (*(uint32_u *)&local_c8[40] <= (v17 < v31 ? (uint32_t)v14 : 0) + (v17 - v31)) break;
                            v26 = v26 + 1;
                            if (*(uint64_u *)&local_70[16] == v26) {
                                v32 = v25;
                                v2 = *(uint64_u *)&local_c8[64];
                                goto L_b20;
                            }
                        }
                        v33 = v19;
                        v34 = ((char *)(v7)) + v27 * 144;
                        *(uint8_t *)(((char *)(v34)) + v33) = *(uint8_t *)(((char *)(v22)) + v26);
                        v2 = *(uint64_u *)&local_c8[64];
                        *(uint64_u *)(((char *)(v34)) + (v33 << 3) + 16) = *(uint64_u *)(((char *)(v22)) + v28 + 16);
                        v7 = *(ptr_u *)v6;
                        v22 = ((char *)(v7)) + v21;
                        v35 = *(uint128_t *)v22;
                        v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                        v32 = v36 == 0 ? 16 : ctz32(v36);
                    } else {
                        v32 = v25;
                        v26 = v19;
                    }
                    v37 = v32 - 1;
                    if (v37 != (uint32_t)v26) {
                        v38 = (uint32_t)v26;
                        *(uint8_t *)(((char *)(v22)) + v38) = *(uint8_t *)(((char *)(v22)) + v37);
                        *(uint64_u *)(((char *)(v22)) + (v38 << 3) + 16) = *(uint64_u *)(((char *)(v22)) + ((uint64_t)v37 << 3) + 16);
                        v7 = *(ptr_u *)v6;
                        v18 = v20;
                        v19 = v37;
                    } else {
                        v18 = v20;
                        v19 = v26;
                    }
                L_b20:
                    if ((uint32_t)v32 != 16) break;
                    v39 = *(uint32_u *)v4;
                    v17 = (v17 + 1) & (v39 - 1);
                    v14 = v39;
                }
                *(uint8_t *)(((char *)(v7)) + (uint64_t)v18 * 144 + v19) = 128;
                v40 = (void *)(v4 + 4);
                *(uint32_u *)v40 = *(uint32_u *)v40 - 1;
                v41 = *(uint32_u *)v4;
                v7 = *(ptr_u *)v6;
                v42 = v41 << 4;
                if (!(v9 != v42)) {
                    v14 = v41;
                    v13 = v9;
                } else {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v9 >> 4) * 144 + (v9 & 0xf)))) {
                            v14 = v41;
                            v13 = v42;
                            break;
                        }
                        v43 = v9 + 1;
                        if (v42 == v43) {
                            v13 = v42;
                            v14 = v41;
                            v9 = v13;
                            break;
                        }
                        v9 = v43;
                    }
                }
            }
        continue_b41:
            v44 = (uint64_t)(v9 >> 4) * 144 + ((uint64_t)(v9 & 0xf) << 3);
            v12 = v44 + 16;
        } while (v44 != (uint64_t)((uint32_t)v14 << 4) * 9);
    continue_b42:
        v2 = v2 + 1;
    } while (v2 != 9);
    v45 = ((struct s_141faf0e0_0 *)(*(ptr_u *)&local_70[32]));
    v46 = concat256_128(__clobbered_ymm2h, __clobbered_xmm2);
    v47 = zext256_32(v45->f0x4c_32);
    v48 = zext256_32(v45->f0x5c_32);
    v49 = zext256_32(v45->f0x6c_32);
    v50 = zext256_32(v45->f0x7c_32);
    v51 = xor256(v_eq32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(insert128(insert128(insert128(*(uint128_u *)(((char *)((void *)v45)) + 12), v45->f0x1c_32, 32, 32), v45->f0x2c_32, 64, 32), v45->f0x3c_32, 96, 32)), v_shuffle32x8(v47, v47, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 5, 6, 7), v_shuffle32x8(v48, v48, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), v_shuffle32x8(v49, v49, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(v50, v50, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15), v256(0, 0, 0, 0)), v_eq32x8(v46, v46));
    v52 = v_truncsats16to8x8(((uint128_t)v_truncsats32to16x4(extract128_256(v51, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v51)));
    *(uint64_u *)local_70 = ~v_eq8x16((uint128_t)*(uint64_u *)&local_c8[48], (((uint128_t)v52 << 64) | v52) & u128(0x101010101010101, 0x101010101010101)) & u128(0x101010101010101, 0x101010101010101);
    *(uint8_t *)&local_70[8] = *(uint8_t *)&local_c8[56] != (uint8_t)(v45->f0x8c_32 != 0);
    v53 = v45->f0x0_32;
    if (__builtin_expect(!!(v53 == 0x1ffff), 0)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_70[40]))); return;
    }
    v54 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v55 = v53 & 0x1ffff;
    v56 = *(uint32_u *)(v54->f0x28_64 + ((uint64_t)v55 << 2));
    if ((~v56 & v54->f0x30_32) == 0) {
        if ((v56 & 0x7fe0000) == (v53 & 0xfffe0000)) {
            v57 = v54->f0x0_64;
            if (v57 != 0) {
                sub_141faf0e0(v45, v57 + v55 * v54->f0x8_32, local_70);
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_70[40]))); return;
}

uint64_t sub_142851890(uint32_t a1)
{
    struct class_1462b03e0 *v1;
    struct class_1462f7e48 *v2, *v11;
    uint32_t v3;
    struct s_142851890_32 *v4;
    uint16_t v5, v10;
    void *v6, *v7, *v13;
    uint64_t v8, v9;
    struct s_141c9b520_0 *v12;
    struct s_141c9b520_0 *v14;
    struct class_1462f7e48 *v15;
    uint8_t local_38[8];
    uint8_t local_30[24];

    sub_140644b10(((struct s_140005030_32 *)(local_38)), 2);
    if (a1 == 1) {
        v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v2 = ((struct class_1462f7e48 *)(*(ptr_u *)&g_14a94b7a8));
        if (v1 != NULL) {
            v3 = v1->f0xa18_32;
            if (v3 != 0) {
                v4 = ((struct s_142851890_32 *)(*(ptr_u *)(v1->f0xa10_64 + ((89 % (uint64_t)v3) << 3))));
                for (; v4 != NULL; v4 = ((struct s_142851890_32 *)(v4->f0x18_64))) {
                    if (v4->f0x0_32 != 89) continue;
                    v5 = v4->f0x10_16;
                    if (v5 == 0) break;
                    v6 = (void *)v4->f0x8_64;
                    v7 = v6;
                    v8 = (uint64_t)v5 << 3;
                    while (*(uint64_u *)v7 != (uint64_t)v2) {
                        if (v8 == 8) goto break_b16;
                        v7 = ((char *)(v7)) + 8;
                        v8 = v8 - 8;
                    }
                    v9 = (uint64_t)v7 - (uint64_t)v6;
                    if ((uint32_t)(~v9 >> 3) == 0) break;
                    v10 = (uint32_t)v5 - 1;
                    v4->f0x10_16 = v10;
                    *(uint64_u *)(((char *)(v6)) + ((uint32_t)v9 & 0x7fff8)) = *(uint64_u *)(((char *)(v6)) + ((uint64_t)v10 << 3));
                    v2 = ((struct class_1462f7e48 *)(*(ptr_u *)&g_14a94b7a8));
                    break;
                }
            }
        }
    break_b16:
        if (v2->f0x90_8 == 1) {
            v2->f0x90_8 = 0;
        }
        if (v2->f0x8_64 == 0) {
            v11 = v2;
        } else {
            v12 = ((struct s_14016e410_0 *)(*(ptr_u *)&g_149e58218));
            if (v12 == NULL) {
                v11 = v2;
            } else {
                sub_141c9b520(v12, 0xbe85553d08b66d56);
                sub_1428cc790(((struct s_140004b40_0 *)(*(uint64_u *)&g_149e58218)), 0xbe85553d08b66d56);
                v11 = ((struct class_1462f7e48 *)(*(ptr_u *)&g_14a94b7a8));
            }
        }
        v2->f0x8_64 = 0;
        if (__builtin_expect(!!(v11->f0x120_8 == 1), 0)) {
            sub_145cd0cf0(((struct s_140107cf0_0 *)(local_30)));
            v13 = ((char *)((void *)v11)) + 160;
            sub_140107cf0(((struct s_140107cf0_0 *)(local_30)), ((struct s_140108000_1 *)(v13)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
            *(uint128_u *)v13 = 0;
            v11->f0x118_32 = 0;
            v11->f0x11b_32 = 0;
            *(uint64_u *)(v11->f0x98_64 + 320) = 0;
            v11->f0x120_8 = 0;
        }
        if (v11->f0x98_64 != 0) {
            v14 = ((struct s_14016e410_0 *)(*(ptr_u *)&g_149e58218));
            if (v14 != NULL) {
                sub_141c9b520(v14, 0x66ffc6f25cf885be);
                sub_1428cc790(((struct s_140004b40_0 *)(*(uint64_u *)&g_149e58218)), 0x66ffc6f25cf885be);
            }
        }
        v11->f0x98_64 = 0;
        v15 = ((struct class_1462f7e48 *)(*(ptr_u *)&g_14a94b7a8));
        if (v15 != NULL) {
            v15->vt->vf1_deleting_dtor(v15, 1);
        }
        *(uint64_u *)&g_14a94b7a8 = 0;
    } else if (a1 == 8) {
        sub_14284ef70(((struct s_141ca1f10_0 *)(*(uint64_u *)&g_14a94b7a8 + 344)));
    }
    return sub_140644920(((struct s_140005030_32 *)(local_38)));
}

int8_t sub_142851aa0(void)
{
    sub_141dbe7b0(2);
    return 1;
}

void sub_142851ac0(uint32_t a1, uint32_t a2)
{
    struct s_142851ac0_32 *v1;
    uint32_t v2, v4, v5, v6, v12;
    void *v3, *v10;
    uint64_t v7, v8, v9, v11;
    bool v13;

    v1 = ((struct s_140c18350_32 *)(*(ptr_u *)&g_14a94b7a8));
    v2 = v1->f0x148_32;
    v4 = v2 << 4;
    v3 = (void *)v1->f0x150_64;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 5904 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 5904;
    v8 = (uint64_t)(v5 >> 4) * 5904 + (v5 & 0xf) * 368;
    if (v8 == v7) {
        return;
    }
    v9 = v7 + 16;
    v10 = ((char *)(v3)) + 24;
    v11 = v8 + 16;
    do {
        sub_141171240(((char *)(v10)) + v11, a1, a2);
        if (v5 == v4) {
            v12 = v4;
            goto continue_b16;
        }
        v12 = v5 + 1;
        for (;;) {
            v13 = v12 == v4;
            if (v12 >= v4) {
                if (v13) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v12 >> 4) * 5904 + (v12 & 0xf)))) goto continue_b16;
            v12 = v12 + 1;
        }
        v12 = v4;
    continue_b16:
        v11 = (uint64_t)(v12 >> 4) * 5904 + (v12 & 0xf) * 368 + 16;
        v5 = v12;
    } while (v11 != v9);
    return;
}

void sub_142851bd0(int32_t a1, uint32_t a2)
{
    struct class_1462f7e48 *v1;
    int32_t v2, v4, v5, v6, v7;
    uint32_t v3, v9;
    struct class_1462b03e0 *v8;
    uint8_t local_d0[176];

    v1 = ((struct class_1462f7e48 *)(*(ptr_u *)&g_14a94b7a8));
    if (v1 != NULL) {
        if (v1->f0x190_8 == 0 && v1->f0x191_8 == 0) {
            v3 = a2 != 0 ? a2 : 0xc401b1a5;
            v2 = v1->f0x18c_32;
            v4 = v1->f0x188_32;
            v5 = a1 > v2 ? a1 : v2;
            v6 = v5 >= v4 ? v4 : v5;
            v7 = v6 < 100 ? v6 : 100;
            v1->f0x17c_32 = v7;
            v1->f0x180_64 = 0;
            v8 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v9 = (uint32_t)((struct class_1462f7e48 *)(v1))->sub_14284a8f0((uint64_t)((uint8_t)v4), (uint64_t)((uint8_t)v6));
            ((struct class_14625a0f0 *)((struct class_14625a0f0 *)local_d0))->ctor((uint32_t)v7, v3, 0, v9);
            v8->vt->vf1(v8, local_d0, 0, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_d0))->dtor();
        }
    }
    return;
}

void sub_142851ca0(void)
{
    struct class_1462f7e48 *v1;

    v1 = ((struct class_1462f7e48 *)(*(ptr_u *)&g_14a94b7a8));
    if (v1 != NULL) {
        v1->f0x188_32 = 100;
    }
    return;
}

void sub_142851cc0(void)
{
    struct class_1462f7e48 *v1;

    v1 = ((struct class_1462f7e48 *)(*(ptr_u *)&g_14a94b7a8));
    if (v1 != NULL) {
        v1->f0x18c_32 = 0;
    }
    return;
}

int32_t sub_142851ce0(uint32_t a1)
{
    struct s_142851ce0_32 *v1;
    struct s_142851ce0_33 *v2;
    uint32_t v3, v5, v7, v8, v11, v12, v13, v14, v15, v17;
    void *v4, *v9;
    uint128_t v6, v10;
    uint64_t v16;
    uint32_t local_1c;

    v1 = ((struct s_142851ce0_32 *)(*(ptr_u *)&g_14a94b7a8));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142851ce0_33 *)v1->f0x140_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x88_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x90_64;
    v5 = v3 - 1;
    v6 = (uint8_t)a1 & 0x7f;
    v7 = a1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 144;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 3) + 16) != a1) goto continue_142851d68;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    return 0;
                }
                v15 = *(uint32_u *)(((char *)(v4)) + (uint64_t)(v14 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3) + 20);
                v16 = sub_141dbe9c0(0xab1347a3, a1);
                sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), &local_1c);
                return sub_1451cce80((uint32_t)v16 + local_1c, v15);
            continue_142851d68:
                v17 = (v12 - 1) & v12;
                v12 = v17;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return 0;
}

int32_t sub_142851df0(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!(*(uint64_u *)&g_14a94b7a8 == 0), 0)) {
        v1 = 0;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Jason",   &v2);
        if ((uint32_t)v2 != a1) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Lucia",   &v3);
            if ((uint32_t)v3 != a1) {
                v1 = 0;
            } else {
                v1 = *(uint32_u *)(*(uint64_u *)&g_14a94b7a8 + 388);
            }
        } else {
            v1 = *(uint32_u *)(*(uint64_u *)&g_14a94b7a8 + 384);
        }
    }
    return v1;
}

void sub_142851e60(uint32_t a1, int32_t a2)
{
    uint64_t v1, v3;
    int32_t v2, v4;

    if (*(uint64_u *)&g_14a94b7a8 == 0) {
        return;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Jason",   &v1);
    if ((uint32_t)v1 == a1) {
        v2 = (uint32_t)sub_142851ee0();
        *(uint32_u *)(*(uint64_u *)&g_14a94b7a8 + 384) = a2 < 0 ? 0 : (a2 < v2 ? a2 : v2);
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Lucia",   &v3);
    if ((uint32_t)v3 == a1) {
        v4 = (uint32_t)sub_142851ee0();
        *(uint32_u *)(*(uint64_u *)&g_14a94b7a8 + 388) = a2 < 0 ? 0 : (a2 < v4 ? a2 : v4);
    }
    return;
}

int32_t sub_142851ee0(void)
{
    struct s_142851ee0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    int32_t v4;

    v1 = ((struct s_142851ee0_32 *)(*(ptr_u *)&g_14a94b7a8));
    if (v1 == NULL || v1->f0x140_64 == 0 || v1->f0x194_32 != 2) {
        v2 = 0;
    } else {
        v3 = sub_142851ce0(0xf1acef1c);
        v4 = (uint32_t)v3 - (uint32_t)sub_142851ce0(0x7b63028a);
        v2 = f32_to_i32_trunc((float)(int32_t)sub_142851ce0(0x7d37a82d) * 0.01f * (float)v4);
    }
    return v2;
}

int8_t sub_142851f50(void)
{
    struct s_142851f50_32 *v1;

    v1 = ((struct s_140d449a0_33 *)(*(ptr_u *)&g_14a94b7a8));
    if (v1 == NULL) {
        return 0;
    }
    return (int32_t)v1->f0x17c_32 > 99;
}

void sub_142851f70(void)
{
    struct class_1462f7e48 *v1;
    struct class_1462b03e0 *v2;
    uint32_t v3;
    uint8_t local_c0[176];

    v1 = ((struct class_1462f7e48 *)(*(ptr_u *)&g_14a94b7a8));
    if (v1 != NULL) {
        v1->f0x190_8 = 1;
        v1->f0x17c_64 = 0;
        v1->f0x184_32 = 0;
        v1->f0x194_32 = 0;
        v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v3 = (uint32_t)((struct class_1462f7e48 *)(v1))->sub_14284a8f0();
        ((struct class_14625a0f0 *)((struct class_14625a0f0 *)local_c0))->ctor(0x9df7c658, 0x281b49c9, 0, v3);
        v2->vt->vf1(v2, local_c0, 0, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_c0))->dtor();
    }
    return;
}

void sub_142852000(void)
{
    struct class_1462f7e48 *v1;
    struct class_1462b03e0 *v2;
    uint32_t v3;
    uint8_t local_c0[176];

    v1 = ((struct class_1462f7e48 *)(*(ptr_u *)&g_14a94b7a8));
    if (v1 != NULL) {
        v1->f0x191_8 = 1;
        v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v3 = (uint32_t)((struct class_1462f7e48 *)(v1))->sub_14284a8f0();
        ((struct class_14625a0f0 *)((struct class_14625a0f0 *)local_c0))->ctor(0, 0x83e5b5bf, 0, v3);
        v2->vt->vf1(v2, local_c0, 0, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_c0))->dtor();
    }
    return;
}

void sub_142852070(uint32_t a1)
{
    uint64_t rbx;
    struct class_1462f7e48 *v1;
    struct s_142852070_32 *v2;
    int32_t v3, v5, v7, v8, v11, v13, v14, v15, v18, v22, v32, v37, v41, v42;
    void *v4, *v9, *v12;
    uint128_t v6, v10;
    uint64_t v16, v17, v19, v24, v29, v38, v39;
    struct class_1462f7e48 *v20;
    int32_t v21, v23, v25, v27, v28, v30, v34, v35, v36;
    struct class_1462f7e48 *v26;
    struct s_142852070_35 *v31;
    struct class_1462f7e48 *v33;
    struct class_1462b03e0 *v40;
    uint32_t local_f0;

    v1 = ((struct class_1462f7e48 *)(*(ptr_u *)&g_14a94b7a8));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142852070_32 *)v1->f0x140_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x78_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x80_64;
    v5 = v3 - 1;
    v6 = (uint8_t)a1 & 0x7f;
    v7 = a1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 336;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 20) != a1) goto continue_142852107;
                v15 = (v8 << 4) | v14;
                v16 = (uint64_t)v4 + (uint64_t)(v15 >> 4) * 336 + (uint64_t)(v14 & 0xf) * 20;
                v17 = v15 != -1 ? v16 + 16 : 0;
                if (v15 == -1) {
                    return;
                }
                v18 = (rbx & 0xffffffffffffff00) | *(uint8_t *)(v16 + 32);
                v19 = sub_1451cceb0(0xab1347a3, 0x21c828af, a1);
                sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), &local_f0);
                if ((uint8_t)sub_1409d3e70((uint32_t)v19 + local_f0, v18) != 0) {
                    return;
                }
                v20 = ((struct class_1462f7e48 *)(*(ptr_u *)&g_14a94b7a8));
                if (v20->f0x190_8 == 0 && v20->f0x191_8 == 0) {
                    v21 = v20->f0x188_32;
                    v22 = *(uint32_u *)(v17 + 4);
                    v23 = v21 < 100 ? v21 : 100;
                    v24 = sub_141dbe9c0(0xab1347a3, a1);
                    sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), &local_f0);
                    v25 = (uint32_t)sub_1451cce80((uint32_t)v24 + local_f0, v22);
                    v26 = ((struct class_1462f7e48 *)(*(ptr_u *)&g_14a94b7a8));
                    v27 = v26->f0x17c_32 + v25;
                    if (v26->f0x194_32 != 2) {
                        v28 = v26->f0x18c_32;
                        v26->f0x17c_32 = v27 < v28 ? v28 : (v27 < v23 ? v27 : v23);
                    } else {
                        v29 = sub_142851ce0(0xf1acef1c);
                        v30 = (uint32_t)sub_142851ee0();
                        if (__builtin_expect(!!(v25 >= 1), 0)) {
                            v31 = (struct s_142852070_35 *)sub_140bf0840();
                            if (v31 != NULL) {
                                v32 = v25 + (uint32_t)sub_142851df0(v31->f0x4_32);
                                sub_142851e60(v31->f0x4_32, v32);
                            }
                        }
                        v33 = ((struct class_1462f7e48 *)(*(ptr_u *)&g_14a94b7a8));
                        if (v27 < (int32_t)v29 || (int32_t)v33->f0x180_32 < v30 || (int32_t)v33->f0x184_32 < v30) {
                            v34 = (uint32_t)v29 - 1;
                            v35 = v33->f0x18c_32;
                            v36 = v34 >= v23 ? v23 : v34;
                            v33->f0x17c_32 = v27 < v35 ? v35 : (v27 < v36 ? v27 : v36);
                        } else {
                            v33->f0x17c_32 = v27;
                        }
                    }
                }
                v37 = *(uint32_u *)(v16 + 24);
                v38 = sub_14284a200(0xfb7c220b, a1);
                sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), &local_f0);
                v39 = sub_1451cce80((uint32_t)v38 + local_f0, v37);
                v40 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                v41 = (uint32_t)((struct class_1462f7e48 *)(*(uint64_u *)&g_14a94b7a8))->sub_14284a8f0();
                ((struct class_14625a0f0 *)((struct class_14625a0f0 *)&local_f0))->ctor(*(uint32_u *)(v16 + 28), a1, (uint32_t)v39, v41);
                v40->vt->vf1(v40, &local_f0, 0, (uint32_t)v39);
                ((struct class_146209880 *)((struct class_146209880 *)&local_f0))->dtor();
                return;
            continue_142852107:
                v42 = (v13 - 1) & v13;
                v13 = v42;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}

void sub_142852360(uint32_t a1, uint32_t a2)
{
    struct class_1462f7e48 *v1;
    uint32_t v2, v3, v12, v14, v16, v17, v20, v22, v23, v24, v29, v34, v38, v39, v42, v46, v50, v59, v60,
        v65;
    uint64_t v4, v5, v7, v8, v9, v10, v25, v26, v28, v30, v31, v32, v33, v35, v36, v37, v40, v41, v44,
        v45, v48, v49;
    int32_t v6, v43, v47, v51, v52, v53, v54, v55, v56, v57, v61, v62, v63;
    struct s_142852360_32 *v11;
    void *v13, *v18, *v21;
    uint128_t v15, v19;
    uint8_t v27;
    struct s_142852360_33 *v58;
    struct class_1462b03e0 *v64;
    uint64_t local_f8;
    uint32_t local_f0;

    v1 = ((struct class_1462f7e48 *)(*(ptr_u *)&g_14a94b7a8));
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v1->f0x190_8 != 0 || v1->f0x191_8 != 0), 0)) {
        v2 = 0;
    } else {
        if (a1 == 0x97452f44) {
            v3 = v1->f0x194_32;
            if (v3 == 3) {
                v4 = 0x7b63028a;
                v5 = sub_142851ce0(v4);
                v1 = ((struct class_1462f7e48 *)(*(ptr_u *)&g_14a94b7a8));
                v6 = (uint32_t)v5 - v1->f0x17c_32;
                v2 = 0;
            } else if (v3 == 2) {
                v7 = 0x8d39a637;
                v8 = sub_142851ce0(v7);
                v1 = ((struct class_1462f7e48 *)(*(ptr_u *)&g_14a94b7a8));
                v6 = (uint32_t)v8 - v1->f0x17c_32;
                v2 = 0;
            } else if (v3 != 1) {
                v6 = 0xfffffffb;
                v2 = 0;
            } else {
                v9 = 0x2948de57;
                v10 = sub_142851ce0(v9);
                v1 = ((struct class_1462f7e48 *)(*(ptr_u *)&g_14a94b7a8));
                v6 = (uint32_t)v10 - v1->f0x17c_32;
                v2 = 0;
            }
        } else if (a1 != 0x39465b8f) {
            v11 = (struct s_142852360_32 *)v1->f0x140_64;
            if (__builtin_expect(!!(v11 == NULL), 1)) {
                return;
            }
            v12 = v11->f0x78_32;
            if (__builtin_expect(!!(v12 == 0), 1)) {
                return;
            }
            v13 = (void *)v11->f0x80_64;
            v14 = v12 - 1;
            v15 = (uint8_t)a1 & 0x7f;
            v16 = a1 >> 7;
            for (;;) {
                v17 = v16 & v14;
                v18 = ((char *)(v13)) + (uint64_t)v17 * 336;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v20 != 0) {
                    v21 = ((char *)(v18)) + 16;
                    v22 = (uint16_t)v20;
                    do {
                        v23 = ctz32(v22);
                        if (*(uint32_u *)(((char *)(v21)) + (uint64_t)v23 * 20) != a1) goto continue_14285248b;
                        v24 = (v17 << 4) | v23;
                        v25 = (uint64_t)v13 + (uint64_t)(v24 >> 4) * 336 + (uint64_t)(v23 & 0xf) * 20;
                        v26 = v24 != -1 ? v25 + 16 : 0;
                        if (v24 == -1) {
                            return;
                        }
                        v27 = *(uint8_t *)(v25 + 32);
                        v28 = sub_1451cceb0(0xab1347a3, 0x21c828af, a2);
                        sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), &local_f0);
                        if ((uint8_t)sub_1409d3e70((uint32_t)v28 + local_f0, v27) != 0) {
                            return;
                        }
                        v29 = *(uint32_u *)(v26 + 4);
                        v30 = sub_141dbe9c0(0xab1347a3, a1);
                        sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), &local_f0);
                        v31 = sub_1451cce80((uint32_t)v30 + local_f0, v29);
                        v32 = sub_141dbe9c0(0xab1347a3, a2);
                        sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), &local_f0);
                        v33 = sub_1451cce80((uint32_t)v32 + local_f0, (uint32_t)v31);
                        v34 = *(uint32_u *)(v25 + 24);
                        v35 = sub_141dbe9c0(0xfb7c220b, a1);
                        sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), &local_f0);
                        v36 = sub_1451cce80((uint32_t)v35 + local_f0, v34);
                        v37 = sub_141dbe9c0(0xfb7c220b, a2);
                        sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), &local_f0);
                        v2 = (uint32_t)sub_1451cce80((uint32_t)v37 + local_f0, (uint32_t)v36);
                        v1 = ((struct class_1462f7e48 *)(*(ptr_u *)&g_14a94b7a8));
                        v6 = v33;
                        goto break_b28;
                    continue_14285248b:
                        v38 = (v22 - 1) & v22;
                        v22 = v38;
                    } while (v22 != 0);
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                    return;
                }
                v16 = v17 + 1;
            }
        } else {
            v39 = v1->f0x194_32;
            if (__builtin_expect(!!(v39 == 1), 0)) {
                v40 = 0x7b63028a;
                v41 = sub_142851ce0(v40);
                v1 = ((struct class_1462f7e48 *)(*(ptr_u *)&g_14a94b7a8));
                v42 = v1->f0x17c_32;
                v43 = v42 - (uint32_t)v41;
                v6 = v43 < 0 ? (uint32_t)v41 - v42 : (uint32_t)v43;
                v2 = 0;
            } else if (v39 == 2) {
                v44 = 0xf1acef1c;
                v45 = sub_142851ce0(v44);
                v1 = ((struct class_1462f7e48 *)(*(ptr_u *)&g_14a94b7a8));
                v46 = v1->f0x17c_32;
                v47 = v46 - (uint32_t)v45;
                v6 = v47 < 0 ? (uint32_t)v45 - v46 : (uint32_t)v47;
                v2 = 0;
            } else if (v39 == 3) {
                v6 = 5;
                v2 = 0;
            } else {
                v48 = 0x8d39a637;
                v49 = sub_142851ce0(v48);
                v1 = ((struct class_1462f7e48 *)(*(ptr_u *)&g_14a94b7a8));
                v50 = v1->f0x17c_32;
                v51 = v50 - (uint32_t)v49;
                v6 = v51 < 0 ? (uint32_t)v49 - v50 : (uint32_t)v51;
                v2 = 0;
            }
        }
    break_b28:
        v52 = v1->f0x188_32;
        v53 = v52 < 100 ? v52 : 100;
        v54 = v1->f0x17c_32 + v6;
        if (v1->f0x194_32 != 2) {
            v55 = v1->f0x18c_32;
            v1->f0x17c_32 = v54 < v55 ? v55 : (v54 < v53 ? v54 : v53);
        } else {
            v56 = (uint32_t)sub_142851ce0(0xf1acef1c);
            v57 = (uint32_t)sub_142851ee0();
            if (__builtin_expect(!!(v6 >= 1), 0)) {
                v58 = (struct s_142852360_33 *)sub_140bf0840();
                if (v58 != NULL) {
                    v59 = v58->f0x4_32;
                    local_f8 = (uint64_t)v58;
                    v60 = v6 + (uint32_t)sub_142851df0(v59);
                    sub_142851e60(*(uint32_u *)(local_f8 + 4), v60);
                }
            }
            v1 = ((struct class_1462f7e48 *)(*(ptr_u *)&g_14a94b7a8));
            if (v54 < v56 || (int32_t)v1->f0x180_32 < v57 || (int32_t)v1->f0x184_32 < v57) {
                v61 = v56 - 1;
                v62 = v1->f0x18c_32;
                v63 = v61 >= v53 ? v53 : v61;
                v1->f0x17c_32 = v54 < v62 ? v62 : (v54 < v63 ? v54 : v63);
            } else {
                v1->f0x17c_32 = v54;
            }
        }
    }
    v64 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v65 = (uint32_t)((struct class_1462f7e48 *)(v1))->sub_14284a8f0();
    ((struct class_14625a0f0 *)((struct class_14625a0f0 *)&local_f0))->ctor(a1, a2, v2, v65);
    v64->vt->vf1(v64, &local_f0, 0, v2);
    ((struct class_146209880 *)((struct class_146209880 *)&local_f0))->dtor();
    return;
}
