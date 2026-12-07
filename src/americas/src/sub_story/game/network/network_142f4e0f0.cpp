#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_140128b90.h"
#include "americas/src/sub_story/game/scene/scene_140128c60.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14023cb40.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_140374e20.h"
#include "americas/src/sub_story/game/camera/camera_14037d510.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/network/network_1404dfa80.h"
#include "americas/src/sub_story/game/scene/scene_140527c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/peds/peds_1406d1370.h"
#include "americas/src/sub_story/game/system/system_14077c810.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/scene/scene_140a82ac0.h"
#include "americas/src/sub_story/game/camera/camera_140b946c0.h"
#include "americas/src/sub_story/game/network/network_140c22eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_140e4f330.h"
#include "americas/src/sub_story/game/animation/animation_140e6d980.h"
#include "americas/src/sub_story/game/task/ai_140ef48d0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb9b70.h"
#include "americas/src/sub_story/game/task/ai_140fe6160.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b10.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113d760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113ed40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f2c0.h"
#include "americas/src/sub_story/game/network/network_1412dac30.h"
#include "americas/src/sub_story/game/network/network_1412dac60.h"
#include "americas/src/sub_story/game/task/ai_1412fce60.h"
#include "americas/src/sub_story/game/peds/peds_14130c180.h"
#include "americas/src/sub_story/game/task/ai_1413ccaa0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/renderer/renderer_14175ee50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141792870.h"
#include "americas/src/sub_story/game/camera/camera_141817240.h"
#include "americas/src/sub_story/game/system/system_141945ce0.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/network/network_1419d4f50.h"
#include "americas/src/sub_story/game/task/ai_141a20850.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1f3c0.h"
#include "americas/src/sub_story/game/task/ai_141b5e010.h"
#include "americas/src/sub_story/game/network/network_141c86af0.h"
#include "americas/src/sub_story/game/peds/peds_141fa92b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fea770.h"
#include "americas/src/sub_story/game/audio/audio_141feeeb0.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/vfx/vfx_142048e80.h"
#include "americas/src/sub_story/game/scene/scene_14212f750.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/audio/audio_14246a7a0.h"
#include "americas/src/sub_story/game/audio/audio_14246c010.h"
#include "americas/src/sub_story/game/system/system_14246c6e0.h"
#include "americas/src/sub_story/game/system/system_14246c710.h"
#include "americas/src/sub_story/game/task/ai_1426c6700.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/peds/peds_142d55c80.h"
#include "americas/src/sub_story/game/peds/peds_142d59440.h"
#include "americas/src/sub_story/game/peds/peds_142d5e130.h"
#include "americas/src/sub_story/game/peds/peds_142d5e170.h"
#include "americas/src/sub_story/game/peds/peds_142d92f10.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/network/network_142f23a00.h"
#include "americas/src/sub_story/game/task/ai_142f23b20.h"
#include "americas/src/sub_story/game/renderer/renderer_142f23ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"
#include "americas/src/sub_story/game/renderer/renderer_142f45cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142f47160.h"
#include "americas/src/sub_story/game/peds/peds_142f482d0.h"
#include "americas/src/sub_story/game/camera/camera_143866210.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/audio/audio_144529550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98300.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/audio/audio_1451ad1b0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"
#include "americas/src/sub_story/game/peds/peds_1452da5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd4c0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/network/network_1456a2550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14573dad0.h"
#include "americas/src/sub_story/game/network/network_14593f940.h"
#include "americas/src/sub_story/game/task/ai_14595d3a0.h"
#include "americas/src/sub_story/game/task/ai_145a95ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad1ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb9d70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145c4e920.h"
#include "americas/src/sub_story/game/streaming/streaming_145cab910.h"
#include "americas/src/sub_story/game/physics/physics_145d22600.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed06d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0720.h"

int32_t sub_142f4e0f0(struct s_142f4e0f0_0 *a1)
{
    uint32_t v1, v3, v6, v11;
    struct s_142f4e0f0_32 *v2;
    uint64_t v4, v5, v7, v8;
    uint8_t v9;
    int32_t v10;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 17))(a1)   != 0) {
        return 0;
    }
    if ((a1->f0xb240_8 & 8) != 0) {
        return 1;
    }
    v1 = a1->f0x2a78_32;
    v2 = (struct s_142f4e0f0_32 *)sub_1451ad2b0(v1);
    if (v2 == NULL) {
        return 1;
    }
    if ((a1->f0xb26e_8 & 2) != 0) {
        if ((uint8_t)sub_140f4a5c0(v1) != 0) {
            return 1;
        }
    }
    v3 = v2->f0x9c_32;
    v4 = sub_144ef6280(v3);
    if (v4 != 0 && (*(int8_t *)(v4 + 98) < 0 || *(int8_t *)(v4 + 238) < 0)) {
        return 1;
    }
    if (__builtin_expect(!!(sub_144f68b80(v3) == 0), 1)) {
        return 1;
    }
    if ((uint8_t)sub_140f4ad00(a1) != 0) {
        return 0;
    }
    v5 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(a1->f0xb180_32, (uint32_t)v5) >= 0x240c8400) {
        if ((uint8_t)sub_140363a10(a1) == 0) {
            if ((uint8_t)sub_140f4e290(a1) == 0) {
                v6 = f32_to_i64_trunc((a1->f0xaccc_f32 + *(float_u *)(g_149e4483c + ((uint64_t)((a1->f0xb240_8 & 0x10) == 0) << 2))) * 1000.0f);
                v7 = ((int32_t (*)(FD_ANYARGS))sub_144fd53c0)(24);
                if ((uint32_t)sub_144dc06d0(a1->f0x2c4c_32, (uint32_t)v7) <= v6) {
                    return 0;
                }
            }
        }
    }
    if ((uint8_t)sub_1451ad1b0(a1) != 0) {
        return 1;
    }
    v8 = a1->f0xb240_64;
    if ((v8 >> 27) & 1) {
        return 6;
    }
    if ((v8 >> 43) & 1) {
        return 2;
    }
    v9 = a1->f0xaca8_8;
    if ((v9 & 2) != 0) {
        v10 = a1->f0xaca4_32;
        if (v10 <= 2) {
            if ((~v9 & ((v9 & 8) == 0) & (v10 != 2)) != 0) {
                return 2;
            }
        }
    }
    if ((uint8_t)sub_141b1f3c0(a1, v2) != 0) {
        return 2;
    }
    if ((a1->f0xb26e_8 & 0x40) != 0 || (a1->f0xb26f_8 & 2) != 0) {
        return 2;
    }
    v11 = (uint32_t)(uint8_t)sub_142f4ec40(a1->f0x49ec_32) ^ 3;
    return v11;
}

void sub_142f4e2c0(struct class_146399310 *a1)
{
    struct s_142f4e2c0_32 *v1;
    uint16_t v2;
    uint32_t v3, v7, v9, v10, v32;
    uint128_t v4, v27, v28, v29, v30;
    struct s_145c4e920_0 *v5, *v26;
    struct s_142f4e2c0_33 *v6;
    struct s_142f4e2c0_34 *v8;
    void *v11;
    uint64_t v12;
    struct s_144ffa120_0 *v13;
    struct s_142f4e2c0_35 *v14;
    uint8_t v15, v16, v17, v20, v21, v24;
    struct s_142f4e2c0_36 *v18;
    struct s_142f4e2c0_37 *v19;
    bool v22, v31;
    int64_t v23;
    struct s_14399c030_0 *v25;
    uint8_t local_129;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_110[32];
    uint8_t local_f0[40];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_142f4e2c0_32 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x20_16;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v5 = NULL;
    do {
        v6 = (struct s_142f4e2c0_33 *)sub_1454382e0(((void *)(a1->f0x18_64)), a1->f0x20_16, v3);
        if (v6 == NULL) goto continue_b32;
        v7 = v6->f0x58_32;
        if (v7 == 0x1ffff) goto continue_b32;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) goto continue_b32;
        if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b32;
        v11 = (void *)v8->f0x0_64;
        v12 = v9 * v8->f0x8_32 + (uint64_t)v11;
        local_128 = v12;
        if (v11 == NULL) goto continue_b32;
        v13 = (struct s_144ffa120_0 *)sub_144f20050(*(uint32_u *)(v12 + 156));
        local_118 = (uint64_t)v13;
        if (v13 == NULL) goto continue_b32;
        v14 = (struct s_142f4e2c0_35 *)sub_144ffa120(v13, v1);
        if (v14 == NULL) {
            v15 = 0;
            v16 = 0;
            v17 = 0;
        } else {
            v18 = (struct s_142f4e2c0_36 *)v14->f0x178_64;
            if (v18 == NULL) {
                v19 = NULL;
            } else {
                v19 = (struct s_142f4e2c0_37 *)sub_144ed0b20(v18->f0xc_32);
            }
            v20 = v14->f0x215_8;
            v21 = ((int32_t)v14->f0x208_32 < 3) & (v20 >> 1);
            v15 = v21;
            v22 = v19 == NULL;
            if (v22) {
                if ((v14->f0x214_8 & 0x40) == 0) {
                    v16 = 0;
                    v17 = 0;
                    goto L_b22;
                }
            } else {
                v15 = v21 | (((int32_t)v19->f0x208_32 < 3) & (v19->f0x215_8 >> 1));
                if ((v14->f0x214_8 & 0x40) == 0) {
                    v16 = 0;
                    goto L_b20;
                }
            }
            v23 = *(uint32_u *)&g_14abbef40 - v14->f0x1a8_32;
            v16 = (1.0f >= 0.001f * (float)v23) | ((v20 & 2) >> 1);
            if (v22) {
                v17 = 0;
                goto L_b22;
            }
        L_b20:
            if (__builtin_expect(!!((v19->f0x214_8 & 0x40) != 0), 0)) {
                v17 = (1.0f >= 0.001f * (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v19->f0x1a8_32)) | ((v19->f0x215_8 & 2) >> 1);
            } else {
                v17 = 0;
            }
        }
    L_b22:
        if (v15 != 0 || v16 != 0 || v17 != 0) {
            v24 = (uint8_t)sub_140263e20(((struct s_1400016d0_33 *)(local_128)), v1);
            local_129 = v24;
            if (v24 != 0) goto L_b29;
        } else {
            local_129 = 0;
        }
        v25 = (struct s_14399c030_0 *)sub_145226dc0(v1->f0x9c_32);
        if (v25 == NULL) goto continue_b32;
        *(ptr_u *)local_f0 = a1;
        local_120 = 0;
        *(ptr_u *)&local_f0[16] = &local_129;
        *(ptr_u *)&local_f0[24] = &local_118;
        *(ptr_u *)&local_f0[8] = &local_128;
        *(ptr_u *)&local_f0[32] = &local_120;
        *(ptr_u *)local_110 = local_f0;
        *(ptr_u *)&local_110[8] = (void *)sub_142f4eb70;
        *(ptr_u *)&local_110[16] = (void *)sub_1422e66b0;
        *(ptr_u *)&local_110[24] = (void *)sub_140004380;
        sub_14399c030(v25, ((struct s_140007b80_0 *)(local_110)));
        if ((local_129 & 1) == 0) goto continue_b32;
    L_b29:
        local_b8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_b8, &local_98);
        v26 = (struct s_145c4e920_0 *)local_128;
        local_c8 = *(uint128_t *)(((char *)((void *)v26)) + 112);
        sub_144dc3790(&local_c8, &local_a8);
        v27 = v_fsub32x4(local_a8, local_98);
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = (v_fcmp_uge32x4(v30, v4) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        if (!v31) {
            v30 = v4;
        }
        v4 = v30;
        v5 = v31 ? v26 : v5;
    continue_b32:
        v32 = v3 + 1;
        v3 = v32;
    } while (v2 != v3);
    if (v5 != NULL) {
        if ((uint8_t)sub_145c4e920(v5, ((struct s_1400016d0_33 *)(v1))) != 0) {
            a1->f0xb198_32 = (uint32_t)sub_144fd53c0();
        }
    }
    return;
}

void sub_142f4e680(struct class_146399310 *a1)
{
    int64_t v1;
    uint128_t local_18;

    if ((uint8_t)sub_142f4eb00(a1) != 0) {
        v1 = (uint64_t)((uint8_t)sub_142f4ea60((uint8_t)a1->f0xb254_32, a1->f0xb26f_8) ^ 1) * 3 + 45;
        local_18 = *(uint128_t *)(((char *)((void *)a1)) + 0x2ad0);
        sub_142f4d560(a1, v1, &local_18, 3.4028235e38f);
    }
    return;
}

