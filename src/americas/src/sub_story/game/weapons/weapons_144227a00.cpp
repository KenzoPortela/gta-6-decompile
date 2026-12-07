#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140007f80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/control/control_14006f610.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/scene/scene_140070920.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd5b0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/scene/scene_140100720.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/stats/stats_140353450.h"
#include "americas/src/sub_story/game/camera/camera_14037fea0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403e2d30.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/system/system_14048d720.h"
#include "americas/src/sub_story/game/scene/scene_1404a8d90.h"
#include "americas/src/sub_story/game/stats/stats_1404e2670.h"
#include "americas/src/sub_story/game/stats/stats_1404ed370.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb100.h"
#include "americas/src/sub_story/game/task/ai_140677700.h"
#include "americas/src/sub_story/game/task/ai_1406b88e0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/audio/audio_14076ff70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078d250.h"
#include "americas/src/sub_story/game/physics/physics_1407bf010.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/system/system_140975e60.h"
#include "americas/src/sub_story/game/scene/scene_1409823d0.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/animation/animation_140a643b0.h"
#include "americas/src/sub_story/game/scene/scene_140a790c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c420.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8cf50.h"
#include "americas/src/sub_story/game/system/system_140b1f770.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69900.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6a600.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73390.h"
#include "americas/src/sub_story/game/peds/peds_140ba31f0.h"
#include "americas/src/sub_story/game/control/control_140bbc950.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63a70.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/stats/stats_140d9b320.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/renderer/renderer_140e075a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"
#include "americas/src/sub_story/game/camera/camera_140e9edd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea71a0.h"
#include "americas/src/sub_story/game/camera/camera_140ee7860.h"
#include "americas/src/sub_story/game/streaming/streaming_141090a90.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f46f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148cc0.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/audio/audio_141320150.h"
#include "americas/src/sub_story/game/audio/audio_141353760.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/text/text_141536070.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/network/network_1418ed650.h"
#include "americas/src/sub_story/game/scene/scene_1418f8bf0.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b43db0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b43e50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b43f90.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/task/ai_141b8b340.h"
#include "americas/src/sub_story/game/weapons/weapons_141b93010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/camera/camera_141c80690.h"
#include "americas/src/sub_story/game/task/ai_14201a260.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"
#include "americas/src/sub_story/game/peds/peds_1428125a0.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf4840.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf48e0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/physics/physics_143ba2d10.h"
#include "americas/src/sub_story/game/peds/peds_143d58f10.h"
#include "americas/src/sub_story/game/camera/camera_14419c0d0.h"
#include "americas/src/sub_story/game/network/network_1441f6c80.h"
#include "americas/src/sub_story/game/weapons/weapons_1442124c0.h"
#include "americas/src/sub_story/game/weapons/weapons_1442124f0.h"
#include "americas/src/sub_story/game/weapons/weapons_144212520.h"
#include "americas/src/sub_story/game/audio/audio_144212980.h"
#include "americas/src/sub_story/game/weapons/weapons_144223d80.h"
#include "americas/src/sub_story/game/scene/scene_144a1e1b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc05e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e44170.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/network/network_144ecb1e0.h"
#include "americas/src/sub_story/game/network/network_144ecb940.h"
#include "americas/src/sub_story/game/peds/peds_144ed08c0.h"
#include "americas/src/sub_story/game/audio/audio_144ee2ed0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f972e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/weapons/weapons_144fce550.h"
#include "americas/src/sub_story/game/camera/camera_144fd5150.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd7b0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/network/network_145200680.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_14526a080.h"
#include "americas/src/sub_story/game/weapons/weapons_145273120.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/scene/scene_1452a1570.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e70.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"
#include "americas/src/sub_story/game/network/network_145454f10.h"
#include "americas/src/sub_story/game/peds/peds_145478b00.h"
#include "americas/src/sub_story/game/scene/scene_14548ee10.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"
#include "americas/src/sub_story/game/audio/audio_145593570.h"
#include "americas/src/sub_story/game/control/control_145714b60.h"
#include "americas/src/sub_story/game/weapons/weapons_14579d360.h"
#include "americas/src/sub_story/game/camera/camera_1457f33a0.h"
#include "americas/src/sub_story/game/animation/animation_1458739b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145888310.h"
#include "americas/src/sub_story/game/animation/animation_145f05eb0.h"
#include "americas/src/sub_story/game/animation/animation_145f05f20.h"
uint64_t sub_1417f6e90(FD_ANYARGS);

void sub_144227a00(struct s_144227a00_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t r13;
    struct s_144227a00_32 *rsi;
    uint8_t v1, v2, v5, v10, v12, v13, v17;
    uint32_t v3, v20;
    uint64_t v4, v6, v8, v9, v14, v15, v16, v21;
    struct s_144227a00_33 *v7;
    bool v11;
    struct s_1450caf90_0 *v18;
    struct s_1450caf90_0 *v19;
    void *v22;
    struct s_1450caf90_0 *v23;
    struct s_1452e2b10_0 *v24;
    uint16_t local_80;
    uint8_t local_78[10];
    uint8_t local_68[40];

    v1 = a1->f0xb8_8;
    *(uint64_u *)&local_68[24] = a3;
    *(uint64_u *)&local_68[16] = a2;
    v2 = (v1 & 0x10) == 0;
    a1->f0xb8_8 = v1 & 0xdf;
    v3 = a1->f0x8c_32;
    if (v3 == 0) {
        return;
    }
    v4 = (uint64_t)v3 << 4;
    v5 = (v1 >> 1) & v2;
    *(uint64_u *)&local_68[32] = a1->f0x90_64;
    v6 = 0;
    do {
        v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)(*(uint64_u *)&local_68[32] + v6 + 8)));
        if (v7 == NULL) goto continue_b35;
        v8 = VCALL(v7, 2)(v7);
        if ((uint32_t)v8 != 1) {
            v9 = VCALL(v7, 2)(v7);
            v10 = a1->f0xb8_8;
            v11 = (uint32_t)v9 == 0;
            v12 = v10;
            v13 = v11 ? 32 : (uint32_t)(v10 & 0x20);
            rsi = (struct s_144227a00_32 *)(((uint64_t)rsi & 0xffffffffffffff00) | (uint8_t)v11);
        } else {
            v12 = a1->f0xb8_8;
            v13 = 32;
            rsi = (struct s_144227a00_32 *)(((uint64_t)rsi & 0xffffffffffffff00) | 1);
        }
        a1->f0xb8_8 = (v12 & 0xdf) | v13;
        VCALL(v7, 6)(v7, a1->f0x20_64);
        if (v5 == 0) {
            v14 = 0;
        } else if (((int32_t (*)(FD_ANYARGS))VCALL(v7, 3))(v7)   < 1) {
            v14 = (r13 & 0xffffffffffffff00) | 1;
        } else {
            v14 = ((uint32_t (*)(FD_ANYARGS))VCALL(v7, 4))(v7);
        }
        v15 = VCALL(v7, 2)(v7);
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v7, 2))(v7)   != 1) {
            v16 = 0;
        } else {
            v16 = VCALL(v7, 10)(v7);
        }
        if (((((uint32_t)v15 == 2) | (uint8_t)v16) & (uint8_t)v14) == 1) {
            VCALL(v7, 5)(v7);
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v7, 2))(v7)   == 1) {
                rsi = (struct s_144227a00_32 *)(((uint64_t)rsi & 0xffffffffffffff00) | 1);
            } else {
                rsi = (struct s_144227a00_32 *)(((uint64_t)rsi & 0xffffffffffffff00) | (uint8_t)(((uint32_t (*)(FD_ANYARGS))VCALL(v7, 2))(v7)   == 0));
            }
        }
        v17 = (uint8_t)v14 & (uint8_t)(uint64_t)rsi;
        r13 = (v14 & 0xffffffffffffff00) | v17;
        if (v17 != 1) {
            sub_1451cd7b0(v7, v5);
        } else {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 4))(v7)   == 0) {
                *(ptr_u *)local_78 = v7;
                local_80 = (uint16_t)sub_1450caf90(v7, local_78);
                v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_78));
                *(ptr_u *)local_68 = v18;
                if (v18 != NULL) {
                    *(uint16_u *)&local_78[8] = (uint16_t)sub_1450caf90(v18, local_68);
                }
                rsi = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_68[16]));
            } else {
                *(ptr_u *)local_78 = v7;
                local_80 = (uint16_t)sub_1450caf90(v7, local_78);
                v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_78));
                *(ptr_u *)local_68 = v19;
                if (v19 != NULL) {
                    *(uint16_u *)&local_78[8] = (uint16_t)sub_1450caf90(v19, local_68);
                }
                rsi = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_68[24]));
            }
            *(uint8_t *)&local_68[8] = v5;
            v20 = rsi->f0x4_32;
            if (__builtin_expect(!!(v20 == rsi->f0x0_32), 0)) {
                sub_1441f7250(rsi, (v20 < 2 ? 1 : v20 >> 1) + v20);
                v21 = rsi->f0x4_32;
            } else {
                v21 = v20;
            }
            v22 = (void *)rsi->f0x8_64;
            rsi->f0x4_32 = v21 + 1;
            v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_68));
            if (v22 != NULL) {
                rsi = ((struct s_140003fc0_0 *)(((char *)(v22)) + (uint64_t)(uint32_t)v21 * 24));
                rsi->f0x8_64 = (uint64_t)v23;
                if (v23 != NULL) {
                    *(uint16_u *)rsi = (uint16_t)sub_1450caf90(v23, ((char *)((void *)rsi)) + 8);
                }
                *(uint8_t *)(((char *)((void *)rsi)) + 16) = *(uint8_t *)&local_68[8];
                v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_68));
            }
            if (v23 != NULL) {
                sub_1452e2b10(v23, *(uint16_u *)&local_78[8]);
            }
            v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_78));
            *(uint64_u *)local_68 = 0;
            if (v24 != NULL) {
                sub_1452e2b10(v24, local_80);
            }
        }
    continue_b35:
        v6 = v6 + 16;
    } while (v4 != v6);
    return;
}

void sub_144227cb0(struct s_144227cb0_0 *a1, struct s_144227cb0_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t rax;
    uint8_t v1, v7, v8, v9;
    uint64_t v2, v4, v5, v6;
    uint32_t v3;

    v1 = a5;
    v2 = a2->f0x0_64;
    sub_144ed08c0(a1, (uint32_t)((rax & 0xffffffffffffff00) | a2->f0x10_8), (a3 & 0xffffffffffffff00) | a2->f0x8_8);
    v3 = (uint32_t)a1->f0xb8_8 & 6;
    if (v3 == 2) {
        v4 = 32;
        ((fn_t)*(uint64_u *)(a1->f0x0_64 + v4))(a1);
    } else if (v3 == 4) {
        v5 = 40;
        ((fn_t)*(uint64_u *)(a1->f0x0_64 + v5))(a1);
    }
    VCALL(a1, 6)(a1);
    v6 = *(uint64_u *)(a1->f0x18_64 + 112);
    a1->f0x20_64 = v6 != 0 ? v6 : v2;
    if (v1 == 0) {
        sub_144227a00(a1, a3, a4);
        v7 = a1->f0xb8_8;
    } else {
        v8 = a1->f0xb8_8;
        v7 = v8;
        if ((v8 & 2) == 0) {
            sub_144227a00(a1, a3, a4);
            v7 = a1->f0xb8_8;
        }
    }
    if ((v7 & 2) != 0) {
        if ((v7 & 0x44) == 4) {
            return;
        }
    } else if ((v7 & 0x84) == 0) {
        v9 = (v7 & 0x71) | ((uint8_t)sub_144ee2ed0(a1) << 3);
        a1->f0xb8_8 = v9;
        return;
    }
    v9 = v7 | 8;
    a1->f0xb8_8 = v9;
    return;
}

struct class_1465b8590 *class_1465b8590::deleting_dtor(uint32_t a2)
{
    struct s_144227d90_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_144228930(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38460));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t class_1465b8590::vf4()
{
    uint64_t v1, v4;
    struct s_140070920_0 *v2;
    struct s_144228070_1 *v3;
    struct s_144228070_16 *v5;

    v1 = sub_141320480(this->f0xd8_64, ((void *)(this->f0xe0_64)));
    v2 = (struct s_140070920_0 *)this->f0xc0_64;
    if ((int32_t)v1 < 0) {
        v3 = (struct s_144228070_1 *)((struct class_146646620 *)(v2))->sub_140070920();
        this->f0xf0_64 = (uint64_t)v3;
        v4 = sub_141320450();
        v5 = (struct s_144228070_16 *)sub_144228070(this, v3, (uint32_t)v4);
        this->f0xe8_32 = v4;
    } else {
        v5 = (struct s_144228070_16 *)sub_144228070(this, ((struct s_140005030_32 *)(((struct class_146646620 *)(v2))->sub_144228460())), (uint32_t)v1);
        this->f0xec_32 = v1;
    }
    return (uint64_t)v5;
}

void *sub_144227ee0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return NULL;
    }
    v1 = (uint64_t)a1 << 5;
    do {
        if (*(uint32_u *)(((char *)(a2)) + 24) == a3) {
            return a2;
        }
        a2 = ((char *)(a2)) + 32;
        v1 = v1 - 32;
    } while (v1 != 0);
    return NULL;
}

void sub_144227f10(struct class_1465b8590 *a1, uint32_t a2)
{
    struct s_144227f50_1 *v1;

    v1 = (struct s_144227f50_1 *)sub_144227ee0(a1->f0xcc_32, ((void *)(a1->f0xd0_64)), a2);
    if (v1 == NULL) {
        return;
    }
    sub_144227f50(a1, v1); return;
}

void sub_144227f50(struct class_1465b8590 *a1, struct s_144227f50_1 *a2)
{
    uint64_t r10;
    uint64_t v1, v4, v5, v6, v9, v10, v11, v14, v15, v16, v19, v20, v21;
    uint32_t v2, v3, v12, v13;
    uint8_t v7, v17;
    void *v8, *v18;

    v1 = a2->f0x10_64;
    if (v1 != 0) {
        v2 = a1->f0x78_32;
        if (v2 == 0) {
            r10 = v2;
        } else {
            v3 = v2 - 1;
            v4 = a1->f0x80_64;
            v5 = v3 & (uint32_t)v1;
            v6 = *(uint64_u *)(v4 + (v5 << 4));
            v7 = v6 != 0;
            if (__builtin_expect(!!(((v6 == v1) | (v6 == 0)) == 0), 1)) {
                v8 = (void *)(v4 + 16);
                do {
                    v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                    v9 = *(uint64_u *)(v4 + (v5 << 4));
                    v7 = v9 != 0;
                } while (v9 != 0 && v9 != v1);
            }
            if (v7 == 0) {
                r10 = v3;
            } else {
                v10 = *(uint64_u *)(v4 + (v5 << 4) + 8) + 184;
                *(uint8_t *)v10 = *(uint8_t *)v10 | 0x10;
                r10 = v3;
            }
        }
    }
    v11 = a2->f0x8_64;
    if (v11 == 0) {
        return;
    }
    v12 = a1->f0x78_32;
    if (v12 == 0) {
        return;
    }
    v13 = v12 - 1;
    v14 = a1->f0x80_64;
    v15 = v13 & (uint32_t)v11;
    v16 = *(uint64_u *)(v14 + (v15 << 4));
    if (((v16 == v11) | (v16 == 0)) != 0) {
        v17 = v16 != 0;
    } else {
        v18 = (void *)(v14 + 16);
        do {
            v15 = (uint32_t)(((v15 << 4) + (uint64_t)v18 - v14) >> 4) & v13;
            v19 = v15 << 4;
            v20 = *(uint64_u *)(v14 + v19);
            v17 = v20 != 0;
        } while (v20 != 0 && v20 != v11);
    }
    if (v17 != 0) {
        v21 = *(uint64_u *)(v14 + (v15 << 4) + 8) + 184;
        *(uint8_t *)v21 = *(uint8_t *)v21 | 0x10;
    }
    return;
}

struct s_144228070_16 *sub_144228070(struct class_1465b8590 *a1, struct s_144228070_1 *a2, uint32_t a3)
{
    uint64_t v1, v5, v6, v10, v13, v14, v16, v18, v22, v23, v24, v25, v28, v29, v30, v33, v34, v37, v38,
        v39, v40, v43, v44, v45, v48;
    uint16_t v2, v50;
    struct s_144228070_33 *v3;
    uint32_t v4, v7, v15, v17, v20, v21, v35, v36;
    void *v8, *v11, *v27, *v31, *v42, *v46;
    struct s_144228070_38 *v9;
    struct s_144228070_39 *v12;
    bool v19;
    uint8_t v26, v41;
    struct s_144228070_37 *v32;
    struct s_144228070_35 *v47;
    struct s_144228070_16 *v49;
    uint8_t local_68[16];
    uint8_t local_58[12];
    uint8_t local_48[16];

    v1 = ((uint64_t)(((char *)(sub_1454a7930())) + 132));
    v2 = atomic_add16(v1, 1);
    v3 = (struct s_144228070_33 *)sub_144227ee0(a1->f0xcc_32, ((void *)(a1->f0xd0_64)), a3);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        *(uint128_t *)local_68 = 0;
        *(uint32_u *)&local_58[8] = a3;
        if (__builtin_expect(!!(a2 != NULL), 1)) {
            v4 = a2->f0x0_32;
            if (v4 == 0) {
                v5 = 0;
                v6 = 0;
            } else {
                v7 = a2->f0x4_32;
                *(uint32_u *)local_68 = v4;
                *(uint32_u *)&local_68[4] = v7;
                v5 = v4;
                v6 = v7;
            }
        } else {
            v5 = 0;
            v6 = 0;
        }
        v8 = (void *)sub_145f05eb0(a1, v5, v6);
        v9 = (struct s_144228070_38 *)VCALL(v8, 2)(v8, a1->f0xb0_64);
        sub_140ee7860(((struct s_1400f8e20_33 *)(local_48)));
        v10 = ((uint64_t)*(uint32_u *)&local_48[8] << 32) | *(uint32_u *)local_48;
        *(uint64_u *)local_58 = v10;
        v9->f0x98_64 = v10;
        sub_1442287d0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 120)), ((struct s_1400155c0_1 *)(local_48)), local_58);
        *(ptr_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 4) + 8) = v9;
        v11 = *(ptr_u *)(a1->f0xc0_64 + 176);
        if (v11 != NULL) {
            v12 = (struct s_144228070_39 *)VCALL(v11, 2)(v11, a1->f0xb0_64);
            if (v12 != NULL) {
                sub_140ee7860(((struct s_1400f8e20_33 *)(local_48)));
                v13 = ((uint64_t)*(uint32_u *)&local_48[8] << 32) | *(uint32_u *)local_48;
                *(uint64_u *)&local_68[8] = v13;
                v12->f0x98_64 = v13;
                sub_1442287d0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 120)), ((struct s_1400155c0_1 *)(local_48)), &local_68[8]);
                *(ptr_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 4) + 8) = v12;
            }
        }
        sub_1458739b0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 200)), local_68);
    } else {
        v14 = v3->f0x0_64;
        if (a2 == NULL) {
            v15 = 0;
            v16 = 0;
        } else {
            v17 = a2->f0x0_32;
            if (v17 == 0) {
                v15 = 0;
                v16 = 0;
            } else {
                v15 = v17;
                v16 = a2->f0x4_32;
            }
        }
        v3->f0x0_32 = v15;
        v3->f0x4_32 = v16;
        v18 = v3->f0x10_64;
        v19 = (((uint32_t)(v14 >> 32) ^ (uint32_t)v16) | ((uint32_t)v14 ^ v15)) != 0;
        if (v18 != 0) {
            v20 = a1->f0x78_32;
            if (v20 != 0) {
                v21 = v20 - 1;
                v23 = v21 & (uint32_t)v18;
                v22 = a1->f0x80_64;
                v24 = v23 << 4;
                v25 = *(uint64_u *)(v22 + v24);
                v26 = v25 != 0;
                if (__builtin_expect(!!(v25 != 0 && v25 != v18), 0)) {
                    v27 = (void *)(v22 + 16);
                    do {
                        v23 = (uint32_t)(((v23 << 4) + (uint64_t)v27 - v22) >> 4) & v21;
                        v28 = v23 << 4;
                        v29 = *(uint64_u *)(v22 + v28);
                        v26 = v29 != 0;
                    } while (v29 != 0 && v29 != v18);
                }
                if (((~v26 | v19) & 1) == 0) {
                    v30 = *(uint64_u *)(v22 + (v23 << 4) + 8) + 184;
                    *(uint8_t *)v30 = *(uint8_t *)v30 & 0xef;
                    goto L_b14;
                }
            }
        }
        v31 = (void *)sub_145f05eb0(a1, v3->f0x0_32, v16);
        v32 = (struct s_144228070_37 *)VCALL(v31, 2)(v31, a1->f0xb0_64);
        sub_140ee7860(((struct s_1400f8e20_33 *)(local_68)));
        v33 = ((uint64_t)*(uint32_u *)&local_68[8] << 32) | *(uint32_u *)local_68;
        v3->f0x10_64 = v33;
        v32->f0x98_64 = v33;
        sub_1442287d0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 120)), ((struct s_1400155c0_1 *)(local_68)), ((char *)((void *)v3)) + 16);
        *(ptr_u *)(*(uint64_u *)local_68 + ((uint64_t)*(uint32_u *)&local_68[12] << 4) + 8) = v32;
    L_b14:
        v34 = v3->f0x8_64;
        if (v34 != 0) {
            v35 = a1->f0x78_32;
            if (v35 != 0) {
                v36 = v35 - 1;
                v37 = a1->f0x80_64;
                v38 = v36 & (uint32_t)v34;
                v39 = v38 << 4;
                v40 = *(uint64_u *)(v37 + v39);
                v41 = v40 != 0;
                if (v40 != 0 && v40 != v34) {
                    v42 = (void *)(v37 + 16);
                    do {
                        v38 = (uint32_t)(((v38 << 4) + (uint64_t)v42 - v37) >> 4) & v36;
                        v43 = v38 << 4;
                        v44 = *(uint64_u *)(v37 + v43);
                        v41 = v44 != 0;
                    } while (v44 != 0 && v44 != v34);
                }
                if (((~v41 | v19) & 1) == 0) {
                    v45 = *(uint64_u *)(v37 + (v38 << 4) + 8) + 184;
                    *(uint8_t *)v45 = *(uint8_t *)v45 & 0xef;
                    goto L_b35;
                }
            }
        }
        v46 = *(ptr_u *)(a1->f0xc0_64 + 176);
        if (v46 != NULL) {
            v47 = (struct s_144228070_35 *)VCALL(v46, 2)(v46, a1->f0xb0_64);
            if (v47 != NULL) {
                sub_140ee7860(((struct s_1400f8e20_33 *)(local_68)));
                v48 = ((uint64_t)*(uint32_u *)&local_68[8] << 32) | *(uint32_u *)local_68;
                v3->f0x8_64 = v48;
                v47->f0x98_64 = v48;
                sub_1442287d0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 120)), ((struct s_1400155c0_1 *)(local_68)), ((char *)((void *)v3)) + 8);
                *(ptr_u *)(*(uint64_u *)local_68 + ((uint64_t)*(uint32_u *)&local_68[12] << 4) + 8) = v47;
            }
        }
    }
L_b35:
    v49 = (struct s_144228070_16 *)sub_1454a7930();
    if (__builtin_expect(!!(v49->f0x84_16 != 0), 0)) {
        v50 = atomic_add16((uint64_t)&v49->f0x84_16, 0xffff);
    }
    return v49;
}

uint64_t class_146646620::sub_144228460()
{
    struct s_144228460_32 *v1;

    v1 = (struct s_144228460_32 *)sub_144ea4d00();
    return sub_144223d80(((void *)(v1->f0xb0_64)), this->f0xa8_32);
}

