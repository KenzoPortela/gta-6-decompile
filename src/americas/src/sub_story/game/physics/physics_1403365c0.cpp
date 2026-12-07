#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/task/ai_1400603b0.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14012d160.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/peds/peds_140151770.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/peds/peds_1401588c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_1401f6780.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/audio/audio_14027ed50.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8370.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/audio/audio_140348a00.h"
#include "americas/src/sub_story/game/task/ai_1403e3760.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14066f2f0.h"
#include "americas/src/sub_story/game/animation/animation_140681530.h"
#include "americas/src/sub_story/game/animation/animation_1406815b0.h"
#include "americas/src/sub_story/game/physics/physics_1406c2640.h"
#include "americas/src/sub_story/game/peds/peds_1407b9bd0.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a55830.h"
#include "americas/src/sub_story/game/camera/camera_140a55a80.h"
#include "americas/src/sub_story/game/control/control_140c19100.h"
#include "americas/src/sub_story/game/network/network_140e1df90.h"
#include "americas/src/sub_story/game/network/network_140e1e6c0.h"
#include "americas/src/sub_story/game/task/ai_140f17a90.h"
#include "americas/src/sub_story/game/audio/audio_1414b2d80.h"
#include "americas/src/sub_story/game/audio/audio_1419b5540.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/frontend/frontend_141d11290.h"
#include "americas/src/sub_story/game/camera/camera_141fcda30.h"
#include "americas/src/sub_story/game/scene/scene_142063770.h"
#include "americas/src/sub_story/game/scene/scene_1420638c0.h"
#include "americas/src/sub_story/game/scene/scene_142063a80.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/renderer/renderer_142742750.h"
#include "americas/src/sub_story/game/renderer/renderer_1427502a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1427518c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142753b10.h"
#include "americas/src/sub_story/game/renderer/renderer_142753b50.h"
#include "americas/src/sub_story/game/renderer/renderer_142753b90.h"
#include "americas/src/sub_story/game/renderer/renderer_142753be0.h"
#include "americas/src/sub_story/game/renderer/renderer_142753c30.h"
#include "americas/src/sub_story/game/renderer/renderer_142753c70.h"
#include "americas/src/sub_story/game/renderer/renderer_142753cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_142753d30.h"
#include "americas/src/sub_story/game/task/ai_142753d80.h"
#include "americas/src/sub_story/game/physics/physics_1438df7a0.h"
#include "americas/src/sub_story/game/peds/peds_143cb2460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/renderer/renderer_144e89be0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/task/ai_14501c0b0.h"
#include "americas/src/sub_story/game/task/ai_14501c0e0.h"
#include "americas/src/sub_story/game/task/ai_14501d4d0.h"
#include "americas/src/sub_story/game/physics/physics_14509f480.h"
#include "americas/src/sub_story/game/scene/scene_14509f520.h"
#include "americas/src/sub_story/game/physics/physics_14517e960.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/scene/scene_1451f3ad0.h"
#include "americas/src/sub_story/game/scene/scene_145200eb0.h"
#include "americas/src/sub_story/game/scene/scene_145200ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_14521e900.h"
#include "americas/src/sub_story/game/task/ai_145253d80.h"
#include "americas/src/sub_story/game/scene/scene_145253f20.h"
#include "americas/src/sub_story/game/network/network_145269d30.h"
#include "americas/src/sub_story/game/peds/peds_1452f0710.h"
#include "americas/src/sub_story/game/peds/peds_145334cc0.h"
#include "americas/src/sub_story/game/task/ai_145361c50.h"
#include "americas/src/sub_story/game/renderer/renderer_1453c2720.h"
#include "americas/src/sub_story/game/scene/scene_14542c720.h"
#include "americas/src/sub_story/game/scene/scene_14542c750.h"
#include "americas/src/sub_story/game/physics/physics_1454352a0.h"
#include "americas/src/sub_story/game/physics/physics_145452370.h"
#include "americas/src/sub_story/game/vfx/vfx_1454bc500.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d4940.h"
#include "americas/src/sub_story/game/animation/animation_1455c0040.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/physics/physics_1457fab00.h"
#include "americas/src/sub_story/game/peds/peds_145ccadb0.h"

void sub_1403365c0(void)
{
    if ((uint8_t)sub_1406618e0(*(uint32_u *)(*(uint64_u *)&g_1499aad30 + 0x39a8), 4) == 0) {
        return;
    }
    sub_1403365f0(); return;
}

void sub_1403365f0(void)
{
    uint32_t v1, v3, v6, v7, v9, v10, v13;
    uint64_t v2, v5, v11, v12, v14, v16;
    void *v4, *v15;
    struct s_1403365f0_32 *v8;
    uint8_t local_1f90[12];
    uint8_t local_1f80[16];
    uint8_t local_1f70[8000];

    __chkstk();
    v1 = *(uint32_u *)&g_147c1cc94;
    *(ptr_u *)&local_1f80[8] = local_1f70;
    *(uint64_u *)local_1f80 = 1000;
    if (v1 == 0) {
        v2 = (uint64_t)local_1f70;
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_147c1cc98;
        v5 = 0;
        v6 = v1;
        do {
            v7 = *(uint32_u *)(((char *)(v4)) + (v5 << 2));
            if (v7 == 0x1ffff) goto continue_b8;
            v8 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) != 0) goto continue_b8;
            if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b8;
            v11 = v8->f0x0_64;
            if (v11 == 0) goto continue_b8;
            v12 = v9 * v8->f0x8_32;
            v13 = *(uint32_u *)&local_1f80[4];
            if (__builtin_expect(!!(v13 == *(uint32_u *)local_1f80), 0)) {
                sub_141fcda30(((struct s_140003fc0_0 *)(local_1f80)), (v13 > 1 ? v13 >> 1 : 1) + v13);
                v14 = *(uint32_u *)&local_1f80[4];
            } else {
                v14 = v13;
            }
            v15 = *(ptr_u *)&local_1f80[8];
            *(uint32_u *)&local_1f80[4] = v14 + 1;
            *(uint64_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = v11 + v12;
            v4 = *(ptr_u *)&g_147c1cc98;
            v6 = *(uint32_u *)&g_147c1cc94;
        continue_b8:
            v5 = v5 + 1;
        } while (v5 < v6);
        v2 = *(uint64_u *)&local_1f80[8];
        v3 = *(uint32_u *)&local_1f80[4];
    }
    *(uint64_u *)local_1f90 = v2;
    *(uint32_u *)&local_1f90[8] = v3;
    sub_140336740(((struct s_140004ce0_1 *)(local_1f90)));
    *(uint32_u *)&local_1f80[4] = 0;
    *(uint32_u *)&g_147c1cc94 = 0;
    v16 = *(uint64_u *)&local_1f80[8];
    if (__builtin_expect(!!((uint64_t)local_1f70 != v16 && v16 != 0), 0)) {
        sub_144d9c130(v16);
    }
    return;
}

void sub_140336740(struct s_140336740_0 *a1)
{
    uint64_t v1, v4, v5, v8, v9, v15, v33, v34, v35, v36, v37;
    uint32_t v2, v6, v13, v14, v32;
    void *v3, *v7, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29,
        *v30, *v31;
    struct s_140336740_32 *v10;
    struct s_140336740_33 *v11;
    uint16_t v12;
    uint8_t local_158[40];
    uint8_t local_130[240];
    uint64_t local_40;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1477d8f10)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_1477d8f30)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_1477d8eb0)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_1477d9010)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_1477d9030)));
    *(uint64_u *)&local_158[32] = 15;
    v1 = 0;
    do {
        v2 = *(uint32_u *)&local_158[36];
        v3 = *(ptr_u *)(g_1477d8da0 + v1);
        *(uint32_u *)&local_158[36] = v2 + 1;
        v4 = (uint64_t)local_130 + ((uint64_t)v2 << 4);
        *(uint128_u *)v4 = 0;
        v5 = v1 + (uint64_t)g_1477d8d9c;
        sub_140336c00(((struct s_140003fc0_0 *)(v4)), 0, v3, ((char *)(v3)) + ((uint64_t)*(uint32_u *)v5 << 2));
        *(uint32_u *)v5 = 0;
        v1 = v1 + 16;
    } while (v1 != 240);
    v6 = a1->f0x8_32;
    if (v6 != 0) {
        v7 = (void *)a1->f0x0_64;
        v8 = (uint64_t)v6 << 3;
        v9 = 0;
        do {
            v10 = ((struct s_14012d160_32 *)(*(ptr_u *)(((char *)(v7)) + v9)));
            v11 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe2e8));
            v12 = ((uint64_t)v10 - v11->f0x0_64) / v11->f0x8_32;
            v13 = *(uint32_u *)&g_1477d8ddc;
            if (v13 == *(uint32_u *)&g_1477d8dd8) {
                v14 = v13 >> 1;
                ((void (*)(FD_ANYARGS))sub_1457fab00)(&g_1477d8dd8, (v13 > 1 ? v14 : 1) + v13, (uint8_t)v14);
                v15 = *(uint32_u *)&g_1477d8ddc;
            } else {
                v15 = v13;
            }
            v16 = *(ptr_u *)&g_1477d8de0;
            v9 = v9 + 8;
            *(uint32_u *)&g_1477d8ddc = v15 + 1;
            *(uint32_u *)(((char *)(v16)) + ((uint64_t)(uint32_t)v15 << 2)) = v12;
            v10->f0xb0_8 = v10->f0xb0_8 | 1;
        } while (v8 != v9);
    }
    local_40 = (uint64_t)&g_1462e7a70;
    sub_14033a790();
    sub_140336db0(&local_40);
    sub_1451f20f0();
    v17 = *(ptr_u *)&local_130[8];
    sub_140336c00(((struct s_140003fc0_0 *)(&g_1477d8d98)), ((void *)(((uint64_t)*(uint32_u *)g_1477d8d9c << 2) + *(uint64_u *)g_1477d8da0)), v17, ((char *)(v17)) + ((uint64_t)*(uint32_u *)&local_130[4] << 2));
    v18 = *(ptr_u *)&local_130[24];
    sub_140336c00(((struct s_140003fc0_0 *)(&g_1477d8da8)), ((void *)(((uint64_t)*(uint32_u *)&g_1477d8dac << 2) + *(uint64_u *)&g_1477d8db0)), v18, ((char *)(v18)) + ((uint64_t)*(uint32_u *)&local_130[20] << 2));
    v19 = *(ptr_u *)&local_130[40];
    sub_140336c00(((struct s_140003fc0_0 *)(&g_1477d8db8)), ((void *)(((uint64_t)*(uint32_u *)&g_1477d8dbc << 2) + *(uint64_u *)&g_1477d8dc0)), v19, ((char *)(v19)) + ((uint64_t)*(uint32_u *)&local_130[36] << 2));
    v20 = *(ptr_u *)&local_130[56];
    sub_140336c00(((struct s_140003fc0_0 *)(&g_1477d8dc8)), ((void *)(((uint64_t)*(uint32_u *)&g_1477d8dcc << 2) + *(uint64_u *)&g_1477d8dd0)), v20, ((char *)(v20)) + ((uint64_t)*(uint32_u *)&local_130[52] << 2));
    v21 = *(ptr_u *)&local_130[72];
    sub_140336c00(((struct s_140003fc0_0 *)(&g_1477d8dd8)), ((void *)(((uint64_t)*(uint32_u *)&g_1477d8ddc << 2) + *(uint64_u *)&g_1477d8de0)), v21, ((char *)(v21)) + ((uint64_t)*(uint32_u *)&local_130[68] << 2));
    v22 = *(ptr_u *)&local_130[88];
    sub_140336c00(((struct s_140003fc0_0 *)(&g_1477d8de8)), ((void *)(((uint64_t)*(uint32_u *)&g_1477d8dec << 2) + *(uint64_u *)&g_1477d8df0)), v22, ((char *)(v22)) + ((uint64_t)*(uint32_u *)&local_130[84] << 2));
    v23 = *(ptr_u *)&local_130[104];
    sub_140336c00(((struct s_140003fc0_0 *)(&g_1477d8df8)), ((void *)(((uint64_t)*(uint32_u *)&g_1477d8dfc << 2) + *(uint64_u *)&g_1477d8e00)), v23, ((char *)(v23)) + ((uint64_t)*(uint32_u *)&local_130[100] << 2));
    v24 = *(ptr_u *)&local_130[120];
    sub_140336c00(((struct s_140003fc0_0 *)(&g_1477d8e08)), ((void *)(((uint64_t)*(uint32_u *)&g_1477d8e0c << 2) + *(uint64_u *)&g_1477d8e10)), v24, ((char *)(v24)) + ((uint64_t)*(uint32_u *)&local_130[116] << 2));
    v25 = *(ptr_u *)&local_130[136];
    sub_140336c00(((struct s_140003fc0_0 *)(&g_1477d8e18)), ((void *)(((uint64_t)*(uint32_u *)&g_1477d8e1c << 2) + *(uint64_u *)&g_1477d8e20)), v25, ((char *)(v25)) + ((uint64_t)*(uint32_u *)&local_130[132] << 2));
    v26 = *(ptr_u *)&local_130[152];
    sub_140336c00(((struct s_140003fc0_0 *)(&g_1477d8e28)), ((void *)(((uint64_t)*(uint32_u *)&g_1477d8e2c << 2) + *(uint64_u *)&g_1477d8e30)), v26, ((char *)(v26)) + ((uint64_t)*(uint32_u *)&local_130[148] << 2));
    v27 = *(ptr_u *)&local_130[168];
    sub_140336c00(((struct s_140003fc0_0 *)(&g_1477d8e38)), ((void *)(((uint64_t)*(uint32_u *)&g_1477d8e3c << 2) + *(uint64_u *)&g_1477d8e40)), v27, ((char *)(v27)) + ((uint64_t)*(uint32_u *)&local_130[164] << 2));
    v28 = *(ptr_u *)&local_130[184];
    sub_140336c00(((struct s_140003fc0_0 *)(&g_1477d8e48)), ((void *)(((uint64_t)*(uint32_u *)&g_1477d8e4c << 2) + *(uint64_u *)&g_1477d8e50)), v28, ((char *)(v28)) + ((uint64_t)*(uint32_u *)&local_130[180] << 2));
    v29 = *(ptr_u *)&local_130[200];
    sub_140336c00(((struct s_140003fc0_0 *)(&g_1477d8e58)), ((void *)(((uint64_t)*(uint32_u *)&g_1477d8e5c << 2) + *(uint64_u *)&g_1477d8e60)), v29, ((char *)(v29)) + ((uint64_t)*(uint32_u *)&local_130[196] << 2));
    v30 = *(ptr_u *)&local_130[216];
    sub_140336c00(((struct s_140003fc0_0 *)(&g_1477d8e68)), ((void *)(((uint64_t)*(uint32_u *)&g_1477d8e6c << 2) + *(uint64_u *)&g_1477d8e70)), v30, ((char *)(v30)) + ((uint64_t)*(uint32_u *)&local_130[212] << 2));
    v31 = *(ptr_u *)&local_130[232];
    sub_140336c00(((struct s_140003fc0_0 *)(&g_1477d8e78)), ((void *)(((uint64_t)*(uint32_u *)&g_1477d8e7c << 2) + *(uint64_u *)&g_1477d8e80)), v31, ((char *)(v31)) + ((uint64_t)*(uint32_u *)&local_130[228] << 2));
    v32 = *(uint32_u *)&local_158[36];
    if (v32 != 0) {
        v33 = (uint64_t)v32 << 4;
        v34 = 0;
        do {
            v35 = (uint64_t)local_158 + v34;
            *(uint32_u *)(v35 + 44) = 0;
            v36 = v35 + 48;
            v37 = *(uint64_u *)v36;
            if (__builtin_expect(!!(v37 != 0), 0)) {
                sub_144d9c130(v37);
            }
            *(uint32_u *)(v35 + 40) = 0;
            *(uint64_u *)v36 = 0;
            v34 = v34 + 16;
        } while (v33 != v34);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477d9030)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477d9010)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477d8eb0)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477d8f30)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477d8f10)));
    return;
}

void sub_140336c00(struct s_140336c00_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v3, v10, v11, v12, v14, v17, v18, v20, v21, v22;
    void *v4, *v6, *v7, *v13, *v15, *v19, *v23;
    uint32_t v5, v8, v9, v16;

    v1 = (uint64_t)a4 - (uint64_t)a3;
    v2 = (int64_t)v1 >> 2;
    if (__builtin_expect(!!((uint32_t)(v1 >> 2) == 0), 1)) {
        return;
    }
    v3 = a1->f0x4_32;
    v4 = (void *)a1->f0x8_64;
    v5 = v3 + v2;
    v6 = ((char *)(v4)) + (v3 << 2);
    if (__builtin_expect(!!(v5 <= a1->f0x0_32), 0)) {
        v7 = v4;
        v8 = v3;
    } else {
        v7 = (void *)sub_144d9c140(2, (uint64_t)v5 << 2);
        v9 = a1->f0x4_32;
        if (v9 != 0) {
            memcpy(v7, ((void *)(a1->f0x8_64)), (uint64_t)v9 << 2);
        }
        v10 = a1->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x8_64 = (uint64_t)v7;
        a1->f0x0_32 = v5;
        v3 = a1->f0x4_32;
        v8 = v3;
    }
    if (__builtin_expect(!!(v6 != a2), 0)) {
        v11 = (uint64_t)a2 - (uint64_t)v4;
        v12 = v3 << 2;
        v13 = ((char *)(v7)) + v12;
        v14 = v11 & 0x3fffffffc;
        v15 = ((char *)(v7)) + v14;
        v16 = v8 - (uint32_t)(v11 >> 2);
        v17 = (uint32_t)(v1 >> 2);
        if (v16 >= (uint32_t)(v1 >> 2)) {
            v18 = v17 << 2;
            v19 = ((char *)(v13)) - v18;
            memcpy(v13, v19, v18);
            v20 = (uint64_t)v19 - (uint64_t)v15;
            memmove(((char *)(v13)) - v20, v15, v20);
            v21 = v1;
        } else {
            v22 = (uint64_t)v16 << 2;
            memcpy(((char *)(v13)) + (v17 << 2) - v22, v15, v12 - v14);
            v23 = ((char *)(a3)) + v22;
            memcpy(v15, a3, v22);
            v15 = ((char *)(v15)) + v22;
            a3 = v23;
            v21 = (uint64_t)a4 - (uint64_t)v23;
        }
    } else {
        v15 = ((char *)(v7)) + (v3 << 2);
        v21 = v1;
    }
    memcpy(v15, a3, v21);
    a1->f0x4_32 = a1->f0x4_32 + (uint32_t)(v1 >> 2);
    return;
}

uint64_t sub_140336db0(void *a1)
{
    sub_140336f80(a1);
    sub_140336e00(a1);
    sub_140336e40(a1);
    sub_140336f00(a1);
    sub_140336e80(a1);
    sub_140337030(a1);
    return sub_140336ec0(a1);
}

void sub_140336e00(void *a1)
{
    uint8_t local_68[104];

    *(ptr_u *)&local_68[80] = (void *)sub_142753cf0;
    *(ptr_u *)&local_68[88] = (void *)sub_140004380;
    *(ptr_u *)&local_68[96] = (void *)sub_140004380;
    VCALL(a1, 1)(a1, local_68, sub_140004380, sub_140004380);
    return;
}

void sub_140336e40(void *a1)
{
    uint8_t local_68[104];

    *(ptr_u *)&local_68[80] = (void *)sub_142753c70;
    *(ptr_u *)&local_68[88] = (void *)sub_140004380;
    *(ptr_u *)&local_68[96] = (void *)sub_140004380;
    VCALL(a1, 1)(a1, local_68, sub_140004380, sub_140004380);
    return;
}

void sub_140336e80(void *a1)
{
    uint8_t local_68[104];

    *(ptr_u *)&local_68[80] = (void *)sub_142753b90;
    *(ptr_u *)&local_68[88] = (void *)sub_140004380;
    *(ptr_u *)&local_68[96] = (void *)sub_140004380;
    VCALL(a1, 1)(a1, local_68, sub_140004380, sub_140004380);
    return;
}

uint64_t sub_140336ec0(void *a1)
{
    uint8_t local_68[104];

    *(ptr_u *)&local_68[80] = (void *)sub_142753690;
    *(ptr_u *)&local_68[88] = (void *)sub_140004380;
    *(ptr_u *)&local_68[96] = (void *)sub_140004380;
    return VCALL(a1, 1)(a1, local_68, sub_140004380, sub_140004380);
}

void sub_140336f00(void *a1)
{
    uint8_t local_d8[104];
    uint8_t local_70[104];

    *(ptr_u *)&local_70[80] = (void *)sub_142753be0;
    *(ptr_u *)&local_70[88] = (void *)sub_140004380;
    *(ptr_u *)&local_70[96] = (void *)sub_140004380;
    VCALL(a1, 1)(a1, local_70, sub_140004380, sub_140004380);
    *(ptr_u *)&local_d8[80] = (void *)sub_142753c30;
    *(ptr_u *)&local_d8[88] = (void *)sub_140004380;
    *(ptr_u *)&local_d8[96] = (void *)sub_140004380;
    VCALL(a1, 1)(a1, local_d8, sub_140004380);
    return;
}