void sub_142f4e6e0(struct class_146399310 *a1)
{
    int32_t v1;
    uint64_t v2;
    void *v3;
    struct s_144ef3fe0_0 *v4;
    uint128_t v5;
    struct class_1462b03e0 *v6;
    uint8_t local_f8[20];
    uint8_t local_d8[180];

    v1 = a1->f0xb254_32;
    if ((uint8_t)sub_140c84380(v1) == 0) {
        a1->f0xb240_8 = a1->f0xb240_8 & 0xdf;
    } else {
        v2 = sub_142f4ea60((uint8_t)v1, a1->f0xb26f_8);
        v3 = ((char *)((void *)a1)) + 0x2ad0;
        *(uint128_t *)local_d8 = *(uint128_t *)v3;
        sub_142f4d560(a1, (uint64_t)((uint8_t)v2 ^ 1) * 3 + 46, local_d8, 3.4028235e38f);
        if ((uint8_t)v2 != 0) {
            *(uint128_t *)local_d8 = *(uint128_t *)v3;
            sub_142f4d560(a1, 47, local_d8, 3.4028235e38f);
        }
        if ((uint8_t)sub_142f4ea60((uint8_t)a1->f0xb254_32, a1->f0xb26f_8) == 0) {
            *(uint128_t *)local_d8 = *(uint128_t *)v3;
            sub_142f4d560(a1, 51, local_d8, 3.4028235e38f);
        }
        if (!(5.0f >= as_f32((uint32_t)sub_142f4ea70(a1)))) {
            return;
        }
        *(uint128_t *)local_d8 = *(uint128_t *)v3;
        if ((uint8_t)sub_142f4d560(a1, 53, local_d8, 3.4028235e38f) == 0) {
            return;
        }
        if ((a1->f0xb240_8 & 0x20) == 0) {
            *(uint128_t *)local_f8 = 0;
            v4 = (struct s_144ef3fe0_0 *)sub_1451ad2b0(a1->f0x2a78_32);
            if (v4 != NULL) {
                sub_1402a6520(v4, ((struct s_14007c4d0_32 *)(local_f8)), 2);
            }
            *(uint32_u *)&local_f8[16] = a1->f0x2c2c_32;
            ((struct class_146209880 *)((struct class_146209880 *)local_d8))->ctor();
            v5 = *(uint128_t *)local_f8;
            v6 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            *(ptr_u *)local_d8 = (void *)&g_1463a9d30;
            *(uint32_u *)&local_d8[176] = *(uint32_u *)&local_f8[16];
            *(uint128_u *)&local_d8[160] = v5;
            *(uint32_u *)&local_d8[16] = 589;
            v6->vt->vf1(v6, local_d8, 0);
            a1->f0xb240_8 = a1->f0xb240_8 | 0x20;
            ((struct class_146209880 *)((struct class_146209880 *)local_d8))->dtor();
        }
    }
    return;
}

void sub_142f4e8a0(struct class_146399310 *a1)
{
    uint64_t v1, v2, v3;

    if ((uint8_t)sub_142f4e920(a1) != 0) {
        v1 = *(uint32_u *)&g_14abbef40;
        if ((uint8_t)sub_142f4e980(a1) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_142f4ea00(a1->f0x2a78_32) == 0), 0)) {
                return;
            }
        }
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_146df5b88 = v3;
        a1->f0xb1fc_32 = v1 + f32_to_i32_trunc((float)(int32_t)((uint32_t)v3 & 0x7fff) * 1.373291f) + 0xafc8;
    }
    return;
}

int32_t sub_142f4e920(struct class_146399310 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_1410a7b00(a1, 0) == 0 || (a1->f0xb254_8 & 0x10) == 0) {
        return 0;
    }
    if (90.0f > a1->f0xacc0_f32) {
        v1 = 0;
    } else if ((uint8_t)sub_144f98300(a1->f0xb1fc_32, *(uint32_u *)&g_14abbef40) == 0) {
        v1 = (a1->f0xb26f_8 & 2) == 0;
    } else {
        v1 = 0;
    }
    return v1;
}

int32_t sub_142f4e980(struct class_146399310 *a1)
{
    struct s_1410a9b10_0 *v1;
    uint64_t v2;
    uint32_t v3;
    uint128_t local_278;
    uint8_t local_268[592];

    if ((a1->f0xb270_8 & 1) != 0) {
        v1 = (struct s_1410a9b10_0 *)sub_1451ad2b0(a1->f0x2a78_32);
        if (v1 != NULL) {
            v2 = sub_1410a9b10(v1);
            local_278 = *(uint128_t *)(((char *)((void *)a1)) + 0x2ad0);
            sub_14246b040(((struct class_1466e56c0 *)(local_268)), (uint32_t)v2, &local_278, v1);
            v3 = (uint32_t)sub_140365c60(((struct s_14019a870_32 *)(local_268)));
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_268))->dtor();
            return v3;
        }
    }
    return 0;
}

int32_t sub_142f4ea00(uint32_t a1)
{
    struct s_1410a9b10_0 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_260[592];

    v1 = (struct s_1410a9b10_0 *)sub_1451ad2b0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_1410a9b10(v1);
        sub_14246c010(((struct class_1466e56c0 *)(local_260)), (uint32_t)v3, v1);
        v2 = (uint32_t)sub_140365c60(((struct s_14019a870_32 *)(local_260)));
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_260))->dtor();
    }
    return v2;
}

int8_t sub_142f4ea60(uint8_t a1, int8_t a2)
{
    return ((a1 & 1) == 0) & (a2 < 0);
}

float sub_142f4ea70(struct class_146399310 *a1)
{
    float v1, v2;

    v1 = a1->f0xacc0_f32;
    v2 = f32_max_x86(as_f32((uint32_t)sub_140b94700(a1)) - v1, 0.0f);
    return v2;
}

struct class_1463a9d30 *class_1463a9d30::vf1()
{
    struct class_1463a9d30 *v1;

    v1 = (struct class_1463a9d30 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1463a9d30_vtbl *)((void *)&g_1463a9d30));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 589;
        v1->f0xb0_32 = this->f0xb0_32;
    }
    return v1;
}

int32_t sub_142f4eb00(struct class_146399310 *a1)
{
    uint64_t rsi;
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;

    v1 = a1->f0xb254_32;
    if ((v1 & 0x10) != 0) {
        v2 = 0;
    } else {
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if ((v1 & 4) != 0) {
            return v2;
        }
        if ((a1->f0xb273_8 & 8) == 0) {
            v3 = sub_142f4ea60(v1, a1->f0xb26f_8);
            if ((v1 & 8) == 0 || (uint8_t)v3 == 0) {
                v2 = (rsi & 0xffffffffffffff00) | (uint8_t)(a1->f0xacc0_f32 > 20.0f);
            }
        }
    }
    return v2;
}

uint64_t sub_142f4eb70(struct s_142f4eb70_0 *a1, struct s_142f47b70_1 *a2)
{
    void *v1;
    struct s_140263e20_0 *v2;
    struct s_142f4eb70_32 *v3;
    struct s_144ffa120_0 *v4;
    uint64_t v5;
    struct s_142f4eb70_33 *v6;
    uint8_t v7, v8;
    int64_t v9;

    v1 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(*(uint8_t *)v1 != 0), 0)) {
        return (uint64_t)v1;
    }
    v1 = (void *)a1->f0x8_64;
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = (struct s_142f4eb70_32 *)a1->f0x0_64;
    v1 = (void *)sub_140263e20(v2, a2);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_142f47b70(v3->f0x2a78_32, a2);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 1)) {
        return (uint64_t)v1;
    }
    v4 = ((struct s_144ffa120_0 *)(*(ptr_u *)a1->f0x18_64));
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = ((uint64_t)(sub_144ffa120(v4, a2)));
    }
    *(uint64_u *)a1->f0x20_64 = v5;
    v6 = ((struct s_1426c6700_33 *)(*(ptr_u *)a1->f0x20_64));
    if (v6 == NULL || (v6->f0x214_8 & 0x40) == 0) {
        v7 = 0;
    } else {
        v8 = v6->f0x215_8 & 2;
        if (v8 != 0) {
            if ((int32_t)v6->f0x208_32 < 3) {
                v7 = 1;
                v1 = (void *)a1->f0x10_64;
                *(uint8_t *)v1 = v7;
                return (uint64_t)v1;
            }
        }
        v9 = *(uint32_u *)&g_14abbef40 - v6->f0x1a8_32;
        v7 = (1.0f >= (float)v9 * 0.001f) | (v8 >> 1);
    }
    v1 = (void *)a1->f0x10_64;
    *(uint8_t *)v1 = v7;
    return (uint64_t)v1;
}

int8_t sub_142f4ec40(uint32_t a1)
{
    uint8_t v1;
    struct s_142f4ec40_32 *v2;
    uint32_t v3, v4;
    void *v5;
    struct s_142f4ec40_33 *v6;
    struct s_144f3ea40_0 *v7;
    struct s_142f4ec40_34 *v8;
    struct s_142f4ec40_35 *v9;

    if (a1 == 0x1ffff) {
        v1 = 0;
    } else {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = a1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v1 = 0;
        } else if ((v4 & 0x7fe0000) != (a1 & 0xfffe0000)) {
            v1 = 0;
        } else {
            v5 = (void *)v2->f0x0_64;
            if (v5 == NULL) {
                v1 = 0;
            } else {
                v6 = (struct s_142f4ec40_33 *)sub_144da10f0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
                if (v6 == NULL) {
                    v1 = 0;
                } else {
                    v7 = (struct s_144f3ea40_0 *)v6->f0x650_64;
                    v8 = (struct s_142f4ec40_34 *)sub_144f3ea40(v7, 80);
                    if (v8 != NULL) {
                        if (v8->f0x248_8 != 0) {
                            return 1;
                        }
                    }
                    v9 = (struct s_142f4ec40_35 *)sub_144f3ea40(v7, 76);
                    if (v9 == NULL) {
                        v1 = 0;
                    } else if ((v9->f0xd0_32 & 0x1fc0000) == 0x440000) {
                        v1 = 1;
                    } else {
                        v1 = 0;
                    }
                }
            }
        }
    }
    return v1;
}

float sub_142f4ed00(struct s_142f4ed00_0 *a1, void *a2)
{
    float v1, v3;
    uint128_t v2;
    uint128_t local_98;
    uint32_t local_64;
    uint8_t local_60[8];
    uint128_t local_58;
    uint8_t local_48[12];

    local_58 = *(uint128_t *)a2;
    sub_144dc3790(&local_58, local_48);
    local_64 = 0;
    sub_145362750(local_60);
    local_98 = 0;
    sub_144f413e0(local_48, &local_64, 1, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_60)), 0);
    v1 = *(float_u *)&local_48[8];
    ((void (*)(FD_ANYARGS))sub_144de4b40)(*(uint32_u *)local_48, *(uint32_u *)&local_48[4], __noarg, __noarg,   &v2);
    v3 = (-50.0f - f32_max_x86(as_f32(local_64), as_f32((uint32_t)v2)) + v1) * 0.0015384615f;
    return as_f32((uint32_t)(~insert128(0xc2480000, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32))) * *(float_u *)(g_146169550 + ((uint64_t)(a1->f0xfa_8 == 5) << 2));
}

struct class_1463a9450 *class_1463a9450::vf1()
{
    struct class_1463a9450 *v1;

    v1 = (struct class_1463a9450 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1463a9450_vtbl *)((void *)&g_1463a9450));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 674;
        v1->f0xc0_64 = this->f0xc0_64;
    }
    return v1;
}