void *sub_144228490(struct s_144228490_0 *a1, struct s_144228490_1 *a2, void *a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v5, *v8, *v9, *v11, *v13, *v15, *v19, *v22, *v27, *v30, *v33, *v36;
    int64_t v2, v3;
    struct s_144228490_0 *v4, *v6, *v17, *v31;
    uint64_t v7, v21, v29, v35;
    struct s_144228490_1 *v10, *v12, *v14, *v25;
    struct s_144228490_32 *v16;
    uint32_t v18, v26, v32;
    uint128_t v20, v28, v34;
    struct s_144228490_33 *v23, *v24;

    v1 = (void *)a6;
    v2 = a7;
    v3 = a5;
    if (__builtin_expect(!!(a4 == 0), 0)) {
        a1 = (struct s_144228490_0 *)a3;
        return (void *)a1;
    }
    if (v3 == 0) {
        return (void *)a1;
    }
    if (((a4 > v2) | (a4 > v3)) == 0) {
        v4 = a1;
        v5 = v1;
        while ((void *)v4 != a2) {
            v6 = ((struct s_141320930_1 *)(((char *)((void *)v4)) + 32));
            *(v256_u *)v5 = *(v256_u *)v4;
            v5 = ((char *)(v5)) + 32;
            v4 = v6;
        }
        while (a2 != a3) {
            a1->f0x0_32 = a2->f0x0_32;
            a1->f0x4_32 = a2->f0x4_32;
            *(uint128_u *)(((char *)((void *)a1)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
            a1->f0x18_32 = a2->f0x18_32;
            a2 = ((struct s_143d5ad70_0 *)(((char *)((void *)a2)) + 32));
            a1 = ((struct s_141320930_1 *)(((char *)((void *)a1)) + 32));
        }
        if (v5 == v1) {
            return (void *)a1;
        }
        v7 = 0;
        do {
            v8 = ((char *)(v1)) + v7;
            v9 = ((char *)((void *)a1)) + v7;
            *(uint32_u *)v9 = *(uint32_u *)v8;
            *(uint32_u *)(((char *)(v9)) + 4) = *(uint32_u *)(((char *)(v8)) + 4);
            *(uint128_u *)(((char *)(v9)) + 8) = *(uint128_u *)(((char *)(v8)) + 8);
            *(uint32_u *)(((char *)(v9)) + 24) = *(uint32_u *)(((char *)(v8)) + 24);
            v7 = v7 + 32;
        } while ((uint64_t)v8 + 32 != (uint64_t)v5);
        return (void *)a1;
    }
    if (__builtin_expect(!!(v3 <= v2), 1)) {
        v10 = a2;
        v11 = v1;
        while (v10 != a3) {
            v12 = ((struct s_143d5ad70_0 *)(((char *)((void *)v10)) + 32));
            *(v256_u *)v11 = *(v256_u *)v10;
            v11 = ((char *)(v11)) + 32;
            v10 = v12;
        }
        v13 = ((char *)(a3)) - 24;
        while ((void *)a2 != a1) {
            v14 = ((struct s_143d5ad70_0 *)(((char *)((void *)a2)) - 32));
            *(uint32_u *)(((char *)(v13)) - 8) = v14->f0x0_32;
            *(uint32_u *)(((char *)(v13)) - 4) = *(uint32_u *)(((char *)((void *)a2)) - 28);
            *(uint128_u *)v13 = *(uint128_u *)(((char *)((void *)a2)) - 24);
            *(uint32_u *)(((char *)(v13)) + 16) = *(uint32_u *)(((char *)((void *)a2)) - 8);
            a2 = v14;
            v13 = ((char *)(v13)) - 32;
        }
        if (v11 == v1) {
            return (void *)a1;
        }
        for (;;) {
            a1->f0x0_32 = *(uint32_u *)v1;
            a1->f0x4_32 = *(uint32_u *)(((char *)(v1)) + 4);
            *(uint128_u *)(((char *)((void *)a1)) + 8) = *(uint128_u *)(((char *)(v1)) + 8);
            v15 = ((char *)(v1)) + 32;
            a1->f0x18_32 = *(uint32_u *)(((char *)(v1)) + 24);
            a1 = ((struct s_141320930_1 *)(((char *)((void *)a1)) + 32));
            if (v15 == v11) {
                return (void *)a1;
            }
            v1 = v15;
        }
    }
    if ((void *)a1 == a2) {
        a1 = (struct s_144228490_0 *)a3;
        return (void *)a1;
    }
    if (a2 == a3) {
        return (void *)a1;
    }
    v16 = ((struct s_143d5ad70_0 *)(((char *)((void *)a2)) - 32));
    v17 = a1;
    while ((void *)v16 != v17) {
        v18 = v17->f0x18_32;
        v19 = ((char *)((void *)v17)) + 8;
        v20 = *(uint128_u *)v19;
        v21 = v17->f0x0_64;
        v17->f0x0_32 = v16->f0x0_32;
        v17->f0x4_32 = v16->f0x4_32;
        v17->f0x18_32 = v16->f0x18_32;
        v22 = ((char *)((void *)v16)) + 8;
        v16->f0x0_64 = v21;
        *(uint128_u *)v19 = *(uint128_u *)v22;
        v17 = ((struct s_141320930_1 *)(((char *)((void *)v17)) + 32));
        v16->f0x18_32 = v18;
        *(uint128_u *)v22 = v20;
        if ((void *)v16 == v17) break;
        v16 = ((struct s_143d5ad70_0 *)(((char *)((void *)v16)) - 32));
    }
    v23 = ((struct s_143d5ad70_0 *)(((char *)(a3)) - 32));
    v24 = v23;
    v25 = a2;
    while ((void *)v24 != v25) {
        v26 = v25->f0x18_32;
        v27 = ((char *)((void *)v25)) + 8;
        v28 = *(uint128_u *)v27;
        v29 = v25->f0x0_64;
        v25->f0x0_32 = v24->f0x0_32;
        v25->f0x4_32 = v24->f0x4_32;
        v25->f0x18_32 = v24->f0x18_32;
        v30 = ((char *)((void *)v24)) + 8;
        v24->f0x0_64 = v29;
        *(uint128_u *)v27 = *(uint128_u *)v30;
        v25 = ((struct s_143d5ad70_0 *)(((char *)((void *)v25)) + 32));
        v24->f0x18_32 = v26;
        *(uint128_u *)v30 = v28;
        if ((void *)v24 == v25) break;
        v24 = ((struct s_143d5ad70_0 *)(((char *)((void *)v24)) - 32));
    }
    if (__builtin_expect(!!(a1 != a3), 0)) {
        v31 = a1;
        while ((void *)v23 != v31) {
            v32 = v31->f0x18_32;
            v33 = ((char *)((void *)v31)) + 8;
            v34 = *(uint128_u *)v33;
            v35 = v31->f0x0_64;
            v31->f0x0_32 = v23->f0x0_32;
            v31->f0x4_32 = v23->f0x4_32;
            v31->f0x18_32 = v23->f0x18_32;
            v36 = ((char *)((void *)v23)) + 8;
            v23->f0x0_64 = v35;
            *(uint128_u *)v33 = *(uint128_u *)v36;
            v31 = ((struct s_141320930_1 *)(((char *)((void *)v31)) + 32));
            v23->f0x18_32 = v32;
            *(uint128_u *)v36 = v34;
            if ((void *)v23 == v31) break;
            v23 = ((struct s_143d5ad70_0 *)(((char *)((void *)v23)) - 32));
        }
    }
    a1 = ((struct s_141320930_1 *)(((char *)((void *)a1)) + ((uint64_t)a3 - (uint64_t)a2)));
    return (void *)a1;
}

void sub_144228770(struct s_144228770_0 *a1, uint64_t a2)
{
    uint64_t v1;

    if (a2 - 1 > 0x7fffffffffffffe) {
        *(uint128_u *)a1 = 0;
        return;
    }
    for (;;) {
        v1 = sub_1418ed650(a2 << 5);
        if (v1 != 0) break;
        if ((int64_t)a2 <= 1) {
            *(uint128_u *)a1 = 0;
            return;
        }
        a2 = a2 >> 1;
    }
    a1->f0x0_64 = v1;
    a1->f0x8_64 = a2;
    return;
}

void sub_1442287d0(struct s_1442287d0_0 *a1, struct s_1442287d0_1 *a2, void *a3)
{
    uint32_t v1, v3, v8, v10, v11, v12, v13;
    uint64_t v2, v4, v5, v7;
    void *v6;
    uint8_t v9;

    for (;;) {
    continue_b1:
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint64_u *)a3;
            v3 = v1 - 1;
            v4 = a1->f0x8_64;
            v5 = v3 & (uint32_t)v2;
            v6 = (void *)(v4 + (v5 << 4));
            v7 = *(uint64_u *)v6;
            while (v7 != v2) {
                if (v7 != 0) goto continue_144228870;
                if (a1->f0x4_32 == v1 * 75 / 100) {
                    sub_145f05f20(a1, v1 << 1);
                    goto continue_b1;
                }
                *(uint64_u *)v6 = v2;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v4 = a1->f0x8_64;
                v8 = a1->f0x0_32;
                v9 = 1;
                v10 = (uint32_t)(((uint64_t)v6 - v4) >> 4);
                if (v8 == v10) {
                    v11 = v10;
                    v5 = v10;
                    goto break_b8;
                }
                v5 = v10;
                for (;;) {
                    if (*(uint64_u *)(v4 + ((uint64_t)(uint32_t)v5 << 4)) != 0) {
                        v11 = v8;
                        goto break_b8;
                    }
                    v12 = (uint32_t)v5 + 1;
                    if (v8 == v12) {
                        v11 = v8;
                        v5 = v11;
                        goto break_b8;
                    }
                    v5 = v12;
                }
            continue_144228870:
                v5 = (uint32_t)(((uint64_t)v6 - v4 + 16) >> 4) & v3;
                v6 = (void *)(v4 + (v5 << 4));
                v7 = *(uint64_u *)v6;
            }
            if (v1 == (uint32_t)v5) {
                v11 = v1;
                v9 = 0;
                v5 = v11;
                break;
            }
            do {
                if (*(uint64_u *)(v4 + ((uint64_t)(uint32_t)v5 << 4)) != 0) {
                    v11 = v1;
                    v9 = 0;
                    goto break_b8;
                }
                v13 = (uint32_t)v5 + 1;
                v5 = v13;
            } while (v1 != v13);
            v11 = v1;
            v9 = 0;
            v5 = v11;
            break;
        }
        sub_145f05f20(a1, v1 << 1);
    }
break_b8:
    a2->f0x0_64 = v4;
    a2->f0x8_32 = v11;
    a2->f0xc_32 = v5;
    a2->f0x10_8 = v9;
    return;
}

int32_t sub_144228900(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146d5c7c0)));
}

void sub_144228930(struct class_1465b8590 *a1)
{
    uint64_t v1;

    ((struct class_1465b8590 *)(a1))->vf5();
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)a1)) + 216)), 5);
    a1->f0xcc_32 = 0;
    v1 = a1->f0xd0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xc8_32 = 0;
    a1->f0xd0_64 = 0;
    ((struct class_1465b8540 *)((struct class_1465b8540 *)a1))->dtor(); return;
}

int32_t sub_1442289a0(struct s_1442289a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v7, v8, v12, v14;
    struct s_1442289a0_32 *v2;
    uint32_t v3, v5, v6, v9, v19;
    struct s_1442289a0_33 *v4;
    struct s_1442289a0_34 *v10;
    struct s_1442289a0_35 *v11;
    uint8_t v13;
    struct s_1442289a0_36 *v15;
    struct s_1442289a0_37 *v16;
    struct s_1442289a0_38 *v17;
    struct s_1442289a0_39 *v18;
    struct s_1442289a0_40 *v20;
    struct s_1442289a0_41 *v21;

    v1 = a2;
    v2 = (struct s_1442289a0_32 *)sub_14504fd40(a1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144e737c0(((struct s_14004a9e0_33 *)(v2->f0x70_64)), ((struct s_14004a9e0_33 *)(v2->f0x78_64)), 2) != 0) {
            return 0;
        }
    }
    v3 = a2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v3 << 2));
            if (((v5 >> 17) & 0x3ff) == a2 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6) {
                    v7 = v4->f0x0_64;
                    if (v7 != 0) {
                        v8 = v3 * v4->f0x8_32;
                        v9 = a1->f0x9c_32;
                        v10 = (struct s_1442289a0_34 *)sub_144da6540(v9);
                        if (v10 != NULL) {
                            v11 = (struct s_1442289a0_35 *)v10->f0x10b0_64;
                            if (v11 != NULL) {
                                v12 = v7 + v8;
                                if (v11->f0x4e0_64 == v12 && (v11->f0xfe4_8 & 0x10) != 0) {
                                    return 0;
                                }
                                if (__builtin_expect(!!(v11->f0xf80_64 == v12), 0)) {
                                    v13 = v11->f0xfe5_8;
                                    v14 = (__clobbered_rcx & 0xffffffffffffff00) | v13;
                                    if ((v13 & 0x10) != 0) {
                                        return 0;
                                    }
                                    if ((uint8_t)sub_1409f2bb0(v14) == 0) {
                                        return 0;
                                    }
                                }
                            }
                        }
                        v15 = (struct s_1442289a0_36 *)sub_144efb270(v9);
                        if (v15 != NULL) {
                            v16 = (struct s_1442289a0_37 *)sub_144efb2c0(v15->f0x13c_32);
                            if (v16 != NULL) {
                                if (__builtin_expect(!!((uint8_t)sub_140083270(v16->f0x18c_32) == 0), 0)) {
                                    v17 = (struct s_1442289a0_38 *)sub_1408e7d50(v16->f0x184_32);
                                    if (v17 == NULL || (int32_t)v17->f0x204_32 < 1) goto L_b22;
                                }
                                v18 = (struct s_1442289a0_39 *)sub_144f200a0(a2);
                                if (v18 != NULL) {
                                    v19 = v18->f0x9c_32;
                                    v20 = (struct s_1442289a0_40 *)sub_144fe0500(v19);
                                    if (v20 == NULL || v20->f0xd0_32 != 3) {
                                        v1 = v19;
                                    } else {
                                        if (sub_144ef6110(v19) == 0) {
                                            return 0;
                                        }
                                        v1 = v19;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b22:
    v21 = (struct s_1442289a0_41 *)sub_144dd7540(a1->f0x9c_32);
    if (v21 != NULL) {
        if ((v21->f0x15_8 & 0x20) != 0) {
            if ((uint8_t)sub_1404e2670(a1, 0) != 0) {
                return 0;
            }
            v1 = 0;
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

int32_t sub_144228b70(struct s_144228b70_0 *a1, struct s_144228b70_1 *a2, uint32_t a3, uint128_t a4, uint64_t a5)
{
    uint64_t rsi;
    uint64_t rbx;
    struct s_144228b70_33 *v1;
    int32_t v2, v6;
    uint64_t v3, v4, v5, v8, v11;
    uint8_t v7, v9;
    struct s_144228b70_32 *v10;

    v1 = (struct s_144228b70_33 *)a5;
    if ((uint8_t)sub_1442289a0(a1, a2->f0x28_32) == 0) {
        v2 = 0;
    } else {
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if (v1->f0x80_8 != 1) {
            v4 = __clobbered_r8;
            v5 = (rbx & 0xffffffffffffff00) | 1;
        } else {
            v6 = v1->f0x84_32;
            v5 = (uint32_t)sub_144228c80(a4, a3, v6);
            v4 = v6;
        }
        if (v1->f0x88_8 == 1) {
            v3 = (uint32_t)sub_144228cb0(a1, ((struct s_144228cb0_1 *)(v1)));
            v4 = __clobbered_r8;
        }
        if (v1->f0x89_8 != 1) {
            v7 = 1;
        } else {
            v7 = (uint8_t)sub_144228e20(a2, ((struct s_1402af490_56 *)(v1)));
            v4 = __clobbered_r8;
        }
        v8 = ((uint64_t)(sub_144dc05e0(a1->f0x9c_32, 0, (v4 & 0xffffffffffffff00) | 1)));
        if (v8 == 0) {
            v9 = 0;
        } else {
            v10 = (struct s_144228b70_32 *)sub_144f200a0(a2->f0x28_32);
            if (v10 == NULL) {
                v9 = 0;
            } else {
                v11 = ((uint64_t)(sub_144dc05e0(v10->f0x9c_32, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1)));
                v9 = (v8 != v11) & (v11 != 0);
            }
        }
        if (!(v1->f0x8a_8 != 1)) {
            v2 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | ((uint8_t)v5 | v9));
        } else {
            v2 = (v5 & 0xffffffffffffff00) | (((uint8_t)v5 & ((uint8_t)v3 & v7)) | v9);
        }
    }
    return v2;
}

uint64_t sub_144228c80(uint128_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t rax;

    return (rax & 0xffffffffffffff00) | ((a3 > a2) | (f32_max_x86(as_f32((uint32_t)(a1 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a1)) > 1e-6f));
}

int8_t sub_144228cb0(struct s_144228cb0_0 *a1, struct s_144228cb0_1 *a2)
{
    struct s_144e40a00_0 *v1;
    struct s_144228cb0_32 *v2;
    uint128_t v3, v4, v5, v6, v10, v11;
    float v7, v8, v12, v13;
    uint32_t v9;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_144e40a00_0 *)sub_1450bb780(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (sub_1450718b0(a1, 1) == 0) {
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_144e40a00)(v1, &local_48,   &v2);
    if (a2->f0x8b_8 != 1) {
        v3 = 0;
        v4 = v_fsub32x4(local_48, v3);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        return !(a2->f0x8c_f32 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32))));
    }
    v9 = a1->f0x9c_32;
    v2 = (struct s_144228cb0_32 *)sub_145478b00(v9);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v2 != 0), 0)) {
        v3 = 0;
    } else {
        v2 = (struct s_144228cb0_32 *)sub_144e63d10(v9);
        if (v2 == NULL) {
            v3 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_144e44170)(v2->f0x8_64, &local_38,   &v2);
            v3 = local_38;
            v10 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
            v13 = as_f32(rsqrtss(as_u32(v12)));
            if (__builtin_expect(!!(!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12)) > 1e-6f)), 0)) {
                v3 = 0;
            }
        }
    }
    v4 = v_fsub32x4(local_48, v3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    return !(a2->f0x8c_f32 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32))));
}

int8_t sub_144228e20(struct s_144228e20_0 *a1, struct s_144228e20_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_144228e20_32 *v3;
    void *v6, *v7;
    struct s_144e40a00_0 *v8;
    uint128_t v9, v10, v11;
    float v12, v13;
    uint128_t local_28;

    if ((uint8_t)sub_145311e80(a1) == 0) {
        return 0;
    }
    v1 = a1->f0x28_32;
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
    if (((uint32_t)28 >> (*(uint32_u *)(((char *)(v7)) + 48) & 0x1f)) & 1) {
        v8 = (struct s_144e40a00_0 *)((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(*(uint32_u *)(((char *)(v7)) + 156), 28);
        if (v8 != NULL) {
            sub_144e40a00(v8, &local_28);
            v9 = local_28;
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
            v13 = as_f32(rsqrtss(as_u32(v12)));
            if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32))) > a2->f0x8c_f32) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_144228f50(uint32_t a1)
{
    struct s_144228f50_32 *v1;

    v1 = (struct s_144228f50_32 *)sub_144fa1860(a1);
    if (v1 != NULL) {
        if ((v1->f0xe59_8 & 1) != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_144228f80(struct s_1450718c0_0 *a1, struct s_144228f80_1 *a2, struct s_1451ab600_1 *a3, struct s_144fa06b0_0 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10)
{
    void *v1, *v23, *v31, *v32, *v34;
    struct s_144228f80_32 *v2;
    uint64_t v3, v13, v27, v35;
    uint32_t v4, v5, v6, v7, v15, v26, v29, v30;
    uint8_t v8, v9, v12, v14;
    struct s_144228f80_33 *v10;
    uint16_t v11;
    uint128_t v16, v17, v18, v19, v20, v25;
    float v21, v22, v24;
    struct s_144228f80_34 *v28;
    bool v33;
    uint32_t local_188;
    uint32_t local_184;
    uint64_t local_180;
    uint8_t local_178[21];
    uint8_t local_160[32];
    uint8_t local_138[21];
    uint8_t local_120[32];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (void *)a9;
    v2 = (struct s_144228f80_32 *)a5;
    sub_145071840(((struct s_1400ff690_0 *)(local_138)));
    sub_145072400(((struct s_1400ff690_0 *)(local_178)), ((struct s_1404e9720_34 *)(a4)));
    v3 = *(uint64_u *)&local_178[13];
    *(uint128_t *)local_138 = *(uint128_t *)local_178;
    *(uint64_u *)&local_138[13] = v3;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_120)), ((struct s_1400028d0_0 *)(local_160)));
    *(uint64_u *)&local_120[24] = *(uint64_u *)&local_160[24];
    *(uint8_t *)v1 = 0;
    if ((uint8_t)sub_145311e80(a3) != 0) {
        if ((uint8_t)sub_1451ab600(a4, a3, 1.1920929e-7f) == 0) {
            v4 = a7 + a8;
            v5 = *(uint32_u *)&g_14a958358;
            if ((uint8_t)sub_145311e80(a2) == 0) {
                v6 = v5;
                v7 = v4;
                v8 = 0;
                v9 = 0;
            } else {
                v9 = 1;
                v10 = (struct s_144228f80_33 *)sub_1450718b0(a1, 1);
                if (v10 == NULL) {
                    v6 = v5;
                    v7 = v4;
                    v8 = 0;
                    v9 = 0;
                } else {
                    v11 = v10->f0x2a6c_16;
                    v13 = v10->f0x308_64;
                    v14 = v10->f0x2a45_8;
                    v12 = v10->f0x2a6e_8;
                    local_188 = v5;
                    local_184 = v4;
                    sub_14501bda0(v13, v14, local_178, v11, v12);
                    v15 = *(uint32_u *)&g_14a9b3f50;
                    v16 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_178))))), v15) ^ u128(0x8000000080000000, 0x8000000080000000);
                    sub_14501bda0(v10->f0x308_64, v10->f0x2a45_8, &local_180, v10->f0x2a68_16, v10->f0x2a6a_8);
                    v17 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_180))))), v15);
                    v18 = insert128(v_shuffle32x4(0, v17, 4, 1, 2, 3), (uint64_t)v_shuffle32x4(v16, v17, 0, 4, -1, -1), 64, 64);
                    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
                    v22 = as_f32(rsqrtss(as_u32(v21)));
                    if (__builtin_expect(!!(!(1e-6f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v21) & as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21)))), 0)) {
                        v23 = (void *)a6;
                        sub_144fa06a0(a2, &local_78);
                        local_b8 = local_78;
                        local_a8 = v18;
                        v24 = as_f32((uint32_t)sub_144229420(v23, &local_a8, &local_b8)) * 1.01f;
                        sub_144fa06a0(a4, &local_88);
                        local_d8 = local_88;
                        local_c8 = v18;
                        v25 = sub_144229420(v23, &local_c8, &local_d8);
                        v7 = local_184;
                        v6 = local_188;
                        if (__builtin_expect(!!(!(v24 > as_f32((uint32_t)v25))), 1)) {
                            v26 = a2->f0x28_32;
                            v27 = (uint64_t)v26 & 0x1ffff;
                            if (v27 == 0x1ffff) {
                                v8 = 0;
                                v9 = 0;
                            } else {
                                v28 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
                                if (v28 == NULL) {
                                    v8 = 0;
                                    v9 = 0;
                                } else {
                                    v29 = *(uint32_u *)(v28->f0x28_64 + (v27 << 2));
                                    if (((v29 >> 17) & 0x3ff) != v26 >> 22) {
                                        v8 = 0;
                                        v9 = 0;
                                    } else {
                                        v30 = v28->f0x30_32;
                                        if ((v29 & v30) != v30) {
                                            v8 = 0;
                                            v9 = 0;
                                        } else {
                                            v31 = (void *)v28->f0x0_64;
                                            if (v31 == NULL) {
                                                v8 = 0;
                                                v9 = 0;
                                            } else {
                                                v32 = ((char *)(v31)) + (uint32_t)v27 * v28->f0x8_32;
                                                if (*(uint8_t *)(((char *)(v32)) + 48) != 3) {
                                                    v8 = 0;
                                                    v9 = 0;
                                                } else {
                                                    sub_1403e2d30(((struct s_1403e2be0_0 *)(sub_144fa1020(*(uint32_u *)(((char *)(v32)) + 156)))), 0x34c53e77, &local_98);
                                                    local_f8 = local_98;
                                                    local_e8 = v18;
                                                    v8 = as_f32((uint32_t)sub_144229420(v23, &local_e8, &local_f8)) * 1.01f > as_f32((uint32_t)v25);
                                                    v9 = 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            v8 = 1;
                            v9 = 0;
                        }
                    } else {
                        v6 = local_188;
                        v7 = local_184;
                        v8 = 0;
                    }
                }
            }
            v33 = v6 < v7;
            if ((uint8_t)sub_145311e80(a2) == 0 || (v8 | v9 | v33) == 0) {
                v34 = (void *)a10;
                *(uint8_t *)a9 = 1;
                *(uint8_t *)v34 = 1;
                goto L_b24;
            }
            sub_145072400(((struct s_1400ff690_0 *)(local_178)), ((struct s_1404e9720_34 *)(a2)));
            v35 = *(uint64_u *)&local_178[13];
            *(uint128_t *)local_138 = *(uint128_t *)local_178;
            *(uint64_u *)&local_138[13] = v35;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_120)), ((struct s_1400028d0_0 *)(local_160)));
            *(uint64_u *)&local_120[24] = *(uint64_u *)&local_160[24];
            goto L_b24;
        }
    }
    if ((uint8_t)sub_145311e80(a2) == 0) {
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_138))) != 0) {
            *(uint8_t *)v1 = 1;
        }
    }
L_b24:
    sub_145072400(((struct s_1400ff690_0 *)(local_178)), ((struct s_1404e9720_34 *)(local_138)));
    *(uint128_t *)v2 = *(uint128_t *)local_178;
    v2->f0xd_64 = *(uint64_u *)&local_178[13];
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v2)) + 24)), ((struct s_1400028d0_0 *)(local_160)));
    v2->f0x30_64 = *(uint64_u *)&local_160[24];
    return;
}

uint128_t sub_144229420(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;

    v1 = *(uint128_t *)a2;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = *(uint128_t *)(((char *)(a1)) + 48);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v7, v7, 1, 3)), 0x4200000042000000, v_fneg32x4(v6)), *(uint128_u *)a3);
    v9 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)a1), 0, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)(((char *)(a1)) + 16)), 0, 0, 1, 2, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)(((char *)(a1)) + 32)), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v10, 0, 2, 4, 6), v_shuffle32x4(v11, v10, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v9, 0, 0, 2, 4, 6), v_shuffle32x4(v9, 0, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v12, 0, 2, 4, 6), v_shuffle32x4(v13, v12, 1, 3, 5, 7));
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1), v_fcmp_olt32x4(0, v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14)), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
}

void sub_144229510(struct s_144229510_0 *a1, struct s_140e9ee90_0 *a2, uint64_t a3, struct s_144229510_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    void *v1;
    struct s_144229510_32 *v2;
    uint64_t v3;
    uint8_t v4;
    uint8_t local_10a;
    uint8_t local_109;
    uint8_t local_108[21];
    uint8_t local_f0[32];
    uint8_t local_c8[64];
    uint8_t local_88[72];

    sub_145071840(((struct s_1400ff690_0 *)(a1)));
    v1 = ((char *)((void *)a1)) + 64;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    a1->f0x80_8 = a1->f0x80_8 & 0xf8;
    sub_145071840(((struct s_1400ff690_0 *)(local_c8)));
    sub_140e9ee90(a2, ((struct s_1401013c0_1 *)(local_c8)), a4->f0x10_8, a4->f0x11_8);
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_c8))) != 0) {
        local_109 = 0;
        local_10a = 0;
        sub_145071840(((struct s_1400ff690_0 *)(local_88)));
        v2 = (struct s_144229510_32 *)a7;
        sub_144228f80(a2, ((struct s_1401013c0_1 *)(a6)), v2, ((struct s_1401013c0_1 *)(local_c8)), ((uint64_t)(local_88)), a3, a5, a4->f0x4_32, ((uint64_t)(&local_109)), ((uint64_t)(&local_10a)));
        sub_145072400(((struct s_1400ff690_0 *)(local_108)), ((struct s_1404e9720_34 *)(local_88)));
        *(uint128_t *)a1 = *(uint128_t *)local_108;
        v3 = *(uint64_u *)&local_108[13];
        a1->f0xd_64 = v3;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 24)), ((struct s_1400028d0_0 *)(local_f0)));
        a1->f0x30_64 = *(uint64_u *)&local_f0[24];
        a1->f0x4d_64 = v2->f0xd_64;
        *(uint128_t *)v1 = *(uint128_t *)v2;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 88)), ((struct s_1400028d0_0 *)(((char *)((void *)v2)) + 24)));
        a1->f0x70_64 = v2->f0x30_64;
        v4 = local_10a;
        a1->f0x80_8 = (v4 << 1) | ((a1->f0x80_8 & 0xf8) | local_109) | 4;
    }
    return;
}

void sub_144229680(void *a1, struct s_1442296a0_1 *a2)
{
    uint8_t local_1[1];

    sub_1442296a0(a1, a2, local_1);
    return;
}