void sub_140336f80(void *a1)
{
    uint8_t local_140[104];
    uint8_t local_d8[104];
    uint8_t local_70[104];

    *(ptr_u *)&local_70[80] = (void *)sub_142753d30;
    *(ptr_u *)&local_70[88] = (void *)sub_140004380;
    *(ptr_u *)&local_70[96] = (void *)sub_140004380;
    VCALL(a1, 1)(a1, local_70, sub_140004380, sub_140004380);
    *(ptr_u *)&local_d8[80] = (void *)sub_142753d80;
    *(ptr_u *)&local_d8[88] = (void *)sub_140004380;
    *(ptr_u *)&local_d8[96] = (void *)sub_140004380;
    VCALL(a1, 1)(a1, local_d8, sub_140004380);
    *(ptr_u *)&local_140[80] = (void *)sub_140004380;
    *(ptr_u *)&local_140[88] = (void *)sub_140004380;
    *(ptr_u *)&local_140[96] = (void *)sub_140004380;
    VCALL(a1, 1)(a1, local_140, sub_140004380);
    return;
}

void sub_140337030(void *a1)
{
    uint8_t local_140[104];
    uint8_t local_d8[104];
    uint8_t local_70[104];

    *(ptr_u *)&local_70[80] = (void *)sub_142753ad0;
    *(ptr_u *)&local_70[88] = (void *)sub_140004380;
    *(ptr_u *)&local_70[96] = (void *)sub_140004380;
    VCALL(a1, 1)(a1, local_70, sub_140004380, sub_140004380);
    *(ptr_u *)&local_d8[80] = (void *)sub_142753b10;
    *(ptr_u *)&local_d8[88] = (void *)sub_140004380;
    *(ptr_u *)&local_d8[96] = (void *)sub_140004380;
    VCALL(a1, 1)(a1, local_d8, sub_140004380);
    *(ptr_u *)&local_140[80] = (void *)sub_142753b50;
    *(ptr_u *)&local_140[88] = (void *)sub_140004380;
    *(ptr_u *)&local_140[96] = (void *)sub_140004380;
    VCALL(a1, 1)(a1, local_140, sub_140004380);
    return;
}

uint64_t class_1462e7a70__vf1(uint64_t a1, struct s_1403370e0_1 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    ((fn_t)a2->f0x50_64)(v1);
    v2 = a2->f0x60_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return v2;
    }
    return ((fn_t)v2)(v1);
}

void sub_140337120(struct class_1465283f0 *a1)
{
    struct s_140337120_32 *v1;

    if (*(uint8_t *)&g_1498f14c8 == 1) {
        if (__builtin_expect(!!(((uint32_t)0x3032 >> (a1->f0x30_32 & 0x1f)) & 1), 1)) {
            return;
        }
    }
    v1 = (struct s_140337120_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        sub_144e89be0(v1->f0x5c_32);
    }
    sub_1451f26c0(((struct s_144f15400_0 *)(((char *)((void *)a1)) + 16)));
    sub_1454d4940(a1->f0x9c_32); return;
}

void sub_140337170(struct s_140337170_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v7, v13, v14, v16;
    int32_t v2;
    struct s_140337170_32 *v3, *v4, *v6;
    struct s_140337170_33 *v8;
    struct s_140337170_34 *v9;
    uint32_t v10, v11, v15, v17;
    uint8_t v12;
    uint8_t local_48[12];

    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14ab4e8d0)));
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_32;
    sub_141a9b770(((struct s_140337170_32 *)(local_48)), ((struct s_14005a140_33 *)(&g_14ab4e8d0)), 1);
    v3 = ((struct s_140337170_32 *)(*(ptr_u *)&g_14ab4e8f8));
    if (v3 != NULL) {
        v4 = NULL;
        do {
            v5 = v3->f0x20_64;
            if (v5 < v1 || (v5 <= v1 && (int32_t)v3->f0x28_32 < v2)) {
                v3 = (struct s_140337170_32 *)(v3->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v4 = v3;
                v3 = (struct s_140337170_32 *)v3->f0x10_64;
            }
        } while (v3 != NULL);
        if (v4 == NULL) {
            v6 = NULL;
        } else {
            v7 = v4->f0x20_64;
            if (v1 < v7) {
                v6 = NULL;
            } else {
                v6 = (struct s_140337170_32 *)(v1 > v7 ? (uint64_t)v4 : (v2 >= (int32_t)v4->f0x28_32 ? (uint64_t)v4 : 0));
            }
        }
    } else {
        v6 = NULL;
    }
    if (*(uint8_t *)&local_48[8] == 1) {
        sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)local_48)));
    }
    if (v6 == NULL) {
        sub_140522430(((struct s_1400716e0_0 *)(&g_14ab4e8d0)));
        return;
    }
    if ((v6->f0x2ea_8 & 2) != 0) {
        v8 = (struct s_140337170_33 *)v6->f0x240_64;
        while (v8 != NULL) {
            v9 = (struct s_140337170_34 *)v8->f0x0_64;
            *(uint64_u *)local_48 = v9->f0x20_64;
            *(uint32_u *)&local_48[8] = v9->f0x28_32;
            sub_140337170(((struct s_14001b020_1 *)(local_48)), a2);
            v8 = (struct s_140337170_33 *)v8->f0x8_64;
        }
    }
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14ab4e8d0)));
    sub_141d11290(((struct s_141d11290_0 *)(&g_14ab4e8f8)), ((struct s_141d11290_1 *)(local_48)), v6);
    sub_1404fa330(((struct s_1400716e0_0 *)(&g_14ab4e8d0)), 1);
    v6->f0x2eb_8 = (v6->f0x2eb_8 & 0xfd) | ((uint8_t)a2 << 1);
    v10 = (uint32_t)(((uint64_t)v6 - *(uint64_u *)&g_14ab4e7e0) >> 4) * 0x677d46cf;
    v11 = *(uint32_u *)&g_14ab4e800 > v10 ? v10 : 0xffffffff;
    v12 = (uint8_t)v11 & 0x1f;
    v13 = v11 >> 5 << 2;
    v14 = *(uint64_u *)&g_14ab4e7e8 + v13;
    v15 = atomic_and32(v14, rol32(0xfffffffe, v12));
    v16 = *(uint64_u *)&g_14ab4e7f0 + v13;
    v17 = atomic_or32(v16, shl32(1, v12));
    sub_140522430(((struct s_1400716e0_0 *)(&g_14ab4e8d0)));
    return;
}

uint64_t sub_140337310(struct s_140337310_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint32_t v3, v4, v5;
    uint64_t v6, v8;
    struct s_140337310_32 *v7;

    v1 = a5;
    v2 = a6;
    v3 = a1->f0xa4_32;
    if ((v3 & 0xfffe) == 0x7ffe) {
        return v3;
    }
    *(ptr_u *)&g_14a02dfc0 = a1;
    if ((~v3 & 0x7ffe) == 0) {
        v4 = 0;
    } else {
        v5 = a1->f0xa0_32;
        ((int32_t (*)(FD_ANYARGS))sub_144d9d7a0)((uint16_t)v5, v5 >> 16,   &v6);
        v4 = (uint32_t)(uint8_t)v6 << 6;
    }
    v7 = (struct s_140337310_32 *)VCALL(a1, 51)(a1);
    if (a3 == 0) {
        v7 = (struct s_140337310_32 *)sub_14501c0b0(a1, (uint32_t)(a2 + ((uint64_t)a4 << 2) + ((uint64_t)v1 << 3)) | ((uint32_t)v2 << 4) | v4);
    }
    if (a2 != 0) {
        *(uint64_u *)&g_14a02dfc0 = 0;
        return (uint64_t)v7;
    }
    v7 = (struct s_140337310_32 *)sub_144ed8740(a1->f0x9c_32);
    if (__builtin_expect(!!(v7 != NULL), 1)) {
        v8 = sub_144ffea40(v7->f0x54_32);
        if (__builtin_expect(!!((uint8_t)v8 != 0 || (v7->f0x5c_8 & 8) != 0), 1)) {
            v7 = (struct s_140337310_32 *)sub_1451f2f80(a1);
        } else {
            v7 = (struct s_140337310_32 *)v8;
        }
    }
    *(uint64_u *)&g_14a02dfc0 = 0;
    return (uint64_t)v7;
}

void class_1462e6510::sub_1403373f0()
{
    void *v1;
    struct s_1403373f0_32 *v2;
    struct s_1403373f0_33 *v3;
    uint32_t v4;
    uint64_t local_30;
    uint8_t local_28[32];

    if (*(uint8_t *)&g_1498f14c8 == 1) {
        if (((uint32_t)0x3032 >> (this->f0x30_32 & 0x1f)) & 1) {
            return;
        }
    }
    v1 = (void *)sub_144e3bfa0(this);
    v2 = (struct s_1403373f0_32 *)sub_144e8f430(v1, *(uint32_u *)&g_14aae383c);
    if (v2 != NULL) {
        if (__builtin_expect(!!(VCALL(&v2->f0x8_64, 7)(((char *)((void *)v2)) + 8)   != 0), 1)) {
            __trap("bp");
        }
    }
    if (__builtin_expect(!!((this->f0xee_8 & 0x40) != 0), 0)) {
        this->vt->vf102(this, 1);
    }
    v3 = (struct s_1403373f0_33 *)this->f0xd8_64;
    if (v3 != NULL) {
        v4 = *(uint32_u *)&g_14abbef44;
        v3->f0xce_8 = v3->f0xce_8 & 0xfd;
        v3->f0x4_32 = v4;
        sub_140993af0(((char *)((void *)this)) + 216, 0);
    }
    this->vt->vf64(this, 3);
    sub_145269dd0(this, 255);
    if (this->f0x30_8 != 2) {
        *(ptr_u *)local_28 = &local_30;
        local_30 = (uint64_t)this;
        *(ptr_u *)&local_28[8] = (void *)sub_1427502a0;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_28)));
    }
    sub_14501d4d0(this);
    return;
}

void sub_140337500(struct s_140337500_0 *a1)
{
    a1->f0x54_32 = 0;
    return;
}

struct class_14659d5d0 *class_14659d5d0::vf0(uint32_t a2)
{
    struct s_140337510_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499f77f8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

int8_t sub_1403375f0(uint16_t a1)
{
    if (a1 <= 2047) {
        *(uint8_t *)(*(uint64_u *)(*(uint64_u *)&g_14924f9a0 + 32) + (uint64_t)a1 * 1696 + 1680) = 1;
        sub_145361c50();
        (void)(atomic_xchg32((uint64_t)&g_149247e40, 15));
    }
    return a1 < 2048;
}

void sub_140337640(void)
{
    uint32_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8;

    v1 = *(uint32_u *)&g_1477d9074;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1477d9078;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        sub_1451f26c0(((struct s_144f15400_0 *)(*(uint64_u *)(((char *)(v2)) + v4) + 16)));
        v4 = v4 + 8;
    } while (v3 != v4);
    v5 = *(uint32_u *)&g_1477d9074;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1477d9078;
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        do {
            sub_1454d4940(*(uint32_u *)(*(uint64_u *)(((char *)(v6)) + v8) + 156));
            v8 = v8 + 8;
        } while (v7 != v8);
    }
    return;
}

void sub_1403376b0(void)
{
    uint32_t v1, v9, v10, v11, v12;
    void *v2;
    struct s_1403376b0_32 *v3;
    uint64_t v4, v5, v7, v8;
    struct s_1403376b0_33 *v6;

    v1 = *(uint32_u *)&g_1477e4c54;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_1477e4c58;
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e58198));
    v4 = (uint64_t)v1 << 3;
    v5 = 0;
    for (;;) {
        v6 = ((struct s_1401648f0_32 *)(*(ptr_u *)(((char *)(v2)) + v5)));
        v7 = v6->f0x110_64;
        if (v7 != 0) {
            v8 = v3->f0x0_64;
            v9 = v3->f0x8_32;
            v10 = (uint32_t)((v7 - v8) / v9) & 0x1ffff;
            v11 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v10 << 2));
            if (((v11 & 0xfffe0000) | v10) != 0x1ffff && v8 != 0 && v11 <= 0x7ffffff && (v12 = v3->f0x30_32, (v11 & v12) == v12)) {
                sub_14033a030(((struct s_14033a030_0 *)(v8 + v10 * v9)), v6);
            }
        }
        v5 = v5 + 8;
        if (v4 == v5) break;
    }
    return;
}

void sub_140337760(struct s_140337760_0 *a1)
{
    struct s_140337760_32 *v1;
    uint16_t v2, v3, v4;
    uint32_t local_1c;

    if ((uint16_t)((uint32_t)a1->f0x96_16 & 0xf) == 5) {
        return;
    }
    v1 = (struct s_140337760_32 *)a1->f0x80_64;
    if (v1 == NULL) {
        return;
    }
    v2 = atomic_add16((uint64_t)&v1->f0x8e_16, 0xffff);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 10))(a1)   != 0) {
        VCALL(a1, 13)(a1, &local_1c);
        if (local_1c != 0) {
            v3 = atomic_add16((uint64_t)&v1->f0x8c_16, 0xffff);
        }
    }
    a1->f0x80_64 = 0;
    a1->f0x92_16 = 0xffff;
    v4 = a1->f0x96_16;
    if (((uint8_t)v4 & 0xf) == 0) {
        a1->f0x96_16 = (uint32_t)v4 | 5;
    }
    return;
}

void class_1461b0c70::vf5()
{
    this->f0x38_64 = 0;
    return;
}

int8_t class_1462e6510::class_14633e180__vf93_off1()
{
    struct class_1462e6510 *self = this;
    uint32_t v1;
    uint64_t v2, v5;
    uint8_t v3, v6, v7, v8, v9;
    bool v4;

    v1 = 0;
    for (;;) {
        v2 = v1;
        v3 = atomic_cas8((uint64_t)&self->f0x109_8, (uint8_t)v1, 1);
        v4 = (uint8_t)v1 == v3;
        v5 = v4 ? v2 : (v2 & 0xffffffffffffff00) | v3;
        v6 = (uint8_t)v5 != 0;
        if ((uint8_t)v1 != v6) {
            v1 = (v5 & 0xffffffffffffff00) | v6;
        } else {
            break;
        }
    }
    v7 = self->f0x108_8;
    if (v7 != 1) {
        v8 = v7;
    } else {
        sub_144fefc30(((char *)((void *)self)) + 260);
        v8 = self->f0x108_8;
    }
    v9 = v8 - 1;
    self->f0x108_8 = v9;
    self->f0x109_8 = 0;
    return v9;
}

void class_146535930::vf137(uint64_t a2, uint64_t a3)
{
    struct s_140337860_32 *v1;
    struct s_140337860_33 *v2;
    uint16_t v3;
    uint8_t local_19;

    if (__builtin_expect(!!((this->f0x1c_8 & 8) == 0 && this->f0x156_8 == 1), 0)) {
        local_19 = 7;
        sub_1414b2d80(((struct s_14002cd70_0 *)(this)), &local_19, 0);
        a2 = (uint32_t)a2;
        a3 = __clobbered_r8;
    }
    v1 = (struct s_140337860_32 *)this->f0x170_64;
    if (__builtin_expect(!!(v1 != NULL && v1->f0x460_64 != 0), 0)) {
        v2 = (struct s_140337860_33 *)v1->f0x450_64;
        while (v2 != NULL) {
            v3 = v2->f0x448_16;
            if (v3 <= 2047) {
                sub_1403375f0(v3);
                *(uint16_u *)(this->f0x170_64 + 1096) = 0xffff;
            }
            v2 = (struct s_140337860_33 *)v2->f0x438_64;
            a2 = (uint32_t)a2;
        }
    }
    ((struct class_146208640 *)((struct class_146208640 *)this))->vf137(a2, a3);
    sub_1451f36e0(((struct s_14002cd70_0 *)(this)), 0);
    return;
}

uint64_t class_146208640::vf137(uint32_t a2, uint64_t a3)
{
    struct s_140337db0_1 *v1;

    if (this->f0x10_32 != 0) {
        sub_1454352a0(((struct s_14002cd70_0 *)(this)));
        a3 = __clobbered_r8;
    }
    v1 = (struct s_140337db0_1 *)this->f0x170_64;
    if (__builtin_expect(!!(((v1 == NULL) | (uint8_t)a2) == 0), 0)) {
        ((struct class_146209258 *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408)))->sub_140337970(v1);
        a3 = __clobbered_r8;
        v1 = (struct s_140337db0_1 *)this->f0x170_64;
    }
    return ((uint64_t)(sub_1451f3770(((struct s_14002cd70_0 *)(this)), ((struct class_146622850 *)(v1)), (a3 & 0xffffffffffffff00) | 1)));
}

void class_146209258::sub_140337970(struct s_140007c20_0 *a2)
{
    this->sub_140337db0(a2, 1); return;
}

struct class_1466e1f70 *class_1466e1f70::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_1466e1f70::dtor()
{
    this->vt = ((struct class_1466e1f70_vtbl *)((void *)&g_1466e1f70));
    sub_14542c750(((struct s_140007c20_0 *)(this)), 0);
    this->vt = ((struct class_1466e1f70_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}

int32_t class_146622850::vf1()
{
    uint64_t v1;

    v1 = ((struct class_1466227b0 *)((struct class_1466227b0 *)this))->vf1();
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    return v1;
}

int32_t class_1466227b0::vf1()
{
    void *v1, *v2;

    ((struct class_1466e1f70 *)((struct class_1466e1f70 *)this))->vf1();
    this->f0x4c_32 = 0x3f800000;
    this->f0x5c_64 = 0x3f8000003f800000;
    v1 = ((char *)((void *)this)) + 64;
    *(uint128_t *)v1 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v1, 0, 1, 2, 7);
    v2 = ((char *)((void *)this)) + 80;
    *(uint128_t *)v2 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v2, 0, 1, 2, 7);
    this->f0x6c_32 = 0x3f800000;
    this->f0x3c_16 = 0xffff;
    return sub_14517e9d0(((struct class_1466e1f70 *)(this)), 0);
}

void sub_140337a70(struct s_140337a70_0 *a1, struct s_1451f37e0_1 *a2)
{
    bool v1;
    uint8_t local_28[9];

    if (a1->f0x8_64 == (uint64_t)a2) {
        return;
    }
    if (a2 == NULL) {
        a2 = ((struct class_146622850 *)(*(ptr_u *)(a1->f0x1a8_64 + 16)));
        a1->f0x1b9_8 = a1->f0x1b9_8 & 0xf7;
    } else {
        a1->f0x1b9_8 = a1->f0x1b9_8 | 8;
    }
    if (a1->f0x10_32 == 0) {
        sub_1451f3770(a1, a2, 0);
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5000) != 0) {
        sub_1451f3770(a1, a2, 0);
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5002) != 0) {
        sub_1451f3770(a1, a2, 0);
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994) == 0;
    *(uint8_t *)&local_28[8] = v1;
    if (v1) {
        *(ptr_u *)local_28 = (void *)&g_14a95de00;
        sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14a95de00)));
        sub_1451f3770(a1, a2, 0);
        sub_14098cf70(local_28);
        return;
    }
    sub_1451f3770(a1, a2, 0);
    return;
}

uint64_t sub_140337bd0(struct s_140337bd0_0 *a1)
{
    uint64_t v1, v5;
    uint16_t v2, v3;
    bool v4;
    struct s_140337bd0_32 *v6;

    v1 = a1->f0x80_16;
    for (;;) {
        if ((uint16_t)v1 == 0xfff0) break;
        v2 = atomic_cas16((uint64_t)&a1->f0x80_16, (uint16_t)v1, v3);
        v3 = (uint16_t)v1 < 2 ? 0xfff0 : (uint32_t)(v1 - 1);
        v4 = (uint16_t)v1 == v2;
        v5 = v4 ? v1 : (v1 & 0xffffffffffff0000) | v2;
        if ((uint16_t)v1 == v2) {
            if (__builtin_expect(!!(v3 != 0xfff0), 1)) {
                v1 = v5;
                break;
            }
            v6 = (struct s_140337bd0_32 *)atomic_xchg64((uint64_t)&a1->f0x8_64, 0);
            sub_1451f3820(v6, 0);
            return VCALL(v6, 0)(v6, 1);
        }
        v1 = v5;
    }
    return v1;
}

struct class_146535930 *class_146535930::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v6, v8, v10;
    struct s_140337c40_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    bool v11;

    this->vt = ((struct class_146535930_vtbl *)((void *)&g_146535930));
    this->f0x1c4_32 = 0;
    v1 = this->f0x1c8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x1c0_32 = 0;
    this->f0x1c8_64 = 0;
    ((struct class_146208640 *)((struct class_146208640 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492ab488));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v2->f0x18_64 != 0), 0)) {
        sub_140189080(v2, this);
    }
    return this;
}

