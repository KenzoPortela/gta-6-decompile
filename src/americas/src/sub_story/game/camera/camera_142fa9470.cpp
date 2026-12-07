#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fa9470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/physics/physics_14032f930.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/network/network_1403dbda0.h"
#include "americas/src/sub_story/game/network/network_1403dbdb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049d9d0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/audio/audio_1404f9e40.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/audio/audio_1406333a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_1409cfa60.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/camera/camera_140b2ce50.h"
#include "americas/src/sub_story/game/scene/scene_140c1df80.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/animation/animation_1410ff3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14118e7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14118e7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14120a4f0.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/text/text_1412ea4e0.h"
#include "americas/src/sub_story/game/camera/camera_1412ea550.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/camera/camera_1412f15d0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc70.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f27e0.h"
#include "americas/src/sub_story/game/scene/scene_141430000.h"
#include "americas/src/sub_story/game/peds/peds_141430800.h"
#include "americas/src/sub_story/game/camera/camera_1414727a0.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_1417896e0.h"
#include "americas/src/sub_story/game/camera/camera_1417b6c00.h"
#include "americas/src/sub_story/game/network/network_1417f1a90.h"
#include "americas/src/sub_story/game/control/control_1417f1cd0.h"
#include "americas/src/sub_story/game/control/control_1417f1d50.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/system/system_1418cff50.h"
#include "americas/src/sub_story/game/camera/camera_1418ee060.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/peds/peds_14194ede0.h"
#include "americas/src/sub_story/game/network/network_141967a40.h"
#include "americas/src/sub_story/game/system/system_141967ab0.h"
#include "americas/src/sub_story/game/camera/camera_1419cdc80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cdf80.h"
#include "americas/src/sub_story/game/camera/camera_141a0f2e0.h"
#include "americas/src/sub_story/game/peds/peds_141a0fae0.h"
#include "americas/src/sub_story/game/task/ai_141a88d20.h"
#include "americas/src/sub_story/game/camera/camera_141aea490.h"
#include "americas/src/sub_story/game/camera/camera_141bffbd0.h"
#include "americas/src/sub_story/game/network/network_141ca1fd0.h"
#include "americas/src/sub_story/game/network/network_141e031d0.h"
#include "americas/src/sub_story/game/camera/camera_141febe10.h"
#include "americas/src/sub_story/game/camera/camera_141fec1c0.h"
#include "americas/src/sub_story/game/camera/camera_141fed170.h"
#include "americas/src/sub_story/game/camera/camera_141fed1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf7660.h"
#include "americas/src/sub_story/game/task/ai_142cf7170.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee5d10.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee6090.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee6510.h"
#include "americas/src/sub_story/game/script/script_142f75220.h"
#include "americas/src/sub_story/game/network/network_142f77e70.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/camera/camera_142f7bf70.h"
#include "americas/src/sub_story/game/camera/camera_142f7c140.h"
#include "americas/src/sub_story/game/camera/camera_142f7c310.h"
#include "americas/src/sub_story/game/camera/camera_142f7c360.h"
#include "americas/src/sub_story/game/camera/camera_142f7c520.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_142f9fe60.h"
#include "americas/src/sub_story/game/camera/camera_142facc90.h"
#include "americas/src/sub_story/game/camera/camera_142face50.h"
#include "americas/src/sub_story/game/camera/camera_142face80.h"
#include "americas/src/sub_story/game/peds/peds_1430194f0.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/peds/peds_1440c7d30.h"
#include "americas/src/sub_story/game/vfx/vfx_1440ca4c0.h"
#include "americas/src/sub_story/game/camera/camera_1440cbe50.h"
#include "americas/src/sub_story/game/streaming/streaming_1440ce5d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_144f9a620.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_145000130.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/physics/physics_145185ae0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1457e4c30.h"
#include "americas/src/sub_story/game/scene/scene_145b96970.h"

void sub_142fa9470(struct s_142fa9470_0 *a1, uint32_t a2, struct s_142faa110_0 *a3)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v12;
    struct s_142fa9470_32 *v2;
    uint64_t v6, v9;
    struct s_142fa9470_33 *v10;
    void *v13, *v14;

    if (a3 != NULL) {
        v1 = a1->f0x0_32;
        if (v1 != 0x1ffff) {
            v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_1499a9fe0));
            v3 = v1 & 0x1ffff;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
            if (__builtin_expect(!!((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)), 0)) {
                v6 = 0;
            } else {
                v6 = v3 * v2->f0x8_32 + v2->f0x0_64;
            }
        } else {
            v6 = 0;
        }
        sub_142faa110(a3, v6, a2);
    }
    v7 = a1->f0x8_32;
    if (v7 == 0) {
        return;
    }
    v8 = a1->f0x4_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        return;
    }
    v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
    if (v10 == NULL) {
        return;
    }
    v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
    if (((v11 >> 17) & 0x3ff) != v8 >> 22) {
        return;
    }
    v12 = v10->f0x30_32;
    if ((v11 & v12) == v12) {
        v13 = (void *)v10->f0x0_64;
        if (v13 != NULL) {
            v14 = (void *)sub_140890620(*(uint32_u *)(((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32 + 156));
            if (v14 != NULL) {
                sub_1410ff3c0(v14, v7, a1->f0xc_32, 0); return;
            }
        }
    }
    return;
}

void *sub_142fa9580(struct s_142fa9580_0 *a1, int32_t a2)
{
    uint32_t v1, v2, v6, v10, v12, v14;
    bool v3, v11, v16, v20;
    uint64_t v4, v8, v9;
    void *v5, *v7;
    uint64_t v13, v15, v17, v18, v19;
    uint64_t local_40;

    v1 = a1->f0x0_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)a1, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (a2 < 0) {
                v4 = 0;
                v5 = (void *)(v4 == 0 ? v4 : v4 + 1072);
                sub_140323580(a1);
                return v5;
            }
            v6 = a1->f0x1c_32;
            if (v6 == 0) {
                v4 = 0;
                v5 = (void *)(v4 == 0 ? v4 : v4 + 1072);
                sub_140323580(a1);
                return v5;
            }
            v7 = (void *)a1->f0x20_64;
            v8 = 0;
            for (;;) {
                if (*(uint32_u *)*(uint64_u *)(((char *)(v7)) + (v8 << 3)) == (uint32_t)a2) break;
                v8 = v8 + 1;
                if (v6 == v8) {
                    v4 = 0;
                    v5 = (void *)(v4 == 0 ? v4 : v4 + 1072);
                    sub_140323580(a1);
                    return v5;
                }
            }
            v4 = *(uint64_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v8 << 3));
            v5 = (void *)(v4 == 0 ? v4 : v4 + 1072);
            sub_140323580(a1);
            return v5;
        }
        v9 = v1;
        v10 = atomic_cas32((uint64_t)a1, v1, v1 + 256);
        v11 = v1 == v10;
        if (v1 != v10) {
            v1 = v11 ? v9 : (uint64_t)v10;
            continue;
        }
        v12 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
        if (v12 != 0) {
            v13 = a1->f0x8_64;
            v14 = v12;
            for (;;) {
                if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                    pause();
                    v13 = a1->f0x8_64;
                } else {
                    v15 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v16 = v13 == v15;
                    v17 = v16 ? v13 : v15;
                    if (v13 == v17) goto L_b17;
                    v13 = v17;
                }
                if (v14 == 1) break;
                v14 = v14 - 1;
            }
        }
        v18 = a1->f0x8_64;
        do {
            local_40 = v18;
            for (; v18 <= 4294967295; v18 = local_40) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 8, 1, &local_40) != 0) goto L_b17;
            }
            v19 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
            v20 = v18 == v19;
            v18 = v20 ? v18 : v19;
        } while (local_40 != (uint64_t)v18);
    L_b17:
        v1 = v9;
    }
}

struct s_142fa96b0_0 *sub_142fa96b0(struct s_142fa96b0_0 *a1)
{
    ((struct class_1463b44d8 *)((struct class_1463b44d8 *)a1))->ctor();
    *(uint128_t *)(((char *)((void *)a1)) + 320) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 332) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 348) = 0x1ffff0001ffff;
    *(uint64_u *)(((char *)((void *)a1)) + 356) = 0x1ffff0001ffff;
    a1->f0x16c_64 = 0;
    a1->f0x174_8 = (a1->f0x174_8 & 0xe0) | 2;
    return a1;
}