void sub_1442296a0(void *a1, struct s_1442296a0_1 *a2, void *a3)
{
    uint32_t v1, v4, v5, v7;
    uint64_t v2;
    struct s_1442296a0_32 *v3;
    void *v6;
    uint128_t local_28;

    sub_14048ab90(a2, a1);
    *(uint8_t *)a3 = 0;
    v1 = a2->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        if (*(uint8_t *)(((char *)(v6)) + v3->f0x8_32 * (uint32_t)v2 + 48) == 3) {
            v7 = *(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 156);
            if ((uint8_t)sub_144228f50(v7) != 0) {
                sub_145225ca0(((void *)(sub_144fa1020(v7))), &local_28, 20);
                *(uint128_t *)a1 = local_28;
                *(uint8_t *)a3 = 1;
            }
        }
    }
    return;
}

void sub_144229780(struct s_144229780_0 *a1, struct s_144229780_1 *a2, struct s_144229780_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint64_t a9, uint64_t a10)
{
    struct s_144229780_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v16, v32, v33, v36, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v54, v55, v57, v58, v59, v62, v63, v64, v65, v66, v67, v68,
        v69, v71, v76, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v89, v90, v91, v92, v93, v94,
        v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v112, v113, v114, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v132, v147, v148,
        v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v162, v169, v202, v203, v204;
    float v10, v12, v13, v14, v15, v19, v34, v35, v53, v56, v61, v70, v72, v73, v74, v75, v77, v88, v107,
        v108, v109, v110, v111, v130, v131, v133, v134, v135, v136, v138, v139, v140, v141, v142, v143,
        v144, v159, v160, v161, v163, v164, v165, v166, v167, v168, v172, v173, v186, v187, v189, v190,
        v192, v195, v199, v200, v201;
    uint64_t v17, v18, v23, v24, v25, v31, v137, v171;
    uint32_t v20, v21, v28, v29, v30, v60, v146, v170, v175, v182, v193, v196;
    uint8_t v22, v177, v180;
    struct s_144e40a00_0 *v26;
    struct s_144229780_33 *v27;
    void *v37, *v38;
    struct s_144229780_35 *v145;
    struct s_14550c740_0 *v174;
    struct s_144229780_38 *v176;
    struct s_144229780_39 *v178;
    struct s_144229780_40 *v179;
    struct s_144229780_41 *v181;
    bool v183;
    struct s_140dbe3f0_0 *v184;
    struct s_144229780_36 *v185;
    struct s_144229780_42 *v188;
    struct s_144229780_43 *v191;
    struct s_144229780_44 *v194;
    struct s_144229780_47 *v197;
    struct s_144229780_45 *v198;
    struct s_144229780_48 *v205;
    struct s_144229780_49 *v206;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint8_t local_1c8[160];
    uint8_t local_128[16];
    uint32_t local_110;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_144229780_32 *)a5;
    a1->f0x0_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x3f8000003f800000;
    sub_14048ab90(a3, &local_f8);
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v3 = local_f8;
    *(uint128_t *)&local_1c8[144] = v_sub16x8(v2, v3);
    v4 = v_shuffle32x4(v_fsub32x4(v2, v3), *(uint128_u *)&local_1c8[144], 0, 1, 2, 7);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32(rsqrtss((uint32_t)v9));
    v11 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v9)), 0, 32) & insert128(v9, as_u32(f32_fma(f32_fma(-0.5f, v10 * v10 * as_f32((uint32_t)v9), 0.5f), v10, v10) * as_f32((uint32_t)v9)), 0, 32);
    v12 = v1->f0x90_f32;
    if (!(v12 > as_f32((uint32_t)v11))) {
        v13 = v1->f0x94_f32;
        v14 = v13 - v12;
        if (v14 >= 1e-6f) {
            v15 = (as_f32((uint32_t)v11) - v12) / v14;
            v16 = ~insert128(v11, (uint32_t)-(int32_t)(v15 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v15)), 0, 32);
        } else {
            v16 = (uint128_t)(uint32_t)-(int32_t)(v13 <= as_f32((uint32_t)v11)) & 0x3f800000;
        }
        v17 = 156;
        v18 = 160;
    } else {
        if (!(v12 >= 1e-6f)) {
            v16 = (uint128_t)(uint32_t)-(int32_t)(v12 <= as_f32((uint32_t)v11)) & 0x3f800000;
        } else {
            v19 = as_f32((uint32_t)v11) / v12;
            v16 = ~insert128(v11, (uint32_t)-(int32_t)(v19 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v19)), 0, 32);
        }
        v17 = 152;
        v18 = 156;
    }
    v20 = *(uint32_u *)(((char *)((void *)v1)) + v18);
    v21 = a3->f0x28_32;
    v22 = 1;
    v23 = (uint64_t)v21 & 0x1ffff;
    local_1d0 = *(uint32_u *)(((char *)((void *)v1)) + v17);
    if (__builtin_expect(!!(v23 == 0x1ffff), 0)) {
        v24 = 0;
        v25 = (uint64_t)&local_f8;
        v26 = NULL;
    } else {
        v27 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
        if (v27 == NULL) {
            v24 = 0;
            v25 = (uint64_t)&local_f8;
            v26 = NULL;
        } else {
            v28 = *(uint32_u *)(v27->f0x28_64 + (v23 << 2));
            if (((v28 >> 17) & 0x3ff) != v21 >> 22) {
                v24 = 0;
                v25 = (uint64_t)&local_f8;
                v26 = NULL;
            } else {
                v29 = v27->f0x30_32;
                if ((v28 & v29) != v29) {
                    v24 = 0;
                    v25 = (uint64_t)&local_f8;
                    v26 = NULL;
                } else {
                    v25 = v27->f0x0_64;
                    if (v25 == 0) {
                        v24 = 0;
                        v26 = NULL;
                    } else {
                        v24 = v25 + (uint32_t)v23 * v27->f0x8_32;
                        if (__builtin_expect(!!(((uint32_t)28 >> (*(uint32_u *)(v24 + 48) & 0x1f)) & 1), 0)) {
                            v26 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(v24 + 156));
                            v22 = 0;
                            v25 = v24;
                        } else {
                            v22 = 0;
                            v25 = v24;
                            v26 = NULL;
                        }
                    }
                }
            }
        }
    }
    v30 = a2->f0x9c_32;
    *(uint64_u *)&local_1c8[40] = v24;
    v31 = sub_1450bb780(v30);
    if (v31 == 0) {
        v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_1e0 = 0x3f800000;
        local_1d8 = 0x3f800000;
        v33 = v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v3);
        v34 = as_f32(v20);
        v35 = 1.0f;
    } else {
        *(uint128_t *)&local_1c8[80] = v16;
        local_1dc = v20;
        if (v26 == NULL) {
            *(uint128_t *)local_1c8 = 0;
            v36 = 0;
        } else {
            sub_144e40a00(v26, local_1c8);
            v36 = *(uint128_t *)local_1c8;
        }
        v37 = ((char *)(a4)) + 16;
        v38 = ((char *)(a4)) + 32;
        v39 = v_shuffle32x4(v_fmul32x4(v36, *(uint128_u *)a4), 0, 0, 1, 2, 7);
        v40 = v_shuffle32x4(v_fmul32x4(v36, *(uint128_u *)v37), 0, 0, 1, 2, 7);
        v41 = v_shuffle32x4(v_fmul32x4(v36, *(uint128_u *)v38), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v40, 0, 2, 4, 6), v_shuffle32x4(v41, v40, 1, 3, 5, 7));
        v43 = v_fadd32x4(v_shuffle32x4(v39, v40, 0, 2, 4, 6), v_shuffle32x4(v39, v40, 1, 3, 5, 7));
        sub_144e40a00(((struct class_14653e240 *)(v31)), local_128);
        v44 = *(uint128_t *)a4;
        v45 = *(uint128_t *)v37;
        v46 = *(uint128_t *)v38;
        v47 = *(uint128_t *)local_128;
        *(uint128_t *)&local_1c8[96] = v44;
        *(uint128_t *)&local_1c8[112] = v45;
        *(uint128_t *)&local_1c8[128] = v46;
        v48 = v_shuffle32x4(v_fmul32x4(v47, v44), 0, 0, 1, 2, 7);
        v49 = v_shuffle32x4(v_fmul32x4(v47, v45), 0, 0, 1, 2, 7);
        v50 = v_shuffle32x4(v_fmul32x4(v47, v46), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v49, 0, 2, 4, 6), v_shuffle32x4(v50, v49, 1, 3, 5, 7));
        v52 = v_fadd32x4(v_shuffle32x4(v48, v49, 0, 2, 4, 6), v_shuffle32x4(v48, v49, 1, 3, 5, 7));
        v53 = v1->f0x7c_f32;
        v54 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v43, v42, 0, 2, 4, 6), v_shuffle32x4(v43, v42, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v52, v51, 0, 2, 4, 6), v_shuffle32x4(v52, v51, 1, 3, 5, 7)));
        if (!(v53 > 1e-6f)) {
            v55 = 0;
            v56 = 0.0f;
        } else {
            v57 = v54 ^ u128(0x8000000080000000, 0x8000000080000000);
            v56 = f32_max_x86(as_f32((uint32_t)v57), as_f32((uint32_t)v54)) / v53;
            v55 = insert128(v57, as_u32(v56), 0, 32);
            if (!(1.0f >= v56)) {
                v55 = (uint128_t)as_u32((v53 - v56) / v53);
            }
        }
        v58 = insert128(v55, (uint32_t)-(int32_t)(as_f32((uint32_t)v55) < 0.0f), 0, 32);
        v59 = *(uint128_t *)(((char *)(a4)) + 48);
        local_1cc = as_u32(v56);
        v60 = v1->f0xa4_32;
        v61 = v1->f0xa8_f32;
        v62 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v55))), 0, 32);
        local_1d8 = 0x3f800000;
        local_1e0 = 0x3f800000;
        v63 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v64 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v63, v63, 1, 3), v59);
        v65 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v33 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v65, v65, 1, 3), v3);
        v66 = v_fsub32x4(v64, v33);
        v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = as_f32(rsqrtss((uint32_t)v69));
        v71 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v69)), 0, 32) & insert128(v69, as_u32(f32_fma(f32_fma(-0.5f, v70 * v70 * as_f32((uint32_t)v69), 0.5f), v70, v70) * as_f32((uint32_t)v69)), 0, 32);
        v72 = v1->f0xbc_f32;
        if (!(v72 > as_f32((uint32_t)v71))) {
            v73 = as_f32(v60);
        } else {
            v74 = v1->f0xb8_f32;
            *(uint128_t *)&local_1c8[64] = v11;
            local_1d4 = v60;
            v75 = v74 - v72;
            local_1e0 = 0x3f800000;
            if (!(as_f32(as_u32(v75) & 0x7fffffff) > 1.1920929e-7f)) {
                v76 = 0x3f800000;
            } else {
                v77 = (as_f32((uint32_t)v71) - v72) / v75;
                v76 = ~insert128(v71, (uint32_t)-(int32_t)(v77 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v77)), 0, 32);
            }
            v78 = *(uint128_t *)local_1c8;
            v79 = *(uint128_t *)(((char *)((void *)a2)) + 64);
            v80 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            v81 = *(uint128_t *)(((char *)((void *)a2)) + 96);
            v82 = v_shuffle32x4(v_fmul32x4(v79, v78), 0, 0, 1, 2, 7);
            v83 = v_shuffle32x4(v_fmul32x4(v80, v78), 0, 0, 1, 2, 7);
            v84 = v_shuffle32x4(v_fmul32x4(v81, v78), 0, 0, 1, 2, 7);
            v85 = v_fadd32x4(v_shuffle32x4(v84, v83, 0, 2, 4, 6), v_shuffle32x4(v84, v83, 1, 3, 5, 7));
            v86 = v_fadd32x4(v_shuffle32x4(v82, v83, 0, 2, 4, 6), v_shuffle32x4(v82, v83, 1, 3, 5, 7));
            v87 = v_fadd32x4(v_shuffle32x4(v86, v85, 0, 2, 4, 6), v_shuffle32x4(v86, v85, 1, 3, 5, 7));
            v88 = v1->f0xac_f32;
            v89 = v_shuffle32x4(v_fmul32x4(v47, v79), 0, 0, 1, 2, 7);
            v90 = v_shuffle32x4(v_fmul32x4(v47, v80), 0, 0, 1, 2, 7);
            v91 = v_shuffle32x4(v_fmul32x4(v47, v81), 0, 0, 1, 2, 7);
            v92 = v_fadd32x4(v_shuffle32x4(v91, v90, 0, 2, 4, 6), v_shuffle32x4(v91, v90, 1, 3, 5, 7));
            v93 = v_fadd32x4(v_shuffle32x4(v89, v90, 0, 2, 4, 6), v_shuffle32x4(v89, v90, 1, 3, 5, 7));
            v94 = v_fadd32x4(v_shuffle32x4(v93, v92, 0, 2, 4, 6), v_shuffle32x4(v93, v92, 1, 3, 5, 7));
            v95 = v_fsub32x4(v94, v87);
            v96 = v_shuffle32x4(v95, v95, 1, 1, 3, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if (!(as_f32((uint32_t)v96) > v88)) {
                v73 = as_f32(local_1d4);
                v11 = *(uint128_t *)&local_1c8[64];
            } else {
                *(uint128_t *)&local_1c8[48] = v76;
                v97 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
                v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                v100 = rsqrtps(v99);
                v101 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
                v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                v104 = rsqrtps(v103);
                v11 = *(uint128_t *)&local_1c8[64];
                v73 = as_f32(local_1d4);
                v105 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v103), v_fmul32x4(v87, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104)), 0x3f800000), v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v99), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100), v94), 0x3f800000)), 0, 0, 1, 2, 7);
                v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7)))) {
                    v107 = v1->f0xb0_f32 - v88;
                    if (!(as_f32(as_u32(v107) & 0x7fffffff) > 1.1920929e-7f)) {
                        v108 = 1.0f;
                    } else {
                        v109 = (as_f32((uint32_t)v96) - v88) / v107;
                        v108 = as_f32((uint32_t)(~insert128(v96, (uint32_t)-(int32_t)(v109 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v109)), 0, 32)));
                    }
                    local_1e0 = as_u32(f32_fma(v108 * as_f32((uint32_t)*(uint128_t *)&local_1c8[48]), v1->f0xb4_f32 + -1.0f, 1.0f));
                }
            }
        }
        v110 = v61 - v73;
        v111 = as_f32((uint32_t)(~v58 & v62));
        if (v1->f0xe8_8 != 1) {
            v16 = *(uint128_t *)&local_1c8[80];
            v34 = as_f32(local_1dc);
            v35 = f32_fma(v110, v111, v73);
            v25 = v31;
        } else {
            v16 = *(uint128_t *)&local_1c8[80];
            v112 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
            v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
            v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
            v115 = rsqrtps(v114);
            v116 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115);
            if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v114)), 0, 32) & insert128(v116, as_u32(as_f32((uint32_t)v116) * as_f32((uint32_t)v114)), 0, 32))) > 0.01f)) {
                v34 = as_f32(local_1dc);
                v35 = f32_fma(v110, v111, v73);
                v25 = v31;
            } else {
                v117 = v_fsub32x4(v33, v64);
                v118 = v_shuffle32x4(v_fmul32x4(v117, *(uint128_u *)&local_1c8[96]), 0, 0, 1, 2, 7);
                v119 = v_shuffle32x4(v_fmul32x4(v117, *(uint128_u *)&local_1c8[112]), 0, 0, 1, 2, 7);
                v120 = v_shuffle32x4(v_fmul32x4(v117, *(uint128_u *)&local_1c8[128]), 0, 0, 1, 2, 7);
                v121 = v_fadd32x4(v_shuffle32x4(v120, v119, 0, 2, 4, 6), v_shuffle32x4(v120, v119, 1, 3, 5, 7));
                v122 = v_fadd32x4(v_shuffle32x4(v118, 0, 0, 2, 4, 6), v_shuffle32x4(v118, 0, 1, 3, 5, 7));
                v123 = v_fadd32x4(v_shuffle32x4(v122, v121, 0, 2, 4, 6), v_shuffle32x4(v122, v121, 1, 3, 5, 7));
                v124 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7);
                v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
                v127 = rsqrtps(v126);
                v34 = as_f32(local_1dc);
                v128 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v54, v116), v_fcmp_olt32x4(0, v126) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v127, v127), v126), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v127, v127), v123)), 0, 0, 1, 2, 7);
                v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
                v130 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7)));
                if (!(0.0f > v130)) {
                    v35 = f32_fma(v110, v111, v73);
                    v25 = v31;
                } else {
                    v131 = as_f32(local_1cc);
                    v132 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v131 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v131)), 0, 32));
                    v133 = f32_fma(v130, as_f32((uint32_t)v132), 1.0f);
                    if (v133 != 0.0f) {
                        v134 = as_f32((uint32_t)(~insert128(v132, (uint32_t)-(int32_t)(v133 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v133)), 0, 32)));
                    } else {
                        v134 = 0.0f;
                    }
                    v135 = v1->f0xec_f32;
                    local_1d8 = as_u32(f32_fma(v134, v1->f0xf0_f32 - v135, v135));
                    v35 = f32_fma(v110, v111, v73);
                    v25 = v31;
                }
            }
        }
    }
    local_108 = v33;
    sub_140082ad0(&local_110, &local_108);
    v136 = as_f32(local_110);
    v137 = *(uint64_u *)(sub_140353470() + 136);
    if (v1->f0xc0_8 != 1) {
        v138 = 1.0f;
    } else {
        v139 = v1->f0xc4_f32;
        v140 = f32_fma(as_f32((uint32_t)v16), v1->f0xc8_f32 - v139, v139);
        if (!(v140 > 0.0f)) {
            v138 = 1.0f;
        } else {
            v141 = v1->f0xcc_f32;
            v142 = v1->f0xd0_f32;
            v143 = 1.0f - as_f32(as_u32(v136 - as_f32((uint32_t)v137)) & 0x7fffffff) / v140;
            v138 = f32_fma(as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v143 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v143)), 0, 32))), f32_fma(as_f32((uint32_t)v16), v1->f0xd4_f32 - v142, v142 - v141), v141);
        }
    }
    if (v1->f0xd8_8 != 1) {
        v144 = 1.0f;
    } else {
        v145 = (struct s_144229780_35 *)sub_1450718b0(a2, 1);
        if (v145 == NULL) {
            v144 = 1.0f;
        } else {
            sub_14501bda0(v145->f0x308_64, v145->f0x2a45_8, local_1c8, v145->f0x2a6c_16, v145->f0x2a6e_8);
            v146 = *(uint32_u *)&g_14a9b3f50;
            v147 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_1c8))))), v146) ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_14501bda0(v145->f0x308_64, v145->f0x2a45_8, local_128, v145->f0x2a68_16, v145->f0x2a6a_8);
            v148 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_128))))), v146);
            v149 = v_shuffle32x4(v_shuffle32x4(v148, v147, 0, 4, 1, 5), v148, 0, 1, -1, 4);
            v150 = v_shuffle32x4(v_fmul32x4(v149, v149), 0, 0, 1, 2, 7);
            v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
            v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
            v153 = rsqrtps(v152);
            v154 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v153, v153), v152), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v153, v153);
            if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v152)) & as_u32(as_f32((uint32_t)v154) * as_f32((uint32_t)v152))) > 1e-6f)) {
                v144 = 1.0f;
            } else {
                v155 = v_fsub32x4(v_shuffle32x4((uint128_t)v137, (uint128_t)as_u32(v136), 4, 1, 2, 3), (uint128_t)v137);
                v156 = v_shuffle32x4(v155, v155, 0, 1, -1, 4);
                v157 = v_shuffle32x4(v_fmul32x4(v156, v156), 0, 0, 1, 2, 7);
                v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
                v159 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7)));
                v160 = as_f32(rsqrtss(as_u32(v159)));
                v161 = v1->f0xdc_f32;
                v162 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v159) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v160 * v160 * v159, -0.5f, 0.5f), v160, v160) * as_f32((uint32_t)v155)), 0, 32);
                v163 = as_f32((uint32_t)v162) * as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v152)) & insert128(v154, as_u32(as_f32((uint32_t)v154) * as_f32((uint32_t)v149)), 0, 32)));
                if (!(v163 > v161)) {
                    v144 = 1.0f;
                } else {
                    v164 = 1.0f - v161;
                    if (v164 != 0.0f) {
                        v165 = v163 - v161;
                        if (v165 != 0.0f) {
                            v166 = v165 / v164;
                            v167 = as_f32((uint32_t)(~insert128(v162, (uint32_t)-(int32_t)(v166 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v166)), 0, 32)));
                        } else {
                            v167 = 0.0f;
                        }
                    } else {
                        v167 = 0.0f;
                    }
                    v168 = v1->f0xe0_f32;
                    v144 = f32_fma(v167, v1->f0xe4_f32 - v168, v168);
                }
            }
        }
    }
    v169 = a6;
    v170 = a7;
    v171 = ((uint64_t)(sub_144f3a1d0(a2->f0x9c_32)));
    if (v171 == 0) {
        v172 = 1.0f;
        v173 = 1.0f;
    } else {
        v174 = (struct s_14550c740_0 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v171 + 5136)), 0);
        if (v174 == NULL) {
            v172 = 1.0f;
            v173 = 1.0f;
        } else if ((uint8_t)sub_140d0cb10(a2, 0, 0) == 0) {
            v175 = a2->f0x9c_32;
            v176 = (struct s_144229780_38 *)sub_144d9f7c0(v175);
            if (v176 == NULL) {
                v177 = 0;
            } else {
                v178 = (struct s_144229780_39 *)v176->f0x1e68_64;
                if (v178 == NULL) {
                    v177 = 0;
                } else {
                    v177 = v178->f0x12_8;
                }
            }
            v179 = (struct s_144229780_40 *)sub_144da6540(v175);
            if (v179 == NULL) {
                v180 = 0;
            } else {
                v181 = (struct s_144229780_41 *)v179->f0x10a8_64;
                if (v181 == NULL) {
                    v180 = 0;
                } else {
                    v182 = v181->f0xc58_32 - 3;
                    v180 = v182 < 2;
                }
            }
            if (v180 != 0) {
                v172 = 1.1f;
            } else {
                v172 = 1.0f;
            }
            v183 = v177 == 0;
            if (v177 != 0) {
                v172 = 1.1f;
            }
            if (v183) {
                v173 = 1.0f;
            } else {
                v184 = (struct s_140dbe3f0_0 *)sub_140c59a30(v175, ((struct s_1401eb240_34 *)(sub_1401ec990(v174))));
                if (v184 == NULL) {
                    v172 = 1.1f;
                    v173 = 1.0f;
                } else if ((uint8_t)sub_1435158a0(v184) == 0) {
                    v172 = 1.1f;
                    v173 = 1.0f;
                } else if ((uint8_t)sub_14527f5c0(a2, 1, 0, 1) != 0) {
                    v172 = 1.2f;
                    v173 = 1.0f;
                } else {
                    v172 = 1.1f;
                    v173 = 1.0f;
                }
            }
        } else {
            ((struct class_146300e48 *)((struct class_146300e48 *)local_1c8))->ctor_30();
            if ((uint8_t)sub_14550c740(v174, ((struct s_140050480_35 *)(local_1c8))) == 0) {
                v172 = 1.0f;
                v173 = 1.0f;
            } else {
                v185 = (struct s_144229780_36 *)sub_144eb0860();
                if (__builtin_expect(!!((int8_t)v185->f0x154_8 > -1), 0)) {
                    v172 = 1.0f;
                    v173 = 1.0f;
                } else if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&local_1c8[8] + 48)) == 0) {
                    v186 = v185->f0x104_f32;
                    v172 = 1.0f;
                    v173 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v186 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v186), 0.25f, 1.0f)), 0, 32)));
                } else {
                    v172 = 1.0f;
                    v173 = 1.25f;
                }
            }
        }
    }
    if ((uint8_t)sub_144228c80(v169, v170, v1->f0x84_32) == 0) {
        sub_144228cb0(a2, ((struct s_144228cb0_1 *)(v1)));
    }
    v187 = as_f32(local_1d0);
    v188 = ((struct s_140051d40_34 *)(*(ptr_u *)&local_1c8[40]));
    v189 = v34 - v187;
    if (v22 != 0 || v188->f0x30_8 != 3) {
        v190 = 1.0f;
    } else {
        v191 = (struct s_144229780_43 *)sub_144fa1860(v188->f0x9c_32);
        v187 = as_f32(local_1d0);
        if (v191 == NULL || (v191->f0xe59_8 & 1) == 0) {
            v190 = 1.0f;
        } else {
            v190 = v1->f0xfc_f32;
        }
    }
    v192 = f32_fma(v189, as_f32((uint32_t)v16), v187);
    sub_1407bf010(((struct s_140005030_32 *)(local_1c8)), ((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0x9c_32, 0);
    v193 = *(uint32_u *)&local_1c8[4];
    v194 = (struct s_144229780_44 *)sub_1452f7180(v193);
    if (v194 == NULL) {
        v195 = 1.0f;
    } else {
        v196 = (uint32_t)sub_140b734e0(*(uint32_u *)local_1c8, v193);
        if (v196 == -1) {
            v197 = NULL;
        } else if (v196 >= v194->f0x118_16) {
            v197 = NULL;
        } else {
            v198 = ((struct s_144229780_45 *)(*(ptr_u *)(v194->f0x110_64 + ((uint64_t)v196 << 3))));
            if (v198 == NULL) {
                v197 = NULL;
            } else {
                v197 = ((struct s_1400c0460_34 *)(*(ptr_u *)(v198->f0x10_64 + 232)));
            }
        }
        v199 = *(float_u *)((v197 != NULL ? (uint64_t)v197 : v194->f0x10_64 + 404) + 68);
        v200 = (as_f32((uint32_t)v11) - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v199 < 0.0f), u128(0x41f0000041f00000, 0x41f0000041f00000), (uint128_t)as_u32(v199)))) * 0.4f;
        v195 = as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v200 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v200), -0.5f, 1.0f)), 0, 32)));
    }
    v201 = v192 * as_f32(local_1d8) * (v173 * (v172 * (v144 * (v138 * (v35 * as_f32(local_1e0))))) * v195);
    v202 = v_shuffle32x4((uint128_t)as_u32(v201), (uint128_t)as_u32(v201), 0, 0, 0, 0);
    *(uint128_t *)a1 = v202;
    v203 = v_shuffle32x4(v202, insert128(v16, as_u32(v201 * v190), 0, 32), 0, 4, 2, 3);
    v204 = v_fcmp_uge32x4(v203, 0) & v_fmin_x86_32x4(u128(0x4000000040000000, 0x4000000040000000), v203);
    a1->f0x0_64 = v204;
    if (v1->f0x100_8 == 1) {
        v205 = (struct s_144229780_48 *)a10;
        v206 = (struct s_144229780_49 *)a9;
        if (a8 == 0) {
            sub_140b6a2b0(v206, v204, v1->f0x104_32, v1->f0x108_32, 0);
            sub_140b6a2b0(v205, v_shuffle32x4(v204, v204, 1, 1, 3, 3), v1->f0x104_32, v1->f0x108_32, 0);
            a1->f0x0_32 = v206->f0x0_32;
            a1->f0x4_32 = v205->f0x0_32;
        } else {
            sub_14076ff70(v206, v204);
            sub_14076ff70(v205, v_shuffle32x4(v204, v204, 1, 1, 3, 3));
        }
    }
    return;
}