void class_146208640::dtor()
{
    uint64_t v1;
    uint16_t v2;
    struct s_140993d10_0 *v3;

    this->vt = ((struct class_146208640_vtbl *)((void *)&g_146208640));
    v1 = this->f0x1a8_64 + 222;
    v2 = atomic_add16(v1, 0xffff);
    v3 = (struct s_140993d10_0 *)this->f0x1a0_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_140993d10(v3);
    }
    sub_144e731c0(((struct s_14002e3c0_40 *)(((char *)((void *)this)) + 376)));
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)this))->dtor(); return;
}

__regs_t class_146209258::sub_140337db0(struct s_140007c20_0 *a2, uint64_t a3)
{
    struct class_146209258 *self = this;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm0;
    uint64_t rax;
    int16_t v1, v3, v23, v25;
    struct s_140337db0_32 *v2;
    uint32_t v4, v5, v8, v10, v12, v22, v26, v28, v30;
    bool v6, v9, v14, v18, v39;
    uint64_t v7, v20, v21, v27, v29, v31, v32, v33, v34, v35, v36, v37, v38, v41, v42, v43;
    int64_t v11, v13, v15, v16, v17;
    void *v19;
    struct s_140337db0_33 *v24;
    uint8_t v40;
    uint8_t local_51;
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    v1 = a2->f0x516_16;
    if (v1 == 0xffff) {
        return __regs(  rax,   xmm0);
    }
    v2 = (struct s_140337db0_32 *)a2->f0x100_64;
    if ((uint8_t)a3 == 0) {
        v3 = v1;
    } else {
        local_51 = a3;
        *(ptr_u *)&local_50[8] = v2;
        v4 = self->f0x168_32;
        for (;;) {
            if ((v4 & 0x10000ff) == 0) {
                v5 = atomic_cas32((uint64_t)&self->f0x168_32, v4, v4 | 0x1000000);
                v6 = v4 == v5;
                if (v4 == v5) break;
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
            } else {
                v7 = v4;
                v8 = atomic_cas32((uint64_t)&self->f0x168_32, v4, v4 + 0x10000);
                v9 = v4 == v8;
                if (__builtin_expect(!!(v4 != v8), 1)) {
                    v4 = v9 ? v7 : (uint64_t)v8;
                    continue;
                }
                v10 = ((uint32_t)self->f0x178_64 >> 7) & 0xffffff;
                if (v10 != 0) {
                    v11 = self->f0x178_64;
                    v12 = v10;
                    for (;;) {
                        if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                            pause();
                            v11 = self->f0x178_64;
                        } else {
                            a3 = v11 + -4294967296;
                            v13 = atomic_cas64((uint64_t)&self->f0x178_64, (uint64_t)v11, a3);
                            v14 = v11 == v13;
                            v15 = v14 ? v11 : v13;
                            if (v11 == v15) goto L_b19;
                            v11 = v15;
                        }
                        if (v12 == 1) break;
                        v12 = v12 - 1;
                    }
                }
                v16 = self->f0x178_64;
                do {
                    *(uint64_u *)local_50 = v16;
                    for (; v16 <= 4294967295; v16 = *(uint64_u *)local_50, a3 = __clobbered_r8) {
                        if (__builtin_expect(!!((uint8_t)sub_140006180(((char *)((void *)self)) + 376, 1, local_50) != 0), 1)) {
                            a3 = __clobbered_r8;
                            goto L_b19;
                        }
                    }
                    v17 = atomic_cas64((uint64_t)&self->f0x178_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v18 = v16 == v17;
                    v16 = v18 ? v16 : v17;
                } while (*(uint64_u *)local_50 != (uint64_t)v16);
            L_b19:
                v4 = v7;
            }
        }
        v3 = a2->f0x516_16;
        a3 = (a3 & 0xffffffffffffff00) | local_51;
        v2 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_50[8]));
    }
    v19 = (void *)self->f0x48_64;
    v20 = v3;
    v21 = self->f0x44_32 - 1;
    if (v21 != v20) {
        *(uint64_u *)(((char *)(v19)) + (v20 << 3)) = *(uint64_u *)(((char *)(v19)) + (v21 << 3));
        v19 = (void *)self->f0x48_64;
    }
    v22 = atomic_add32((uint64_t)&self->f0x44_32, 0xffffffff);
    *(uint64_u *)(((char *)(v19)) + ((uint64_t)self->f0x44_32 << 3)) = 0;
    v23 = a2->f0x516_16;
    if (self->f0x44_32 > v23) {
        v24 = ((struct s_140337db0_33 *)(*(ptr_u *)(self->f0x48_64 + ((uint64_t)v23 << 3))));
        v24->f0x516_16 = v23;
        v25 = a2->f0x516_16;
        v26 = (uint32_t)1 << ((uint8_t)v25 & 0x1f);
        if ((v24->f0x51d_8 & 2) != 0) {
            v27 = self->f0x50_64 + ((uint64_t)((uint32_t)v25 >> 5) << 2);
            v28 = atomic_or32(v27, v26);
        } else {
            v29 = self->f0x50_64 + ((uint64_t)((uint32_t)v25 >> 5) << 2);
            v30 = atomic_and32(v29, ~v26);
        }
    }
    a2->f0x516_16 = 0xffff;
    sub_14268d440(((struct s_1400f70b0_0 *)(((char *)((void *)self)) + 360)), (uint8_t)a3);
    if ((a2->f0x51a_8 & 0x40) != 0) {
        ((void (*)(FD_ANYARGS))sub_14268d570)(a2,   &xmm0,   &v31);
        v32 = __clobbered_r8;
        v33 = __clobbered_r9;
        v34 = __clobbered_r10;
        v35 = __clobbered_r11;
    } else {
        ((void (*)(FD_ANYARGS))sub_14268d570)(a2,   &xmm0);
        v36 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)a2 - self->f0x28_32) / self->f0x34_32) << 32;
        v37 = self->f0x20_64;
        for (;;) {
            a2->f0x0_16 = (uint16_t)(v37 >> 32);
            v34 = ((v37 & 0xffff000000000000) | v36) + 0x1000000000000;
            v33 = (uint32_t)(v37 + 1) | v34;
            v38 = atomic_cas64((uint64_t)&self->f0x20_64, v37, v33);
            v39 = v37 == v38;
            v31 = v39 ? v37 : v38;
            if (v39) {
                v32 = 0x1000000000000;
                v35 = v37 >> 32;
                break;
            }
            v37 = v31;
        }
    }
    v40 = v2->f0x1b9_8;
    rax = (v31 & 0xffffffffffffff00) | v40;
    if ((v40 & 0x10) != 0) {
        v41 = 288;
        v42 = 264;
    } else {
        if ((v40 & 0x20) == 0) {
            return __regs(  rax,   xmm0);
        }
        v41 = 320;
        v42 = 296;
    }
    v43 = *(uint64_u *)(((char *)((void *)self)) + v41);
    __indirect_jump(v43,   v43,   ((char *)((void *)self)) + v42,   v2,   v32,   v33,   v34,   v35);
}

void sub_140338030(void)
{
    uint32_t v1, v6, v8, v10, v12, v14, v15;
    void *v2, *v9, *v11, *v16, *v19;
    uint64_t v3, v4, v17, v18;
    struct s_140338030_32 *v5;
    struct s_140338030_33 *v7;
    struct s_140338030_34 *v13;
    struct s_14066f3a0_0 *v20;
    struct s_14066f5a0_0 *v21;

    v1 = *(uint32_u *)&g_1477dee64;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1477dee68;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct s_140338030_32 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if ((v5->f0xb4_32 & 0x3e) != 46) goto continue_b11;
        v6 = v5->f0xd0_32;
        v7 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a9ec948));
        v8 = (uint16_t)v6;
        if (v7->f0xc_32 <= v8) goto continue_b11;
        v9 = (void *)v7->f0x0_64;
        if (((v9 == NULL) | ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)(uint16_t)v6 << 2)) & v7->f0x30_32) != 0)) != 0) goto continue_b11;
        v10 = v6 >> 18;
        v11 = ((char *)(v9)) + v7->f0x8_32 * v8;
        if (v10 >= *(uint16_u *)(((char *)(v11)) + 296)) goto continue_b11;
        v12 = *(uint32_u *)(*(uint64_u *)(((char *)(v11)) + 288) + ((uint64_t)v10 << 2));
        if (v12 == 0x1ffff) goto continue_b11;
        v13 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v14 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)(v12 & 0x1ffff) << 2));
        if ((~v14 & v13->f0x30_32) != 0) goto continue_b11;
        if ((v14 & 0x7fe0000) == (v12 & 0xfffe0000) && v13->f0x0_64 != 0) {
            sub_142742750(((struct s_142742750_0 *)(v11)), v10);
        }
    continue_b11:
        v4 = v4 + 8;
    } while (v3 != v4);
    v15 = *(uint32_u *)&g_1477dee64;
    if (v15 == 0) {
        return;
    }
    v16 = *(ptr_u *)&g_1477dee68;
    v17 = (uint64_t)v15 << 3;
    v18 = 0;
    do {
        v19 = (void *)sub_144e3bfa0(((void *)(*(uint64_u *)(((char *)(v16)) + v18))));
        v20 = (struct s_14066f3a0_0 *)sub_144e8f430(v19, *(uint32_u *)&g_14999ee54);
        if (v20 != NULL) {
            sub_14066f3a0(v20, 0);
        }
        v21 = (struct s_14066f5a0_0 *)sub_144e8f430(v19, *(uint32_u *)&g_1492d79dc);
        if (v21 != NULL) {
            sub_14066f5a0(v21, 0);
        }
        v18 = v18 + 8;
    } while (v17 != v18);
    return;
}

void *class_14651cab8::sub_140338190(struct class_1462e68f0 *a2)
{
    struct class_14651cab8 *self = this;
    float v1, v3, v5, v34, v35, v36, v60, v62, v64;
    bool v2, v4, v6, v12, v24, v61, v63, v65, v115, v120, v124, v126, v131, v135;
    struct s_140338190_32 *v7;
    uint16_t v8, v20, v33, v112;
    uint32_t v9, v11, v13, v16, v17, v18, v22, v23, v26, v29, v30, v31, v38, v41, v44, v48, v49, v51,
        v54, v55, v57, v66, v67, v68, v69, v71, v72, v73, v74, v75, v77, v78, v79, v83, v84, v87, v89,
        v90, v93, v95, v96, v97, v98, v99, v101, v102, v103, v104, v105, v106, v108, v109, v110, v114,
        v116, v118, v125, v127, v129;
    uint64_t v10, v15, v19, v28, v32, v37, v39, v43, v45, v47, v58, v59, v80, v81, v82, v100, v111, v113;
    void *v14, *v27, *v46, *v52, *v56, *v76, *v88, *v91, *v94, *v107;
    struct s_140338190_33 *v21;
    struct class_14651cab8 *v25;
    struct class_14651cab8 *v40;
    uint128_t v42, v53, v92;
    uint8_t v50, v85;
    struct class_14651cab8 *v70, *v86;
    uint64_t v117, v119, v121, v122, v123, v128, v130, v132, v133, v134;
    uint8_t local_d8[32];
    uint8_t local_b8[48];
    uint64_t local_88;
    uint8_t local_80[8];

    sub_1438e1610(((struct s_1438e1610_0 *)(local_d8)), a2);
    v1 = *(float_u *)&local_d8[8];
    v2 = f32_unordered(v1, 1.0f);
    if (!f32_lessgreater(v1, 1.0f) && !v2) {
        v3 = *(float_u *)&local_d8[12];
        v4 = f32_unordered(v3, 1.0f);
        if (!f32_lessgreater(v3, 1.0f) && !v4) {
            v5 = *(float_u *)&local_d8[16];
            v6 = f32_unordered(v5, 1.0f);
            if (__builtin_expect(!!(!f32_lessgreater(v5, 1.0f) && !v6 && *(uint32_u *)&local_d8[20] == -1), 0)) {
                sub_1419b6170(*(uint64_u *)local_d8, &local_88, local_b8, local_80);
                v7 = (struct s_140338190_32 *)local_88;
                v8 = atomic_add16((uint64_t)&v7->f0x3a_16, 1);
                return (void *)v7;
            }
        }
    }
    v9 = self->f0x8_32;
    for (;;) {
    continue_b9:
        v10 = v9;
        if ((v9 & 0x1ff0000) == 0) {
            v11 = atomic_cas32((uint64_t)&self->f0x8_32, v9, v9 + 1);
            v12 = v9 == v11;
            if (v9 != v11) {
                v9 = v12 ? v10 : (uint64_t)v11;
                continue;
            }
            v13 = self->f0x20_32;
            v14 = (void *)self->f0x28_64;
            v15 = sub_142063770(v13, v14, ((struct s_142063770_2 *)(local_d8)));
            v16 = v13 << 4;
            if ((uint32_t)v15 == -1) {
                v17 = v16;
            } else if ((uint32_t)v15 != v16) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)((uint32_t)v15 >> 4) * 528 + ((uint32_t)v15 & 0xf)))) {
                        v17 = v15;
                        break;
                    }
                    v18 = (uint32_t)v15 + 1;
                    if (v16 == v18) {
                        v17 = v16;
                        break;
                    }
                    v15 = v18;
                }
            } else {
                v17 = v15;
            }
            v19 = (uint64_t)(v17 >> 4) * 528 + ((v17 & 0xf) << 5);
            if (v19 != (uint64_t)(v13 & 0xfffffff) * 528) {
                v7 = ((struct s_1400603b0_32 *)(*(ptr_u *)(((char *)(v14)) + (v19 + 16) + 24)));
                v20 = atomic_add16((uint64_t)&v7->f0x3a_16, 1);
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 8)));
                return (void *)v7;
            }
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 8)));
            v21 = (struct s_140338190_33 *)sub_1438e1700(((struct s_1419b5540_0 *)(local_d8)));
            v22 = self->f0x8_32;
            *(ptr_u *)&local_d8[24] = self;
            for (;;) {
            continue_b32:
                if (__builtin_expect(!!((v22 & 0x10000ff) == 0), 1)) {
                    v23 = atomic_cas32((uint64_t)&self->f0x8_32, v22, v22 | 0x1000000);
                    v24 = v22 == v23;
                    if (v22 != v23) {
                        v22 = v24 ? (uint64_t)v22 : (uint64_t)v23;
                        continue;
                    }
                    v25 = ((struct class_14651cab8 *)(*(ptr_u *)&local_d8[24]));
                    v26 = v25->f0x20_32;
                    v27 = (void *)v25->f0x28_64;
                    v28 = sub_142063770(v26, v27, ((struct s_142063770_2 *)(local_d8)));
                    v29 = v26 << 4;
                    if ((uint32_t)v28 == -1) {
                        v30 = v29;
                    } else if ((uint32_t)v28 != v29) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)((uint32_t)v28 >> 4) * 528 + ((uint32_t)v28 & 0xf)))) {
                                v30 = v28;
                                break;
                            }
                            v31 = (uint32_t)v28 + 1;
                            if (v29 == v31) {
                                v30 = v29;
                                break;
                            }
                            v28 = v31;
                        }
                    } else {
                        v30 = v28;
                    }
                    v32 = (uint64_t)(v30 >> 4) * 528 + ((v30 & 0xf) << 5);
                    if (v32 != (uint64_t)(v26 & 0xfffffff) * 528) {
                        v7 = ((struct s_1400603b0_32 *)(*(ptr_u *)(((char *)(v27)) + (v32 + 16) + 24)));
                        v33 = atomic_add16((uint64_t)&v7->f0x3a_16, 1);
                        sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 8)));
                        if (v21 != NULL) {
                            sub_1438e15d0(((struct s_140105560_44 *)(v21)));
                        }
                        return (void *)v7;
                    }
                    v34 = *(float_u *)&local_d8[8];
                    v36 = *(float_u *)&local_d8[16];
                    v35 = *(float_u *)&local_d8[12];
                    v37 = *(uint64_u *)local_d8;
                    v38 = *(uint32_u *)&local_d8[20];
                    v39 = v26;
                    for (;;) {
                        v40 = ((struct class_14651cab8 *)(*(ptr_u *)&local_d8[24]));
                        if ((uint32_t)v39 == 0) {
                            v41 = 0;
                            goto continue_b74;
                        }
                        v42 = *(uint128_u *)local_d8;
                        *(uint64_u *)&local_b8[16] = *(uint64_u *)&local_d8[16];
                        *(uint128_t *)local_b8 = v42;
                        v43 = sub_144dd1900(&local_b8[8], 12, 0);
                        v44 = *(uint32_u *)&local_b8[20];
                        v45 = ((v44 >> 1) ^ (((uint64_t)v44 << 32) | (uint32_t)v43)) * 0xff51afd7ed558ccd;
                        v46 = (void *)v40->f0x28_64;
                        v47 = ((v45 >> 33) ^ v45) * 0xc4ceb9fe1a85ec53;
                        v48 = (v47 >> 33) ^ *(uint64_u *)local_b8 ^ v47;
                        v49 = v39 - 1;
                        v50 = (uint8_t)v48 & 0x7f;
                        v51 = (v48 >> 7) & v49;
                        for (;;) {
                            v52 = ((char *)(v46)) + (uint64_t)v51 * 528;
                            v53 = *(uint128_t *)v52;
                            v54 = movemask8x16(v_eq8x16(v53, v_shuffle8x16((uint128_t)v50, (uint128_t)v50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v54 != 0) {
                                *(ptr_u *)&local_b8[40] = ((char *)(v52)) + 16;
                                v55 = (uint16_t)v54;
                                for (;;) {
                                    v56 = *(ptr_u *)&local_b8[40];
                                    v57 = ctz32(v55);
                                    *(uint32_u *)&local_b8[36] = v57;
                                    v58 = v57 << 5;
                                    if (__builtin_expect(!!(*(uint64_u *)(((char *)(v56)) + v58) == v37), 0)) {
                                        v59 = v58 + *(uint64_u *)&local_b8[40];
                                        v60 = *(float_u *)(v59 + 8);
                                        v61 = f32_unordered(v60, v34);
                                        if (!f32_lessgreater(v60, v34) && !v61) {
                                            v62 = *(float_u *)(v59 + 12);
                                            v63 = f32_unordered(v62, v35);
                                            if (!f32_lessgreater(v62, v35) && !v63) {
                                                v64 = *(float_u *)(v59 + 16);
                                                v65 = f32_unordered(v64, v36);
                                                if (__builtin_expect(!!(!f32_lessgreater(v64, v36) && !v65 && *(uint32_u *)(v59 + 20) == v38), 1)) {
                                                    v66 = (uint32_t)v39 << 4;
                                                    v67 = *(uint32_u *)&local_b8[36] | (v51 << 4);
                                                    v68 = v67;
                                                    while (v66 != v68) {
                                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v46)) + (uint64_t)(v68 >> 4) * 528 + (v68 & 0xf)))) break;
                                                        v69 = v68 + 1;
                                                        v68 = v69;
                                                    }
                                                    v70 = ((struct class_14651cab8 *)(*(ptr_u *)&local_d8[24]));
                                                    goto break_b84;
                                                }
                                            }
                                        }
                                    }
                                    v71 = (v55 - 1) & v55;
                                    if (v71 == 0) break;
                                    v55 = v71;
                                }
                            }
                            v72 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                            if (v72 != 0) break;
                            v51 = (v51 + 1) & v49;
                        }
                        v70 = ((struct class_14651cab8 *)(*(ptr_u *)&local_d8[24]));
                        v73 = v70->f0x24_32;
                        if (v73 == (uint32_t)v39 * 1392 / 100) {
                            v41 = v73;
                            goto continue_b74;
                        }
                        v74 = ctz32(v72);
                        *(uint8_t *)(((char *)(v52)) + v74) = v50;
                        v70->f0x24_32 = v70->f0x24_32 + 1;
                        v75 = (v51 << 4) | v74;
                        v76 = (void *)v70->f0x28_64;
                        v77 = v70->f0x20_32 << 4;
                        if (v75 == v77) {
                            v78 = v75;
                        } else {
                            v78 = v75;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v76)) + (uint64_t)(v78 >> 4) * 528 + (v78 & 0xf)))) break;
                                v79 = v78 + 1;
                                if (v77 == v79) {
                                    v78 = v77;
                                    break;
                                }
                                v78 = v79;
                            }
                        }
                        v80 = ((v78 & 0xf) << 5) + ((uint64_t)v76 + (uint64_t)(v78 >> 4) * 528);
                        *(uint64_u *)(v80 + 32) = *(uint64_u *)&local_d8[16];
                        *(uint128_u *)(v80 + 16) = *(uint128_u *)local_d8;
                        *(ptr_u *)(v80 + 40) = v21;
                        break;
                    continue_b74:
                        sub_142063a80(((struct s_1400262f0_0 *)(((char *)((void *)self)) + 32)), v41 << 1);
                        v39 = self->f0x20_32;
                    }
                break_b84:
                    v81 = (((uint64_t)v21 >> 33) ^ (uint64_t)v21) * 0xff51afd7ed558ccd;
                    v82 = ((v81 >> 33) ^ v81) * 0xc4ceb9fe1a85ec53;
                    v83 = (v82 >> 33) ^ v82;
                    v84 = v83 >> 7;
                    v85 = (uint8_t)v83 & 0x7f;
                    v86 = v70;
                    for (;;) {
                        v87 = v70->f0x30_32;
                        if (__builtin_expect(!!(v87 != 0), 1)) {
                            v88 = (void *)v86->f0x38_64;
                            v89 = v87 - 1;
                            v90 = v84 & v89;
                            for (;;) {
                                v91 = ((char *)(v88)) + (uint64_t)v90 * 528;
                                v92 = *(uint128_t *)v91;
                                v93 = movemask8x16(v_eq8x16(v92, v_shuffle8x16((uint128_t)v85, (uint128_t)v85, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v93 != 0) {
                                    v94 = ((char *)(v91)) + 16;
                                    v95 = (uint16_t)v93;
                                    for (;;) {
                                        v96 = ctz32(v95);
                                        if (*(uint64_u *)(((char *)(v94)) + (v96 << 5)) == (uint64_t)v21) {
                                            v97 = v87 << 4;
                                            v98 = v96 | (v90 << 4);
                                            if (v98 == v97) goto break_b103;
                                            v99 = v97 - 1;
                                            v100 = v98;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v88)) + (uint64_t)((uint32_t)v100 >> 4) * 528 + ((uint32_t)v100 & 0xf)))) goto break_b103;
                                                if (v99 == (uint32_t)v100) goto break_b103;
                                                v100 = (uint32_t)(v100 + 1);
                                            }
                                        }
                                        v101 = (v95 - 1) & v95;
                                        if (v101 == 0) {
                                            v86 = ((struct class_14651cab8 *)(*(ptr_u *)&local_d8[24]));
                                            break;
                                        }
                                        v95 = v101;
                                    }
                                }
                                v102 = movemask8x16(v_select8x16(v92, v_neg8x16(v92), v92) & v_ne8x16(v92, 0));
                                if (v102 != 0) break;
                                v90 = (v90 + 1) & v89;
                            }
                            v103 = v86->f0x34_32;
                            if (v103 == v87 * 1392 / 100) {
                                v104 = v103;
                                goto continue_b95;
                            }
                            v105 = ctz32(v102);
                            *(uint8_t *)(((char *)(v91)) + v105) = v85;
                            v86->f0x34_32 = v86->f0x34_32 + 1;
                            v106 = (v90 << 4) | v105;
                            v107 = (void *)v86->f0x38_64;
                            v108 = v86->f0x30_32 << 4;
                            if (v106 == v108) {
                                v109 = v106;
                            } else {
                                v109 = v106;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v107)) + (uint64_t)(v109 >> 4) * 528 + (v109 & 0xf)))) break;
                                    v110 = v109 + 1;
                                    if (v108 == v110) {
                                        v109 = v108;
                                        break;
                                    }
                                    v109 = v110;
                                }
                            }
                            v111 = ((v109 & 0xf) << 5) + ((uint64_t)v107 + (uint64_t)(v109 >> 4) * 528);
                            *(ptr_u *)(v111 + 16) = v21;
                            *(uint128_u *)(v111 + 24) = *(uint128_u *)local_d8;
                            *(uint64_u *)(v111 + 40) = *(uint64_u *)&local_d8[16];
                            break;
                        }
                        v104 = 0;
                    continue_b95:
                        sub_1420638c0(((struct s_1400262f0_0 *)(((char *)((void *)v70)) + 48)), v104 << 1);
                    }
                break_b103:
                    v112 = atomic_add16((uint64_t)&v21->f0x3a_16, 1);
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 8)));
                    return (void *)v21;
                }
                v113 = v22;
                v114 = atomic_cas32((uint64_t)&self->f0x8_32, v22, v22 + 0x10000);
                v115 = v22 == v114;
                if (v22 != v114) {
                    v22 = v115 ? v113 : (uint64_t)v114;
                    continue;
                }
                v116 = ((uint32_t)self->f0x18_64 >> 7) & 0xffffff;
                v117 = self->f0x18_64;
                v118 = v116;
                while (v118 != 0) {
                    if (__builtin_expect(!!(v117 < 4294967296), 0)) {
                        pause();
                        v117 = self->f0x18_64;
                    } else {
                        v119 = atomic_cas64((uint64_t)&self->f0x18_64, (uint64_t)v117, (uint64_t)(v117 + -4294967296));
                        v120 = v117 == v119;
                        v121 = v120 ? v117 : v119;
                        if (v117 == v121) {
                            v22 = v113;
                            goto continue_b32;
                        }
                        v117 = v121;
                    }
                    v118 = v118 - 1;
                }
                v122 = self->f0x18_64;
                do {
                    *(uint64_u *)local_b8 = v122;
                    for (; v122 <= 4294967295; v122 = *(uint64_u *)local_b8) {
                        if ((uint8_t)sub_140006180(((char *)((void *)self)) + 24, 1, local_b8) != 0) {
                            v22 = v113;
                            goto continue_b32;
                        }
                    }
                    v123 = atomic_cas64((uint64_t)&self->f0x18_64, (uint64_t)v122, (uint64_t)(v122 + -4294967296));
                    v124 = v122 == v123;
                    v122 = v124 ? v122 : v123;
                } while (*(uint64_u *)local_b8 != (uint64_t)v122);
                v22 = v113;
            }
        } else {
            v125 = atomic_cas32((uint64_t)&self->f0x8_32, v9, v9 + 256);
            v126 = v9 == v125;
            if (v9 != v125) {
                v9 = v126 ? v10 : (uint64_t)v125;
                continue;
            }
            v127 = ((uint32_t)self->f0x10_64 >> 7) & 0xffffff;
            v128 = self->f0x10_64;
            v129 = v127;
            while (v129 != 0) {
                if (__builtin_expect(!!(v128 < 4294967296), 0)) {
                    pause();
                    v128 = self->f0x10_64;
                } else {
                    v130 = atomic_cas64((uint64_t)&self->f0x10_64, (uint64_t)v128, (uint64_t)(v128 + -4294967296));
                    v131 = v128 == v130;
                    v132 = v131 ? v128 : v130;
                    if (v128 == v132) {
                        v9 = v10;
                        goto continue_b9;
                    }
                    v128 = v132;
                }
                v129 = v129 - 1;
            }
            v133 = self->f0x10_64;
            do {
                *(uint64_u *)local_b8 = v133;
                for (; v133 <= 4294967295; v133 = *(uint64_u *)local_b8) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 16, 1, local_b8) != 0) {
                        v9 = v10;
                        goto continue_b9;
                    }
                }
                v134 = atomic_cas64((uint64_t)&self->f0x10_64, (uint64_t)v133, (uint64_t)(v133 + -4294967296));
                v135 = v133 == v134;
                v133 = v135 ? v133 : v134;
            } while (*(uint64_u *)local_b8 != (uint64_t)v133);
            v9 = v10;
        }
    }
}