void class_1463b4f30::sub_142fa9710(struct s_142fa9710_1 *a2, struct s_142fa9710_2 *a3, struct s_1400016d0_33 *a4)
{
    struct s_142fa9e50_1 *v1;
    uint64_t v2, v26;
    void *v3, *v4;
    struct s_142fa9710_32 *v5, *v10;
    uint32_t v6, v9, v11, v14, v19, v20, v22;
    uint8_t v7, v12, v17, v21, v23, v24, v25;
    struct s_142fa9710_33 *v8;
    struct s_142fa9710_34 *v13;
    struct s_142fa9710_35 *v15;
    struct s_142fa9710_37 *v16;
    struct s_142fa9710_36 *v18;

    v1 = (struct s_142fa9e50_1 *)a3->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        sub_142fa9e50(((struct s_142fa9e50_0 *)(a2)), v1);
        v2 = a3->f0x0_64;
    }
    v3 = ((char *)((void *)a2)) + 328;
    v4 = ((char *)((void *)a2)) + 336;
    a2->f0x140_64 = v2;
    sub_1412ea550(((struct class_1463b5c60 *)(this)), v4, v3);
    a2->f0x158_32 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf6)(this, v4, v3);
    if ((this->f0x10_8 & 1) != 0) {
        v5 = (struct s_142fa9710_32 *)this->f0x28_64;
    } else {
        v5 = (struct s_142fa9710_32 *)sub_14134d000(this);
    }
    if (v5 == NULL) {
        v6 = 0x1ffff;
    } else {
        v7 = v5->f0x30_8;
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
        v9 = (uint32_t)(((uint64_t)v5 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v6 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    }
    a2->f0x15c_32 = v6;
    v10 = (struct s_142fa9710_32 *)this->f0x28_64;
    if (v10 == NULL) {
        v11 = 0x1ffff;
    } else {
        v12 = v10->f0x30_8;
        v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
        v14 = (uint32_t)(((uint64_t)v10 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v11 = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
    }
    a2->f0x160_32 = v11;
    v15 = (struct s_142fa9710_35 *)sub_14134d000(this);
    if (v15 == NULL) {
        v16 = (struct s_142fa9710_37 *)0x1ffff;
    } else {
        v17 = v15->f0x30_8;
        v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
        v19 = (uint32_t)(((uint64_t)v15 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        v16 = (struct s_142fa9710_37 *)(uint64_t)((((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000));
    }
    a2->f0x164_32 = (uint32_t)(uint64_t)v16;
    if (a4 == NULL) {
        v20 = 0x1ffff;
    } else {
        v21 = a4->f0x30_8;
        v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3))));
        v22 = (uint32_t)(((uint64_t)a4 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
        v20 = (((uint32_t)v21 & 0x1f) << 17) | v22 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000);
    }
    a2->f0x168_32 = v20;
    a2->f0x16c_32 = a3->f0x8_32;
    a2->f0x170_32 = a3->f0xc_32;
    v23 = (a2->f0x174_8 & 0xfe) | (a3->f0x10_8 & 1);
    v24 = (v23 & 0xfd) | (a3->f0x10_8 & 2);
    a2->f0x174_8 = v23;
    v25 = (v24 & 0xfb) | (a3->f0x10_8 & 4);
    a2->f0x174_8 = v24;
    a2->f0x174_8 = v25;
    a2->f0x174_8 = (v25 & 0xef) | ((a3->f0x10_8 << 1) & 0x10);
    v26 = this->vt->vf98(this, a3->f0x10_8 & 1, v16);
    a2->f0x174_8 = (a2->f0x174_8 & 0xf7) | ((uint8_t)v26 << 3);
    return;
}

void sub_142fa9960(struct s_142fa9960_0 *a1, struct s_142fa9960_1 *a2)
{
    uint16_t v1;
    struct class_1463b44d8 *v2;
    struct s_142fa9960_34 *v3;
    v256_t v4, v6, v8, v10, v19, v20;
    uint8_t v5, v9, v25;
    struct s_142fa9960_36 *v7;
    uint32_t v11, v15, v21, v22, v23, v24, v26, v28, v29, v32, v34, v35, v36, v37, v38, v39, v41, v42,
        v43, v44, v45, v46, v47, v48, v49;
    void *v12, *v14, *v16, *v18, *v27, *v30, *v33;
    uint64_t v13, v17, v40, v50;
    uint128_t v31;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147f00d68)));
    if (*(uint32_u *)&g_147f00d8c < *(uint32_u *)&g_147f00d88 * 1392 / 100) {
        v1 = *(uint16_u *)&g_147f00d60;
        *(uint16_u *)&g_147f00d60 = v1 + 1;
        v2 = (struct class_1463b44d8 *)sub_144f97130(384);
        if (v2 != NULL) {
            v2->f0x8_64 = a2->f0x8_64;
            v2->vt = ((struct class_1463b44d8_vtbl *)((void *)&g_1463b44d8));
            *(uint128_t *)(((char *)((void *)v2)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
            v2->f0x20_64 = a2->f0x20_64;
            v2->f0x30_32 = a2->f0x30_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v2->f0x34_32 = a2->f0x34_32;
                v4 = *(v256_u *)(((char *)((void *)a2)) + 84);
                v5 = v3->f0x8_8;
                *(v256_u *)(((char *)((void *)v2)) + 56) = *(v256_u *)(((char *)((void *)a2)) + 56);
                *(v256_u *)(((char *)((void *)v2)) + 84) = v4;
                if (v5 == 0) {
                    sub_1455db994();
                }
            } else {
                v2->f0x34_32 = a2->f0x34_32;
                v6 = *(v256_u *)(((char *)((void *)a2)) + 84);
                *(v256_u *)(((char *)((void *)v2)) + 56) = *(v256_u *)(((char *)((void *)a2)) + 56);
                *(v256_u *)(((char *)((void *)v2)) + 84) = v6;
            }
            v2->f0x74_32 = a2->f0x74_32;
            v2->f0x80_32 = a2->f0x80_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v2->f0x84_32 = a2->f0x84_32;
                v8 = *(v256_u *)(((char *)((void *)a2)) + 164);
                v9 = v7->f0x8_8;
                *(v256_u *)(((char *)((void *)v2)) + 136) = *(v256_u *)(((char *)((void *)a2)) + 136);
                *(v256_u *)(((char *)((void *)v2)) + 164) = v8;
                if (v9 == 0) {
                    sub_1455db994();
                }
            } else {
                v2->f0x84_32 = a2->f0x84_32;
                v10 = *(v256_u *)(((char *)((void *)a2)) + 164);
                *(v256_u *)(((char *)((void *)v2)) + 136) = *(v256_u *)(((char *)((void *)a2)) + 136);
                *(v256_u *)(((char *)((void *)v2)) + 164) = v10;
            }
            v2->f0xc4_32 = a2->f0xc4_32;
            *(uint128_t *)(((char *)((void *)v2)) + 208) = *(uint128_t *)(((char *)((void *)a2)) + 208);
            *(uint128_t *)&v2->f0xe0_32 = 0;
            v11 = a2->f0xe4_32;
            if (v11 != 0) {
                v13 = (uint64_t)v11 << 3;
                v12 = (void *)a2->f0xe8_64;
                v14 = (void *)sub_144d9c140(4, v13);
                v2->f0xe8_64 = (uint64_t)v14;
                if (v14 == NULL) {
                    __trap("bp");
                }
                v2->f0xe0_32 = v11;
                memcpy(v14, v12, v13);
                v2->f0xe4_32 = v11;
            }
            *(uint128_t *)&v2->f0xf0_32 = 0;
            v15 = a2->f0xf4_32;
            if (v15 != 0) {
                v17 = (uint64_t)v15 << 3;
                v16 = (void *)a2->f0xf8_64;
                v18 = (void *)sub_144d9c140(4, v17);
                v2->f0xf8_64 = (uint64_t)v18;
                if (v18 == NULL) {
                    __trap("bp");
                }
                v2->f0xf0_32 = v15;
                memcpy(v18, v16, v17);
                v2->f0xf4_32 = v15;
            }
            v19 = *(v256_u *)(((char *)((void *)a2)) + 256);
            *(v256_u *)(((char *)((void *)v2)) + 280) = *(v256_u *)(((char *)((void *)a2)) + 280);
            *(v256_u *)(((char *)((void *)v2)) + 256) = v19;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v2->f0x138_64 = a2->f0x138_64;
            v20 = *(v256_u *)(((char *)((void *)a2)) + 341);
            *(v256_u *)(((char *)((void *)v2)) + 320) = *(v256_u *)(((char *)((void *)a2)) + 320);
            *(v256_u *)(((char *)((void *)v2)) + 341) = v20;
        }
        v21 = (uint32_t)v1 * 0x85ebca6b;
        v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
        v23 = (v22 >> 16) ^ v22;
        v24 = v23 >> 7;
        v25 = (uint8_t)v23 & 0x7f;
        v26 = *(uint32_u *)&g_147f00d88;
        if (__builtin_expect(!!(v26 == 0), 1)) {
            __trap("bp");
        }
        v27 = *(ptr_u *)&g_147f00d90;
        v28 = v26 - 1;
        v29 = v24 & v28;
        for (;;) {
            v30 = ((char *)(v27)) + (uint64_t)v29 * 272;
            v31 = *(uint128_t *)v30;
            v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16((uint128_t)v25, (uint128_t)v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v32 != 0) {
                v33 = ((char *)(v30)) + 16;
                v34 = (uint16_t)v32;
                do {
                    v35 = ctz32(v34);
                    if (*(uint32_u *)(((char *)(v33)) + (v35 << 4)) != v1) goto continue_142fa9cff;
                    v36 = v26 << 4;
                    v37 = v35 | (v29 << 4);
                    if (v37 == v36) {
                        v38 = v1;
                        a1->f0x80_32 = v38;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f00d68))); return;
                    }
                    v39 = v36 - 1;
                    v40 = v37;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)((uint32_t)v40 >> 4) * 272 + ((uint32_t)v40 & 0xf)))) {
                            v38 = v1;
                            a1->f0x80_32 = v38;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f00d68))); return;
                        }
                        if (v39 != (uint32_t)v40) {
                            v40 = (uint32_t)(v40 + 1);
                        } else {
                            break;
                        }
                    }
                    v38 = v1;
                    a1->f0x80_32 = v38;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f00d68))); return;
                continue_142fa9cff:
                    v41 = (v34 - 1) & v34;
                    v34 = v41;
                } while (v34 != 0);
            }
            v42 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
            if (v42 == 0) goto continue_142fa9d14;
            v43 = *(uint32_u *)&g_147f00d8c;
            if (v43 == v26 * 1392 / 100) break;
            v44 = ctz32(v42);
            v45 = v26 << 4;
            v46 = (v29 << 4) | v44;
            *(uint8_t *)(((char *)(v30)) + v44) = v25;
            *(uint32_u *)&g_147f00d8c = v43 + 1;
            if (v46 == v45) {
                v47 = v45;
            } else {
                v48 = v46;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v48 >> 4) * 272 + (v48 & 0xf)))) {
                        v47 = v48;
                        goto L_b40;
                    }
                    v49 = v48 + 1;
                    v48 = v49;
                } while (v45 != v48);
                v47 = v45;
            }
        L_b40:
            v50 = ((v47 & 0xf) << 4) + ((uint64_t)v27 + (uint64_t)(v47 >> 4) * 272);
            *(uint32_u *)(v50 + 16) = v1;
            *(ptr_u *)(v50 + 24) = v2;
            v38 = v1;
            a1->f0x80_32 = v38;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f00d68))); return;
        continue_142fa9d14:
            v29 = (v29 + 1) & v28;
        }
        __trap("bp");
    }
    v38 = 0xffffffff;
    a1->f0x80_32 = v38;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f00d68))); return;
}

void sub_142fa9e50(struct s_142fa9e50_0 *a1, struct s_142fa9e50_1 *a2)
{
    uint32_t v1, v6;
    void *v2, *v7;
    uint64_t v3, v4, v5, v8, v9, v10;

    a1->f0x8_32 = a2->f0x8_32;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x18_32 = a2->f0x18_32;
    a1->f0x1c_32 = a2->f0x1c_32;
    a1->f0x20_32 = a2->f0x20_32;
    a1->f0x24_32 = a2->f0x24_32;
    sub_142faa0c0(((struct s_142faa0c0_0 *)(((char *)((void *)a1)) + 48)), ((struct s_142faa0c0_0 *)(((char *)((void *)a2)) + 48)));
    sub_142faa0c0(((struct s_142faa0c0_0 *)(((char *)((void *)a1)) + 128)), ((struct s_142faa0c0_0 *)(((char *)((void *)a2)) + 128)));
    a1->f0xd0_32 = a2->f0xd0_32;
    a1->f0xd4_32 = a2->f0xd4_32;
    a1->f0xd8_32 = a2->f0xd8_32;
    a1->f0xdc_32 = a2->f0xdc_32;
    if ((void *)a2 != a1) {
        a1->f0xe4_32 = 0;
        v1 = a2->f0xe4_32;
        if (v1 != 0) {
            v3 = (uint64_t)v1 << 3;
            v2 = (void *)a2->f0xe8_64;
            if (a1->f0xe0_32 < v1) {
                v4 = a1->f0xe8_64;
                if (v4 != 0) {
                    sub_144d9c130(v4);
                }
                a1->f0xe8_64 = 0;
                a1->f0xe0_32 = 0;
                v5 = sub_144d9c140(4, v3);
                a1->f0xe8_64 = v5;
                if (v5 == 0) {
                    __trap("bp");
                }
                a1->f0xe0_32 = v1;
            }
            memcpy(((void *)(a1->f0xe8_64)), v2, v3);
            a1->f0xe4_32 = v1;
        }
        a1->f0xf4_32 = 0;
        v6 = a2->f0xf4_32;
        if (v6 != 0) {
            v8 = (uint64_t)v6 << 3;
            v7 = (void *)a2->f0xf8_64;
            if (a1->f0xf0_32 < v6) {
                v9 = a1->f0xf8_64;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                a1->f0xf8_64 = 0;
                a1->f0xf0_32 = 0;
                v10 = sub_144d9c140(4, v8);
                a1->f0xf8_64 = v10;
                if (v10 == 0) {
                    __trap("bp");
                }
                a1->f0xf0_32 = v6;
            }
            memcpy(((void *)(a1->f0xf8_64)), v7, v8);
            a1->f0xf4_32 = v6;
        }
    }
    a1->f0x100_32 = a2->f0x100_32;
    a1->f0x104_32 = a2->f0x104_32;
    a1->f0x108_32 = a2->f0x108_32;
    a1->f0x10c_32 = a2->f0x10c_32;
    a1->f0x110_32 = a2->f0x110_32;
    a1->f0x114_32 = a2->f0x114_32;
    a1->f0x118_64 = a2->f0x118_64;
    a1->f0x120_32 = a2->f0x120_32;
    a1->f0x124_32 = a2->f0x124_32;
    a1->f0x128_32 = a2->f0x128_32;
    a1->f0x12c_32 = a2->f0x12c_32;
    a1->f0x138_64 = a2->f0x138_64;
    return;
}

void sub_142faa0c0(struct s_142faa0c0_0 *a1, struct s_142faa0c0_1 *a2)
{
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_32 = a2->f0xc_32;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 32);
    a1->f0x30_32 = a2->f0x30_32;
    a1->f0x38_64 = a2->f0x38_64;
    a1->f0x40_32 = a2->f0x40_32;
    a1->f0x44_32 = a2->f0x44_32;
    return;
}