void sub_14422a780(struct s_14504fd40_0 *a1, struct s_14422a780_1 *a2, void *a3, struct s_14422a780_3 *a4)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_14422a780_32 *v3;
    void *v6, *v7, *v9;
    uint8_t v8;

    a4->f0x300_32 = 0;
    if ((uint8_t)sub_145311e80(a2) == 0) {
        return;
    }
    v1 = a2->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = *(uint8_t *)(((char *)(v7)) + 48);
    if (v8 == 4) {
        if (*(uint8_t *)(((char *)(a3)) + 3) == 1) {
            sub_14422ae30(((struct class_1462e6510 *)(v7)), a4); return;
        }
    } else if (v8 == 3 && *(uint8_t *)(((char *)(a3)) + 2) == 1) {
        v9 = ((char *)(a3)) + 5;
        sub_14422a890(a1, ((struct s_1400027a0_34 *)(*(uint64_u *)(((char *)(v7)) + 32))), *(uint8_t *)v9, a4);
        sub_14422a9b0(a1, ((struct s_1400016d0_33 *)(v7)), *(uint8_t *)v9, a4); return;
    }
    return;
}

void sub_14422a890(struct s_14504fd40_0 *a1, struct s_14422a890_1 *a2, uint8_t a3, struct s_14422b030_0 *a4)
{
    struct s_14422a890_32 *v1;
    uint64_t v2;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((a3 & 1) != 0) {
        v1 = (struct s_14422a890_32 *)sub_14504fd40(a1);
        if (v1 != NULL) {
            if ((uint8_t)sub_144e737c0(((struct s_14004a9e0_33 *)(v1->f0x70_64)), ((struct s_14004a9e0_33 *)(v1->f0x78_64)), 2) != 0) {
                return;
            }
        }
    }
    v2 = sub_144ead9e0(a2->f0x264_32);
    local_38 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_14422b030(a4, 0x34c53e77, 1, &local_38);
    if ((uint8_t)v2 == 0) {
        return;
    }
    local_48 = u128(0x3f8000003f800000, 0x3e8000003f800000);
    sub_14422b030(a4, 0x3ec3bb37, 1, &local_48);
    local_58 = u128(0x3f8000003f800000, 0x3e8000003f800000);
    sub_14422b030(a4, 0xafce3373, 1, &local_58);
    local_68 = u128(0x3f8000003f800000, 0x3e8000003f800000);
    sub_14422b030(a4, 0xaf6f89c0, 1, &local_68);
    local_78 = u128(0x3f8000003f800000, 0x3e8000003f800000);
    sub_14422b030(a4, 0xd1bd2d01, 1, &local_78);
    local_88 = u128(0x3f8000003f800000, 0x3e8000003f800000);
    sub_14422b030(a4, 0x6686685c, 0, &local_88);
    return;
}

void sub_14422a9b0(struct s_14504fd40_0 *a1, struct s_14422a9b0_1 *a2, uint8_t a3, struct s_14422afb0_0 *a4)
{
    struct s_14422a9b0_32 *v1;
    struct s_142814de0_0 *v2;
    struct s_14422a9b0_33 *v3;
    uint16_t v4, v24, v43;
    uint32_t v5, v6, v8, v9, v12, v13, v16, v18, v19, v20, v23, v25, v26, v28, v29, v32, v33, v36, v38,
        v39, v40, v42, v44, v45, v47, v48, v51, v52, v55, v57, v58, v59, v61;
    uint64_t v7, v27, v46;
    void *v10, *v14, *v17, *v30, *v34, *v37, *v49, *v53, *v56;
    uint128_t v11, v15, v22, v31, v35, v50, v54;
    struct s_14422a9b0_34 *v21;
    struct s_140a8d630_0 *v41;
    struct s_140a8d630_0 *v60;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];

    if ((a3 & 1) == 0) {
        return;
    }
    v1 = (struct s_14422a9b0_32 *)sub_14504fd40(a1);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e737c0(((struct s_14004a9e0_33 *)(v1->f0x70_64)), ((struct s_14004a9e0_33 *)(v1->f0x78_64)), 2) == 0) {
        return;
    }
    v2 = (struct s_142814de0_0 *)sub_14048d720(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14422a9b0_33 *)sub_140c63a70(a2);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_142814ef0(v2) != 0) {
        v4 = v3->f0x60_16;
        if (v4 != 0) {
            v5 = *(uint32_u *)&g_14a9b1a88;
            if (v5 != 0) {
                v6 = v5;
                v7 = 0;
                for (;;) {
                    if (v6 != 0) {
                        v8 = v6 - 1;
                        v9 = *(uint32_u *)(v3->f0x58_64 + (v7 << 2));
                        v10 = *(ptr_u *)&g_14a9b1a90;
                        v11 = (uint8_t)v9 & 0x7f;
                        v12 = v9 >> 7;
                        for (;;) {
                            v13 = v12 & v8;
                            v14 = ((char *)(v10)) + (uint64_t)v13 * 272;
                            v15 = *(uint128_t *)v14;
                            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v16 != 0) {
                                v17 = ((char *)(v14)) + 16;
                                v18 = (uint16_t)v16;
                                do {
                                    v19 = ctz32(v18);
                                    if (*(uint32_u *)(((char *)(v17)) + (v19 << 4)) != v9) goto continue_14422aaef;
                                    v20 = (v13 << 4) | v19;
                                    if (v20 == -1) goto break_b23;
                                    v21 = ((struct s_14029c7e0_0 *)(*(ptr_u *)(((char *)(v10)) + (uint64_t)(v20 >> 4) * 272 + ((v19 & 0xf) << 4) + 24)));
                                    if (v21 == NULL) goto break_b23;
                                    if ((uint8_t)sub_143ba39e0(v21, a2) == 0) goto break_b23;
                                    if ((v21->f0x64_8 & 1) == 0) {
                                        v22 = u128(0x3f8000003f800000, 0x3e8000003f800000);
                                    } else {
                                        v22 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                                    }
                                    sub_141536070(((struct s_1401b6170_1 *)(v21)), local_88, a2->f0x9c_32);
                                    local_b8 = v22;
                                    sub_14422afb0(a4, local_88, &local_b8);
                                    goto break_b23;
                                continue_14422aaef:
                                    v23 = (v18 - 1) & v18;
                                    v18 = v23;
                                } while (v18 != 0);
                            }
                            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                            v12 = v13 + 1;
                        }
                    }
                break_b23:
                    v7 = v7 + 1;
                    if (v7 == v4) break;
                    v6 = *(uint32_u *)&g_14a9b1a88;
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_142814de0(v2) != 0), 0)) {
        v24 = v3->f0x70_16;
        if (__builtin_expect(!!(v24 != 0), 0)) {
            v25 = *(uint32_u *)&g_14a9b1a88;
            if (v25 != 0) {
                v26 = v25;
                v27 = 0;
                for (;;) {
                    if (v26 != 0) {
                        v28 = v26 - 1;
                        v29 = *(uint32_u *)(v3->f0x68_64 + (v27 << 2));
                        v30 = *(ptr_u *)&g_14a9b1a90;
                        v31 = (uint8_t)v29 & 0x7f;
                        v32 = v29 >> 7;
                        for (;;) {
                            v33 = v32 & v28;
                            v34 = ((char *)(v30)) + (uint64_t)v33 * 272;
                            v35 = *(uint128_t *)v34;
                            v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v36 != 0) {
                                v37 = ((char *)(v34)) + 16;
                                v38 = (uint16_t)v36;
                                do {
                                    v39 = ctz32(v38);
                                    if (*(uint32_u *)(((char *)(v37)) + (v39 << 4)) != v29) goto continue_14422ac2f;
                                    v40 = (v33 << 4) | v39;
                                    if (v40 == -1) goto break_b41;
                                    v41 = ((struct s_1401b6170_1 *)(*(ptr_u *)(((char *)(v30)) + (uint64_t)(v40 >> 4) * 272 + ((v39 & 0xf) << 4) + 24)));
                                    if (v41 == NULL) goto break_b41;
                                    if ((uint8_t)sub_143ba39e0(((struct s_14029c7e0_0 *)(v41)), a2) == 0) goto break_b41;
                                    sub_141536070(v41, local_98, a2->f0x9c_32);
                                    local_c8 = u128(0x3f8000003f800000, 0x3e8000003f800000);
                                    sub_14422afb0(a4, local_98, &local_c8);
                                    goto break_b41;
                                continue_14422ac2f:
                                    v42 = (v38 - 1) & v38;
                                    v38 = v42;
                                } while (v38 != 0);
                            }
                            if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) break;
                            v32 = v33 + 1;
                        }
                    }
                break_b41:
                    v27 = v27 + 1;
                    if (v27 == v24) break;
                    v26 = *(uint32_u *)&g_14a9b1a88;
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_142814dd0(v2) == 0), 1)) {
        return;
    }
    v43 = v3->f0x80_16;
    if (__builtin_expect(!!(v43 == 0), 1)) {
        return;
    }
    v44 = *(uint32_u *)&g_14a9b1a88;
    if (v44 == 0) {
        return;
    }
    v45 = v44;
    v46 = 0;
    for (;;) {
        if (v45 != 0) {
            v47 = v45 - 1;
            v48 = *(uint32_u *)(v3->f0x78_64 + (v46 << 2));
            v49 = *(ptr_u *)&g_14a9b1a90;
            v50 = (uint8_t)v48 & 0x7f;
            v51 = v48 >> 7;
            for (;;) {
                v52 = v51 & v47;
                v53 = ((char *)(v49)) + (uint64_t)v52 * 272;
                v54 = *(uint128_t *)v53;
                v55 = movemask8x16(v_eq8x16(v54, v_shuffle8x16(v50, v50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v55 != 0) {
                    v56 = ((char *)(v53)) + 16;
                    v57 = (uint16_t)v55;
                    do {
                        v58 = ctz32(v57);
                        if (*(uint32_u *)(((char *)(v56)) + (v58 << 4)) != v48) goto continue_14422ad68;
                        v59 = (v52 << 4) | v58;
                        if (v59 == -1) goto break_b59;
                        v60 = ((struct s_1401b6170_1 *)(*(ptr_u *)(((char *)(v49)) + (uint64_t)(v59 >> 4) * 272 + ((v58 & 0xf) << 4) + 24)));
                        if (v60 == NULL) goto break_b59;
                        if ((uint8_t)sub_143ba39e0(((struct s_14029c7e0_0 *)(v60)), a2) == 0) goto break_b59;
                        sub_141536070(v60, local_a8, a2->f0x9c_32);
                        local_d8 = u128(0x3f8000003f800000, 0x3e8000003f800000);
                        sub_14422afb0(a4, local_a8, &local_d8);
                        goto break_b59;
                    continue_14422ad68:
                        v61 = (v57 - 1) & v57;
                        v57 = v61;
                    } while (v57 != 0);
                }
                if (movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0)) != 0) break;
                v51 = v52 + 1;
            }
        }
    break_b59:
        v46 = v46 + 1;
        if (v46 == v43) break;
        v45 = *(uint32_u *)&g_14a9b1a88;
    }
    return;
}

void sub_14422ae30(struct s_14422ae30_0 *a1, struct s_14422ae30_1 *a2)
{
    struct s_1409823d0_0 *v1;
    struct s_14422ae30_32 *v2;
    int64_t v3, v4, v5;
    void *v6;
    int64_t v7;
    uint32_t v8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a2->f0x300_32 == 12) {
        return;
    }
    v1 = (struct s_1409823d0_0 *)sub_144fbbe70(a1->f0x9c_32);
    if (v1 != NULL) {
        sub_1409823d0(v1, &local_98);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_98)) & 7) != 0) {
            local_68 = local_98;
            local_78 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_14422afb0(a2, &local_68, &local_78);
            return;
        }
    }
    v2 = (struct s_14422ae30_32 *)class_1462e6510__vf82((struct class_1462e6510 *)a1);
    if (v2 == NULL || v2->f0x1c_32 == 0) {
        return;
    }
    if (v2->f0x6c_16 == 0 || a2->f0x300_32 == 12) {
        return;
    }
    v3 = 48;
    v4 = 1;
    do {
        v5 = v2->f0x28_64 + v3;
        v6 = *(ptr_u *)v5;
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = (uint32_t)strlen(v6);
        }
        sub_1401bd1f0(((struct s_140008d40_0 *)(&local_98)), v6, v7);
        if ((uint8_t)sub_1428d7bf0(((struct s_14128c720_33 *)(&local_98)), ((void *)("Bullseye_"))) != 0) {
            v8 = *(uint32_u *)(v5 - 20);
            local_88 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_14422b030(a2, v8, 0, &local_88);
        }
        sub_1403c9020(((struct s_140008d40_0 *)(&local_98)));
        if (v4 >= v2->f0x6c_16) {
            return;
        }
        v3 = v3 + 80;
        v4 = v4 + 1;
    } while (a2->f0x300_32 != 12);
    return;
}

void sub_14422afb0(struct s_14422afb0_0 *a1, void *a2, void *a3)
{
    int32_t v1;
    uint128_t v2, v4;
    uint64_t v3;
    void *v5;
    uint128_t local_38;

    v1 = a1->f0x300_32;
    if (v1 != 12) {
        local_38 = *(uint128_t *)a2;
        v2 = *(uint128_t *)a3;
        v3 = sub_14220f330(((struct s_14001b8c0_0 *)(&local_38)));
        v4 = *(uint128_t *)a2;
        a1->f0x300_32 = v1 + 1;
        v5 = ((char *)((void *)a1)) + ((int64_t)v1 << 6);
        *(uint32_u *)v5 = 0;
        *(uint64_u *)(((char *)(v5)) + 8) = v3;
        *(uint128_t *)(((char *)(v5)) + 16) = v4;
        *(uint128_t *)(((char *)(v5)) + 32) = v2;
        *(uint16_u *)(((char *)(v5)) + 48) = 257;
    }
    return;
}

void sub_14422b030(struct s_14422b030_0 *a1, uint32_t a2, uint8_t a3, void *a4)
{
    int32_t v1;
    uint128_t v2;
    void *v3;

    v1 = a1->f0x300_32;
    if (v1 != 12) {
        a1->f0x300_32 = v1 + 1;
        v2 = *(uint128_t *)a4;
        v3 = ((char *)((void *)a1)) + ((int64_t)v1 << 6);
        *(uint32_u *)v3 = a2;
        *(uint64_u *)(((char *)(v3)) + 8) = a2;
        *(uint128_t *)(((char *)(v3)) + 16) = 0;
        *(uint128_t *)(((char *)(v3)) + 32) = v2;
        *(uint8_t *)(((char *)(v3)) + 48) = 1;
        *(uint8_t *)(((char *)(v3)) + 49) = a3;
    }
    return;
}

int8_t sub_14422b080(struct s_14422b0e0_0 *a1, struct s_14422b080_1 *a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    *(uint128_t *)a3 = 0;
    v1 = ((uint64_t)(sub_145311e80(a1)));
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    if (a2->f0x30_8 == 1) {
        v2 = a2->f0x0_32;
        if (v2 == 0) {
            *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)a2)) + 16);
            return 1;
        }
        return sub_14422b0e0(a1, v2, a3);
    }
    return 0;
}

int8_t sub_14422b0e0(struct s_14422b0e0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v9, v12, v15;
    struct s_14422b0e0_32 *v3;
    void *v6, *v7;
    uint8_t v8;
    uint128_t v10, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    struct s_14422b0e0_33 *v11;
    struct s_14422b0e0_34 *v13;
    uint32_t local_3c;
    uint128_t local_38;

    *(uint128_t *)a3 = 0;
    if ((uint8_t)sub_145311e80(a1) == 0) {
        return 0;
    }
    v1 = a1->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
                        v8 = *(uint8_t *)(((char *)(v7)) + 48);
                        if (v8 != 4) {
                            if (v8 != 3) {
                                return 0;
                            }
                            ((int8_t (*)(FD_ANYARGS))sub_1403e2d30)(sub_144fa1020(*(uint32_u *)(((char *)(v7)) + 156)), a2, &local_38,   &v9);
                            v10 = local_38;
                            *(uint128_t *)a3 = v10;
                            return 1;
                        }
                        local_3c = 0xffffffff;
                        v11 = (struct s_14422b0e0_33 *)class_1462e6510__vf21((struct class_1462e6510 *)v7);
                        if (v11 != NULL) {
                            if ((uint8_t)sub_140047dc0(((struct s_14002cb00_35 *)(v11->f0x18_64)), a2, &local_3c) == 0) {
                                return 0;
                            }
                            ((void * (*)(FD_ANYARGS))sub_144fb4f10)(v11, &local_38, local_3c,   &v9);
                            v12 = (uint64_t)&local_38;
                            v10 = *(uint128_t *)v12;
                            *(uint128_t *)a3 = v10;
                            return 1;
                        }
                        v13 = (struct s_14422b0e0_34 *)class_1462e6510__vf82((struct class_1462e6510 *)v7);
                        if (v13 == NULL) {
                            return 0;
                        }
                        if ((uint8_t)sub_140047dc0(v13, a2, &local_3c) == 0) {
                            return 0;
                        }
                        v14 = *(uint128_t *)(((char *)(v7)) + 112);
                        v9 = (int64_t)(int32_t)local_3c << 6;
                        v15 = v13->f0x38_64 + v9;
                        v16 = v_fmuladd32x4(0, *(uint128_u *)(v15 + 32), v_fmuladd32x4(0, *(uint128_u *)(v15 + 16), v_fmuladd32x4(0, *(uint128_t *)v15, *(uint128_u *)(v15 + 48))));
                        v17 = (uint32_t)v16;
                        v18 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), *(uint128_u *)(((char *)(v7)) + 96), v_fmuladd32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), *(uint128_u *)(((char *)(v7)) + 80), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(((char *)(v7)) + 64), v14)));
                        v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v20 = v_shuffle32x4(v18, v14, 0, 1, 2, 7);
                        v21 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19), v20));
                        v22 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
                        v23 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v14), 0, 1, 2, 7);
                        v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23);
                        return 1;
                    }
                }
            }
        }
    }
    ((int32_t (*)(FD_ANYARGS))sub_144fa06a0)(a1, &local_38,   &v9);
    v12 = (uint64_t)&local_38;
    v10 = *(uint128_t *)v12;
    *(uint128_t *)a3 = v10;
    return 1;
}

void sub_14422b310(struct s_14422b310_0 *a1, uint32_t a2, struct s_14422b5c0_2 *a3, void *a4)
{
    uint64_t v1;
    v256_t v2, v3;
    struct s_14422b310_32 *v4, *v19;
    float v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v22, v23;
    uint128_t v17, v18, v20, v21, v24, v25, v26, v27;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    v1 = sub_14422b580(*(uint8_t *)a1->f0x0_64);
    if (a4 == NULL) {
        sub_14422b590(a1); return;
    }
    if ((uint8_t)v1 == 0) {
        sub_14422b590(a1); return;
    }
    v2 = *(v256_u *)(((char *)(a4)) + 32);
    v3 = *(v256_u *)(((char *)(a4)) + 64);
    local_bc = 0;
    local_c0 = 0x3f800000;
    *(v256_u *)&local_88[32] = v3;
    *(v256_u *)local_88 = v2;
    if ((uint8_t)sub_14422b5c0(a1, a2, a3, local_88, ((uint64_t)(&local_bc)), ((uint64_t)(&local_c0))) == 0) {
        sub_14422b590(a1); return;
    }
    v4 = (struct s_14422b310_32 *)a1->f0x0_64;
    v5 = v4->f0x24_f32;
    a1->f0x18_f32 = v5;
    v6 = f32_max_x86(0.0f, v4->f0x28_f32);
    a1->f0x1c_f32 = v6;
    v7 = as_f32(local_c0);
    a1->f0x10_f32 = v7;
    if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000))), v5)) {
        a1->f0x8_f32 = v7;
        v8 = a1->f0x14_f32;
        v9 = v7;
    } else {
        v10 = *(float_u *)&g_14a958364;
        v11 = a1->f0xc_f32;
        v12 = v5 * v5 * v10;
        v13 = f32_fma(v10, v5 * (v6 + v6), 1.0f);
        v14 = v12 * v10;
        v15 = 1.0f / (v13 + v14);
        v16 = a1->f0x8_f32;
        v9 = f32_fma(v16, v13, f32_fma(v7, v14, v11 * v10)) * v15;
        a1->f0x8_f32 = v9;
        v8 = v15 * f32_fma(v12, v7 - v16, v11);
    }
    a1->f0xc_f32 = v8;
    v17 = *(uint128_t *)&local_88[48];
    sub_14048ab90(a3, &local_98);
    v18 = local_98;
    v19 = (struct s_14422b310_32 *)a1->f0x0_64;
    local_b8 = v17;
    local_a8 = v18;
    v20 = sub_14422ba50(((struct s_1402ce690_34 *)(v19)), &local_a8, &local_b8);
    v21 = sub_14422bb40(v19->f0x4_32, v19->f0x8_32, v20);
    v22 = as_f32(local_bc);
    if (as_f32((uint32_t)v21) >= 1e-6f) {
        v23 = v22 / as_f32((uint32_t)v21);
        v24 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v23 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v23), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v23), 0, 32));
    } else {
        v24 = ~insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) <= v22), 0, 32) & 0x3f800000;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(1, v24,   &v25);
    ((void (*)(FD_ANYARGS))sub_140e9f1f0)(  &v26);
    v27 = (uint128_t)as_u32(f32_fma(-as_f32((uint32_t)v26), as_f32((uint32_t)v25) * v9, 1.0f));
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    return;
}

int8_t sub_14422b580(uint8_t a1)
{
    return ((*(uint8_t *)&g_149e24f1d & 1) == 0) & a1;
}

void sub_14422b590(struct s_14422b590_0 *a1)
{
    a1->f0x10_32 = 0x3f800000;
    a1->f0x8_32 = 0x3f800000;
    a1->f0xc_32 = a1->f0x14_32;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x3f8000003f800000;
    return;
}

int8_t sub_14422b5c0(void *a1, uint32_t a2, struct s_14422b5c0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_14422b5c0_32 *v1;
    struct s_14422b5c0_33 *v2;
    void *v3, *v5, *v53;
    uint128_t v4, v7, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50;
    struct s_14422b5c0_34 *v6;
    float v8, v14, v17, v51, v52, v54, v55, v56;
    uint32_t v9, v12, v13;
    uint64_t v10;
    struct s_14422b5c0_35 *v11;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;

    v1 = (struct s_14422b5c0_32 *)sub_144da6540(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14422b5c0_33 *)v1->f0x10d0_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_145311e80(a3) == 0) {
        return 0;
    }
    v3 = (void *)a5;
    sub_14048ab90(a3, &local_98);
    v4 = local_98;
    v5 = ((char *)(a4)) + 48;
    v6 = ((struct s_14422b5c0_34 *)(*(ptr_u *)a1));
    local_c8 = *(uint128_t *)v5;
    local_b8 = v4;
    v7 = sub_14422ba50(((struct s_1402ce690_34 *)(v6)), &local_b8, &local_c8);
    v8 = v2->f0x40_f32;
    *(float_u *)v3 = v8;
    if (1e-6f > v8) {
        return 0;
    }
    if (v8 > as_f32((uint32_t)sub_14422bb40(v6->f0x4_32, v6->f0x8_32, v7))) {
        return 0;
    }
    v9 = a3->f0x28_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 != 0x1ffff) {
        v11 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v11 != NULL) {
            v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
            if (((v12 >> 17) & 0x3ff) == v9 >> 22) {
                v13 = v11->f0x30_32;
                if ((v12 & v13) == v13 && v11->f0x0_64 != 0) {
                    if (*(uint8_t *)(sub_144fce550() + 545) == 0) goto L_b14;
                    return 0;
                }
            }
        }
    }
    sub_144fa06a0(a3, local_a8);
    if ((uint8_t)sub_14352e9b0(local_a8) != 0) {
        return 0;
    }
    v6 = ((struct s_14422b5c0_34 *)(*(ptr_u *)a1));
L_b14:
    v14 = v6->f0x14_f32;
    v15 = *(uint128_t *)(((char *)(a4)) + 16);
    v16 = *(uint128_t *)v5;
    v17 = f32_fma(as_f32((uint32_t)v7), v6->f0x18_f32 - v14, v14);
    v18 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v15), 0, 0, 1, 6, 3);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v25), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22), 0x3f80000000000000);
    local_d8 = v_sub16x8(v4, v16);
    v28 = v_shuffle32x4(v_fsub32x4(v4, v16), local_d8, 0, 1, 2, 7);
    v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v30 = v_shuffle32x4(v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v28), 0, 0, 1, 6, 3);
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = rsqrtps(v33);
    v35 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v33), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30), 0x3f80000000000000);
    v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v39 = v_shuffle32x4(v_fmul32x4(v37, v27), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v41 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v42 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
    v43 = rsqrtps(v42);
    v44 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v45 = v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v46 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v45);
    v47 = rsqrtps(v46);
    v48 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v46) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v46);
    v49 = v_fmul32x4(v44, v44);
    v50 = v_fmuladd32x4(v_fmul32x4(v49, v49), v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v51 = as_f32((uint32_t)v_select32x4(v44, v_fmuladd32x4(v_fneg32x4(v50), v48, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v50, v48)) & 0x7fffffff) * 57.295776f;
    if (!(v17 >= v51)) {
        return 0;
    }
    v52 = v6->f0x1c_f32;
    v53 = (void *)a6;
    v54 = f32_fma(v6->f0x20_f32 - v52, as_f32((uint32_t)v7), v52);
    if (v17 != 0.0f && v51 != 0.0f) {
        v55 = v51 / v17;
        v56 = as_f32((uint32_t)~(int32_t)-(int32_t)(v55 < 0.0f) & as_u32(f32_min_x86(1.0f, v55)));
    } else {
        v56 = 0.0f;
    }
    *(float_u *)v53 = f32_fma(v56, 1.0f - v54, v54);
    return 1;
}