void sub_142f4ee60(struct s_142f4ee60_0 *a1, struct s_142f4ee60_1 *a2)
{
    uint32_t v1, v6, v9, v10, v14, v17, v18, v21, v22, v28, v32;
    struct s_145454950_0 *v2;
    struct s_142f4ee60_33 *v3, *v12;
    void *v4, *v5, *v11, *v23, *v24;
    uint64_t v7, v15, v19, v27, v31, v33, v34, v35;
    struct s_142f4ee60_32 *v8;
    bool v13;
    struct s_142f4ee60_36 *v16;
    struct s_142f4ee60_37 *v20;
    uint8_t v25, v29;
    struct s_142f4ee60_34 *v26;
    struct s_142f4ee60_35 *v30;
    uint8_t local_5f8[228];
    uint8_t local_4d8[184];
    uint8_t local_408[228];
    uint8_t local_2e8[173];
    uint8_t local_238[228];
    uint8_t local_118[184];

    if (__builtin_expect(!!((int32_t)a1->f0xaca4_32 >= 2), 1)) {
        return;
    }
    sub_145bba060(a1, 2);
    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    if (((void * (*)(FD_ANYARGS))sub_144dd30d0)(v1, 2)   == 0) {
        return;
    }
    v2 = (struct s_145454950_0 *)((void * (*)(FD_ANYARGS))sub_144f20050)(v1, 2);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        sub_145454950(v2, ((struct s_140cac2c0_32 *)(local_5f8)));
        v4 = *(ptr_u *)&local_5f8[8];
        v5 = *(ptr_u *)&local_5f8[16];
        if (v4 == v5) {
            v3 = NULL;
        } else {
            do {
                v6 = *(uint32_u *)v4;
                v7 = (uint64_t)v6 & 0x1ffff;
                if (v7 == 0x1ffff) goto continue_b12;
                v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
                if (v8 == NULL) goto continue_b12;
                v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_b12;
                v10 = v8->f0x30_32;
                if ((v9 & v10) != v10) goto continue_b12;
                v11 = (void *)v8->f0x0_64;
                if (v11 == NULL) goto continue_b12;
                *(ptr_u *)local_5f8 = v4;
                v3 = ((struct s_1400016d0_33 *)(((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32));
                v12 = NULL;
                for (;;) {
                    v13 = (uint8_t)sub_1400825f0(v3) != 0;
                    v12 = v13 ? v3 : v12;
                    if (v13) goto L_b15;
                    v4 = ((char *)(v4)) + 4;
                    for (;;) {
                        if (__builtin_expect(!!(v4 == v5), 0)) {
                            v3 = v12;
                            goto L_b15;
                        }
                        v14 = *(uint32_u *)v4;
                        v15 = (uint64_t)v14 & 0x1ffff;
                        if (v15 != 0x1ffff) {
                            v16 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
                            if (v16 != NULL) {
                                v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                                if (((v17 >> 17) & 0x3ff) == v14 >> 22) {
                                    v18 = v16->f0x30_32;
                                    if ((v17 & v18) != v18) {
                                        v19 = 0;
                                        goto continue_b37;
                                    }
                                    v19 = v16->f0x8_32 * (uint32_t)v15 + v16->f0x0_64;
                                    goto continue_b37;
                                }
                            }
                        }
                        v19 = 0;
                    continue_b37:
                        if (v19 == 0) {
                            v4 = ((char *)(v4)) + 4;
                        } else {
                            break;
                        }
                    }
                    if ((uint32_t)v15 == 0x1ffff) {
                        v3 = v12;
                        goto L_b15;
                    }
                    v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
                    if (v20 == NULL) {
                        v3 = v12;
                        goto L_b15;
                    }
                    v21 = *(uint32_u *)(v20->f0x28_64 + (v15 << 2));
                    if (((v21 >> 17) & 0x3ff) != v14 >> 22) {
                        v3 = v12;
                        goto L_b15;
                    }
                    v22 = v20->f0x30_32;
                    if ((v21 & v22) != v22) {
                        v3 = v12;
                        goto L_b15;
                    }
                    v23 = (void *)v20->f0x0_64;
                    if (v23 == NULL) {
                        v3 = v12;
                        goto L_b15;
                    }
                    v3 = ((struct s_1400016d0_33 *)(((char *)(v23)) + v20->f0x8_32 * (uint32_t)v15));
                }
            continue_b12:
                v4 = ((char *)(v4)) + 4;
            } while (v4 != v5);
            v3 = NULL;
        }
    }
L_b15:
    v24 = (void *)sub_1406d1370(((struct s_1403667f0_0 *)(*(uint64_u *)&g_14ab739c0)));
    if (v24 == NULL) {
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_408)));
    *(uint8_t *)&local_2e8[172] = 1;
    sub_141a20850(((struct s_141a20850_0 *)(local_5f8)), ((struct s_1408b1e60_1 *)(local_408)));
    *(ptr_u *)&local_4d8[176] = a2;
    *(uint32_u *)&local_4d8[16] = 0x9ddd7b22;
    if (v3 == NULL) {
        *(uint32_u *)&local_5f8[56] = 0x1ffff;
        VCALL(v24, 2)(v24, local_5f8);
    } else {
        v25 = v3->f0x30_8;
        v26 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3))));
        v27 = v26->f0x8_32;
        v28 = (uint32_t)(((uint64_t)v3 - v26->f0x0_64) / v27) & 0x1ffff;
        *(uint32_u *)&local_5f8[56] = (((uint32_t)v25 & 0x1f) << 17) | v28 | ((*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v28 << 2)) << 5) & 0xffc00000);
        VCALL(v24, 2)(v24, local_5f8, v26, v27);
        sub_141a20850(((struct s_141a20850_0 *)(local_238)), ((struct s_1408b1e60_1 *)(local_408)));
        *(ptr_u *)&local_118[176] = v3;
        *(uint32_u *)&local_118[16] = 0x456c15f1;
        v29 = a2->f0x30_8;
        v30 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v29 << 3))));
        v31 = v30->f0x8_32;
        v32 = (uint32_t)(((uint64_t)a2 - v30->f0x0_64) / v31) & 0x1ffff;
        *(uint32_u *)&local_238[56] = (((uint32_t)v29 & 0x1f) << 17) | v32 | ((*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v32 << 2)) << 5) & 0xffc00000);
        VCALL(v24, 2)(v24, local_238, v30, v31);
        sub_1403c9020(((struct s_140008d40_0 *)(local_118)));
        if (*(uint16_u *)&local_238[226] != 0) {
            v33 = *(uint64_u *)&local_238[216];
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
        }
    }
    sub_140364880(((struct class_146627d10 *)(((char *)(v24)) + 16)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_4d8)));
    if (*(uint16_u *)&local_5f8[226] != 0) {
        v34 = *(uint64_u *)&local_5f8[216];
        if (v34 != 0) {
            sub_144d9c130(v34);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_2e8)));
    if (*(uint16_u *)&local_408[226] != 0) {
        v35 = *(uint64_u *)&local_408[216];
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
    }
    return;
}

int8_t sub_142f4f220(struct s_142f4f220_0 *a1, struct s_142f4f220_1 *a2)
{
    struct s_142f4f220_32 *v1;
    uint64_t v2;
    void *v3, *v5;
    struct s_142f4f220_33 *v4;

    v1 = (struct s_142f4f220_32 *)sub_144f20050(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_144dc06c0(v1->f0x1084_32) > 2999) {
        return 0;
    }
    v2 = sub_140263e20(a2, ((void *)(*(uint64_u *)a1->f0x0_64)));
    v3 = (void *)a1->f0x8_64;
    *(uint8_t *)v3 = *(uint8_t *)v3 | (uint8_t)v2;
    if ((uint8_t)v2 != 0 || *(uint8_t *)a1->f0x10_64 != 0) {
        v4 = (struct s_142f4f220_33 *)sub_144ffa120(((struct s_144ffa120_0 *)(v1)), ((void *)(*(uint64_u *)a1->f0x0_64)));
        if (v4 != NULL) {
            if (v4->f0x1f8_f32 > 0.0f) {
                *(uint8_t *)a1->f0x18_64 = 1;
            }
        }
    }
    if (*(uint8_t *)a1->f0x18_64 == 1) {
        v5 = (void *)a1->f0x8_64;
        return *(uint8_t *)v5;
    }
    return 0;
}

void sub_142f4f2c0(struct s_142f4f2c0_0 *a1, struct s_142f4f2c0_1 *a2)
{
    uint32_t v1, v17, v20, v21, v25, v28;
    struct s_142f4f2c0_32 *v2;
    uint8_t v3, v26, v27;
    struct s_142f4f2c0_33 *v4;
    struct s_142f4f2c0_34 *v5;
    struct s_142f4f2c0_35 *v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14;
    struct s_142f4f2c0_36 *v15;
    struct s_142f4f2c0_37 *v16;
    void *v18, *v24;
    struct s_142f4f2c0_38 *v19;
    struct s_142f4f2c0_39 *v22;
    struct s_142f4f2c0_40 *v23;
    uint64_t v29;
    uint8_t local_70[32];
    uint8_t local_50[32];

    if (a2 == NULL) {
        return;
    }
    sub_142f4f670(a1, a2);
    if ((a1->f0xb242_8 & 1) != 0) {
        sub_142f4f710(a2->f0x9c_32); return;
    }
    if ((uint8_t)sub_1452dd4c0(a1->f0xb1b4_32, a1->f0xb1b8_32) != 0) {
        sub_142f4f710(a2->f0x9c_32); return;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_140a82dd0(v1) != 0) {
        sub_142f4f740(a1->f0x2a78_32, a1->f0xb26f_8, v1); return;
    }
    sub_142f4f7a0(a1, a2);
    v2 = (struct s_142f4f2c0_32 *)sub_144dd7510(a2->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0xfa_8;
        if (v3 != 3 && v3 != 0) {
            return;
        }
    }
    v4 = (struct s_142f4f2c0_33 *)sub_140ef4af0(a2, -1.0f, 0);
    v5 = (struct s_142f4f2c0_34 *)sub_144ef6310(a2->f0x9c_32);
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_142f4f2c0_35 *)sub_144fce000(v5->f0x14_32);
    }
    v7 = a1->f0x2c7e_64;
    v8 = v_subsatu8x16(v7, 0) | v_subsatu8x16(0, v7);
    v9 = v_add16x8(v8 & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v_lshr16x8(v8, 8));
    v10 = v_add32x4(v9 & u128(0xffff0000ffff, 0xffff0000ffff), v_lshr32x4(v9, 16));
    v11 = a1->f0x2c86_32;
    v12 = v_subsatu8x16(v11, 0) | v_subsatu8x16(0, v11);
    v13 = v_add16x8(v12 & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v_lshr16x8(v12, 8));
    v14 = v_add32x4(v13 & u128(0xffff0000ffff, 0xffff0000ffff), v_lshr32x4(v13, 16));
    if (*(uint32_u *)&g_149e448f0 <= (uint8_t)((uint8_t)v_add64x2(v14 & u128(0xffffffff, 0xffffffff), v_lshr64x2(v14, 32)) + (uint8_t)v_add64x2(v10 & u128(0xffffffff, 0xffffffff), v_lshr64x2(v10, 32)) + a1->f0x2c8a_8 + a1->f0x2c8b_8) && (int8_t)a1->f0xb270_8 >= 0) {
        if (v4 == NULL) {
            return;
        }
        v15 = (struct s_142f4f2c0_36 *)sub_144ef6310(v4->f0x9c_32);
        if (v15 == NULL) {
            return;
        }
        v16 = (struct s_142f4f2c0_37 *)sub_144fce000(v15->f0x14_32);
        if ((uint8_t)sub_1400825f0(v4) == 0 || v16 == NULL || v6 == NULL) {
            return;
        }
        if (v16->f0x84_32 == 7) {
            return;
        }
        if ((uint32_t)v16->f0xa4_16 - 1 > v6->f0xa4_16) {
            v17 = a1->f0x4840_32;
            if (v17 == 0x1ffff) {
                v18 = NULL;
            } else {
                v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v20 = v17 & 0x1ffff;
                v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
                if ((~v21 & v19->f0x30_32) != 0) {
                    v18 = NULL;
                } else if ((v21 & 0x7fe0000) != (v17 & 0xfffe0000)) {
                    v18 = NULL;
                } else {
                    v18 = (void *)(v20 * v19->f0x8_32 + v19->f0x0_64);
                }
            }
            v4 = (struct s_142f4f2c0_33 *)sub_140ef4af0(v4, -1.0f, v18);
            if ((((void *)v4 == a2) | (v4 == NULL)) != 0) {
                return;
            }
            v22 = (struct s_142f4f2c0_39 *)sub_144ef6310(v4->f0x9c_32);
            if (v22 == NULL) {
                return;
            }
            v23 = (struct s_142f4f2c0_40 *)sub_144fce000(v22->f0x14_32);
            if (v23 == NULL || v23->f0x84_32 == 7) {
                return;
            }
            if ((uint32_t)v23->f0xa4_16 - 1 > v6->f0xa4_16) {
                return;
            }
        }
    }
    if ((uint8_t)sub_1400825f0(a2) == 0 || (v6 != NULL && v6->f0x84_32 == 7)) {
        return;
    }
    v24 = (void *)a1->f0x2a48_64;
    if (((v24 != NULL) & (v24 != a2)) != 0) {
        return;
    }
    if (a1->f0xb258_32 != 0) {
        return;
    }
    if ((uint8_t)sub_142d5e170(((struct s_142d5e170_0 *)(a1))) != 0) {
        return;
    }
    v25 = a1->f0x2c4c_32;
    if (v25 == 0) {
        v26 = 0;
    } else {
        v26 = (uint32_t)sub_144dc06c0(v25) < 5001;
    }
    v27 = a1->f0xaca8_8;
    if ((v27 & 2) != 0 || (v27 & 1) != 0) {
        return;
    }
    if ((v26 | (uint8_t)sub_1451ad1b0(a1)) != 0) {
        return;
    }
    if (__builtin_expect(!!(sub_144dd30d0(a2->f0x9c_32) == 0), 0)) {
        return;
    }
    v28 = *(uint32_u *)&g_14abbef40;
    if (v28 <= *(uint32_u *)&g_149e448e4 + a1->f0xb1ac_32) {
        return;
    }
    a1->f0xb1ac_32 = v28;
    v29 = ((uint64_t)(sub_1451ad2b0(a1->f0x2a78_32)));
    if (((v4 == NULL) | (v29 == 0)) != 0) {
        return;
    }
    *(ptr_u *)local_70 = a1;
    *(uint64_u *)&local_70[8] = v29;
    *(ptr_u *)&local_70[16] = a2;
    *(ptr_u *)local_50 = local_70;
    *(ptr_u *)&local_50[8] = (void *)sub_142f4f8d0;
    *(ptr_u *)&local_70[24] = v4;
    *(ptr_u *)&local_50[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
    return;
}

void sub_142f4f670(struct s_142f4f670_0 *a1, struct s_141b5e010_1 *a2)
{
    struct s_1410a9b10_0 *v1;
    uint64_t v2;
    uint8_t local_270[592];

    v1 = (struct s_1410a9b10_0 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_144ef6160(a2) == 0 || (a1->f0xb251_8 & 4) != 0) {
        return;
    }
    v2 = sub_1410a9b10(v1);
    sub_145cab910(((struct class_1466e56c0 *)(local_270)), (uint32_t)v2, a2, v1);
    if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_270))) != 0) {
        if ((uint8_t)sub_140365c60(((struct s_14019a870_32 *)(local_270))) != 0) {
            a1->f0xb250_16 = a1->f0xb250_16 | 0x580;
        }
    }
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_270))->dtor();
    return;
}

struct s_142f4f710_16 *sub_142f4f710(uint32_t a1)
{
    struct s_142f4f710_16 *v1;

    v1 = (struct s_142f4f710_16 *)sub_141460980(a1);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_140050480_35 *)(sub_14195f600(v1->f0x14_32, 7, 0)));
}

void sub_142f4f740(uint32_t a1, int8_t a2, uint32_t a3)
{
    struct s_142f4f740_32 *v1;
    struct s_142f4f740_33 *v2;
    struct s_142f4f740_34 *v3;

    if (a2 >= 0) {
        return;
    }
    v1 = (struct s_142f4f740_32 *)sub_1451ad2b0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142f4f740_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL && (v2->f0x10_8 & 0x20) != 0 && v2->f0x898_64 != 0) {
        v3 = (struct s_142f4f740_34 *)sub_141460980(a3);
        if (v3 != NULL) {
            sub_14195f600(v3->f0x14_32, 39, 0); return;
        }
    }
    return;
}