void sub_142faa110(struct s_142faa110_0 *a1, uint64_t a2, int32_t a3)
{
    struct s_142faa110_33 *v1;
    uint32_t v2, v3, v5, v12, v16, v17, v18, v19, v24, v25, v37, v41, v42, v45, v50, v53, v54, v59, v61,
        v64, v65, v67, v69, v71, v77, v80, v81, v93, v94, v97, v98, v100, v107, v113, v118, v122, v123,
        v127, v131, v133, v134, v135, v138, v139, v140, v156, v159, v160, v164, v165, v172, v174, v176;
    bool v4, v10, v49, v115, v173, v178, v182;
    void *v6, *v22, *v26, *v28, *v87, *v99, *v152, *v161, *v168;
    uint64_t v7, v11, v13, v20, v21, v30, v31, v38, v46, v47, v57, v60, v63, v75, v78, v83, v84, v85,
        v86, v88, v91, v92, v95, v119, v125, v136, v142, v144, v147, v149, v153, v157, v167, v171;
    struct s_142faa110_34 *v8;
    struct s_142faa110_35 *v9;
    struct s_142faa110_37 *v14;
    struct s_142faa110_36 *v15;
    struct s_142faa110_38 *v23;
    uint8_t v27, v51, v56, v66, v74, v126, v128, v145, v146, v148;
    uint128_t v29, v35, v36;
    struct s_142faa110_39 *v32, *v33;
    float v34, v73, v155;
    struct s_142faa110_41 *v39;
    struct s_142faa110_40 *v40;
    struct s_142faa110_42 *v43;
    int32_t v44;
    struct s_142faa110_43 *v48;
    struct s_142faa110_44 *v52;
    struct s_14120a580_1 *v55;
    struct s_142faa110_45 *v58;
    struct s_142faa110_46 *v62, *v68;
    struct s_142faa110_47 *v70;
    struct s_140d0edd0_0 *v72;
    struct s_142faa110_49 *v76;
    struct s_142faa110_50 *v79;
    struct s_142faa110_51 *v82;
    struct s_142faa110_52 *v89;
    struct s_142faa110_54 *v90;
    struct s_142faa110_64 *v96;
    struct s_142faa110_65 *v101;
    struct s_142faa110_57 *v102;
    struct s_141314580_1 *v103;
    struct s_1413144c0_0 *v104;
    struct s_143039a60_0 *v105;
    struct s_142faa110_48 *v106, *v111;
    struct s_142faa110_58 *v108;
    struct s_1417b6c00_0 *v109;
    struct s_14120a580_1 *v110;
    struct s_142faa110_59 *v112, *v154;
    struct s_142faa110_60 *v114;
    struct s_142faa110_62 *v116;
    struct s_1413b7360_0 *v117;
    struct s_1413b7360_1 *v120, *v124;
    struct s_142faa110_63 *v121;
    struct s_142f856f0_0 *v129;
    struct s_142faa110_66 *v130;
    struct s_142faa110_72 *v132;
    struct s_142faa110_67 *v137;
    struct s_142faa110_61 *v141;
    uint64_t v143, v175, v177, v179, v180, v181;
    struct class_1463d1380 *v150;
    struct s_142faa110_68 *v151;
    struct s_142faa110_69 *v158;
    struct s_142faa110_70 *v162;
    struct s_142faa110_71 *v163;
    struct s_142faa110_73 *v166;
    struct s_142faa110_74 *v169;
    struct s_142f85410_0 *v170;
    uint8_t local_2b8[16];
    uint64_t local_298;
    uint8_t local_289[13];
    uint8_t local_279[25];
    uint8_t local_25c[36];
    uint32_t local_234;
    uint32_t local_230;
    uint32_t local_22c;
    uint8_t local_228[12];
    uint8_t local_1f8[80];
    uint8_t local_1a8[248];
    uint8_t local_a0[8];
    uint32_t local_70;

    v1 = ((struct s_14002cd70_36 *)(*(ptr_u *)&g_14aae3868));
    *(uint64_u *)&local_289[1] = a2;
    v2 = v1->f0x0_32;
    for (;;) {
    continue_b1:
        if ((v2 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)v1, v2, v2 + 1);
            v4 = v2 == v3;
            if (__builtin_expect(!!(v2 != v3), 1)) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            if (a3 < 0) {
                sub_140323580(v1); return;
            }
            v5 = v1->f0x1c_32;
            if (v5 == 0) {
                sub_140323580(v1); return;
            }
            v6 = (void *)v1->f0x20_64;
            v7 = 0;
            for (;;) {
                if (*(uint32_u *)*(uint64_u *)(((char *)(v6)) + (v7 << 3)) == (uint32_t)a3) break;
                v7 = v7 + 1;
                if (__builtin_expect(!!(v5 == v7), 0)) {
                    sub_140323580(v1); return;
                }
            }
            v8 = ((struct s_140c1df80_35 *)(*(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v7 << 3))));
            sub_140323580(v1);
            v9 = ((struct class_1463b5c60 *)(*(ptr_u *)&local_289[1]));
            if (v8 == NULL) {
                return;
            }
            sub_142fa96b0(((struct s_142fa96b0_0 *)(local_228)));
            if ((uint8_t)sub_142fab890(v8->f0x4c0_32, ((struct s_142fab890_1 *)(local_228))) == 0) {
                ((struct class_1463b44d8 *)((struct class_1463b44d8 *)local_228))->dtor();
                return;
            }
            v10 = v9 == NULL;
            if (v10) {
                if ((*(uint8_t *)&local_1a8[184] & 8) != 0) break;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 19))(v9)   == 0 && (*(uint8_t *)&local_1a8[184] & 8) != 0) {
                v11 = *(uint64_u *)&local_1a8[192];
                sub_142f7c520(((struct s_142f7c520_0 *)(v9)), *(uint32_u *)((v11 != 0 ? v11 : (uint64_t)local_228) + 8));
                break;
            }
            sub_1412160d0(a1, 1, 1);
            v12 = *(uint32_u *)&local_1a8[224];
            v13 = (uint64_t)v12 & 0x1ffff;
            if (v13 == 0x1ffff) {
                v14 = NULL;
            } else {
                v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
                if (v15 == NULL) {
                    v14 = NULL;
                } else {
                    v16 = v15->f0x30_32;
                    v17 = *(uint32_u *)(v15->f0x28_64 + (v13 << 2));
                    v14 = (struct s_142faa110_37 *)((((v12 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v15->f0x8_32 * (uint32_t)v13 + v15->f0x0_64 : 0);
                }
            }
            sub_141677b70(a1, v14, 0);
            v18 = *(uint64_u *)&local_1a8[184];
            if (((uint8_t)v18 & 1) != 0) {
                a1->f0x94_8 = a1->f0x94_8 | 0x80;
                a1->f0x90_8 = 255;
            }
            if ((a1->f0xb4_32 & 0x3e) == 4) {
                sub_1409a12c0(a1, (uint8_t)((v18 >> 16) & 1) & *(uint8_t *)&local_1a8[244], 0, 1);
            }
            v19 = *(uint32_u *)&local_1a8[220];
            v20 = ((uint64_t)local_228 & 0xffffffffffffff00) | 1;
            v21 = (uint64_t)v19 & 0x1ffff;
            if (__builtin_expect(!!(v21 == 0x1ffff), 0)) {
                local_298 = 0;
                v22 = NULL;
            } else {
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
                if (__builtin_expect(!!(v23 == NULL), 1)) {
                    local_298 = 0;
                    v22 = NULL;
                } else {
                    v24 = *(uint32_u *)(v23->f0x28_64 + (v21 << 2));
                    if (__builtin_expect(!!(((v24 >> 17) & 0x3ff) != v19 >> 22), 0)) {
                        local_298 = 0;
                        v22 = NULL;
                    } else {
                        v25 = v23->f0x30_32;
                        if (__builtin_expect(!!((v24 & v25) != v25), 0)) {
                            local_298 = 0;
                            v22 = NULL;
                        } else {
                            v26 = (void *)v23->f0x0_64;
                            local_298 = 0;
                            if (v26 == NULL) {
                                v22 = NULL;
                            } else {
                                v22 = ((char *)(v26)) + (uint32_t)v21 * v23->f0x8_32;
                                local_298 = *(uint8_t *)(((char *)(v22)) + 48) == 3 ? (uint64_t)v22 : 0;
                                v20 = 0;
                            }
                        }
                    }
                }
            }
            v27 = *(uint8_t *)&local_1a8[185] & 0x10;
            *(ptr_u *)&local_279[9] = v22;
            if (v27 == 0) {
                sub_14509ce30(a1, 1, 1, 0);
            }
            if (__builtin_expect(!!((uint8_t)sub_1414727a0(((struct class_1462e6510 *)(a1))) != 0), 1)) {
                v28 = *(ptr_u *)&local_1a8[200];
                if (v28 == NULL) {
                    if ((uint8_t)sub_141fed170(((struct class_1462e6510 *)(a1))) == 0) goto L_b63;
                    v29 = 0xbf800000;
                } else {
                    v30 = VCALL(v28, 5)(v28);
                    v31 = sub_14138dc70((uint32_t)v30);
                    v32 = ((struct s_1418ee5d0_33 *)(*(ptr_u *)&local_1a8[200]));
                    v33 = (uint8_t)v31 != 0 ? v32 : NULL;
                    if ((uint8_t)sub_141fed170(((struct class_1462e6510 *)(a1))) == 0) {
                        if (v33 == NULL) goto L_b63;
                        v34 = v33->f0x300_f32;
                        if (!(v34 >= 0.0f)) goto L_b63;
                        v35 = (uint128_t)as_u32(v34);
                        sub_141a0fae0(((struct class_1462e6510 *)(a1)), v35);
                        goto L_b63;
                    }
                    if (v33 == NULL) {
                        v29 = 0xbf800000;
                    } else {
                        v29 = v32->f0x300_32;
                    }
                }
                if (v14 == NULL) {
                    sub_141a0fae0(((struct class_1462e6510 *)(a1)), v29);
                } else if (!(0.0f > as_f32((uint32_t)v29))) {
                    sub_141a0fae0(((struct class_1462e6510 *)(a1)), v29);
                } else if (v14->f0x30_8 != 3) {
                    sub_141a0fae0(((struct class_1462e6510 *)(a1)), v29);
                } else {
                    v36 = sub_141fed1c0(a1, v14);
                    sub_141a0fae0(((struct class_1462e6510 *)(a1)), v36);
                }
            }
        L_b63:
            v37 = *(uint32_u *)&local_1a8[232];
            v38 = (uint64_t)v37 & 0x1ffff;
            if (v38 == 0x1ffff) {
                v39 = NULL;
            } else {
                v40 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3))));
                if (v40 == NULL) {
                    v39 = NULL;
                } else {
                    v41 = v40->f0x30_32;
                    v42 = *(uint32_u *)(v40->f0x28_64 + (v38 << 2));
                    v39 = (struct s_142faa110_41 *)((((v37 >> 22) ^ ((v42 >> 17) & 0x3ff)) | ((v42 & v41) ^ v41)) == 0 ? v40->f0x8_32 * (uint32_t)v38 + v40->f0x0_64 : 0);
                }
            }
            v43 = (struct s_142faa110_42 *)sub_140a0aa60(a1->f0x9c_32);
            *(ptr_u *)&local_25c[12] = v14;
            *(uint64_u *)&local_25c[28] = v20;
            if (v43 == NULL) {
                sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 34, 1, 1, 1, 1, 5);
                v43 = (struct s_142faa110_42 *)sub_140a0aa60(a1->f0x9c_32);
                if (v43 == NULL) {
                    *(uint32_u *)&local_289[9] = ((uint64_t)v43 & 0xffffffffffffff00) | 1;
                    *(uint64_u *)&local_25c[4] = 0;
                    goto L_b74;
                }
            }
            sub_1440ce5d0(((struct s_141312a20_38 *)(v43)), *(uint32_u *)&local_1a8[144]);
            v44 = *(uint32_u *)&local_1a8[152];
            if (v44 >= 0) {
                v43->f0x1f0_32 = v44;
            }
            v45 = *(uint32_u *)&local_1a8[160];
            *(ptr_u *)&local_25c[4] = v43;
            if (__builtin_expect(!!(((v45 == -1) | v10) != 0), 0)) {
                *(uint32_u *)&local_289[9] = 0;
            } else {
                v46 = VCALL(v9, 6)(v9);
                v47 = sub_142f87dd0((uint32_t)v46);
                sub_1440cbae0(((struct s_141bffd90_0 *)(v43)), (uint32_t)v47, v45);
                *(uint32_u *)&local_289[9] = 0;
            }
        L_b74:
            v48 = (struct s_142faa110_43 *)sub_1450da490(a1->f0x9c_32);
            if (v48 == NULL) {
                sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 33, 1, 1, 1, 1, 5);
                v48 = (struct s_142faa110_43 *)sub_1450da490(a1->f0x9c_32);
                if (v48 == NULL) {
                    *(uint64_u *)&local_279[1] = 0;
                    v48 = NULL;
                    goto L_b94;
                }
            }
            sub_141a0f2e0(a1, 0);
            v49 = v39 == NULL;
            if (v49) {
                v50 = 0x1ffff;
            } else {
                v51 = v39->f0x30_8;
                v52 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v51 << 3))));
                v53 = (uint32_t)(((uint64_t)v39 - v52->f0x0_64) / v52->f0x8_32) & 0x1ffff;
                v50 = (((uint32_t)v51 & 0x1f) << 17) | v53 | ((*(uint32_u *)(v52->f0x28_64 + ((uint64_t)v53 << 2)) << 5) & 0xffc00000);
            }
            v48->f0x548_32 = v50;
            v54 = *(uint32_u *)&local_1a8[168];
            if (v48->f0xa78_32 != v54) {
                v48->f0xa78_32 = v54;
            }
            v55 = ((struct s_1403c5e10_32 *)(*(ptr_u *)&local_1a8[208]));
            v56 = a1->f0xe0_64 != 0;
            if (((v55 != NULL) & v56) != 1) {
                v57 = ((uint64_t)v54 & 0xffffffffffffff00) | v56;
            } else {
                v57 = sub_14120a580(&local_22c, v55);
                sub_1440b9b90(((struct s_1440b8d90_0 *)(v48)), *(uint32_u *)&local_228[8], local_22c);
            }
            *(uint64_u *)&local_279[1] = (v57 & 0xffffffffffffff00) | 1;
            if (!v49 && *(uint32_u *)&local_228[8] == 0x702277e0) {
                v58 = (struct s_142faa110_45 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), v39, 0);
                if (v58 != NULL) {
                    v59 = v58->f0xe0_32;
                    if (v59 != 0) {
                        v48->f0x1240_32 = v59;
                    }
                }
                if ((uint8_t)sub_144fa4c80(v39, 22) != 0) {
                    sub_141430390(a1, 22, 1, 1);
                }
                v60 = sub_14530eff0(v39, 27);
                if ((uint8_t)v60 != 0) {
                    *(uint64_u *)&local_279[1] = (v60 & 0xffffffffffffff00) | 1;
                    sub_141430800(a1, 27, 1, 1);
                }
            }
        L_b94:
            v61 = *(uint32_u *)&local_1a8[148];
            if (v61 != 0) {
                sub_142fabbf0(a1, v61, 1, 1);
            }
            sub_141430390(a1, 23, 0, 0);
            sub_142f865f0(a1, v39, ((struct s_1402c6290_65 *)(local_228)));
            v62 = (struct s_142faa110_46 *)sub_141564050(a1);
            v63 = *(uint64_u *)&local_1a8[184];
            if (((uint8_t)v63 & 4) == 0) {
                v64 = 1;
            } else {
                v64 = *(uint32_u *)&local_1a8[244];
            }
            v65 = v62 == NULL ? v64 : 0;
            if ((v63 >> 11) & 1) {
                v66 = (uint8_t)sub_140b081e0(v39, 0) != 0 ? 0 : (uint32_t)(uint8_t)v65;
                v63 = *(uint64_u *)&local_1a8[184];
            } else {
                v66 = v65;
            }
            sub_142fabd40(*(uint32_u *)&local_1a8[140], v63, &local_230, ((struct class_1462e6510 *)(a1)));
            v67 = local_230;
            if (v67 == 0) {
                v68 = v62;
            } else if ((v66 & 1) == 0) {
                v68 = v62;
            } else {
                v68 = (struct s_142faa110_46 *)sub_141a88d20(v67, 0);
                if ((((uint8_t)*(uint64_u *)&local_279[1] ^ 1) | (v68 == NULL)) == 0) {
                    v48->f0x890_64 = v68->f0x150_64;
                }
                a1->f0xed_8 = a1->f0xed_8 | 1;
            }
            v69 = *(uint32_u *)&local_1a8[136];
            if (v69 == 0) {
                if ((*(uint8_t *)&local_1a8[185] & 0x10) != 0) goto L_b114;
                v70 = (struct s_142faa110_47 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a1, 0);
                if (v70 == NULL) {
                    v71 = 0;
                } else {
                    v71 = v70->f0x128_32;
                }
            } else {
                v71 = v69;
            }
            if (sub_1417896e0(v71) != 0) {
                v72 = (struct s_140d0edd0_0 *)sub_140adfb80(a1->f0x9c_32);
                if (__builtin_expect(!!(v72 == NULL), 0)) {
                    sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 0x1000b, 1, 1, 1, 1, 5);
                    v72 = (struct s_140d0edd0_0 *)sub_140adfb80(a1->f0x9c_32);
                    if (v72 == NULL) goto L_b114;
                }
                *(ptr_u *)local_a0 = a1;
                sub_141ca2360(local_a0, v71, 0, 0);
                sub_140d0edd0(v72, 38);
            }
        L_b114:
            v73 = *(float_u *)&local_1a8[172];
            if (v73 != 1.0f) {
                if ((uint8_t)sub_1414727a0(((struct class_1462e6510 *)(a1))) != 0) {
                    sub_141a0fae0(((struct class_1462e6510 *)(a1)), *(uint32_u *)&local_1a8[172]);
                    sub_141430390(a1, 54, 1, 0);
                }
            }
            v74 = *(uint8_t *)&local_1a8[244] & 1;
            *(ptr_u *)&local_279[17] = v68;
            if (__builtin_expect(!!(v74 == 0), 0)) {
                if ((uint8_t)sub_14182f020(((struct s_1403c84d0_34 *)(local_1f8))) != 0) {
                    v75 = (uint64_t)local_1f8;
                    goto L_b124;
                }
                if ((uint8_t)sub_14182f020(((struct s_1403c84d0_34 *)(local_1a8))) != 0) {
                    v75 = (uint64_t)local_1a8;
                    goto L_b124;
                }
                v75 = (uint64_t)local_1a8;
            } else if ((uint8_t)sub_14182f020(((struct s_1403c84d0_34 *)(local_1a8))) == 0) {
                v75 = (uint64_t)local_1a8;
            } else {
                if ((*(uint8_t *)&local_1a8[69] & 8) == 0) {
                    v75 = (uint64_t)local_1a8;
                    goto L_b124;
                }
                v75 = (uint64_t)local_1a8;
            }
            if ((uint8_t)sub_144dd11b0(a1->f0x9c_32) != 0) {
                sub_142f87020(a1, 0);
                goto L_b188;
            L_b124:
                if (__builtin_expect(!!((*(uint8_t *)(v75 + 68) & 1) == 0), 1)) {
                    v76 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_25c[12]));
                } else {
                    v77 = *(uint32_u *)&local_1a8[228];
                    v78 = (uint64_t)v77 & 0x1ffff;
                    if (v78 == 0x1ffff) {
                        v76 = NULL;
                        sub_141430800(a1, 24, 1, 0);
                    } else {
                        v79 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v77 >> 17) & 0x1f) << 3))));
                        if (v79 == NULL) {
                            v76 = NULL;
                        } else {
                            v80 = v79->f0x30_32;
                            v81 = *(uint32_u *)(v79->f0x28_64 + (v78 << 2));
                            v76 = (struct s_142faa110_49 *)((((v77 >> 22) ^ ((v81 >> 17) & 0x3ff)) | ((v81 & v80) ^ v80)) == 0 ? v79->f0x8_32 * (uint32_t)v78 + v79->f0x0_64 : 0);
                        }
                        sub_141430800(a1, 24, 1, 0);
                    }
                }
                if (v76 != NULL) {
                    if (__builtin_expect(!!(!v10), 1)) {
                        v82 = ((struct s_142faa110_51 *)(*(ptr_u *)&local_289[1]));
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v82, 6))(v82)   != 2) {
                            v83 = VCALL(v82, 6)(v82);
                            v68 = ((struct s_142faa110_46 *)(*(ptr_u *)&local_279[17]));
                            if ((uint32_t)v83 == 3 && v76->f0x30_8 == 3) {
                                if ((uint8_t)sub_144e238f0(v76->f0x9c_32) != 0) {
                                    v84 = v75 + 69;
                                    *(uint8_t *)v84 = *(uint8_t *)v84 | 0x40;
                                }
                            }
                        } else {
                            if ((v82->f0x2940_8 & 2) != 0) {
                                v85 = v75 + 69;
                                *(uint8_t *)v85 = *(uint8_t *)v85 | 0x40;
                            }
                            if ((v82->f0x10_8 & 1) != 0) {
                                v86 = v82->f0x28_64;
                            } else {
                                v86 = sub_14134d000(v82);
                            }
                            v68 = ((struct s_142faa110_46 *)(*(ptr_u *)&local_279[17]));
                            if (__builtin_expect(!!((uint64_t)v76 == v86 && (*(uint8_t *)&local_1a8[186] & 8) != 0), 1)) {
                                v87 = *(ptr_u *)&local_1a8[200];
                                if (v87 != NULL) {
                                    v88 = VCALL(v87, 5)(v87);
                                    v89 = ((struct s_142faa110_52 *)(*(ptr_u *)&local_1a8[200]));
                                    if (((v89 == NULL) | ((uint32_t)v88 != 3)) == 0 && (v89->f0x3b7_8 & 1) != 0) goto L_b154;
                                }
                                v90 = (struct s_142faa110_54 *)sub_141aea490(((struct s_14006a130_0 *)(*(uint64_u *)(*(uint64_u *)&local_289[1] + 128))));
                                if (v90 != NULL) {
                                    if ((uint8_t)sub_141315fd0(*(uint32_u *)v75) == 0) {
                                        if ((uint8_t)sub_140dcf0f0(*(uint32_u *)v75) != 0) {
                                            v90->f0x14_8 = v90->f0x14_8 | 0x20;
                                        }
                                    } else {
                                        v90->f0x14_8 = v90->f0x14_8 | 0x10;
                                    }
                                }
                            }
                        }
                    }
                L_b154:
                    v91 = *(uint64_u *)&local_1a8[184];
                    if ((v91 >> 47) & 1) {
                        sub_141430390(a1, 55, 1, 0);
                        v91 = *(uint64_u *)&local_1a8[184];
                    }
                    v9 = ((struct class_1463b5c60 *)(*(ptr_u *)&local_289[1]));
                    if (((uint8_t)v91 & 8) == 0) {
                        v92 = 0;
                    } else if (*(uint32_u *)v75 == 0) {
                        v92 = 0;
                    } else {
                        sub_144f3ef00(((struct s_142e7a2e0_3 *)(&local_70)), v76);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v93 = *(uint32_u *)v75;
                        local_234 = 0xfffffffe;
                        sub_1405487b0(((struct s_1437e7dc0_0 *)(&local_70)), ((uint64_t)(local_a0)), v93, &local_234, 0);
                        v94 = *(uint32_u *)(((char *)(sub_144f3f090(((struct s_141e2aca0_0 *)(local_a0))))) + 8);
                        v95 = (uint64_t)v94 & 0x1ffff;
                        if (__builtin_expect(!!(v95 != 0x1ffff), 0)) {
                            v96 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v94 >> 17) & 0x1f) << 3))));
                            if (v96 == NULL) {
                                v92 = 0;
                                v9 = ((struct class_1463b5c60 *)(*(ptr_u *)&local_289[1]));
                            } else {
                                v97 = *(uint32_u *)(v96->f0x28_64 + (v95 << 2));
                                if (((v97 >> 17) & 0x3ff) != v94 >> 22) {
                                    v92 = 0;
                                    v9 = ((struct class_1463b5c60 *)(*(ptr_u *)&local_289[1]));
                                } else {
                                    v98 = v96->f0x30_32;
                                    if ((v97 & v98) != v98) {
                                        v92 = 0;
                                        v9 = ((struct class_1463b5c60 *)(*(ptr_u *)&local_289[1]));
                                    } else {
                                        v99 = (void *)v96->f0x0_64;
                                        if (v99 == NULL) {
                                            v92 = 0;
                                            v9 = ((struct class_1463b5c60 *)(*(ptr_u *)&local_289[1]));
                                        } else {
                                            v100 = *(uint32_u *)(((char *)(v99)) + (uint32_t)v95 * v96->f0x8_32 + 156);
                                            v101 = (struct s_142faa110_65 *)sub_1450da490(v100);
                                            if (v101 == NULL) {
                                                v92 = sub_144f9a620(v100);
                                                v9 = ((struct class_1463b5c60 *)(*(ptr_u *)&local_289[1]));
                                            } else {
                                                v92 = ((uint64_t)v101 & 0xffffffffffffff00) | ((v101->f0x12_8 & 0x40) >> 6);
                                                v9 = ((struct class_1463b5c60 *)(*(ptr_u *)&local_289[1]));
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            v92 = 0;
                            v9 = ((struct class_1463b5c60 *)(*(ptr_u *)&local_289[1]));
                        }
                    }
                    sub_142fa4910(a1, v76, ((struct s_1403c84d0_34 *)(v75)), 0, ((uint64_t)(v68)), 1, (uint8_t)v92, 0, 0);
                    if (__builtin_expect(!!(v68 != NULL), 1)) {
                        if (__builtin_expect(!!(v9 != NULL && *(uint32_u *)(v75 + 64) == 0), 1)) {
                            v102 = ((struct s_142faa110_57 *)(*(ptr_u *)(*(uint64_u *)&local_289[1] + 8856)));
                            if (v102 != NULL) {
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v102, 2))(v102, 0xbd4e50bc)   != 0 && (v102->f0x3b6_8 & 0x20) != 0) {
                                    v103 = (struct s_141314580_1 *)v68->f0x150_64;
                                    v104 = ((struct s_1413144c0_0 *)(*(ptr_u *)&g_14ab7f988));
                                    *(ptr_u *)&local_25c[20] = v103;
                                    v105 = (struct s_143039a60_0 *)sub_1413144c0(v104, a1, v103, v76);
                                    v106 = (struct s_142faa110_48 *)sub_143039a60(v105, v102->f0x360_32);
                                    if (v106 != NULL) {
                                        sub_141220200(&local_70, ((struct s_1412200e0_1 *)(v106)), ((struct s_140754e20_0 *)(*(uint64_u *)&local_25c[20])), a1);
                                        v107 = local_70;
                                        if (v107 != 0) {
                                            v108 = ((struct s_1403c84d0_41 *)(*(ptr_u *)&g_14ab7f650));
                                            *(uint8_t *)local_289 = 255;
                                            *(uint64_u *)local_a0 = 0;
                                            *(uint8_t *)local_279 = 0;
                                            v109 = (struct s_1417b6c00_0 *)sub_1400ff260(((struct s_1400262f0_0 *)(v108->f0x160_64)), v108->f0x168_16, v107);
                                            *(uint128_u *)local_2b8 = 0;
                                            v68 = ((struct s_142faa110_46 *)(*(ptr_u *)&local_279[17]));
                                            if ((uint8_t)sub_1417b6c00(v109, v76, a1, 1, ((uint64_t)(local_a0)), ((uint64_t)(local_289)), ((uint64_t)(local_279)), 0, *(uint64_u *)local_2b8, *(uint64_u *)&local_2b8[8], 0) != 0) {
                                                v110 = ((struct s_1403c5e10_32 *)(*(ptr_u *)local_a0));
                                                sub_14120a580(local_25c, v110);
                                                sub_1430461b0(((struct s_1400016d0_33 *)(v68)), *(uint32_u *)local_25c);
                                                sub_141220d30(((struct s_1412209b0_33 *)(v68)), v110, 0);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if ((*(uint8_t *)&local_1a8[244] & 0x10) != 0 || (*(uint8_t *)&local_1a8[190] & 1) != 0) {
                            v111 = (struct s_142faa110_48 *)v68->f0x9a8_64;
                            if ((int32_t)(uint64_t)v111 >= 0) {
                                v68->f0x9a8_64 = (uint64_t)v111 | 0x80000000;
                            }
                        }
                        v9 = ((struct class_1463b5c60 *)(*(ptr_u *)&local_289[1]));
                        if (v9 == NULL) goto L_b188;
                        if ((uint8_t)sub_14134cb70(v9) != 0) {
                            v112 = (struct s_142faa110_59 *)v9->f0x2298_64;
                            if (v112 != NULL) {
                                if (((uint32_t (*)(FD_ANYARGS))VCALL(v112, 5))(v112)   == 1) {
                                    v113 = v48->f0x14_32;
                                    if (!((v113 >> 11) & 1)) {
                                        v48->f0x14_32 = v113 | 0x800;
                                        if ((v48->f0x28_64 | v48->f0x18_64) != 0) {
                                            ((fn_t)v48->f0x30_64)(((char *)((void *)v48)) + 24, 43);
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (v9 != NULL) {
                        if (v76->f0x30_8 == 3) {
                            if (((uint32_t (*)(FD_ANYARGS))VCALL(v9, 6))(v9)   != 1) {
                                sub_145b96970(((struct class_1462e68f0 *)(v76)), ((struct class_1462e68f0 *)(a1)), 2, 0xffffffff3adb3357, 0);
                                v9->f0x1c_8 = v9->f0x1c_8 | 0x20;
                            }
                        }
                    }
                }
            }
        L_b188:
            v114 = (struct s_142faa110_60 *)local_298;
            if (((v68 == NULL) | (v62 != NULL)) == 0) {
                sub_142bf8430(a1, v68, 0, 0);
            }
            v115 = v9 == NULL;
            if (v115) {
                v116 = NULL;
            } else {
                v116 = (struct s_142faa110_62 *)sub_142fabda0(v9, a1, ((struct class_1463b44d8 *)(*(uint64_u *)&local_1a8[192])), 1, *(uint8_t *)&local_1a8[244] & 1);
                if (v116 != NULL) {
                    if (__builtin_expect(!!(*(uint8_t *)&local_25c[28] == 0), 0)) {
                        v117 = (struct s_1413b7360_0 *)sub_1450bb780(a1->f0x9c_32);
                        if (v117 != NULL) {
                            sub_1413b7360(v117, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_279[9])), 0, 0xec8d60b5);
                            v118 = *(uint32_u *)&local_1a8[228];
                            v119 = (uint64_t)v118 & 0x1ffff;
                            if (v119 == 0x1ffff) {
                                v120 = NULL;
                            } else {
                                v121 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v118 >> 17) & 0x1f) << 3))));
                                if (v121 == NULL) {
                                    v120 = NULL;
                                } else {
                                    v122 = v121->f0x30_32;
                                    v123 = *(uint32_u *)(v121->f0x28_64 + (v119 << 2));
                                    v120 = (struct s_1413b7360_1 *)((((v118 >> 22) ^ ((v123 >> 17) & 0x3ff)) | ((v123 & v122) ^ v122)) == 0 ? v121->f0x8_32 * (uint32_t)v119 + v121->f0x0_64 : 0);
                                }
                            }
                            v124 = (struct s_1413b7360_1 *)((uint64_t)v120 != *(uint64_u *)&local_279[9] ? (uint64_t)v120 : *(uint64_u *)&local_25c[12]);
                            if (__builtin_expect(!!((((void *)v124 == a1) | (v124 == NULL)) == 0), 1)) {
                                sub_1413b7360(v117, v124, 0, 0x19c1910a);
                            }
                        }
                    }
                    v114 = (struct s_142faa110_60 *)local_298;
                    if ((*(uint8_t *)&local_1a8[189] & 2) == 0) {
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v9, 6))(v9)   == 1 && v116->f0x8_32 == 0x702277e0) {
                            sub_141fec1c0(a1, 0, 31, __noarg);
                            v116->f0x60_8 = v116->f0x60_8 | 8;
                            v9->f0x1e_8 = v9->f0x1e_8 | 0x40;
                        }
                    }
                }
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v9, 6))(v9)   == 2) {
                    if ((uint8_t)sub_1412ea4e0(v9->f0x10_32, v9->f0x2940_8) != 0) {
                        sub_142fabfc0(v9, 0);
                    }
                }
            }
            if (v114 == NULL) {
                v125 = __clobbered_r9;
            } else {
                if (__builtin_expect(!!((*(uint8_t *)&local_1a8[190] & 8) == 0), 1)) {
                    v126 = *(uint8_t *)&local_1a8[244];
                    if (((((v126 & 8) == 0) | ~v126) & 1) != 0) {
                        sub_14059ed50(local_a0, a1);
                        if (*(uint32_u *)local_a0 == 0) {
                            v125 = __clobbered_r9;
                            goto L_b231;
                        }
                    } else {
                        v127 = *(uint32_u *)((uint8_t)sub_14182f020(((struct s_1403c84d0_34 *)(v75))) != 0 ? v75 : (uint64_t)&g_14671a1d0);
                        if (v115) {
                            v128 = 0;
                            v129 = NULL;
                        } else {
                            v128 = ((uint8_t (*)(FD_ANYARGS))VCALL(v9, 88))(v9);
                            v129 = (struct s_142f856f0_0 *)sub_1412eaae0(((struct s_14006a130_0 *)(v9->f0x80_64)));
                        }
                        if ((uint8_t)sub_142f85420(v114, a1, ((struct s_142f85420_2 *)(v116)), v129, v128, v127, 0xbf800000) == 0) {
                            v125 = __clobbered_r9;
                            goto L_b231;
                        }
                    }
                }
                v130 = (struct s_142faa110_66 *)sub_140a0aa60(a1->f0x9c_32);
                if (v130 == NULL) {
                    sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 34, 1, 1, 1, 1, 5);
                    v130 = (struct s_142faa110_66 *)sub_140a0aa60(a1->f0x9c_32);
                    if (v130 == NULL) {
                        v125 = __clobbered_r9;
                        goto L_b231;
                    }
                }
                v131 = v130->f0x2e8_32;
                if (!(v131 != 0x1ffff)) {
                    v125 = __clobbered_r9;
                    v136 = 0;
                } else {
                    v132 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v133 = v131 & 0x1ffff;
                    v134 = *(uint32_u *)(v132->f0x28_64 + ((uint64_t)v133 << 2));
                    v135 = ~v134 & v132->f0x30_32;
                    if (v135 != 0) {
                        v125 = v135;
                        v136 = 0;
                    } else if ((v134 & 0x7fe0000) != (v131 & 0xfffe0000)) {
                        v125 = v135;
                        v136 = 0;
                    } else {
                        v136 = v133 * v132->f0x8_32 + v132->f0x0_64;
                        v125 = v135;
                    }
                }
                if (v136 != (uint64_t)v114) {
                    v137 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v138 = (uint32_t)(((uint64_t)v114 - v137->f0x0_64) / v137->f0x8_32) & 0x1ffff;
                    v130->f0x2e8_32 = (*(uint32_u *)(v137->f0x28_64 + ((uint64_t)v138 << 2)) & 0xfffe0000) | v138;
                }
                v139 = v114->f0x9c_32;
                if ((uint8_t)sub_144e52860(v139) != 0) {
                    v130->f0x2b0_8 = 1;
                } else if ((uint8_t)sub_144e725b0(v139) != 0) {
                    v130->f0x2b0_8 = 1;
                }
            L_b231:
                v140 = v114->f0x9c_32;
                if ((uint8_t)sub_144e238f0(v140) != 0 && (*(uint8_t *)&local_1a8[189] & 0x20) != 0) {
                    v141 = (struct s_142faa110_61 *)sub_1404dd470(v140);
                    if (v141 != NULL) {
                        v142 = VCALL(v141, 1)(v141);
                        v143 = sub_142ee6510((uint32_t)v142, 0x96f2de61);
                        v144 = sub_142ee5d10(0xb447790);
                        v114 = (struct s_142faa110_60 *)local_298;
                        if (v143 < (int32_t)v144) {
                            v125 = __clobbered_r9;
                        } else {
                            sub_142ee6090(local_a0, v141, 0xb447790, 1, 0x39094f0, 0x96f2de61, 0x73988b76);
                            v125 = __clobbered_r9;
                        }
                    }
                }
            }
            v145 = *(uint64_u *)&local_279[1];
            if (!v115) {
                if (v116 != NULL) {
                    v146 = *(uint8_t *)&local_1a8[244];
                    if ((v146 & 2) != 0 && (v146 & 1) == 0) {
                        v147 = sub_141778490(((struct s_141778490_0 *)(*(uint64_u *)&local_1a8[200])));
                        v148 = (uint8_t)((uint32_t)(*(uint64_u *)&local_1a8[184] >> 46) & 1) | (uint8_t)v147;
                        v149 = sub_14134cb70(v9);
                        v145 = *(uint64_u *)&local_279[1];
                        if ((uint8_t)sub_142fac240(v116, ((struct s_142fac240_1 *)(local_228)), (*(uint8_t *)&local_1a8[244] & 4) >> 2, (uint32_t)v149, 0, *(uint32_u *)&local_1a8[240], *(uint32_u *)&local_1a8[236], v148, *(uint64_u *)&local_279[17]) == 0) {
                            v125 = __clobbered_r9;
                        } else {
                            sub_142f85140(a1, 1, 0);
                            v125 = __clobbered_r9;
                        }
                    }
                    if ((v9->f0x19_8 & 0x20) != 0) {
                        sub_142fa0650(v9, v116);
                        v125 = __clobbered_r9;
                    }
                }
                if (*(uint32_u *)&local_1a8[128] != 0) {
                    v150 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
                    if (((uint8_t (*)(FD_ANYARGS))v150->vt->vf20)(v150, a1)   == 0) {
                        v125 = __clobbered_r9;
                    } else {
                        v151 = (struct s_142faa110_68 *)sub_141aea490(((struct s_14006a130_0 *)(v9->f0x80_64)));
                        if (v151 == NULL) {
                            v125 = __clobbered_r9;
                        } else {
                            v152 = (void *)v151->f0xa8_64;
                            if (v152 == NULL) {
                                v125 = __clobbered_r9;
                            } else {
                                sub_141317e40(v152, a1, *(uint32_u *)&local_1a8[128]);
                                v125 = __clobbered_r9;
                            }
                        }
                    }
                }
                v153 = *(uint64_u *)&local_1a8[184];
                if ((v153 >> 49) & 1) {
                    v154 = (struct s_142faa110_59 *)v9->f0x2298_64;
                    if (__builtin_expect(!!(v154 != NULL && (v154->f0x240_8 & 1) != 0), 1)) {
                        sub_141bffbd0(v9, v114->f0x9c_32, 1, (v125 & 0xffffffffffffff00) | 1, 0, (uint8_t)((uint32_t)(v153 >> 42) & 1), 0, 0, ((uint64_t)(a1)), 0);
                    }
                }
                if (((v145 ^ 1) | (v114 == NULL)) == 0) {
                    sub_1440c7d30(((struct s_1440c7d30_0 *)(v48)), v114);
                }
            }
            if (*(uint8_t *)&local_289[9] == 0 && (*(uint8_t *)&local_1a8[186] & 0x20) != 0) {
                sub_1419cdf80(((struct s_141312a20_38 *)(*(uint64_u *)&local_25c[4])), 1, 3);
            }
            if (v145 != 0) {
                if ((*(uint8_t *)&local_1a8[186] & 0x40) != 0) {
                    sub_141430390(a1, 12, 1, 0);
                }
                v155 = *(float_u *)&local_1a8[164];
                if (v155 >= 0.0f && (*(uint8_t *)&local_1a8[244] & 1) == 0) {
                    v48->f0x1388_f32 = v155;
                }
                v156 = v48->f0x548_32;
                v157 = (uint64_t)v156 & 0x1ffff;
                if (v157 != 0x1ffff) {
                    v158 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v156 >> 17) & 0x1f) << 3))));
                    if (v158 != NULL && v114 != NULL) {
                        v159 = *(uint32_u *)(v158->f0x28_64 + (v157 << 2));
                        if (((v159 >> 17) & 0x3ff) == v156 >> 22) {
                            v160 = v158->f0x30_32;
                            if ((v159 & v160) == v160) {
                                v161 = (void *)v158->f0x0_64;
                                if (v161 != NULL) {
                                    v162 = (struct s_142faa110_70 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), ((struct s_1400016d0_33 *)(((char *)(v161)) + (uint32_t)v157 * v158->f0x8_32)), 0);
                                    if (v162 != NULL) {
                                        v163 = (struct s_142faa110_71 *)v162->f0x138_64;
                                        if (v163 != NULL) {
                                            v164 = v163->f0x50_64;
                                            if ((v164 >> 27) & 1) {
                                                sub_141430390(a1, 32, 1, 0);
                                                v165 = a1->f0x9c_32;
                                                if ((uint8_t)sub_145000130(v165) != 0) {
                                                    sub_1457e4c30(((struct s_1418d0340_43 *)(sub_141967a40(v165))), v114);
                                                } else {
                                                    v166 = (struct s_142faa110_73 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, 30, 0, 1, 5);
                                                    if (v166 != NULL) {
                                                        v167 = v166->f0x70_64;
                                                        v168 = (void *)(((uint64_t)v166 + 31) & 0xfffffffffffffff0);
                                                        if (v167 != 0) {
                                                            ((fn_t)v167)(v168);
                                                        }
                                                        if (v168 != NULL) {
                                                            *(ptr_u *)v168 = v114;
                                                            *(ptr_u *)(((char *)(v168)) + 8) = a1;
                                                        }
                                                        v166->f0x60_64 = (uint64_t)sub_142fac5c0;
                                                        v166->f0x68_64 = (uint64_t)sub_1408d04c0;
                                                        v166->f0x70_64 = (uint64_t)sub_140004380;
                                                    }
                                                }
                                            } else if ((v164 >> 26) & 1) {
                                                sub_1430194f0(v114);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if ((a1->f0xed_8 & 1) == 0 || *(uint32_u *)&local_1a8[216] != 1) {
                ((struct class_1463b44d8 *)((struct class_1463b44d8 *)local_228))->dtor();
                return;
            }
            if ((uint8_t)sub_14003d050(a1, 19) == 0) {
                ((struct class_1463b44d8 *)((struct class_1463b44d8 *)local_228))->dtor();
                return;
            }
            v169 = (struct s_142faa110_74 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a1, 0);
            if (v169 == NULL || (v169->f0xa4_8 & 8) == 0) {
                if (!v115) {
                    v170 = (struct s_142f85410_0 *)sub_1412eaae0(((struct s_14006a130_0 *)(v9->f0x80_64)));
                    if (v170 != NULL) {
                        sub_142f85410(v170, 20);
                    }
                }
            } else {
                sub_14194ede0(a1, 19, 0, 0);
            }
            ((struct class_1463b44d8 *)((struct class_1463b44d8 *)local_228))->dtor();
            return;
        }
        v171 = v2;
        v172 = atomic_cas32((uint64_t)v1, v2, v2 + 256);
        v173 = v2 == v172;
        if (v2 != v172) {
            v2 = v173 ? v171 : (uint64_t)v172;
            continue;
        }
        v174 = ((uint32_t)v1->f0x8_64 >> 7) & 0xffffff;
        v175 = v1->f0x8_64;
        v176 = v174;
        while (v176 != 0) {
            if (v175 < 4294967296) {
                pause();
                v175 = v1->f0x8_64;
            } else {
                v177 = atomic_cas64((uint64_t)&v1->f0x8_64, (uint64_t)v175, (uint64_t)(v175 + -4294967296));
                v178 = v175 == v177;
                v179 = v178 ? v175 : v177;
                if (v175 == v179) {
                    v2 = v171;
                    goto continue_b1;
                }
                v175 = v179;
            }
            v176 = v176 - 1;
        }
        v180 = v1->f0x8_64;
        do {
            *(uint64_u *)local_228 = v180;
            for (; v180 <= 4294967295; v180 = *(uint64_u *)local_228) {
                if ((uint8_t)sub_140006180(((char *)((void *)v1)) + 8, 1, local_228) != 0) {
                    v2 = v171;
                    goto continue_b1;
                }
            }
            v181 = atomic_cas64((uint64_t)&v1->f0x8_64, (uint64_t)v180, (uint64_t)(v180 + -4294967296));
            v182 = v180 == v181;
            v180 = v182 ? v180 : v181;
        } while (*(uint64_u *)local_228 != (uint64_t)v180);
        v2 = v171;
    }
    sub_14099c860(a1, 0);
    ((struct class_1463b44d8 *)((struct class_1463b44d8 *)local_228))->dtor();
    return;
}

int32_t sub_142fab890(uint32_t a1, struct s_142fab890_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v21, v26, v33;
    void *v7, *v11, *v14, *v22, *v27;
    uint128_t v8, v12;
    struct s_142fab890_32 *v18;
    v256_t v19, v20, v31, v32;
    uint64_t v23, v24, v25, v28, v29, v30;

    if (a1 != -1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_147f00d68)));
        v1 = *(uint32_u *)&g_147f00d88;
        if (v1 == 0) {
            v2 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f00d68)));
            return v2;
        }
        v3 = v1 - 1;
        v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = *(ptr_u *)&g_147f00d90;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & v3;
            v11 = ((char *)(v7)) + (uint64_t)v10 * 272;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = ((char *)(v11)) + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v14)) + (v16 << 4)) != a1) goto continue_142fab93a;
                    v17 = (v10 << 4) | v16;
                    if (v17 == -1) {
                        v2 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f00d68)));
                        return v2;
                    }
                    v18 = ((struct s_142fa9960_1 *)(*(ptr_u *)(((char *)(v7)) + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 24)));
                    a2->f0x8_64 = v18->f0x8_64;
                    *(uint128_t *)(((char *)((void *)a2)) + 16) = *(uint128_t *)(((char *)((void *)v18)) + 16);
                    a2->f0x20_64 = v18->f0x20_64;
                    a2->f0x30_32 = v18->f0x30_32;
                    a2->f0x34_32 = v18->f0x34_32;
                    v19 = *(v256_u *)(((char *)((void *)v18)) + 84);
                    *(v256_u *)(((char *)((void *)a2)) + 56) = *(v256_u *)(((char *)((void *)v18)) + 56);
                    *(v256_u *)(((char *)((void *)a2)) + 84) = v19;
                    a2->f0x74_32 = v18->f0x74_32;
                    a2->f0x80_32 = v18->f0x80_32;
                    a2->f0x84_32 = v18->f0x84_32;
                    v20 = *(v256_u *)(((char *)((void *)v18)) + 164);
                    *(v256_u *)(((char *)((void *)a2)) + 136) = *(v256_u *)(((char *)((void *)v18)) + 136);
                    *(v256_u *)(((char *)((void *)a2)) + 164) = v20;
                    a2->f0xc4_32 = v18->f0xc4_32;
                    *(uint128_t *)(((char *)((void *)a2)) + 208) = *(uint128_t *)(((char *)((void *)v18)) + 208);
                    if ((void *)v18 != a2) {
                        a2->f0xe4_32 = 0;
                        v21 = v18->f0xe4_32;
                        if (v21 != 0) {
                            v23 = (uint64_t)v21 << 3;
                            v22 = (void *)v18->f0xe8_64;
                            if (a2->f0xe0_32 < v21) {
                                v24 = a2->f0xe8_64;
                                if (v24 != 0) {
                                    sub_144d9c130(v24);
                                }
                                a2->f0xe8_64 = 0;
                                a2->f0xe0_32 = 0;
                                v25 = sub_144d9c140(4, v23);
                                a2->f0xe8_64 = v25;
                                if (v25 == 0) {
                                    __trap("bp");
                                }
                                a2->f0xe0_32 = v21;
                            }
                            memcpy(((void *)(a2->f0xe8_64)), v22, v23);
                            a2->f0xe4_32 = v21;
                        }
                        a2->f0xf4_32 = 0;
                        v26 = v18->f0xf4_32;
                        if (v26 != 0) {
                            v28 = (uint64_t)v26 << 3;
                            v27 = (void *)v18->f0xf8_64;
                            if (a2->f0xf0_32 < v26) {
                                v29 = a2->f0xf8_64;
                                if (v29 != 0) {
                                    sub_144d9c130(v29);
                                }
                                a2->f0xf8_64 = 0;
                                a2->f0xf0_32 = 0;
                                v30 = sub_144d9c140(4, v28);
                                a2->f0xf8_64 = v30;
                                if (v30 == 0) {
                                    __trap("bp");
                                }
                                a2->f0xf0_32 = v26;
                            }
                            memcpy(((void *)(a2->f0xf8_64)), v27, v28);
                            a2->f0xf4_32 = v26;
                        }
                    }
                    v31 = *(v256_u *)(((char *)((void *)v18)) + 256);
                    *(v256_u *)(((char *)((void *)a2)) + 280) = *(v256_u *)(((char *)((void *)v18)) + 280);
                    *(v256_u *)(((char *)((void *)a2)) + 256) = v31;
                    a2->f0x138_64 = v18->f0x138_64;
                    v32 = *(v256_u *)(((char *)((void *)v18)) + 320);
                    *(v256_u *)(((char *)((void *)a2)) + 341) = *(v256_u *)(((char *)((void *)v18)) + 341);
                    *(v256_u *)(((char *)((void *)a2)) + 320) = v32;
                    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f00d68)));
                    return v2;
                continue_142fab93a:
                    v33 = (v15 - 1) & v15;
                    v15 = v33;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f00d68)));
        return v2;
    }
    return 0;
}