uint128_t sub_14422ba50(struct s_14422ba50_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v6, v7, v8, v9, v12, v15;
    float v4, v5, v10, v11, v13, v14;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = v_shuffle32x4(v_fsub32x4(v2, v1), v_sub16x8(v2, v1), 0, 1, 2, 7);
    v4 = a1->f0xc_f32;
    v5 = a1->f0x10_f32 - v4;
    if (v5 != 0.0f) {
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v3);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        v12 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32);
        v13 = as_f32((uint32_t)v12) - v4;
        if (v13 != 0.0f) {
            v14 = v13 / v5;
            v15 = ~insert128(v12, (uint32_t)-(int32_t)(v14 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v14)), 0, 32);
        } else {
            v15 = 0;
        }
    } else {
        v15 = 0;
    }
    return v15;
}

float sub_14422bb40(float a1, float a2, float a3)
{
    return f32_fma(a3, a2 - a1, a1);
}

void sub_14422bb50(void *a1)
{
    *(uint64_u *)a1 = 0x3f129331bf129331;
    *(uint64_u *)(((char *)(a1)) + 8) = 0xbf129331bf129331;
    return;
}

uint64_t sub_14422bb60(struct s_14422bb60_0 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    for (;;) {
        v1 = a1->f0xc_32;
        if (v1 == 0) goto continue_b6;
        v2 = (void *)a1->f0x10_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0x29432610)   != 0) {
                    return (uint64_t)v5;
                }
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    continue_b6:
        a1 = (struct s_14422bb60_0 *)a1->f0x28_64;
        if (a1 == NULL) {
            v5 = NULL;
            break;
        }
    }
    return (uint64_t)v5;
}

uint64_t sub_14422bbc0(struct s_140d61400_0 *a1, struct s_142bf4840_0 *a2)
{
    uint128_t v1, v2, v3, v4;
    uint64_t v5, v6;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = sub_141353760(a1);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    local_58 = v2;
    sub_144dc3790(&local_58, &local_88);
    v3 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1), 0.5f, 0.5f));
    v4 = v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), u128(0x3f800000, 0x0));
    local_78 = v_fadd32x4(v4, local_88);
    local_68 = v2;
    sub_144dc3790(&local_68, &local_48);
    local_88 = v_fsub32x4(local_48, v4);
    v5 = sub_142bf4840(a2, ((struct s_140014c20_0 *)(&local_88)));
    if ((uint8_t)v5 != 0) {
        v6 = (v5 & 0xffffffffffffff00) | 1;
    } else {
        v6 = sub_142bf4840(a2, ((struct s_140014c20_0 *)(&local_78)));
    }
    return v6;
}

uint64_t sub_14422bc90(struct s_14422bc90_0 *a1, struct s_142bf4840_0 *a2)
{
    uint128_t v1, v2;
    uint8_t local_18[16];

    *(uint128_t *)local_18 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v1 = *(uint128_t *)(((a1->f0x29c_8 & 2) == 0 ? (uint64_t)a1 + 32 : (uint64_t)a1 + 208) + 48);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint32_u *)&local_18[8] = (uint32_t)(v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1) >> 64);
    return sub_142bf4840(a2, ((struct s_140014c20_0 *)(local_18)));
}

uint64_t sub_14422bd00(struct s_140d61400_0 *a1, struct s_142bf4840_0 *a2)
{
    uint64_t v1;
    struct s_14422bd00_32 *v2;
    struct s_14422bc90_0 *v3;

    v1 = ((uint64_t)(sub_142bf48e0(a2, a1)));
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v2 = (struct s_14422bd00_32 *)sub_145073c10();
    if (v2 != NULL) {
        v3 = (struct s_14422bc90_0 *)v2->f0x910_64;
        if (v3 != NULL) {
            v1 = sub_14422bc90(v3, a2);
            if ((uint8_t)v1 != 0) {
                return (v1 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return sub_14422bbc0(a1, a2);
}

void sub_14422bd60(struct s_14422bd60_0 *a1, uint32_t a2, struct s_14073da00_1 *a3)
{
    a1->f0x14_32 = a2;
    sub_14073da00(((struct s_140351ea0_33 *)(((char *)((void *)a1)) + 56)), a3); return;
}

int8_t class_1465bdc20::vf4()
{
    uint128_t v1, v2, v3;

    v1 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 48), *(uint128_u *)(((char *)((void *)this)) + 16));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return 1e-6f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
}

struct class_1465b85e0 *class_1465b85e0::ctor()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 8;
    this->vt = ((struct class_1465b85e0_vtbl *)((void *)&g_1465b85e0));
    sub_1412fe370(((struct s_1408e4d10_0 *)(v1)));
    this->f0x24_32 = 0;
    this->f0x28_64 = 0x3f80000000000000;
    sub_1453e9e70(((struct s_1408e4d10_0 *)(v1)), 0.0f);
    sub_1457155b0(((struct s_1408e4d10_0 *)(v1)), 0.0f);
    return this;
}

void class_1465b85e0::vf1()
{
    sub_14548ee10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 8)), this->f0x24_32, this->f0x28_32, this->f0x2c_32, 0);
    return;
}

void class_1465b85e0::vf3(float a2)
{
    this->f0x2c_32 = as_u32(a2);
    return;
}

uint64_t class_1465b85e0::vf4()
{
    uint64_t rax;
    float v1;

    v1 = this->f0x18_f32 - this->f0x8_f32;
    return (rax & 0xffffffffffffff00) | (uint8_t)(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1));
}

void sub_14422be70(uint128_t a1, void *a2, struct s_14422be70_2 *a3, uint128_t a4)
{
    sub_140b6a600(a3, *(uint32_u *)a2);
    sub_14548ee10(a3, 0.0, a1, a4, 0);
    *(uint32_u *)a2 = a3->f0x0_32;
    return;
}

void sub_14422bed0(void *a1, void *a2, float a3, float a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint64_t a11)
{
    uint128_t v1, v2, v3, v4, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v139, v140, v141, v142;
    struct s_14422be70_2 *v5;
    struct s_14422be70_2 *v6;
    struct s_14422be70_2 *v7;
    void *v8, *v10;
    int32_t v21, v25, v81;
    uint64_t v24;
    float v82;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint8_t local_1bc[20];
    uint32_t local_1a0;
    uint8_t local_19c[196];

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    local_1c4 = as_u32(a3);
    v3 = *(uint128_t *)(((char *)(a1)) + 16);
    v4 = *(uint128_t *)(((char *)(a1)) + 32);
    local_1c0 = as_u32(a4);
    v5 = (struct s_14422be70_2 *)a11;
    v6 = (struct s_14422be70_2 *)a8;
    v7 = (struct s_14422be70_2 *)a5;
    *(uint128_t *)&local_19c[164] = v1;
    v8 = ((char *)(a2)) + 16;
    v9 = *(uint128_t *)v8;
    *(uint128_t *)&local_19c[132] = v2;
    *(uint128_t *)&local_19c[84] = v3;
    *(uint128_t *)&local_19c[180] = v4;
    *(uint128_t *)&local_19c[148] = v9;
    v10 = ((char *)(a2)) + 32;
    v11 = *(uint128_t *)v10;
    v12 = v_shuffle32x4(v_fmul32x4(v11, v2), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_shuffle32x4(v_fmul32x4(v3, v11), 0, 0, 1, 2, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v4, v11), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    *(uint128_t *)&local_19c[100] = v14;
    v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    *(uint128_t *)&local_19c[116] = v20;
    v21 = ~(int32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32((uint32_t)v19 ^ 0x80000000), as_f32((uint32_t)v19)) + -1.0f) & (uint32_t)as_u128(atan2f(v14 ^ u128(0x8000000080000000, 0x8000000080000000), v20));
    *(uint32_u *)local_1bc = v21;
    if (!(as_f32((uint32_t)v19) > -1.0f)) {
        v22 = 0xbfc90fdb;
    } else if (!(1.0f > as_f32((uint32_t)v19))) {
        v22 = 0x3fc90fdb;
    } else {
        v22 = asinf(v19);
    }
    v23 = v_shuffle32x4((uint128_t)v21, (uint128_t)v21, 0, 0, 0, 0);
    *(uint128_t *)&local_1bc[4] = v22;
    v24 = *(uint64_u *)atan2f;
    v25 = *(uint128_t *)&local_1bc[4];
    *(uint64_u *)&local_19c[52] = 0x3f0000003f000000;
    *(uint64_u *)&local_19c[60] = 0x3f0000003f000000;
    *(uint64_u *)&local_19c[68] = 0x100000001;
    *(uint64_u *)&local_19c[76] = 0x100000001;
    *(uint64_u *)&local_19c[36] = 0x200000002;
    *(uint64_u *)&local_19c[44] = 0x200000002;
    local_1a0 = v25;
    v26 = (uint128_t)as_u32(as_f32((uint32_t)v23 ^ 0x80000000) * 0.63661975f);
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = v_ftosi_rtz32x4(v_fadd32x4(v27, (v27 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v29 = v_sitof32x4(v28);
    v30 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v29, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v29), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v23)));
    v31 = v_fmul32x4(v30, v30);
    v32 = v_fmuladd32x4(v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v31, v30), v30);
    v33 = v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v34 = v28 & u128(0x100000001, 0x100000001);
    v35 = v_select32x4(v_eq32x4(v34, 0), v32, v33);
    *(uint128_t *)&local_19c[20] = v_select32x4(v_eq32x4(v28 & u128(0x200000002, 0x200000002), 0), v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000));
    v36 = v_sub32x4(0, v34);
    v37 = v_select32x4(v36, v32, v33);
    v38 = v_select32x4(v_eq32x4(v_sub32x4(v28, v_eq32x4(v36, v36)) & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000));
    v39 = v25;
    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    v41 = (uint128_t)as_u32(as_f32((uint32_t)v40 ^ 0x80000000) * 0.63661975f);
    v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
    v43 = v_ftosi_rtz32x4(v_fadd32x4(v42, (v42 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v44 = v_sitof32x4(v43);
    v45 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v44, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v44), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v40)));
    v46 = v_fmul32x4(v45, v45);
    v47 = v_fmuladd32x4(v_fmul32x4(v46, v45), v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v45);
    v48 = v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v49 = v43 & u128(0x100000001, 0x100000001);
    v50 = *(uint128_t *)&local_19c[148];
    v51 = v_select32x4(v_eq32x4(v49, 0), v47, v48);
    v52 = v_select32x4(v_sub32x4(0, v49), v47, v48);
    v53 = *(uint128_t *)&local_19c[20];
    v54 = v_select32x4(v_eq32x4(v43 & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000));
    v55 = *(uint128_t *)&local_19c[164];
    v56 = *(uint128_t *)&local_19c[180];
    v57 = v_select32x4(v_eq32x4(v_sub32x4(v43, v_eq32x4(v35, v35)) & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000));
    v58 = *(uint128_t *)&local_19c[84];
    v59 = *(uint128_t *)&local_19c[132];
    v60 = v_shuffle32x4(v_fmul32x4(v58, v55), 0, 0, 1, 2, 7);
    v61 = v_shuffle32x4(v_fmul32x4(v58, v50), 0, 0, 1, 2, 7);
    v62 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v63 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v64 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    *(uint128_t *)&local_19c[4] = v64;
    v65 = v_shuffle32x4(v_fmul32x4(v55, v59), 0, 0, 1, 2, 7);
    v66 = v_shuffle32x4(v_fmul32x4(v50, v59), 0, 0, 1, 2, 7);
    v67 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v68 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v69 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v70 = v_shuffle32x4(v_shuffle32x4(v69, *(uint128_u *)&local_19c[100], 0, 4, 1, 5), v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)), 0, 4, 1, 5);
    v71 = v_shuffle32x4(v_fmul32x4(v56, v55), 0, 0, 1, 2, 7);
    v72 = v_shuffle32x4(v_fmul32x4(v56, v50), 0, 0, 1, 2, 7);
    v73 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v74 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v75 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v76 = v_shuffle32x4(v_shuffle32x4(v75, *(uint128_u *)&local_19c[116], 0, 4, 1, 5), v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)), 0, 4, 1, 5);
    v77 = v_fmuladd32x4(v53, v70, v_fmul32x4(v38, v76));
    v78 = v_fmuladd32x4(v77, v54, v_fmul32x4(v57, v_shuffle32x4(v_shuffle32x4(v64, v19, 0, 4, 1, 5), v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)), 0, 4, 1, 5)));
    v79 = ((fn_t)v24)(v78 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v78, v78, 1, 1, 3, 3), v70, v76);
    v80 = ((fn_t)v24)(insert128(v77, as_u32(f32_fma(-as_f32((uint32_t)v54), *(float_u *)&local_19c[4], as_f32((uint32_t)v77) * as_f32((uint32_t)v57))), 0, 32), insert128(v38, as_u32(f32_fma(-as_f32((uint32_t)v75), as_f32((uint32_t)v53), as_f32((uint32_t)v38) * as_f32((uint32_t)v69))), 0, 32));
    v81 = local_1c0;
    v82 = as_f32((uint32_t)v_shuffle64x2(v78, v78, 1, 2));
    *(uint32_u *)local_19c = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v82) ^ 0x80000000), v82) + -1.0f), v80, v79);
    sub_14422be70(local_1c4, local_19c, v7, v81);
    sub_14422be70(a6, &local_1a0, v6, a7);
    sub_14422be70(a9, local_1bc, v5, a10);
    v83 = *(uint32_u *)local_19c;
    v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
    v85 = *(uint128_t *)&local_19c[52];
    v86 = *(uint128_t *)&local_19c[68];
    v87 = *(uint128_t *)&local_19c[36];
    v88 = (uint128_t)as_u32(as_f32((uint32_t)v84) * 0.63661975f);
    v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
    v90 = v_ftosi_rtz32x4(v_fadd32x4(v89, (v89 & u128(0x8000000080000000, 0x8000000080000000)) | v85));
    v91 = v_sitof32x4(v90);
    v92 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v91, v_fmuladd32x4(v91, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v84));
    v93 = v_fmul32x4(v92, v92);
    v94 = v_fmuladd32x4(v_fmul32x4(v93, v92), v_fmuladd32x4(v93, v_fmuladd32x4(v93, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v92);
    v95 = v_fmuladd32x4(v93, v_fmuladd32x4(v93, v_fmuladd32x4(v93, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v96 = v90 & v86;
    v97 = v_select32x4(v_eq32x4(v96, 0), v94, v95);
    v98 = v_select32x4(v_sub32x4(0, v96), v94, v95);
    v99 = v_select32x4(v_eq32x4(v87 & v90, 0), v97, v97 ^ u128(0x8000000080000000, 0x8000000080000000));
    v100 = v_select32x4(v_eq32x4(v87 & v_sub32x4(v90, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v98, v98 ^ u128(0x8000000080000000, 0x8000000080000000));
    v101 = v_fmuladd32x4(v99, 0x3f80000000000000, v_fmul32x4(v100, 0x3f800000));
    v102 = v_fmuladd32x4(v_fneg32x4(v99), 0x3f800000, v_fmul32x4(v100, 0x3f80000000000000));
    v103 = local_1a0;
    v104 = v_shuffle32x4(v103, v103, 0, 0, 0, 0);
    v105 = (uint128_t)as_u32(as_f32((uint32_t)v104) * 0.63661975f);
    v106 = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
    v107 = v_ftosi_rtz32x4(v_fadd32x4(v106, (v106 & u128(0x8000000080000000, 0x8000000080000000)) | v85));
    v108 = v_sitof32x4(v107);
    v109 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v108, v_fmuladd32x4(v108, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v104));
    v110 = v_fmul32x4(v109, v109);
    v111 = v_fmuladd32x4(v_fmul32x4(v110, v109), v_fmuladd32x4(v110, v_fmuladd32x4(v110, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v109);
    v112 = v_fmuladd32x4(v110, v_fmuladd32x4(v110, v_fmuladd32x4(v110, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v113 = v107 & v86;
    v114 = v_select32x4(v_eq32x4(v113, 0), v111, v112);
    v115 = v_select32x4(v_sub32x4(0, v113), v111, v112);
    v116 = v_select32x4(v_eq32x4(v87 & v107, 0), v114, v114 ^ u128(0x8000000080000000, 0x8000000080000000));
    v117 = v_select32x4(v_eq32x4(v87 & v_sub32x4(v107, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v115, v115 ^ u128(0x8000000080000000, 0x8000000080000000));
    v118 = v_fmuladd32x4(v116, u128(0x3f800000, 0x0), v_fmul32x4(v102, v117));
    v119 = v_fmuladd32x4(v_fneg32x4(v116), v102, v_fmul32x4(v117, u128(0x3f800000, 0x0)));
    v120 = *(uint32_u *)local_1bc;
    v121 = v_shuffle32x4(v120, v120, 0, 0, 0, 0);
    v122 = (uint128_t)as_u32(as_f32((uint32_t)v121) * 0.63661975f);
    v123 = v_shuffle32x4(v122, v122, 0, 0, 0, 0);
    v124 = v_ftosi_rtz32x4(v_fadd32x4(v123, v85 | (v123 & u128(0x8000000080000000, 0x8000000080000000))));
    v125 = v_sitof32x4(v124);
    v126 = v_fmuladd32x4(v125, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v125, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v121));
    v127 = v_fmul32x4(v126, v126);
    v128 = v_fmuladd32x4(v127, v_fmuladd32x4(v127, v_fmuladd32x4(v127, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v129 = v_fmuladd32x4(v_fmul32x4(v127, v126), v_fmuladd32x4(v127, v_fmuladd32x4(v127, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v126);
    v130 = v124 & v86;
    v131 = v_select32x4(v_eq32x4(v130, 0), v129, v128);
    v132 = v_select32x4(v_sub32x4(0, v130), v129, v128);
    v133 = v_select32x4(v_eq32x4(v87 & v124, 0), v131, v131 ^ u128(0x8000000080000000, 0x8000000080000000));
    v134 = v_select32x4(v_eq32x4(v87 & v_sub32x4(v124, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v132, v132 ^ u128(0x8000000080000000, 0x8000000080000000));
    v135 = *(uint128_t *)v8;
    v136 = v_fmuladd32x4(v_fneg32x4(v119), v133, v_fmul32x4(v101, v134));
    v137 = v_fmuladd32x4(v133, v101, v_fmul32x4(v119, v134));
    v138 = *(uint128_t *)a2;
    v139 = (uint32_t)v136;
    v140 = (uint32_t)v118;
    v141 = (uint32_t)v137;
    v142 = *(uint128_t *)v10;
    *(uint128_t *)a2 = v_fmuladd32x4(v142, v_shuffle32x4(v136, v136, 2, 2, 6, 6), v_fmuladd32x4(v135, v_shuffle32x4(v136, v136, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), v138)));
    *(uint128_t *)v8 = v_fmuladd32x4(v142, v_shuffle32x4(v118, v118, 2, 2, 6, 6), v_fmuladd32x4(v135, v_shuffle32x4(v118, v118, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), v138)));
    *(uint128_t *)v10 = v_fmuladd32x4(v142, v_shuffle32x4(v137, v137, 2, 2, 6, 6), v_fmuladd32x4(v135, v_shuffle32x4(v137, v137, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v141, v141, 0, 0, 0, 0), v138)));
    return;
}

float sub_14422c810(void)
{
    struct s_14422c810_33 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v9;
    uint128_t v5, v6, v7, v12, v13;
    struct s_14422c810_34 *v8;
    float v10, v11, v14;

    v1 = ((struct s_1402ee3f0_32 *)(*(ptr_u *)(((char *)(sub_145073c10())) + 568)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((char *)((void *)v1)) + 32;
        v4 = (v1->f0x29c_8 & 2) == 0 ? (uint64_t)v3 : (uint64_t)v1 + 208;
        v5 = *(uint128_t *)v4;
        v6 = *(uint128_t *)(v4 + 16);
        v7 = *(uint128_t *)(v4 + 32);
        v8 = (struct s_14422c810_34 *)VCALL(v1, 4)(v1, v3);
        if (v8 == NULL) {
            v2 = 0;
        } else {
            v9 = *(uint64_u *)atan2f;
            v10 = as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2));
            v11 = f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10) + -1.0f;
            v12 = ((fn_t)v9)(v7, v5);
            v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), v12, ((fn_t)v9)(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v6, v6, 1, 1, 3, 3)));
            v14 = as_f32((uint32_t)v13) - as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v9))(v8->f0x44_32, v8->f0x54_32));
            v2 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14 + 3.1415927f), insert128(v13, as_u32(v14), 0, 32), insert128(v13, as_u32(v14 + 6.2831855f), 0, 32)), insert128(v13, as_u32(v14 + -6.2831855f), 0, 32));
        }
    }
    return as_f32(v2);
}

uint128_t sub_14422c950(void)
{
    struct s_14422c950_33 *v1;
    float v2, v19, v20, v21, v22;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    struct s_14422c950_34 *v4;

    v1 = ((struct s_1402ee3f0_32 *)(*(ptr_u *)(((char *)(sub_145073c10())) + 568)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(float_u *)(((v1->f0x29c_8 & 2) == 0 ? (uint64_t)v1 + 32 : (uint64_t)v1 + 208) + 24);
    if (!(v2 > -1.0f)) {
        v3 = 0xbfc90fdb;
    } else if (!(1.0f > v2)) {
        v3 = 0x3fc90fdb;
    } else {
        v3 = asinf(v2);
    }
    v4 = (struct s_14422c950_34 *)VCALL(v1, 4)(v1);
    if (v4 != NULL) {
        v5 = *(uint128_t *)(((char *)((void *)v4)) + 80);
        v6 = v_fmul32x4(v5, v5);
        v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = rsqrtps(v8);
        v10 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8);
        v11 = v_fcmp_olt32x4(*(uint128_t *)(((char *)((void *)v4)) + 96), 0);
        v12 = v_select32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), v10 ^ u128(0x8000000080000000, 0x8000000080000000), v10);
        v13 = v4->f0x58_32;
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = rcpps(v12);
        v16 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15), v14);
        v17 = rcpps(v16);
        v18 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v19 = as_f32((uint32_t)v_select32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000)), v17, v_fneg32x4(v17)), v16));
        v20 = v19 * v19;
        v21 = v20 * v20;
        v22 = f32_fma(v21 * v21 * v19, f32_fma(v20, f32_fma(v20, f32_fma(v20, f32_fma(v20, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v20 * v19, f32_fma(v20, f32_fma(v20, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v18 & (((uint32_t)v16 & 0x80000000) | 0x3fc90fdb)) + v19));
        return sub_1452a1570(insert128(v3, as_u32(as_f32((uint32_t)v3) - as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v14)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v22 + as_f32((uint32_t)v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v22), 0, 32))))), 0, 32));
    }
    return 0;
}

void sub_14422cbd0(void)
{
    sub_145200680();
    sub_14422cbf0(); return;
}

void sub_14422cbf0(void)
{
    uint64_t local_20;

    sub_140347fd0(&local_20, ((struct s_1400716e0_0 *)(&g_149a62808)));
    sub_1402c59f0(((struct s_140007c20_0 *)(local_20)));
    return;
}

void sub_14422cc40(void)
{
    sub_145200680();
    sub_14422cc60(); return;
}

void sub_14422cc60(void)
{
    uint64_t local_20;

    sub_140347fd0(&local_20, ((struct s_1400716e0_0 *)(&g_149a62808)));
    sub_1402c59f0(((struct s_140007c20_0 *)(local_20)));
    return;
}

void sub_14422ccb0(uint128_t a1, uint128_t a2, uint128_t a3, uint8_t a4, uint8_t a5)
{
    int8_t v1;

    v1 = a5;
    sub_14422cd30(a1, a3, a4, 0, 1);
    sub_14422cdb0(a2, a3, a4, 1);
    if (v1 == 0) {
        sub_145200680();
        sub_140d54460(); return;
    }
    return;
}

void sub_14422cd30(uint128_t a1, uint128_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    sub_145200680();
    sub_141b43e50(a1, a2, a3, a4);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_145200680();
        sub_140d54460(); return;
    }
    return;
}

void sub_14422cdb0(uint128_t a1, uint128_t a2, uint8_t a3, uint8_t a4)
{
    sub_145200680();
    sub_141b43db0(a1, a2, a3);
    if (__builtin_expect(!!(a4 == 0), 0)) {
        sub_145200680();
        sub_140d54460(); return;
    }
    return;
}

void sub_14422ce20(uint128_t a1, uint128_t a2, uint8_t a3)
{
    sub_145200680();
    sub_14422ce70(a1, a2, a3); return;
}

void sub_14422ce70(uint128_t a1, float a2, uint8_t a3)
{
    float v1, v3;
    uint128_t v2, v5;
    uint32_t v4;

    if ((uint8_t)sub_140ea7270(a1) == 0) {
        return;
    }
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_149a62808)));
    v1 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a1)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v2 = fmodf(v1 + as_f32((uint32_t)a1), 6.2831855f);
    v3 = as_f32((uint32_t)v2) - v1;
    v4 = *(uint32_u *)&g_14a95835c;
    v5 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v3 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v2, as_u32(v3), 0, 32));
    *(uint32_u *)&g_149a627b8 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)a1)), a1, v5), v5);
    *(float_u *)&g_149a627bc = a2;
    *(uint16_u *)&g_149a627c9 = 1;
    *(uint8_t *)&g_149a627c8 = a3;
    *(uint32_u *)&g_149a627c4 = v4;
    *(uint32_u *)&g_149a627f0 = *(uint32_u *)&g_149a627c8;
    *(uint128_u *)&g_149a627e0 = *(uint128_u *)&g_149a627b8;
    sub_140522430(((struct s_1400716e0_0 *)(&g_149a62808))); return;
}

void sub_14422cfc0(uint128_t a1, uint128_t a2, uint8_t a3)
{
    sub_145200680();
    sub_14422d010(a1, a2, a3); return;
}

void sub_14422d010(uint128_t a1, float a2, uint8_t a3)
{
    uint128_t v1;
    uint32_t v2;

    if ((uint8_t)sub_140ea7270(a1) == 0) {
        return;
    }
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_149a62808)));
    ((int32_t (*)(FD_ANYARGS))sub_145454f10)(a1,   &v1);
    v2 = *(uint32_u *)&g_14a95835c;
    *(uint32_u *)&g_149a627cc = v1;
    *(float_u *)&g_149a627d0 = a2;
    *(uint16_u *)&g_149a627dd = 1;
    *(uint8_t *)&g_149a627dc = a3;
    *(uint32_u *)&g_149a627d8 = v2;
    *(uint32_u *)&g_149a62804 = *(uint32_u *)&g_149a627dc;
    *(uint128_u *)&g_149a627f4 = *(uint128_u *)&g_149a627cc;
    sub_140522430(((struct s_1400716e0_0 *)(&g_149a62808))); return;
}