uint64_t sub_140338980(struct s_140338980_0 *a1, uint32_t a2, struct s_140338980_2 *a3)
{
    uint32_t v1, v8, v11, v12, v13, v15, v17;
    void *v2, *v4;
    uint64_t v3, v5, v9, v14, v16, v18;
    uint8_t v6;
    struct s_145200ec0_0 *v7;
    struct s_140338980_32 *v10;
    bool v19;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = (void *)((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)(uint64_t)v4 != 0) {
                return (uint64_t)v4;
            }
            v2 = ((char *)(v2)) + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v5 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v6 = *(uint8_t *)(g_14abbf40f + v5);
    if (v6 == 255) {
        v4 = (void *)&g_14abbf3b0;
    } else {
        v4 = *(ptr_u *)(g_14abbf3d0 + v5);
        *(uint16_u *)(((char *)(v4)) + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v5) + v6) << 1)) = 0xffff;
    }
    if (a3 == NULL) {
        return (uint64_t)v4;
    }
    v7 = (struct s_145200ec0_0 *)a3->f0x18_64;
    v8 = a3->f0x14_32;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v9 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 5);
        do {
            sub_145200eb0(v7);
            v7 = ((struct s_140348d30_0 *)(((char *)((void *)v7)) + 40));
            v9 = v9 - 40;
        } while (v9 != 0);
        v7 = (struct s_145200ec0_0 *)a3->f0x18_64;
    }
    a3->f0x14_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    a3->f0x10_32 = 0;
    a3->f0x18_64 = 0;
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaf10));
    v11 = ((uint64_t)a3 - v10->f0x0_64) / v10->f0x8_32;
    v12 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    v14 = v10->f0x20_64;
    v13 = v12 < 0xfffe0000 ? v12 + 0x20000 : (v11 & 0x1ffff) | 0x20000;
    v15 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
    v16 = v13 & 0x1ffff;
    v17 = v13 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v10->f0x28_64 + (v16 << 2)) = ((uint32_t)v14 & 0x1ffff) | v17;
        v18 = atomic_cas64((uint64_t)&v10->f0x20_64, v14, ((v14 & 0xffffffff00000000) | v16) + 0x100000000);
        v19 = v14 == v18;
        v4 = (void *)(v19 ? v14 : v18);
        if (v14 != v18) {
            v14 = (uint64_t)v4;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v10->f0x18_64 != 0), 0)) {
        return sub_140189080(v10, a3);
    }
    return (uint64_t)v4;
}

uint64_t sub_140338b40(struct s_140338b40_0 *a1, uint32_t a2, struct s_140338b40_2 *a3)
{
    uint32_t v1, v10, v11, v12, v14, v16;
    void *v2;
    uint64_t v3, v4, v5, v7, v8, v13, v15, v17;
    uint8_t v6;
    struct s_140338b40_32 *v9;
    bool v18;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = ((char *)(v2)) + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v5 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v6 = *(uint8_t *)(g_14abbf410 + v5);
    if (v6 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v5) + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v5) + v6) << 1)) = 0xffff;
    }
    v4 = sub_144f21090(a3, 40);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_144e3af50(((char *)((void *)a3)) + 72);
    a3->f0x3c_32 = 0;
    v7 = a3->f0x40_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a3->f0x38_32 = 0;
    a3->f0x40_64 = 0;
    a3->f0x2c_32 = 0;
    v8 = a3->f0x30_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a3->f0x28_32 = 0;
    a3->f0x30_64 = 0;
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaf18));
    v10 = ((uint64_t)a3 - v9->f0x0_64) / v9->f0x8_32;
    v11 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    v13 = v9->f0x20_64;
    v12 = v11 < 0xfffe0000 ? v11 + 0x20000 : (v10 & 0x1ffff) | 0x20000;
    v14 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
    v15 = v12 & 0x1ffff;
    v16 = v12 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v9->f0x28_64 + (v15 << 2)) = ((uint32_t)v13 & 0x1ffff) | v16;
        v17 = atomic_cas64((uint64_t)&v9->f0x20_64, v13, ((v13 & 0xffffffff00000000) | v15) + 0x100000000);
        v18 = v13 == v17;
        v4 = v18 ? v13 : v17;
        if (v13 != v17) {
            v13 = v4;
        } else {
            break;
        }
    }
    if (v9->f0x18_64 != 0) {
        return sub_140189080(v9, a3);
    }
    return v4;
}

void sub_140338d10(struct s_140338d10_0 *a1, struct s_140338d10_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    ((struct class_1465a4340 *)((struct class_1465a4340 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void sub_140338d60(struct s_140338d60_0 *a1, uint64_t a2)
{
    struct s_140338d60_33 *v1;
    struct s_140338d60_34 *v2;
    uint32_t v3;

    if ((int32_t)a1->f0x4_32 >= 41) {
        v1 = ((struct s_140151770_33 *)(*(ptr_u *)(a1->f0x8_64 + 320)));
        if (__builtin_expect(!!(v1 != NULL && v1->f0x10_64 != 0), 0)) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaf18));
            v3 = (a2 - v2->f0x0_64) / v2->f0x8_32;
            sub_143cb2580(v1, v3); return;
        }
    }
    return;
}

void class_1465a4340::vf2()
{
    void *v1;
    uint64_t v2;
    uint8_t v3;
    struct s_140338da0_32 *v4;
    uint32_t v5;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = *(uint8_t *)(((char *)(v1)) + 48);
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    sub_140338e70(v2);
    sub_140338ea0(this, 1);
    if (__builtin_expect(!!((uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v1)), ((struct s_140001830_35 *)(&g_1499a9ee0))) != 0), 0)) {
        this->sub_14033a400();
    }
    this->sub_140338e40(); return;
}

void class_1465a4340::sub_140338e40()
{
    uint64_t v1;

    sub_144e3af50(((char *)((void *)this)) + 72);
    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    sub_1451f3ad0(v1); return;
}

void sub_140338e70(uint32_t a1)
{
    uint64_t local_10;
    uint64_t local_8;
    uint8_t ret_addr[8];

    local_10 = 0x100000001;
    local_8 = a1;
    sub_1407b9f40(&local_8, ret_addr);
    return;
}

void sub_140338ea0(struct s_140338ea0_0 *a1, uint8_t a2)
{
    void *v1, *v4, *v5, *v6, *v13, *v18, *v19, *v20, *v21, *v22, *v23, *v28;
    struct s_145452370_0 *v2;
    uint32_t v3, v8, v9, v10, v12, v16, v17, v24;
    struct s_140338ea0_32 *v7;
    struct s_140338ea0_33 *v11;
    uint64_t v14, v15, v25, v26;
    struct s_140338ea0_34 *v27;
    int16_t v29;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (a2 == 0) {
        v2 = (struct s_145452370_0 *)sub_14509f480(*(uint32_u *)(((char *)(v1)) + 156));
        v3 = a1->f0x3c_32;
        local_50 = (uint64_t)&a1->f0x3c_32;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v4 = ((char *)((void *)a1)) + 60;
            goto L_b16;
        }
        v5 = (void *)a1->f0x40_64;
        v6 = ((char *)(v5)) + ((uint64_t)v3 << 3);
        if (v2 != NULL) {
            local_48 = (uint64_t)v1;
            do {
                v7 = ((struct s_140338ea0_32 *)(*(ptr_u *)v5));
                v8 = v7->f0xf4_32;
                if (v8 == 0) goto continue_b11;
                v9 = 0;
                v10 = v8;
                do {
                    v11 = (struct s_140338ea0_33 *)sub_144fdebb0(v7->f0xe4_32, ((void *)(v7->f0xe8_64)), v9);
                    if ((uint8_t)sub_14509f520(v11->f0xf0_32) != 0) {
                        sub_145452370(v2, v11->f0xa0_32);
                        v10 = v7->f0xf4_32;
                    }
                    v12 = v9 + 1;
                    v9 = v12;
                } while (v9 < v10);
            continue_b11:
                v5 = ((char *)(v5)) + 8;
                v7->f0x100_64 = 0;
            } while (v5 != v6);
            v13 = (void *)a1->f0x40_64;
            v14 = a1->f0x3c_32;
            v4 = ((char *)((void *)a1)) + 60;
            sub_140a56100(v13, v14);
            goto L_b16;
        }
        v15 = v3;
        v4 = ((char *)((void *)a1)) + 60;
    } else {
        v16 = a1->f0x3c_32;
        if (v16 == 0) {
            v17 = a1->f0x2c_32;
            if (__builtin_expect(!!(v17 == 0), 1)) {
                v18 = ((char *)((void *)a1)) + 44;
                v4 = ((char *)((void *)a1)) + 60;
                goto L_b27;
            }
            v19 = (void *)a1->f0x30_64;
            v20 = ((char *)(v19)) + ((uint64_t)v17 << 3);
            v21 = ((char *)((void *)a1)) + 48;
            v18 = ((char *)((void *)a1)) + 44;
            v4 = ((char *)((void *)a1)) + 60;
            goto L_b25;
        }
        v5 = (void *)a1->f0x40_64;
        local_50 = (uint64_t)&a1->f0x3c_32;
        v6 = ((char *)(v5)) + ((uint64_t)v16 << 3);
        v15 = v16;
        v4 = ((char *)((void *)a1)) + 60;
    }
    v22 = v5;
    do {
        v23 = ((char *)(v22)) + 8;
        *(uint64_u *)(*(uint64_u *)v22 + 256) = 0;
        v22 = v23;
    } while (v22 != v6);
    v2 = NULL;
    sub_140a56100(v5, v15);
L_b16:
    v24 = a1->f0x2c_32;
    if (v24 == 0) {
        v18 = ((char *)((void *)a1)) + 44;
        goto L_b27;
    }
    v19 = (void *)a1->f0x30_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        local_48 = (uint64_t)v1;
        v25 = (uint64_t)v24 << 3;
        v26 = 0;
        do {
            v27 = ((struct s_140338ea0_34 *)(*(ptr_u *)(((char *)(v19)) + v26)));
            sub_140a55970(v2, *(uint32_u *)(v27->f0xe0_64 + 160));
            sub_140a55fb0(v27);
            v26 = v26 + 8;
        } while (v25 != v26);
        v28 = ((char *)((void *)a1)) + 48;
        v18 = ((char *)((void *)a1)) + 44;
        sub_140a55ec0(((void *)(*(uint64_u *)v28)), *(uint32_u *)v18);
        goto L_b27;
    }
    v20 = ((char *)(v19)) + ((uint64_t)v24 << 3);
    v21 = ((char *)((void *)a1)) + 48;
    v18 = ((char *)((void *)a1)) + 44;
    do {
    L_b25:
        sub_140a55fb0(((struct s_140338ea0_34 *)(*(uint64_u *)v19)));
        v19 = ((char *)(v19)) + 8;
    } while (v19 != v20);
    sub_140a55ec0(((void *)(*(uint64_u *)v21)), *(uint32_u *)v18);
L_b27:
    v29 = a1->f0x54_16;
    if (v29 >= 0) {
        sub_1453c2720((uint16_t)v29);
        a1->f0x54_16 = 0xffff;
    }
    *(uint32_u *)v18 = 0;
    *(uint32_u *)v4 = 0;
    sub_1455c0040(((struct s_14003d350_38 *)(v1))); return;
}

void sub_1403390a0(struct s_1403390a0_0 *a1)
{
    uint16_t v1;

    v1 = a1->f0x70_16;
    if (__builtin_expect(!!(v1 < 2048), 0)) {
        sub_1403375f0(v1);
        a1->f0x70_16 = 0xffff;
    }
    return;
}