uint64_t sub_142fabbf0(struct s_142fabbf0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    struct s_14052a0c0_0 *v1;
    uint32_t v2;
    struct s_1440cbe50_0 *v3;
    uint64_t v4;
    void *v5;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        return ((uint64_t)(sub_142face50(a1->f0x9c_32)));
    }
    v1 = ((struct class_1465a8b10 *)(*(ptr_u *)&g_14ab56e30));
    if (a3 == 0) {
        v2 = a1->f0x9c_32;
        if ((uint8_t)sub_1451a3820(v2) == 0) {
            v3 = (struct s_1440cbe50_0 *)sub_140651480(v1, a1, 34, 0, 1, 5);
            if (v3 == NULL) {
                return (uint64_t)v3;
            }
            v4 = *(uint64_u *)(((char *)((void *)v3)) + 112);
            v5 = (void *)(((uint64_t)v3 + 31) & 0xfffffffffffffff0);
            if (v4 != 0) {
                ((fn_t)v4)(v5);
            }
            if (v5 != NULL) {
                *(uint64_u *)v5 = a2 | ((uint64_t)a4 << 32);
                *(ptr_u *)(((char *)(v5)) + 8) = a1;
            }
            *(ptr_u *)(((char *)((void *)v3)) + 96) = (void *)sub_142face80;
            *(ptr_u *)(((char *)((void *)v3)) + 104) = (void *)sub_1408d04c0;
            *(ptr_u *)(((char *)((void *)v3)) + 112) = (void *)sub_140004380;
            return (uint64_t)sub_142face80;
        }
        v3 = (struct s_1440cbe50_0 *)sub_140a0aa60(v2);
    } else {
        v3 = (struct s_1440cbe50_0 *)sub_140a0aa60(a1->f0x9c_32);
        if (v3 == NULL) {
            sub_14052a0c0(v1, a1, a1->f0xc0_16, 34, 1, 1, 1, 1, 5);
            v3 = (struct s_1440cbe50_0 *)sub_140a0aa60(a1->f0x9c_32);
            if (v3 == NULL) {
                return (uint64_t)v3;
            }
        }
    }
    return sub_1440cbe50(v3, a2, a4);
}