void sub_142f4f7a0(struct s_142f4f7a0_0 *a1, struct s_141b5e010_1 *a2)
{
    struct s_142f4f7a0_32 *v1;
    struct s_142f4f7a0_33 *v2;
    struct s_142f4f7a0_34 *v3;
    uint64_t v4;
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_278[592];

    if ((uint8_t)sub_144ef6160(a2) == 0) {
        return;
    }
    if ((a1->f0xb251_8 & 2) != 0) {
        return;
    }
    v1 = (struct s_142f4f7a0_32 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142f4f7a0_33 *)sub_144efb270(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142f4f7a0_34 *)sub_144efb2c0(v2->f0x13c_32);
    if (v3 == NULL) {
        v3 = (struct s_142f4f7a0_34 *)sub_144efb2c0(v2->f0x158_32);
        if (v3 == NULL) {
            return;
        }
    }
    if ((uint8_t)sub_14023cb40(((void *)(v3->f0xf0_64)), v3->f0xf8_16) == 0 || v3->f0x18c_32 == 1) {
        return;
    }
    local_298 = *(uint128_t *)(((char *)((void *)a1)) + 0x2ad0);
    if ((uint8_t)sub_142f4f980(&local_298) != 0) {
        return;
    }
    v4 = sub_1410a9b10(v1);
    local_288 = *(uint128_t *)(((char *)((void *)v3)) + 416);
    sub_14246ae20(((struct class_1466e56c0 *)(local_278)), (uint32_t)v4, a2, &local_288);
    if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_278))) != 0) {
        if ((uint8_t)sub_140365c60(((struct s_14019a870_32 *)(local_278))) != 0) {
            a1->f0xb251_8 = a1->f0xb251_8 | 2;
        }
    }
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_278))->dtor();
    return;
}

void sub_142f4f8d0(struct s_142f4f8d0_0 *a1)
{
    struct s_142f4f8d0_32 *v1;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v11;
    int8_t v3;
    uint8_t v4;
    struct s_142d477f0_1 *v12;

    v1 = (struct s_142f4f8d0_32 *)a1->f0x0_64;
    v2 = v1->f0x2c7e_64;
    v3 = v1->f0xb270_8;
    v4 = v3;
    v5 = v_subsatu8x16(v2, 0) | v_subsatu8x16(0, v2);
    v6 = v_add16x8(v5 & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v_lshr16x8(v5, 8));
    v7 = v_add32x4(v6 & u128(0xffff0000ffff, 0xffff0000ffff), v_lshr32x4(v6, 16));
    v8 = v1->f0x2c86_32;
    v9 = v_subsatu8x16(v8, 0) | v_subsatu8x16(0, v8);
    v10 = v_add16x8(v9 & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v_lshr16x8(v9, 8));
    v11 = v_add32x4(v10 & u128(0xffff0000ffff, 0xffff0000ffff), v_lshr32x4(v10, 16));
    if ((((v3 & 0x40) == 0) & (*(uint32_u *)&g_149e448f0 > (uint8_t)((uint8_t)v_add64x2(v11 & u128(0xffffffff, 0xffffffff), v_lshr64x2(v11, 32)) + (uint8_t)v_add64x2(v7 & u128(0xffffffff, 0xffffffff), v_lshr64x2(v7, 32)) + v1->f0x2c8a_8 + v1->f0x2c8b_8))) != 1) {
        if (v3 < 0) {
            return;
        }
    } else {
        if ((uint8_t)sub_140f4a770(v1->f0xaca8_8, v1->f0xb25c_32) != 0) {
            v12 = (struct s_142d477f0_1 *)a1->f0x18_64;
            if (v12 != NULL) {
                sub_142d477f0(((struct s_14003d350_38 *)(a1->f0x10_64)), v12, ((struct s_14003d350_38 *)(a1->f0x8_64)));
                v4 = v1->f0xb270_8;
            }
        }
        v4 = v4 | 0x40;
    }
    v1->f0xb270_8 = v4;
    return;
}

int8_t sub_142f4f980(void *a1)
{
    struct s_142f4f980_32 *v1;
    struct s_142f4f980_33 *v2;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = (struct s_142f4f980_32 *)sub_1412fd750(&local_18, 116);
    if (v1 != NULL) {
        v2 = (struct s_142f4f980_33 *)sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 116);
        if (v2 != NULL) {
            return v2->f0x5d_8 >> 7;
        }
    }
    return 0;
}

uint64_t sub_142f4f9d0(struct s_142f4f9d0_0 *a1)
{
    sub_142f4f9f0(a1->f0x4_32);
    return sub_142f46f60(a1->f0x0_32, a1->f0x8_32);
}

void sub_142f4f9f0(uint32_t a1)
{
    struct s_142f4f9f0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_142f4f9f0_33 *v5;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = (struct s_142f4f9f0_33 *)sub_141460980(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156));
            if (v5 != NULL) {
                sub_14195f600(v5->f0x14_32, 44, 0); return;
            }
        }
    }
    return;
}

void sub_142f4fa70(struct class_146399310 *a1)
{
    struct s_142f4fa70_32 *v1;
    struct s_142f4fa70_33 *v2;

    v1 = (struct s_142f4fa70_32 *)sub_14175ee50(a1, 0);
    if (v1 != NULL) {
        v2 = (struct s_142f4fa70_33 *)sub_141460980(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_14195f600(v2->f0x14_32, 59, 0); return;
        }
    }
    return;
}

void sub_142f4fab0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142f4fab0_32 *v2;
    void *v5;
    struct s_142f4fab0_33 *v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_142f4fab0_33 *)sub_141460980(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                sub_14195f600(v6->f0x14_32, 66, 0); return;
            }
        }
    }
    return;
}

void sub_142f4fb30(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142f4fb30_32 *v2;
    void *v5;
    struct s_142f4fb30_33 *v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_142f4fb30_33 *)sub_141460980(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                sub_14195f600(v6->f0x14_32, 37, 0); return;
            }
        }
    }
    return;
}

void sub_142f4fbb0(struct class_146399310 *a1, struct s_142f4fbb0_1 *a2)
{
    struct s_1410a9b10_0 *v1;
    uint64_t v2, v5, v6, v7, v8, v9, v10;
    struct s_142f4fbb0_32 *v3;
    uint16_t v4;
    uint8_t local_278[80];

    if ((uint8_t)sub_144ef6160(a2) == 0) {
        return;
    }
    v1 = (struct s_1410a9b10_0 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1410a9b10(v1);
    v3 = (struct s_142f4fbb0_32 *)sub_144e59150(a2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0xb250_16;
    if ((v3->f0x3d_8 & 0x43) == 0) {
        if ((v4 >> 8) & 1) {
            return;
        }
        sub_14246c6e0(((struct class_1466e56c0 *)(local_278)), (uint32_t)v2, a2, v1);
        v5 = *(uint64_u *)&g_14ab7ef38;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v6;
        v7 = (uint32_t)v6 & 0x7fffffff;
        *(uint32_u *)&local_278[76] = v7 + (uint32_t)((v7 * 0x4180d4e3) >> 41) * 0xfffff82f + 4000;
        if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_278))) != 0) {
            if ((uint8_t)sub_140365c60(((struct s_14019a870_32 *)(local_278))) != 0) {
                a1->f0xb251_8 = a1->f0xb251_8 | 1;
            }
        }
    } else {
        if ((int8_t)v4 < 0) {
            return;
        }
        sub_14246c710(((struct class_1466e56c0 *)(local_278)), (uint32_t)v2, a2, v1);
        v8 = *(uint64_u *)&g_14ab7ef38;
        v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v9;
        v10 = (uint32_t)v9 & 0x7fffffff;
        *(uint32_u *)&local_278[76] = v10 + (uint32_t)((v10 * 0x4180d4e3) >> 41) * 0xfffff82f + 4000;
        if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_278))) != 0) {
            if ((uint8_t)sub_140365c60(((struct s_14019a870_32 *)(local_278))) != 0) {
                a1->f0xb250_8 = a1->f0xb250_8 | 0x80;
            }
        }
    }
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_278))->dtor();
    return;
}

void sub_142f4fd50(struct s_142f4fd50_0 *a1, struct s_142f4fd50_1 *a2)
{
    uint128_t v1, v2, v3;
    struct s_142f4fd50_32 *v4;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, &local_28);
    v1 = v_fsub32x4(local_28, *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (0.0625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))) {
        v4 = (struct s_142f4fd50_32 *)sub_144e63d10(a2->f0x9c_32);
        if (v4 != NULL) {
            *(uint8_t *)a1->f0x18_64 = v4->f0x601_8 & 1;
            *(uint8_t *)a1->f0x10_64 = (v4->f0x601_8 >> 1) & 1;
            *(uint8_t *)a1->f0x20_64 = 1;
        }
    }
    return;
}

uint64_t sub_142f4fdf0(struct class_146399310 *a1, struct s_142f4fdf0_1 *a2, uint32_t a3, struct s_142f4fdf0_3 *a4)
{
    uint64_t v1, v4;
    struct s_14501bf10_0 *v2;
    uint32_t v3;
    uint128_t local_3b8;
    uint8_t local_3a8[16];
    uint8_t local_398[16];
    uint8_t local_388[167];

    if (__builtin_expect(!!(a4->f0x1b9_8 != 1), 0)) {
        local_3b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_3b8, local_3a8);
        ((struct class_146399910 *)((struct class_146399910 *)local_388))->ctor(7, a2, a1, 12, ((uint64_t)(local_3a8)));
        *(uint32_u *)&local_388[64] = a3;
        v1 = (uint64_t)local_388;
    } else {
        v2 = (struct s_14501bf10_0 *)sub_144dd7540(a2->f0x9c_32);
        if (v2 == NULL) {
            v3 = 3;
        } else if ((uint8_t)sub_14501bf10(v2) != 0) {
            v3 = 2;
        } else {
            v3 = 3;
        }
        sub_1409a6040(((struct class_146398cb0 *)(((char *)((void *)a4)) + 320)), local_398);
        ((struct class_146399910 *)((struct class_146399910 *)local_388))->ctor(7, a2, a1, v3, ((uint64_t)(local_398)));
        *(uint32_u *)&local_388[64] = a3;
        *(uint8_t *)&local_388[166] = *(uint8_t *)&local_388[166] & 0x7f;
        v1 = (uint64_t)local_388;
    }
    v4 = sub_142f42c00(((struct s_140128470_33 *)(v1)));
    ((struct class_146399910 *)((struct class_146399910 *)v1))->ctor_2();
    return v4;
}

uint64_t sub_142f4fef0(struct class_146399310 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint128_t local_398;
    uint8_t local_388[16];
    uint8_t local_378[68];

    local_398 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_398, local_388);
    ((struct class_146399910 *)((struct class_146399910 *)local_378))->ctor(12, a2, a1, 13, ((uint64_t)(local_388)));
    *(uint32_u *)&local_378[64] = a3;
    v1 = sub_142f42c00(((struct s_140128470_33 *)(local_378)));
    ((struct class_146399910 *)((struct class_146399910 *)local_378))->ctor_2();
    return v1;
}

uint64_t sub_142f4ff70(struct class_146399310 *a1, struct s_142f4ff70_1 *a2, struct s_142f4ff70_2 *a3, uint32_t a4)
{
    uint32_t v1, v3;
    struct s_142f4ff70_32 *v2;
    uint8_t v4;
    struct s_142f4ff70_33 *v5;
    struct s_142f4ff70_34 *v6;
    struct s_142f4ff70_36 *v7;
    struct s_142f4ff70_37 *v8;
    struct s_142f4ff70_35 *v9;
    uint64_t v10;
    uint8_t local_3a8[16];
    uint8_t local_398[836];

    sub_140d141e0(a1, local_3a8);
    v1 = a3->f0x8_32;
    v2 = (struct s_142f4ff70_32 *)sub_144dd7540(a2->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = 3;
        v4 = 0;
    } else {
        v5 = (struct s_142f4ff70_33 *)v2->f0x898_64;
        if (((v5 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) == 0) {
            if ((v2->f0x15_8 & 0x20) != 0) {
                v3 = 2;
                v4 = 1;
                v6 = NULL;
                goto L_b4;
            }
            v7 = (struct s_142f4ff70_36 *)sub_144eb3750(v5->f0x9c_32);
            if (v7 == NULL) {
                v3 = 3;
                v4 = 0;
            } else {
                v8 = (struct s_142f4ff70_37 *)sub_144ef6310(v7->f0x9c_32);
                if (v8 == NULL) {
                    v3 = 3;
                    v4 = 0;
                } else {
                    v6 = (struct s_142f4ff70_34 *)sub_144fce000(v8->f0x14_32);
                    if (v6 == NULL) {
                        v3 = 3;
                        v4 = 0;
                    } else {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 3))(v6)   != 0) {
                            v3 = (uint32_t)sub_141461880(v6->f0x100_32);
                            v4 = 0;
                            goto L_b4;
                        }
                        v3 = 3;
                        v4 = 0;
                    }
                }
            }
        } else {
            v3 = 3;
            v4 = 0;
        }
    }
    v6 = NULL;
L_b4:
    ((struct class_146399910 *)((struct class_146399910 *)local_398))->ctor(v1, a2, a1, v3, ((uint64_t)(local_3a8)));
    *(uint32_u *)&local_398[64] = a4;
    if (((v1 != 8) | v4) == 0) {
        v9 = (struct s_142f4ff70_35 *)sub_144ef6310(a2->f0x9c_32);
        if (v9 != NULL && (v9->f0x11_8 & 0x20) == 0) {
            *(uint8_t *)&local_398[835] = 1;
        }
        if (v6 != NULL) {
            *(uint128_t *)&local_398[32] = *(uint128_t *)(((char *)((void *)v6)) + 32);
        }
    }
    v10 = sub_142f42c00(((struct s_140128470_33 *)(local_398)));
    ((struct class_146399910 *)((struct class_146399910 *)local_398))->ctor_2();
    return v10;
}