void class_14651cab8::sub_1403390d0(struct class_146622850 *a2)
{
    struct class_14651cab8 *self = this;
    uint32_t v1, v2, v4, v5, v6, v10, v12, v13, v16, v18, v19, v20, v21, v22, v23, v25, v26, v28, v30,
        v31, v34, v35, v37, v38, v41, v43, v44, v45, v46, v47, v48, v50, v52, v53, v54, v55, v60, v61,
        v62, v66, v69, v70, v71, v80, v81, v83, v84, v85, v86, v87, v88, v94, v95, v96, v102, v103, v109,
        v110, v113, v115, v117, v125, v127, v129;
    bool v3, v27, v114, v119, v123, v126, v131, v135;
    uint64_t v7, v9, v32, v33, v49, v56, v57, v64, v65, v67, v68, v72, v73, v74, v75, v77, v78, v82, v89,
        v91, v98, v99, v100, v101, v104, v106, v111, v112, v124;
    void *v8, *v14, *v17, *v29, *v39, *v42, *v51, *v58, *v76, *v90, *v92, *v97, *v105, *v107;
    uint128_t v11, v15, v36, v40, v59, v79, v93, v108;
    uint16_t v24;
    struct s_1403390d0_32 *v63;
    int64_t v116, v118, v120, v121, v122, v128, v130, v132, v133, v134;
    uint32_t local_ac;
    uint64_t local_a8;
    uint32_t local_9c;
    uint8_t local_98[8];
    uint64_t local_90;
    uint8_t local_88[72];

    v1 = self->f0x8_32;
    for (;;) {
    continue_b1:
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&self->f0x8_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = self->f0x30_32;
            if (__builtin_expect(!!(v4 == 0), 0)) {
                v5 = v4 << 4;
            } else {
                v7 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
                v6 = v4 - 1;
                v9 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
                v8 = (void *)self->f0x38_64;
                v10 = (v9 >> 33) ^ v9;
                v11 = (uint8_t)v10 & 0x7f;
                v12 = v10 >> 7;
                for (;;) {
                    v13 = v12 & v6;
                    v14 = ((char *)(v8)) + (uint64_t)v13 * 528;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = ((char *)(v14)) + 16;
                        v18 = (uint16_t)v16;
                        do {
                            v19 = ctz32(v18);
                            if (*(uint64_u *)(((char *)(v17)) + (v19 << 5)) != (uint64_t)a2) goto continue_140339249;
                            v20 = v19 | (v13 << 4);
                            if (v20 == -1) {
                                v5 = v4 << 4;
                                goto L_b31;
                            }
                            v21 = v4 << 4;
                            if (v20 == v21) {
                                v5 = v20;
                                goto L_b31;
                            }
                            v5 = v20;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v5 >> 4) * 528 + (v5 & 0xf)))) goto L_b31;
                                v22 = v5 + 1;
                                if (v21 == v22) {
                                    v5 = v21;
                                    goto L_b31;
                                }
                                v5 = v22;
                            }
                        continue_140339249:
                            v23 = (v18 - 1) & v18;
                            v18 = v23;
                        } while (v18 != 0);
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                    v12 = v13 + 1;
                }
                v5 = v4 << 4;
            }
        L_b31:
            if (((v5 & 0xf) << 5) + (uint64_t)(v5 >> 4) * 528 == (uint64_t)(v4 & 0xfffffff) * 528) {
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 8))); return;
            }
            v24 = a2->f0x3a_16;
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 8)));
            if (v24 > 1) {
                return;
            }
            v25 = self->f0x8_32;
            for (;;) {
            continue_b35:
                if ((v25 & 0x10000ff) == 0) {
                    v26 = atomic_cas32((uint64_t)&self->f0x8_32, v25, v25 | 0x1000000);
                    v27 = v25 == v26;
                    if (v25 != v26) {
                        v25 = v27 ? (uint64_t)v25 : (uint64_t)v26;
                        continue;
                    }
                    v28 = self->f0x30_32;
                    v29 = (void *)self->f0x38_64;
                    if (v28 == 0) {
                        v30 = v28 << 4;
                        v31 = v30;
                    } else {
                        v32 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
                        v33 = ((v32 >> 33) ^ v32) * 0xc4ceb9fe1a85ec53;
                        v34 = (v33 >> 33) ^ v33;
                        v35 = v28 - 1;
                        v36 = (uint8_t)v34 & 0x7f;
                        v37 = v34 >> 7;
                        for (;;) {
                            v38 = v37 & v35;
                            v39 = ((char *)(v29)) + (uint64_t)v38 * 528;
                            v40 = *(uint128_t *)v39;
                            v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v41 != 0) {
                                v42 = ((char *)(v39)) + 16;
                                v43 = (uint16_t)v41;
                                do {
                                    v44 = ctz32(v43);
                                    if (*(uint64_u *)(((char *)(v42)) + (v44 << 5)) != (uint64_t)a2) goto continue_140339465;
                                    v45 = v44 | (v38 << 4);
                                    if (v45 == -1) {
                                        v30 = v28 << 4;
                                        v31 = v30;
                                        goto L_b68;
                                    }
                                    v46 = v28 << 4;
                                    if (v45 == v46) {
                                        v31 = v45;
                                        v30 = v45;
                                        goto L_b68;
                                    }
                                    v31 = v45;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v29)) + (uint64_t)(v31 >> 4) * 528 + (v31 & 0xf)))) {
                                            v30 = v46;
                                            goto L_b68;
                                        }
                                        v47 = v31 + 1;
                                        if (v46 == v47) {
                                            v30 = v46;
                                            v31 = v30;
                                            goto L_b68;
                                        }
                                        v31 = v47;
                                    }
                                continue_140339465:
                                    v48 = (v43 - 1) & v43;
                                    v43 = v48;
                                } while (v43 != 0);
                            }
                            if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) break;
                            v37 = v38 + 1;
                        }
                        v30 = v28 << 4;
                        v31 = v30;
                    }
                L_b68:
                    v49 = ((v31 & 0xf) << 5) + (uint64_t)(v31 >> 4) * 528;
                    if (v49 == (uint64_t)(v28 & 0xfffffff) * 528 || a2->f0x3a_16 != 1) {
                        sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 8))); return;
                    }
                    v50 = self->f0x20_32;
                    v51 = (void *)self->f0x28_64;
                    v52 = (uint32_t)sub_142063770(v50, v51, ((struct s_142063770_2 *)(((char *)(v29)) + v49 + 24)));
                    if (v52 != -1) {
                        local_90 = v50;
                        v53 = v52 >> 4;
                        v54 = v53;
                        v55 = v52 & 0xf;
                        for (;;) {
                            v56 = v53;
                            v57 = v56 * 528;
                            v58 = ((char *)(v51)) + v57;
                            v59 = *(uint128_t *)v58;
                            v60 = movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0));
                            local_a8 = v60 == 0 ? 16 : ctz32(v60);
                            if (v53 != v54) {
                                *(uint64_u *)&local_88[56] = v57;
                                local_ac = v54;
                                *(ptr_u *)&local_88[40] = v51;
                                local_9c = v55;
                                v61 = local_a8;
                                if (v61 == 0) {
                                    v54 = local_ac;
                                    v55 = local_9c;
                                    v51 = *(ptr_u *)&local_88[40];
                                    break;
                                }
                                *(ptr_u *)&local_88[48] = v58;
                                v62 = local_90 - 1;
                                *(uint64_u *)&local_88[64] = v61;
                                *(uint64_u *)local_98 = 0;
                                v63 = ((struct s_140001830_35 *)(((char *)(v58)) + 16));
                                for (;;) {
                                    v64 = v63->f0x10_64;
                                    *(ptr_u *)&local_88[32] = v63;
                                    *(uint64_u *)&local_88[16] = v64;
                                    *(uint128_t *)local_88 = *(uint128_u *)v63;
                                    v65 = sub_144dd1900(&local_88[8], 12, 0);
                                    v66 = *(uint32_u *)&local_88[20];
                                    v67 = ((v66 >> 1) ^ (((uint64_t)v66 << 32) | (uint32_t)v65)) * 0xff51afd7ed558ccd;
                                    v68 = ((v67 >> 33) ^ v67) * 0xc4ceb9fe1a85ec53;
                                    v69 = local_ac;
                                    v70 = (((uint32_t)v68 ^ ((uint32_t)(v68 >> 33) ^ *(uint32_u *)local_88)) >> 7) & v62;
                                    v71 = local_90;
                                    if (v69 - v70 + (v69 < v70 ? v71 : 0) <= (v53 < v70 ? v71 : 0) + (v53 - v70)) break;
                                    v72 = *(uint64_u *)local_98 + 1;
                                    v63 = (struct s_1403390d0_32 *)(*(uint64_u *)&local_88[32] + 32);
                                    *(uint64_u *)local_98 = v72;
                                    if (*(uint64_u *)&local_88[64] == v72) {
                                        v73 = local_a8;
                                        v51 = *(ptr_u *)&local_88[40];
                                        v54 = local_ac;
                                        v55 = local_9c;
                                        goto L_b77;
                                    }
                                }
                                v74 = *(uint64_u *)local_98;
                                v75 = local_9c;
                                v76 = *(ptr_u *)&local_88[32];
                                v77 = *(uint64_u *)&local_88[40] + (uint64_t)local_ac * 528;
                                *(uint8_t *)(v75 + v77) = *(uint8_t *)(*(uint64_u *)&local_88[48] + v74);
                                v78 = *(uint64_u *)&local_88[56];
                                *(v256_u *)((v75 << 5) + v77 + 16) = *(v256_u *)v76;
                                v51 = (void *)self->f0x28_64;
                                v58 = ((char *)(v51)) + v78;
                                v79 = *(uint128_t *)v58;
                                v80 = movemask8x16(v_select8x16(v79, v_neg8x16(v79), v79) & v_ne8x16(v79, 0));
                                local_a8 = v80 == 0 ? 16 : ctz32(v80);
                            } else {
                                v74 = v55;
                            }
                            v73 = local_a8;
                            v81 = v73 - 1;
                            if (v81 == (uint32_t)v74) {
                                v54 = v56;
                                v55 = v74;
                            } else {
                                v82 = (uint32_t)v74;
                                *(uint8_t *)(((char *)(v58)) + v82) = *(uint8_t *)(((char *)(v58)) + v81);
                                *(v256_u *)(((char *)(v58)) + (v82 << 5) + 16) = *(v256_u *)(((char *)(v58)) + ((uint64_t)v81 << 5) + 16);
                                v51 = (void *)self->f0x28_64;
                                v54 = v56;
                                v55 = v81;
                            }
                        L_b77:
                            if ((uint32_t)v73 != 16) break;
                            v83 = self->f0x20_32;
                            local_90 = v83;
                            v53 = (v53 + 1) & (v83 - 1);
                        }
                        *(uint8_t *)(((char *)(v51)) + (uint64_t)v54 * 528 + v55) = 128;
                        self->f0x24_32 = self->f0x24_32 - 1;
                    }
                    if (__builtin_expect(!!(v31 == v30), 1)) {
                        v84 = v30 >> 4;
                        v85 = v84;
                        v86 = v30 & 0xf;
                    } else {
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v29)) + (uint64_t)(v31 >> 4) * 528 + (v31 & 0xf)))) goto continue_1403397e5;
                            v87 = v31;
                            v84 = v87 >> 4;
                            v85 = v84;
                            v86 = v87 & 0xf;
                            goto L_b95;
                        continue_1403397e5:
                            v88 = v31 + 1;
                            v31 = v88;
                        } while (v30 != v31);
                        v84 = v30 >> 4;
                        v85 = v84;
                        v86 = v30 & 0xf;
                    }
                    for (;;) {
                    L_b95:
                        v89 = v84;
                        v90 = (void *)self->f0x38_64;
                        v91 = v89 * 528;
                        v92 = ((char *)(v90)) + v91;
                        v93 = *(uint128_t *)v92;
                        v94 = movemask8x16(v_select8x16(v93, v_neg8x16(v93), v93) & v_ne8x16(v93, 0));
                        v95 = v94 == 0 ? 16 : ctz32(v94);
                        if (v84 != v85) {
                            if (v95 == 0) break;
                            v96 = self->f0x30_32;
                            local_90 = v96;
                            *(uint32_u *)local_98 = v96 - 1;
                            *(uint64_u *)&local_88[32] = v95;
                            v97 = ((char *)(v92)) + 16;
                            v98 = 0;
                            for (;;) {
                                v99 = *(uint64_u *)v97;
                                local_a8 = (uint64_t)v97;
                                v100 = ((v99 >> 33) ^ v99) * 0xff51afd7ed558ccd;
                                v101 = ((v100 >> 33) ^ v100) * 0xc4ceb9fe1a85ec53;
                                v102 = (((uint32_t)(v101 >> 33) ^ (uint32_t)v101) >> 7) & *(uint32_u *)local_98;
                                v103 = local_90;
                                if ((v85 < v102 ? v103 : 0) + (v85 - v102) <= (v84 < v102 ? v103 : 0) + (v84 - v102)) break;
                                v98 = v98 + 1;
                                if (*(uint64_u *)&local_88[32] == v98) {
                                    v104 = v95;
                                    goto L_b100;
                                }
                                v97 = (void *)(local_a8 + 32);
                            }
                            v105 = (void *)local_a8;
                            v106 = v86;
                            v107 = ((char *)(v90)) + (uint64_t)v85 * 528;
                            *(uint8_t *)(((char *)(v107)) + v106) = *(uint8_t *)(((char *)(v92)) + v98);
                            *(v256_u *)(((char *)(v107)) + (v106 << 5) + 16) = *(v256_u *)v105;
                            v92 = (void *)(self->f0x38_64 + v91);
                            v108 = *(uint128_t *)v92;
                            v109 = movemask8x16(v_select8x16(v108, v_neg8x16(v108), v108) & v_ne8x16(v108, 0));
                            v104 = v109 == 0 ? 16 : ctz32(v109);
                        } else {
                            v104 = v95;
                            v98 = v86;
                        }
                        v110 = v104 - 1;
                        if (v110 == (uint32_t)v98) {
                            v85 = v89;
                            v86 = v98;
                        } else {
                            v111 = (uint32_t)v98;
                            *(uint8_t *)(((char *)(v92)) + v111) = *(uint8_t *)(((char *)(v92)) + v110);
                            *(v256_u *)(((char *)(v92)) + (v111 << 5) + 16) = *(v256_u *)(((char *)(v92)) + ((uint64_t)v110 << 5) + 16);
                            v85 = v89;
                            v86 = v110;
                        }
                    L_b100:
                        if ((uint32_t)v104 != 16) {
                            v90 = (void *)self->f0x38_64;
                            break;
                        }
                        v84 = (v84 + 1) & (self->f0x30_32 - 1);
                    }
                    *(uint8_t *)(((char *)(v90)) + (uint64_t)v85 * 528 + v86) = 128;
                    self->f0x34_32 = self->f0x34_32 - 1;
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 8)));
                    sub_1438e15d0(((struct s_140105560_44 *)(a2))); return;
                }
                v112 = v25;
                v113 = atomic_cas32((uint64_t)&self->f0x8_32, v25, v25 + 0x10000);
                v114 = v25 == v113;
                if (v25 != v113) {
                    v25 = v114 ? v112 : (uint64_t)v113;
                    continue;
                }
                v115 = ((uint32_t)self->f0x18_64 >> 7) & 0xffffff;
                v116 = self->f0x18_64;
                v117 = v115;
                while (v117 != 0) {
                    if (__builtin_expect(!!(v116 < 4294967296), 0)) {
                        pause();
                        v116 = self->f0x18_64;
                    } else {
                        v118 = atomic_cas64((uint64_t)&self->f0x18_64, (uint64_t)v116, (uint64_t)(v116 + -4294967296));
                        v119 = v116 == v118;
                        v120 = v119 ? v116 : v118;
                        if (v116 == v120) {
                            v25 = v112;
                            goto continue_b35;
                        }
                        v116 = v120;
                    }
                    v117 = v117 - 1;
                }
                v121 = self->f0x18_64;
                do {
                    *(uint64_u *)local_88 = v121;
                    for (; v121 <= 4294967295; v121 = *(uint64_u *)local_88) {
                        if ((uint8_t)sub_140006180(((char *)((void *)self)) + 24, 1, local_88) != 0) {
                            v25 = v112;
                            goto continue_b35;
                        }
                    }
                    v122 = atomic_cas64((uint64_t)&self->f0x18_64, (uint64_t)v121, (uint64_t)(v121 + -4294967296));
                    v123 = v121 == v122;
                    v121 = v123 ? v121 : v122;
                } while (*(uint64_u *)local_88 != (uint64_t)v121);
                v25 = v112;
            }
        } else {
            v124 = v1;
            v125 = atomic_cas32((uint64_t)&self->f0x8_32, v1, v1 + 256);
            v126 = v1 == v125;
            if (v1 != v125) {
                v1 = v126 ? v124 : (uint64_t)v125;
                continue;
            }
            v127 = ((uint32_t)self->f0x10_64 >> 7) & 0xffffff;
            v128 = self->f0x10_64;
            v129 = v127;
            while (v129 != 0) {
                if (__builtin_expect(!!(v128 < 4294967296), 0)) {
                    pause();
                    v128 = self->f0x10_64;
                } else {
                    v130 = atomic_cas64((uint64_t)&self->f0x10_64, (uint64_t)v128, (uint64_t)(v128 + -4294967296));
                    v131 = v128 == v130;
                    v132 = v131 ? v128 : v130;
                    if (v128 == v132) {
                        v1 = v124;
                        goto continue_b1;
                    }
                    v128 = v132;
                }
                v129 = v129 - 1;
            }
            v133 = self->f0x10_64;
            do {
                *(uint64_u *)local_88 = v133;
                for (; v133 <= 4294967295; v133 = *(uint64_u *)local_88) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 16, 1, local_88) != 0) {
                        v1 = v124;
                        goto continue_b1;
                    }
                }
                v134 = atomic_cas64((uint64_t)&self->f0x10_64, (uint64_t)v133, (uint64_t)(v133 + -4294967296));
                v135 = v133 == v134;
                v133 = v135 ? v133 : v134;
            } while (*(uint64_u *)local_88 != (uint64_t)v133);
            v1 = v124;
        }
    }
}

void sub_1403399e0(struct s_1403399e0_0 *a1, void *a2)
{
    uint64_t v1, v6, v16, v19, v21, v25;
    uint32_t v2, v5, v8, v9, v14, v18, v22, v23, v24, v29;
    void *v3, *v4, *v10, *v11, *v12, *v15, *v17, *v26;
    struct s_1403399e0_32 *v7;
    struct s_1403399e0_33 *v13;
    struct s_1403399e0_34 *v20;
    int8_t v27;
    struct s_1403399e0_35 *v28;
    uint8_t local_68[17];
    uint128_t local_50;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14999b198)));
    VCALL(a2, 15)(a2, local_68);
    v1 = sub_140e1e280(((struct s_14010ff10_33 *)(local_68)));
    if ((uint32_t)v1 != -1) {
        sub_140339c70((uint32_t)v1);
    }
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((char *)(v3)) + (uint64_t)v2 * 24;
        do {
            v5 = *(uint32_u *)(((char *)(v3)) + 16);
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 == 0x1ffff) goto continue_b23;
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v7 == NULL) goto continue_b23;
            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_b23;
            v9 = v7->f0x30_32;
            if ((v8 & v9) != v9) goto continue_b23;
            v10 = (void *)v7->f0x0_64;
            if (v10 == NULL) goto continue_b23;
            v11 = ((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32;
            v12 = (void *)sub_144e3bfa0(v11);
            v13 = (struct s_1403399e0_33 *)sub_144e8f430(v12, *(uint32_u *)&g_14a94b9d4);
            if (v13 == NULL) goto continue_b23;
            v14 = v13->f0xc_32;
            if (v14 == 0) goto continue_b23;
            v15 = (void *)v13->f0x10_64;
            v16 = ((uint64_t)v14 << 3) + ((uint64_t)v14 << 4);
            do {
                v17 = ((char *)(v15)) + 16;
                v18 = *(uint32_u *)v17;
                v19 = (uint64_t)v18 & 0x1ffff;
                if (v19 != 0x1ffff) {
                    v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
                    if (v20 == NULL) {
                        v21 = 0;
                    } else {
                        v22 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                        v23 = v20->f0x30_32;
                        v21 = (((v18 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v23) ^ v23)) != 0 ? 0 : v20->f0x8_32 * (uint32_t)v19 + v20->f0x0_64;
                    }
                } else {
                    v21 = 0;
                }
                if (v21 != (uint64_t)a2) goto continue_140339b09;
                *(uint32_u *)v17 = 0x1ffff;
                if (__builtin_expect(!!(*(uint32_u *)&g_14999b188 * 1392 < 100), 0)) {
                    sub_140e1e6c0(128);
                }
                VCALL(v11, 15)(v11, &local_50);
                sub_140339e30(((struct s_1400155c0_1 *)(local_68)), ((struct s_14007c4d0_32 *)(&local_50)));
                if (*(uint8_t *)&local_68[16] != 1) goto continue_b23;
                v24 = *(uint32_u *)&local_68[12];
                v25 = (uint64_t)(v24 >> 4) * 336 + *(uint64_u *)local_68 + (uint64_t)(v24 & 0xf) * 20;
                *(uint128_u *)(v25 + 16) = local_50;
                v26 = (void *)(v25 + 32);
                *(uint32_u *)v26 = 0x1ffff;
                v27 = *(uint8_t *)(((char *)(v11)) + 48);
                v28 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v27 << 3))));
                v29 = (uint32_t)(((uint64_t)v11 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
                *(uint32_u *)v26 = (((uint32_t)v27 & 0x1f) << 17) | v29 | ((*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) << 5) & 0xffc00000);
                goto continue_b23;
            continue_140339b09:
                v15 = ((char *)(v15)) + 24;
                v16 = v16 - 24;
            } while (v16 != 0);
        continue_b23:
            v3 = ((char *)(v3)) + 24;
        } while (v3 != v4);
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14999b18c == 0), 0)) {
        sub_14033be30();
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14999b198)));
    return;
}