void sub_142fabd40(uint32_t a1, uint32_t a2, void *a3, struct s_142fabd40_3 *a4)
{
    uint32_t v1;
    struct s_140a35100_0 *v2;
    struct s_142fabd40_32 *v3;
    uint64_t v4;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = a1;
        *(uint32_u *)a3 = v1;
        return;
    }
    if ((a2 >> 20) & 1) {
        v1 = 0;
        *(uint32_u *)a3 = v1;
        return;
    }
    *(uint32_u *)a3 = 0;
    v2 = ((struct s_14059eb10_0 *)(*(ptr_u *)&g_14ab7f988));
    v3 = (struct s_142fabd40_32 *)a4->f0x20_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x60_64;
    }
    if ((uint8_t)sub_140a35100(v2, a3, v4, 0, 0) != 0) {
        return;
    }
    v1 = 0;
    *(uint32_u *)a3 = v1;
    return;
}

void *sub_142fabda0(struct s_142fabda0_0 *a1, struct s_142f79de0_2 *a2, struct s_142fabda0_2 *a3, uint8_t a4, uint8_t a5)
{
    uint32_t v1, v2, v7;
    struct s_142fabda0_32 *v3;
    struct s_142fabda0_34 *v4;
    uint64_t v5, v6, v8;
    void *v9, *v10;
    uint8_t local_a8[32];
    uint8_t local_88[65];

    if (__builtin_expect(!!(a2 == NULL || a3 == NULL), 0)) {
        return NULL;
    }
    v1 = a1->f0x2540_32;
    if (v1 != 0) {
        v2 = a3->f0x8_32;
        v3 = ((struct s_142fabda0_32 *)(*(ptr_u *)(a1->f0x2538_64 + ((uint64_t)(v2 % v1) << 3))));
        for (; v3 != NULL; v3 = ((struct s_142fabda0_32 *)(v3->f0x70_64))) {
            if (v2 != v3->f0x0_32) continue;
            *(ptr_u *)local_a8 = a2;
            sub_1450caf90(a2, local_a8);
            *(uint32_u *)&local_a8[8] = 0;
            *(ptr_u *)&local_a8[16] = a3;
            *(uint64_u *)&local_a8[24] = 0;
            ((struct class_1463b6720 *)((struct class_1463b6720 *)local_88))->ctor();
            *(uint8_t *)&local_88[64] = *(uint8_t *)&local_88[64] & 0xf0;
            *(uint32_u *)&local_a8[8] = a3->f0x8_32;
            v4 = (struct s_142fabda0_34 *)sub_142f7c360(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 9528)), ((char *)((void *)a3)) + 8);
            if ((void *)v4 == local_a8) {
                *(uint128_u *)(((char *)((void *)v4)) + 8) = *(uint128_u *)&local_a8[8];
            } else {
                sub_14546b690(v4, ((struct s_1400016d0_33 *)(*(uint64_u *)local_a8)));
                *(uint128_u *)(((char *)((void *)v4)) + 8) = *(uint128_u *)&local_a8[8];
                sub_1454d6430(((char *)((void *)v4)) + 24, ((struct class_1463ca1c0 *)(*(uint64_u *)&local_a8[24])));
            }
            v4->f0x38_64 = *(uint64_u *)&local_88[24];
            *(uint128_u *)(((char *)((void *)v4)) + 40) = *(uint128_u *)&local_88[8];
            *(v256_u *)(((char *)((void *)v4)) + 64) = *(v256_u *)&local_88[32];
            v4->f0x60_8 = *(uint8_t *)&local_88[64];
            v5 = (uint64_t)local_a8;
            v6 = (uint64_t)local_a8;
            goto L_b8;
        }
    }
    *(ptr_u *)local_a8 = a2;
    sub_1450caf90(a2, local_a8);
    *(uint32_u *)&local_a8[8] = 0;
    *(ptr_u *)&local_a8[16] = a3;
    *(uint64_u *)&local_a8[24] = 0;
    ((struct class_1463b6720 *)((struct class_1463b6720 *)local_88))->ctor();
    *(uint8_t *)&local_88[64] = *(uint8_t *)&local_88[64] & 0xf0;
    *(uint32_u *)&local_a8[8] = a3->f0x8_32;
    sub_142f7c140(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 9528)), ((char *)((void *)a3)) + 8, ((struct s_142f7c140_2 *)(local_a8)));
    v5 = (uint64_t)local_a8;
    v6 = (uint64_t)local_a8;