uint64_t sub_142f500e0(struct class_146399310 *a1, struct s_142f500e0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v6, v8, v9, v11, v16, v19;
    struct s_142f500e0_32 *v2;
    bool v3;
    uint64_t v4, v5, v10, v15, v17, v20;
    struct s_142f500e0_34 *v7;
    struct s_142f500e0_35 *v12;
    uint8_t v13;
    struct s_1451d0260_0 *v14;
    struct s_142f500e0_36 *v18;
    uint32_t local_3b0;
    uint32_t local_3ac;
    uint8_t local_3a8[16];
    uint8_t local_398[132];

    v1 = a3;
    v2 = (struct s_142f500e0_32 *)sub_1451ad2b0(a1->f0x2a78_32);
    v3 = v2 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        v5 = ((uint64_t)(sub_144f68b80(v2->f0x9c_32)));
        if (v5 == 0) {
            v4 = 0;
        } else {
            v6 = *(uint32_u *)(((char *)(sub_140081740(((void *)(v5)), a1->f0x2b50_32))) + 4);
            if (v6 == 0x1ffff) {
                v4 = 0;
            } else {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v8 = v6 & 0x1ffff;
                v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                if ((~v9 & v7->f0x30_32) != 0) {
                    v4 = 0;
                } else if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                    v4 = 0;
                } else {
                    v4 = v8 * v7->f0x8_32 + v7->f0x0_64;
                }
            }
        }
    }
    v10 = sub_140f4db90(a1->f0xaca0_32);
    v11 = a2->f0x9c_32;
    v12 = (struct s_142f500e0_35 *)sub_144da10f0(v11);
    if (v12 == NULL) {
        v13 = 0;
    } else if (sub_140c592c0(((struct class_146628a10 *)(v12->f0x650_64))) == 0) {
        v13 = 0;
    } else {
        local_3b0 = a3;
        v14 = (struct s_1451d0260_0 *)sub_145311f50(v11);
        if (((v14 == NULL) | v3) != 0) {
            v13 = 0;
        } else {
            v15 = ((uint64_t)(sub_1451d0260(v14, v2)));
            v13 = v15 != 0;
        }
        v1 = local_3b0;
    }
    if (((uint8_t)v10 | (v4 == (uint64_t)a2)) != 0 || v13 != 0) {
        v16 = 7;
    } else {
        v17 = sub_1405281e0(a1->f0xb240_64);
        if (v1 == 13 || (uint8_t)v17 != 0) {
            v16 = 7;
        } else if ((uint8_t)sub_141b1f3c0(a1, v2) != 0) {
            v16 = 7;
        } else if (v1 > 9 || !(((uint32_t)530 >> (v1 & 0x1f)) & 1)) {
            v16 = 1;
        } else {
            v18 = (struct s_142f500e0_36 *)sub_144dd7540(a2->f0x9c_32);
            if ((uint8_t)sub_141461cd0(a2) != 0) {
                v16 = 17;
            } else if (v18 == NULL) {
                v16 = 3;
            } else if ((v18->f0x15_8 & 0x20) != 0) {
                v16 = 2;
            } else {
                v16 = 3;
            }
        }
    }
    sub_140d141e0(a1, local_3a8);
    local_3ac = 0xffffffff;
    if (v1 == 4) {
        sub_140f504e0(a1, local_3a8, &local_3ac);
        v19 = local_3ac;
    } else if (v1 != 1) {
        v19 = 0xffffffff;
    } else {
        sub_140f504e0(a1, local_3a8, &local_3ac);
        v19 = local_3ac;
    }
    ((struct class_146399910 *)((struct class_146399910 *)local_398))->ctor(v1, a2, a1, v16, ((uint64_t)(local_3a8)));
    *(uint32_u *)&local_398[128] = v19;
    *(uint32_u *)&local_398[64] = a4;
    v20 = sub_142f42c00(((struct s_140128470_33 *)(local_398)));
    ((struct class_146399910 *)((struct class_146399910 *)local_398))->ctor_2();
    return v20;
}

void class_146399910::vf5()
{
    this->f0x100_32 = 7;
    return;
}

void class_146399910::vf7()
{
    uint32_t v1, v3, v4, v8, v10;
    struct s_142f50320_32 *v2;
    void *v5, *v6, *v7, *v13, *v22;
    struct s_142f50320_33 *v9;
    struct s_1404dfa80_0 *v11;
    struct s_142f50320_34 *v12;
    uint64_t v14, v16, v17, v18, v19;
    uint16_t v15;
    struct s_1403e6780_0 *v20;
    struct s_140e6d980_0 *v21;
    uint8_t local_f4[4];
    uint8_t local_f0[15];
    uint8_t local_e1[41];
    uint8_t local_b8[15];
    uint8_t local_a9[41];
    uint32_t local_80;
    uint8_t local_71[89];

    ((struct class_1463998b0 *)((struct class_1463998b0 *)this))->vf7();
    v1 = this->f0x58_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = ((char *)(v6)) + 156;
    v8 = *(uint32_u *)v7;
    v9 = (struct s_142f50320_33 *)sub_144dd79f0(v8);
    if (v9 == NULL) {
        v10 = v8;
    } else {
        v9->f0x15ec_8 = v9->f0x15ec_8 | 0x20;
        v10 = *(uint32_u *)v7;
    }
    v11 = (struct s_1404dfa80_0 *)sub_144fdf400(v10);
    if (v11 != NULL && (*(uint32_u *)(((char *)(v6)) + 232) & 0x380000) != 0x180000) {
        sub_1404dfa80(v11, 0);
        v10 = *(uint32_u *)v7;
    }
    v12 = (struct s_142f50320_34 *)sub_141460980(v10);
    if (v12 != NULL) {
        v12->f0x10_8 = v12->f0x10_8 & 0xfd;
        v10 = *(uint32_u *)v7;
    }
    v13 = (void *)sub_145009180(v10);
    if (v13 == NULL) {
        v14 = sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(((char *)(v6)) + 32) + 612));
        v15 = ((uint32_t)((this->f0x84_32 == 11) & (uint8_t)v14) << 4) | (this->f0x340_32 & 0xffffffef);
    } else {
        local_80 = 0x3ed4a537;
        v16 = VCALL(v13, 13)(v13, &local_80, 0);
        v15 = ((uint32_t)(uint8_t)v16 << 4) | (this->f0x340_32 & 0xffffffef);
    }
    this->f0x340_16 = v15;
    if (this->f0x342_8 != 1) {
        return;
    }
    *(uint64_u *)&local_a9[33] = 0;
    *(uint64_u *)&local_e1[33] = 0;
    *(uint64_u *)&local_71[81] = 0;
    *(uint128_u *)&local_e1[17] = 0;
    *(uint128_u *)&local_a9[17] = 0;
    *(uint128_u *)&local_71[65] = 0;
    sub_1404dd290(local_f4, ((struct s_1400016d0_33 *)(v6)), 0x762c7a39, 0x66532dd, 1, 0, ((uint64_t)(&local_80)), ((uint64_t)(local_f0)), ((uint64_t)(local_b8)));
    v17 = *(uint64_u *)&local_71[81];
    if (v17 != 0) {
        ((fn_t)v17)((uint64_t)local_71 & 0xfffffffffffffff0);
    }
    v18 = *(uint64_u *)&local_e1[33];
    if (v18 != 0) {
        ((fn_t)v18)((uint64_t)local_e1 & 0xfffffffffffffff0);
    }
    v19 = *(uint64_u *)&local_a9[33];
    if (v19 != 0) {
        ((fn_t)v19)((uint64_t)local_a9 & 0xfffffffffffffff0);
    }
    v20 = (struct s_1403e6780_0 *)sub_1403e6730(*(uint32_u *)v7);
    if (v20 != NULL) {
        v21 = (struct s_140e6d980_0 *)sub_1403e6780(v20, 0);
        if (v21 != NULL) {
            v22 = ((char *)((void *)v21)) + 32;
            if ((uint8_t)sub_1410ad5e0(v22, v6) == 0) {
                sub_141817240(((struct class_1465ad8c0 *)(v22)), v6, 1);
                sub_140e6d980(v21);
            }
        }
    }
    return;
}

int8_t sub_142f50580(struct s_142f50580_0 *a1, struct s_142f50580_1 *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v7;
    uint32_t v2, v5, v6;
    struct s_142f50580_33 *v3;
    void *v4;
    struct s_142f50580_34 *v8;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = sub_141fea770(a1, *(uint32_u *)(a2->f0x20_64 + 612));
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return v1;
    }
    v2 = a1->f0xac30_32;
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    if (v2 != 0x1ffff) {
        v4 = (void *)v3->f0x28_64;
        v5 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((~v5 & v3->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000) && v3->f0x0_64 != 0) goto L_b8;
        }
    } else {
        v4 = (void *)v3->f0x28_64;
    }
    v6 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    a1->f0xac30_32 = (*(uint32_u *)(((char *)(v4)) + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
L_b8:
    if (!(a1->f0xacc0_f32 > 0.0f)) {
        v7 = a1->f0xb240_64;
    } else {
        if (__builtin_expect(!!((uint8_t)a4 == 0), 1)) {
            v8 = (struct s_142f50580_34 *)sub_141460980(a2->f0x9c_32);
            if (v8 != NULL) {
                return sub_14195f600(v8->f0x14_32, 20, 0);
            }
        }
        a1->f0xb254_8 = a1->f0xb254_8 | 1;
        local_58 = *(uint128_t *)(((char *)(a3)) + 112);
        sub_144dc3790(&local_58, local_38);
        sub_140f50c00(a1, local_38);
        v7 = a1->f0xb240_64 | 0x800;
    }
    a1->f0xb240_64 = v7 | 0x10000000;
    local_68 = *(uint128_t *)(((char *)(a3)) + 112);
    sub_144dc3790(&local_68, &local_48);
    *(uint128_t *)(((char *)((void *)a1)) + 0x3030) = local_48;
    return sub_1412dac60(a1, 0);
}

uint64_t sub_142f506f0(uint32_t a1, uint32_t a2)
{
    struct s_142f506f0_32 *v1;
    uint64_t v2;

    v1 = (struct s_142f506f0_32 *)sub_1451ad2b0(a1);
    if (v1 != NULL) {
        v1 = (struct s_142f506f0_32 *)sub_140d01e10(v1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (uint64_t)v1 + (uint64_t)a2 * 480 + 0x57f8;
            *(uint8_t *)v2 = *(uint8_t *)v2 | 1;
        }
    }
    return (uint64_t)v1;
}

void sub_142f50730(struct s_142f50730_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 == 77), 0)) {
        if (a1->f0xacac_32 == 1) {
            a1->f0xacac_32 = 2;
        }
    } else if (a2 == 78) {
        if (a1->f0xacac_32 == 3) {
            a1->f0xacac_32 = 4;
            return;
        }
    }
    return;
}

void sub_142f50770(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142f50770_32 *v2;
    void *v5;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                sub_142d56780(((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32))); return;
            }
        }
    }
    return;
}

void sub_142f507c0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142f507c0_32 *v2;
    void *v5, *v6;
    struct s_142f507c0_33 *v7;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
        v7 = (struct s_142f507c0_33 *)sub_140e4f330(*(uint32_u *)(((char *)(v6)) + 156), 0, 0);
        if (v7 != NULL) {
            v7->f0xb242_8 = v7->f0xb242_8 | 8;
        }
        sub_142d56780(((struct s_1400016d0_33 *)(v6))); return;
    }
    return;
}

void sub_142f50840(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142f50840_32 *v2;
    void *v5, *v6;
    struct s_142f50840_33 *v7;
    int16_t v8;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)), 0)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = (struct s_142f50840_33 *)sub_140e4f330(*(uint32_u *)(((char *)(v6)) + 156), 0, 0);
    if (v7 == NULL) {
        return;
    }
    if ((uint8_t)sub_1452dd4c0(v7->f0xb1b4_32, v7->f0xb1b8_32) != 0 || (v7->f0xb242_8 & 1) != 0) {
        v8 = v7->f0xac00_16;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v8, v7->f0xac02_16) != 0) {
            if (*(uint16_u *)(((char *)(v6)) + 160) == (uint16_t)v8) {
                sub_142d59440(((struct s_1400016d0_33 *)(v6))); return;
            }
        }
    }
    return;
}

int8_t sub_142f50910(uint32_t a1, uint8_t a2)
{
    struct s_142f50910_32 *v1;
    struct s_142f50910_33 *v2;

    v1 = (struct s_142f50910_32 *)sub_1451ad2b0(a1);
    if (v1 != NULL) {
        v2 = (struct s_142f50910_33 *)sub_144f68b80(v1->f0x9c_32);
        if (v2 != NULL) {
            return (a2 > 1) & ((v2->f0x5f20_8 & 4) == 0);
        }
    }
    return 0;
}

int8_t sub_142f50950(uint32_t a1)
{
    struct s_142f50950_32 *v1;
    uint64_t v2;

    v1 = (struct s_142f50950_32 *)sub_1451ad2b0(a1);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144f68b80(v1->f0x9c_32)));
        if (v2 != 0) {
            if (*(uint8_t *)(v2 + 0x5ed8) == 0) {
                return (*(uint8_t *)(v2 + 0x5f20) & 1) == 0;
            }
        }
    }
    return 0;
}