void sub_140339c70(uint32_t a1)
{
    void *v1, *v7, *v17, *v22, *v23;
    uint32_t v2, v3, v4, v5, v9, v10, v12, v19, v20;
    uint64_t v6, v11, v13, v14, v16, v21;
    uint128_t v8, v18;
    struct s_140339c70_32 *v15;
    uint32_t local_74;
    uint64_t local_70;
    uint32_t local_64;
    uint64_t local_60;
    uint32_t local_58;

    v1 = *(ptr_u *)&g_14999b190;
    v2 = *(uint32_u *)&g_14999b188;
    v3 = a1 >> 4;
    v4 = v3;
    v5 = a1 & 0xf;
    for (;;) {
        v6 = v3;
        v7 = ((char *)(v1)) + v6 * 336;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v3 != v4), 1)) {
            local_74 = v5;
            if (v10 == 0) {
                v5 = local_74;
                break;
            }
            local_64 = v2 + 0x1ffffff;
            local_70 = (uint64_t)v7 + 16;
            local_60 = v10;
            v11 = 0;
            for (;;) {
                sub_140e1e360(((struct s_140e1e360_0 *)(local_70)), 4, ((struct s_140007b80_0 *)(&local_58)));
                v12 = (local_58 >> 7) & local_64;
                if (v4 - v12 + (v4 < v12 ? v2 : 0) <= (v3 < v12 ? v2 : 0) + (v3 - v12)) break;
                local_70 = local_70 + 20;
                v11 = v11 + 1;
                if (__builtin_expect(!!(local_60 == v11), 0)) {
                    v13 = v10;
                    v5 = local_74;
                    goto L_b5;
                }
            }
            v14 = local_74;
            v15 = (struct s_140339c70_32 *)local_70;
            v16 = (uint64_t)v4 * 336 + (uint64_t)v1;
            *(uint8_t *)(v14 + v16) = *(uint8_t *)(((char *)(v7)) + v11);
            v17 = (void *)(v16 + v14 * 20);
            *(uint32_u *)(((char *)(v17)) + 32) = v15->f0x10_32;
            *(uint128_u *)(((char *)(v17)) + 16) = *(uint128_u *)v15;
            v18 = *(uint128_t *)v7;
            v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
            v13 = v19 != 0 ? ctz32(v19) : 16;
        } else {
            v13 = v10;
            v11 = v5;
        }
        v20 = v13 - 1;
        if (v20 != (uint32_t)v11) {
            v21 = (uint32_t)v11;
            *(uint8_t *)(((char *)(v7)) + v21) = *(uint8_t *)(((char *)(v7)) + v20);
            v22 = ((char *)(v7)) + (uint64_t)v20 * 20;
            v23 = ((char *)(v7)) + v21 * 20;
            *(uint32_u *)(((char *)(v23)) + 32) = *(uint32_u *)(((char *)(v22)) + 32);
            *(uint128_u *)(((char *)(v23)) + 16) = *(uint128_u *)(((char *)(v22)) + 16);
            v4 = v6;
            v5 = v20;
        } else {
            v4 = v6;
            v5 = v11;
        }
    L_b5:
        if ((uint32_t)v13 != 16) break;
        v3 = (v3 + 1) & (v2 - 1);
    }
    *(uint8_t *)(((char *)(v1)) + (uint64_t)v4 * 336 + v5) = 128;
    *(uint32_u *)&g_14999b18c = *(uint32_u *)&g_14999b18c - 1;
    return;
}

void sub_140339e30(struct s_140339e30_0 *a1, struct s_140339e30_1 *a2)
{
    uint32_t v1, v2, v4, v6, v9, v10, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30;
    void *v3, *v7, *v11, *v14;
    uint8_t v5;
    uint128_t v8;
    uint64_t local_58;

    for (;;) {
        v1 = *(uint32_u *)&g_14999b188;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            sub_140e1e360(((struct s_140e1e360_0 *)(a2)), 4, ((struct s_140007b80_0 *)(&local_58)));
            v2 = local_58;
            v3 = *(ptr_u *)&g_14999b190;
            v4 = v1 - 1;
            v5 = (uint8_t)v2 & 0x7f;
            v6 = (v2 >> 7) & v4;
            for (;;) {
                v7 = ((char *)(v3)) + (uint64_t)v6 * 336;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v9 != 0), 0)) {
                    v10 = a2->f0x0_32;
                    v11 = ((char *)(v7)) + 16;
                    v12 = (uint16_t)v9;
                    for (;;) {
                        v13 = ctz32(v12);
                        v14 = ((char *)(v11)) + (uint64_t)v13 * 20;
                        if (*(uint32_u *)v14 == v10 && *(uint32_u *)(((char *)(v14)) + 4) == a2->f0x4_32) {
                            if (*(uint32_u *)(((char *)(v14)) + 8) == a2->f0x8_32) {
                                if (__builtin_expect(!!(*(uint32_u *)(((char *)(v14)) + 12) == a2->f0xc_32), 0)) {
                                    v15 = v1 << 4;
                                    v16 = v13 | (v6 << 4);
                                    if (v16 == v15) {
                                        v17 = v15;
                                    } else {
                                        v18 = v16;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v18 >> 4) * 336 + (v18 & 0xf)))) {
                                                v17 = v18;
                                                goto L_b23;
                                            }
                                            v19 = v18 + 1;
                                            v18 = v19;
                                        } while (v15 != v18);
                                        v17 = v15;
                                    }
                                L_b23:
                                    a1->f0x8_32 = v15;
                                    a1->f0xc_32 = v17;
                                    a1->f0x10_8 = 0;
                                    a1->f0x0_64 = (uint64_t)v3;
                                    return;
                                }
                            }
                        }
                        v20 = (v12 - 1) & v12;
                        if (v20 == 0) break;
                        v12 = v20;
                    }
                }
                v21 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v21 != 0) break;
                v6 = (v6 + 1) & v4;
            }
            v22 = *(uint32_u *)&g_14999b18c;
            if (v22 == v1 * 1392 / 100) {
                v23 = v1;
                goto continue_b25;
            }
            v24 = ctz32(v21);
            v25 = v1 << 4;
            *(uint8_t *)(((char *)(v7)) + v24) = v5;
            v26 = (v6 << 4) | v24;
            *(uint32_u *)&g_14999b18c = v22 + 1;
            if (__builtin_expect(!!(v26 == v25), 1)) {
                v27 = v25;
            } else {
                v28 = v26;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v28 >> 4) * 336 + (v28 & 0xf)))) {
                        v27 = v28;
                        goto L_b10;
                    }
                    v29 = v28 + 1;
                    v28 = v29;
                } while (v25 != v28);
                v27 = v25;
            }
        L_b10:
            a1->f0x0_64 = (uint64_t)v3;
            a1->f0x8_32 = v25;
            a1->f0xc_32 = v27;
            a1->f0x10_8 = 1;
            break;
        }
        v23 = 0;
    continue_b25:
        v30 = (v23 * 1392 / 100) << 1;
        sub_140e1e6c0(v30);
    }
    return;
}

void sub_14033a030(struct s_14033a030_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x124_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = a1->f0x128_64 + (v2 << 3);
        if (*(uint64_u *)v3 == (uint64_t)a2) {
            *(uint64_u *)v3 = 0;
        }
        v2 = v2 + 1;
        if (v1 == v2) break;
    }
    return;
}

struct s_14033a070_16 *sub_14033a070(struct s_14033a070_0 *a1, uint8_t a2)
{
    struct s_14033a070_16 *v1;
    uint32_t v2, v4, v5, v6, v12;
    void *v3;
    uint64_t v7, v13;
    struct s_14033a070_32 *v8;
    struct s_14033a070_33 *v9;
    struct s_14033a070_34 *v10;
    uint16_t v11;

    v1 = (struct s_14033a070_16 *)sub_140c19100(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v1;
    }
    v2 = v1->f0x10_32;
    v3 = (void *)v1->f0x18_64;
    v4 = v2 << 4;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
    if (v7 == (uint64_t)(v2 & 0xfffffff) * 272) {
        return v1;
    }
    v8 = ((struct s_14033a070_32 *)(((char *)(v3)) + (v7 + 16)));
    for (;;) {
        if (v8->f0x0_64 != 0) {
            v9 = (struct s_14033a070_33 *)v8->f0x8_64;
            if (v9 != NULL) {
                v10 = (struct s_14033a070_34 *)v9->f0x8_64;
                if (v10 != NULL && v9->f0x28_32 == -1) {
                    v11 = v9->f0x2e_16;
                    if (__builtin_expect(!!((v10->f0x2a2_8 & 0x20) != 0 || a2 != 0 || v10->f0x44_32 != 2), 0)) {
                        if (v11 <= 2047) {
                            sub_1403375f0(v11);
                            v9->f0x2e_16 = 0xffff;
                        }
                    } else if (v11 > 2048) {
                        sub_14033c160(v9);
                        sub_14033c000(a1->f0x9c_32);
                    } else {
                        sub_14033a450(((struct s_14033a450_0 *)(*(uint64_u *)(*(uint64_u *)&g_14924f9a0 + 32) + (uint64_t)v11 * 1696 + 672)), ((struct s_14033a450_1 *)(v10->f0x48_64)));
                    }
                }
            }
        }
        if (v5 == v4) {
            v12 = v4;
        } else {
            v12 = v5 + 1;
            for (;;) {
                if (v12 >= v4) {
                    if (__builtin_expect(!!(v12 == v4), 1)) {
                        v12 = v4;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf)))) break;
                v12 = v12 + 1;
            }
        }
        v13 = ((v12 & 0xf) << 4) + ((uint64_t)(v12 >> 4) * 272 + (uint64_t)v3);
        v8 = (struct s_14033a070_32 *)(v13 + 16);
        if (v13 == (uint64_t)(v1->f0x10_32 & 0xfffffff) * 272 + v1->f0x18_64) break;
        v5 = v12;
    }
    return v1;
}

void sub_14033a260(struct s_14033a260_0 *a1)
{
    uint32_t v1, v4, v6, v10, v11, v13, v15, v20, v21;
    uint8_t v2;
    struct s_14033a260_32 *v3;
    uint32_t v5, v9, v12, v17;
    uint64_t v7, v14, v16, v18, v19;
    bool v8;

    if (a1 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a1->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    v5 = *(uint32_u *)&g_1491f914c;
    if (__builtin_expect(!!(v5 <= 0), 1)) {
        return;
    }
    v6 = *(uint32_u *)&g_1491f9148;
    v7 = (int64_t)(int32_t)(v6 + 1) * 1374389535;
    v8 = *(uint32_u *)(g_1491f90e0 + ((int64_t)(int32_t)(v6 + (uint64_t)(((uint32_t)((int64_t)v7 >> 35) + (uint32_t)(v7 >> 63)) * 0xffffffe7) + 1) << 2)) == v1;
    if (v8) {
        v9 = 1;
    } else {
        v10 = -v5;
        v11 = 0xffffffff;
        v12 = v6 + 2;
        for (;;) {
            if (v10 == v11) {
                return;
            }
            v13 = v11 - 1;
            v14 = (int64_t)v12 * 1374389535;
            if (*(uint32_u *)(g_1491f90e0 + ((int64_t)(int32_t)(v12 - ((uint32_t)((int64_t)v14 >> 35) + (uint32_t)(v14 >> 63)) * 25) << 2)) != v1) {
                v11 = v13;
                v12 = v12 + 1;
            } else {
                break;
            }
        }
        v9 = -v13;
    }
    v15 = v5 - v9;
    if (__builtin_expect(!!(v5 > v9), 0)) {
        v16 = v9 + v6;
        for (;;) {
            v17 = v16 + 1;
            v18 = (int64_t)v17 * 1374389535;
            v19 = (int64_t)(int32_t)v16 * 1374389535;
            v20 = v15 - 1;
            *(uint32_u *)(g_1491f90e0 + ((int64_t)(int32_t)((uint32_t)v16 - ((uint32_t)((int64_t)v19 >> 35) + (uint32_t)(v19 >> 63)) * 25) << 2)) = *(uint32_u *)(g_1491f90e0 + ((int64_t)(int32_t)(v16 + ((uint32_t)((int64_t)v18 >> 35) + (uint32_t)(v18 >> 63)) * 0xffffffe7 + 1) << 2));
            if (v15 == 1) break;
            v16 = (uint32_t)v17;
            v15 = v20;
        }
    }
    *(uint32_u *)&g_1491f914c = v5 - 1;
    v21 = *(uint32_u *)&g_1491f9144;
    *(uint32_u *)&g_1491f9144 = v21 != 0 ? v21 - 1 : 24;
    return;
}

void class_1465a4340::sub_14033a400()
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint8_t v5;

    v1 = *(uint32_u *)&g_148d3be6c;
    if (v1 == 0) {
        return;
    }
    v2 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
    v3 = 0;
    do {
        if (*(uint64_u *)(g_148d3be90 + v3) != (uint64_t)this) goto continue_14033a422;
        v4 = v3 + (uint64_t)g_148d3be9d;
        v5 = *(uint8_t *)v4;
        if ((v5 & 1) == 0) {
            *(uint8_t *)v4 = v5 | 1;
            return;
        }
    continue_14033a422:
        v3 = v3 + 48;
    } while (v2 != v3);
    return;
}

void sub_14033a450(struct s_14033a450_0 *a1, struct s_14033a450_1 *a2)
{
    uint64_t v1, v2;
    uint128_t v3, v4, v5, v6, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31;
    float v7, v8, v14;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[16];

    local_c8 = *(uint128_t *)a2;
    v1 = a2->f0x30_64;
    sub_1402b1ef0(&local_c8, v1, local_98);
    v2 = a2->f0x150_64;
    local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 288);
    sub_1402b1ef0(&local_d8, v2, local_a8);
    v3 = *(uint128_t *)local_a8;
    v4 = *(uint128_t *)local_98;
    v5 = v_fmul32x4(v_fadd32x4(v4, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v6 = v_shuffle32x4(v5, insert128(0xbf000000, as_u32(-0.5f + as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2))), 0, 32), 0, 1, 4, 3);
    v7 = *(float_u *)&local_98[8];
    v8 = *(float_u *)&local_a8[8];
    v9 = insert128(0x3f000000, as_u32(0.5f - f32_min_x86(v7, v8) + f32_max_x86(v7, v8)), 0, 32);
    v10 = sub_145334cc0(v3, *(uint32_u *)&local_a8[4], v4, *(uint32_u *)&local_98[4]);
    v11 = v_fsub32x4(v4, v3);
    local_b8 = v6;
    v12 = v_fmul32x4(v11, v11);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = as_f32(rsqrtss((uint32_t)v13));
    local_e8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(0x3e800000, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)), 0, 32) & insert128(v13, as_u32(f32_fma(f32_fma(-0.5f, v14 * v14 * as_f32((uint32_t)v13), 0.5f), v14, v14) * as_f32((uint32_t)v13)), 0, 32), 0, 4, 2, 3), v9, 0, 1, 4, 3), 0x3e800000, 0, 1, 2, 4);
    sub_1407ea160(a1, ((struct s_14005d3e0_0 *)(&local_b8)), ((struct s_1400044d0_16 *)(&local_e8)), v10);
    v15 = (uint32_t)v10;
    v16 = (uint128_t)as_u32(as_f32((uint32_t)v10) * 0.63661975f);
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = (v17 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v19 = v_ftosi_rtz32x4(v_fadd32x4(v17, v18));
    v20 = v_sitof32x4(v19);
    v21 = v_fmuladd32x4(v20, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v20, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v15, v15, 0, 0, 0, 0)));
    v22 = v_fmul32x4(v21, v21);
    v23 = v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v21);
    v24 = v19 & u128(0x100000001, 0x100000001);
    v25 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v26 = v_select32x4(v_eq32x4(v24, 0), v23, v25);
    v27 = v_select32x4(v_sub32x4(0, v24), v23, v25);
    v28 = v_fmul32x4(v_select32x4(v_eq32x4(v19 & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v29 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v19, v_eq32x4(v18, v18)) & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v30 = (uint32_t)v29;
    v31 = v_fsub32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v28);
    a1->f0x260_32 = (uint32_t)as_u128(atan2f(v_shuffle32x4(v31, v31, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), as_f32((uint32_t)v28) + as_f32((uint32_t)v_shuffle32x4(v29, v29, 1, 1, 3, 3))));
    a1->f0x264_32 = 0x80000000;
    a1->f0x268_32 = (uint32_t)as_u128(asinf(0.0f));
    a1->f0x26c_32 = 0x3f800000;
    sub_14521e900(a1, 0.25f); return;
}