L_b8:
    sub_142f7c310(((struct s_142959ad0_40 *)(v5)));
    v7 = (v6 & 0xffffffffffffff00) | a5;
    v8 = ((uint64_t)(((char *)(sub_142f7c360(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 9528)), ((char *)((void *)a3)) + 8))) + 96));
    *(uint8_t *)v8 = (*(uint8_t *)v8 & 0xfe) | a4;
    sub_142f7c520(((struct s_142f7c520_0 *)(a1)), a3->f0x8_32);
    if ((a3->f0x13a_8 & 8) != 0) {
        sub_142f79d90(a1, a2);
        sub_1419cdc80(a1);
    }
    v9 = (void *)sub_142f7c360(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 9528)), ((char *)((void *)a3)) + 8);
    VCALL(a1, 21)(a1, v9, v7);
    v10 = (void *)sub_142f7c360(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 9528)), ((char *)((void *)a3)) + 8);
    return v10;
}

void *sub_142fabfc0(struct s_142fabfc0_0 *a1, uint8_t a2)
{
    struct s_1417785e0_1 *v1;
    struct s_142fabfc0_34 *v2;
    struct s_142fabfc0_32 *v3;
    uint16_t v4;
    void *v5;
    uint64_t v6, v7, v9, v13, v15;
    struct s_142fabfc0_35 *v8;
    uint8_t v10, v12, v17, v21, v24;
    struct s_142fabfc0_36 *v11;
    struct s_1417785e0_0 *v14;
    uint32_t v16, v19, v20, v23, v26, v27;
    struct s_142fabfc0_37 *v18;
    struct s_142fabfc0_38 *v22;
    struct s_142fabfc0_39 *v25;
    uint128_t v28;
    uint8_t local_90[32];
    uint8_t local_70[44];

    v1 = (struct s_1417785e0_1 *)a1->f0x2298_64;
    v2 = (struct s_142fabfc0_34 *)sub_141febe10(((struct s_1403c5e10_32 *)(a1->f0x2238_64)), v1);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (void *)v2;
    }
    if ((a1->f0x294a_8 & 8) != 0) {
        return (void *)v2;
    }
    if ((a1->f0x10_8 & 1) == 0) {
        return (void *)v2;
    }
    if (__builtin_expect(!!(a2 == 0), 1)) {
        v3 = (struct s_142fabfc0_32 *)sub_14134d010(v1);
        if (v3 != NULL) {
            v4 = v3->f0x1e8_16;
            if (v4 != 0) {
                v5 = (void *)v3->f0x1e0_64;
                v6 = (uint32_t)v4 << 3;
                v7 = 0;
                do {
                    if ((*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + v7) + 314) & 8) != 0) {
                        v2 = (struct s_142fabfc0_34 *)VCALL(a1, 10)(a1);
                        if (v2 == NULL) {
                            return (void *)v2;
                        }
                    }
                    v7 = v7 + 8;
                } while (v6 != v7);
            }
        }
    }
    a1->f0x294a_8 = a1->f0x294a_8 | 8;
    v2 = (struct s_142fabfc0_34 *)sub_14134d000(a1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (void *)v2;
    }
    if (v2->f0x30_8 != 2) {
        return (void *)v2;
    }
    v8 = (struct s_142fabfc0_35 *)a1->f0x28_64;
    v9 = ((uint64_t)(sub_14134cfa0(a1, 0)));
    v10 = 1;
    if (v9 == (uint64_t)v2) {
        v11 = NULL;
        v12 = 0;
    } else {
        v11 = (struct s_142fabfc0_36 *)sub_14134cfa0(a1, 0);
        if (v11 == NULL) {
            v12 = 0;
        } else {
            v12 = (uint8_t)sub_144fa4c80(v11, 29);
            v10 = 0;
        }
    }
    v13 = VCALL(a1, 6)(a1);
    v14 = (struct s_1417785e0_0 *)a1->f0x2238_64;
    v15 = sub_1417785e0(v14, ((struct s_1403c5e10_32 *)(sub_14134d010(((void *)(a1->f0x2298_64))))));
    if (v8 == NULL) {
        v16 = 0x1ffff;
    } else {
        v17 = v8->f0x30_8;
        v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
        v19 = (uint32_t)(((uint64_t)v8 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        v16 = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
    }
    if (v10 != 0) {
        v20 = 0x1ffff;
    } else {
        v21 = v11->f0x30_8;
        v22 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3))));
        v23 = (uint32_t)(((uint64_t)v11 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
        v20 = (((uint32_t)v21 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000);
    }
    v24 = v2->f0x30_8;
    v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3))));
    v26 = (uint32_t)(((uint64_t)v2 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
    v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
    *(uint32_u *)local_70 = v16;
    *(uint32_u *)&local_70[4] = v20;
    *(uint32_u *)&local_70[8] = (((uint32_t)v24 & 0x1f) << 17) | v26 | ((v27 << 5) & 0xffc00000);
    v28 = *(uint128_u *)(((char *)((void *)a1)) + 0x29c0);
    *(ptr_u *)local_90 = local_70;
    *(ptr_u *)&local_90[8] = (void *)sub_142facc90;
    *(ptr_u *)&local_90[16] = (void *)sub_1405591b0;
    *(ptr_u *)&local_90[24] = (void *)sub_140004380;
    *(uint128_u *)&local_70[16] = v28;
    *(uint8_t *)&local_70[32] = v12;
    *(uint32_u *)&local_70[36] = v13;
    *(uint32_u *)&local_70[40] = v15;
    v2 = (struct s_142fabfc0_34 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_90)));
    return (void *)v2;
}