int8_t sub_142f50990(struct class_146399310 *a1, struct s_142f50990_1 *a2)
{
    struct s_142f50990_32 *rax;
    uint32_t v1, v4, v5, v9, v10, v11, v14, v17, v18, v19;
    uint64_t v2, v8, v15, v20;
    struct s_142f50990_33 *v3;
    void *v6, *v7;
    struct s_144f01450_0 *v12;
    struct s_142f50990_35 *v13;
    struct s_142f50990_36 *v16;
    uint8_t v21;

    if (__builtin_expect(!!((a1->f0xaca8_8 & 1) != 0), 1)) {
        return 1;
    }
    v1 = a1->f0x2a78_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = ((uint64_t)(sub_144f68b80(*(uint32_u *)(((char *)(v7)) + 156))));
    if (v8 != 0) {
        v9 = *(uint32_u *)(((char *)(sub_140081740(((void *)(v8)), a1->f0x2b50_32))) + 4);
        if (v9 != 0x1ffff) {
            rax = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v10 = v9 & 0x1ffff;
            v11 = *(uint32_u *)(rax->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & rax->f0x30_32) == 0) {
                if ((v11 & 0x7fe0000) == (v9 & 0xfffe0000) && v10 * rax->f0x8_32 + rax->f0x0_64 == (uint64_t)a2) {
                    return 1;
                }
            }
        }
    }
    v12 = (struct s_144f01450_0 *)sub_144f013e0(a2->f0x9c_32);
    if (v12 == NULL) {
        return 0;
    }
    v13 = (struct s_142f50990_35 *)sub_144f01450(v12);
    if (v13 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144f3ad40(v13) == 0) {
        return 0;
    }
    v14 = v13->f0x68_32;
    v15 = (uint64_t)v14 & 0x1ffff;
    if (v15 != 0x1ffff) {
        v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
        if (v16 != NULL) {
            v17 = v16->f0x30_32;
            v18 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
            v19 = ((v14 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17);
            v20 = v19 == 0 ? v16->f0x8_32 * (uint32_t)v15 + v16->f0x0_64 : 0;
            v21 = 1;
            if (v20 != (uint64_t)v7) {
                return 0;
            }
            return v21;
        }
    }
    v20 = 0;
    v21 = 1;
    if (v20 == (uint64_t)v7) {
        return v21;
    }
    return 0;
}

int8_t sub_142f50b40(uint32_t a1)
{
    uint64_t v1;
    bool v2;

    v1 = sub_144fd53c0();
    v2 = (uint32_t)sub_144dc06d0(a1, (uint32_t)v1) < 0xafc8;
    return v2;
}

int32_t sub_142f50b70(struct s_142f50b70_0 *a1)
{
    uint64_t v1;

    v1 = sub_144fd53c0();
    a1->f0xb1d4_32 = v1;
    a1->f0xacbc_32 = 0;
    return v1;
}

void sub_142f50ba0(struct s_142f50ba0_0 *a1, void *a2)
{
    uint32_t v1, v2;

    if (a1 != NULL) {
        v1 = a1->f0x44_32;
        if (v1 != 0) {
            v2 = v1;
            *(uint32_u *)a2 = v2;
            return;
        }
    }
    v2 = *(uint32_u *)&g_14a0206a0;
    *(uint32_u *)a2 = v2;
    return;
}

uint64_t sub_142f50bc0(void *a1)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)(((char *)(a1)) + 16);
    return sub_142e03690(*(uint64_u *)a1, &local_18);
}

struct class_1463a4a00 *class_1463a4a00::vf1()
{
    struct class_1463a4a00 *v1;

    v1 = (struct class_1463a4a00 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1463a4a00_vtbl *)((void *)&g_1463a4a00));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 567;
    }
    return v1;
}

void sub_142f50c30(struct s_142f50c30_0 *a1, uint32_t a2)
{
    uint32_t v1;

    a1->f0xb1c4_32 = a2;
    if ((uint8_t)sub_1452dd4c0(a1->f0xb1b4_32, a1->f0xb1b8_32) != 0) {
        if (__builtin_expect(!!(a2 == -2), 0)) {
            v1 = (uint32_t)sub_145d22600(a1);
        } else {
            v1 = a2;
        }
        a1->f0xb1c0_32 = v1;
    }
    return;
}

int32_t sub_142f50c80(struct s_142f50c80_0 *a1, struct s_142f50c80_1 *a2)
{
    uint64_t rdi;
    int32_t v1, v2, v3, v6, v10;
    struct s_142f50c80_32 *v4;
    struct s_142f50c80_33 *v5;
    struct s_142f50c80_34 *v7;
    uint64_t v8, v13;
    uint8_t v9;
    bool v11;
    struct s_140447980_0 *v12;
    uint32_t local_34;

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_140f4bfb0(a1->f0xb27c_32, 1) == 0 && (a1->f0xb274_8 & 0x20) == 0) {
        return 0;
    }
    v2 = a2->f0x10_32;
    v3 = v2 - 259;
    if (v3 >= 2 && v2 != 165) {
        return v1;
    }
    v4 = (struct s_142f50c80_32 *)VCALL(a2, 94)(a2);
    v5 = (struct s_142f50c80_33 *)VCALL(a2, 62)(a2);
    if (v3 <= 1) {
        v5 = (struct s_142f50c80_33 *)sub_140fb9b70(a2, v4);
    }
    if (__builtin_expect(!!(v4 == NULL || v5 == NULL), 0)) {
        return v1;
    }
    if ((uint8_t)sub_1452cbad0(v4->f0x9c_32) == 0) {
        return v1;
    }
    v6 = v5->f0x9c_32;
    v7 = (struct s_142f50c80_34 *)sub_144fc04a0(v6);
    if (v7 == NULL) {
        v8 = v6;
        v9 = 1;
    } else {
        sub_140019da0(v7->f0x14_32, &local_34);
        v10 = local_34;
        v11 = v10 == 0;
        if (__builtin_expect(!!(!v11 && v10 == a1->f0x2b50_32), 0)) {
            return 0;
        }
        v8 = v5->f0x9c_32;
        v9 = v11;
    }
    v12 = (struct s_140447980_0 *)sub_144fe0500((uint32_t)v8);
    if (((v9 ^ 1) | (v12 == NULL)) == 0) {
        v13 = sub_140447980(v12);
        if (__builtin_expect(!!(v2 == 165 && (uint8_t)v13 != 0), 0)) {
            return 0;
        }
    }
    return (v8 & 0xffffffffffffff00) | 1;
}

struct class_1463a52e0 *class_1463a52e0::vf1()
{
    struct class_1463a52e0 *v1;

    v1 = (struct class_1463a52e0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1463a52e0_vtbl *)((void *)&g_1463a52e0));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 653;
    }
    return v1;
}

void sub_142f50e00(struct s_142f50e00_0 *a1, uint8_t a2)
{
    uint128_t local_18;

    a1->f0xb240_64 = ((uint64_t)a2 << 61) | (a1->f0xb240_64 & 0xdfffffffffffffff);
    local_18 = *(uint128_t *)(((char *)((void *)a1)) + 0x2ad0);
    sub_1413cd480(a1, &local_18);
    return;
}

int8_t sub_142f50e50(uint32_t a1)
{
    uint8_t v1;
    uint64_t v2;

    if (*(uint32_u *)&g_14abbef40 >= a1) {
        v1 = 0;
    } else {
        v2 = sub_142d5e130();
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

void sub_142f50e70(struct s_142f50e70_0 *a1, int32_t a2, uint32_t a3)
{
    if ((int32_t)a1->f0xb2a0_32 < a2) {
        a1->f0xb2a0_32 = a2;
        a1->f0xb2a4_32 = a3;
    }
    return;
}

void sub_142f50e90(struct s_142f50e90_0 *a1, struct s_142f50e90_1 *a2)
{
    struct s_142f50e90_32 *v1;
    uint64_t v2, v4, v11, v12, v18, v23, v32, v33, v34;
    uint8_t v3, v7, v24;
    uint32_t v5, v9, v10, v13, v15, v17, v19, v20, v21, v25, v27, v28, v29, v37, v38, v39;
    void *v6, *v16, *v22;
    struct s_142f50e90_33 *v8;
    struct s_142f50e90_34 *v14;
    struct s_142f50e90_35 *v26;
    struct class_1462b03e0 *v30;
    v256_t v31;
    struct s_142f50e90_36 *v35;
    struct s_142f50e90_37 *v36;
    uint8_t local_360[8];
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint8_t local_328[16];
    uint8_t local_318[40];
    uint8_t local_2f0[32];
    uint8_t local_2d0[33];
    uint8_t local_2a8[32];
    uint8_t local_288[200];

    v1 = (struct s_142f50e90_32 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144dd7510(v1->f0x9c_32);
    if (v2 == (uint64_t)a2) {
        v3 = 1;
    } else {
        v4 = ((uint64_t)(sub_143866210(a2)));
        v3 = v4 == (uint64_t)v1;
    }
    if ((int8_t)a1->f0xb26f_8 < 0) {
        v5 = a1->f0xac34_32;
        if (__builtin_expect(!!(v5 == 0x1ffff), 0)) {
            v6 = NULL;
            v7 = v6 == a2;
        } else {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v9 = v5 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) != 0) {
                v11 = 0;
            } else if ((v10 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v11 = 0;
            } else {
                v11 = v9 * v8->f0x8_32 + v8->f0x0_64;
            }
            v7 = v11 == (uint64_t)a2;
        }
    } else {
        v7 = 0;
    }
    if ((v3 | v7) != 1) {
        return;
    }
    a1->f0x2b60_32 = a2->f0xa0_32;
    *(uint64_u *)local_2f0 = 0;
    *(uint32_u *)&local_2f0[8] = 23;
    *(uint128_u *)&local_2f0[12] = 0;
    *(uint32_u *)&local_2f0[28] = 0x1ffff;
    sub_14037d510(((struct s_1400601e0_33 *)(local_2d0)));
    *(uint32_u *)&local_2d0[12] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint64_u *)&local_2d0[16] = 0;
    *(uint8_t *)&local_2d0[32] = *(uint8_t *)&local_2d0[32] & 0xf8;
    sub_14037d730(((struct s_140086070_2 *)(local_2f0)), a2, 0);
    v12 = ((uint64_t)(sub_140d01e10(v1->f0x9c_32)));
    if (v12 != 0) {
        sub_14113ed40(((struct s_14113ed40_0 *)(v12 + (uint64_t)a1->f0xb238_32 * 480 + 0x56f0)), ((struct s_140086070_2 *)(local_2f0)));
    }
    sub_1412dac60(a1, a2);
    sub_14113f2c0(a1, v1);
    v13 = a1->f0xac3c_32;
    if (v13 != 0x1ffff) {
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v15 = v13 & 0x1ffff;
        v16 = (void *)v14->f0x28_64;
        v17 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)v15 << 2));
        if ((~v17 & v14->f0x30_32) == 0) {
            if ((v17 & 0x7fe0000) == (v13 & 0xfffe0000)) {
                v18 = v14->f0x0_64;
                v19 = v14->f0x8_32;
                if (v15 * v19 + v18 == (uint64_t)a2) {
                    if (v18 == 0) {
                        v20 = 0x1ffff;
                    } else {
                        v21 = (uint32_t)(((uint64_t)a2 - v18) / v19) & 0x1ffff;
                        v20 = (*(uint32_u *)(((char *)(v16)) + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
                    }
                    a1->f0xac40_32 = v20;
                }
            }
        }
    }
    v22 = ((char *)((void *)a2)) + 112;
    local_348 = *(uint128_t *)v22;
    sub_144dc3790(&local_348, local_328);
    sub_140f50c00(a1, local_328);
    local_358 = *(uint128_t *)v22;
    sub_144dc3790(&local_358, &local_338);
    *(uint128_t *)(((char *)((void *)a1)) + 0x3020) = local_338;
    v23 = a1->f0xb240_64;
    a1->f0xb26f_8 = (a1->f0xb26f_8 & 0xbf) | (((v23 & 0x800000008000) != 0) << 6);
    v24 = (a1->f0xb270_8 & 0xfe) | ((uint8_t)(v23 >> 15) & 1);
    a1->f0xb270_8 = v24;
    a1->f0xb190_32 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144fd53c0)(v24);
    if ((v23 >> 57) & 1) {
        v25 = a1->f0xac38_32;
        v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        if (v25 != 0x1ffff) {
            v27 = v25 & 0x1ffff;
            v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
            if ((~v28 & v26->f0x30_32) == 0) {
                if ((v28 & 0x7fe0000) == (v25 & 0xfffe0000) && v27 * v26->f0x8_32 + v26->f0x0_64 == (uint64_t)a2) {
                    return;
                }
            }
        }
    } else {
        v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    }
    a1->f0xb240_64 = v23 | 0x200000000000000;
    v29 = (uint32_t)(((uint64_t)a2 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
    a1->f0xac38_32 = (*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
    *(v256_u *)local_318 = v256(0, 0, 0, 0);
    sub_1402a6520(v1, ((struct s_14007c4d0_32 *)(local_318)), 2);
    sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(&local_318[16])), 2);
    v30 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    *(uint32_u *)&local_318[32] = a1->f0x2c2c_32;
    *(uint8_t *)&local_318[36] = 1;
    ((struct class_146209880 *)((struct class_146209880 *)local_288))->ctor();
    v31 = *(v256_u *)local_318;
    *(ptr_u *)local_288 = (void *)&g_1463a9450;
    *(uint64_u *)&local_288[192] = *(uint64_u *)&local_318[32];
    *(v256_u *)&local_288[160] = v31;
    *(uint32_u *)&local_288[16] = 674;
    v30->vt->vf1(v30, local_288, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_288))->dtor();
    if (__builtin_expect(!!(a1->f0xb22c_32 != 1), 0)) {
        v32 = sub_1410a9b10(v1);
        ((struct class_1466e56c0 *)((struct class_1466e56c0 *)local_288))->ctor_2((uint32_t)v32, 434, v1);
        v33 = *(uint64_u *)&g_146df5b88;
        v34 = (uint64_t)(uint32_t)v33 * 0x5cdcfaa7 + (v33 >> 32);
        *(uint64_u *)&g_146df5b88 = v34;
        v35 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        *(uint32_u *)&local_288[76] = f32_to_i32_trunc((float)(int32_t)((uint32_t)v34 & 0x7fff) * 0.015258789f) + 500;
        v36 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v37 = (uint32_t)(((uint64_t)a2 - v35->f0x0_64) / v35->f0x8_32) & 0x1ffff;
        v38 = (uint32_t)(((uint64_t)v1 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
        v39 = *(uint32_u *)(v36->f0x28_64 + ((uint64_t)v38 << 2)) & 0xfffe0000;
        *(uint32_u *)local_360 = (*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v37 << 2)) & 0xfffe0000) | v37;
        *(ptr_u *)local_2a8 = local_360;
        *(uint32_u *)&local_360[4] = v39 | v38;
        *(ptr_u *)&local_2a8[8] = (void *)sub_142f51380;
        *(ptr_u *)&local_2a8[16] = (void *)sub_14236c450;
        *(ptr_u *)&local_2a8[24] = (void *)sub_140004380;
        sub_145ad1ce0(((struct s_145ad1ce0_0 *)(local_288)), ((struct s_140064f50_2 *)(local_2a8)));
        sub_140365c60(((struct s_14019a870_32 *)(local_288)));
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_288))->dtor();
    }
    return;
}