void sub_14422d0d0(uint8_t a1)
{
    uint8_t local_18[4];
    uint32_t local_14;

    sub_141b43f90(&local_14, local_18);
    sub_145200680();
    sub_141b43e50(local_14, 0.0f, a1, 0);
    sub_145200680();
    sub_140d54460(); return;
}

void sub_14422d120(uint8_t a1)
{
    uint32_t local_18;
    uint8_t local_14[4];

    sub_141b43f90(local_14, &local_18);
    sub_145200680();
    sub_141b43db0(local_18, 0.0f, a1);
    sub_145200680();
    sub_140d54460(); return;
}

void sub_14422d160(void)
{
    uint32_t local_8;
    uint8_t local_4[4];

    if (sub_140d9b440(((struct class_1465b6020 *)(sub_145073c10()))) != 0) {
        if ((uint8_t)sub_14422d1b0(&local_8, local_4) != 0) {
            sub_14422cd30(local_8, 0.0f, 1, 0, 0);
        }
    }
    return;
}

int32_t sub_14422d1b0(void *a1, void *a2)
{
    struct s_144a1e420_0 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint128_t v5, v6, v8;
    float v7;
    uint8_t local_88[48];

    v1 = (struct s_144a1e420_0 *)sub_14520d610();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        *(uint64_u *)local_88 = 0x3f800000;
        *(uint64_u *)&local_88[8] = 0;
        *(uint64_u *)&local_88[24] = 0;
        *(uint64_u *)&local_88[16] = 0x3f80000000000000;
        *(uint64_u *)&local_88[32] = 0;
        *(uint64_u *)&local_88[40] = 0x3f800000;
        v3 = sub_144a1e1b0(v1, 0x34c53e77, local_88);
        v2 = v3;
        if ((uint8_t)v3 == 0) {
            return v2;
        }
        v4 = *(uint64_u *)atan2f;
        v5 = ((fn_t)v4)((uint128_t)*(uint32_u *)&local_88[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_88[20]);
        v6 = ((fn_t)v4)(*(uint32_u *)&local_88[32], *(uint32_u *)local_88);
        v7 = *(float_u *)&local_88[24];
        *(uint32_u *)a1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7) + -1.0f), v6, v5);
        if (!(v7 > -1.0f)) {
            v8 = 0xbfc90fdb;
        } else if (!(1.0f > v7)) {
            v8 = 0x3fc90fdb;
        } else {
            v8 = asinf(v7);
        }
        *(uint32_u *)a2 = v8;
    }
    return v2;
}

void sub_14422d2e0(void)
{
    uint32_t local_8;
    uint8_t local_4[4];

    if (sub_140d9b440(((struct class_1465b6020 *)(sub_145073c10()))) != 0) {
        if ((uint8_t)sub_14422d1b0(local_4, &local_8) != 0) {
            sub_14422cdb0(local_8, 0.0f, 1, 0);
        }
    }
    return;
}

struct class_1465b86b0 *class_1465b86b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

void class_1465b86b0::vf2(uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1, v2, v3;
    uint32_t v4, v9;
    void *v5, *v7;
    uint64_t v6, v8;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[32];
    uint8_t local_60[32];

    v1 = this->f0x52_8;
    v2 = v1;
    if (__builtin_expect(!!((v1 & 1) == 0), 0)) {
        if (((v1 & 8) | this->f0x50_8) != 0) {
            this->sub_14422d670(a2, a3);
            v2 = this->f0x52_8;
        }
    } else if ((v1 & 8) != 0) {
        this->sub_14422d670(a2, a3);
        v2 = this->f0x52_8;
    }
    if (this->f0x50_8 == 0) {
        this->f0x52_8 = v2 & 0xfb;
        return;
    }
    v3 = v2 & 0xfd;
    v2 = v3;
    this->f0x52_8 = v3;
    v4 = this->f0x10_32;
    v5 = (void *)this->f0x18_64;
    if (v4 == 0) {
        v6 = 0;
    } else {
        v7 = v5;
        v6 = 0;
        while (*(uint64_u *)v7 == 0) {
            v6 = v6 + 1;
            if (v4 == v6) {
                this->f0x52_8 = v2 & 0xfb;
                return;
            }
            v7 = ((char *)(v7)) + 16;
        }
    }
    if ((uint32_t)v6 == v4) {
        this->f0x52_8 = v2 & 0xfb;
        return;
    }
    local_88 = a2;
    local_90 = a3;
    for (;;) {
        v8 = *(uint64_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v6 << 4) + 8);
        *(ptr_u *)local_60 = local_80;
        *(ptr_u *)local_80 = this;
        *(uint64_u *)&local_80[8] = a2;
        *(uint64_u *)&local_80[16] = a3;
        *(ptr_u *)&local_60[8] = (void *)sub_14422d6f0;
        *(ptr_u *)&local_60[16] = (void *)sub_1403a85f0;
        *(uint64_u *)&local_80[24] = a4;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        sub_144ecb320(((void *)(v8)), 1, ~v2 & 1, ((struct s_140007b80_0 *)(local_60)));
        a3 = local_90;
        a2 = local_88;
        for (;;) {
            v9 = (uint32_t)v6 + 1;
            if (v9 >= v4) {
                if (v9 == v4) {
                    v2 = this->f0x52_8;
                    this->f0x52_8 = v2 & 0xfb;
                    return;
                }
                v6 = v9;
            } else {
                if (*(uint64_u *)(((char *)(v5)) + ((uint64_t)v9 << 4)) != 0) break;
                v6 = v9;
            }
        }
        v6 = v9;
        v2 = this->f0x52_8;
    }
}

int8_t sub_14422d4d0(struct s_14422d4d0_0 *a1)
{
    return *(uint8_t *)(a1->f0x8_64 + 24);
}

int8_t sub_14422d4e0(struct s_14422d4e0_0 *a1, struct s_14422d4e0_1 *a2)
{
    uint32_t v1, v5, v7;
    void *v2, *v4;
    uint64_t v3, v6;

    v1 = a1->f0x10_32;
    v2 = (void *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return (uint32_t)(uint64_t)v1 != v1;
            }
            v4 = ((char *)(v4)) + 16;
        }
    }
    if ((uint32_t)v3 == v1) {
        return (uint32_t)(uint64_t)v1 != v1;
    }
    v5 = a2->f0x8_32;
    for (;;) {
        v6 = (uint32_t)v3;
        if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v2)) + (v6 << 4) + 8) + 24) + 8) == v5) break;
        for (;;) {
            v7 = (uint32_t)v3 + 1;
            if (v7 >= v1) {
                if (v7 == v1) {
                    return (uint32_t)(uint64_t)v1 != v1;
                }
                v3 = v7;
            } else {
                if (*(uint64_u *)(((char *)(v2)) + ((uint64_t)v7 << 4)) != 0) break;
                v3 = v7;
            }
        }
        v3 = v7;
    }
    return (uint32_t)v6 != v1;
}

void class_1465b86b0::vf15(uint64_t a2)
{
    uint32_t v1, v6;
    void *v2, *v4;
    uint64_t v3, v5;
    uint64_t local_68;
    uint8_t local_60[32];

    v1 = this->f0x10_32;
    v2 = (void *)this->f0x18_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return;
            }
            v4 = ((char *)(v4)) + 16;
        }
    }
    if (__builtin_expect(!!((uint32_t)v3 == v1), 0)) {
        return;
    }
    for (;;) {
        v5 = *(uint64_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)v3 << 4) + 8);
        *(ptr_u *)local_60 = &local_68;
        *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_60[8] = (void *)sub_14422d610;
        local_68 = a2;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        sub_144ecb320(((void *)(v5)), 1, 1, ((struct s_140007b80_0 *)(local_60)));
        for (;;) {
            v6 = (uint32_t)v3 + 1;
            if (v6 >= v1) {
                if (v6 == v1) {
                    return;
                }
                v3 = v6;
            } else {
                if (*(uint64_u *)(((char *)(v2)) + ((uint64_t)v6 << 4)) != 0) break;
                v3 = v6;
            }
        }
        v3 = v6;
    }
}

struct s_14422d610_0 *sub_14422d610(struct s_14422d610_0 *a1, void *a2, struct s_14422d610_2 *a3)
{
    struct s_14422d610_32 *v1;
    uint8_t local_30[16];

    v1 = (struct s_14422d610_32 *)a3->f0x18_64;
    sub_140a79550(((struct s_140a79550_0 *)(*(uint64_u *)a2)), ((struct s_140a79550_1 *)(local_30)), ((void *)(v1->f0x18_64 + 8)));
    *(ptr_u *)(*(uint64_u *)local_30 + ((uint64_t)*(uint32_u *)&local_30[12] << 4) + 8) = v1;
    a1->f0x0_8 = 1;
    a1->f0x8_64 = 0;
    a1->f0x10_8 = 1;
    a1->f0x18_8 = 1;
    return a1;
}

void class_1465b86b0::sub_14422d670(uint64_t a2, uint64_t a3)
{
    uint64_t v1;
    uint8_t v2, v3;
    bool v4;
    uint8_t local_48[24];
    uint8_t local_30[32];

    v1 = this->f0x20_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = this->f0x52_8;
        *(ptr_u *)local_48 = this;
        *(uint64_u *)&local_48[8] = a2;
        *(ptr_u *)local_30 = local_48;
        *(ptr_u *)&local_30[8] = (void *)sub_141c0fc20;
        *(ptr_u *)&local_30[16] = (void *)sub_141b7b630;
        *(uint64_u *)&local_48[16] = a3;
        v3 = v2 & 8;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        v4 = v3 == 0;
        sub_144ecb320(((void *)(v1)), v4, v4, ((struct s_140007b80_0 *)(local_30)));
        this->f0x52_8 = ((this->f0x52_8 & 0xf7) | v3) ^ 8;
    }
    return;
}

struct s_141c0fc80_1 *sub_14422d6f0(struct s_141c0fc80_1 *a1, struct s_14422d6f0_1 *a2, struct s_141c0fc80_2 *a3)
{
    struct s_141c0fc80_0 *v1;
    uint8_t local_28[32];

    v1 = (struct s_141c0fc80_0 *)a2->f0x0_64;
    *(v256_u *)local_28 = *(v256_u *)a2->f0x18_64;
    sub_141c0fc80(v1, a1, a3, a2->f0x8_64, a2->f0x10_64, ((uint64_t)(local_28)));
    return a1;
}

void class_1465b86b0::dtor()
{
    uint32_t v1, v6, v7, v9, v10, v13, v15, v17, v18;
    void *v2, *v4, *v5, *v8, *v11, *v12, *v14, *v16;
    uint64_t v3;

    this->vt = ((struct class_1465b86b0_vtbl *)((void *)&g_1465b86b0));
    v1 = this->f0x10_32;
    v2 = (void *)this->f0x18_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_b13;
            v4 = ((char *)(v4)) + 16;
        }
    }
    if ((uint32_t)v3 != v1) {
        for (;;) {
            v5 = *(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)v3 << 4) + 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            for (;;) {
                v6 = (uint32_t)v3 + 1;
                if (v6 >= v1) {
                    if (v6 == v1) {
                        v2 = (void *)this->f0x18_64;
                        goto L_b13;
                    }
                    v3 = v6;
                } else {
                    if (*(uint64_u *)(((char *)(v2)) + ((uint64_t)v6 << 4)) != 0) break;
                    v3 = v6;
                }
            }
            v3 = v6;
        }
    }
L_b13:
    v7 = this->f0x14_32;
    v8 = v2;
    v9 = v7;
    while (v9 != 0) {
        if (*(uint64_u *)v8 != 0) {
            v10 = v9 - 1;
            *(uint64_u *)v8 = 0;
            this->f0x14_32 = v10;
            v9 = v10;
        }
        v8 = ((char *)(v8)) + 16;
    }
    if (this->f0x10_32 != 0) {
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        this->f0x18_64 = 0;
        this->f0x10_32 = 0;
    }
    v11 = (void *)this->f0x20_64;
    if (v11 != NULL) {
        VCALL(v11, 0)(v11, 1);
    }
    v12 = (void *)this->f0x28_64;
    if (v12 != NULL) {
        VCALL(v12, 0)(v12, 1);
    }
    v13 = (uint32_t)*(uint8_t *)(this->f0x8_64 + 24) + 3;
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 48)), v13);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 64)), v13);
    v14 = (void *)this->f0x18_64;
    v15 = this->f0x14_32;
    if (__builtin_expect(!!(v15 != 0), 0)) {
        v16 = v14;
        v17 = v15;
        for (;;) {
            if (*(uint64_u *)v16 != 0) {
                v18 = v17 - 1;
                *(uint64_u *)v16 = 0;
                this->f0x14_32 = v18;
                v17 = v18;
            }
            v16 = ((char *)(v16)) + 16;
            if (v17 == 0) break;
        }
    }
    if (__builtin_expect(!!(v14 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

struct class_1465b8750 *class_1465b8750::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

void class_1465b8750::vf2(uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1, v2, v3;
    uint32_t v4, v9;
    void *v5, *v7;
    uint64_t v6, v8;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[32];
    uint8_t local_60[32];

    v1 = this->f0x52_8;
    v2 = v1;
    if (__builtin_expect(!!((v1 & 1) == 0), 0)) {
        if (((v1 & 8) | this->f0x50_8) != 0) {
            this->sub_14422dfd0(a2, a3);
            v2 = this->f0x52_8;
        }
    } else if ((v1 & 8) != 0) {
        this->sub_14422dfd0(a2, a3);
        v2 = this->f0x52_8;
    }
    if (this->f0x50_8 == 0) {
        this->f0x52_8 = v2 & 0xfb;
        return;
    }
    v3 = v2 & 0xfd;
    v2 = v3;
    this->f0x52_8 = v3;
    v4 = this->f0x10_32;
    v5 = (void *)this->f0x18_64;
    if (v4 == 0) {
        v6 = 0;
    } else {
        v7 = v5;
        v6 = 0;
        while (*(uint64_u *)v7 == 0) {
            v6 = v6 + 1;
            if (v4 == v6) {
                this->f0x52_8 = v2 & 0xfb;
                return;
            }
            v7 = ((char *)(v7)) + 16;
        }
    }
    if ((uint32_t)v6 == v4) {
        this->f0x52_8 = v2 & 0xfb;
        return;
    }
    local_88 = a2;
    local_90 = a3;
    for (;;) {
        v8 = *(uint64_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v6 << 4) + 8);
        *(ptr_u *)local_60 = local_80;
        *(ptr_u *)local_80 = this;
        *(uint64_u *)&local_80[8] = a2;
        *(uint64_u *)&local_80[16] = a3;
        *(ptr_u *)&local_60[8] = (void *)sub_14422e050;
        *(ptr_u *)&local_60[16] = (void *)sub_1403a85f0;
        *(uint64_u *)&local_80[24] = a4;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        sub_144ecb940(((void *)(v8)), 1, ~v2 & 1, ((struct s_140007b80_0 *)(local_60)));
        a3 = local_90;
        a2 = local_88;
        for (;;) {
            v9 = (uint32_t)v6 + 1;
            if (v9 >= v4) {
                if (v9 == v4) {
                    v2 = this->f0x52_8;
                    this->f0x52_8 = v2 & 0xfb;
                    return;
                }
                v6 = v9;
            } else {
                if (*(uint64_u *)(((char *)(v5)) + ((uint64_t)v9 << 4)) != 0) break;
                v6 = v9;
            }
        }
        v6 = v9;
        v2 = this->f0x52_8;
    }
}

int8_t class_1465b8750::vf5()
{
    void *v1;
    uint8_t v2;

    if ((this->f0x52_8 & 4) != 0) {
        return 0;
    }
    v1 = (void *)this->f0x38_64;
    if (((v1 != NULL) & (this->f0x30_64 != 0)) != 1) {
        v2 = 1;
    } else {
        v2 = *(uint8_t *)v1;
    }
    return v2;
}

int8_t class_1465b8750::vf10(uint8_t a2)
{
    uint8_t v1;

    v1 = (this->f0x52_8 & 0xfb) | (a2 << 2);
    this->f0x52_8 = v1;
    return v1;
}

uint64_t class_1465b8750::vf12(struct s_140004ce0_1 *a2)
{
    return sub_1418f8bf0(a2, ((uint64_t)(((char *)((void *)this)) + 81)), ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 16)));
}

uint64_t class_1465b8750::vf13(struct s_140014c20_0 *a2)
{
    uint64_t v1;

    v1 = a2->f0x8_32;
    return sub_1417f6e90(((struct s_14007c4d0_32 *)(v1)), this->f0x10_32, this->f0x18_64);
}

void class_1465b8750::vf15(uint64_t a2)
{
    uint32_t v1, v6;
    void *v2, *v4;
    uint64_t v3, v5;
    uint64_t local_68;
    uint8_t local_60[32];

    v1 = this->f0x10_32;
    v2 = (void *)this->f0x18_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return;
            }
            v4 = ((char *)(v4)) + 16;
        }
    }
    if (__builtin_expect(!!((uint32_t)v3 == v1), 0)) {
        return;
    }
    for (;;) {
        v5 = *(uint64_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)v3 << 4) + 8);
        *(ptr_u *)local_60 = &local_68;
        *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_60[8] = (void *)sub_14422d610;
        local_68 = a2;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        sub_144ecb940(((void *)(v5)), 1, 1, ((struct s_140007b80_0 *)(local_60)));
        for (;;) {
            v6 = (uint32_t)v3 + 1;
            if (v6 >= v1) {
                if (v6 == v1) {
                    return;
                }
                v3 = v6;
            } else {
                if (*(uint64_u *)(((char *)(v2)) + ((uint64_t)v6 << 4)) != 0) break;
                v3 = v6;
            }
        }
        v3 = v6;
    }
}

int32_t class_1465b8750::vf16(uint64_t a2)
{
    uint64_t rax;
    uint8_t v1, v2, v4, v6, v7, v8, v10, v12;
    bool v3;
    void *v5, *v9;
    uint32_t v11, v13;

    v1 = this->f0x50_8;
    v2 = this->f0x52_8;
    v3 = v1 != 0;
    if (__builtin_expect(!!((v2 & 4) != 0), 0)) {
        v4 = 0;
    } else {
        v4 = 1;
        if (this->f0x30_64 != 0) {
            v5 = (void *)this->f0x38_64;
            if (v5 != NULL) {
                v4 = *(uint8_t *)v5;
            }
        }
    }
    this->f0x50_8 = v4;
    v6 = (v2 & 0xfe) | v3;
    this->f0x52_8 = v6;
    if (this->f0x40_64 == 0) {
        v7 = 0;
        v8 = 0;
    } else {
        v9 = (void *)this->f0x48_64;
        if (__builtin_expect(!!(v9 == NULL || *(uint8_t *)v9 != 1), 1)) {
            v7 = 0;
            v8 = 0;
        } else {
            v7 = 32;
            v8 = 1;
        }
    }
    this->f0x52_8 = (v6 & 0xdf) | v7;
    v10 = (v2 & 0x20) >> 5;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v11 = 0;
    } else {
        v11 = (a2 & 0xffffffffffffff00) | (uint8_t)(this->f0x50_8 == 0);
    }
    v12 = v8 & v10;
    if (this->f0x50_8 == 0) {
        if ((((v2 & 2) == 0) | v12) == 0) {
            v13 = (rax & 0xffffffffffffff00) | 1;
            this->f0x51_8 = v13;
            return v13;
        }
    } else if (v12 == 0) {
        v13 = (rax & 0xffffffffffffff00) | 1;
        this->f0x51_8 = v13;
        return v13;
    }
    v13 = v11;
    this->f0x51_8 = v13;
    return v13;
}

struct s_14422dc60_0 *sub_14422dc60(struct s_14422dc60_0 *a1, void *a2, struct s_14422dc60_2 *a3)
{
    struct s_14422dc60_32 *v1;
    uint64_t v2, v3;
    int8_t v4;
    uint8_t v5;
    uint128_t v6;
    uint8_t local_40[24];
    uint8_t local_28[32];

    v1 = (struct s_14422dc60_32 *)a3->f0x18_64;
    v2 = v1->f0x70_64;
    if (v2 != 0) {
        v3 = *(uint64_u *)a2;
        v4 = v1->f0xb8_8;
        if ((v4 & 0xa) == 0) {
            if (v4 >= 0) goto L_b4;
            v5 = 0;
        } else {
            v5 = 128;
        }
        v1->f0xb8_8 = (v4 & 0x7f) | v5;
        *(uint64_u *)local_40 = v3;
        v6 = *(uint128_u *)(((char *)(a2)) + 8);
        *(ptr_u *)local_28 = local_40;
        *(uint128_u *)&local_40[8] = v6;
        *(ptr_u *)&local_28[8] = (void *)sub_14422dd10;
        *(ptr_u *)&local_28[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_144ecb940(((void *)(v2)), 1, 1, ((struct s_140007b80_0 *)(local_28)));
    }
L_b4:
    a1->f0x0_8 = 1;
    a1->f0x8_64 = 0;
    a1->f0x10_8 = 1;
    a1->f0x18_8 = 1;
    return a1;
}

struct s_14422dd70_1 *sub_14422dd10(struct s_14422dd70_1 *a1, struct s_14422dd10_1 *a2, struct s_14422dd70_2 *a3)
{
    struct s_14422dd70_0 *v1;
    uint8_t local_29[1];
    uint8_t local_28[32];

    v1 = (struct s_14422dd70_0 *)a2->f0x0_64;
    *(ptr_u *)local_28 = local_29;
    *(ptr_u *)&local_28[8] = (void *)sub_140004380;
    *(ptr_u *)&local_28[16] = (void *)sub_140004380;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_14422dd70(v1, a1, a3, a2->f0x8_64, a2->f0x10_64, ((uint64_t)(local_28)));
    return a1;
}

void sub_14422dd70(struct s_14422dd70_0 *a1, struct s_14422dd70_1 *a2, struct s_14422dd70_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_14422dd70_32 *v1;
    int8_t v2, v4, v5, v6, v10, v12, v30, v31;
    uint64_t v3, v7, v8, v13, v16, v20, v21, v22, v25, v27, v28, v29;
    bool v9;
    uint8_t v11;
    struct s_14422dd70_33 *v14;
    uint16_t v15;
    void *v17, *v23, *v26;
    struct s_14422dd70_35 *v18;
    uint32_t v19, v24;
    uint8_t local_98[24];
    uint8_t local_80[32];
    uint8_t local_60[32];

    v1 = (struct s_14422dd70_32 *)a3->f0x18_64;
    sub_144227cb0(v1, ((struct s_144227cb0_1 *)(a3)), a4, a5, (a1->f0x52_8 & 0x20) >> 5);
    v2 = v1->f0xb8_8;
    v3 = v1->f0x68_64;
    v4 = v2 & 2;
    v5 = v4 >> 1;
    v6 = ((v2 & 4) == 0) & v5;
    if (v3 != 0) {
        if ((((v2 & 0x40) >> 6) | v6) == 1) {
            v1->f0xb8_8 = (v2 & 0xbf) | (v6 << 6);
            v7 = a5;
            *(ptr_u *)local_98 = a1;
            *(uint64_u *)&local_98[8] = a4;
            *(ptr_u *)local_60 = local_98;
            *(ptr_u *)&local_60[8] = (void *)sub_14422dd10;
            *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            *(uint64_u *)&local_98[16] = v7;
            sub_144ecb940(((void *)(v3)), v6, v6, ((struct s_140007b80_0 *)(local_60)));
        }
    }
    v8 = v1->f0x70_64;
    v9 = v4 == 0;
    if (v8 != 0) {
        v10 = (v2 >> 2) & v9;
        v11 = v1->f0xb8_8;
        if (v10 != 0) {
            v12 = 128;
        } else {
            if (v11 > -1) goto L_b8;
            v12 = 0;
        }
        v13 = a5;
        v1->f0xb8_8 = (v11 & 0x7f) | v12;
        *(ptr_u *)local_98 = a1;
        *(uint64_u *)&local_98[8] = a4;
        *(ptr_u *)local_80 = local_98;
        *(ptr_u *)&local_80[8] = (void *)sub_14422dd10;
        *(ptr_u *)&local_80[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_80[24] = (void *)sub_140004380;
        *(uint64_u *)&local_98[16] = v13;
        sub_144ecb940(((void *)(v8)), v10, v10, ((struct s_140007b80_0 *)(local_80)));
    }
L_b8:
    v14 = (struct s_14422dd70_33 *)a1->f0x8_64;
    v15 = v14->f0x78_16;
    if (v15 == 0) {
        v16 = v15;
    } else {
        v17 = (void *)v14->f0x70_64;
        v18 = (struct s_14422dd70_35 *)a6;
        v19 = *(uint32_u *)(v1->f0x18_64 + 8);
        v20 = v15;
        v21 = (uint64_t)v17;
        do {
            v22 = v20 >> 1;
            v23 = (void *)(v21 + (v22 << 5));
            v24 = *(uint32_u *)v23;
            v20 = v24 >= v19 ? v22 : ~v22 + v20;
            v21 = v24 < v19 ? (uint64_t)v23 + 32 : v21;
        } while ((int64_t)v20 > 0);
        v16 = (uint32_t)v15 << 5;
        if (v21 != (uint64_t)v17 + v16 && *(uint32_u *)v21 == v19) {
            v16 = v18->f0x8_64;
            if (v16 != 0) {
                v25 = v18->f0x0_64;
                v26 = (void *)(v21 + 8);
                if (v25 == 0) {
                    ((fn_t)v16)(v26, v4 != 0, v20, v22);
                } else {
                    ((fn_t)v16)(v25, v26, v4 != 0, v22);
                }
                v27 = v18->f0x0_64;
                v28 = v18->f0x8_64;
                if (v27 == 0) {
                    ((fn_t)v28)(v26, v4 != 0,   &v16);
                } else {
                    ((fn_t)v28)(v27, v26, v4 != 0,   &v16);
                }
            }
        }
    }
    v30 = v1->f0xb8_8 & 8;
    v29 = v1->f0x20_64;
    a2->f0x8_64 = v29;
    a2->f0x0_8 = v30 >> 3;
    a2->f0x10_8 = v6;
    a2->f0x18_8 = v5;
    if (v30 != 0) {
        v31 = (v1->f0x8c_32 != 0) << 1;
    } else {
        v31 = 0;
    }
    a1->f0x52_8 = a1->f0x52_8 | v31;
    return;
}

void class_1465b8750::sub_14422dfd0(uint64_t a2, uint64_t a3)
{
    uint64_t v1;
    uint8_t v2, v3;
    bool v4;
    uint8_t local_48[24];
    uint8_t local_30[32];

    v1 = this->f0x20_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = this->f0x52_8;
        *(ptr_u *)local_48 = this;
        *(uint64_u *)&local_48[8] = a2;
        *(ptr_u *)local_30 = local_48;
        *(ptr_u *)&local_30[8] = (void *)sub_14422dd10;
        *(ptr_u *)&local_30[16] = (void *)sub_141b7b630;
        *(uint64_u *)&local_48[16] = a3;
        v3 = v2 & 8;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        v4 = v3 == 0;
        sub_144ecb940(((void *)(v1)), v4, v4, ((struct s_140007b80_0 *)(local_30)));
        this->f0x52_8 = ((this->f0x52_8 & 0xf7) | v3) ^ 8;
    }
    return;
}

struct s_14422dd70_1 *sub_14422e050(struct s_14422dd70_1 *a1, struct s_14422e050_1 *a2, struct s_14422dd70_2 *a3)
{
    struct s_14422dd70_0 *v1;
    uint8_t local_28[32];