int8_t sub_142fac240(void *a1, struct s_142fac240_1 *a2, uint8_t a3, uint32_t a4, uint8_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint64_t a9)
{
    struct s_142fac240_33 *v1;
    uint32_t v2, v19, v26;
    uint64_t v3, v9, v11, v14, v15, v16, v17, v20, v23, v24, v25, v28, v29, v30;
    uint8_t v4;
    float v5, v6;
    uint128_t v7;
    struct s_14254d220_0 *v8;
    bool v10, v18;
    struct s_142fac240_35 *v12;
    struct s_143046200_0 *v13;
    void *v21, *v22, *v27;
    uint64_t local_128;
    uint8_t local_b4[12];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[32];

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return 0;
    }
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return 0;
    }
    v2 = a2->f0xd0_32;
    sub_142fac660(a2, local_b4, a3, a6);
    if (v2 == 0 || *(uint32_u *)local_b4 == 0) {
        return 0;
    }
    v3 = sub_140dcf790(v1);
    if (v3 == 0) {
        return 0;
    }
    v4 = a8;
    v5 = f32_max_x86(as_f32(a7), 0.0f);
    v6 = a2->f0xd8_f32;
    v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v6), u128(0x3d8000003d800000, 0x3d8000003d800000), (uint128_t)as_u32(v6));
    if (v1->f0x30_8 == 4) {
        v8 = (struct s_14254d220_0 *)sub_14523f870(v1->f0x9c_32);
        if (__builtin_expect(!!(v8 != NULL), 1)) {
            v9 = sub_14254d220(v8, v2, local_b4, v7, 0x3f800000, v5, v4);
            if ((uint8_t)v9 != 0) {
                return 1;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&local_b4[4] = v3;
    v10 = a3 == 0;
    if (v10 || (a2->f0xd4_32 == 0 && a2->f0xf4_32 == 0)) {
        v11 = 0x4000;
    } else {
        v11 = 0x4002;
    }
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v13 = (struct s_143046200_0 *)a9;
    v14 = v12->f0x20_64;
    for (;;) {
        if ((uint32_t)v14 == 0x1fffe) break;
        v15 = (uint64_t)(uint32_t)v14 << 2;
        v16 = (*(uint32_u *)(v12->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
        v17 = atomic_cas64((uint64_t)&v12->f0x20_64, v14, v16);
        v18 = v14 == v17;
        if (v14 == v17) {
            v19 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
            v20 = v12->f0x28_64 + v15;
            *(uint32_u *)v20 = *(uint32_u *)v20 | v12->f0x30_32;
            v21 = (void *)v12->f0x0_64;
            if (v21 == NULL) break;
            v22 = ((char *)(v21)) + v12->f0x8_32 * (uint32_t)v14;
            if (v12->f0x18_64 != 0) {
                sub_14004c030(v12, v22);
            }
            v23 = *(uint64_u *)&g_14a02dc00;
            v24 = *(uint64_u *)&g_14a02dbe8;
            v25 = *(uint64_u *)&g_14a02dbf0;
            v26 = *(uint32_u *)local_b4;
            local_a8 = v11 | v4;
            local_90 = v23;
            local_98 = v24;
            local_a0 = v25;
            ((struct class_1466cb1e0 *)((struct class_1466cb1e0 *)v22))->ctor_2(v2, v26, 0, (uint32_t)v7, 0x3e800000, ((uint64_t)(&local_a8)), v5, ((uint64_t)(&local_a0)), 0xbf800000, 0, ((uint64_t)(&local_98)), ((uint64_t)(&local_90)), 0, 0, 0, 0, 0);
            sub_142fac6c0(a1, ((struct class_1466cb1e0 *)(v22)), v13);
            if ((uint8_t)a4 == 0) {
                v27 = *(ptr_u *)&local_b4[4];
                if (v10) {
                    local_128 = 0;
                    v28 = (uint64_t)sub_142fac980;
                } else {
                    local_128 = 0;
                    v28 = (uint64_t)sub_142fac8c0;
                }
                sub_144dd57c0(((struct s_1401850f0_32 *)(local_88)), 0, v28, 0, local_128);
                v29 = (uint64_t)sub_14095eb60;
                v30 = (uint64_t)local_88;
            } else {
                sub_144dd57c0(((struct s_1401850f0_32 *)(local_88)), 0, ((uint64_t)(sub_142fac790)), 0, 0);
                v29 = (uint64_t)sub_14095eb60;
                v30 = (uint64_t)local_88;
                v27 = *(ptr_u *)&local_b4[4];
            }
            *(uint64_u *)(v30 + 24) = v29;
            sub_142fac840(a1, v27, ((void *)(v30)), a5);
            return 1;
        }
        v14 = v18 ? v14 : v17;
    }
    __trap("bp");
}

struct s_141967ab0_0 *sub_142fac5c0(struct s_142fac5c0_0 *a1)
{
    struct s_141967ab0_0 *v1;

    v1 = (struct s_141967ab0_0 *)sub_141967a40(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return ((struct s_1418d0340_43 *)(sub_1457e4c30(v1, ((struct s_1400016d0_33 *)(a1->f0x0_64)))));
    }
    return v1;
}

void sub_142fac600(struct s_142fac600_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_142fac600_32 *v3;

    v1 = VCALL(a1, 36)(a1);
    if (v1 == 0) {
        return;
    }
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a95df40 + 192);
    if (v2 != 255) {
        v3 = ((struct s_140001440_32 *)(*(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16)));
        if (v3 != NULL) {
            if (v3->f0x9c_32 == 0) {
                sub_1404f9e40(); return;
            }
        }
    }
    return;
}

void sub_142fac660(void *a1, void *a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1, v2, v5;
    uint32_t v3;
    void *v4, *v6;

    if (a4 == 0) {
        v1 = (uint64_t)a1 + ((uint64_t)a3 << 3) + 212;
        *(uint32_u *)a2 = *(uint32_u *)v1;
        return;
    }
    v2 = (uint32_t)(a3 ^ 1) << 4;
    v3 = *(uint32_u *)(((char *)(a1)) + v2 + 228);
    if (v3 == 0) {
        v1 = (uint64_t)a1 + ((uint64_t)a3 << 3) + 212;
        *(uint32_u *)a2 = *(uint32_u *)v1;
        return;
    }
    v4 = *(ptr_u *)(((char *)(a1)) + (v2 | 0xe0) + 8);
    v5 = 0;
    for (;;) {
        v6 = ((char *)(v4)) + (v5 << 3);
        if (*(uint32_u *)v6 == a4) break;
        v5 = v5 + 1;
        if (v3 == v5) {
            v1 = (uint64_t)a1 + ((uint64_t)a3 << 3) + 212;
            *(uint32_u *)a2 = *(uint32_u *)v1;
            return;
        }
    }
    v1 = (uint64_t)v6 + 4;
    *(uint32_u *)a2 = *(uint32_u *)v1;
    return;
}

void sub_142fac6c0(void *a1, struct class_1466cb1e0 *a2, struct s_143046200_0 *a3)
{
    struct s_142fac6c0_32 *v1;
    uint8_t v2;
    struct s_142fac6c0_33 *v3;
    void *v4;

    if (a2 == NULL) {
        return;
    }
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        sub_143046200(a3, ((struct class_1463ca1c0 *)(a2)));
        sub_1454d6430(((char *)(a1)) + 24, ((struct class_1463ca1c0 *)(a2))); return;
    }
    a3 = (struct s_143046200_0 *)sub_141564050(v1);
    if (__builtin_expect(!!(a3 != NULL), 1)) {
        sub_143046200(a3, ((struct class_1463ca1c0 *)(a2)));
        sub_1454d6430(((char *)(a1)) + 24, ((struct class_1463ca1c0 *)(a2))); return;
    }
    v2 = v1->f0x30_8;
    if (v2 == 3) {
        v3 = (struct s_142fac6c0_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v3 == NULL) {
            sub_1454d6430(((char *)(a1)) + 24, ((struct class_1463ca1c0 *)(a2))); return;
        }
        v4 = (void *)v3->f0x658_64;
        VCALL(v4, 8)(v4, a2, 1);
        VCALL(&v3->f0x640_64, 5)(((char *)((void *)v3)) + 1600);
        sub_1454d6430(((char *)(a1)) + 24, ((struct class_1463ca1c0 *)(a2))); return;
    }
    if (v2 != 4) {
        sub_1454d6430(((char *)(a1)) + 24, ((struct class_1463ca1c0 *)(a2))); return;
    }
    sub_1417f1d50(v1, a2, a2->f0x510_32 & 1, __noarg);
    sub_1454d6430(((char *)(a1)) + 24, ((struct class_1463ca1c0 *)(a2))); return;
}

void sub_142fac790(struct s_142fac790_0 *a1)
{
    uint64_t v1;
    struct s_144f661b0_0 *v2;
    struct s_1413965e0_0 *v3;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;
    uint64_t local_18;

    if (a1 == NULL || a1->f0x30_8 != 4) {
        return;
    }
    local_18 = 0;
    local_20 = 0;
    v1 = sub_142faca40(((struct s_1400016d0_33 *)(a1)), &local_20, &local_18);
    v2 = (struct s_144f661b0_0 *)local_18;
    v3 = (struct s_1413965e0_0 *)local_20;
    if (((v3 != NULL) & ((v2 != NULL) & (uint8_t)v1)) == 1) {
        if ((uint8_t)sub_142facc10(v2, &local_24, &local_28) == 0) {
            sub_1413eff20(v3, 1.0f);
            sub_1413965e0(v3, 0.0, 1);
        } else {
            sub_1417f1a90(v3, local_24);
            sub_1413eff20(v3, local_28);
        }
    }
    return;
}

void sub_142fac840(void *a1, void *a2, void *a3, uint8_t a4)
{
    void *v1;
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = ((char *)(a1)) + 32;
    if (__builtin_expect(!!((uint8_t)sub_145227d70(((struct class_146187b70 *)(v1))) == 0), 0)) {
        *(v256_u *)local_68 = *(v256_u *)a3;
        sub_1403dbda0(v1, local_68);
        sub_1403dbdb0(a2, ((struct class_1463b6720 *)(v1)), 0, 0); return;
    }
    if (a4 != 0) {
        *(v256_u *)local_48 = *(v256_u *)a3;
        sub_1403dbda0(v1, local_48);
    }
    return;
}

void sub_142fac8c0(struct s_142fac8c0_0 *a1)
{
    uint64_t v1;
    struct s_144f661b0_0 *v2;
    struct s_1413965e0_0 *v3;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;
    uint64_t local_18;

    if (a1 == NULL || a1->f0x30_8 != 4) {
        return;
    }
    local_18 = 0;
    local_20 = 0;
    v1 = sub_142faca40(((struct s_1400016d0_33 *)(a1)), &local_20, &local_18);
    v2 = (struct s_144f661b0_0 *)local_18;
    v3 = (struct s_1413965e0_0 *)local_20;
    if (((v3 != NULL) & ((v2 != NULL) & (uint8_t)v1)) == 1) {
        if ((uint8_t)sub_142facae0(v2, 0, &local_24, &local_28, 1, 1, 0) == 0) {
            sub_1413eff20(v3, 1.0f);
            sub_1413965e0(v3, 0.0, 1);
        } else {
            sub_1417f1a90(v3, local_24);
            sub_1413eff20(v3, local_28);
        }
    }
    return;
}

void sub_142fac980(struct s_142fac980_0 *a1)
{
    uint64_t v1;
    struct s_144f661b0_0 *v2;
    struct s_1413965e0_0 *v3;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;
    uint64_t local_18;

    if (a1 == NULL || a1->f0x30_8 != 4) {
        return;
    }
    local_18 = 0;
    local_20 = 0;
    v1 = sub_142faca40(((struct s_1400016d0_33 *)(a1)), &local_20, &local_18);
    v2 = (struct s_144f661b0_0 *)local_18;
    v3 = (struct s_1413965e0_0 *)local_20;
    if (((v3 != NULL) & ((v2 != NULL) & (uint8_t)v1)) == 1) {
        if ((uint8_t)sub_142facae0(v2, 0, &local_24, &local_28, 0, 1, 0) == 0) {
            sub_1413eff20(v3, 1.0f);
            sub_1413965e0(v3, 0.0, 1);
        } else {
            sub_1417f1a90(v3, local_24);
            sub_1413eff20(v3, local_28);
        }
    }
    return;
}

int32_t sub_142faca40(struct s_142faca40_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    struct s_142faca40_32 *v2;
    uint64_t v3, v4;

    *(uint64_u *)a2 = 0;
    *(uint64_u *)a3 = 0;
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144f399e0(v1) == 0) {
        return 0;
    }
    v2 = (struct s_142faca40_32 *)sub_145186450(v1);
    if (v2 != NULL) {
        v3 = ((uint64_t)(sub_1417f1cd0(a1, 0)));
        *(uint64_u *)a2 = v3;
        if (v3 == 0) {
            return 0;
        }
        v4 = v2->f0x1e0_64;
        *(uint64_u *)a3 = v4;
        if (v4 != 0) {
            return 1;
        }
        sub_1413eff20(((struct class_1466cb1e0 *)(*(uint64_u *)a2)), 1.0f);
        sub_1413965e0(((struct class_1466cb1e0 *)(*(uint64_u *)a2)), 0.0, 1);
    }
    return 0;
}

int32_t sub_142facae0(struct s_144f661b0_0 *a1, uint64_t a2, void *a3, void *a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v3;
    struct s_142facb60_0 *v4, *v5;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0x3f800000;
    v4 = (struct s_142facb60_0 *)sub_144f661b0(a1, 1);
    if (v4 == NULL) {
        v5 = v4;
    } else {
        v5 = (struct s_142facb60_0 *)sub_142facb60(v4, a2, a3, a4, v2, v3, v1);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v4 != NULL) & (uint8_t)(uint64_t)v5);
}