void sub_142f51380(struct s_142f51380_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9;
    struct s_142d56560_1 *v2;
    struct s_142f51380_32 *v3;
    struct s_142f51380_33 *v7;
    void *v10;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_142d56560_1 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) == 0) {
        if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
            v10 = (void *)v7->f0x0_64;
            if (__builtin_expect(!!(((v10 == NULL) | (v2 == NULL)) == 0), 1)) {
                sub_142d56560(((struct s_1400016d0_33 *)(((char *)(v10)) + v8 * v7->f0x8_32)), v2, ((uint64_t)v7 & 0xffffffffffffff00) | 1); return;
            }
        }
    }
    return;
}

uint64_t sub_142f51430(struct s_142f51430_0 *a1, struct s_142f51430_1 *a2, struct s_140128c60_0 *a3)
{
    struct s_142f51430_32 *v1;
    uint8_t v2;
    uint64_t v3;
    void *v4;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[32];
    uint8_t local_58[33];

    v1 = (struct s_142f51430_32 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = a2->f0xfa_8;
    if (v2 > 6 || !(((uint32_t)98 >> ((uint32_t)v2 & 0x1f)) & 1)) {
        return v2;
    }
    a1->f0x2b60_32 = a2->f0xa0_32;
    if (a3 != NULL) {
        *(uint64_u *)local_78 = 0;
        *(uint32_u *)&local_78[8] = 23;
        *(uint128_u *)&local_78[12] = 0;
        *(uint32_u *)&local_78[28] = 0x1ffff;
        sub_14037d510(((struct s_1400601e0_33 *)(local_58)));
        *(uint32_u *)&local_58[12] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        *(uint64_u *)&local_58[16] = 0;
        *(uint8_t *)&local_58[32] = *(uint8_t *)&local_58[32] & 0xf8;
        sub_140085ec0(((struct s_140086070_2 *)(local_78)), a2, a3);
        v3 = ((uint64_t)(sub_140d01e10(v1->f0x9c_32)));
        if (v3 != 0) {
            sub_14113ed40(((struct s_14113ed40_0 *)(v3 + (uint64_t)a1->f0xb238_32 * 480 + 0x56f0)), ((struct s_140086070_2 *)(local_78)));
        }
    }
    sub_1412dac60(a1, a2);
    sub_14113f2c0(a1, v1);
    v4 = ((char *)((void *)a2)) + 112;
    local_a8 = *(uint128_t *)v4;
    sub_144dc3790(&local_a8, local_88);
    v1 = (struct s_142f51430_32 *)sub_140f50c00(a1, local_88);
    local_b8 = *(uint128_t *)v4;
    sub_144dc3790(&local_b8, &local_98);
    *(uint128_t *)(((char *)((void *)a1)) + 0x3020) = local_98;
    return (uint64_t)v1;
}

void sub_142f51590(struct s_142f51590_0 *a1, struct s_142f51590_1 *a2)
{
    struct s_142f51590_32 *v1;
    struct s_144ffa120_0 *v2;
    struct s_142f51590_33 *v3;
    struct s_142f51590_34 *v4;
    uint32_t v5, v6, v8;
    uint128_t v7, v9;
    struct s_142f51590_35 *v10;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[20];
    uint8_t local_48[32];

    v1 = (struct s_142f51590_32 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144ffa120_0 *)sub_144f20050(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142f51590_33 *)sub_144ffa120(v2, v1);
    if (v3 == NULL) {
        return;
    }
    v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    a1->f0xac24_32 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    v6 = v3->f0x54_32;
    a1->f0xb180_32 = v6;
    a1->f0xb17c_32 = v6;
    v7 = *(uint128_t *)(((char *)((void *)v3)) + 32);
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[16] = 0;
    local_88 = v7;
    sub_1452444e0(local_68, &local_88);
    v8 = *(uint32_u *)&local_68[16];
    local_98 = *(uint128_t *)local_68;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v8, 1,   &v9);
    a1->f0xacdc_32 = v9;
    local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_a8, &local_78);
    *(uint128_t *)(((char *)((void *)a1)) + 0x3010) = local_78;
    *(uint128_t *)(((char *)((void *)a1)) + 0x3020) = *(uint128_t *)(((char *)((void *)v3)) + 64);
    a1->f0x2b60_32 = v3->f0x58_32;
    if (__builtin_expect(!!((v3->f0x215_8 & 2) == 0 || (int32_t)v3->f0x208_32 > 2), 1)) {
        return;
    }
    sub_1412dac30(a1, v1, __noarg, __noarg);
    if ((v3->f0x20d_8 & 0x28) != 0) {
        sub_14595d420(a1, 1);
        v10 = (struct s_142f51590_35 *)sub_140d01e10(v1->f0x9c_32);
        if (v10 != NULL && v10->f0x5ddd_8 == 0) {
            *(ptr_u *)local_48 = &local_b0;
            *(ptr_u *)&local_48[8] = (void *)sub_142f47ce0;
            local_b0 = (uint64_t)v10;
            *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
        }
    }
    return;
}

void sub_142f51750(struct s_142f42a80_0 *a1, void *a2, struct s_144ef6160_0 *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_48[36];

    if ((uint8_t)sub_1451ad1b0(((struct class_146399310 *)(a1))) == 0) {
        if ((uint8_t)sub_144ef6160(a3) == 0) {
            v1 = *(uint32_u *)&g_149e448ec;
            v2 = *(uint64_u *)&g_149e44950;
            *(uint128_t *)&local_48[16] = 0;
            *(uint32_u *)&local_48[32] = 0;
            *(uint64_u *)&local_48[16] = v2;
            *(uint32_u *)&local_48[28] = v1;
            *(uint128_t *)local_48 = *(uint128_t *)a2;
            sub_142f42a80(a1, local_48);
        }
    }
    return;
}

int32_t sub_142f517c0(struct s_142f47230_0 *a1, struct s_142f47230_1 *a2)
{
    return sub_142f47230(a1, a2);
}

int32_t sub_142f517d0(struct s_142f480f0_1 *a1, struct s_1450a0e20_0 *a2)
{
    if (__builtin_expect(!!((uint8_t)sub_142f480f0(a2, a1) == 0), 0)) {
        return sub_1450a0e20(a2, a1);
    }
    return 0;
}

uint64_t sub_142f51810(struct s_142f51810_0 *a1, struct s_142f51810_1 *a2, struct s_140128c60_0 *a3)
{
    uint64_t v1;
    void *v2;
    uint128_t local_108;
    uint8_t local_f8[24];
    uint8_t local_e0[32];
    uint8_t local_c0[33];
    uint8_t local_98[95];

    local_108 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_108, local_f8);
    sub_140f50c00(a1, local_f8);
    v1 = ((uint64_t)(sub_140d01e10(a2->f0x9c_32)));
    if (v1 != 0) {
        *(v256_u *)&local_98[56] = v256(0, 0, 0, 0);
        *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_98 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_98[88] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        *(uint16_u *)&local_98[92] = 0;
        *(uint64_u *)local_e0 = 0;
        *(uint32_u *)&local_e0[8] = 23;
        *(uint128_u *)&local_e0[12] = 0;
        *(uint8_t *)&local_98[94] = 0;
        *(uint32_u *)&local_e0[28] = 0x1ffff;
        sub_14037d510(((struct s_1400601e0_33 *)(local_c0)));
        *(uint32_u *)&local_c0[12] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        *(uint64_u *)&local_c0[16] = 0;
        *(uint8_t *)&local_c0[32] = *(uint8_t *)&local_c0[32] & 0xf8;
        sub_140128b90(((struct s_140128cb0_0 *)(local_98)), a2, a3);
        sub_141feeeb0(((struct s_140086070_2 *)(local_e0)), a2, a3, __noarg);
        v2 = (void *)(v1 + (uint64_t)a1->f0xb238_32 * 480 + 0x56f0);
        sub_14113f060(((struct s_14113ed40_0 *)(v2)), ((struct s_14113f060_1 *)(local_98)), a2);
        v1 = sub_14113ed40(((struct s_14113ed40_0 *)(v2)), ((struct s_140086070_2 *)(local_e0)));
    }
    return v1;
}

uint64_t sub_142f51960(struct s_142f51960_0 *a1, struct s_142f47230_1 *a2, void *a3)
{
    struct s_142f51960_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint128_t local_38;

    v1 = (struct s_142f51960_32 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v1 != NULL) {
        v2 = sub_142f517c0(a1, a2);
        if ((uint8_t)v2 == 0) {
            v1 = (struct s_142f51960_32 *)v2;
        } else {
            local_38 = *(uint128_t *)a3;
            sub_140f50c00(a1, &local_38);
            v3 = v1->f0xa0_32;
            a1->f0x2b60_32 = v3;
            v1 = (struct s_142f51960_32 *)(uint64_t)v3;
        }
    }
    return (uint64_t)v1;
}

int32_t sub_142f519c0(struct s_142f519c0_0 *a1, uint8_t a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t rsi;
    uint8_t v1;
    void *v2;
    uint32_t v3;

    v1 = a5;
    if (__builtin_expect(!!((((uint8_t)((uint8_t)a3 + a2) == 0) | (a1->f0x3e44_32 == 0)) == 0), 0)) {
        v2 = ((char *)((void *)a1)) + 0x3420;
        if (a4 != 0) {
            if (!(((uint8_t)sub_14593f940(((struct s_141694e30_59 *)(v2)), 1, 0) != 0) ^ (a2 == 0))) {
                return 0;
            }
            a3 = (uint32_t)a3;
            rsi = 0;
        }
        if (v1 != 0) {
            if (__builtin_expect(!!(!(((uint8_t)sub_14593f940(((struct s_141694e30_59 *)(v2)), 0, 1) != 0) ^ ((uint8_t)a3 == 0))), 1)) {
                return 0;
            }
            rsi = 0;
        }
        v3 = (rsi & 0xffffffffffffff00) | 1;
    } else {
        v3 = 0;
    }
    return v3;
}

uint64_t sub_142f51a50(struct s_140c22eb0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v5;
    uint64_t v4;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = *(uint128_t *)a2;
    sub_144dc3790(&local_48, &local_38);
    v1 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 0x2ad0), local_38);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = ((uint64_t (*)(FD_ANYARGS))sub_140c22eb0)(a1,   &v5);
    return (v4 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v5) * as_f32((uint32_t)v5) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))));
}

void *sub_142f51ac0(uint32_t a1)
{
    struct s_142f51ac0_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    if (__builtin_expect(!!(a1 == 0x1ffff), 1)) {
        return NULL;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_1492dcda8));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        v5 = NULL;
    } else {
        v5 = (void *)(v2 * v1->f0x8_32 + v1->f0x0_64);
    }
    return v5;
}

uint64_t sub_142f51b10(uint32_t a1, uint32_t a2)
{
    uint64_t rax;
    uint32_t v1;

    if (__builtin_expect(!!((int32_t)a2 < 1), 1)) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = (a1 >> 18) & 1;
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a2 < 3));
}

void sub_142f51b30(struct s_14175ee50_0 *a1)
{
    struct s_142f51b30_32 *v1;
    struct s_142f51b30_33 *v2;

    v1 = (struct s_142f51b30_32 *)sub_14175ee50(a1, 0);
    if (v1 != NULL) {
        v2 = (struct s_142f51b30_33 *)sub_141460980(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_14195f600(v2->f0x14_32, 60, 0); return;
        }
    }
    return;
}

void sub_142f51b70(struct s_142f51b70_0 *a1, uint32_t a2)
{
    a1->f0xb264_32 = a2;
    return;
}

void sub_142f51b80(struct s_142f51b80_0 *a1)
{
    if ((int32_t)a1->f0xb258_32 <= 1) {
        a1->f0xb258_32 = 2;
    }
    return;
}