    v1 = (struct s_14422dd70_0 *)a2->f0x0_64;
    *(v256_u *)local_28 = *(v256_u *)a2->f0x18_64;
    sub_14422dd70(v1, a1, a3, a2->f0x8_64, a2->f0x10_64, ((uint64_t)(local_28)));
    return a1;
}

void class_1465b8750::dtor()
{
    uint32_t v1, v6, v7, v9, v10, v13, v15, v17, v18;
    void *v2, *v4, *v5, *v8, *v11, *v12, *v14, *v16;
    uint64_t v3;

    this->vt = ((struct class_1465b8750_vtbl *)((void *)&g_1465b8750));
    v1 = this->f0x10_32;
    v2 = (void *)this->f0x18_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_b13;
            v4 = ((char *)(v4)) + 16;
        }
    }
    if ((uint32_t)v3 != v1) {
        for (;;) {
            v5 = *(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)v3 << 4) + 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            for (;;) {
                v6 = (uint32_t)v3 + 1;
                if (v6 >= v1) {
                    if (v6 == v1) {
                        v2 = (void *)this->f0x18_64;
                        goto L_b13;
                    }
                    v3 = v6;
                } else {
                    if (*(uint64_u *)(((char *)(v2)) + ((uint64_t)v6 << 4)) != 0) break;
                    v3 = v6;
                }
            }
            v3 = v6;
        }
    }
L_b13:
    v7 = this->f0x14_32;
    v8 = v2;
    v9 = v7;
    while (v9 != 0) {
        if (*(uint64_u *)v8 != 0) {
            v10 = v9 - 1;
            *(uint64_u *)v8 = 0;
            this->f0x14_32 = v10;
            v9 = v10;
        }
        v8 = ((char *)(v8)) + 16;
    }
    if (this->f0x10_32 != 0) {
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        this->f0x18_64 = 0;
        this->f0x10_32 = 0;
    }
    v11 = (void *)this->f0x20_64;
    if (v11 != NULL) {
        VCALL(v11, 0)(v11, 1);
    }
    v12 = (void *)this->f0x28_64;
    if (v12 != NULL) {
        VCALL(v12, 0)(v12, 1);
    }
    v13 = (uint32_t)*(uint8_t *)(this->f0x8_64 + 24) + 3;
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 48)), v13);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 64)), v13);
    v14 = (void *)this->f0x18_64;
    v15 = this->f0x14_32;
    if (__builtin_expect(!!(v15 != 0), 0)) {
        v16 = v14;
        v17 = v15;
        for (;;) {
            if (*(uint64_u *)v16 != 0) {
                v18 = v17 - 1;
                *(uint64_u *)v16 = 0;
                this->f0x14_32 = v18;
                v17 = v18;
            }
            v16 = ((char *)(v16)) + 16;
            if (v17 == 0) break;
        }
    }
    if (__builtin_expect(!!(v14 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

uint128_t sub_14422e210(float a1)
{
    uint128_t v1, v2;

    if (!(as_f32(as_u32(a1) & 0x7fffffff) > 1e-6f)) {
        v1 = 0x42340000;
    } else {
        v2 = atanf(12.0f / a1);
        v1 = insert128(v2, as_u32(as_f32((uint32_t)v2) * 114.59155f), 0, 32);
    }
    return v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, as_f32((uint32_t)v1))), 0, 32));
}

__regs_t sub_14422e280(void *a1)
{
    uint64_t v1;
    uint128_t v2, v3, v4;

    ((void (*)(FD_ANYARGS))sub_1404a8d90)(((char *)(a1)) + 480,   &v1,   &v2);
    if (!(as_f32((uint32_t)v2 & 0x7fffffff) > 1e-6f)) {
        v3 = 0x42340000;
    } else {
        ((float (*)(FD_ANYARGS))atanf)(12.0f / as_f32((uint32_t)v2),   &v4);
        v3 = insert128(v4, as_u32(as_f32((uint32_t)v4) * 114.59155f), 0, 32);
        v1 = __clobbered_rax;
    }
    return __regs(  v1,   v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, as_f32((uint32_t)v3))), 0, 32)));
}

uint128_t sub_14422e300(uint128_t a1, float a2)
{
    return insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < a2), 0, 32) & insert128(a1, as_u32(as_f32((uint32_t)a1) / a2), 0, 32);
}

void sub_14422e320(struct s_14422e320_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    struct s_14422e320_33 *v2;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint32_u *)(a1->f0x20_64 + 168);
    local_78 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    sub_14037fea0(((struct class_1465bbed0 *)(((char *)((void *)a1)) + 48)));
    v2 = (struct s_14422e320_33 *)a1->f0x218_64;
    v3 = *(uint128_t *)a3;
    v4 = v2->f0x0_32;
    v5 = v2->f0x4_32;
    v6 = v2->f0x8_32;
    v7 = v_fmuladd32x4(v_shuffle32x4(0, local_48, 4, 5, 6, 3), v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(0, local_58, 4, 5, 6, 3), v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), local_68, v3)));
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v9 = v_shuffle32x4(v7, v3, 0, 1, 2, 7);
    v10 = v_fround_rtz32x4(v_fmul32x4(v9, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8)));
    v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
    ((void (*)(FD_ANYARGS))sub_1404a8d90)(((char *)((void *)a1)) + 568,   &v12);
    v13 = (uint32_t)v12;
    local_88 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v3), 0, 1, 2, 7), local_88, 0, 1, 6, 3);
    return;
}

void sub_14422e440(struct s_14422e440_0 *a1, void *a2, void *a3)
{
    struct s_14422e320_0 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a3;
    v1 = (struct s_14422e320_0 *)a1->f0x20_64;
    sub_14422e320(v1, &local_28, &local_38);
    v2 = *(uint128_t *)(a1->f0x30_64 + 128);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = *(uint32_u *)(a1->f0x28_64 + 72);
    v8 = local_28;
    local_48 = v8;
    v9 = v_shuffle32x4(v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v6, v_fneg32x4(v6)), v2), v_shuffle32x4(v7, v7, 0, 0, 0, 0), v8), local_48, 0, 1, 2, 7);
    v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v11 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), v9));
    v12 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v9), 0, 1, 2, 7);
    return;
}

struct class_1465b8d60 *class_1465b8d60::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_1465b8eb0 *class_1465b8eb0::deleting_dtor(uint32_t a2)
{
    struct s_1452e2b10_0 *v1;
    struct s_14422e560_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;

    this->vt = ((struct class_1465b8eb0_vtbl *)((void *)&g_1465b8eb0));
    v1 = (struct s_1452e2b10_0 *)this->f0xc8_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0xc0_16);
    }
    this->f0xc8_64 = 0;
    ((struct class_1465bdcb0 *)((struct class_1465bdcb0 *)this))->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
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
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}

void class_1465bdcb0::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v9, *v11;
    uint64_t v6, v7, v8, v10, v15, v16;
    bool v13;
    struct s_1452e2b10_0 *v14;

    this->vt = ((struct class_1465bdcb0_vtbl *)((void *)&g_1465bdcb0));
    sub_141484dd0(((struct s_140007f80_0 *)(this)));
    v1 = this->f0x20_32;
    v3 = v1 << 4;
    v2 = (void *)this->f0x28_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = ((char *)(v2)) + 8;
        v10 = v7 + 16;
        do {
            v11 = ((char *)(v9)) + v10;
            sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(v11)), 5);
            if (v4 == v3) {
                v12 = v3;
                goto continue_b16;
            }
            v12 = v4 + 1;
            for (;;) {
                v13 = v12 == v3;
                if (v12 >= v3) {
                    if (v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) goto continue_b16;
                v12 = v12 + 1;
            }
            v12 = v3;
        continue_b16:
            v10 = (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf) * 24 + 16;
            v4 = v12;
        } while (v10 != v8);
    }
    v14 = (struct s_1452e2b10_0 *)this->f0x58_64;
    if (v14 != NULL) {
        sub_1452e2b10(v14, this->f0x50_16);
    }
    this->f0x58_64 = 0;
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 32)));
    v15 = this->f0x28_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v16 = this->f0x18_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

struct class_1465bdcb0 *class_1465bdcb0::deleting_dtor_2(uint32_t a2)
{
    struct s_14422e7e0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_146648c90 *class_146648c90::deleting_dtor(uint32_t a2)
{
    ((struct class_1466415a0 *)((struct class_1466415a0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

struct class_1465b8f20 *class_1465b8f20::deleting_dtor(uint32_t a2)
{
    struct s_14422e8e0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->vt = ((struct class_1465b8f20_vtbl *)((void *)&g_1465b8f20));
    ((struct class_1466415a0 *)((struct class_1466415a0 *)((uint64_t)this + 400)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 352)))->dtor();
    ((struct class_1465bdd20 *)((struct class_1465bdd20 *)this))->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int8_t sub_14422e9e0(struct s_14422e9e0_0 *a1)
{
    return a1->f0x46_8;
}

void class_1465bdd20::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_144230680(this);
        this->f0x44_8 = 1;
    }
    return;
}

void class_1465bdd20::vf9()
{
    sub_14422eab0(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_14422ea60(struct s_14422ea60_0 *a1)
{
    struct s_140d9b480_1 *v1;
    void *v2;

    v1 = (struct s_140d9b480_1 *)sub_140d9b3b0(*(uint32_u *)(a1->f0x48_64 + 12));
    v2 = (void *)a1->f0x58_64;
    if (v2 != NULL && v2 != v1) {
        sub_141484dd0(a1);
    }
    sub_140d9b480(((struct s_140d9b480_0 *)(((char *)((void *)a1)) + 80)), v1); return;
}

void sub_14422eab0(struct class_1465bdd20 *a1)
{
    struct s_14422eab0_32 *v1, *v3, *v4;
    uint32_t v2;

    v1 = (struct s_14422eab0_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        v2 = 2;
    } else {
        sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 1, ((char *)((void *)a1)) + 144);
        ((uint64_t (*)(FD_ANYARGS))sub_14422eb50)(a1, ((char *)((void *)a1)) + 400);
        v3 = (struct s_14422eab0_32 *)a1->f0x58_64;
        sub_14548f140(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 2, ((char *)((void *)a1)) + 272);
        v4 = (struct s_14422eab0_32 *)a1->f0x58_64;
        sub_14548f140(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 59, ((char *)((void *)a1)) + 352);
        v2 = 1;
    }
    a1->f0x30_32 = v2;
    return;
}

uint64_t sub_14422eb50(struct s_14422eb50_0 *a1)
{
    void *v1;
    uint64_t v2;
    struct s_14422eb50_32 *v3;
    uint32_t v4;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (void *)sub_14422ebd0(((struct s_140e075a0_0 *)(a1)));
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = VCALL(v1, 3)(v1);
        v3 = (struct s_14422eb50_32 *)a1->f0x58_64;
        if (v3 == NULL) {
            v1 = (void *)v2;
        } else {
            VCALL(v1, 23)(v1, &local_20, 0);
            v4 = local_20;
            sub_144215b80(v3->f0x208_32, ((void *)(v3->f0x210_64)), &local_1c, v4);
            v1 = (void *)VCALL(v1, 24)(v1, local_1c, &local_1c, v4);
        }
    }
    return (uint64_t)v1;
}

void *sub_14422ebd0(struct s_14422ebd0_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v8;
    uint32_t v2;
    uint64_t v3, v5;

    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x14_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 17))(v7)   != 0) break;
            if (v5 == 8) {
                v1 = v6;
                break;
            }
            v1 = ((char *)(v1)) + 8;
            v5 = v5 - 8;
        }
        v3 = a1->f0x14_32;
        v4 = v1;
        v1 = (void *)a1->f0x18_64;
    }
    if ((uint64_t)v4 == (uint64_t)v1 + (v3 << 3)) {
        v8 = NULL;
    } else {
        v8 = *(ptr_u *)v4;
    }
    return v8;
}

void class_1465bdd20::sub_14422ec50()
{
    void *v1;
    struct s_14422ec50_32 *v2;
    struct s_14422b5c0_2 *v3;

    if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 2) {
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 1) {
        v1 = (void *)this->f0x58_64;
        if (v1 == NULL) {
            this->f0x30_32 = 2;
            return;
        }
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(((char *)(v1)) + 472)), 1, ((char *)((void *)this)) + 144) == 0) {
            if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 2, ((char *)((void *)this)) + 272) == 0) {
                if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 59, ((char *)((void *)this)) + 352) == 0) {
                    this->f0x30_32 = 2;
                    return;
                }
            }
        }
    }
    v2 = (struct s_14422ec50_32 *)sub_14419c0d0();
    if (v2 != NULL) {
        this->f0x15d_8 = 0;
        sub_14422ed80(this, v2);
        v3 = (struct s_14422b5c0_2 *)sub_14422f050(this);
        if ((uint8_t)sub_145311e80(v3) != 0) {
            sub_14422f080(this, v2, v3);
            sub_14422f370(this, v2, v3);
            sub_14422b310(((struct s_14422b310_0 *)(((char *)((void *)this)) + 96)), v2->f0x9c_32, v3, ((void *)(this->f0x58_64)));
            *(uint128_t *)(((char *)((void *)this)) + 384) = *(uint128_t *)(((char *)((void *)this)) + 128);
            this->f0x2bc_8 = this->f0x2bc_8 & 0xfe;
            return;
        }
    }
    sub_144230030(this, 1);
    this->f0x2bc_8 = this->f0x2bc_8 & 0xfe;
    return;
}

void sub_14422ed80(struct class_1465bdd20 *a1, struct s_140e9ee90_0 *a2)
{
    void *v1, *v4, *v8;
    v256_t v2;
    uint64_t v3, v7;
    uint8_t v5, v6;
    struct s_14422ed80_32 *v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];
    uint8_t local_e8[21];
    uint8_t local_d0[32];
    uint8_t local_a8[65];

    v1 = (void *)a1->f0x58_64;
    v2 = *(v256_u *)(((char *)(v1)) + 32);
    *(v256_u *)&local_128[32] = *(v256_u *)(((char *)(v1)) + 64);
    *(v256_u *)local_128 = v2;
    a1->f0x108_8 = a1->f0x108_8 & 0xfe;
    v3 = ((uint64_t)(sub_14422f050(a1)));
    v4 = ((char *)((void *)a1)) + 560;
    sub_144229510(((struct s_144229510_0 *)(local_e8)), a2, ((uint64_t)(local_128)), ((struct s_144229510_3 *)(a1->f0x48_64 + 16)), a1->f0x2b8_32, ((uint64_t)(v4)), v3);
    v5 = *(uint8_t *)&local_a8[64];
    v6 = v5;
    if ((v5 & 1) != 0) {
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_a8))) != 0) {
            a1->f0x2b8_32 = *(uint32_u *)&g_14a958358;
            a1->f0x108_8 = a1->f0x108_8 | 1;
            sub_144229680(&local_138, ((struct s_1401013c0_1 *)(local_a8)));
            *(uint128_t *)(((char *)((void *)a1)) + 192) = local_138;
            v6 = *(uint8_t *)&local_a8[64];
        }
    }
    if ((v6 & 2) != 0) {
        sub_144230030(a1, 0);
        v6 = *(uint8_t *)&local_a8[64];
    }
    if ((v6 & 4) != 0) {
        a1->f0x23d_64 = *(uint64_u *)&local_e8[13];
        *(uint128_t *)v4 = *(uint128_t *)local_e8;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 584)), ((struct s_1400028d0_0 *)(local_d0)));
        v7 = *(uint64_u *)&local_d0[24];
        a1->f0x260_64 = v7;
        a1->f0x27d_64 = *(uint64_u *)&local_e8[13];
        *(uint128_t *)(((char *)((void *)a1)) + 624) = *(uint128_t *)local_e8;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 648)), ((struct s_1400028d0_0 *)(local_d0)));
        a1->f0x2a0_64 = v7;
    } else {
        sub_145118560(((struct s_1401013c0_1 *)(v4)));
    }
    v8 = ((char *)((void *)a1)) + 624;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v8))) == 0) {
        return;
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v4))) == 0) {
        v9 = (struct s_14422ed80_32 *)sub_145273120(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408)));
        if (!(1e-6f > as_f32((uint32_t)sub_144212520(v9->f0xfc_32, ((void *)(v9->f0x100_64)))))) {
            sub_14048ab90(((struct s_1401013c0_1 *)(v8)), &local_138);
            v10 = *(uint128_t *)&local_128[48];
            v11 = local_138;
            local_148 = v_sub16x8(v11, v10);
            v12 = v_shuffle32x4(v_fsub32x4(v11, v10), local_148, 0, 1, 2, 7);
            v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v14 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = rsqrtps(v17);
            v19 = *(uint128_t *)&local_128[16];
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = rsqrtps(v22);
            v24 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v14, v19), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18)), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))))) {
                return;
            }
        }
        sub_145118560(((struct s_1401013c0_1 *)(v8)));
    }
    return;
}

void *sub_14422f050(struct class_1465bdd20 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 624;
    return (void *)((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) != 0 ? (uint64_t)v1 : (uint64_t)a1 + 560);
}

void sub_14422f080(struct class_1465bdd20 *a1, struct s_144228b70_0 *a2, struct s_14422f080_2 *a3)
{
    struct s_144230210_2 *v1;
    uint64_t v2, v4, v12, v18, v23;
    uint32_t v3, v6, v7, v11, v14, v15, v16, v17;
    struct s_14422f080_32 *v5;
    void *v8, *v9;
    uint8_t v10;
    struct s_14422f080_33 *v13;
    uint128_t v19, v20, v21, v22;
    uint8_t local_81;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    sub_144230200(((void *)(a1->f0x58_64)), ((struct class_146188928 *)(local_58)));
    v1 = ((struct s_1402d6d20_33 *)(*(ptr_u *)&local_58[8]));
    if (v1 == NULL) {
        return;
    }
    a1->f0x108_8 = a1->f0x108_8 & 0xfb;
    v2 = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 560)))));
    a1->f0x104_32 = *(uint32_u *)(a1->f0x48_64 + ((uint64_t)((uint8_t)v2 ^ 1) << 2) + 24);
    v3 = a3->f0x28_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) == v3 >> 22 && (v7 = v5->f0x30_32, (v6 & v7) == v7)) {
                v8 = (void *)v5->f0x0_64;
                if (v8 != NULL) {
                    v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
                    if ((uint8_t)sub_144230210(a1, ((struct s_140051d40_34 *)(v9)), v1) != 0) {
                        sub_144230030(a1, 1);
                    }
                    sub_144230370(a1, ((struct s_140051d40_34 *)(v9)));
                }
            }
        }
    }
    local_7c = 0;
    local_80 = 0;
    sub_1442304e0(((void *)(a1->f0x58_64)), &local_7c, &local_80);
    local_81 = 0;
    sub_1442296a0(&local_78, a3, &local_81);
    *(uint128_t *)(((char *)((void *)a1)) + 176) = local_78;
    if ((uint8_t)sub_145311e80(a3) == 0) {
        v10 = 0;
    } else {
        v11 = a3->f0x28_32;
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 == 0x1ffff) {
            v10 = 0;
        } else {
            v13 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
            if (v13 == NULL) {
                v10 = 0;
            } else {
                v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                if (((v14 >> 17) & 0x3ff) != v11 >> 22 || (v15 = v13->f0x30_32, (v14 & v15) != v15) || v13->f0x0_64 == 0) {
                    v10 = 0;
                } else if ((a3->f0x14_8 & 1) == 0) {
                    v10 = 0;
                } else {
                    v10 = (local_81 << 3) ^ 8;
                }
            }
        }
    }
    a1->f0x108_8 = (a1->f0x108_8 & 0xf7) | v10;
    v16 = local_80;
    v17 = local_7c;
    v18 = sub_144228b70(a2, a3, v17, v16, a1->f0x48_64 + 40);
    a1->f0x108_8 = (a1->f0x108_8 & 0xfd) | ((uint8_t)v18 << 1);
    sub_144229780(((struct s_140196350_32 *)(&local_78)), a2, a3, ((void *)(a1->f0x58_64 + 32)), a1->f0x48_64 + 40, v16, v17, a1->f0x2bc_8 & 1, ((uint64_t)(((char *)((void *)a1)) + 480)), ((uint64_t)(((char *)((void *)a1)) + 508)));
    *(uint128_t *)(((char *)((void *)a1)) + 240) = local_78;
    ((void (*)(FD_ANYARGS))sub_140e9f1f0)(  &v19);
    a1->f0x100_32 = v19;
    sub_144fa06a0(a3, &local_68);
    v20 = local_68;
    v21 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v22 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21), v20));
    v23 = v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
    *(uint128_t *)(((char *)((void *)a1)) + 544) = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), ((uint128_t)v23 << 64) | v23, 0, 1, 2, 4);
    return;
}