void sub_14033a790(void)
{
    uint32_t v1, v9, v20, v28, v34, v42, v52, v61, v70, v79, v88, v97, v106, v115, v124, v133, v135, v137,
        v139, v141, v143, v145, v146, v148, v150, v151, v153, v155, v156, v157, v159, v168, v171, v172,
        v174, v182, v185, v186, v189, v192, v193, v195, v203, v206, v207, v209, v217, v220, v228, v231,
        v232, v239, v247, v250, v251, v253, v257, v261, v265, v266, v267, v279, v285, v288, v289, v290;
    void *v2, *v7, *v10, *v15, *v18, *v21, *v26, *v27, *v29, *v33, *v35, *v40, *v45, *v48, *v50, *v51,
        *v54, *v57, *v59, *v60, *v63, *v66, *v68, *v69, *v72, *v75, *v77, *v78, *v81, *v84, *v86, *v87,
        *v90, *v94, *v96, *v99, *v103, *v105, *v108, *v112, *v114, *v117, *v121, *v123, *v126, *v130,
        *v132, *v134, *v138, *v142, *v147, *v152, *v158, *v161, *v170, *v173, *v175, *v184, *v187, *v191,
        *v196, *v205, *v208, *v210, *v219, *v221, *v230, *v233, *v242, *v245, *v246, *v249, *v252, *v254,
        *v258, *v262, *v263, *v269, *v272, *v273, *v275, *v280, *v282, *v284, *v296;
    uint64_t v3, v4, v11, v12, v17, v22, v23, v30, v31, v36, v37, v41, v46, v47, v55, v56, v64, v65, v73,
        v74, v82, v83, v91, v92, v100, v101, v109, v110, v118, v119, v127, v128, v136, v140, v144, v149,
        v154, v160, v162, v163, v166, v167, v169, v176, v177, v180, v181, v183, v188, v190, v194, v197,
        v198, v201, v202, v204, v211, v212, v215, v216, v218, v222, v223, v226, v227, v229, v234, v236,
        v237, v238, v240, v243, v248, v255, v256, v259, v260, v264, v268, v270, v274, v276, v277, v278,
        v286, v287, v291, v292, v294, v295;
    struct s_14033a790_32 *v5;
    uint16_t v6, v14, v25, v32, v39, v49, v58, v67, v76, v85, v93, v102, v111, v120, v129, v165, v179,
        v200, v214, v225, v244, v271, v283, v293;
    struct s_14015f800_0 *v8;
    struct s_14033a790_33 *v13;
    uint8_t v16, v43, v95, v104, v113, v122, v131, v235;
    struct s_14033a790_34 *v19;
    struct s_14033a790_38 *v24;
    struct s_14033a790_39 *v38;
    struct s_14033a790_40 *v44;
    struct s_14033a790_41 *v53;
    struct s_14033a790_42 *v62;
    struct s_14033a790_43 *v71;
    struct s_14033a790_44 *v80;
    struct s_14033a790_45 *v89;
    struct s_14033a790_46 *v98;
    struct s_14033a790_47 *v107;
    struct s_14033a790_48 *v116;
    struct s_14033a790_49 *v125;
    struct s_14033a790_50 *v164;
    struct s_14033a790_51 *v178;
    struct s_14033a790_52 *v199;
    struct s_14033a790_53 *v213;
    struct s_14033a790_54 *v224;
    struct s_14033a790_55 *v241;
    struct s_14033a790_57 *v281;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1477d8f10)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_1477d8f30)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_1477d8eb0)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_1477d9010)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_1477d9030)));
    v1 = *(uint32_u *)&g_1477d8ddc;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1477d8de0;
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        do {
            v6 = *(uint16_u *)(((char *)(v2)) + v4);
            v7 = (void *)v5->f0x0_64;
            if (((v7 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & v5->f0x30_32) != 0)) != 0) goto continue_b5;
            v8 = (struct s_14015f800_0 *)sub_1454bc500(*(uint32_u *)(((char *)(v7)) + v6 * v5->f0x8_32 + 156));
            if (v8 != NULL) {
                sub_14015f800(v8, 0);
                v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            }
        continue_b5:
            v4 = v4 + 4;
        } while (v3 != v4);
        v9 = *(uint32_u *)&g_1477d8ddc;
        if (v9 != 0) {
            v10 = *(ptr_u *)&g_1477d8de0;
            v11 = (uint64_t)v9 << 2;
            v12 = 0;
            do {
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v14 = *(uint16_u *)(((char *)(v10)) + v12);
                v15 = (void *)v13->f0x0_64;
                v16 = (v15 == NULL) | ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0);
                if (v16 != 0) goto continue_b13;
                v17 = (uint64_t)v15 + v14 * v13->f0x8_32 + 56;
                v18 = *(ptr_u *)v17;
                if (v18 == NULL) goto continue_b13;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 22))(v18, v16)   == 0) goto continue_b13;
                v19 = ((struct s_14033a790_34 *)(*(ptr_u *)v17));
                if ((v19->f0x1b9_8 & 0x10) != 0) {
                    ((struct class_146209258 *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408)))->sub_1403e3760(((struct s_1403e3760_1 *)(v19->f0x170_64)));
                    ((struct class_146209258 *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408)))->sub_1406c2640(((struct s_140007c20_0 *)(*(uint64_u *)(*(uint64_u *)v17 + 368))));
                }
            continue_b13:
                v12 = v12 + 4;
            } while (v11 != v12);
            v20 = *(uint32_u *)&g_1477d8ddc;
            if (v20 != 0) {
                v21 = *(ptr_u *)&g_1477d8de0;
                v22 = (uint64_t)v20 << 2;
                v23 = 0;
                v24 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                do {
                    v25 = *(uint16_u *)(((char *)(v21)) + v23);
                    v26 = (void *)v24->f0x0_64;
                    if (((v26 == NULL) | ((~*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) & v24->f0x30_32) != 0)) != 0) goto continue_b20;
                    v27 = ((char *)(v26)) + v25 * v24->f0x8_32;
                    if ((uint8_t)sub_144fbbe40(*(uint32_u *)(((char *)(v27)) + 180), *(uint32_u *)(((char *)(v27)) + 204)) == 0 && *(int8_t *)(((char *)(v27)) + 258) >= 0) {
                        sub_140f17b30(((struct s_140f17b30_0 *)(v27)));
                        v24 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                    }
                continue_b20:
                    v23 = v23 + 4;
                } while (v22 != v23);
                v28 = *(uint32_u *)&g_1477d8ddc;
                if (v28 != 0) {
                    v29 = *(ptr_u *)&g_1477d8de0;
                    v30 = (uint64_t)v28 << 2;
                    v31 = 0;
                    do {
                        v32 = *(uint16_u *)(((char *)(v29)) + v31);
                        v33 = (void *)v24->f0x0_64;
                        if (((v33 == NULL) | ((~*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v32 << 2)) & v24->f0x30_32) != 0)) == 0) {
                            sub_14501c0e0(((struct class_1462e6510 *)(((char *)(v33)) + v32 * v24->f0x8_32)));
                            v24 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                        }
                        v31 = v31 + 4;
                    } while (v30 != v31);
                }
            }
        }
    }
    v34 = *(uint32_u *)&g_1477d8e5c;
    if (v34 != 0) {
        v35 = *(ptr_u *)&g_1477d8e60;
        v36 = (uint64_t)v34 << 2;
        v37 = 0;
        v38 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec948));
        do {
            v39 = *(uint16_u *)(((char *)(v35)) + v37);
            v40 = (void *)v38->f0x0_64;
            if (((v40 == NULL) | ((~*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2)) & v38->f0x30_32) != 0)) == 0) {
                sub_1427518c0(((struct s_1400016d0_33 *)(((char *)(v40)) + v39 * v38->f0x8_32)));
                v38 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec948));
            }
            v37 = v37 + 4;
        } while (v36 != v37);
    }
    v41 = 0;
    do {
        v42 = *(uint32_u *)&g_1477d8ddc;
        local_58 = v41;
        v43 = *(uint8_t *)(g_1462e7204 + v41);
        if (v42 != 0) {
            v44 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe7e0));
            v45 = *(ptr_u *)&g_1477d8de0;
            v46 = (uint64_t)v42 << 2;
            v47 = 0;
            do {
                v48 = ((char *)(v45)) + v47;
                v49 = *(uint16_u *)v48;
                v50 = (void *)v44->f0x0_64;
                if (((v50 == NULL) | ((~*(uint32_u *)(v44->f0x28_64 + ((uint64_t)v49 << 2)) & v44->f0x30_32) != 0)) != 0) goto continue_b38;
                v51 = ((char *)(v50)) + v49 * v44->f0x8_32;
                if ((*(uint16_u *)(((char *)(v51)) + 150) & 0xf) == (uint16_t)v43 && (*(uint32_u *)(((char *)(v51)) + 164) & 0xfffe) != 0x7ffe) {
                    sub_140337310(((struct class_1462e6510 *)(v51)), 0, 1, 0, 0, 0);
                    sub_14501c0b0(v51, *(uint8_t *)(((char *)(v48)) + 2));
                }
            continue_b38:
                v47 = v47 + 4;
            } while (v46 != v47);
        }
        v52 = *(uint32_u *)&g_1477d8dec;
        if (v52 != 0) {
            v53 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe7e8));
            v54 = *(ptr_u *)&g_1477d8df0;
            v55 = (uint64_t)v52 << 2;
            v56 = 0;
            do {
                v57 = ((char *)(v54)) + v56;
                v58 = *(uint16_u *)v57;
                v59 = (void *)v53->f0x0_64;
                if (((v59 == NULL) | ((~*(uint32_u *)(v53->f0x28_64 + ((uint64_t)v58 << 2)) & v53->f0x30_32) != 0)) != 0) goto continue_b45;
                v60 = ((char *)(v59)) + v58 * v53->f0x8_32;
                if ((*(uint16_u *)(((char *)(v60)) + 150) & 0xf) == (uint16_t)v43 && (*(uint32_u *)(((char *)(v60)) + 164) & 0xfffe) != 0x7ffe) {
                    sub_140337310(((struct class_1462e6510 *)(v60)), 0, 1, 0, 0, 0);
                    sub_14501c0b0(v60, *(uint8_t *)(((char *)(v57)) + 2));
                }
            continue_b45:
                v56 = v56 + 4;
            } while (v55 != v56);
        }
        v61 = *(uint32_u *)&g_1477d8dac;
        if (v61 != 0) {
            v62 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe7c8));
            v63 = *(ptr_u *)&g_1477d8db0;
            v64 = (uint64_t)v61 << 2;
            v65 = 0;
            do {
                v66 = ((char *)(v63)) + v65;
                v67 = *(uint16_u *)v66;
                v68 = (void *)v62->f0x0_64;
                if (((v68 == NULL) | ((~*(uint32_u *)(v62->f0x28_64 + ((uint64_t)v67 << 2)) & v62->f0x30_32) != 0)) != 0) goto continue_b52;
                v69 = ((char *)(v68)) + v67 * v62->f0x8_32;
                if ((*(uint16_u *)(((char *)(v69)) + 150) & 0xf) == (uint16_t)v43 && (*(uint32_u *)(((char *)(v69)) + 164) & 0xfffe) != 0x7ffe) {
                    sub_140337310(((struct class_1462e6510 *)(v69)), 0, 1, 0, 0, 0);
                    sub_14501c0b0(v69, *(uint8_t *)(((char *)(v66)) + 2));
                }
            continue_b52:
                v65 = v65 + 4;
            } while (v64 != v65);
        }
        v70 = *(uint32_u *)&g_1477d8e5c;
        if (v70 != 0) {
            v71 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe820));
            v72 = *(ptr_u *)&g_1477d8e60;
            v73 = (uint64_t)v70 << 2;
            v74 = 0;
            do {
                v75 = ((char *)(v72)) + v74;
                v76 = *(uint16_u *)v75;
                v77 = (void *)v71->f0x0_64;
                if (((v77 == NULL) | ((~*(uint32_u *)(v71->f0x28_64 + ((uint64_t)v76 << 2)) & v71->f0x30_32) != 0)) != 0) goto continue_b59;
                v78 = ((char *)(v77)) + v76 * v71->f0x8_32;
                if ((*(uint16_u *)(((char *)(v78)) + 150) & 0xf) == (uint16_t)v43 && (*(uint32_u *)(((char *)(v78)) + 164) & 0xfffe) != 0x7ffe) {
                    sub_140337310(((struct class_1462e6510 *)(v78)), 0, 1, 0, 0, 0);
                    sub_14501c0b0(v78, *(uint8_t *)(((char *)(v75)) + 2));
                }
            continue_b59:
                v74 = v74 + 4;
            } while (v73 != v74);
        }
        v79 = *(uint32_u *)&g_1477d8e6c;
        if (v79 == 0) goto continue_b67;
        v80 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe828));
        v81 = *(ptr_u *)&g_1477d8e70;
        v82 = (uint64_t)v79 << 2;
        v83 = 0;
        do {
            v84 = ((char *)(v81)) + v83;
            v85 = *(uint16_u *)v84;
            v86 = (void *)v80->f0x0_64;
            if (((v86 == NULL) | ((~*(uint32_u *)(v80->f0x28_64 + ((uint64_t)v85 << 2)) & v80->f0x30_32) != 0)) != 0) goto continue_b66;
            v87 = ((char *)(v86)) + v85 * v80->f0x8_32;
            if ((*(uint16_u *)(((char *)(v87)) + 150) & 0xf) == (uint16_t)v43 && (*(uint32_u *)(((char *)(v87)) + 164) & 0xfffe) != 0x7ffe) {
                sub_140337310(((struct class_1462e6510 *)(v87)), 0, 1, 0, 0, 0);
                sub_14501c0b0(v87, *(uint8_t *)(((char *)(v84)) + 2));
            }
        continue_b66:
            v83 = v83 + 4;
        } while (v82 != v83);
    continue_b67:
        v41 = v41 + 1;
    } while (v41 != 7);
    v88 = *(uint32_u *)&g_1477d8ddc;
    if (v88 != 0) {
        v89 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe7e0));
        v90 = *(ptr_u *)&g_1477d8de0;
        v91 = (uint64_t)v88 << 2;
        v92 = 0;
        do {
            v93 = *(uint16_u *)(((char *)(v90)) + v92);
            v94 = (void *)v89->f0x0_64;
            v95 = (v94 == NULL) | ((~*(uint32_u *)(v89->f0x28_64 + ((uint64_t)v93 << 2)) & v89->f0x30_32) != 0);
            if (v95 == 0) {
                v96 = ((char *)(v94)) + v93 * v89->f0x8_32;
                VCALL(v96, 64)(v96, 3, v95);
            }
            v92 = v92 + 4;
        } while (v91 != v92);
    }
    v97 = *(uint32_u *)&g_1477d8dec;
    if (v97 != 0) {
        v98 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe7e8));
        v99 = *(ptr_u *)&g_1477d8df0;
        v100 = (uint64_t)v97 << 2;
        v101 = 0;
        do {
            v102 = *(uint16_u *)(((char *)(v99)) + v101);
            v103 = (void *)v98->f0x0_64;
            v104 = (v103 == NULL) | ((~*(uint32_u *)(v98->f0x28_64 + ((uint64_t)v102 << 2)) & v98->f0x30_32) != 0);
            if (v104 == 0) {
                v105 = ((char *)(v103)) + v102 * v98->f0x8_32;
                VCALL(v105, 64)(v105, 3, v104);
            }
            v101 = v101 + 4;
        } while (v100 != v101);
    }
    v106 = *(uint32_u *)&g_1477d8dac;
    if (v106 != 0) {
        v107 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe7c8));
        v108 = *(ptr_u *)&g_1477d8db0;
        v109 = (uint64_t)v106 << 2;
        v110 = 0;
        do {
            v111 = *(uint16_u *)(((char *)(v108)) + v110);
            v112 = (void *)v107->f0x0_64;
            v113 = (v112 == NULL) | ((~*(uint32_u *)(v107->f0x28_64 + ((uint64_t)v111 << 2)) & v107->f0x30_32) != 0);
            if (v113 == 0) {
                v114 = ((char *)(v112)) + v111 * v107->f0x8_32;
                VCALL(v114, 64)(v114, 3, v113);
            }
            v110 = v110 + 4;
        } while (v109 != v110);
    }
    v115 = *(uint32_u *)&g_1477d8e5c;
    if (v115 != 0) {
        v116 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe820));
        v117 = *(ptr_u *)&g_1477d8e60;
        v118 = (uint64_t)v115 << 2;
        v119 = 0;
        do {
            v120 = *(uint16_u *)(((char *)(v117)) + v119);
            v121 = (void *)v116->f0x0_64;
            v122 = (v121 == NULL) | ((~*(uint32_u *)(v116->f0x28_64 + ((uint64_t)v120 << 2)) & v116->f0x30_32) != 0);
            if (v122 == 0) {
                v123 = ((char *)(v121)) + v120 * v116->f0x8_32;
                VCALL(v123, 64)(v123, 3, v122);
            }
            v119 = v119 + 4;
        } while (v118 != v119);
    }
    v124 = *(uint32_u *)&g_1477d8e6c;
    if (v124 != 0) {
        v125 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe828));
        v126 = *(ptr_u *)&g_1477d8e70;
        v127 = (uint64_t)v124 << 2;
        v128 = 0;
        do {
            v129 = *(uint16_u *)(((char *)(v126)) + v128);
            v130 = (void *)v125->f0x0_64;
            v131 = (v130 == NULL) | ((~*(uint32_u *)(v125->f0x28_64 + ((uint64_t)v129 << 2)) & v125->f0x30_32) != 0);
            if (v131 == 0) {
                v132 = ((char *)(v130)) + v129 * v125->f0x8_32;
                VCALL(v132, 64)(v132, 3, v131);
            }
            v128 = v128 + 4;
        } while (v127 != v128);
    }
    v133 = *(uint32_u *)&g_1477d8dac;
    if (*(uint32_u *)&g_1477dafc0 < v133) {
        if (__builtin_expect(!!(v133 < 1001), 0)) {
            v134 = (void *)&g_1477dafd0;
        } else {
            v134 = (void *)sub_144d9c140(8, (uint64_t)v133 << 3);
        }
        v135 = *(uint32_u *)&g_1477dafc4;
        if (__builtin_expect(!!(v135 != 0), 0)) {
            memcpy(v134, ((void *)(*(uint64_u *)&g_1477dafc8)), (uint64_t)v135 << 3);
        }
        v136 = *(uint64_u *)&g_1477dafc8;
        if (__builtin_expect(!!(((v136 == 0) | (v136 == (uint64_t)&g_1477dafd0)) == 0), 0)) {
            sub_144d9c130(v136);
        }
        *(ptr_u *)&g_1477dafc8 = v134;
        *(uint32_u *)&g_1477dafc0 = v133;
    }
    v137 = *(uint32_u *)&g_1477d8ddc;
    if (*(uint32_u *)&g_1477dee60 < v137) {
        if (v137 < 1001) {
            v138 = (void *)&g_1477dee70;
        } else {
            v138 = (void *)sub_144d9c140(8, (uint64_t)v137 << 3);
        }
        v139 = *(uint32_u *)&g_1477dee64;
        if (__builtin_expect(!!(v139 != 0), 0)) {
            memcpy(v138, ((void *)(*(uint64_u *)&g_1477dee68)), (uint64_t)v139 << 3);
        }
        v140 = *(uint64_u *)&g_1477dee68;
        if (__builtin_expect(!!(((v140 == 0) | (v140 == (uint64_t)&g_1477dee70)) == 0), 0)) {
            sub_144d9c130(v140);
        }
        *(ptr_u *)&g_1477dee68 = v138;
        *(uint32_u *)&g_1477dee60 = v137;
    }
    v141 = *(uint32_u *)&g_1477d8e5c;
    if (*(uint32_u *)&g_1477e0db0 < v141) {
        if (v141 < 1001) {
            v142 = (void *)&g_1477e0dc0;
        } else {
            v142 = (void *)sub_144d9c140(8, (uint64_t)v141 << 3);
        }
        v143 = *(uint32_u *)&g_1477e0db4;
        if (__builtin_expect(!!(v143 != 0), 0)) {
            memcpy(v142, ((void *)(*(uint64_u *)&g_1477e0db8)), (uint64_t)v143 << 3);
        }
        v144 = *(uint64_u *)&g_1477e0db8;
        if (__builtin_expect(!!(((v144 == 0) | (v144 == (uint64_t)&g_1477e0dc0)) == 0), 0)) {
            sub_144d9c130(v144);
        }
        *(ptr_u *)&g_1477e0db8 = v142;
        *(uint32_u *)&g_1477e0db0 = v141;
    }
    v145 = *(uint32_u *)&g_1477d8e6c;
    if (__builtin_expect(!!(*(uint32_u *)&g_1477e2d00 < v145), 0)) {
        sub_145ccadb0(v145);
    }
    v146 = *(uint32_u *)&g_1477d8dec;
    if (*(uint32_u *)&g_1477e4c50 < v146) {
        if (v146 < 1001) {
            v147 = (void *)&g_1477e4c60;
        } else {
            v147 = (void *)sub_144d9c140(8, (uint64_t)v146 << 3);
        }
        v148 = *(uint32_u *)&g_1477e4c54;
        if (v148 != 0) {
            memcpy(v147, ((void *)(*(uint64_u *)&g_1477e4c58)), (uint64_t)v148 << 3);
        }
        v149 = *(uint64_u *)&g_1477e4c58;
        if (((v149 == 0) | (v149 == (uint64_t)&g_1477e4c60)) == 0) {
            sub_144d9c130(v149);
        }
        *(ptr_u *)&g_1477e4c58 = v147;
        *(uint32_u *)&g_1477e4c50 = v146;
    }
    v150 = *(uint32_u *)&g_1477d8ddc;
    if (*(uint32_u *)&g_1477dcf10 >= v150) {
        v151 = v150;
    } else {
        if (v150 < 1001) {
            v152 = (void *)&g_1477dcf20;
        } else {
            v152 = (void *)sub_144d9c140(8, (uint64_t)v150 << 3);
        }
        v153 = *(uint32_u *)&g_1477dcf14;
        if (__builtin_expect(!!(v153 != 0), 0)) {
            memcpy(v152, ((void *)(*(uint64_u *)&g_1477dcf18)), (uint64_t)v153 << 3);
        }
        v154 = *(uint64_u *)&g_1477dcf18;
        if (__builtin_expect(!!(((v154 == 0) | (v154 == (uint64_t)&g_1477dcf20)) == 0), 0)) {
            sub_144d9c130(v154);
        }
        *(ptr_u *)&g_1477dcf18 = v152;
        *(uint32_u *)&g_1477dcf10 = v150;
        v151 = *(uint32_u *)&g_1477d8ddc;
    }
    v155 = *(uint32_u *)&g_1477d8dac;
    v156 = v151 + v155 + *(uint32_u *)&g_1477d8dec + *(uint32_u *)&g_1477d8e5c + *(uint32_u *)&g_1477d8e6c;
    if (*(uint32_u *)&g_1477d9070 >= v156) {
        v157 = v155;
    } else {
        if (v156 < 1001) {
            v158 = (void *)&g_1477d9080;
        } else {
            v158 = (void *)sub_144d9c140(8, (uint64_t)v156 << 3);
        }
        v159 = *(uint32_u *)&g_1477d9074;
        if (__builtin_expect(!!(v159 != 0), 0)) {
            memcpy(v158, ((void *)(*(uint64_u *)&g_1477d9078)), (uint64_t)v159 << 3);
        }
        v160 = *(uint64_u *)&g_1477d9078;
        if (__builtin_expect(!!(((v160 == 0) | (v160 == (uint64_t)&g_1477d9080)) == 0), 0)) {
            sub_144d9c130(v160);
        }
        *(ptr_u *)&g_1477d9078 = v158;
        v157 = *(uint32_u *)&g_1477d8dac;
        *(uint32_u *)&g_1477d9070 = v156;
    }
    if (v157 != 0) {
        v162 = (uint64_t)v157 << 2;
        v161 = *(ptr_u *)&g_1477d8db0;
        v163 = 0;
        v164 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14a9ec938));
        do {
            v165 = *(uint16_u *)(((char *)(v161)) + v163);
            v166 = v164->f0x0_64;
            if (((v166 == 0) | ((~*(uint32_u *)(v164->f0x28_64 + ((uint64_t)v165 << 2)) & v164->f0x30_32) != 0)) != 0) goto continue_b144;
            v167 = v165 * v164->f0x8_32;
            v168 = *(uint32_u *)&g_1477dafc4;
            if (__builtin_expect(!!(v168 != *(uint32_u *)&g_1477dafc0), 1)) {
                v169 = v168;
                v170 = *(ptr_u *)&g_1477dafc8;
            } else {
                v171 = (v168 < 2 ? 1 : v168 >> 1) + v168;
                if (v171 < 1001) {
                    v172 = v168;
                    v170 = (void *)&g_1477dafd0;
                } else {
                    v170 = (void *)sub_144d9c140(8, (uint64_t)v171 << 3);
                    v172 = *(uint32_u *)&g_1477dafc4;
                }
                v173 = *(ptr_u *)&g_1477dafc8;
                if (v172 != 0) {
                    local_58 = (uint64_t)v170;
                    memcpy(v170, v173, (uint64_t)v172 << 3);
                    v173 = *(ptr_u *)&g_1477dafc8;
                }
                if (__builtin_expect(!!(((v173 == NULL) | ((void *)v173 == &g_1477dafd0)) == 0), 1)) {
                    local_58 = (uint64_t)v170;
                    sub_144d9c130(((uint64_t)(v173)));
                }
                *(ptr_u *)&g_1477dafc8 = v170;
                *(uint32_u *)&g_1477dafc0 = v171;
                v169 = *(uint32_u *)&g_1477dafc4;
                v164 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14a9ec938));
            }
            *(uint32_u *)&g_1477dafc4 = v169 + 1;
            *(uint64_u *)(((char *)(v170)) + ((uint64_t)(uint32_t)v169 << 3)) = v166 + v167;
        continue_b144:
            v163 = v163 + 4;
        } while (v162 != v163);
    }
    v174 = *(uint32_u *)&g_1477d8ddc;
    if (v174 != 0) {
        v175 = *(ptr_u *)&g_1477d8de0;
        v176 = (uint64_t)v174 << 2;
        v177 = 0;
        v178 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        do {
            v179 = *(uint16_u *)(((char *)(v175)) + v177);
            v180 = v178->f0x0_64;
            if (((v180 == 0) | ((~*(uint32_u *)(v178->f0x28_64 + ((uint64_t)v179 << 2)) & v178->f0x30_32) != 0)) != 0) goto continue_b166;
            v181 = v179 * v178->f0x8_32;
            v182 = *(uint32_u *)&g_1477dcf14;
            if (__builtin_expect(!!(v182 != *(uint32_u *)&g_1477dcf10), 1)) {
                v183 = v182;
                v184 = *(ptr_u *)&g_1477dcf18;
            } else {
                v185 = (v182 < 2 ? 1 : v182 >> 1) + v182;
                if (v185 < 1001) {
                    v186 = v182;
                    v184 = (void *)&g_1477dcf20;
                } else {
                    v184 = (void *)sub_144d9c140(8, (uint64_t)v185 << 3);
                    v186 = *(uint32_u *)&g_1477dcf14;
                }
                v187 = *(ptr_u *)&g_1477dcf18;
                if (v186 != 0) {
                    local_58 = (uint64_t)v184;
                    memcpy(v184, v187, (uint64_t)v186 << 3);
                    v187 = *(ptr_u *)&g_1477dcf18;
                }
                if (__builtin_expect(!!(((v187 == NULL) | ((void *)v187 == &g_1477dcf20)) == 0), 1)) {
                    local_58 = (uint64_t)v184;
                    sub_144d9c130(((uint64_t)(v187)));
                }
                *(ptr_u *)&g_1477dcf18 = v184;
                *(uint32_u *)&g_1477dcf10 = v185;
                v183 = *(uint32_u *)&g_1477dcf14;
            }
            v188 = v180 + v181;
            *(uint32_u *)&g_1477dcf14 = v183 + 1;
            *(uint64_u *)(((char *)(v184)) + ((uint64_t)(uint32_t)v183 << 3)) = v188;
            v189 = *(uint32_u *)&g_1477dee64;
            if (v189 != *(uint32_u *)&g_1477dee60) {
                v190 = v189;
                v191 = *(ptr_u *)&g_1477dee68;
            } else {
                v192 = (v189 < 2 ? 1 : v189 >> 1) + v189;
                if (v192 < 1001) {
                    v193 = v189;
                    v191 = (void *)&g_1477dee70;
                } else {
                    v191 = (void *)sub_144d9c140(8, (uint64_t)v192 << 3);
                    v193 = *(uint32_u *)&g_1477dee64;
                }
                if (__builtin_expect(!!(v193 != 0), 0)) {
                    memcpy(v191, ((void *)(*(uint64_u *)&g_1477dee68)), (uint64_t)v193 << 3);
                }
                v194 = *(uint64_u *)&g_1477dee68;
                if (__builtin_expect(!!(((v194 == 0) | (v194 == (uint64_t)&g_1477dee70)) == 0), 0)) {
                    sub_144d9c130(v194);
                }
                *(ptr_u *)&g_1477dee68 = v191;
                *(uint32_u *)&g_1477dee60 = v192;
                v190 = *(uint32_u *)&g_1477dee64;
            }
            *(uint32_u *)&g_1477dee64 = v190 + 1;
            *(uint64_u *)(((char *)(v191)) + ((uint64_t)(uint32_t)v190 << 3)) = v188;
            v178 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        continue_b166:
            v177 = v177 + 4;
        } while (v176 != v177);
    }
    v195 = *(uint32_u *)&g_1477d8e5c;
    if (v195 != 0) {
        v196 = *(ptr_u *)&g_1477d8e60;
        v197 = (uint64_t)v195 << 2;
        v198 = 0;
        v199 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14a9ec948));
        do {
            v200 = *(uint16_u *)(((char *)(v196)) + v198);
            v201 = v199->f0x0_64;
            if (((v201 == 0) | ((~*(uint32_u *)(v199->f0x28_64 + ((uint64_t)v200 << 2)) & v199->f0x30_32) != 0)) != 0) goto continue_b183;
            v202 = v200 * v199->f0x8_32;
            v203 = *(uint32_u *)&g_1477e0db4;
            if (__builtin_expect(!!(v203 != *(uint32_u *)&g_1477e0db0), 1)) {
                v204 = v203;
                v205 = *(ptr_u *)&g_1477e0db8;
            } else {
                v206 = (v203 < 2 ? 1 : v203 >> 1) + v203;
                if (v206 < 1001) {
                    v207 = v203;
                    v205 = (void *)&g_1477e0dc0;
                } else {
                    v205 = (void *)sub_144d9c140(8, (uint64_t)v206 << 3);
                    v207 = *(uint32_u *)&g_1477e0db4;
                }
                v208 = *(ptr_u *)&g_1477e0db8;
                if (v207 != 0) {
                    local_58 = (uint64_t)v205;
                    memcpy(v205, v208, (uint64_t)v207 << 3);
                    v208 = *(ptr_u *)&g_1477e0db8;
                }
                if (__builtin_expect(!!(((v208 == NULL) | ((void *)v208 == &g_1477e0dc0)) == 0), 1)) {
                    local_58 = (uint64_t)v205;
                    sub_144d9c130(((uint64_t)(v208)));
                }
                *(ptr_u *)&g_1477e0db8 = v205;
                *(uint32_u *)&g_1477e0db0 = v206;
                v204 = *(uint32_u *)&g_1477e0db4;
                v199 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14a9ec948));
            }
            *(uint32_u *)&g_1477e0db4 = v204 + 1;
            *(uint64_u *)(((char *)(v205)) + ((uint64_t)(uint32_t)v204 << 3)) = v201 + v202;
        continue_b183:
            v198 = v198 + 4;
        } while (v197 != v198);
    }
    v209 = *(uint32_u *)&g_1477d8e6c;
    if (v209 != 0) {
        v210 = *(ptr_u *)&g_1477d8e70;
        v211 = (uint64_t)v209 << 2;
        v212 = 0;
        v213 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14a9ec950));
        do {
            v214 = *(uint16_u *)(((char *)(v210)) + v212);
            v215 = v213->f0x0_64;
            if (((v215 == 0) | ((~*(uint32_u *)(v213->f0x28_64 + ((uint64_t)v214 << 2)) & v213->f0x30_32) != 0)) != 0) goto continue_b192;
            v216 = v214 * v213->f0x8_32;
            v217 = *(uint32_u *)&g_1477e2d04;
            if (__builtin_expect(!!(v217 == *(uint32_u *)&g_1477e2d00), 0)) {
                sub_145ccadb0((v217 < 2 ? 1 : v217 >> 1) + v217);
                v218 = *(uint32_u *)&g_1477e2d04;
                v213 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14a9ec950));
            } else {
                v218 = v217;
            }
            v219 = *(ptr_u *)&g_1477e2d08;
            *(uint32_u *)&g_1477e2d04 = v218 + 1;
            *(uint64_u *)(((char *)(v219)) + ((uint64_t)(uint32_t)v218 << 3)) = v215 + v216;
        continue_b192:
            v212 = v212 + 4;
        } while (v211 != v212);
    }
    v220 = *(uint32_u *)&g_1477d8dec;
    if (v220 != 0) {
        v221 = *(ptr_u *)&g_1477d8df0;
        v222 = (uint64_t)v220 << 2;
        v223 = 0;
        v224 = ((struct s_140002320_36 *)(*(ptr_u *)&g_149aae580));
        do {
            v225 = *(uint16_u *)(((char *)(v221)) + v223);
            v226 = v224->f0x0_64;
            if (((v226 == 0) | ((~*(uint32_u *)(v224->f0x28_64 + ((uint64_t)v225 << 2)) & v224->f0x30_32) != 0)) != 0) goto continue_b208;
            v227 = v225 * v224->f0x8_32;
            v228 = *(uint32_u *)&g_1477e4c54;
            if (v228 != *(uint32_u *)&g_1477e4c50) {
                v229 = v228;
                v230 = *(ptr_u *)&g_1477e4c58;
            } else {
                v231 = (v228 < 2 ? 1 : v228 >> 1) + v228;
                if (v231 < 1001) {
                    v232 = v228;
                    v230 = (void *)&g_1477e4c60;
                } else {
                    v230 = (void *)sub_144d9c140(8, (uint64_t)v231 << 3);
                    v232 = *(uint32_u *)&g_1477e4c54;
                }
                v233 = *(ptr_u *)&g_1477e4c58;
                if (v232 != 0) {
                    memcpy(v230, v233, (uint64_t)v232 << 3);
                    v233 = *(ptr_u *)&g_1477e4c58;
                }
                if (((v233 == NULL) | ((void *)v233 == &g_1477e4c60)) == 0) {
                    sub_144d9c130(((uint64_t)(v233)));
                }
                *(ptr_u *)&g_1477e4c58 = v230;
                *(uint32_u *)&g_1477e4c50 = v231;
                v229 = *(uint32_u *)&g_1477e4c54;
                v224 = ((struct s_140002320_36 *)(*(ptr_u *)&g_149aae580));
            }
            *(uint32_u *)&g_1477e4c54 = v229 + 1;
            *(uint64_u *)(((char *)(v230)) + ((uint64_t)(uint32_t)v229 << 3)) = v226 + v227;
        continue_b208:
            v223 = v223 + 4;
        } while (v222 != v223);
    }
    v234 = 0;
    do {
        local_48 = v234;
        v235 = *(uint8_t *)(g_1462e7204 + v234);
        v236 = 0;
        do {
            local_58 = v236;
            v237 = *(uint32_u *)(g_1462e71f0 + v236);
            v238 = v237 << 4;
            v239 = *(uint32_u *)(g_1477d8d9c + v238);
            if (v239 == 0) goto continue_b227;
            v240 = (uint64_t)v239 << 2;
            v241 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + (v237 << 3))));
            v242 = *(ptr_u *)(g_1477d8da0 + v238);
            v243 = 0;
            do {
                v244 = *(uint16_u *)(((char *)(v242)) + v243);
                v245 = (void *)v241->f0x0_64;
                if (((v245 == NULL) | ((~*(uint32_u *)(v241->f0x28_64 + ((uint64_t)v244 << 2)) & v241->f0x30_32) != 0)) != 0) goto continue_b223;
                v246 = ((char *)(v245)) + v244 * v241->f0x8_32;
                if ((*(uint16_u *)(((char *)(v246)) + 150) & 0xf) != (uint16_t)v235) goto continue_b223;
                v247 = *(uint32_u *)&g_1477d9074;
                if (v247 != *(uint32_u *)&g_1477d9070) {
                    v248 = v247;
                    v249 = *(ptr_u *)&g_1477d9078;
                } else {
                    v250 = (v247 < 2 ? 1 : v247 >> 1) + v247;
                    if (v250 < 1001) {
                        v251 = v247;
                        v249 = (void *)&g_1477d9080;
                    } else {
                        v249 = (void *)sub_144d9c140(8, (uint64_t)v250 << 3);
                        v251 = *(uint32_u *)&g_1477d9074;
                    }
                    v252 = *(ptr_u *)&g_1477d9078;
                    if (v251 != 0) {
                        local_50 = (uint64_t)v249;
                        memcpy(v249, v252, (uint64_t)v251 << 3);
                        v252 = *(ptr_u *)&g_1477d9078;
                    }
                    if (((v252 == NULL) | ((void *)v252 == &g_1477d9080)) == 0) {
                        local_50 = (uint64_t)v249;
                        sub_144d9c130(((uint64_t)(v252)));
                    }
                    *(ptr_u *)&g_1477d9078 = v249;
                    *(uint32_u *)&g_1477d9070 = v250;
                    v248 = *(uint32_u *)&g_1477d9074;
                }
                *(uint32_u *)&g_1477d9074 = v248 + 1;
                *(ptr_u *)(((char *)(v249)) + ((uint64_t)(uint32_t)v248 << 3)) = v246;
            continue_b223:
                v243 = v243 + 4;
            } while (v240 != v243);
        continue_b227:
            v236 = v236 + 4;
        } while (v236 != 20);
        v234 = v234 + 1;
    } while (v234 != 7);
    v253 = *(uint32_u *)&g_1477dee64;
    if (v253 != 0) {
        v254 = *(ptr_u *)&g_1477dee68;
        v255 = (uint64_t)v253 << 3;
        v256 = 0;
        do {
            sub_145253d80(((struct class_1462e6510 *)(*(uint64_u *)(((char *)(v254)) + v256))));
            v256 = v256 + 8;
        } while (v255 != v256);
        v257 = *(uint32_u *)&g_1477dee64;
        if (v257 != 0) {
            v258 = *(ptr_u *)&g_1477dee68;
            v259 = (uint64_t)v257 << 3;
            v260 = 0;
            do {
                sub_145253f20(((struct s_145253f20_0 *)(*(uint64_u *)&g_14a9b3db0)), ((void *)(*(uint64_u *)(((char *)(v258)) + v260))));
                v260 = v260 + 8;
            } while (v259 != v260);
            v261 = *(uint32_u *)&g_1477dee64;
            if (v261 != 0) {
                v262 = *(ptr_u *)&g_1477dee68;
                v263 = ((char *)(v262)) + ((uint64_t)v261 << 3);
                v264 = *(uint32_u *)&g_14abbe024;
                v265 = v264;
                do {
                    if ((uint32_t)v264 == 0) {
                        v264 = 0;
                    } else {
                        v266 = *(uint32_u *)(*(uint64_u *)v262 + 156);
                        v267 = v266 & 0x1ffff;
                        v268 = 0;
                        v269 = *(ptr_u *)&g_14abbe030;
                        v270 = 8;
                        do {
                            v271 = *(uint16_u *)(((char *)(v269)) + ((uint64_t)((uint32_t)v264 * v267 + (uint32_t)v268) << 1));
                            if (v271 == 0xffff) goto continue_b242;
                            v272 = *(ptr_u *)&g_14abbe040;
                            v273 = ((char *)(v272)) + v270;
                            v274 = *(uint64_u *)(((char *)(v273)) - 8);
                            if (v274 != 0) {
                                v275 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + (v268 << 3));
                                VCALL(v275, 2)(v275, v266, v274 + v271 * *(uint64_u *)v273, v272);
                                v269 = *(ptr_u *)&g_14abbe030;
                                v265 = *(uint32_u *)&g_14abbe024;
                            }
                        continue_b242:
                            v268 = v268 + 1;
                            v264 = v265;
                            v270 = v270 + 16;
                        } while (v268 < v264);
                    }
                    v262 = ((char *)(v262)) + 8;
                    v264 = (uint32_t)v264;
                } while (v262 != v263);
            }
        }
    }
    v276 = 0;
    do {
        local_58 = v276;
        v277 = *(uint32_u *)(g_1462e71f0 + v276);
        v278 = v277 << 4;
        v279 = *(uint32_u *)(g_1477d8d9c + v278);
        if (v279 == 0) goto continue_b257;
        v280 = *(ptr_u *)(g_1477d8da0 + v278);
        v281 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + (v277 << 3))));
        v282 = ((char *)(v280)) + ((uint64_t)v279 << 2);
        do {
            v283 = *(uint16_u *)v280;
            v284 = (void *)v281->f0x0_64;
            if (((v284 == NULL) | ((~*(uint32_u *)(v281->f0x28_64 + ((uint64_t)v283 << 2)) & v281->f0x30_32) != 0)) != 0) goto continue_b256;
            v285 = *(uint32_u *)(((char *)(v284)) + v283 * v281->f0x8_32 + 156);
            v286 = (uint64_t)((v285 >> 17) & 0x1f) * 568;
            v287 = v286 + (uint64_t)g_14abbf3c4;
            v288 = *(uint32_u *)v287;
            if (v288 == 0) goto continue_b256;
            v289 = v285 & 0x1ffff;
            v290 = v288;
            v291 = 0;
            v292 = 8;
            do {
                v293 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v286) + ((uint64_t)(v290 * v289 + (uint32_t)v291) << 1));
                if (v293 == 0xffff) goto continue_b255;
                v294 = *(uint64_u *)(g_14abbf3e0 + v286) + v292;
                v295 = *(uint64_u *)(v294 - 8);
                if (v295 != 0) {
                    v296 = *(ptr_u *)(*(uint64_u *)(g_14abbf3b8 + v286) + (v291 << 3));
                    VCALL(v296, 2)(v296, v285, v295 + v293 * *(uint64_u *)v294);
                    v290 = *(uint32_u *)v287;
                }
            continue_b255:
                v291 = v291 + 1;
                v292 = v292 + 16;
            } while (v291 < v290);
        continue_b256:
            v280 = ((char *)(v280)) + 4;
        } while (v280 != v282);
    continue_b257:
        v276 = v276 + 4;
    } while (v276 != 20);
    *(uint32_u *)&g_1477d8ddc = 0;
    *(uint32_u *)&g_1477d8dec = 0;
    *(uint32_u *)&g_1477d8dac = 0;
    *(uint32_u *)&g_1477d8e5c = 0;
    *(uint32_u *)&g_1477d8e6c = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477d9030)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477d9010)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477d8eb0)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477d8f30)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477d8f10))); return;
}