void sub_142f51ba0(struct s_142f51ba0_0 *a1)
{
    if ((int32_t)a1->f0xb258_32 <= 2) {
        a1->f0xb258_32 = 3;
    }
    return;
}

void sub_142f51bc0(struct s_142f51bc0_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0xb258_32 < 4), 0)) {
        sub_1456a2550(4);
        a1->f0xb258_32 = 4;
    }
    return;
}

void sub_142f51bf0(struct s_142f51bf0_0 *a1)
{
    if ((int32_t)a1->f0xb258_32 <= 4) {
        a1->f0xb258_32 = 5;
    }
    return;
}

void sub_142f51c10(struct s_142f51c10_0 *a1)
{
    struct s_1408491a0_0 *v1;
    struct s_142f23b20_0 *v2;
    struct s_142f23da0_0 *v3;
    struct s_142f51c10_32 *v4;
    uint128_t local_28;

    if (__builtin_expect(!!((a1->f0xb244_8 & 2) == 0), 1)) {
        return;
    }
    v1 = (struct s_1408491a0_0 *)VCALL(a1, 44)(a1);
    if (v1 != NULL) {
        sub_1408491a0(v1);
    }
    v2 = (struct s_142f23b20_0 *)VCALL(a1, 40)(a1);
    if (v2 != NULL) {
        local_28 = *(uint128_t *)(((char *)((void *)a1)) + 0x2ad0);
        sub_142f23b20(v2, &local_28);
    }
    a1->f0xb278_64 = 0;
    a1->f0xb240_64 = a1->f0xb240_64 & 0xfe5bffedfffdffeb;
    a1->f0xaccc_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 0x2fd0) = *(uint128_t *)(((char *)((void *)a1)) + 0x2ad0);
    a1->f0xb11c_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0xacbc_64 = 0;
    a1->f0xb180_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint128_t *)(((char *)((void *)a1)) + 0x3020) = 0;
    sub_142f48cb0(a1, 0);
    sub_142f51d80(a1);
    sub_142f51f00(a1);
    sub_145a95da0(((struct s_1459975a0_0 *)(a1)));
    v3 = (struct s_142f23da0_0 *)a1->f0x2ab8_64;
    if (v3 != NULL) {
        sub_142f23da0(v3, a1);
    }
    sub_145ed06d0(((struct s_140f4b760_0 *)(a1)), 0);
    sub_145ed0720(((struct s_140f4b760_0 *)(a1)), 0);
    a1->f0xb274_8 = a1->f0xb274_8 & 0xf0;
    a1->f0xb273_8 = a1->f0xb273_8 & 0xd;
    a1->f0xb21c_8 = 0;
    a1->f0xb1bc_32 = *(uint32_u *)&g_14abbef40 + 0x7530;
    v4 = (struct s_142f51c10_32 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v4 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144da28f0(v4->f0x9c_32) != 0), 0)) {
            sub_14573de20();
        }
    }
    a1->f0xb22c_32 = (uint32_t)sub_142f4e0f0(a1);
    return;
}

void sub_142f51d80(struct s_142f51d80_0 *a1)
{
    uint16_t v1, v2;
    uint32_t v3, v5, v7, v9;
    struct s_142f51f20_0 *v4;
    int32_t v6;
    struct s_142f51d80_32 *v8;
    struct s_142f247d0_0 *v10;

    v1 = a1->f0x20_16;
    if (v1 != 0) {
        v2 = v1;
        v3 = 0;
        do {
            v4 = (struct s_142f51f20_0 *)sub_1454382e0(((void *)(a1->f0x18_64)), v2, v3);
            if (v4 != NULL) {
                sub_142f51f20(v4);
                v2 = a1->f0x20_16;
            }
            v5 = v3 + 1;
            v3 = v5;
        } while (v3 < v2);
    }
    v6 = a1->f0x2c_32;
    if (v6 >= 1) {
        v7 = 0;
        do {
            v8 = (struct s_142f51d80_32 *)sub_1409a68c0((uint32_t)v6, ((void *)(a1->f0x30_64)), v7);
            if (v8 != NULL) {
                v8->f0x2e_8 = 0;
            }
            v9 = v7 + 1;
            v7 = v9;
        } while ((uint32_t)v6 != v7);
    }
    v10 = (struct s_142f247d0_0 *)a1->f0x2ab8_64;
    if (v10 != NULL) {
        sub_142f247d0(v10);
    }
    if (a1->f0x2c7e_8 != 0) {
        a1->f0x2c7e_8 = 0;
    }
    if (a1->f0x2c7f_8 != 0) {
        a1->f0x2c7f_8 = 0;
    }
    if (a1->f0x2c80_8 != 0) {
        a1->f0x2c80_8 = 0;
    }
    if (a1->f0x2c81_8 != 0) {
        a1->f0x2c81_8 = 0;
    }
    if (a1->f0x2c82_8 != 0) {
        a1->f0x2c82_8 = 0;
    }
    if (a1->f0x2c83_8 != 0) {
        a1->f0x2c83_8 = 0;
    }
    if (a1->f0x2c84_8 != 0) {
        a1->f0x2c84_8 = 0;
    }
    if (a1->f0x2c85_8 != 0) {
        a1->f0x2c85_8 = 0;
    }
    if (a1->f0x2c86_8 != 0) {
        a1->f0x2c86_8 = 0;
    }
    if (a1->f0x2c87_8 != 0) {
        a1->f0x2c87_8 = 0;
    }
    if (a1->f0x2c88_8 != 0) {
        a1->f0x2c88_8 = 0;
    }
    if (a1->f0x2c89_8 != 0) {
        a1->f0x2c89_8 = 0;
    }
    if (a1->f0x2c8a_8 != 0) {
        a1->f0x2c8a_8 = 0;
    }
    if (a1->f0x2c8b_8 != 0) {
        a1->f0x2c8b_8 = 0;
    }
    a1->f0x2c9a_16 = 0;
    a1->f0x2c9c_8 = 0;
    a1->f0x2c44_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    return;
}

void sub_142f51f00(struct s_142f51f00_0 *a1)
{
    a1->f0x2c4c_32 = (uint32_t)sub_144fd53c0();
    a1->f0x2c22_8 = a1->f0x2c22_8 & 0x7f;
    return;
}

void sub_142f51f20(struct s_142f51f20_0 *a1)
{
    a1->f0xa6_8 = a1->f0xa6_8 & 0xfe;
    a1->f0x94_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    return;
}

uint64_t sub_142f51f50(void *a1)
{
    float v1;
    uint64_t v2;
    uint128_t v3;
    uint128_t local_88;
    uint32_t local_54;
    uint8_t local_50[8];
    uint128_t local_48;
    uint8_t local_38[12];

    local_48 = *(uint128_t *)a1;
    sub_144dc3790(&local_48, local_38);
    local_54 = 0;
    sub_145362750(local_50);
    local_88 = 0;
    sub_144f413e0(local_38, &local_54, 1, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_50)), 0);
    v1 = *(float_u *)&local_38[8];
    ((void (*)(FD_ANYARGS))sub_144de4b40)(*(uint32_u *)local_38, *(uint32_u *)&local_38[4], __noarg, __noarg,   &v2,   &v3);
    return (v2 & 0xffffffffffffff00) | (uint8_t)(f32_max_x86(as_f32(local_54), as_f32((uint32_t)v3)) + 50.0f > v1);
}

float sub_142f52010(struct s_142f52010_0 *a1, void *a2)
{
    uint64_t v1;
    float v2;
    bool v3;

    v1 = a1->f0x30e8_64;
    if (v1 == (uint64_t)a2) {
        v2 = 0.0f;
    } else {
        if (a1->f0x30f0_64 != (uint64_t)a2) {
            return 0.0f;
        }
        v2 = 1.5707964f;
    }
    v3 = (int8_t)a1->f0xb26e_8 < 0;
    return v2 * (float)(int32_t)(v1 != (uint64_t)a2 ? 1 - (uint32_t)v3 - v3 : (uint32_t)(((uint64_t)v3 << 1) - 1));
}

void sub_142f52070(void *a1, uint64_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint64_u *)(((char *)(a1)) + 0x30e8) == a2), 0)) {
        v1 = 0;
    } else {
        if (__builtin_expect(!!(*(uint64_u *)(((char *)(a1)) + 0x30f0) != a2), 1)) {
            return;
        }
        v1 = 1;
    }
    *(uint64_u *)(((char *)(a1)) + (v1 << 3) + 0x30e8) = 0;
    return;
}

int8_t sub_142f520a0(uint8_t a1, int32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if ((a1 & 1) == 0) {
        v1 = 0;
    } else {
        v2 = sub_140f4a770(a1, (uint32_t)a2);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

void sub_142f520c0(struct s_142f520c0_0 *a1)
{
    uint64_t v1;
    struct s_142f520c0_32 *v2;
    uint16_t v3;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!(a1->f0xaca4_32 == 3), 1)) {
        return;
    }
    sub_145bba060(a1, 3);
    a1->f0xb144_32 = (uint32_t)sub_144fd53c0();
    v1 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_1451ad2b0)(a1->f0x2a78_32, 3)));
    if (v1 != 0) {
        local_38 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_38, &local_28);
        *(uint128_t *)(((char *)((void *)a1)) + 0x2ff0) = local_28;
    }
    v2 = (struct s_142f520c0_32 *)VCALL(a1, 40)(a1);
    if (v2 != NULL) {
        v3 = v2->f0x15b0_16;
        if (((uint8_t)v3 & 1) != 0) {
            if ((uint8_t)sub_140c84380(v3) != 0) {
                sub_142f23a00(v2); return;
            }
        }
    }
    return;
}

uint64_t sub_142f52170(struct s_142f52170_0 *a1)
{
    uint64_t rax;
    uint8_t v1;
    struct s_142f52170_32 *v2;

    v1 = a1->f0xaca8_8;
    v2 = (struct s_142f52170_32 *)((rax & 0xffffffffffffff00) | v1);
    if (__builtin_expect(!!((v1 & 8) != 0 || (v1 & 1) != 0), 1)) {
        return (uint64_t)v2;
    }
    v2 = (struct s_142f52170_32 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v2 != NULL) {
        v2 = (struct s_142f52170_32 *)sub_144e52850(v2->f0x9c_32);
        if ((uint8_t)(uint64_t)v2 != 0) {
            v2 = (struct s_142f52170_32 *)sub_144531480(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)));
        }
    }
    sub_145bba060(a1, 1);
    a1->f0xaca8_8 = a1->f0xaca8_8 | 0xe;
    return (uint64_t)v2;
}

void sub_142f521d0(struct s_142f521d0_0 *a1, int32_t a2)
{
    int32_t v1;

    v1 = a1->f0xb25c_32;
    a1->f0xb25c_32 = a2;
    if (a2 >= 1 && v1 <= 0) {
        if ((a1->f0xb26e_8 & 4) != 0 && (a1->f0xaca8_8 & 2) != 0) {
            sub_145bb9d70(a1, 0); return;
        }
    }
    return;
}

int8_t sub_142f52200(struct s_142f52200_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0xb270_8 & 0xdf) | (a2 << 5);
    a1->f0xb270_8 = v1;
    return v1;
}

void sub_142f52220(struct s_142f52220_0 *a1, uint8_t a2)
{
    a1->f0xb26e_8 = (a1->f0xb26e_8 & 0xdf) | (a2 << 5);
    return;
}

float sub_142f52240(struct s_142f52240_0 *a1)
{
    uint32_t v1, v3, v4;
    float v2;

    if (a1->f0xb2a8_8 != 1) {
        v1 = a1->f0xb2b0_32;
        if (v1 != 0) {
            v2 = *(float_u *)&g_149e44960;
            v3 = *(uint32_u *)&g_14abbef40;
            if (v2 > as_f32((uint32_t)sub_1452da5b0(v3, v1))) {
                v4 = v3;
                return sub_1452da5b0(v4, a1->f0xb2ac_32);
            }
        }
        return 0.0f;
    }
    v4 = *(uint32_u *)&g_14abbef40;
    return sub_1452da5b0(v4, a1->f0xb2ac_32);
}

void sub_142f522c0(struct s_142f522c0_0 *a1, uint8_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        v1 = 0;
    } else if ((a1->f0xb242_8 & 0x20) == 0 || (int32_t)a1->f0xb268_32 > 2) {
        v1 = 0x100000000;
    } else {
        sub_14595d420(a1, 0);
        v1 = 0x100000000;
    }
    a1->f0xb240_64 = (a1->f0xb240_64 & 0xfffffffeffffffff) | v1;
    return;
}

void sub_142f52320(struct s_142f52320_0 *a1, uint8_t a2)
{
    int8_t v1;
    struct s_142f52320_32 *v2;
    struct s_142f52320_33 *v3;

    v1 = a1->f0xb271_8;
    if ((uint8_t)(v1 > -1) == a2) {
        a1->f0xb271_8 = (v1 & 0x7f) | (a2 << 7);
    }
    v2 = (struct s_142f52320_32 *)a1->f0x2aa0_64;
    if (v2 != NULL) {
        v2->f0x4017_8 = a2;
    }
    v3 = (struct s_142f52320_33 *)sub_142f51ac0(a1->f0xaca0_32);
    if (v3 != NULL) {
        v3->f0x1ac4_32 = (uint32_t)a2 * 0x1010101;
    }
    return;
}

void sub_142f52380(uint32_t a1, uint8_t a2)
{
    struct s_142f52380_32 *v1;

    v1 = (struct s_142f52380_32 *)sub_142f51ac0(a1);
    if (v1 != NULL) {
        v1->f0x1ac4_8 = a2;
    }
    return;
}