void sub_14422f370(struct class_1465bdd20 *a1, struct s_14504fd40_0 *a2, struct s_14422f370_2 *a3)
{
    struct class_1466466c0 *v1;
    void *v2, *v8, *v19, *v36, *v91, *v93;
    uint128_t v3, v6, v7, v9, v10, v17, v22, v23, v24, v25, v26, v27, v28, v31, v41, v42, v43, v44, v46,
        v47, v48, v49, v50, v61, v62, v63, v64, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v90, v94, v95, v96, v97, v102, v103, v104, v105;
    int32_t v4;
    struct s_14422f370_32 *v5;
    struct s_14422f370_34 *v11;
    uint32_t v12, v15, v16, v18, v40;
    uint64_t v13, v37, v39, v59, v66, v92;
    struct s_14422f370_33 *v14;
    float v20, v21, v29, v30, v32, v33, v34, v35, v38, v45, v51, v52, v53, v54, v55, v56, v57, v58, v60,
        v65, v88, v89, v98, v99, v106, v107, v108, v109, v110, v111, v112, v114, v115, v116, v117;
    struct s_14504fd40_0 *v100;
    struct s_14422f370_36 *v101;
    struct s_14422f370_37 *v113;
    uint64_t local_4e8;
    uint64_t local_4e0;
    uint8_t local_4d8[48];
    uint8_t local_4a8[112];
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint8_t local_3f8[772];

    v1 = (struct class_1466466c0 *)a1->f0x48_64;
    v2 = ((char *)((void *)a1)) + 304;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    sub_1442300f0(((void *)(a1->f0x58_64)), &local_408);
    v3 = local_408;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v3)) & 7) == 0) {
        return;
    }
    *(ptr_u *)&local_4d8[24] = a2;
    *(uint32_u *)local_3f8 = 0;
    *(uint128_u *)&local_3f8[8] = 0;
    *(uint64_u *)&local_3f8[24] = 0;
    *(uint64_u *)&local_3f8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_3f8[40] = 0x3f8000003f800000;
    *(uint16_u *)&local_3f8[48] = 0;
    *(uint32_u *)&local_3f8[64] = 0;
    *(uint128_u *)&local_3f8[72] = 0;
    *(uint64_u *)&local_3f8[88] = 0;
    *(uint64_u *)&local_3f8[96] = 0x3f8000003f800000;
    *(uint64_u *)&local_3f8[104] = 0x3f8000003f800000;
    *(uint16_u *)&local_3f8[112] = 0;
    *(uint32_u *)&local_3f8[128] = 0;
    *(uint128_u *)&local_3f8[136] = 0;
    *(uint64_u *)&local_3f8[152] = 0;
    *(uint64_u *)&local_3f8[160] = 0x3f8000003f800000;
    *(uint64_u *)&local_3f8[168] = 0x3f8000003f800000;
    *(uint16_u *)&local_3f8[176] = 0;
    *(uint32_u *)&local_3f8[192] = 0;
    *(uint128_u *)&local_3f8[200] = 0;
    *(uint64_u *)&local_3f8[216] = 0;
    *(uint64_u *)&local_3f8[224] = 0x3f8000003f800000;
    *(uint64_u *)&local_3f8[232] = 0x3f8000003f800000;
    *(uint16_u *)&local_3f8[240] = 0;
    *(uint32_u *)&local_3f8[256] = 0;
    *(uint128_u *)&local_3f8[264] = 0;
    *(uint64_u *)&local_3f8[280] = 0;
    *(uint64_u *)&local_3f8[288] = 0x3f8000003f800000;
    *(uint64_u *)&local_3f8[296] = 0x3f8000003f800000;
    *(uint16_u *)&local_3f8[304] = 0;
    *(uint32_u *)&local_3f8[320] = 0;
    *(uint128_u *)&local_3f8[328] = 0;
    *(uint64_u *)&local_3f8[344] = 0;
    *(uint64_u *)&local_3f8[352] = 0x3f8000003f800000;
    *(uint64_u *)&local_3f8[360] = 0x3f8000003f800000;
    *(uint16_u *)&local_3f8[368] = 0;
    *(uint32_u *)&local_3f8[384] = 0;
    *(uint128_u *)&local_3f8[392] = 0;
    *(uint64_u *)&local_3f8[408] = 0;
    *(uint64_u *)&local_3f8[416] = 0x3f8000003f800000;
    *(uint64_u *)&local_3f8[424] = 0x3f8000003f800000;
    *(uint16_u *)&local_3f8[432] = 0;
    *(uint32_u *)&local_3f8[448] = 0;
    *(uint64_u *)&local_3f8[472] = 0;
    *(uint128_u *)&local_3f8[456] = 0;
    *(uint64_u *)&local_3f8[480] = 0x3f8000003f800000;
    *(uint64_u *)&local_3f8[488] = 0x3f8000003f800000;
    *(uint16_u *)&local_3f8[496] = 0;
    *(uint32_u *)&local_3f8[512] = 0;
    *(uint64_u *)&local_3f8[536] = 0;
    *(uint128_u *)&local_3f8[520] = 0;
    *(uint64_u *)&local_3f8[544] = 0x3f8000003f800000;
    *(uint64_u *)&local_3f8[552] = 0x3f8000003f800000;
    *(uint16_u *)&local_3f8[560] = 0;
    *(uint32_u *)&local_3f8[576] = 0;
    *(uint64_u *)&local_3f8[600] = 0;
    *(uint128_u *)&local_3f8[584] = 0;
    *(uint64_u *)&local_3f8[608] = 0x3f8000003f800000;
    *(uint64_u *)&local_3f8[616] = 0x3f8000003f800000;
    *(uint16_u *)&local_3f8[624] = 0;
    *(uint32_u *)&local_3f8[640] = 0;
    *(uint128_u *)&local_3f8[648] = 0;
    *(uint64_u *)&local_3f8[664] = 0;
    *(uint64_u *)&local_3f8[672] = 0x3f8000003f800000;
    *(uint64_u *)&local_3f8[680] = 0x3f8000003f800000;
    *(uint16_u *)&local_3f8[688] = 0;
    *(uint32_u *)&local_3f8[704] = 0;
    *(uint64_u *)&local_3f8[728] = 0;
    *(uint128_u *)&local_3f8[712] = 0;
    *(uint64_u *)&local_3f8[736] = 0x3f8000003f800000;
    *(uint64_u *)&local_3f8[744] = 0x3f8000003f800000;
    *(uint16_u *)&local_3f8[752] = 0;
    *(uint32_u *)&local_3f8[768] = 0;
    sub_14422a780(a2, a3, ((char *)((void *)v1)) + 336, ((struct s_140100720_32 *)(local_3f8)));
    v4 = *(uint32_u *)&local_3f8[768];
    *(uint64_u *)&local_4a8[72] = ((uint64_u)(sub_1453aaf60(1)));
    v5 = (struct s_14422f370_32 *)a1->f0x58_64;
    v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = (void *)((v5->f0x29c_8 & 2) == 0 ? (uint64_t)v5 + 32 : (uint64_t)v5 + 208);
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    if ((uint8_t)sub_145311e80(a3) == 0) {
        v11 = NULL;
    } else {
        v12 = a3->f0x28_32;
        v13 = (uint64_t)v12 & 0x1ffff;
        if (v13 == 0x1ffff) {
            v11 = NULL;
        } else {
            v14 = ((struct s_140e075a0_32 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
            if (v14 == NULL) {
                v11 = NULL;
            } else {
                v15 = v14->f0x30_32;
                v16 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                v11 = (struct s_14422f370_34 *)((((v12 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v14->f0x8_32 * (uint32_t)v13 + v14->f0x0_64 : 0);
            }
        }
    }
    v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v3);
    *(ptr_u *)&local_4d8[32] = v2;
    *(ptr_u *)&local_4d8[40] = ((char *)((void *)a1)) + 320;
    if (v4 < 1) {
        v18 = a1->f0x240_32;
        local_4e8 = 0;
        local_4e0 = 0;
        if ((v18 & 0x7f) == 4) {
            v19 = ((char *)((void *)a1)) + 560;
            sub_144fa06a0(((struct s_1401013c0_1 *)(v19)), &local_438);
            sub_144230130(((struct s_140005030_32 *)(local_4a8)), v8, &local_438);
            v20 = v1->f0x164_f32;
            v21 = v1->f0x168_f32 - v20;
            v22 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)local_4a8), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            if (v21 != 0.0f) {
                v24 = *(uint128_t *)(((char *)(v8)) + 48);
                v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v26 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v25, v25, 1, 3)), 0x4200000042000000, v_fneg32x4(v24)), local_438);
                v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
                v30 = as_f32(rsqrtss(as_u32(v29)));
                v31 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v29), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v30 * v30 * v29, -0.5f, 0.5f), v30, v30) * v29), 0, 32);
                v32 = as_f32((uint32_t)v31) - v20;
                if (v32 != 0.0f) {
                    v33 = v32 / v21;
                    v34 = as_f32((uint32_t)(~insert128(v31, (uint32_t)-(int32_t)(v33 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v33)), 0, 32)));
                } else {
                    v34 = 0.0f;
                }
            } else {
                v34 = 0.0f;
            }
            v35 = v1->f0x158_f32;
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) > f32_fma(v34, v1->f0x15c_f32 - v35, v35)) {
                sub_144fa06a0(((struct s_1401013c0_1 *)(v19)), local_4d8);
                v36 = *(ptr_u *)&local_4d8[32];
                local_418 = *(uint128_t *)v36;
                *(uint128_t *)v36 = *(uint128_t *)local_4d8;
                sub_144230130(((struct s_140005030_32 *)(local_4d8)), v8, &local_418);
                *(uint128_t *)*(uint64_u *)&local_4d8[40] = *(uint128_t *)local_4d8;
            }
            local_4e8 = 0;
            local_4e0 = 0;
        }
    } else {
        local_4e0 = 0;
        local_4e8 = 0;
        *(uint128_t *)&local_4a8[80] = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v37 = (uint64_t)local_3f8;
        v38 = 3.4028235e38f;
        v39 = (uint32_t)v4;
        do {
            v40 = *(uint32_u *)v37;
            *(uint128_t *)local_4d8 = 0;
            if ((uint8_t)sub_14422b080(a3, ((struct s_140071ee0_34 *)(v37)), local_4d8) == 0) goto continue_b31;
            if (v11 != NULL && v40 == 0x34c53e77 && v11->f0x30_8 == 3) {
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v11->f0x20_64 + 612)) != 0) {
                    *(v256_u *)local_4a8 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_4a8[32] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_4a8 = 0x3f800000;
                    *(uint32_u *)&local_4a8[20] = 0x3f800000;
                    *(uint32_u *)&local_4a8[40] = 0x3f800000;
                    sub_144ef49b0(((void *)(sub_144fa1020(v11->f0x9c_32))), 1, local_4a8);
                    v41 = v1->f0x170_32;
                    v42 = v1->f0x174_32;
                    v43 = v1->f0x178_32;
                    *(uint128_t *)local_4d8 = v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)&local_4a8[32], v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)&local_4a8[16], v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_t *)local_4a8, *(uint128_u *)&local_4a8[48])));
                }
            }
            local_428 = *(uint128_t *)local_4d8;
            sub_144230130(((struct s_140005030_32 *)(local_4a8)), v8, &local_428);
            v44 = *(uint128_t *)(((char *)(v8)) + 48);
            v45 = v1->f0x164_f32;
            v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v47 = *(uint128_t *)local_4d8;
            v48 = v_fadd32x4(v47, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v46, v46, 1, 3)), 0x4200000042000000, v_fneg32x4(v44)));
            v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)));
            v52 = as_f32(rsqrtss(as_u32(v51)));
            v53 = f32_fma(-0.5f, v52 * v52 * v51, 0.5f);
            v54 = v1->f0x168_f32 - v45;
            if (v54 != 0.0f) {
                v55 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v51) & as_u32(f32_fma(v53, v52, v52) * v51)) - v45;
                if (v55 != 0.0f) {
                    v56 = v55 / v54;
                    v57 = as_f32((uint32_t)~(int32_t)-(int32_t)(v56 < 0.0f) & as_u32(f32_min_x86(1.0f, v56)));
                } else {
                    v57 = 0.0f;
                }
            } else {
                v57 = 0.0f;
            }
            v58 = v1->f0x158_f32;
            v59 = a1->f0x2b0_64;
            v60 = f32_fma(v57, v1->f0x15c_f32 - v58, v58);
            if (v59 == 0) {
                v61 = *(uint128_t *)local_4a8;
                v62 = v_shuffle32x4(v_fmul32x4(v17, v61), 0, 0, 1, 2, 7);
                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v64) > v60)) goto continue_b31;
                v65 = 0.0f;
            } else {
                v66 = *(uint64_u *)(v37 + 8);
                if (v66 == v59) {
                    v60 = v60 * v1->f0x160_f32;
                }
                v61 = *(uint128_t *)local_4a8;
                v67 = v_shuffle32x4(v_fmul32x4(v17, v61), 0, 0, 1, 2, 7);
                v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                v64 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v64) > v60)) goto continue_b31;
                if (v66 == v59) {
                    v65 = 0.05f;
                } else {
                    v65 = 0.0f;
                }
            }
            v69 = *(uint128_t *)&local_4a8[80];
            v70 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v73 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)));
            v74 = rsqrtps(v73);
            v75 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v64), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v76 = v75 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v77 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v76);
            v78 = v_fmul32x4(v75, v75);
            v79 = v_fmuladd32x4(v_fmul32x4(v78, v78), v_fmuladd32x4(v76, v_fmuladd32x4(v76, v_fmuladd32x4(v76, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v76, v_fmuladd32x4(v76, v_fmuladd32x4(v76, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v80 = rsqrtps(v77);
            v81 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v77) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v77);
            v82 = v_select32x4(v75, v_fmuladd32x4(v_fneg32x4(v79), v81, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v79, v81));
            if (v38 != 3.4028235e38f) {
                if (!(v65 + v38 > as_f32((uint32_t)v82))) goto continue_b31;
            }
            v83 = *(uint128_t *)(*(uint64_u *)&local_4a8[72] + 48);
            v84 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v83, v83, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v85 = v_fadd32x4(v47, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v84, v84, 1, 3)), 0x4200000042000000, v_fneg32x4(v83)));
            v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
            v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
            v88 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7)));
            v89 = as_f32(rsqrtss(as_u32(v88)));
            if (3.4028235e38f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v88) & as_u32(f32_fma(f32_fma(-0.5f, v89 * v89 * v88, 0.5f), v89, v89) * v88))) {
                v90 = *(uint128_t *)local_4d8;
                v91 = *(ptr_u *)&local_4d8[32];
                v92 = *(uint64_u *)(v37 + 8);
                local_4e8 = v37;
                local_4e0 = v92;
                *(uint128_t *)v91 = v90;
                v93 = *(ptr_u *)&local_4d8[40];
                *(uint128_t *)v93 = *(uint128_t *)local_4a8;
                v38 = as_f32((uint32_t)v82);
            }
        continue_b31:
            v37 = v37 + 64;
            v39 = v39 - 1;
        } while (v39 != 0);
    }
    a1->f0x2b0_64 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) != 0 ? local_4e0 : 0;
    ((void (*)(FD_ANYARGS))sub_140e9f1f0)(  &v94);
    sub_14048ab90(a3, local_4a8);
    v95 = *(uint128_t *)(((char *)(v8)) + 48);
    v96 = *(uint128_t *)local_4a8;
    *(uint128_t *)&local_4a8[96] = v_sub16x8(v96, v95);
    v97 = v_shuffle32x4(v_fsub32x4(v96, v95), *(uint128_u *)&local_4a8[96], 0, 1, 2, 7);
    v98 = v1->f0x1a0_f32;
    v99 = v1->f0x1a4_f32 - v98;
    if (v99 != 0.0f) {
        v100 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_4d8[24]));
        v101 = (struct s_14422f370_36 *)local_4e8;
        v102 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v97, v97, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v103 = v_fmuladd32x4(v_shuffle64x2(v102, v102, 1, 3), 0x4200000042000000, v97);
        v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
        v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
        v106 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7)));
        v107 = as_f32(rsqrtss(as_u32(v106)));
        v108 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v106) & as_u32(f32_fma(f32_fma(v107 * v107 * v106, -0.5f, 0.5f), v107, v107) * v106)) - v98;
        if (v108 != 0.0f) {
            v109 = v108 / v99;
            v110 = as_f32((uint32_t)~(int32_t)-(int32_t)(v109 < 0.0f) & as_u32(f32_min_x86(1.0f, v109)));
        } else {
            v110 = 0.0f;
        }
    } else {
        v110 = 0.0f;
        v100 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_4d8[24]));
        v101 = (struct s_14422f370_36 *)local_4e8;
    }
    v111 = v1->f0x1a8_f32;
    v112 = f32_fma(v110, v1->f0x1ac_f32 - v111, v111);
    v113 = (struct s_14422f370_37 *)sub_14504fd40(v100);
    if (v113 == NULL) {
        v114 = 1.0f;
    } else if ((uint8_t)sub_144e737c0(((struct s_14004a9e0_33 *)(v113->f0x70_64)), ((struct s_14004a9e0_33 *)(v113->f0x78_64)), 2) != 0) {
        v114 = v1->f0x1b0_f32;
    } else {
        v114 = 1.0f;
    }
    v115 = v112 * as_f32((uint32_t)v94) * v114;
    a1->f0x150_32 = ~(uint128_t)(uint32_t)-(int32_t)(v115 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v115)), 0, 32);
    a1->f0x15c_8 = 0;
    a1->f0x154_64 = 0x3f8000003f800000;
    if (v101 == NULL) {
        return;
    }
    if (v11 != NULL && v11->f0x30_8 == 3 && v101->f0x31_8 == 1) {
        a1->f0x15c_8 = 1;
    }
    v116 = v101->f0x20_f32;
    a1->f0x154_32 = (uint32_t)~(int32_t)-(int32_t)(v116 < 0.0f) & as_u32(f32_min_x86(1.0f, v116));
    v117 = v101->f0x24_f32;
    a1->f0x158_32 = ~(uint128_t)(uint32_t)-(int32_t)(v117 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v117)), 0, 32);
    return;
}

void sub_144230030(struct class_1465bdd20 *a1, uint8_t a2)
{
    sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 560)));
    sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 624)));
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)a1)) + 544) = *(uint128_t *)&g_1498c13b0;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        a1->f0x2b8_32 = 0;
        sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 480)), 1.0f);
        sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 508)), 1.0f);
        sub_145888510(((struct s_145888510_0 *)(((char *)((void *)a1)) + 144)));
        a1->f0x98_32 = *(uint32_u *)(a1->f0x48_64 + 492);
    }
    sub_1442124c0(((struct s_1442124c0_0 *)(((char *)((void *)a1)) + 272)));
    sub_14422b590(((struct s_14422b310_0 *)(((char *)((void *)a1)) + 96))); return;
}

void sub_1442300f0(void *a1, void *a2)
{
    struct s_1442300f0_32 *v1;

    v1 = (struct s_1442300f0_32 *)sub_145162240(((struct s_1405cb100_0 *)(((char *)(a1)) + 408)));
    *(uint128_t *)a2 = insert128((uint128_t)v1->f0xab0_32, ((uint64_t)v1->f0xab0_32 << 32) | v1->f0xab4_32, 64, 64);
    return;
}

void sub_144230130(struct s_144230130_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    *(uint128_t *)a1 = *(uint128_t *)a3;
    v1 = *(uint128_t *)(((char *)(a2)) + 48);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v2, v2, 1, 3)), 0x4200000042000000, v_fneg32x4(v1)), *(uint128_u *)a1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)(((char *)(a2)) + 16)), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)(((char *)(a2)) + 32)), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v6, v5, 0, 2, 4, 6), v_shuffle32x4(v6, v5, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v4, v5, 0, 2, 4, 6), v_shuffle32x4(v4, v5, 1, 3, 5, 7));
    *(uint128_t *)a1 = v_fadd32x4(v_shuffle32x4(v9, v8, 0, 2, 4, 6), v_shuffle32x4(v9, v8, 1, 3, 5, 7));
    a1->f0x0_32 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)) ^ 0x80000000;
    a1->f0x4_32 = 0;
    v10 = *(uint128_t *)a1;
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    *(uint128_t *)a1 = v_fcmp_olt32x4(0, v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
    return;
}

void sub_144230200(void *a1, struct class_146188928 *a2)
{
    sub_144230520(((struct s_1405cb100_0 *)(((char *)(a1)) + 408)), a2); return;
}

int8_t sub_144230210(struct class_1465bdd20 *a1, struct s_144230210_1 *a2, struct s_144230210_2 *a3)
{
    uint32_t v1, v9;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v10, v13, v14, v15;
    float v11, v16;
    uint8_t v12;
    struct s_144230210_32 *v17;
    uint128_t local_48;
    uint128_t local_38;

    if ((a1->f0x108_8 & 1) != 0) {
        return 0;
    }
    v1 = a3->f0xfc_32;
    v2 = (void *)a3->f0x100_64;
    if (as_f32((uint32_t)sub_144212520(v1, v2)) > 0.0f) {
        v3 = sub_1442124f0(v1, v2, ((char *)((void *)a1)) + 144);
        if (as_f32((uint32_t)v3) > a1->f0x104_f32) {
            return 1;
        }
    }
    sub_1453e9f50();
    v4 = *(uint128_t *)&g_1498c13b0;
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 544);
    v6 = v_sub16x8(v5, v4);
    local_38 = v6;
    v7 = v_shuffle32x4(v_fsub32x4(v5, v4), v6, 0, 1, 2, 7);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)));
    if ((~(uint8_t)v9 & 7) != 0) {
        v10 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v11 = a1->f0x104_f32;
        v12 = 1;
        v13 = v_sub16x8(v10, v5);
        local_48 = v13;
        v14 = v_shuffle32x4(v_fsub32x4(v10, v5), v13, 0, 1, 2, 7);
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = f32_fma(as_f32((uint32_t)v_shuffle64x2(v15, v15, 1, 2)), 32.0f, as_f32((uint32_t)v14));
        if (!(v16 >= as_f32((uint32_t)((uint128_t)as_u32(v11) ^ u128(0x8000000080000000, 0x8000000080000000)))) || !(v11 >= v16)) {
            return v12;
        }
    }
    if (a2->f0x30_8 == 3) {
        v17 = (struct s_144230210_32 *)sub_144fa1860(a2->f0x9c_32);
        if (v17 != NULL) {
            if ((v17->f0xe68_8 & 8) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_144230370(struct class_1465bdd20 *a1, struct s_144230370_1 *a2)
{
    void *v1, *v2;
    uint32_t v3, v6, v7, v8;
    uint64_t v4, v12;
    struct s_144230370_32 *v5;
    struct s_142d8fcf0_0 *v9;
    uint128_t v10, v11, v13;
    uint128_t local_38;
    uint128_t local_28;

    sub_1453e9f50();
    v1 = ((char *)((void *)a1)) + 208;
    *(uint128_t *)v1 = *(uint128_t *)&g_1498c13b0;
    sub_1453e9f50();
    v2 = ((char *)((void *)a1)) + 224;
    *(uint128_t *)v2 = *(uint128_t *)&g_1498c13b0;
    v3 = a1->f0x258_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return;
    }
    if ((uint32_t)v4 * v5->f0x8_32 + v5->f0x0_64 != (uint64_t)a2 || a2->f0x30_8 != 3) {
        return;
    }
    v8 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144228f50(v8) == 0), 1)) {
        v9 = (struct s_142d8fcf0_0 *)sub_1450f21c0(v8);
        if (v9 != NULL) {
            v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v11 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), 0));
            v12 = v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
            v13 = v_shuffle32x4(v_fmul32x4(v11, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v12 << 64) | v12, 0, 1, -1, 4);
            local_28 = v13;
            local_38 = v13;
            if ((uint8_t)sub_142d8fcf0(v9, &local_28, &local_38) != 0) {
                *(uint128_t *)v2 = local_28;
                *(uint128_t *)v1 = local_38;
            }
        }
    }
    return;
}

void sub_1442304e0(void *a1, void *a2, void *a3)
{
    struct s_1442304e0_32 *v1;

    v1 = (struct s_1442304e0_32 *)sub_145162240(((struct s_1405cb100_0 *)(((char *)(a1)) + 408)));
    *(uint32_u *)a2 = (uint32_t)sub_140976140(v1->f0xb00_32);
    *(uint32_u *)a3 = v1->f0xe30_32;
    return;
}

void sub_144230520(struct s_144230520_0 *a1, struct class_146188928 *a2)
{
    void *v1, *v4, *v6, *v7, *v8, *v12, *v13, *v14, *v18, *v19, *v20;
    uint32_t v2, v9, v15;
    uint64_t v3, v5, v10, v11, v16, v17;
    uint32_t local_34;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            VCALL(v7, 1)(v7, &local_34);
            if (local_34 == 0xa5341017) break;
            if (v5 == 8) {
                v1 = v6;
                break;
            }
            v1 = ((char *)(v1)) + 8;
            v5 = v5 - 8;
        }
        v3 = a1->f0xc_32;
        v4 = v1;
        v1 = (void *)a1->f0x10_64;
    }
    if ((uint64_t)v4 == (uint64_t)v1 + (v3 << 3)) {
        v8 = (void *)a1->f0x20_64;
        v9 = a1->f0x1c_32;
        if (v9 == 0) {
            v10 = 0;
            v4 = v8;
        } else {
            v11 = (uint64_t)v9 << 3;
            v12 = ((char *)(v8)) + v11;
            for (;;) {
                v13 = *(ptr_u *)v8;
                VCALL(v13, 1)(v13, &local_34);
                if (local_34 == 0xa5341017) break;
                if (v11 == 8) {
                    v8 = v12;
                    break;
                }
                v8 = ((char *)(v8)) + 8;
                v11 = v11 - 8;
            }
            v10 = a1->f0x1c_32;
            v4 = v8;
            v8 = (void *)a1->f0x20_64;
        }
        if ((uint64_t)v4 == (uint64_t)v8 + (v10 << 3)) {
            v14 = (void *)a1->f0x30_64;
            v15 = a1->f0x2c_32;
            if (v15 == 0) {
                v16 = 0;
                v4 = v14;
            } else {
                v17 = (uint64_t)v15 << 3;
                v18 = ((char *)(v14)) + v17;
                for (;;) {
                    v19 = *(ptr_u *)v14;
                    VCALL(v19, 1)(v19, &local_34);
                    if (local_34 == 0xa5341017) break;
                    if (v17 == 8) {
                        v14 = v18;
                        break;
                    }
                    v14 = ((char *)(v14)) + 8;
                    v17 = v17 - 8;
                }
                v16 = a1->f0x2c_32;
                v4 = v14;
                v14 = (void *)a1->f0x30_64;
            }
            if (__builtin_expect(!!((uint64_t)v4 == (uint64_t)v14 + (v16 << 3)), 0)) {
                a2->f0x8_64 = 0;
                a2->vt = ((struct class_146188928_vtbl *)((void *)&g_146188928));
                return;
            }
        }
    }
    v20 = *(ptr_u *)v4;
    a2->f0x8_64 = (uint64_t)v20;
    if (v20 == NULL) {
        a2->vt = ((struct class_146188928_vtbl *)((void *)&g_146188928));
        return;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v20, 0))(v20, 0xa5341017)   == 0), 0)) {
        a2->f0x8_64 = 0;
    }
    a2->vt = ((struct class_146188928_vtbl *)((void *)&g_146188928));
    return;
}

void sub_144230680(struct class_1465bdd20 *a1)
{
    struct s_144230680_32 *v1, *v2, *v4;
    void *v3;

    if (a1->f0x30_32 == 2) {
        sub_144230030(a1, 1);
    }
    a1->f0x30_32 = 0;
    v1 = (struct s_144230680_32 *)a1->f0x58_64;
    sub_140bbc950(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 1, ((char *)((void *)a1)) + 144);
    v2 = (struct s_144230680_32 *)a1->f0x58_64;
    sub_140bbc950(v2->f0x1dc_32, ((void *)(v2->f0x1e0_64)), 2, ((char *)((void *)a1)) + 272);
    v3 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(((char *)((void *)a1)) + 400);
    v4 = (struct s_144230680_32 *)a1->f0x58_64;
    sub_140bd14b0(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 59, ((char *)((void *)a1)) + 352, ((uint64_t)(v3)));
    a1->f0x2bc_8 = a1->f0x2bc_8 | 1;
    return;
}

void *class_1466c7160::sub_144230730(void *a2)
{
    void *v1, *v4;
    uint32_t v2, v5, v6, v9;
    uint64_t v3, v7;
    struct s_144230730_32 *v8;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (void *)sub_14422ebd0(((struct s_140e075a0_0 *)(this)));
    if (v1 == NULL) {
        v1 = (void *)VCALL(a2, 1)(a2);
        VCALL(v1, 1)(v1);
        v2 = this->f0x14_32;
        if (v2 != this->f0x10_32) {
            v3 = v2;
            v4 = (void *)this->f0x18_64;
        } else {
            v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
            v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
            v6 = this->f0x14_32;
            if (v6 != 0) {
                memcpy(v4, ((void *)(this->f0x18_64)), (uint64_t)v6 << 3);
            }
            v7 = this->f0x18_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            this->f0x18_64 = (uint64_t)v4;
            this->f0x10_32 = v5;
            v3 = this->f0x14_32;
        }
        this->f0x14_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    }
    sub_145593570(((struct s_145593570_0 *)(this->f0x58_64 + 488)), v1);
    VCALL(v1, 27)(v1, *(uint32_u *)(this->f0x48_64 + 8));
    VCALL(v1, 2)(v1);
    v8 = (struct s_144230730_32 *)this->f0x58_64;
    VCALL(v1, 23)(v1, &local_28, 1);
    v9 = local_28;
    sub_144215b80(v8->f0x208_32, ((void *)(v8->f0x210_64)), &local_24, v9);
    VCALL(v1, 24)(v1, local_24, &local_24, v9);
    return v1;
}

void class_1465bdd20::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v9, *v11;
    uint64_t v6, v7, v8, v10, v15, v16;
    bool v13;
    struct s_1452e2b10_0 *v14;

    this->vt = ((struct class_1465bdd20_vtbl *)((void *)&g_1465bdd20));
    sub_141484dd0(((struct s_140007f80_0 *)(this)));
    v1 = this->f0x20_32;
    v3 = v1 << 4;
    v2 = (void *)this->f0x28_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = ((char *)(v2)) + 8;
        v10 = v7 + 16;
        do {
            v11 = ((char *)(v9)) + v10;
            sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(v11)), 5);
            if (v4 == v3) {
                v12 = v3;
                goto continue_b16;
            }
            v12 = v4 + 1;
            for (;;) {
                v13 = v12 == v3;
                if (v12 >= v3) {
                    if (v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) goto continue_b16;
                v12 = v12 + 1;
            }
            v12 = v3;
        continue_b16:
            v10 = (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf) * 24 + 16;
            v4 = v12;
        } while (v10 != v8);
    }
    v14 = (struct s_1452e2b10_0 *)this->f0x58_64;
    if (v14 != NULL) {
        sub_1452e2b10(v14, this->f0x50_16);
    }
    this->f0x58_64 = 0;
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 32)));
    v15 = this->f0x28_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v16 = this->f0x18_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

struct class_1465bdd20 *class_1465bdd20::deleting_dtor_2(uint32_t a2)
{
    struct s_1442309e0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}