void sub_14033be30(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_14999b190;
    v2 = *(uint32_u *)&g_14999b188;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 336;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 336;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_14999b18c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_14999b190 = 0;
    *(uint32_u *)&g_14999b188 = 0;
    return;
}

void sub_14033c000(uint32_t a1)
{
    struct s_14033c000_32 *v1;
    uint32_t v2, v4, v5, v6, v11;
    void *v3;
    uint64_t v7, v12;
    struct s_14033c000_33 *v8;
    struct s_14033c000_34 *v9;
    struct s_14033c000_35 *v10;

    v1 = (struct s_14033c000_32 *)sub_140c19100(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x10_32;
    v4 = v2 << 4;
    v3 = (void *)v1->f0x18_64;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
    if (v7 == (uint64_t)(v2 & 0xfffffff) * 272) {
        return;
    }
    v8 = ((struct s_14033a070_32 *)(((char *)(v3)) + (v7 + 16)));
    do {
        if (v8->f0x0_64 != 0) {
            v9 = (struct s_14033c000_34 *)v8->f0x8_64;
            if (v9 != NULL && v9->f0x2e_16 >= 2049) {
                v10 = (struct s_14033c000_35 *)v9->f0x8_64;
                if (v10 != NULL && v9->f0x28_32 == -1 && (v10->f0x2a2_8 & 0x20) == 0 && v10->f0x44_32 == 2) {
                    sub_14033c160(v9);
                }
            }
        }
        if (v5 == v4) {
            v11 = v4;
            goto continue_b23;
        }
        v11 = v5 + 1;
        for (;;) {
            if (v11 >= v4) {
                if (__builtin_expect(!!(v11 == v4), 1)) {
                    v11 = v4;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) break;
            v11 = v11 + 1;
        }
    continue_b23:
        v12 = ((v11 & 0xf) << 4) + ((uint64_t)(v11 >> 4) * 272 + (uint64_t)v3);
        v8 = (struct s_14033c000_33 *)(v12 + 16);
        v5 = v11;
    } while (v12 != (uint64_t)(v1->f0x10_32 & 0xfffffff) * 272 + v1->f0x18_64);
    return;
}

void sub_14033c160(struct s_14033c160_0 *a1)
{
    struct s_14033c160_32 *v1;
    struct s_14033c160_33 *v2;
    uint64_t v3, v4, v5;
    uint8_t v6;
    uint32_t v7;
    void *v8, *v9, *v10;

    v1 = ((struct s_1402525a0_32 *)(*(ptr_u *)&g_14924f9a0));
    if (v1->f0x30_32 == 2048) {
        a1->f0x2e_16 = 0xfffe;
        return;
    }
    v2 = (struct s_14033c160_33 *)a1->f0x8_64;
    v3 = 0x4fe96;
    v4 = 192;
    for (;;) {
        v5 = v1->f0x20_64 + v3;
        v6 = atomic_cas8(v5, 0, 1);
        if ((uint8_t)-v6 == 0) break;
        if (v4 == 2047) {
            a1->f0x2e_16 = 0xfffe;
            return;
        }
        v3 = v3 + 1696;
        v4 = v4 + 1;
    }
    v7 = atomic_add32((uint64_t)&v1->f0x30_32, 1);
    v8 = (void *)(v1->f0x20_64 + (uint64_t)(uint16_t)v4 * 1696);
    sub_1406815b0(((struct s_1406815b0_0 *)(v8)));
    v9 = ((char *)(v8)) + 672;
    sub_14033a450(((struct s_14033a450_0 *)(v9)), ((struct s_14033a450_1 *)(v2->f0x48_64)));
    sub_1452f1170(((char *)(v8)) + 32, v9);
    sub_1452f1180(((struct s_1452f1180_0 *)(v8)));
    v10 = ((char *)(v8)) + 1668;
    *(uint8_t *)v10 = *(uint8_t *)v10 | 1;
    a1->f0x2e_16 = v4;
    sub_140681530(((struct s_140050480_35 *)(*(uint64_u *)&g_14924f9a0 + 32)), ((struct s_140681530_1 *)(v8))); return;
}