int32_t sub_142facb60(struct s_142facb60_0 *a1, uint64_t a2, void *a3, void *a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint64_t rbx;
    uint8_t v1, v2;
    uint32_t v3;
    uint64_t v4;

    v1 = a5;
    v2 = a7;
    v3 = (rbx & 0xffffffffffffff00) | a6;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0x3f800000;
    if ((uint8_t)((a1->f0xd0_32 & 0x1fc0000) != 0x80000) == v1) {
        return 0;
    }
    if (a2 == 0) {
        return sub_1418ee4b0(a1, a3, a4, v3);
    }
    if (v2 == 0) {
        v4 = sub_1416a4a50(a1);
    } else {
        v4 = sub_1412f15d0(a1->f0x158_64, a1->f0x3a4_32);
    }
    if (__builtin_expect(!!(v4 != a2), 1)) {
        return 0;
    }
    return sub_1418ee4b0(a1, a3, a4, v3);
}

int32_t sub_142facc10(struct s_144f661b0_0 *a1, void *a2, void *a3)
{
    struct s_142facc10_32 *v1, *v2, *v3, *v4;

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0x3f800000;
    v1 = (struct s_142facc10_32 *)sub_144f661b0(a1, 1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v3 = (struct s_142facc10_32 *)v1->f0x5b0_64;
        if (v3 == NULL) {
            v4 = v1;
        } else {
            v4 = (v3->f0xd0_32 & 0x7ff) != 13 ? v1 : v3;
        }
        v2 = (struct s_142facc10_32 *)sub_142facb60(v4, 0, a2, a3, 0, 1, 0);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}
