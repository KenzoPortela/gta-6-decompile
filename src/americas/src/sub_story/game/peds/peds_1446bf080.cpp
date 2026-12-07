#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446bf080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/peds/peds_140217b30.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_140225900.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/peds/peds_1402d96d0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_140315750.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/stats/stats_140470af0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_140486050.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/scene/scene_140527b60.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/peds/peds_140803cf0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/audio/audio_1409f0200.h"
#include "americas/src/sub_story/game/control/control_1409f52e0.h"
#include "americas/src/sub_story/game/peds/peds_140a01db0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140a33620.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/camera/camera_140a52430.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa56b0.h"
#include "americas/src/sub_story/game/task/ai_140ac44d0.h"
#include "americas/src/sub_story/game/task/ai_140ac45a0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/peds/peds_140bd2f00.h"
#include "americas/src/sub_story/game/control/control_140be1400.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/script/script_140c2a090.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8dcd0.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/camera/camera_140dd2f70.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/script/script_140e62060.h"
#include "americas/src/sub_story/game/renderer/renderer_140ea5850.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/peds/peds_14101e4e0.h"
#include "americas/src/sub_story/game/scene/scene_14104e790.h"
#include "americas/src/sub_story/game/frontend/frontend_1410eaaf0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/task/ai_1412e5b40.h"
#include "americas/src/sub_story/game/audio/audio_141346870.h"
#include "americas/src/sub_story/game/control/control_141398f20.h"
#include "americas/src/sub_story/game/physics/physics_1413baf90.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8170.h"
#include "americas/src/sub_story/game/renderer/renderer_141401180.h"
#include "americas/src/sub_story/game/renderer/renderer_14140b5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141416f80.h"
#include "americas/src/sub_story/game/streaming/streaming_14147a1c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141495030.h"
#include "americas/src/sub_story/game/physics/physics_1414ab300.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/weapons/weapons_14154b500.h"
#include "americas/src/sub_story/game/scene/scene_141556c10.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b2d70.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a24f0.h"
#include "americas/src/sub_story/game/physics/physics_1416c61d0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/frontend/frontend_1417e3380.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/script/script_14196e660.h"
#include "americas/src/sub_story/game/task/ai_14198c8a0.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/network/network_141a6f2d0.h"
#include "americas/src/sub_story/game/camera/camera_141a8e220.h"
#include "americas/src/sub_story/game/control/control_141bbec10.h"
#include "americas/src/sub_story/game/peds/peds_141c42620.h"
#include "americas/src/sub_story/game/peds/peds_141c8d620.h"
#include "americas/src/sub_story/game/scene/scene_141db0e90.h"
#include "americas/src/sub_story/game/renderer/renderer_14210d3f0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/peds/WpnThrow.h"
#include "americas/src/sub_story/game/scene/scene_1426f0c70.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/scene/scene_142e5e2e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142e61510.h"
#include "americas/src/sub_story/game/animation/animation_1431c9a80.h"
#include "americas/src/sub_story/game/peds/peds_1433328f0.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/task/ai_14345f270.h"
#include "americas/src/sub_story/game/task/ai_143700c90.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143833250.h"
#include "americas/src/sub_story/game/camera/camera_14383bd70.h"
#include "americas/src/sub_story/game/task/ai_14383bde0.h"
#include "americas/src/sub_story/game/camera/camera_14383f8d0.h"
#include "americas/src/sub_story/game/camera/camera_14384a920.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/network/network_143b273a0.h"
#include "americas/src/sub_story/game/task/ai_143b7e0b0.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/system/system_1443c0420.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/physics/physics_144668e10.h"
#include "americas/src/sub_story/game/network/network_14498e290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2e850.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/audio/audio_144ecebe0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5b60.h"
#include "americas/src/sub_story/game/camera/camera_144ed5c10.h"
#include "americas/src/sub_story/game/peds/peds_144ed5c20.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1670.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_1451a56b0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbca0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_1456e5b60.h"
#include "americas/src/sub_story/game/text/text_1456e7df0.h"
#include "americas/src/sub_story/game/script/script_1457e6290.h"
#include "americas/src/sub_story/game/network/network_14589e760.h"
#include "americas/src/sub_story/game/peds/peds_1458c5350.h"
#include "americas/src/sub_story/game/vfx/vfx_145c32e00.h"
#include "americas/src/sub_story/game/vfx/vfx_145c32f60.h"

struct class_146663da0 *sub_1446bf080(struct s_1446bf080_0 *a1)
{
    struct s_1446bf080_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v13;
    bool v6;
    uint32_t v7, v12, v15, v16;
    void *v9;
    struct class_146663da0 *v10;
    uint8_t v11;
    struct s_1446bf080_33 *v14;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146663da0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = a1->f0xc_8;
            v12 = a1->f0x8_32;
            if (v12 == 0x1ffff) {
                v13 = 0;
            } else {
                v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v15 = v12 & 0x1ffff;
                v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                if ((~v16 & v14->f0x30_32) != 0) {
                    v13 = 0;
                } else if ((v16 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                    v13 = 0;
                } else {
                    v13 = v15 * v14->f0x8_32 + v14->f0x0_64;
                }
            }
            ((struct class_146663da0 *)(v10))->ctor(((struct s_1400016d0_33 *)(a1->f0x0_64)), a1->f0x10_32, a1->f0x14_32, v13, v11);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_146663da0 *class_146663da0::ctor(struct s_1400016d0_33 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    struct s_1450caf90_0 *v2;
    uint64_t v3, v4;

    v1 = a6;
    v2 = (struct s_1450caf90_0 *)a5;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146663da0_vtbl *)((void *)&g_146663da0));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x138_64 = (uint64_t)v2;
    if (v2 != NULL) {
        sub_1450caf90(v2, ((char *)((void *)this)) + 312);
    }
    this->f0x140_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 320);
    }
    *(uint128_u *)(((char *)((void *)this)) + 338) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 328) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 360) = 0;
    this->f0x178_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x9f;
    if (*(int8_t *)&g_14a955023 >= 0) {
        v3 = atomic_or64((uint64_t)&g_14a955020, 0x80000000);
    }
    if (*(int8_t *)&g_14a9550a3 >= 0) {
        v4 = atomic_or64((uint64_t)&g_14a9550a0, 0x80000000);
    }
    this->f0x11c_32 = 0xffffffff;
    this->f0x124_32 = 0;
    this->f0x128_16 = 0;
    this->f0x12c_32 = 0;
    this->f0x130_8 = 0;
    this->f0x134_32 = 0;
    this->f0x118_32 = a3;
    sub_1446bf2c0(this, a4);
    this->f0x120_8 = v1;
    return this;
}

void sub_1446bf2c0(struct class_146663da0 *a1, uint32_t a2)
{
    a1->f0x11c_32 = a2;
    return;
}

struct class_146663da0 *class_146663da0::deleting_dtor(uint32_t a2)
{
    struct s_1446bf2d0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_1446c5c30(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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

struct class_146663da0 *class_146663da0::vf4()
{
    struct s_1446bf3a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146663da0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146663da0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146663da0 *)(v10))->ctor(((struct s_1400016d0_33 *)(this->f0x140_64)), this->f0x118_32, this->f0x11c_32, this->f0x138_64, this->f0x120_8);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_146663da0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 1)) {
        if (__builtin_expect(!!(a2 > 9), 0)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_1446bf9e0(this);
                return 0;
            }
            break;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1446bfd00(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_1446bfad0(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1446c0230(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446bff90(this);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1446c06e0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_1446c0640(this);
            return 0;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1446c0b40(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446c0ad0(this);
            return 0;
        case 5:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_1446c0e70(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_1446c0c40(this);
            return 0;
        case 6:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_1446c10a0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_1446c0fe0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446c0ef0(this);
            return 0;
        case 7:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1446c11e0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_1446c1100(this);
            return 0;
        case 8:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1446c12f0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446c12e0(this);
            return 0;
        case 9:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_146663da0::vf28()
{
    struct s_14096f800_0 *v1;
    uint32_t v2, v4, v6, v8, v10;
    struct s_1446bf620_32 *v3;
    struct s_1446bf620_33 *v5;
    uint64_t v7, v9;
    struct s_1446bf620_34 *v11;
    uint8_t v12;
    uint8_t local_34[4];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_14096f800_0 *)this->f0x140_64;
    if (v1 == NULL) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v3 = (struct s_1446bf620_32 *)this->f0x10_64;
    v4 = v3->f0x9c_32;
    v5 = (struct s_1446bf620_33 *)sub_144dd7540(v4);
    if (v5 == NULL) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    if ((uint8_t)sub_144e52850(v4) != 0) {
        if (__builtin_expect(!!(this->f0xd8_f32 - this->f0x12c_f32 > *(float_u *)&g_149e412d8), 0)) {
            v2 = 1;
            sub_144ecf9b0();
            return v2;
        }
    }
    if (this->f0x120_8 != 1) {
        v6 = v4;
    } else if (((uint32_t)this->f0xd2_16 & 0x1fc) == 0) {
        v6 = v4;
    } else {
        v7 = sub_144da28f0(v4);
        if ((uint8_t)v7 == 0 || this->f0x124_32 != 0) {
            v6 = v4;
        } else {
            v8 = v5->f0x54c_32;
            if (((uint8_t)v8 & 4) == 0) {
                v9 = (v7 & 0xffffffffffffff00) | 1;
            } else {
                v9 = sub_140803cf0(v1, this->f0x118_32, 46);
            }
            this->f0x120_8 = v9;
            v10 = -(uint32_t)((uint8_t)v9 ^ 1);
            v5->f0x54c_32 = (v8 & 0xffffdfff) | (v10 & 0x2000);
            v5->f0x55c_32 = (v5->f0x55c_32 & 0xfffff7ff) | (v10 & 0x800);
            v6 = v3->f0x9c_32;
        }
    }
    if ((uint8_t)sub_1446bf9a0(v6, ((struct s_1400016d0_33 *)(this->f0x138_64))) != 0 && (int32_t)(this->f0xd0_32 << 7) <= 167772159) {
        v11 = (struct s_1446bf620_34 *)sub_140a33620(v3, 1);
        if (v11 != NULL) {
            v12 = v11->f0x2cf6_8;
            *(uint8_t *)&local_34[2] = v12;
            *(uint16_u *)local_34 = v11->f0x2cf4_16;
            *(uint8_t *)&local_34[3] = 0;
            sub_14198c8a0(((struct class_1465b4a10 *)(((char *)((void *)v11)) + 704)), ((struct s_140143bb0_42 *)(local_34)), 0);
        }
    }
    sub_143851a60(v3->f0x9c_32);
    if ((uint8_t)sub_144da28f0(v3->f0x9c_32) == 0) {
        v2 = 0;
    } else {
        *(uint8_t *)&g_14ab43370 = 1;
        v2 = 0;
    }
    sub_144ecf9b0();
    return v2;
}

uint64_t class_146663da0::vf31()
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_1446bf7c0_33 *v3;
    struct s_1446bf7c0_34 *v6;
    struct s_1446bf7c0_35 *v7, *v8;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_1446bf7c0_33 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x54c_8 = v3->f0x54c_8 & 0xef;
        sub_1414ab490(v3, 0);
        v5 = *(uint32_u *)v1;
        if ((uint8_t)sub_144da28f0(v5) == 0 || (v3->f0x3d_8 & 1) != 0) {
            v4 = v5;
        } else {
            sub_14384e8e0(v5, 0);
            v4 = *(uint32_u *)v1;
        }
    }
    v6 = (struct s_1446bf7c0_34 *)sub_144ef6280(v4);
    if (v6 != NULL) {
        v6->f0x6e_8 = v6->f0x6e_8 & 0xef;
    }
    v7 = (struct s_1446bf7c0_35 *)this->f0x148_64;
    if (v7 == NULL) {
        return ((uint64_t)(sub_144ecf9b0()));
    }
    VCALL(v7, 0)(v7, 1);
    if (this->f0x148_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v8 = (struct s_1446bf7c0_35 *)this->f0x148_64;
        if (v8 != NULL) {
            sub_1452dfd90(v8, ((char *)((void *)this)) + 328);
        }
        this->f0x148_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    return ((uint64_t)(sub_144ecf9b0()));
}

int32_t class_146663da0::vf94()
{
    uint16_t v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = this->f0x160_16;
    v2 = this->f0x120_8;
    if (((uint8_t)v1 & 1) == v2) {
        v3 = v1;
    } else {
        v4 = (uint32_t)v1 & 0xfffffffe;
        this->f0x160_16 = v2 | v4;
        v3 = v4;
    }
    return v3;
}

int8_t class_146663da0::vf95()
{
    uint8_t v1;

    v1 = this->f0x160_8 & 1;
    this->f0x120_8 = v1;
    return v1;
}

void class_146663da0::vf117()
{
    this->f0x129_8 = 1;
    return;
}

int32_t class_146663da0::vf118(uint32_t a2, uint32_t a3)
{
    return this->vf27(a2, a3);
}

int8_t class_146663da0::vf132()
{
    return (this->f0xd0_32 & 0x1fc0000) == 0x1c0000;
}

uint64_t class_146663da0::vf133(struct s_1431cb990_0 *a2)
{
    uint32_t v1, v2, v4, v5;
    struct s_1446bf920_32 *v3;
    uint64_t v6;

    if (a2->f0x10_32 != this->f0x118_32) {
        return 0;
    }
    v1 = a2->f0x14_32;
    if (__builtin_expect(!!((v1 != -1 && v1 != this->f0x11c_32) || a2->f0x0_64 != this->f0x140_64), 1)) {
        return 0;
    }
    v2 = a2->f0x8_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v6 = v4 * v3->f0x8_32 + v3->f0x0_64;
            return (v6 & 0xffffffffffffff00) | (uint8_t)(this->f0x138_64 == v6);
        }
    }
    v6 = 0;
    return (v6 & 0xffffffffffffff00) | (uint8_t)(this->f0x138_64 == v6);
}

int8_t sub_1446bf9a0(uint32_t a1, struct s_1446bf9a0_1 *a2)
{
    uint64_t v1;

    if (((a2 != NULL) & (uint8_t)sub_144da28f0(a1)) == 1) {
        v1 = sub_144e3fa30(a2->f0x9c_32);
        if ((uint8_t)v1 == 0) {
            return *(uint8_t *)&g_14a4a0124 & 1;
        }
    }
    return 0 & 1;
}

void sub_1446bf9e0(struct class_146663da0 *a1)
{
    struct s_1446bf9e0_33 *v1;
    uint8_t v2;
    uint32_t v3, v5, v6;
    uint64_t v4, v7;

    v1 = (struct s_1446bf9e0_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (a1->f0x120_8 == 0) {
        v2 = (v1->f0x54c_8 >> 6) & 1;
    } else {
        v2 = 0;
    }
    a1->f0x128_8 = v2;
    if (__builtin_expect(!!(a1->f0x11c_32 == -1), 1)) {
        v3 = a1->f0x118_32;
        if (v3 == -1) {
            v4 = 9;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4); return;
        }
        v5 = v1->f0x564_32 & 0x800000;
        a1->f0x124_32 = v5 >> 22;
        v6 = *(uint32_u *)(((char *)((void *)v1)) + (v5 != 0 ? 1528 : (uint64_t)((uint32_t)(v2 ^ 1) << 2) | 0x5f8));
        if (v6 != -1) {
            v7 = v6;
        } else {
            v7 = sub_1450e1760(((void *)(sub_1450e1790(((struct s_1400016d0_33 *)(a1->f0x140_64)), v3))), 0, 0xffffffff);
        }
        sub_1446bf2c0(a1, (uint32_t)v7);
        if (a1->f0x11c_32 == -1) {
            v4 = 9;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4); return;
        }
    } else {
        a1->f0x124_32 = 1;
    }
    v4 = 1;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4); return;
}

void sub_1446bfad0(struct class_146663da0 *a1)
{
    struct s_1446bfad0_33 *v1, *v18;
    struct s_1446bfad0_34 *v2, *v21;
    struct s_1446bfad0_35 *v3;
    struct s_1446bfad0_36 *v4, *v10;
    uint32_t v5, v6, v7, v8, v11, v13, v14, v15, v17;
    void *v9;
    uint64_t v12, v19, v20;
    struct s_1446bfad0_37 *v16;
    uint8_t local_39;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_1446bfad0_33 *)a1->f0x140_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1446bfad0_34 *)a1->f0x10_64;
    v3 = (struct s_1446bfad0_35 *)sub_144dd7540(v2->f0x9c_32);
    local_39 = 0;
    v4 = (struct s_1446bfad0_36 *)a1->f0x138_64;
    if (v4 == NULL) {
        v5 = v3->f0x550_32;
        v6 = 0;
        v7 = v5;
        v8 = v5 & 0xfffffffe;
        v9 = ((char *)((void *)v3)) + 1360;
        v10 = NULL;
    } else {
        v11 = a1->f0x124_32;
        v12 = sub_1446c5980(v2, v4, v1, &local_39, v11 == 0, v11 == 1);
        v6 = (uint8_t)v12 != 0 ? -(uint32_t)local_39 : 0;
        v13 = v3->f0x550_32;
        v7 = v13;
        v8 = ((uint32_t)((uint8_t)v13 ^ (uint8_t)v12) & 1) ^ v13;
        v9 = ((char *)((void *)v3)) + 1360;
        v10 = (struct s_1446bfad0_36 *)a1->f0x138_64;
    }
    v14 = ((v7 & 0x30c) | ((v6 ^ v7) & 2)) ^ v8;
    *(uint32_u *)v9 = v14;
    if (v10 == NULL) {
        v15 = 0;
    } else {
        v15 = (uint32_t)(uint8_t)sub_144db7b20(v10->f0x9c_32) << 8;
    }
    v3->f0x560_32 = (v3->f0x560_32 & 0xfffffeff) | v15;
    v16 = (struct s_1446bfad0_37 *)v2->f0x20_64;
    if (v16 == NULL) {
        v17 = 0;
    } else {
        v17 = (uint32_t)(v16->f0x60_64 == 0x6b13b6b43f959856) << 20;
    }
    v3->f0x56c_32 = (v3->f0x56c_32 & 0xffefffff) | v17;
    v18 = (struct s_1446bfad0_33 *)a1->f0x140_64;
    v19 = sub_1450e1d80(((struct s_1404e0980_0 *)(sub_144eb3780(v18->f0x9c_32) + 64)), v2);
    if (v18->f0x30_8 == 2) {
        if ((uint8_t)sub_1413f8170(v18, (uint32_t)v19) != 0) {
            v20 = sub_1450e1670(v18, a1->f0x11c_32, 13);
            if ((uint8_t)sub_141722c00(v18, (uint32_t)v20, 0) != 0) {
                if ((uint8_t)sub_143847520(v18, (uint32_t)v19) == 0) {
                    v3->f0x56a_8 = v3->f0x56a_8 | 8;
                }
            }
        }
    }
    v21 = (struct s_1446bfad0_34 *)a1->f0x10_64;
    if ((uint8_t)sub_1446bf9a0(v21->f0x9c_32, ((struct s_1400016d0_33 *)(a1->f0x138_64))) != 0) {
        *(uint32_u *)v9 = v14 | 0x4000000;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v21 = (struct s_1446bfad0_34 *)a1->f0x10_64;
        }
        local_34 = 34;
        sub_140c2a090(v21, ((struct s_1400016d0_33 *)(a1->f0x138_64)), ((uint64_t)(&local_34)));
        local_38 = 34;
        sub_140c2a090(((void *)(a1->f0x138_64)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((uint64_t)(&local_38)));
    }
    return;
}

void sub_1446bfd00(struct class_146663da0 *a1)
{
    struct s_1446bfd00_32 *v1, *v13;
    uint64_t v2, v8, v10, v15, v19, v20, v21, v22;
    uint32_t v3, v6, v16, v17;
    struct s_1446bfd00_33 *v4;
    struct s_1446bfd00_34 *v5;
    struct s_1446bfd00_39 *v7;
    void *v9;
    uint16_t v11, v12;
    struct s_1446bfd00_35 *v14;
    uint8_t v18;
    uint64_t local_48;
    uint8_t local_40[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1446bfd00_32 *)a1->f0x138_64;
    if (v1 == NULL) {
        v2 = 9;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
    } else {
        v3 = v1->f0x9c_32;
        v4 = (struct s_1446bfd00_33 *)a1->f0x10_64;
        v5 = (struct s_1446bfd00_34 *)sub_144fdf400(v3);
        if (!(v5 == NULL)) {
            v12 = atomic_or16((uint64_t)&v5->f0x14_16, 2);
            v13 = (struct s_1446bfd00_32 *)a1->f0x138_64;
            v14 = (struct s_1446bfd00_35 *)sub_144dd7540(v13->f0x9c_32);
            if (v14 != NULL && (v14->f0x15_8 & 1) != 0) {
                *(ptr_u *)local_40 = &local_48;
                local_48 = (uint64_t)v13;
                *(ptr_u *)&local_40[8] = (void *)sub_1446c5870;
                *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
            }
            v15 = sub_144dd7540(v4->f0x9c_32) + 1356;
            v16 = *(uint32_u *)v15;
            if (((uint8_t)v16 & 8) != 0) {
                v17 = v16;
            } else {
                sub_1446c1870(a1, ((struct s_1400016d0_33 *)(a1->f0x138_64)));
                a1->f0x130_8 = 1;
                v17 = *(uint32_u *)v15;
            }
            *(uint32_u *)v15 = v17 | 0x10;
            if ((uint8_t)sub_1446c58a0(a1) == 0) {
                v18 = *(uint8_t *)(a1->f0x140_64 + 48);
                if (__builtin_expect(!!(v18 == 3), 1)) {
                    if ((uint8_t)sub_1446c1b30(a1) == 0) {
                        if ((uint8_t)sub_140803cf0(((struct s_1400016d0_33 *)(a1->f0x140_64)), a1->f0x118_32, 16) == 0) {
                            v19 = 3;
                            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v19);
                            sub_144ecf9b0();
                            return;
                        }
                        v20 = 6;
                        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v20);
                        sub_144ecf9b0();
                        return;
                    }
                    v21 = (uint32_t)(uint8_t)sub_1446c1c90(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x120_8) | 6;
                } else {
                    if (v18 != 2) {
                        sub_144ecf9b0();
                        return;
                    }
                    if ((uint8_t)sub_1446c5950(((struct s_1400016d0_33 *)(a1->f0x138_64))) != 0) {
                        sub_144ecf9b0();
                        return;
                    }
                    v21 = (uint32_t)(uint8_t)sub_1446c1c90(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x120_8) | 6;
                }
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v21);
            } else if ((uint8_t)sub_1446c5950(((struct s_1400016d0_33 *)(a1->f0x138_64))) == 0) {
                v22 = 2;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v22);
            }
        } else {
            if ((uint8_t)sub_144ecebe0(v3) != 0) {
                v6 = v3;
            } else {
                sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, 0x20025, 0, 1, 5);
                v1 = (struct s_1446bfd00_32 *)a1->f0x138_64;
                v6 = v1->f0x9c_32;
            }
            if ((uint8_t)sub_14506d5a0(v6) == 0) {
                v7 = (struct s_1446bfd00_39 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, 0x2001a, 0, 1, 5);
                if (__builtin_expect(!!(v7 == NULL), 0)) {
                    sub_144ecf9b0();
                    return;
                }
                v8 = v7->f0x70_64;
                v9 = (void *)(((uint64_t)v7 + 31) & 0xfffffffffffffff0);
                if (v8 != 0) {
                    ((fn_t)v8)(v9);
                }
                if (v9 != NULL) {
                    *(ptr_u *)(((char *)(v9)) + 8) = v1;
                }
                v7->f0x60_64 = (uint64_t)sub_1446c5840;
                v7->f0x68_64 = (uint64_t)sub_1408d04c0;
                v7->f0x70_64 = (uint64_t)sub_140004380;
            } else {
                v10 = ((uint64_t)(((char *)(sub_144fdf400(v6))) + 20));
                v11 = atomic_or16(v10, 2);
            }
        }
    }
    sub_144ecf9b0();
    return;
}

void sub_1446bff90(struct class_146663da0 *a1)
{
    struct s_1446bff90_33 *v1;
    bool v2, v10, v23, v32;
    uint8_t v3;
    uint32_t v4, v11, v17, v24, v33;
    struct s_1446bff90_35 *v5;
    uint64_t v6, v7, v8, v9, v12, v15, v19, v20, v21, v22, v25, v28, v29, v30, v31, v34;
    void *v13, *v26, *v35;
    struct class_146664a30 *v14;
    struct s_1416c61d0_1 *v16;
    struct s_1446bff90_36 *v18;
    struct s_1446bff90_34 *v27;
    uint32_t local_38;
    uint32_t local_30;
    uint32_t local_28;

    v1 = (struct s_1446bff90_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0;
    } else {
        v3 = v1->f0x550_8 & 1;
    }
    v4 = a1->f0x124_32;
    if (v4 == 2) {
        sub_1446c1400(a1, 0xaa83e3a5);
        if (v3 == 0) {
            if (v2) {
                return;
            }
            sub_1416c61d0(((struct class_146377ed0 *)(v1)), ((struct s_1400016d0_33 *)(a1->f0x140_64)), 0xffffffff); return;
        }
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v6 = v5->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v6 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (v6 != v9) {
                v6 = v10 ? v6 : v9;
            } else {
                break;
            }
        }
        v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
        v12 = v5->f0x28_64 + v7;
        *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
        v13 = (void *)v5->f0x0_64;
        if (v13 == NULL) {
            __trap("bp");
        }
        v14 = ((struct class_146664a30 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
        if (v5->f0x18_64 != 0) {
            sub_14004c030(v5, v14);
        }
        v15 = a1->f0x138_64;
        v16 = (struct s_1416c61d0_1 *)a1->f0x140_64;
        local_38 = 0x9812bb50;
        v17 = 0x8451f94f;
    } else {
        if (v4 != 1) {
            sub_1446c1400(a1, 0x4b18d6cd);
            if (v3 == 0) {
                if (v2) {
                    return;
                }
                sub_1416c61d0(((struct class_146377ed0 *)(v1)), ((struct s_1400016d0_33 *)(a1->f0x140_64)), 0xffffffff); return;
            }
            v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v19 = v18->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v19 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v20 = (uint64_t)(uint32_t)v19 << 2;
                v21 = (*(uint32_u *)(v18->f0x28_64 + v20) & 0x1ffff) | (v19 & 0xffffffff00000000);
                v22 = atomic_cas64((uint64_t)&v18->f0x20_64, v19, v21);
                v23 = v19 == v22;
                if (v19 != v22) {
                    v19 = v23 ? v19 : v22;
                } else {
                    break;
                }
            }
            v24 = atomic_add32((uint64_t)&v18->f0x10_32, 1);
            v25 = v18->f0x28_64 + v20;
            *(uint32_u *)v25 = *(uint32_u *)v25 | v18->f0x30_32;
            v26 = (void *)v18->f0x0_64;
            if (v26 == NULL) {
                __trap("bp");
            }
            v14 = ((struct class_146664a30 *)(((char *)(v26)) + v18->f0x8_32 * (uint32_t)v19));
            if (v18->f0x18_64 != 0) {
                sub_14004c030(v18, v14);
            }
            v15 = a1->f0x138_64;
            v16 = (struct s_1416c61d0_1 *)a1->f0x140_64;
            local_28 = 0x3a03d45e;
            local_30 = 0xbadcc64;
            local_38 = 0xf7c7c126;
            goto L_b30;
        }
        sub_1446c1400(a1, 0xc53cc3c7);
        if (v3 == 0) {
            if (v2) {
                return;
            }
            sub_1416c61d0(((struct class_146377ed0 *)(v1)), ((struct s_1400016d0_33 *)(a1->f0x140_64)), 0xffffffff); return;
        }
        v27 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v28 = v27->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v28 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v29 = (uint64_t)(uint32_t)v28 << 2;
            v30 = (*(uint32_u *)(v27->f0x28_64 + v29) & 0x1ffff) | (v28 & 0xffffffff00000000);
            v31 = atomic_cas64((uint64_t)&v27->f0x20_64, v28, v30);
            v32 = v28 == v31;
            if (v28 != v31) {
                v28 = v32 ? v28 : v31;
            } else {
                break;
            }
        }
        v33 = atomic_add32((uint64_t)&v27->f0x10_32, 1);
        v34 = v27->f0x28_64 + v29;
        *(uint32_u *)v34 = *(uint32_u *)v34 | v27->f0x30_32;
        v35 = (void *)v27->f0x0_64;
        if (v35 == NULL) {
            __trap("bp");
        }
        v14 = ((struct class_146664a30 *)(((char *)(v35)) + v27->f0x8_32 * (uint32_t)v28));
        if (v27->f0x18_64 != 0) {
            sub_14004c030(v27, v14);
        }
        v15 = a1->f0x138_64;
        v16 = (struct s_1416c61d0_1 *)a1->f0x140_64;
        local_38 = 0x75cbd663;
        v17 = 0x8451f94f;
    }
    local_28 = v17;
    local_30 = v17;
L_b30:
    ((struct class_146664a30 *)(v14))->ctor(v16, v15, 1, local_38, local_30, local_28);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v14)), 0);
    if (v2) {
        return;
    }
    sub_1416c61d0(((struct class_146377ed0 *)(v1)), ((struct s_1400016d0_33 *)(a1->f0x140_64)), 0xffffffff); return;
}

void sub_1446c0230(struct class_146663da0 *a1)
{
    uint32_t v1, v3, v5, v7;
    struct s_1446c0230_34 *v2;
    uint64_t v4, v10, v14, v16;
    struct s_140a51600_1 *v6;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_1452e2b10_0 *v11;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1452e2b10_0 *v15;
    uint32_t local_c5c;
    uint8_t local_c58[136];
    uint8_t local_bc8[269];
    uint8_t local_aa8[400];
    uint8_t local_918[2229];

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_1446c0230_34 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        if ((v2->f0x54c_8 & 8) != 0) {
            a1->f0x134_32 = *(uint32_u *)&g_14abbef40;
            return;
        }
        if (v2->f0x4dc_32 != 2) {
            v3 = v1;
        } else if (a1->f0x130_8 != 0) {
            v3 = v1;
        } else {
            sub_1446c1870(a1, ((struct s_1400016d0_33 *)(a1->f0x138_64)));
            a1->f0x130_8 = 1;
            v3 = *(uint32_u *)(a1->f0x10_64 + 156);
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1446c13b0(v3, a1->f0x134_32) == 0 && a1->f0x128_8 != 1), 0)) {
        return;
    }
    v4 = sub_144dd7540(v3) + 1360;
    v5 = *(uint32_u *)v4;
    if ((v5 & 0x401) == 1) {
        if (*(float_u *)&g_14a951974 >= a1->f0xd4_f32) {
            return;
        }
    }
    v6 = (struct s_140a51600_1 *)a1->f0x138_64;
    if ((uint8_t)sub_1446bf9a0(v3, v6) == 0) {
        v7 = v5;
    } else {
        *(uint32_u *)&local_bc8[40] = 0;
        *(v256_u *)&local_bc8[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_bc8 = (void *)&g_1466e4b68;
        *(v256_u *)&local_bc8[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_bc8[64] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_bc8[96] = 0x1ffff;
        *(uint128_u *)&local_bc8[100] = 0;
        *(uint128_u *)&local_bc8[112] = 0;
        *(uint32_u *)&local_bc8[128] = 0xffffff;
        *(uint8_t *)&local_bc8[268] = 0;
        *(uint128_u *)&local_bc8[136] = 0;
        *(uint32_u *)&local_bc8[152] = 0;
        *(uint128_t *)&local_bc8[160] = 0;
        *(uint8_t *)&local_bc8[176] = 0;
        *(uint128_u *)&local_bc8[184] = 0;
        *(uint8_t *)&local_bc8[200] = 0;
        *(uint32_u *)&local_bc8[224] = 0;
        *(uint128_t *)&local_bc8[208] = 0;
        *(uint128_t *)&local_bc8[240] = 0;
        *(uint64_u *)&local_bc8[256] = 0;
        sub_144fdb460(((struct s_1400028d0_0 *)(local_bc8)));
        sub_140a51600(((struct class_1466e4b68 *)(local_bc8)), v6);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_c5c = 0;
        }
        sub_141bbec10(((struct s_1406d2e80_0 *)(local_918)), ((void *)(a1->f0x10_64)), ((struct s_1400028d0_0 *)(local_bc8)), &local_c5c);
        sub_1406d5560(local_aa8, local_918);
        *(uint8_t *)&local_918[2228] = *(uint8_t *)&local_918[2228] | 1;
        *(uint128_t *)local_c58 = 0;
        *(uint64_u *)&local_c58[16] = 0;
        *(uint64_u *)&local_c58[24] = 0x3f80000000000000;
        *(uint128_t *)&local_c58[32] = 0;
        *(uint64_u *)&local_c58[48] = 0x3f8000003f800000;
        *(uint64_u *)&local_c58[56] = 0x3f8000003f800000;
        *(uint128_t *)&local_c58[64] = 0;
        *(uint32_u *)&local_c58[80] = 0x1ffff;
        *(uint64_u *)&local_c58[84] = 0;
        *(uint16_u *)&local_c58[92] = 255;
        *(uint8_t *)&local_c58[94] = 0;
        *(uint64_u *)&local_c58[96] = 0x1ffff00000000;
        *(uint64_u *)&local_c58[104] = 0x1ffff;
        *(uint32_u *)&local_c58[112] = 0;
        *(uint64_u *)&local_c58[120] = 0x1ffff00000000;
        *(uint64_u *)&local_c58[128] = 0;
        sub_140a0ac80(((struct s_140a0ac80_0 *)(local_c58)));
        sub_141db0e90(((struct s_1406d2d80_0 *)(local_aa8)), ((struct s_1437a3260_2 *)(local_c58)), 0x17aa88a0);
        if (*(uint64_u *)local_c58 != 0) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 3);
            v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_c58[8]));
            if (v8 != NULL) {
                sub_1450cb0e0(v8, &local_c58[8]);
            }
            *(uint64_u *)&local_c58[8] = 0;
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_c58));
            if (v9 != NULL) {
                sub_1450cb0e0(v9, local_c58);
            }
            sub_14101e4e0(((struct s_14101e4e0_0 *)(local_918)));
            v10 = *(uint64_u *)&local_bc8[256];
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_bc8[240]));
            if (v11 == NULL) {
                return;
            }
            sub_1452e2b10(v11, *(uint16_u *)&local_bc8[232]);
            return;
        }
        v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_c58[8]));
        if (v12 != NULL) {
            sub_1450cb0e0(v12, &local_c58[8]);
            v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_c58));
            *(uint64_u *)&local_c58[8] = 0;
            if (v13 != NULL) {
                sub_1450cb0e0(v13, local_c58);
            }
        }
        sub_14101e4e0(((struct s_14101e4e0_0 *)(local_918)));
        v14 = *(uint64_u *)&local_bc8[256];
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_bc8[240]));
        if (v15 != NULL) {
            sub_1452e2b10(v15, *(uint16_u *)&local_bc8[232]);
        }
        v7 = *(uint32_u *)v4;
    }
    if ((uint8_t)sub_1446c1b30(a1) == 0 || (v7 & 1) != 0) {
        if ((uint8_t)sub_1446c1cd0(a1) == 0) {
            if (((uint8_t)v7 & 1) != 0) {
                a1->f0xca_8 = a1->f0xca_8 | 2;
            }
            v16 = 3;
        } else if ((uint8_t)sub_1446c1eb0(a1) == 0) {
            v16 = 9;
        } else {
            v16 = 5;
        }
    } else {
        v16 = (uint32_t)(uint8_t)sub_1446c1c90(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x120_8) | 6;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v16);
    return;
}

void sub_1446c0640(struct class_146663da0 *a1)
{
    struct s_1446c0640_32 *v1;
    uint32_t v2, v3;
    struct s_1416c61d0_0 *v4;

    sub_142c63820(((struct s_1400016d0_33 *)(a1->f0x138_64)));
    v1 = (struct s_1446c0640_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14140b5c0(v1->f0x9c_32) == 0) {
        v2 = a1->f0x124_32;
        v3 = v2 == 2 ? (uint32_t)0x9812bb50 : 0xf7c7c126;
        ((void (*)(FD_ANYARGS))sub_1446c1400)(a1, v2 != 1 ? v3 : 0x75cbd663, (uint8_t)v3);
        v1 = (struct s_1446c0640_32 *)a1->f0x10_64;
        if (v1 == NULL) {
            return;
        }
    }
    v4 = (struct s_1416c61d0_0 *)sub_144dd7540(v1->f0x9c_32);
    if (v4 != NULL) {
        sub_1416c61d0(v4, ((struct s_1400016d0_33 *)(a1->f0x140_64)), 0xffffffff); return;
    }
    return;
}

void sub_1446c06e0(struct class_146663da0 *a1)
{
    struct s_1446c06e0_33 *v1;
    struct s_140a51600_1 *v2, *v15;
    uint32_t v3, v12, v13, v14, v16;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;
    uint64_t v6, v10, v17;
    struct s_1452e2b10_0 *v7;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_1452e2b10_0 *v11;
    uint32_t local_c5c;
    uint8_t local_c58[136];
    uint8_t local_bc8[269];
    uint8_t local_aa8[400];
    uint8_t local_918[1664];
    uint8_t local_298[624];

    v1 = (struct s_1446c06e0_33 *)a1->f0x10_64;
    v2 = (struct s_140a51600_1 *)a1->f0x138_64;
    v3 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1446bf9a0(v3, v2) != 0), 0)) {
        *(uint32_u *)&local_bc8[40] = 0;
        *(v256_u *)&local_bc8[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_bc8 = (void *)&g_1466e4b68;
        *(v256_u *)&local_bc8[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_bc8[64] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_bc8[96] = 0x1ffff;
        *(uint128_u *)&local_bc8[100] = 0;
        *(uint128_u *)&local_bc8[112] = 0;
        *(uint32_u *)&local_bc8[128] = 0xffffff;
        *(uint8_t *)&local_bc8[268] = 0;
        *(uint128_u *)&local_bc8[136] = 0;
        *(uint32_u *)&local_bc8[152] = 0;
        *(uint128_t *)&local_bc8[160] = 0;
        *(uint8_t *)&local_bc8[176] = 0;
        *(uint128_u *)&local_bc8[184] = 0;
        *(uint8_t *)&local_bc8[200] = 0;
        *(uint32_u *)&local_bc8[224] = 0;
        *(uint128_t *)&local_bc8[208] = 0;
        *(uint128_t *)&local_bc8[240] = 0;
        *(uint64_u *)&local_bc8[256] = 0;
        sub_144fdb460(((struct s_1400028d0_0 *)(local_bc8)));
        sub_140a51600(((struct class_1466e4b68 *)(local_bc8)), v2);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_c5c = 0;
        }
        sub_141bbec10(((struct s_1406d2e80_0 *)(local_918)), v1, ((struct s_1400028d0_0 *)(local_bc8)), &local_c5c);
        sub_1406d5560(local_aa8, local_918);
        *(uint128_t *)local_c58 = 0;
        *(uint64_u *)&local_c58[16] = 0;
        *(uint64_u *)&local_c58[24] = 0x3f80000000000000;
        *(uint128_t *)&local_c58[32] = 0;
        *(uint64_u *)&local_c58[48] = 0x3f8000003f800000;
        *(uint64_u *)&local_c58[56] = 0x3f8000003f800000;
        *(uint128_t *)&local_c58[64] = 0;
        *(uint32_u *)&local_c58[80] = 0x1ffff;
        *(uint64_u *)&local_c58[84] = 0;
        *(uint16_u *)&local_c58[92] = 255;
        *(uint8_t *)&local_c58[94] = 0;
        *(uint64_u *)&local_c58[96] = 0x1ffff00000000;
        *(uint64_u *)&local_c58[104] = 0x1ffff;
        *(uint32_u *)&local_c58[112] = 0;
        *(uint64_u *)&local_c58[120] = 0x1ffff00000000;
        *(uint64_u *)&local_c58[128] = 0;
        sub_140a0ac80(((struct s_140a0ac80_0 *)(local_c58)));
        sub_141db0e90(((struct s_1406d2d80_0 *)(local_aa8)), ((struct s_1437a3260_2 *)(local_c58)), 0x17aa88a0);
        sub_1452dfc40(((char *)((void *)a1)) + 328, ((struct class_1463ca1c0 *)(sub_1456e8a50(((struct s_1400028d0_0 *)(local_298)), ((struct s_143442c10_32 *)(local_c58)), 1))));
        if (a1->f0x148_64 != 0) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 4);
            v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_c58[8]));
            if (__builtin_expect(!!(v4 != NULL), 1)) {
                sub_1450cb0e0(v4, &local_c58[8]);
            }
            *(uint64_u *)&local_c58[8] = 0;
            v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_c58));
            if (v5 != NULL) {
                sub_1450cb0e0(v5, local_c58);
            }
            sub_14101e4e0(((struct s_14101e4e0_0 *)(local_918)));
            v6 = *(uint64_u *)&local_bc8[256];
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_bc8[240]));
            if (v7 == NULL) {
                return;
            }
            sub_1452e2b10(v7, *(uint16_u *)&local_bc8[232]);
            return;
        }
        v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_c58[8]));
        if (v8 != NULL) {
            sub_1450cb0e0(v8, &local_c58[8]);
        }
        *(uint64_u *)&local_c58[8] = 0;
        v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_c58));
        if (v9 != NULL) {
            sub_1450cb0e0(v9, local_c58);
        }
        sub_14101e4e0(((struct s_14101e4e0_0 *)(local_918)));
        v10 = *(uint64_u *)&local_bc8[256];
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_bc8[240]));
        if (v11 != NULL) {
            sub_1452e2b10(v11, *(uint16_u *)&local_bc8[232]);
        }
    } else {
        if (__builtin_expect(!!((uint8_t)sub_14140b5c0(v3) != 0), 0)) {
            return;
        }
        v12 = *(uint32_u *)(sub_144dd7540(v3) + 1248);
        if ((uint8_t)sub_14498e290(v12) == 0) {
            v13 = a1->f0x124_32;
            v14 = v13 == 2 ? (uint32_t)0x9812bb50 : 0xf7c7c126;
            ((void (*)(FD_ANYARGS))sub_1446c1400)(a1, v13 != 1 ? v14 : 0x75cbd663, (uint8_t)v14);
        }
        sub_1446c17d0(a1);
        v15 = (struct s_140a51600_1 *)a1->f0x138_64;
        if (v15 != NULL) {
            sub_1446c1870(a1, v15);
        }
        if ((uint8_t)sub_1446c1b30(a1) != 0) {
            v16 = (uint32_t)(uint8_t)sub_1446c1c90(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x120_8) | 6;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v16); return;
        }
    }
    if ((uint8_t)sub_1446c1cd0(a1) == 0) {
        return;
    }
    if ((uint8_t)sub_1446c1eb0(a1) == 0) {
        v17 = 9;
    } else {
        v17 = 5;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v17);
    return;
}

void sub_1446c0ad0(struct class_146663da0 *a1)
{
    struct s_1452dfc40_1 *v1;

    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(a1->f0x148_64)), 0);
    if (__builtin_expect(!!(a1->f0x148_64 == 0), 1)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = (struct s_1452dfc40_1 *)a1->f0x148_64;
    if (v1 != NULL) {
        sub_1452dfd90(((struct s_1400016d0_33 *)(v1)), ((char *)((void *)a1)) + 328);
    }
    a1->f0x148_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
}

void sub_1446c0b40(struct class_146663da0 *a1)
{
    struct s_1446c0b40_32 *v1;
    struct s_142b83df0_0 *v2;
    struct s_1446c0b40_34 *v3;
    uint64_t v4;

    a1->f0x12c_32 = a1->f0xd4_32;
    if (a1->f0x68_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_1446c0b40_32 *)a1->f0x20_64;
    }
    v2 = (struct s_142b83df0_0 *)a1->f0x138_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_142b83df0(v2) != 0) {
            if (__builtin_expect(!!(v1 != NULL), 1)) {
                if ((uint8_t)sub_1413c4920(v1, 0, 1, 1) != 0) {
                    v3 = (struct s_1446c0b40_34 *)sub_1450dbe50(*(uint32_u *)(a1->f0x10_64 + 156));
                    goto L_b11;
                }
            }
            sub_1446c17d0(a1);
            sub_1446c1870(a1, ((struct s_1400016d0_33 *)(a1->f0x138_64)));
            if ((uint8_t)sub_1446c1b30(a1) != 0) {
                v4 = (uint32_t)(uint8_t)sub_1446c1c90(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x120_8) | 6;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4); return;
            }
        }
    }
    v3 = (struct s_1446c0b40_34 *)sub_1450dbe50(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        v4 = ((uint64_t)((uint8_t)sub_1446c1eb0(a1) ^ 1) << 2) + 5;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4); return;
    }
L_b11:
    if ((v1->f0xc0_8 & 2) != 0 || v3->f0x78_8 != 0) {
        v4 = ((uint64_t)((uint8_t)sub_1446c1eb0(a1) ^ 1) << 2) + 5;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4); return;
    }
    if ((uint8_t)sub_1446c1cd0(a1) == 0) {
        return;
    }
    v4 = ((uint64_t)((uint8_t)sub_1446c1eb0(a1) ^ 1) << 2) + 5;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4); return;
}

void sub_1446c0c40(struct class_146663da0 *a1)
{
    uint32_t v1, v2, v7, v14, v15, v17, v18, v20, v21;
    struct s_1446c0c40_32 *v3;
    struct s_1446c0c40_33 *v4;
    struct s_1446c0c40_34 *v5, *v9;
    uint64_t v6, v8, v11, v12, v16;
    struct s_1446c0c40_35 *v10;
    void *v13;
    struct s_1446c0c40_36 *v19;
    uint8_t local_50[16];
    uint8_t local_40[32];

    sub_142c63820(((struct s_1400016d0_33 *)(a1->f0x138_64)));
    v1 = a1->f0x124_32;
    v2 = v1 == 2 ? (uint32_t)0x89a3ebe8 : 0x44accdfe;
    ((void (*)(FD_ANYARGS))sub_1446c1400)(a1, v1 != 1 ? v2 : 0x47cf6400, (uint8_t)v2);
    v3 = (struct s_1446c0c40_32 *)a1->f0x10_64;
    v4 = (struct s_1446c0c40_33 *)sub_144dd7540(v3->f0x9c_32);
    if (v4 != NULL) {
        if (a1->f0x124_32 == 1) {
            v5 = (struct s_1446c0c40_34 *)a1->f0x140_64;
            v6 = sub_1450e1ce0(v5->f0x9c_32, v3, 1, 0, 0);
            if ((uint32_t)v6 != -1) {
                v7 = (uint32_t)sub_1450e1670(v5, (uint32_t)v6, 13);
                if (v7 != -1) {
                    v4->f0x5f0_32 = v7;
                }
            }
        }
        v4->f0x54c_8 = v4->f0x54c_8 | 1;
        if ((v4->f0x550_8 & 8) != 0) {
            if ((uint8_t)sub_144ef6160(v3) == 0) {
                if ((uint8_t)sub_140a395a0(v3->f0x9c_32) == 0) goto L_b10;
            }
            v8 = a1->f0x138_64;
            if (v8 != 0) {
                *(ptr_u *)local_50 = v3;
                *(ptr_u *)local_40 = local_50;
                *(ptr_u *)&local_40[8] = (void *)sub_1446c1690;
                *(uint64_u *)&local_50[8] = v8;
                *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
            }
        }
    }
L_b10:
    sub_142637db0(((struct s_1400016d0_33 *)(a1->f0x138_64)), v3, 0);
    sub_144139fe0(v3, 2);
    v9 = (struct s_1446c0c40_34 *)a1->f0x140_64;
    if (v9 == NULL) {
        return;
    }
    if (v9->f0x30_8 != 2) {
        return;
    }
    v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v11 = v10->f0x0_64;
    v12 = v10->f0x8_32;
    v13 = (void *)v10->f0x28_64;
    v14 = (uint32_t)(((uint64_t)v3 - v11) / v12) & 0x1ffff;
    v15 = (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    v16 = a1->f0x138_64;
    if (v16 == 0) {
        v17 = 0x1ffff;
    } else {
        v18 = (uint32_t)((v16 - v11) / v12) & 0x1ffff;
        v17 = (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
    }
    v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v20 = (uint32_t)(((uint64_t)v9 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
    v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000;
    *(uint32_u *)local_50 = v15;
    *(uint32_u *)&local_50[4] = v17;
    *(ptr_u *)local_40 = local_50;
    *(uint32_u *)&local_50[8] = v21 | v20;
    *(ptr_u *)&local_40[8] = (void *)sub_1446c16d0;
    *(ptr_u *)&local_40[16] = (void *)sub_14236bed0;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
    return;
}

void sub_1446c0e70(struct class_146663da0 *a1)
{
    float v1;
    struct s_1446c0e70_32 *v2;
    bool v3;

    v1 = a1->f0xd4_f32;
    v2 = (struct s_1446c0e70_32 *)a1->f0x10_64;
    v3 = f32_unordered(v1, 0.0f);
    if (f32_lessgreater(v1, 0.0f) || v3) {
        sub_141595360(v2);
    } else {
        sub_1402d99f0(v2->f0x9c_32, 0);
    }
    sub_141a6f630(v2, __noarg, __noarg);
    if ((uint8_t)sub_1446c13b0(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x134_32) == 0) {
        return;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 9); return;
}

void sub_1446c0ef0(struct class_146663da0 *a1)
{
    struct s_1446c0ef0_32 *v1;
    struct s_1446c0ef0_33 *v2, *v5;
    uint32_t v3;
    struct s_1446c0ef0_34 *v4;
    uint32_t local_1c;

    sub_142c63820(((struct s_1400016d0_33 *)(a1->f0x138_64)));
    v1 = (struct s_1446c0ef0_32 *)a1->f0x10_64;
    sub_1446c1400(a1, a1->f0x128_8 == 0 ? (a1->f0x124_32 == 2 ? (uint32_t)0x52f534c6 : 0x82836dcb) : 0x1e7acff2);
    if ((uint8_t)sub_144e52850(v1->f0x9c_32) != 0) {
        v2 = (struct s_1446c0ef0_33 *)a1->f0x140_64;
        if (v2 != NULL && v2->f0x30_8 == 2) {
            sub_1433328f0(((struct class_1462e6510 *)(v2)), 0);
        }
    }
    sub_140481510(&local_1c);
    v3 = local_1c;
    if (a1->f0x178_32 != v3) {
        a1->f0x178_32 = v3;
    }
    sub_14384d130(v1, ((struct s_1400016d0_33 *)(a1->f0x140_64)), a1->f0x138_64);
    sub_142637db0(((struct s_1400016d0_33 *)(a1->f0x138_64)), v1, 1);
    v4 = (struct s_1446c0ef0_34 *)sub_144dd7540(v1->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_1446c0ef0_33 *)a1->f0x140_64;
        if (v5->f0x30_8 != 3) {
            v4->f0x54c_8 = v4->f0x54c_8 | 1;
        }
        sub_1416c61d0(v4, v5, 0xffffffff);
    }
    return;
}

void sub_1446c0fe0(struct class_146663da0 *a1)
{
    float v1;
    struct s_1446c0fe0_32 *v2;
    bool v3;
    uint64_t v4;
    uint32_t v5;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = a1->f0xd4_f32;
    v2 = (struct s_1446c0fe0_32 *)a1->f0x10_64;
    v3 = f32_unordered(v1, 0.0f);
    if (f32_lessgreater(v1, 0.0f) || v3) {
        sub_141595360(v2);
    } else {
        sub_1402d99f0(v2->f0x9c_32, 0);
    }
    sub_141a6f630(v2, __noarg, __noarg);
    v4 = a1->f0x138_64;
    if (v4 != 0) {
        *(ptr_u *)local_30 = &local_38;
        *(ptr_u *)&local_30[8] = (void *)sub_1446c1640;
        local_38 = v4;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    }
    if ((uint8_t)sub_1446c13b0(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x134_32) != 0) {
        v5 = (uint32_t)(uint8_t)sub_1446c1500(a1) ^ 9;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5);
    }
    return;
}

void sub_1446c10a0(struct class_146663da0 *a1)
{
    struct s_1446c10a0_32 *v1;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_1446c10a0_32 *)a1->f0x140_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1446c1500(a1) == 0 && v1->f0x30_8 == 3) {
        if ((uint8_t)sub_14506d5a0(v1->f0x9c_32) != 0) {
            local_18 = a1->f0x10_64;
            local_20 = a1->f0x138_64;
            sub_1446c1570(v1, &local_20, &local_18);
        }
    }
    return;
}

void sub_1446c1100(struct class_146663da0 *a1)
{
    struct s_1446c1100_32 *v1;
    struct s_1446c1100_33 *v2;
    uint32_t v3;
    uint32_t local_24;

    sub_142c63820(((struct s_1400016d0_33 *)(a1->f0x138_64)));
    v1 = (struct s_1446c1100_32 *)a1->f0x10_64;
    v2 = (struct s_1446c1100_33 *)sub_144dd7540(v1->f0x9c_32);
    sub_1446c1400(a1, a1->f0x124_32 != 2 ? (a1->f0x118_32 == -1 ? (uint32_t)0x36523460 : 0x7932c676) : 0x52f534c6);
    sub_140481510(&local_24);
    v3 = local_24;
    if (a1->f0x178_32 != v3) {
        a1->f0x178_32 = v3;
    }
    sub_14384d130(v1, ((struct s_1400016d0_33 *)(a1->f0x140_64)), a1->f0x138_64);
    sub_142637db0(((struct s_1400016d0_33 *)(a1->f0x138_64)), v1, 1);
    v2->f0x54c_8 = v2->f0x54c_8 | 2;
    sub_1416c61d0(v2, ((struct s_1400016d0_33 *)(a1->f0x140_64)), 0xffffffff);
    sub_1458c5350(v1->f0x9c_32, ((struct s_1400016d0_33 *)(a1->f0x140_64)));
    return;
}

void sub_1446c11e0(struct class_146663da0 *a1)
{
    struct s_1446c11e0_33 *v1;
    void *v2;
    struct s_1446c11e0_34 *v3;
    struct s_1446c11e0_32 *v4;
    uint64_t v5;
    struct s_142d4f240_1 *v6;

    v1 = (struct s_1446c11e0_33 *)a1->f0x10_64;
    v2 = (void *)sub_144eb3780(*(uint32_u *)(a1->f0x140_64 + 156));
    sub_141401180(v1, 0.1f);
    v3 = (struct s_1446c11e0_34 *)sub_144dd7540(v1->f0x9c_32);
    if (v3 != NULL) {
        if ((v3->f0x3b_8 & 0x20) != 0) {
            v4 = (struct s_1446c11e0_32 *)a1->f0x140_64;
            if (v4 != NULL && v4->f0x30_8 == 2 && (v4->f0xfa_8 & 0xfe) == 10) {
                sub_1438380c0(v4, ((void *)(a1->f0x10_64)), 1, 1, 1, 0);
            }
        }
    }
    if ((uint8_t)sub_1446c1490(a1) == 0) {
        return;
    }
    if (v2 == NULL) {
        v5 = 0xffffffff;
    } else {
        v5 = sub_1450e1d70(v2, v1);
    }
    if ((uint32_t)v5 != a1->f0x11c_32) {
        if (!(a1->f0xd4_f32 > *(float_u *)&g_149e412e4)) {
            return;
        }
    } else {
        v6 = (struct s_142d4f240_1 *)a1->f0x138_64;
        if (v6 != NULL) {
            sub_14383bd70(v1, v6);
        }
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 9); return;
}

void sub_1446c12e0(struct class_146663da0 *a1)
{
    sub_1446c1400(a1, 0xa5f9536c); return;
}

void sub_1446c12f0(struct class_146663da0 *a1)
{
    struct s_1446c12f0_33 *v1;
    void *v2;
    uint32_t v3, v5, v7, v8;
    struct s_1446c12f0_34 *v4;
    uint64_t v6;

    v1 = (struct s_1446c12f0_33 *)a1->f0x10_64;
    v2 = (void *)sub_144eb3780(*(uint32_u *)(a1->f0x140_64 + 156));
    if (v2 == NULL) {
        v3 = v1->f0x9c_32;
        v4 = (struct s_1446c12f0_34 *)sub_144dd7540(v3);
        v5 = v3;
    } else {
        v6 = sub_1450e1d70(v2, v1);
        v7 = v1->f0x9c_32;
        v4 = (struct s_1446c12f0_34 *)sub_144dd7540(v7);
        if ((uint32_t)v6 != -1) {
            v5 = v7;
            goto L_b6;
        }
        v5 = v7;
    }
    v8 = v4->f0x54c_32;
    if (((uint8_t)v8 & 4) != 0) {
        v4->f0x54c_32 = v8 | 1;
        v5 = v1->f0x9c_32;
    }
L_b6:
    if ((uint8_t)sub_1446c13b0(v5, a1->f0x134_32) != 0 || (v4->f0x54c_8 & 1) != 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 9); return;
    }
    return;
}

int8_t sub_1446c13b0(uint32_t a1, uint32_t a2)
{
    struct s_1446c13b0_32 *v1;
    uint32_t v2;
    uint8_t v3;
    uint64_t v4;

    v1 = (struct s_1446c13b0_32 *)sub_144dd7540(a1);
    v2 = v1->f0x4dc_32;
    v3 = 1;
    if (v2 == 0 || v2 == 3) {
        return v3;
    }
    if (a2 != 0) {
        v4 = sub_144dc06c0(a2);
        if ((uint32_t)v4 >= 6001) {
            return (v1->f0x553_8 & 4) == 0;
        }
    }
    return 0;
}

void sub_1446c1400(struct class_146663da0 *a1, uint32_t a2)
{
    struct s_1446c1400_33 *v1;
    struct s_1446c1400_34 *v2;

    sub_14158ea70(((struct s_1403c4850_0 *)(sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156)) + 1232)), a2);
    a1->f0x134_32 = *(uint32_u *)&g_14abbef40;
    v1 = (struct s_1446c1400_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_1446c1400_34 *)v1->f0x6e68_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_1406d3bd0(v2->f0x30_32, 0x1a10b2a1) == 0) {
                sub_140315750(v2, 0x1a10b2a1, 0); return;
            }
        }
    }
    return;
}

int32_t sub_1446c1490(struct class_146663da0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_1446c1490_33 *v4;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = sub_1446c13b0(v1, a1->f0x134_32);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    v4 = (struct s_1446c1490_33 *)sub_144dd7540(v1);
    if (v4 == NULL) {
        return 0;
    }
    if ((v4->f0x54d_8 & 2) != 0 && (int32_t)v4->f0x38_32 < 0) {
        return v3;
    }
    v5 = v4->f0x5f8_32;
    if (v5 == -1 || v5 == a1->f0x11c_32) {
        return 0;
    }
    v4->f0x3c_8 = v4->f0x3c_8 | 8;
    return 0;
}

int8_t sub_1446c1500(struct class_146663da0 *a1)
{
    struct s_1446c1500_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1446c1500_32 *)a1->f0x140_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return 0;
    }
    if ((uint8_t)sub_140803cf0(v1, a1->f0x118_32, 16) == 0) {
        v2 = *(uint32_u *)(a1->f0x10_64 + 156);
        if ((*(uint8_t *)(sub_144dd7540(v2) + 1376) & 0x40) == 0) {
            v3 = *(uint32_u *)(sub_144dd7540(v2) + 1356);
            if ((v3 & 0x10002000) == 0) {
                return ((uint8_t)v3 & 4) == 0;
            }
        }
    }
    return 0;
}

void sub_1446c1570(struct s_1446c1570_0 *a1, void *a2, void *a3)
{
    struct class_14621cca0 *v1;
    uint64_t v2, v3, v7;
    uint32_t v4, v6, v8, v10;
    struct s_1446c1570_32 *v5;
    struct s_1446c1570_33 *v9;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct class_14621cca0 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        v3 = *(uint64_u *)a3;
        if (v3 == 0) {
            v4 = 0x1ffff;
        } else {
            v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        }
        local_28 = v4;
        v7 = *(uint64_u *)a2;
        if (v7 == 0) {
            v8 = 0x1ffff;
        } else {
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v10 = (uint32_t)((v7 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
        }
        local_24 = v8;
        ((struct class_14621cca0 *)(v1))->ctor(&local_24, &local_28);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

uint64_t sub_1446c1640(void *a1)
{
    uint32_t v1;
    struct s_1446c1640_33 *v2;

    v1 = *(uint32_u *)(*(uint64_u *)a1 + 156);
    v2 = (struct s_1446c1640_33 *)sub_1450f21c0(v1);
    if (v2 != NULL) {
        v2 = (struct s_1446c1640_33 *)sub_144ead4e0(v2->f0x8_64, ((void *)(v2->f0x28_64)));
        if ((uint8_t)(uint64_t)v2 != 0) {
            return ((uint64_t)(sub_14461d9b0(v1, 200)));
        }
    }
    return (uint64_t)v2;
}

struct s_142dc3a50_0 *sub_1446c1690(struct s_1446c1690_0 *a1)
{
    struct s_142dc3a50_0 *v1;

    v1 = (struct s_142dc3a50_0 *)sub_140d01e10(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_142dc3a50_0 *)(sub_142dc3a50(v1, a1->f0x0_64)));
}

void sub_1446c16d0(struct s_1446c16d0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v9, v10, v11, v13;
    struct s_142d49810_0 *v2;
    struct s_1446c16d0_32 *v3;
    uint8_t v7;
    struct s_1446c16d0_33 *v8;
    struct s_1446c16d0_34 *v12;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_142d49810_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        v7 = 0;
    } else {
        v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
        if ((~v9 & v8->f0x30_32) != 0) {
            v7 = 0;
        } else {
            v10 = v6 & 0xfffe0000;
            if ((v9 & 0x7fe0000) != v10) {
                v7 = 0;
            } else {
                v7 = v8->f0x0_64 != 0;
            }
        }
    }
    v11 = a1->f0x8_32;
    if (v11 == 0x1ffff) {
        return;
    }
    v12 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
    v13 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)(v11 & 0x1ffff) << 2));
    if ((~v13 & v12->f0x30_32) != 0) {
        return;
    }
    if ((v13 & 0x7fe0000) == (v11 & 0xfffe0000)) {
        if (((v7 ^ 1) | (v2 == NULL)) == 0 && v12->f0x0_64 != 0) {
            sub_142d49810(v2); return;
        }
    }
    return;
}

void sub_1446c17d0(struct class_146663da0 *a1)
{
    uint64_t v1;
    struct s_1446c17d0_33 *v2;
    struct s_1446c17d0_34 *v3;
    void *v4;

    v1 = ((uint64_t)(sub_1400f7490(*(uint32_u *)(a1->f0x140_64 + 156))));
    v2 = (struct s_1446c17d0_33 *)sub_14528e880(((struct class_1465a9410 *)(v1 + 280)), a1->f0x11c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1446c17d0_34 *)a1->f0x10_64;
    if ((*(uint8_t *)(sub_144dd7540(v3->f0x9c_32) + 1356) & 0x40) != 0 && a1->f0x120_8 != 1) {
        return;
    }
    v4 = (void *)v2->f0x10_64;
    if (__builtin_expect(!!(v4 == v3), 0)) {
        VCALL(v2, 5)(v2, v3); return;
    }
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        sub_141593ea0(v3, v2); return;
    }
    return;
}

void sub_1446c1870(struct class_146663da0 *a1, struct s_1446c1870_1 *a2)
{
    struct s_1446c1870_33 *v1;
    struct s_1446c1870_34 *v2;
    uint32_t v3, v7, v10, v12, v13, v15, v16, v17, v21, v24, v25, v26;
    struct s_1446c1870_35 *v4;
    int32_t v5;
    uint64_t v6, v19;
    struct s_1446c1870_36 *v8;
    uint8_t v9, v20, v23;
    struct s_1446c1870_37 *v11;
    struct s_1446c1870_38 *v14;
    void *v18;
    struct s_145305070_0 *v22;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[32];
    uint8_t local_70[44];

    v1 = (struct s_1446c1870_33 *)a1->f0x140_64;
    v2 = (struct s_1446c1870_34 *)sub_144eb3780(v1->f0x9c_32);
    v3 = a1->f0x124_32;
    if (__builtin_expect(!!(v3 != 1), 1)) {
        if (v2 == NULL) {
            return;
        }
        if ((uint8_t)sub_14092e5c0(v2->f0x8_64, a1->f0x118_32) == 0) {
            return;
        }
    }
    v4 = (struct s_1446c1870_35 *)sub_144da10f0(a2->f0x9c_32);
    if (v4 != NULL && (v4->f0x3c4_8 & 1) != 0) {
        v5 = v4->f0x3b8_32;
        if (v5 >= 1) {
            v6 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v4)) + (v6 << 2) + 850) << 16 == 0xa00000) break;
                v6 = v6 + 1;
                if ((uint64_t)v5 == v6) goto L_b11;
            }
            if (sub_144f3ea40(((struct class_146628a10 *)(v4->f0x650_64)), 160) != 0) {
                return;
            }
        }
    }
L_b11:
    v7 = a1->f0x118_32;
    v8 = (struct s_1446c1870_36 *)sub_144ed5ad0(v1, v7);
    local_98 = (uint64_t)a2;
    local_a0 = (uint64_t)v1;
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v10 = v8->f0x30_32;
        if (((uint8_t)v10 & 8) != 0) {
            v9 = !((v10 >> 14) & 1);
        } else {
            v9 = 0;
        }
    }
    v11 = (struct s_1446c1870_37 *)a1->f0x10_64;
    v12 = v9 != 0 ? 0xffffffff : (v3 == 2 ? 0xffffffff : v7);
    v13 = v11->f0x9c_32;
    local_a8 = (uint64_t)v11;
    v14 = (struct s_1446c1870_38 *)sub_144dd7540(v13);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = v14->f0x56c_32 & 0x2100000;
    v16 = v14->f0x564_32 & 0x4000000;
    v17 = (v14->f0x568_32 << 1) & 0x20000000;
    if (v3 != 2) {
        v18 = ((char *)((void *)v2)) + 64;
        v19 = sub_1450e1d80(((struct s_1404e0980_0 *)(v18)), ((void *)(local_a8)));
        if (__builtin_expect(!!(a1->f0x124_32 == 1), 1)) {
            v20 = 1;
        } else {
            v20 = (v14->f0x54c_8 & 0x40) >> 6;
        }
        v21 = v14->f0x560_32;
        v22 = (struct s_145305070_0 *)local_a0;
        local_ac = v19;
        if ((uint8_t)sub_143847520(v22, (uint32_t)v19) == 0) {
            v23 = 0;
        } else {
            v23 = (uint8_t)sub_14096c740(v22, a1->f0x11c_32);
        }
        v24 = ((v21 & 0x20) << 4) | v16;
        if (v20 == 0) {
            v25 = 1024;
            v26 = v24;
        } else {
            v25 = ((uint32_t)v23 << 7) + (uint64_t)((uint32_t)(uint8_t)sub_140225900(((struct s_1400016d0_33 *)(a1->f0x140_64)), local_ac) << 12) + 3072;
            v26 = a1->f0x120_8 != 0 ? v24 : v24 + 0x10000000;
        }
    } else {
        v12 = -(int32_t)((v14->f0x54d_8 & 0x20) == 0) | a1->f0x118_32;
        v25 = 1024;
        v26 = v16 | 0x800000;
    }
    *(uint64_u *)&local_70[8] = local_98;
    *(uint64_u *)local_70 = local_a8;
    *(uint32_u *)&local_70[16] = v12;
    *(uint32_u *)&local_70[20] = 0;
    *(uint32_u *)&local_70[24] = v25;
    *(uint32_u *)&local_70[28] = v26;
    *(uint32_u *)&local_70[32] = v17;
    *(uint32_u *)&local_70[36] = v15;
    *(uint32_u *)&local_70[40] = 0;
    *(ptr_u *)local_90 = local_70;
    *(ptr_u *)&local_90[8] = (void *)sub_1446c1f10;
    *(ptr_u *)&local_90[16] = (void *)sub_1446c20b0;
    *(ptr_u *)&local_90[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_90)));
    return;
}

int32_t sub_1446c1b30(struct class_146663da0 *a1)
{
    struct s_1446c1b30_32 *v1;
    struct s_1446c1b30_33 *v2;
    uint64_t v3, v4, v6, v11, v12, v14;
    uint32_t v5, v9, v13;
    struct s_1446c1b30_35 *v7;
    void *v8;
    struct s_1446c1b30_36 *v10;

    v1 = (struct s_1446c1b30_32 *)a1->f0x138_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1446c1b30_33 *)a1->f0x10_64;
    v3 = sub_144ef6280(v2->f0x9c_32);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 110) & 0x10) != 0 || (*(uint8_t *)(v3 + 250) & 0x10) != 0) {
            return 0;
        }
    }
    v4 = sub_144ef6280(v1->f0x9c_32);
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 110) & 0x10) != 0 || (*(uint8_t *)(v4 + 250) & 0x10) != 0) {
            return 0;
        }
    }
    v5 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (a1->f0x128_8 != 0) {
        return v5;
    }
    v6 = sub_144eb3780(*(uint32_u *)(a1->f0x140_64 + 156));
    v7 = (struct s_1446c1b30_35 *)sub_14528e870(((struct class_1465a9410 *)(v6 + 280)), a1->f0x11c_32);
    if (v7 == NULL || (v8 = ((void *)(v7->f0x10_64)), ((v8 != NULL) & (v8 != v2)) != 0)) {
        return 0;
    }
    v9 = *(uint32_u *)(a1->f0x138_64 + 156);
    v10 = (struct s_1446c1b30_36 *)sub_144dd7540(v9);
    if (v10 == NULL || (a1->f0xd0_32 & 0x1fc0000) == 0x80000) {
        return 0;
    }
    v11 = sub_144e58980(v9);
    if (a1->f0x140_64 != v11) {
        return v5;
    }
    v12 = sub_14498e290(v10->f0x4e4_32);
    v13 = *(uint32_u *)(sub_144dd7540(v2->f0x9c_32) + 1360);
    if (((uint8_t)v13 & 4) != 0) {
        if ((uint8_t)v12 != 0) {
            return v5;
        }
        v14 = sub_1446c13b0(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x134_32);
        if (__builtin_expect(!!((int8_t)v13 < 0), 1)) {
            return v5;
        }
        if ((uint8_t)v14 != 0) {
            return v5;
        }
    } else if ((((uint8_t)v12 ^ 1) | (uint8_t)((v13 & 8) >> 3)) == 0) {
        return v5;
    }
    return 0;
}

int8_t sub_1446c1c90(uint32_t a1, uint8_t a2)
{
    struct s_1446c1c90_32 *v1;

    v1 = (struct s_1446c1c90_32 *)sub_144dd7540(a1);
    if (v1 != NULL) {
        if (__builtin_expect(!!(*(uint8_t *)&g_149e412e8 == 0), 0)) {
            if ((v1->f0x561_8 & 1) != 0) {
                return (1 | a2) & 1;
            }
        }
    }
    return (0 | a2) & 1;
}

int32_t sub_1446c1cd0(struct class_146663da0 *a1)
{
    uint64_t rdi;
    struct s_1446c1cd0_32 *v1;
    uint32_t v2, v4, v5, v8;
    struct s_1446c1cd0_34 *v3;
    struct s_1446c1cd0_35 *v6;
    uint16_t v7;
    uint64_t v9, v10, v18, v20;
    uint8_t v11, v12, v15;
    float v13;
    struct s_1446c1cd0_36 *v14;
    uint8_t v16;
    bool v17;
    struct s_1446c1cd0_37 *v19;

    v2 = a1->f0x118_32;
    v1 = (struct s_1446c1cd0_32 *)a1->f0x10_64;
    if (v2 != -1) {
        if ((uint8_t)sub_140803cf0(((struct s_1400016d0_33 *)(a1->f0x140_64)), v2, 28) != 0) {
            return 0;
        }
    }
    v3 = (struct s_1446c1cd0_34 *)a1->f0x138_64;
    v4 = (rdi & 0xffffffffffffff00) | 1;
    if (v3 == NULL) {
        return v4;
    }
    v5 = v3->f0x9c_32;
    v6 = (struct s_1446c1cd0_35 *)sub_144dd7540(v5);
    if (v6 == NULL) {
        return v4;
    }
    v7 = v6->f0x10_32;
    if ((((uint8_t)v7 & 0x20) == 0 || v6->f0x898_64 == 0) && (!((v7 >> 11) & 1) || v6->f0x8e8_64 == 0)) {
        return v4;
    }
    v8 = v1->f0x9c_32;
    v9 = sub_144ef6280(v8);
    v10 = sub_144ef6280(v5);
    if (v9 == 0) {
        v11 = 0;
    } else if ((*(uint8_t *)(v9 + 110) & 0x10) != 0) {
        v11 = 1;
    } else {
        v11 = (*(uint8_t *)(v9 + 250) & 0x10) >> 4;
    }
    if (v10 == 0) {
        v12 = 0;
    } else {
        if ((*(uint8_t *)(v10 + 110) & 0x10) != 0) {
            return (rdi & 0xffffffffffffff00) | (uint8_t)(a1->f0xd4_f32 > 7.5f);
        }
        v12 = (*(uint8_t *)(v10 + 250) & 0x10) >> 4;
    }
    if ((v11 | v12) == 1) {
        return (rdi & 0xffffffffffffff00) | (uint8_t)(a1->f0xd4_f32 > 7.5f);
    }
    if ((uint8_t)sub_144e2e850(v6->f0x4e4_32) != 0) {
        return 0;
    }
    v13 = *(float_u *)&g_149e412dc;
    v14 = (struct s_1446c1cd0_36 *)sub_144dd7540(v8);
    v15 = (uint8_t)sub_14498e290(v14->f0x4e4_32);
    if (v15 != 0) {
        if (a1->f0xd4_f32 > v13) {
            return v4;
        }
    }
    v16 = v14->f0x550_32;
    if ((v16 & 8) != 0) {
        v17 = v16 < 0;
        if ((v15 | (uint8_t)sub_1446c13b0(v8, a1->f0x134_32) | v17) != 0) {
            return v4;
        }
    }
    v18 = sub_144eb3780(*(uint32_u *)(a1->f0x140_64 + 156));
    v19 = (struct s_1446c1cd0_37 *)sub_14528e870(((struct class_1465a9410 *)(v18 + 280)), a1->f0x11c_32);
    if (v19 == NULL) {
        return 0;
    }
    v20 = v19->f0x10_64;
    return (rdi & 0xffffffffffffff00) | ((v20 != a1->f0x138_64) & ((v20 != (uint64_t)v1) & (v20 != 0)));
}

int8_t sub_1446c1eb0(struct class_146663da0 *a1)
{
    uint64_t rax;
    struct s_1446c1eb0_32 *v1;

    v1 = (struct s_1446c1eb0_32 *)a1->f0x140_64;
    if (v1 != NULL) {
        rax = sub_1450e1ce0(v1->f0x9c_32, ((struct s_1400016d0_33 *)(a1->f0x10_64)), 1, 1, 0);
        if ((uint32_t)rax != -1) {
            rax = sub_1416a24f0(v1, (uint32_t)rax, a1->f0x11c_32, 5);
            if ((uint8_t)rax != 0) {
                return 0;
            }
        }
    }
    return 1;
}

uint64_t sub_1446c1f10(struct s_1446c1f10_0 *a1)
{
    struct s_1446c1f10_33 *v1;
    struct s_1446c1f10_35 *v2;
    uint128_t v3, v5;
    void *v4;
    uint64_t v6, v11;
    uint32_t v7, v9, v10, v12, v14, v15;
    struct s_1446c1f10_36 *v8;
    struct s_1446c1f10_34 *v13;
    struct class_1466652d0 *v16;
    uint128_t local_240;
    uint64_t local_230;
    uint8_t local_228[208];

    v1 = (struct s_1446c1f10_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_1446c1f10_35 *)sub_144e2e1d0(v1->f0x4e0_32);
        if ((uint8_t)(uint64_t)v2 != 0) {
            return (uint64_t)v2;
        }
        v2 = (struct s_1446c1f10_35 *)sub_144e2e1d0(v1->f0x4e4_32);
        if ((uint8_t)(uint64_t)v2 != 0) {
            return (uint64_t)v2;
        }
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
    v3 = *(uint64_u *)&local_228[200];
    local_230 = a1->f0x24_64;
    v4 = ((char *)((void *)a1)) + 20;
    v5 = *(uint128_u *)v4;
    local_240 = v5;
    if ((((uint128_t)a1->f0x24_64 ^ v3) | (v5 ^ *(uint128_u *)&local_228[184])) != 0) {
        *(uint64_u *)&local_228[200] = a1->f0x24_64;
        *(uint128_u *)&local_228[184] = *(uint128_u *)v4;
    }
    v6 = a1->f0x0_64;
    v7 = *(uint32_u *)&local_228[88];
    if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
        v8 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v11 = 0;
        } else if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v11 = 0;
        } else {
            v11 = v9 * v8->f0x8_32 + v8->f0x0_64;
        }
    } else {
        v11 = 0;
    }
    if (v11 != v6) {
        if (__builtin_expect(!!(v6 == 0), 0)) {
            v12 = 0x1ffff;
        } else {
            v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v14 = (uint32_t)((v6 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
            v12 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
        }
        *(uint32_u *)&local_228[88] = v12;
    }
    v15 = a1->f0x10_32;
    if (__builtin_expect(!!(*(uint32_u *)&local_228[160] != v15), 0)) {
        *(uint32_u *)&local_228[160] = v15;
    }
    v16 = (struct class_1466652d0 *)sub_141772960(((struct s_1417731a0_1 *)(local_228)));
    sub_14384cf40(((struct s_140001440_32 *)(a1->f0x8_64)), v16);
    v2 = (struct s_1446c1f10_35 *)sub_144e371c0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2->f0x62_8 = 1;
    return (uint64_t)v2;
}

void sub_1446c20b0(struct s_1446c20b0_0 *a1, struct s_1446c20b0_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x10_32 = a2->f0x10_32;
        *(uint128_u *)a1 = *(uint128_u *)a2;
        *(uint128_u *)(((char *)((void *)a1)) + 20) = *(uint128_u *)(((char *)((void *)a2)) + 20);
        a1->f0x24_64 = a2->f0x24_64;
    }
    return;
}

struct class_146664a30 *class_146664a30::ctor(struct s_1400016d0_33 *a2, uint64_t a3, uint8_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10;
    struct s_1446c20e0_32 *v5;
    uint8_t v8;
    struct s_1446c20e0_33 *v9;
    uint64_t v11, v12;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146664a30_vtbl *)((void *)&g_146664a30));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 304) = 0;
    this->f0x140_32 = 0;
    this->f0x144_64 = 0x3f800000;
    this->f0x14c_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 336) = 0;
    this->f0x160_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 360) = 0;
    this->f0x178_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 384) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 397) = 0;
    this->f0x1a0_32 = 0x1ffff;
    if (a3 == 0) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = (uint32_t)((a3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    this->f0x1a0_32 = v4;
    this->f0x1a4_32 = 0x1ffff;
    if (a2 == NULL) {
        v7 = 0x1ffff;
    } else {
        v8 = a2->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    this->f0x1a4_32 = v7;
    this->f0x1a8_8 = a4;
    this->f0x1a9_8 = 0;
    this->f0x1ac_32 = 0x1ffff;
    this->f0x1b0_32 = v1;
    this->f0x1b8_32 = v3;
    this->f0x1b4_32 = v2;
    this->f0x1bc_8 = 0;
    this->f0x1c0_64 = 0;
    this->f0x1c8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 464) = v256(0, 0, 0, 0);
    this->f0x1f0_64 = 0;
    this->f0x1f8_32 = (uint32_t)sub_1446c2310(0);
    this->f0x1fc_64 = 16;
    this->f0x204_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 528) = v256(0, 0, 0, 0);
    this->f0x22e_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xc0;
    if ((*(uint8_t *)&g_14a955028 & 1) == 0) {
        v11 = atomic_or64((uint64_t)&g_14a955028, 1);
    }
    if ((*(uint8_t *)&g_14a9550a8 & 1) == 0) {
        v12 = atomic_or64((uint64_t)&g_14a9550a8, 1);
    }
    return this;
}

float sub_1446c2310(struct s_14000b830_0 *a1)
{
    uint32_t v1;
    struct s_1446c2310_32 *v2;

    if (a1 == NULL) {
        v1 = 0x40400000;
    } else {
        v2 = (struct s_1446c2310_32 *)sub_14000b830(a1);
        if (v2 == NULL) {
            v1 = 0x40400000;
        } else {
            v1 = v2->f0x40_32;
        }
    }
    return as_f32(v1);
}

struct class_146664a30 *class_146664a30::deleting_dtor(uint32_t a2)
{
    struct s_1446c2350_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_1446c57f0(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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

struct class_146664a30 *class_146664a30__vf4(void)
{
    struct s_1446c2420_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146664a30 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146664a30 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146664a30 *)(v10))->ctor_2();
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_146664a30::sub_1446c24b0(uint128_t a2, uint128_t a3)
{
    sub_1446c46e0(this, a2, a3);
    return (this->f0xd0_32 & 0x1fc0000) != 0xc0000;
}

int32_t class_146664a30::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1446c3170(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_1446c2d60(this);
            return 0;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1446c3230(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_1446c3220(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1446c3480(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_1446c3450(this);
            return 0;
        case 3:
            if (a3 == 1) {
                sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
                sub_144ecf9b0();
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_146664a30::vf28()
{
    uint32_t v1, v4, v5, v6, v11, v12, v13, v15, v33;
    struct s_1446c25a0_33 *v2, *v7, *v18;
    struct s_1446c25a0_32 *v3;
    uint64_t v8, v14, v25;
    struct s_1446c25a0_35 *v9;
    struct s_1446c25a0_34 *v10;
    uint8_t v16, v17, v19, v20, v23, v24;
    void *v21;
    struct s_1446c25a0_36 *v22;
    struct s_144e409c0_0 *v26;
    uint128_t v27, v28, v29, v34;
    uint16_t v30, v32;
    struct s_1446c25a0_37 *v31;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x1a0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1446c25a0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = this->f0x1a4_32;
    v7 = (struct s_1446c25a0_33 *)this->f0x10_64;
    v8 = (uint64_t)v6 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            v9 = (struct s_1446c25a0_35 *)((((v6 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0);
        }
    }
    v13 = v7->f0x9c_32;
    v14 = sub_144dd7540(v13);
    if (v2 == NULL || v9 == NULL || v14 == 0) {
        v15 = 1;
        sub_144ecf9b0();
        return v15;
    }
    v16 = this->f0x1a8_8;
    if (v16 == 0) {
        v17 = *(uint8_t *)(v14 + 1360);
        v18 = v2;
        v19 = (v17 & 2) >> 1;
        v20 = v16;
        v21 = (void *)(v14 + 1360);
    } else {
        v22 = (struct s_1446c25a0_36 *)sub_144da10f0(v13);
        if (v22 == NULL || (uint64_t)v2 == (v22->f0x8_64 & 0xfffffffffffffff0)) {
            v23 = *(uint8_t *)(v14 + 1360);
            v18 = v7;
            v19 = (v23 & 2) >> 1;
            v20 = v16;
            v21 = (void *)(v14 + 1360);
        } else {
            v22->f0xdb2_8 = v22->f0xdb2_8 | 1;
            sub_1413bbbb0(((struct s_140019720_0 *)(((char *)((void *)v22)) + 3480)), v2);
            v21 = (void *)(v14 + 1360);
            v24 = this->f0x1a8_8;
            v18 = (v24 & 1) != 0 ? v7 : v2;
            v19 = (*(uint8_t *)v21 & 2) >> 1;
            v20 = v24;
        }
    }
    v25 = sub_1446c4320(v9, v18->f0x9c_32);
    if (v19 == 0 && (uint8_t)v25 == 0) {
        v26 = (struct s_144e409c0_0 *)sub_1450bb780(v9->f0x9c_32);
        if (v26 == NULL) {
            v27 = 0;
        } else {
            sub_144e409c0(v26, &local_98);
            v27 = local_98;
        }
        v28 = v_shuffle32x4(v_fmul32x4(v27, *(uint128_u *)(((char *)((void *)v9)) + 80)), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) >= *(float_u *)&g_14a9518d0) {
            *(ptr_u *)local_78 = local_88;
            *(ptr_u *)&local_78[8] = (void *)sub_1446c4370;
            *(ptr_u *)local_88 = v7;
            *(ptr_u *)&local_88[8] = v2;
            *(ptr_u *)&local_78[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_78[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
        }
        v20 = this->f0x1a8_8;
    }
    if ((v20 & 1) != 0) {
        v30 = this->f0x128_16;
        if (((uint8_t)v30 & 4) == 0 && (*(uint8_t *)(v14 + 1364) & 0x10) != 0) {
            this->f0x128_16 = v30 | 4;
            v31 = (struct s_1446c25a0_37 *)sub_1446c3660(this->f0x1a0_32);
            if (v31 != NULL) {
                v32 = v31->f0x128_16;
                if (((uint8_t)v32 & 4) == 0) {
                    v31->f0x128_16 = v32 | 4;
                }
            }
        }
    }
    sub_1446c43c0(*(uint32_u *)(this->f0x10_64 + 156), this->f0x178_32);
    this->f0x1c4_32 = (uint32_t)sub_1446c43e0(this);
    if ((uint8_t)sub_144e238f0(v7->f0x9c_32) != 0 && (this->f0x128_8 & 0x10) == 0 && (this->f0xd0_32 & 0x1fc0000) == 0x80000) {
        if (!((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06d0(this->f0x228_32, *(uint32_u *)&g_14abbef40) * 0.001f > 0.5f)) {
            v33 = (uint32_t)sub_1446c44e0(this);
        } else {
            v33 = 0x3fc00000;
        }
        this->f0x1f8_32 = v33;
    }
    v34 = sub_1446c44e0(this);
    this->f0x1f8_f32 = f32_min_x86(as_f32((uint32_t)v34), this->f0x1f8_f32);
    if ((this->f0x1a8_8 != 1 || this->f0x1bc_8 == 0) && (*(uint8_t *)v21 & 0xc) != 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(this)), 3);
        v15 = 0;
    } else {
        v15 = 0;
    }
    sub_144ecf9b0();
    return v15;
}

uint64_t class_146664a30::vf31()
{
    uint32_t v1, v3, v4, v5, v9, v13, v14, v15, v16, v17, v19;
    struct s_1446c2930_32 *v2;
    void *v6;
    struct s_1446c2930_33 *v7;
    struct s_1446c2930_34 *v8;
    uint8_t v10;
    uint64_t v11;
    struct s_1446c2930_35 *v12;
    struct s_1446c2930_36 *v18;
    struct s_1446c2930_37 *v20;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x1ac_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(((char *)(v6)) + v3 * v2->f0x8_32)), 0);
                    this->f0x1ac_32 = 0x1ffff;
                }
            }
        }
    }
    v7 = (struct s_1446c2930_33 *)this->f0x10_64;
    if (v7 != NULL) {
        v8 = (struct s_1446c2930_34 *)sub_144dd7540(v7->f0x9c_32);
        if (v8 != NULL) {
            v9 = this->f0x1a4_32;
            v10 = 1;
            v11 = (uint64_t)v9 & 0x1ffff;
            if (v11 != 0x1ffff) {
                v12 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                if (v12 != NULL) {
                    v13 = v12->f0x30_32;
                    v14 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                    v15 = (v14 & v13) ^ v13;
                    v10 = (v12->f0x0_64 == 0) | ((((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | v15) != 0);
                }
            }
            v16 = v8->f0x550_32;
            v17 = this->f0x1a0_32;
            if (v17 == 0x1ffff) {
                v8->f0x550_32 = v16 & 0xfffffffc;
            } else {
                v18 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                v19 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)(v17 & 0x1ffff) << 2));
                if ((~v19 & v18->f0x30_32) != 0) {
                    v8->f0x550_32 = v16 & 0xfffffffc;
                } else if ((v19 & 0x7fe0000) != (v17 & 0xfffe0000)) {
                    v8->f0x550_32 = v16 & 0xfffffffc;
                } else if ((((v16 & 0x300) == 0) | v10) != 0) {
                    v8->f0x550_32 = v16 & 0xfffffffc;
                } else if (v18->f0x0_64 == 0) {
                    v8->f0x550_32 = v16 & 0xfffffffc;
                }
            }
        }
    }
    v20 = (struct s_1446c2930_37 *)sub_144ef6280(v7->f0x9c_32);
    if (v20 != NULL) {
        v20->f0x6e_8 = v20->f0x6e_8 & 0xf7;
    }
    return ((uint64_t)(sub_144ecf9b0()));
}

uint64_t class_146664a30::vf95()
{
    struct s_1446c2ab0_32 *v1;
    uint32_t v2, v5, v6, v9, v11, v13, v14;
    struct s_1446c2ab0_34 *v3;
    struct s_1446c2ab0_33 *v4;
    struct s_1446c2ab0_35 *v7;
    uint8_t v8;
    struct s_1446c2ab0_36 *v10;
    struct s_1446c2ab0_37 *v12;
    uint16_t v15;

    v1 = (struct s_1446c2ab0_32 *)this->f0x10_64;
    v2 = this->f0x1a0_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_1446c2ab0_34 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = (struct s_1446c2ab0_35 *)sub_144dd7540(v1->f0x9c_32);
    if (v3 == NULL || v7 == NULL) {
        return (uint64_t)v7;
    }
    v8 = this->f0x128_16;
    if ((v8 & 8) != 0) {
        v9 = v7->f0x550_32;
        if (!((v9 >> 10) & 1)) {
            v7->f0x550_32 = v9 | 0x400;
            v10 = (struct s_1446c2ab0_36 *)sub_144dd7540(v3->f0x9c_32);
            if (v10 != NULL) {
                v10->f0x551_8 = v10->f0x551_8 | 4;
            }
        }
    }
    if ((v8 & 1) != 0) {
        v11 = v7->f0x550_32;
        if (!((v11 >> 8) & 1)) {
            v7->f0x550_32 = v11 | 0x100;
            v12 = (struct s_1446c2ab0_37 *)sub_144dd7540(v3->f0x9c_32);
            if (v12 != NULL) {
                v12->f0x551_8 = v12->f0x551_8 | 1;
            }
        }
    }
    if ((v8 & 2) != 0) {
        v13 = v7->f0x550_32;
        if (!((v13 >> 9) & 1)) {
            v7->f0x550_32 = v13 | 0x200;
            v7 = (struct s_1446c2ab0_35 *)sub_144dd7540(v3->f0x9c_32);
            if (v7 != NULL) {
                *(uint8_t *)(((char *)((void *)v7)) + 1361) = *(uint8_t *)(((char *)((void *)v7)) + 1361) | 2;
            }
        }
    }
    if ((v8 & 4) == 0) {
        return (uint64_t)v7;
    }
    v14 = this->f0x1a0_32;
    v7 = (struct s_1446c2ab0_35 *)sub_1446c3660(v14);
    if (__builtin_expect(!!(v7 != NULL && (*(uint8_t *)(((char *)((void *)v7)) + 296) & 4) == 0), 1)) {
        v7 = (struct s_1446c2ab0_35 *)sub_1446c3660(v14);
        v15 = *(uint16_u *)(((char *)((void *)v7)) + 296);
        if (((uint8_t)v15 & 4) == 0) {
            *(uint16_u *)(((char *)((void *)v7)) + 296) = v15 | 4;
        }
    }
    return (uint64_t)v7;
}

uint64_t class_146664a30::vf117()
{
    uint32_t v1;

    this->f0x234_8 = 1;
    v1 = this->f0xd0_32 & 0x1fc0000;
    if (v1 != 0x80000) {
        return sub_140ecd880(((struct class_1463ca1c0 *)(this)), 3);
    }
    return v1;
}

int32_t class_146664a30::vf118(uint32_t a2, uint32_t a3)
{
    struct s_1446c2c60_33 *v1;
    uint32_t v2;

    if (a2 != 3) {
        if (this->f0x234_8 != 0) {
            v1 = (struct s_1446c2c60_33 *)sub_144dd7540(*(uint32_u *)(this->f0x10_64 + 156));
            if (__builtin_expect(!!(v1 != NULL && (v1->f0x550_8 & 0xc) != 0), 1)) {
                sub_140ecd880(((struct class_1463ca1c0 *)(this)), 3);
                return 0;
            }
        }
    }
    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446c2d60)(this, 228);
                return 0;
            }
            if (a3 == 1) {
                ((void (*)(FD_ANYARGS))sub_1446c3170)(this, 228);
                return 0;
            }
            break;
        case 1:
            if (a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446c3220)(this, 228);
                return 0;
            }
            if (a3 == 1) {
                ((void (*)(FD_ANYARGS))sub_1446c3230)(this, 228);
                return 0;
            }
            break;
        case 2:
            if (a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446c3450)(this, 228);
                return 0;
            }
            if (a3 == 1) {
                ((void (*)(FD_ANYARGS))sub_1446c3480)(this, 228);
                return 0;
            }
            break;
        case 3:
            if (a3 != 1) goto L_1446c2d03;
            ((struct s_144ecf9d0_16 * (*)(FD_ANYARGS))sub_144ecf9d0)(this, 228);
            sub_144ecf9b0();
            return 1;
        default:
            __unreachable();
        }
        if (__builtin_expect(!!(a3 != 2), 0)) {
            return 0;
        }
        v2 = 0;
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v2;
    }
L_1446c2d03:
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

void sub_1446c2d60(struct class_146664a30 *a1)
{
    struct s_1446c2d60_32 *v1;
    uint32_t v2, v6, v7, v8, v13, v20, v21, v22, v25, v34, v36, v37, v42, v44, v45, v48, v50, v54, v55;
    struct s_1446c2d60_33 *v3;
    struct s_1446c2d60_36 *v4, *v14, *v26;
    uint16_t v5, v32, v40, v49;
    void *v9, *v10, *v16, *v17, *v38, *v46, *v52;
    uint64_t v11, v12, v18, v19, v23, v24, v51, v53, v57;
    uint32_t v15;
    float v27, v28, v29, v31;
    uint128_t v30;
    struct s_1446c2d60_38 *v33;
    struct s_1446c2d60_39 *v35;
    struct s_1446c2d60_40 *v39;
    struct s_1446c2d60_41 *v41;
    struct s_1446c2d60_42 *v43;
    struct s_1446c2d60_43 *v47;
    uint8_t v56;
    uint64_t local_30;

    a1->f0x194_32 = 0x40a00000;
    *(uint64_u *)(((char *)((void *)a1)) + 472) = 0x40a0000040a00000;
    *(uint64_u *)(((char *)((void *)a1)) + 480) = 0x3f00000041200000;
    a1->f0x1e8_64 = 0x3f00000000000000;
    a1->f0x204_64 = 0x40a00000;
    v1 = (struct s_1446c2d60_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (sub_144e58940(v2) != 0) {
        v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_149e43fd0));
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v5 = *(uint16_u *)(sub_144e59150(v2) + 348);
            v6 = *(uint32_u *)(((char *)(sub_144ef6450(v5))) + 84);
            v7 = v6 != 0 ? v6 : 0xe4df46d5;
            if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
                v8 = v3->f0x14_32;
                if (v8 == 0) {
                    v4 = NULL;
                    goto L_b20;
                }
                v9 = (void *)v3->f0x18_64;
                v10 = *(ptr_u *)&g_14ab83ec0;
                v11 = (uint64_t)v8 << 2;
                v12 = 0;
                for (;;) {
                    v13 = *(uint32_u *)(((char *)(v9)) + v12);
                    v14 = ((struct s_1446c2d60_36 *)(((char *)(v10)) + v13));
                    if (*(uint32_u *)((v13 != 0 ? (uint64_t)v14 : (uint64_t)v13) + 32) == v7) break;
                    v12 = v12 + 4;
                    if (v11 == v12) {
                        v4 = NULL;
                        goto L_b20;
                    }
                }
            } else {
                v15 = v3->f0x14_32 - 1;
                if (v15 < 0) {
                    v4 = NULL;
                    goto L_b20;
                }
                v16 = (void *)v3->f0x18_64;
                v17 = *(ptr_u *)&g_14ab83ec0;
                v18 = 0;
                v19 = (uint32_t)v15;
                for (;;) {
                    v20 = (uint32_t)(v18 + v19) >> 1;
                    v21 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)v20 << 2));
                    v14 = ((struct s_1446c2d60_36 *)(((char *)(v17)) + v21));
                    v22 = *(uint32_u *)((v21 != 0 ? (uint64_t)v14 : (uint64_t)v21) + 32);
                    if (v22 == v7) break;
                    if (v22 > v7) {
                        v19 = v20 - 1;
                    } else {
                        v18 = v20 + 1;
                    }
                    if ((int32_t)v18 > (int32_t)v19) {
                        v4 = NULL;
                        goto L_b20;
                    }
                }
            }
            if (v14 == NULL) {
                v4 = NULL;
            } else {
                v4 = v14->f0x19_8 != 0 ? v14 : NULL;
            }
        }
    L_b20:
        a1->f0x1d0_64 = (uint64_t)v4;
        sub_144e523e0(&local_30, v1->f0xf8_16);
        v23 = local_30;
        v24 = (uint64_t)(uint32_t)v23 * 0x5cdcfaa7 + (v23 >> 32);
        local_30 = v24;
        a1->f0x144_f32 = (float)(int32_t)((uint32_t)v24 & 0x7fffff) * 1.1920929e-7f;
        v25 = (uint32_t)sub_140527b60(v1);
        if (a1->f0x160_32 != v25) {
            a1->f0x160_32 = v25;
        }
        a1->f0x220_32 = 0x3f000000;
        v26 = (struct s_1446c2d60_36 *)a1->f0x1d0_64;
        if (v26 == NULL) {
            v27 = 0.5f;
        } else {
            v27 = *(float_u *)(v26->f0x10_64 + 16) + 0.5f;
            a1->f0x220_f32 = v27;
        }
        if (v25 == 0xea372a3b) {
            v28 = -0.5f;
            a1->f0x220_f32 = v27 + v28;
        } else if (v25 == 0x907ef22) {
            v29 = 0.5f;
            a1->f0x220_f32 = v27 + v29;
        }
        v30 = sub_14154b500(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        a1->f0x220_f32 = as_f32((uint32_t)v30) * a1->f0x220_f32;
        v31 = as_f32((uint32_t)sub_1446c3e00(a1));
        if (v31 != 1.0f) {
            a1->f0x220_f32 = v31;
        }
    }
    if (a1->f0x1a8_8 == 1) {
        v32 = a1->f0x128_16;
        if (((uint8_t)v32 & 8) == 0) {
            a1->f0x128_16 = v32 | 8;
        }
        v33 = (struct s_1446c2d60_38 *)sub_144dd7540(v1->f0x9c_32);
        if (v33 != NULL) {
            v33->f0x551_8 = v33->f0x551_8 | 4;
            v34 = a1->f0x1a0_32;
            if (v34 != 0x1ffff) {
                v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v36 = v34 & 0x1ffff;
                v37 = *(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2));
                if ((~v37 & v35->f0x30_32) == 0) {
                    if ((v37 & 0x7fe0000) == (v34 & 0xfffe0000)) {
                        v38 = (void *)v35->f0x0_64;
                        if (v38 != NULL) {
                            v39 = (struct s_1446c2d60_40 *)sub_144dd7540(*(uint32_u *)(((char *)(v38)) + v36 * v35->f0x8_32 + 156));
                            if (v39 != NULL) {
                                v39->f0x551_8 = v39->f0x551_8 | 4;
                            }
                        }
                    }
                }
            }
            if ((uint8_t)sub_1446c3fc0(a1) != 0) {
                v40 = a1->f0x128_16;
                if (((uint8_t)v40 & 1) == 0) {
                    a1->f0x128_16 = v40 | 1;
                }
                v33->f0x551_8 = v33->f0x551_8 | 1;
                v41 = (struct s_1446c2d60_41 *)sub_144ef6280(v1->f0x9c_32);
                if (v41 != NULL) {
                    v41->f0x6e_8 = v41->f0x6e_8 | 8;
                }
                v42 = a1->f0x1a0_32;
                if (v42 != 0x1ffff) {
                    v43 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v44 = v42 & 0x1ffff;
                    v45 = *(uint32_u *)(v43->f0x28_64 + ((uint64_t)v44 << 2));
                    if ((~v45 & v43->f0x30_32) == 0) {
                        if ((v45 & 0x7fe0000) == (v42 & 0xfffe0000)) {
                            v46 = (void *)v43->f0x0_64;
                            if (v46 != NULL) {
                                v47 = (struct s_1446c2d60_43 *)sub_144ef6280(*(uint32_u *)(((char *)(v46)) + v44 * v43->f0x8_32 + 156));
                                if (v47 != NULL) {
                                    v47->f0x6e_8 = v47->f0x6e_8 | 8;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v48 = v1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v48) == 0) {
        return;
    }
    v49 = a1->f0x128_16;
    if (((uint8_t)v49 & 0x10) != 0) {
        v50 = v48;
    } else {
        a1->f0x128_16 = v49 | 0x10;
        v50 = v1->f0x9c_32;
    }
    v51 = sub_144f3aef0(v50);
    if (v51 == 0) {
        return;
    }
    v52 = (void *)(v51 + 16);
    v53 = sub_1450e52e0(v52, 178);
    v54 = (uint32_t)sub_1450e52e0(v52, 177);
    v55 = v54 > (uint32_t)v53 ? v54 : (uint32_t)v53;
    if (v55 == 0) {
        v56 = 0;
    } else {
        v57 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)(v55, 177);
        v56 = (uint32_t)v57 < 0x3a99;
    }
    a1->f0x235_8 = v56;
    return;
}

void sub_1446c3170(struct class_146664a30 *a1)
{
    struct s_1446c3170_32 *v1;
    struct s_1446c3170_34 *v2;

    v1 = (struct s_1446c3170_32 *)sub_1446c3660(a1->f0x1a0_32);
    if (v1 != NULL) {
        a1->f0x1f4_32 = v1->f0x194_32;
        if (a1->f0x1a8_8 != 0 || (uint32_t)(((int32_t)(v1->f0xd0_32 << 7) >> 25) - 1) <= 1) {
            sub_1446c3860(a1);
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 1); return;
        }
    }
    v2 = (struct s_1446c3170_34 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 == NULL) {
        sub_1446c3d40(a1); return;
    }
    if ((v2->f0x54c_8 & 8) != 0) {
        return;
    }
    if (v2->f0x4dc_32 == 2 && a1->f0x22c_32 == 0) {
        sub_1446c3860(a1);
    }
    sub_1446c3d40(a1); return;
}

void sub_1446c3220(struct class_146664a30 *a1)
{
    sub_1446c38a0(a1); return;
}

void sub_1446c3230(struct class_146664a30 *a1)
{
    uint32_t v1, v3, v5, v6, v12, v14;
    uint64_t v2;
    struct s_1446c3230_34 *v4;
    struct s_145224ba0_1 *v7;
    struct s_140d24360_0 *v8;
    void *v9, *v15;
    struct s_1454ba4b0_1 *v10;
    uint8_t v11;
    struct s_1446c3230_33 *v13;
    uint8_t local_7a;
    uint8_t local_79;
    uint8_t local_78[64];

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = sub_144dd7540(v1);
    if (v2 == 0) {
        return;
    }
    if (a1->f0x1a8_8 == 1) {
        if ((a1->f0x128_8 & 8) != 0) {
            v3 = a1->f0x1ac_32;
            if (v3 != 0x1ffff) {
                v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14a9b3f48));
                v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
                if ((v3 ^ v5) <= 0x1ffff) {
                    v6 = v4->f0x30_32;
                    if ((v5 & v6) == v6) {
                        if (v4->f0x0_64 != 0) goto L_b16;
                    }
                }
            }
            if ((uint8_t)sub_144da28f0(v1) != 0) {
                v7 = (struct s_145224ba0_1 *)sub_144e58940(v1);
                if (v7 != NULL) {
                    sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), v7);
                    sub_1446c3940(a1, ((struct s_1400ff690_0 *)(local_78)));
                    v8 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
                    v9 = ((char *)((void *)v8)) + 0x40188;
                    sub_140004b40(((struct s_140004b40_0 *)(v9)));
                    local_7a = 0;
                    local_79 = 0;
                    v10 = (struct s_1454ba4b0_1 *)sub_140d22bb0(((struct s_140040480_0 *)(v8)), 0x43f1ef22, ((struct s_1404e9720_34 *)(local_78)), &local_7a, ((uint64_t)(&local_79)));
                    v11 = local_79;
                    if (v11 == 1) {
                        v10 = (struct s_1454ba4b0_1 *)sub_1446c3c20(((struct s_1404e9720_34 *)(local_78)), a1);
                    }
                    if (v10 == NULL) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(v9)));
                        v12 = 0x1ffff;
                    } else {
                        sub_1454ba4b0(v8, v10, (__clobbered_r8 & 0xffffffffffffff00) | local_7a, v11);
                        sub_144d9dab0(((struct s_140004b40_0 *)(v9)));
                        v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
                        v14 = (uint32_t)(((uint64_t)v10 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
                        v12 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
                    }
                    a1->f0x1ac_32 = v12;
                }
            }
        }
    }
L_b16:
    if ((uint8_t)sub_1446c3cf0(a1) == 0) {
        if ((uint8_t)sub_1446c36e0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
            sub_1446c3d40(a1);
        }
    } else if ((*(uint8_t *)(v2 + 1361) & 3) == 0) {
        sub_1446c3710(a1, 1);
        sub_1446c3820(a1, a1->f0x1b0_32);
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 3);
        v15 = (void *)(v2 + 1360);
        *(uint8_t *)v15 = *(uint8_t *)v15 & 0xfc;
    } else {
        sub_1446c3710(a1, a1->f0x1c4_32);
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 2);
    }
    return;
}

void sub_1446c3450(struct class_146664a30 *a1)
{
    if (sub_1446c3660(a1->f0x1a0_32) == 0) {
        return;
    }
    sub_1446c38a0(a1); return;
}

void sub_1446c3480(struct class_146664a30 *a1)
{
    struct s_1446c3480_32 *v1;
    uint32_t v2, v4, v8, v9, v10, v11, v14, v15, v16;
    struct s_1446c3480_33 *v3;
    struct s_1446c3480_34 *v5;
    struct s_142d4edc0_1 *v6;
    struct s_1446c3480_35 *v7;
    uint64_t v12, v18;
    uint8_t v13, v17;

    v1 = (struct s_1446c3480_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1446c3480_33 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0x1a0_32;
    v5 = (struct s_1446c3480_34 *)sub_1446c3660(v4);
    if (v5 == NULL) {
        return;
    }
    if (((v4 == 0x1ffff) | a1->f0x1a9_8) != 0) {
        v6 = (struct s_142d4edc0_1 *)(uint64_t)v4;
    } else {
        v7 = ((struct s_1446c3480_35 *)(*(ptr_u *)&g_14abb6918));
        v8 = v4 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v6 = (struct s_142d4edc0_1 *)(uint64_t)v4;
        } else {
            v10 = v4 & 0xfffe0000;
            if ((v9 & 0x7fe0000) != v10) {
                v6 = (struct s_142d4edc0_1 *)(uint64_t)v10;
            } else {
                v6 = (struct s_142d4edc0_1 *)v7->f0x0_64;
                if (((v6 == NULL) | ((uint8_t)sub_144e238f0(v2) ^ 1)) == 0) {
                    v6 = ((struct s_140051d40_34 *)(((char *)((void *)v6)) + v8 * v7->f0x8_32));
                    a1->f0x1a9_8 = (uint8_t)sub_14383bde0(v1, v6, a1->f0x1a8_8);
                }
            }
        }
    }
    v11 = a1->f0x1c0_32;
    v12 = sub_140f28cd0(v11);
    v13 = 1;
    if (__builtin_expect(!!((uint8_t)v12 == 0), 1)) {
        if ((uint8_t)sub_1446c36e0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
            v13 = a1->f0x1a8_8 ^ 1;
        }
    }
    v14 = v3->f0x4e0_32;
    v15 = a1->f0x1c4_32;
    if (a1->f0x1a8_8 != 1) {
        if (v5->f0x1bc_8 != 1) {
            v16 = v11;
        } else {
            sub_1446c3710(a1, v15);
            v16 = a1->f0x1c0_32;
        }
        v17 = 0;
    } else {
        v16 = v11;
        v17 = v3->f0x550_8 >> 7;
    }
    v18 = sub_1446c37d0(a1, v16);
    if (a1->f0x1bc_8 == 1) {
        if (__builtin_expect(!!((uint8_t)sub_1446c3800(a1->f0x1c8_32, v16) != 0 || a1->f0x1a8_8 == 0), 0)) {
            sub_1446c3820(a1, (uint32_t)v18);
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 2); return;
        }
    }
    if (__builtin_expect(!!(v17 != 0), 0)) {
        if ((uint8_t)sub_140f28cd0(v16) == 0) {
            sub_1446c3710(a1, v15); return;
        }
    }
    if (v13 != 0) {
        if ((uint32_t)sub_1446c37d0(a1, v15) != v14) {
            sub_1446c3710(a1, v15); return;
        }
    }
    return;
}

uint64_t sub_1446c3660(uint32_t a1)
{
    struct s_1446c3660_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_1446c3660_33 *v5;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = (struct s_1446c3660_33 *)sub_144da10f0(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156));
            if (v5 != NULL) {
                return sub_144eb7510(((struct class_146628a10 *)(v5->f0x650_64)), 192);
            }
        }
    }
    return 0;
}

int8_t sub_1446c36e0(uint32_t a1)
{
    struct s_1446c36e0_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_1446c36e0_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = v1->f0x4dc_32;
        v2 = (v3 == 0) | (v3 == 3);
    }
    return v2;
}

void sub_1446c3710(struct class_146664a30 *a1, uint32_t a2)
{
    uint8_t v1;
    uint32_t v2, v4, v6;
    struct s_1446c3710_32 *v3;
    struct s_1446c3710_33 *v5;
    struct s_1446c3710_34 *v7;

    if (a1->f0x1c0_32 == 0) {
        sub_1446c3860(a1);
    }
    a1->f0x1bc_8 = 1;
    a1->f0x1c0_32 = a2;
    v1 = a1->f0x1a8_8;
    if (v1 == 1) {
        v2 = a1->f0x230_32;
        v3 = (struct s_1446c3710_32 *)a1->f0x10_64;
        a1->f0x230_32 = v2 + 1;
        v4 = (uint32_t)sub_140376c20(v3->f0xf8_16, 0, 0xffff, v2);
        if (a1->f0x178_32 != v4) {
            a1->f0x178_32 = v4;
        }
    }
    v5 = (struct s_1446c3710_33 *)sub_1446c3660(a1->f0x1a0_32);
    if (v5 != NULL) {
        v5->f0x1c8_32 = a2;
        v6 = a1->f0x178_32;
        if (v5->f0x178_32 != v6) {
            v5->f0x178_32 = v6;
        }
    }
    if (v1 != 0) {
        v7 = (struct s_1446c3710_34 *)sub_144e371c0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v7 != NULL) {
            v7->f0x62_8 = 1;
        }
    }
    return;
}

uint64_t sub_1446c37d0(struct class_146664a30 *a1, uint32_t a2)
{
    if (a2 == 0) {
        return 0x8451f94f;
    }
    if (a2 == 3) {
        return a1->f0x1b8_32;
    }
    if (__builtin_expect(!!(a2 != 2), 0)) {
        return a1->f0x1b0_32;
    }
    return a1->f0x1b4_32;
}

int8_t sub_1446c3800(uint32_t a1, uint32_t a2)
{
    bool v1;

    if (a1 == 3) {
        v1 = a2 == 2;
    } else if (a1 != 2) {
        v1 = a1 == a2;
    } else {
        v1 = a2 == 3;
    }
    return v1;
}

void sub_1446c3820(struct class_146664a30 *a1, uint32_t a2)
{
    uint64_t v1;

    a1->f0x1bc_8 = 0;
    v1 = sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == 0) {
        return;
    }
    sub_14158ea70(((struct s_1403c4850_0 *)(v1 + 1232)), a2); return;
}

void sub_1446c3860(struct class_146664a30 *a1)
{
    uint32_t v1;
    struct s_1446c3860_32 *v2;

    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x22c_32 = v1;
    a1->f0x224_32 = v1;
    a1->f0x228_32 = v1;
    v2 = (struct s_1446c3860_32 *)sub_1446c3660(a1->f0x1a0_32);
    if (v2 != NULL) {
        v2->f0x22c_32 = v1;
        v2->f0x224_32 = v1;
    }
    return;
}

void sub_1446c38a0(struct class_146664a30 *a1)
{
    struct s_1446c38a0_32 *v1;
    uint32_t v2, v5, v6;
    struct s_1446c38a0_34 *v3;
    struct s_1446c38a0_33 *v4;
    uint64_t v7;

    v1 = (struct s_1446c38a0_32 *)a1->f0x10_64;
    v2 = a1->f0x1a0_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_1446c38a0_34 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    if (v1 != NULL) {
        if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
            v7 = 4;
            sub_1451ba480(((struct class_1463ca1c0 *)(a1)), v7); return;
        }
    }
    if (v3 != NULL) {
        if ((uint8_t)sub_144da28f0(v3->f0x9c_32) != 0) {
            v7 = 4;
            sub_1451ba480(((struct class_1463ca1c0 *)(a1)), v7); return;
        }
    }
    v7 = 2;
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), v7); return;
}

void sub_1446c3940(struct class_146664a30 *a1, struct s_14096b6e0_0 *a2)
{
    struct s_1446c3940_32 *v1, *v3, *v8;
    uint32_t v2, v5, v6, v12, v16, v28, v29;
    struct s_1446c3940_33 *v4;
    bool v7, v14, v15;
    struct s_1446c3940_34 *v9;
    struct s_1446c3940_35 *v10;
    uint64_t v11, v27;
    uint8_t v13;
    uint128_t v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v30, v31, v32, v33, v34, v35;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = (struct s_1446c3940_32 *)a1->f0x10_64;
    v2 = a1->f0x1a0_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_1446c3940_32 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = a1->f0x1a8_8 != 0;
    v8 = v7 ? v1 : v3;
    if (v8 == NULL) {
        v9 = NULL;
    } else {
        v9 = (struct s_1446c3940_34 *)sub_144dd7540(v8->f0x9c_32);
    }
    v10 = (struct s_1446c3940_35 *)sub_144e58940(v1->f0x9c_32);
    if (v9 == NULL || v10 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140ac45a0(v9->f0x4e0_32) == 0), 1)) {
        if ((uint8_t)sub_140ac45a0(v9->f0x4e4_32) == 0) {
            v11 = sub_1450e1ce0(v10->f0x9c_32, v1, 1, 1, 0);
            if ((uint32_t)v11 == -1) {
                return;
            }
            v12 = v9->f0x5f0_32;
            if (v12 == -1) {
                return;
            }
            sub_14096fdb0(v10, &local_a8, local_88, (uint32_t)v11);
            local_98 = 0;
            sub_14096d100(v10, v1, &local_98, local_68, v12, 2);
            v13 = a1->f0x1a8_8;
            v14 = v13 == 0;
            v15 = v13 != 0;
            if (__builtin_expect(!!(v15), 0)) {
                if (v15) {
                    v16 = 0x3dcccccd;
                    v17 = u128(0x3e800000, 0x0);
                } else {
                    v16 = 0x3dcccccd;
                    v17 = 0;
                }
            } else if (v14) {
                v16 = 0x3f59999a;
                v17 = 0;
            } else {
                v16 = 0x3f59999a;
                v17 = u128(0x3e800000, 0x0);
            }
            v18 = *(uint128_t *)(((char *)((void *)v10)) + 112);
            v19 = local_a8;
            v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v21 = v_fadd32x4(v_fmuladd32x4(v_fsub32x4(local_98, v19), v_shuffle32x4((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0), v_fadd32x4(v17, v19)), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v20, v20, 1, 3)), 0x4200000042000000, v_fneg32x4(v18)));
            v22 = v_shuffle32x4(v_fmul32x4(v21, *(uint128_u *)(((char *)((void *)v10)) + 64)), 0, 0, 1, 2, 7);
            v23 = v_shuffle32x4(v_fmul32x4(v21, *(uint128_u *)(((char *)((void *)v10)) + 80)), 0, 0, 1, 2, 7);
            v24 = v_shuffle32x4(v_fmul32x4(v21, *(uint128_u *)(((char *)((void *)v10)) + 96)), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v22, v23, 0, 2, 4, 6), v_shuffle32x4(v22, v23, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v24, v23, 0, 2, 4, 6), v_shuffle32x4(v24, v23, 1, 3, 5, 7));
            v27 = (uint64_t)local_78;
            goto L_b23;
        }
    }
    v28 = (uint32_t)sub_1450e1ce0(v10->f0x9c_32, v8, 1, 1, 0);
    if (v28 == -1) {
        return;
    }
    v29 = v9->f0x5f8_32;
    if (v29 == -1) {
        return;
    }
    sub_14096fdb0(v10, &local_a8, local_88, v7 ? v29 : v28);
    v30 = *(uint128_t *)(((char *)((void *)v10)) + 112);
    v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v32 = v_fadd32x4(v_fadd32x4(local_a8, u128(0x3f000000, 0x0)), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v31, v31, 1, 3)), 0x4200000042000000, v_fneg32x4(v30)));
    v33 = v_shuffle32x4(v_fmul32x4(v32, *(uint128_u *)(((char *)((void *)v10)) + 64)), 0, 0, 1, 2, 7);
    v34 = v_shuffle32x4(v_fmul32x4(v32, *(uint128_u *)(((char *)((void *)v10)) + 80)), 0, 0, 1, 2, 7);
    v35 = v_shuffle32x4(v_fmul32x4(v32, *(uint128_u *)(((char *)((void *)v10)) + 96)), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v33, v34, 0, 2, 4, 6), v_shuffle32x4(v33, v34, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v35, v34, 0, 2, 4, 6), v_shuffle32x4(v35, v34, 1, 3, 5, 7));
    v27 = (uint64_t)local_58;
L_b23:
    *(uint128_t *)v27 = v_fadd32x4(v_shuffle32x4(v25, v26, 0, 2, 4, 6), v_shuffle32x4(v25, v26, 1, 3, 5, 7));
    sub_14096b6e0(a2, v10, ((void *)(v27)), 1);
    return;
}

void *sub_1446c3c20(struct s_145072400_1 *a1, struct class_146664a30 *a2)
{
    struct s_141a289f0_2 *v1;
    struct s_1446c3c20_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    v1 = (struct s_141a289f0_2 *)sub_140417e10(0x43f1ef22);
    if (v1 == NULL) {
        return NULL;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(34)   != 0) {
        return NULL;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1464d6d10 *)((struct class_1464d6d10 *)v11))->ctor(v1, a1, a2);
            return v11;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

int8_t sub_1446c3cf0(struct class_146664a30 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_1446c36e0(*(uint32_u *)(a1->f0x10_64 + 156));
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else if (a1->f0x1a8_8 != 1) {
        v2 = a1->f0x1c8_32 != 0;
    } else {
        v2 = (a1->f0x128_8 & 8) >> 3;
    }
    return v2;
}

void sub_1446c3d40(struct class_146664a30 *a1)
{
    uint32_t v1, v4, v6;
    uint64_t v2, v3;
    struct s_1446c3d40_33 *v5;

    v1 = a1->f0x22c_32;
    if (v1 == 0) {
        return;
    }
    v2 = sub_144dc06c0(v1);
    if (*(float_u *)&g_14a951974 >= (float)(int64_t)(uint64_t)(uint32_t)v2 * 0.001f) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x1a8_8 == 0), 1)) {
        if (sub_1446c3660(a1->f0x1a0_32) != 0) {
            return;
        }
    }
    v3 = a1->f0x10_64 + 156;
    v4 = *(uint32_u *)v3;
    v5 = (struct s_1446c3d40_33 *)sub_144dd7540(v4);
    if (v5 == NULL) {
        v6 = v4;
    } else {
        v5->f0x550_32 = v5->f0x550_32 & 0xfffffcf0;
        v6 = *(uint32_u *)v3;
    }
    if ((uint8_t)sub_1446c36e0(v6) != 0) {
        sub_1446c3710(a1, 1);
        sub_1446c3820(a1, a1->f0x1b0_32);
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 3); return;
}

float sub_1446c3e00(struct class_146664a30 *a1)
{
    uint8_t v1, v11, v14, v15;
    uint32_t v2, v4, v5, v8, v12, v13, v16;
    struct s_1446c3e00_34 *v3;
    struct s_1446c3e00_32 *v6;
    struct s_1446c3e00_33 *v7;
    uint64_t v9, v10;

    v1 = a1->f0x1a8_8;
    if (v1 != 1) {
        v2 = a1->f0x1a0_32;
        if (v2 == 0x1ffff) {
            return 1.0f;
        }
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            return 1.0f;
        }
        if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            return 1.0f;
        }
        v6 = (struct s_1446c3e00_32 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
    } else {
        v6 = (struct s_1446c3e00_32 *)a1->f0x10_64;
    }
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        return 1.0f;
    }
    v7 = (struct s_1446c3e00_33 *)sub_144ef6280(*(uint32_u *)(a1->f0x10_64 + 156));
    v8 = v6->f0x9c_32;
    v9 = sub_145430e70(v8, 22);
    if (v7 == NULL) {
        v10 = sub_145430e70(v8, 23);
        v11 = 0;
    } else {
        v12 = v7->f0x74_32;
        if ((v12 >> 19) & 1) {
            return 2.2f;
        }
        v13 = v7->f0x100_32;
        v10 = sub_145430e70(v8, 23);
        if ((v12 >> 20) & 1) {
            if ((v13 >> 19) & 1) {
                return 2.2f;
            }
            v11 = 1;
        } else {
            if ((v13 >> 19) & 1) {
                return 2.2f;
            }
            v11 = (v7->f0x102_8 & 0x10) >> 4;
        }
    }
    if (((uint8_t)v9 & v1) != 0) {
        return 2.2f;
    }
    v14 = (v1 ^ 1) & (uint8_t)v10;
    v15 = v11 | v14;
    if (v14 != 0) {
        v16 = 0x400ccccd;
    } else {
        v16 = 0x3e4ccccd;
    }
    if (v15 != 0) {
        return as_f32(v16);
    }
    if (((uint8_t)v10 & v1) != 0) {
        return 0.2f;
    }
    if (v1 != 0) {
        v16 = 0x3f800000;
    } else {
        v16 = 0x3e4ccccd;
    }
    if ((uint8_t)v9 != 1) {
        return 1.0f;
    }
    return as_f32(v16);
}

int32_t sub_1446c3fc0(struct class_146664a30 *a1)
{
    return sub_1446c3fd0(a1);
}

int32_t sub_1446c3fd0(struct class_146664a30 *a1)
{
    uint32_t v1, v5, v6, v7, v9, v10, v11, v13, v18, v19, v20, v25, v31, v32, v33, v35;
    struct s_1446c3fd0_33 *v2, *v3;
    struct s_1446c3fd0_34 *v4;
    struct s_1446c3fd0_32 *v8;
    uint64_t v12, v14, v23, v24, v30, v36;
    struct s_1446c3fd0_35 *v15;
    struct s_1446c3fd0_36 *v16;
    struct s_1446c3fd0_37 *v17;
    void *v21, *v22, *v28, *v29;
    struct s_1446c3fd0_39 *v26;
    uint32_t v27;
    struct s_1446c3fd0_41 *v34;
    struct s_1446c3fd0_42 *v37;
    uint8_t v38;
    uint128_t v39, v40;
    struct s_1446c3fd0_43 *v41;

    if (__builtin_expect(!!(a1->f0x1a8_8 == 0), 0)) {
        v1 = a1->f0x1a0_32;
        if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
            v2 = NULL;
            v3 = (struct s_1446c3fd0_33 *)a1->f0x10_64;
        } else {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = v1 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if (__builtin_expect(!!((~v6 & v4->f0x30_32) != 0), 1)) {
                v2 = NULL;
            } else if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000)) {
                v2 = NULL;
            } else {
                v2 = (struct s_1446c3fd0_33 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
            }
            v3 = (struct s_1446c3fd0_33 *)a1->f0x10_64;
        }
    } else {
        v7 = a1->f0x1a0_32;
        if (v7 == 0x1ffff) {
            return 0;
        }
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            return 0;
        }
        if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            return 0;
        }
        v2 = (struct s_1446c3fd0_33 *)a1->f0x10_64;
        v3 = (struct s_1446c3fd0_33 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
    }
    if (v2 == NULL || v3 == NULL) {
        return 0;
    }
    v11 = v3->f0x9c_32;
    if ((uint8_t)sub_145430e70(v11, 20) != 0) {
        return 1;
    }
    v12 = ((uint64_t (*)(FD_ANYARGS))sub_144ef6280)(v11, 20);
    if (v12 != 0) {
        if ((*(uint8_t *)(v12 + 110) & 4) != 0 || (*(uint8_t *)(v12 + 250) & 4) != 0) {
            return 1;
        }
    }
    v13 = v2->f0x9c_32;
    if ((uint8_t)sub_145430e70(v13, 20) != 0) {
        return 1;
    }
    v14 = ((uint64_t (*)(FD_ANYARGS))sub_144ef6280)(v13, 20);
    if (v14 != 0) {
        if ((*(uint8_t *)(v14 + 110) & 4) != 0 || (*(uint8_t *)(v14 + 250) & 4) != 0) {
            return 1;
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_145226d60)(v11, 20)   != 0) {
        return 1;
    }
    if ((uint8_t)sub_144da28f0(v11) != 0) {
        v15 = (struct s_1446c3fd0_35 *)sub_1450dbe50(v11);
        if (v15 == NULL) {
            return 1;
        }
        if (v15->f0x78_8 != 0) {
            return 0;
        }
        return 1;
    }
    v16 = (struct s_1446c3fd0_36 *)sub_144e59150(v11);
    if (v16 == NULL) {
        return 0;
    }
    v17 = ((struct s_140049890_33 *)(*(ptr_u *)&g_149e43fd0));
    if (v17 != NULL) {
        v18 = *(uint32_u *)(((char *)(sub_144ef6450(v16->f0x15c_16))) + 84);
        v19 = v18 != 0 ? v18 : 0xe4df46d5;
        if (v17->f0x20_8 != 1 || v17->f0x21_8 == 1) {
            v20 = v17->f0x14_32;
            if (v20 == 0) goto L_b46;
            v21 = (void *)v17->f0x18_64;
            v22 = *(ptr_u *)&g_14ab83ec0;
            v23 = (uint64_t)v20 << 2;
            v24 = 0;
            for (;;) {
                v25 = *(uint32_u *)(((char *)(v21)) + v24);
                v26 = ((struct s_1446c3fd0_39 *)(((char *)(v22)) + v25));
                if (*(uint32_u *)((v25 != 0 ? (uint64_t)v26 : (uint64_t)v25) + 32) == v19) break;
                v24 = v24 + 4;
                if (v23 == v24) goto L_b46;
            }
        } else {
            v27 = v17->f0x14_32 - 1;
            if (v27 < 0) goto L_b46;
            v28 = (void *)v17->f0x18_64;
            v29 = *(ptr_u *)&g_14ab83ec0;
            v30 = 0;
            v23 = (uint32_t)v27;
            for (;;) {
                v31 = (uint32_t)(v30 + v23) >> 1;
                v32 = *(uint32_u *)(((char *)(v28)) + ((uint64_t)v31 << 2));
                v26 = ((struct s_1446c3fd0_39 *)(((char *)(v29)) + v32));
                v33 = *(uint32_u *)((v32 != 0 ? (uint64_t)v26 : (uint64_t)v32) + 32);
                if (v33 == v19) break;
                if (v33 > v19) {
                    v23 = v31 - 1;
                } else {
                    v30 = v31 + 1;
                }
                if ((int32_t)v30 > (int32_t)v23) goto L_b46;
            }
        }
        if (v26 != NULL && v26->f0x19_8 == 1) {
            if ((uint8_t)sub_140005970((v23 & 0xffffffffffffff00) | *(uint8_t *)(v26->f0x10_64 + 24)) != 0) {
                return 1;
            }
        }
    }
L_b46:
    v34 = (struct s_1446c3fd0_41 *)sub_145226dc0(v13);
    if (v34 == NULL || a1->f0x160_32 != 0xea372a3b) {
        v35 = v11;
    } else {
        if ((uint32_t)sub_1439a6a70(v34->f0x680_32) != 0) {
            return 0;
        }
        v35 = v3->f0x9c_32;
    }
    v36 = sub_1451dbca0(v35);
    v37 = (struct s_1446c3fd0_42 *)sub_140a01db0((uint32_t)v36);
    if (v37 != NULL) {
        v38 = v37->f0x20_32;
        if ((v38 & 2) != 0) {
            return 0;
        }
        if ((v38 & 4) != 0) {
            ((void (*)(FD_ANYARGS))sub_1415b2dc0)(v35,   &v39);
            if (as_f32((uint32_t)v39) >= 0.1f) {
                return 1;
            }
        }
    }
    if ((uint8_t)sub_1415b2d70(v35, v3->f0xf8_16) != 0) {
        return 1;
    }
    ((void (*)(FD_ANYARGS))sub_1415b2dc0)(v35,   &v40);
    if (!(as_f32((uint32_t)v40) > 0.0f)) {
        return 0;
    }
    v41 = (struct s_1446c3fd0_43 *)sub_145234a80(v3, 1, 1);
    if (v41 == NULL || *(int32_u *)(v41->f0x20_64 + 480) < 5) {
        return 0;
    }
    if (0.9f > a1->f0x144_f32) {
        return 1;
    }
    return 0;
}

int8_t sub_1446c4320(struct s_14096f800_0 *a1, uint32_t a2)
{
    struct s_1446c4320_32 *v1;
    uint8_t v2;

    v1 = (struct s_1446c4320_32 *)sub_144dd7540(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = 1;
        if ((int32_t)v1->f0x568_32 >= 0 && (v1->f0x13_8 & 0x40) == 0) {
            return sub_140803cf0(a1, v1->f0x5f0_32, 48);
        }
    }
    return v2;
}

uint64_t sub_1446c4370(struct s_1446c4370_0 *a1)
{
    struct s_1446c4370_33 *v1;
    uint32_t v2;

    v1 = (struct s_1446c4370_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 != NULL) {
        v2 = v1->f0x550_32;
        if (((uint8_t)v2 & 1) != 0) {
            v1->f0x550_32 = v2 | 2;
            v1 = (struct s_1446c4370_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x8_64 + 156));
            if (v1 != NULL) {
                *(uint8_t *)&v1->f0x550_32 = *(uint8_t *)&v1->f0x550_32 | 2;
            }
        }
    }
    return (uint64_t)v1;
}

struct s_1446c43c0_16 *sub_1446c43c0(uint32_t a1, uint32_t a2)
{
    struct s_1446c43c0_16 *v1;

    v1 = (struct s_1446c43c0_16 *)sub_144dd7540(a1);
    if (v1 != NULL) {
        v1->f0x62c_32 = a2;
    }
    return v1;
}

int32_t sub_1446c43e0(struct class_146664a30 *a1)
{
    uint32_t v1, v2, v3, v10;
    uint8_t v4, v5, v7, v9;
    struct s_1446c43e0_33 *v6;
    float v8;

    if (a1->f0x1a8_8 != 1) {
        v1 = a1->f0x1c8_32;
        if (v1 == 2) {
            v2 = 3;
        } else if (v1 != 3) {
            v2 = v1;
        } else {
            v2 = 2;
        }
    } else {
        v3 = a1->f0x1c0_32;
        v4 = (uint8_t)sub_140f28cd0(v3);
        v5 = !(a1->f0xd4_f32 > 0.5f) & v4;
        v6 = (struct s_1446c43e0_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = (v6->f0x550_8 & 2) >> 1;
        }
        v8 = a1->f0x1f0_f32;
        v9 = v5 | v7;
        if ((!f32_lessgreater(v8, 1.0f) & !f32_unordered(v8, 1.0f) & ~v9 & (v3 != 2)) != 0) {
            v2 = 2;
        } else {
            v10 = v7 == 0 ? (v4 != 0 ? v3 : 3) : 1;
            v2 = v9 != 0 ? v10 : (f32_unordered(v8, -1.0f) ? v10 : (f32_lessgreater(v8, -1.0f) ? v10 : (v3 == 3 ? v10 : 3)));
        }
    }
    return v2;
}

uint128_t sub_1446c44e0(struct class_146664a30 *a1)
{
    uint32_t v1, v5, v6, v7, v9, v10;
    uint64_t v2;
    struct s_1446c44e0_33 *v3;
    struct s_1446c44e0_32 *v4;
    struct s_1446c44e0_36 *v8;
    struct s_1446c44e0_34 *v11;
    struct s_144e409c0_0 *v12;
    struct s_1446c44e0_35 *v13;
    uint128_t v14, v15, v16, v17, v18, v22;
    float v19, v20, v21;
    uint128_t local_58;

    v1 = a1->f0x1a4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_1446c44e0_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    if (a1->f0x1a8_8 != 1) {
        v7 = a1->f0x1a0_32;
        if (v7 == 0x1ffff) {
            return sub_1446c2310(v3);
        }
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            return sub_1446c2310(v3);
        }
        if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            return sub_1446c2310(v3);
        }
        v11 = (struct s_1446c44e0_34 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
    } else {
        v11 = (struct s_1446c44e0_34 *)a1->f0x10_64;
    }
    if (v3 == NULL || v11 == NULL) {
        return sub_1446c2310(v3);
    }
    v12 = (struct s_144e409c0_0 *)sub_1450bb780(v3->f0x9c_32);
    if (v12 == NULL) {
        return sub_1446c2310(v3);
    }
    if ((uint8_t)sub_1446c4320(v3, v11->f0x9c_32) != 0) {
        return sub_1446c2310(v3);
    }
    v13 = (struct s_1446c44e0_35 *)sub_14000b830(v3);
    if (v13 == NULL) {
        v14 = 0x41200000;
        v15 = 0x40000000;
    } else {
        v14 = v13->f0x48_32;
        v15 = v13->f0x44_32;
    }
    sub_144e409c0(v12, &local_58);
    v16 = v_shuffle32x4(v_fmul32x4(local_58, *(uint128_u *)(((char *)((void *)v3)) + 80)), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = sub_1446c2310(v3);
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    v20 = f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19);
    if (as_f32((uint32_t)v14) >= 1e-6f) {
        v21 = v20 / as_f32((uint32_t)v14);
        v22 = insert128(v15, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v21 < 0.0f) & as_u32(f32_min_x86(1.0f, v21))), as_f32((uint32_t)v15) - as_f32((uint32_t)v18), as_f32((uint32_t)v18))), 0, 32);
    } else {
        v22 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) <= v20), 0, 32), v15, v18);
    }
    return v22;
}

void sub_1446c46e0(struct class_146664a30 *a1, uint128_t a2, uint128_t a3)
{
    uint32_t v1, v4, v5, v6, v11, v12, v14, v18, v19, v25, v27, v29, v33, v35, v36, v41, v43, v44, v46,
        v73, v74, v77, v78, v82, v91;
    struct s_1446c46e0_33 *v2;
    struct s_1446c46e0_32 *v3;
    struct s_1446c46e0_34 *v7;
    uint64_t v8, v75, v79, v84;
    struct s_14000b830_0 *v9;
    struct s_1446c46e0_35 *v10;
    struct s_1446c46e0_36 *v13;
    void *v15, *v38, *v76, *v81, *v85, *v86;
    struct s_1446c46e0_37 *v16;
    uint16_t v17, v26;
    int64_t v20, v24;
    struct s_1446c46e0_38 *v21;
    float v22, v30, v31, v45, v47, v48, v49, v54, v55, v56, v58, v65, v66, v68, v70, v71, v72, v80, v83,
        v87, v88, v89, v90;
    uint8_t v23, v28, v40, v64;
    uint128_t v32, v50, v51, v52, v53, v57, v59, v60, v61, v62, v63, v67, v69, v92;
    struct s_1446c46e0_40 *v34;
    struct s_140d24360_0 *v37;
    struct s_1454ba4b0_1 *v39;
    struct s_1446c46e0_39 *v42;
    struct s_1446c46e0_41 *v93;
    uint8_t local_139[5];
    uint8_t local_131[9];
    uint8_t local_128[64];

    if (__builtin_expect(!!((uint32_t)(((int32_t)(a1->f0xd0_32 << 7) >> 25) - 1) > 1), 0)) {
        return;
    }
    v1 = a1->f0x1a0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1446c46e0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x1a4_32;
    v7 = (struct s_1446c46e0_34 *)a1->f0x10_64;
    v8 = (uint64_t)v6 & 0x1ffff;
    if (__builtin_expect(!!(v8 == 0x1ffff), 0)) {
        v9 = NULL;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            v9 = (struct s_14000b830_0 *)((((v6 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0);
        }
    }
    v13 = (struct s_1446c46e0_36 *)sub_144dd7540(v7->f0x9c_32);
    if (v9 == NULL || v2 == NULL || v13 == NULL) {
        return;
    }
    v14 = v13->f0x550_32;
    if ((((v14 & 0x300) == 0) | (((uint8_t)v14 & 0xc) != 0)) != 0) {
        return;
    }
    v15 = ((char *)((void *)v13)) + 1232;
    v16 = (struct s_1446c46e0_37 *)sub_1446c3660(v1);
    if (v16 == NULL) {
        sub_1446c4fd0(a1, ((struct s_1446c4fd0_1 *)(v15))); return;
    }
    v17 = a1->f0x128_16;
    if ((uint8_t)sub_1446c52a0((uint8_t)v17, a1->f0x1c0_32) != 0 || (v14 & 0x100) == 0) {
        return;
    }
    v18 = *(uint32_u *)&g_14abbef40;
    v19 = a1->f0x224_32;
    *(uint32_u *)&local_139[1] = v18;
    v20 = (uint32_t)sub_144dc06d0(v19, v18);
    v21 = (struct s_1446c46e0_38 *)sub_14000b830(v9);
    if (v21 == NULL) {
        v22 = 1.0f;
    } else {
        v22 = v21->f0x38_f32;
    }
    if (((uint8_t)v17 & 0x10) == 0) {
        v23 = v17;
        v24 = v20;
    } else {
        *(uint64_u *)&local_131[1] = v20;
        v25 = (uint32_t)f32_to_i64_trunc(v22) * 1000;
        if ((uint32_t)sub_144dc06d0(a1->f0x22c_32, *(uint32_u *)&local_139[1]) < v25) {
            v20 = v25;
            v23 = v17;
            v24 = *(uint64_u *)&local_131[1];
        } else {
            sub_1446c3860(a1);
            v26 = a1->f0x128_16;
            if (((uint8_t)v26 & 0x10) == 0) {
                v23 = v26;
            } else {
                v27 = (uint32_t)v26 & 0xffef;
                a1->f0x128_16 = v27;
                v23 = v27;
            }
            v20 = v25;
            v24 = *(uint64_u *)&local_131[1];
        }
    }
    if ((v23 & 0x10) != 0) {
        v28 = 1;
    } else {
        v28 = (v16->f0x128_8 & 0x10) >> 4;
    }
    v29 = v7->f0x9c_32;
    v30 = (float)v24;
    if ((uint8_t)sub_144da28f0(v29) == 0) {
        if ((v28 | (uint8_t)sub_144e238f0(v29)) == 0) {
            v31 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06d0(a1->f0x224_32, *(uint32_u *)&local_139[1]) * 0.001f;
            v32 = sub_1446c52b0(a1);
            a1->f0x194_f32 = f32_fma(v31, as_f32((uint32_t)v32), a1->f0x194_f32);
        }
    } else {
        v33 = a1->f0x1ac_32;
        if (v33 != 0x1ffff) {
            v34 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14a9b3f48));
            v35 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)(v33 & 0x1ffff) << 2));
            if ((v33 ^ v35) <= 0x1ffff && (v36 = v34->f0x30_32, (v35 & v36) == v36)) {
                if (v34->f0x0_64 != 0) goto L_b43;
            }
        }
        sub_145224aa0(((struct s_1400ff690_0 *)(local_128)), v9);
        sub_1446c3940(a1, ((struct s_1400ff690_0 *)(local_128)));
        v37 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
        v38 = ((char *)((void *)v37)) + 0x40188;
        *(ptr_u *)&local_131[1] = v38;
        sub_140004b40(((struct s_140004b40_0 *)(v38)));
        *(uint8_t *)local_139 = 0;
        *(uint8_t *)local_131 = 0;
        v39 = (struct s_1454ba4b0_1 *)sub_140d22bb0(((struct s_140040480_0 *)(v37)), 0x43f1ef22, ((struct s_1404e9720_34 *)(local_128)), local_139, ((uint64_t)(local_131)));
        v40 = *(uint8_t *)local_131;
        if (v40 == 1) {
            v39 = (struct s_1454ba4b0_1 *)sub_1446c3c20(((struct s_1404e9720_34 *)(local_128)), a1);
        }
        if (v39 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_131[1])));
            v41 = 0x1ffff;
            a1->f0x1ac_32 = v41;
            a3 = __clobbered_xmm2;
        } else {
            sub_1454ba4b0(v37, v39, (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)local_139, v40);
            sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_131[1])));
            v42 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
            v43 = (uint32_t)(((uint64_t)v39 - v42->f0x0_64) / v42->f0x8_32) & 0x1ffff;
            v44 = (*(uint32_u *)(v42->f0x28_64 + ((uint64_t)v43 << 2)) & 0xfffe0000) | v43;
            a1->f0x1ac_32 = v44;
            a3 = __clobbered_xmm2;
        }
    }
L_b43:
    v45 = v16->f0x194_f32;
    v46 = *(uint32_u *)&local_139[1];
    a1->f0x1f4_f32 = v45;
    v47 = a1->f0x1e8_f32;
    v48 = a1->f0x194_f32 - v45 + a1->f0x1dc_f32;
    a1->f0x1d8_f32 = v48;
    v49 = 0.5f * a1->f0x1e0_f32;
    v50 = (uint32_t)v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(v49 < v48), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), 0xbf800000);
    v51 = v_fdiv32x4(v_shuffle32x4((uint128_t)as_u32(v48), insert128(a3, as_u32((float)(int64_t)(uint64_t)(v46 - a1->f0x22c_32) * 0.001f), 0, 32), 0, 4, 2, 3), v_shuffle32x4(insert128(0x3f000000, as_u32(v49), 0, 32), (uint128_t)a1->f0x1f8_32, 0, 4, 2, 3));
    v52 = v_fadd32x4(v51, 0xbf800000);
    v53 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v51);
    v54 = as_f32((uint32_t)v52) - v47;
    v55 = as_f32(as_u32(v54) ^ 0x80000000);
    v56 = f32_max_x86(v55, v54);
    v57 = v_select32x4(insert128(v52, (uint32_t)-(int32_t)(v54 < v55), 0, 32), 0xbf800000, ~insert128(v52, (uint32_t)-(int32_t)(v54 == v55), 0, 32) & 0x3f800000);
    v58 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v56 < 0.0f) & as_u32(f32_min_x86(v30 * 0.004f, v56))), as_f32((uint32_t)v57), v47);
    v59 = (uint32_t)v52;
    a1->f0x1e8_f32 = v58;
    v60 = as_f32((uint32_t)v_shuffle32x4(v51, v51, 1, 1, 3, 3)) >= 1.0f;
    v61 = v_select32x4(v_shl32x4(v_shuffle8x16(v60, v60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), insert128(v57, as_u32(v58), 0, 32), 4, 1, 2, 3), v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v53, v53, 1, 1, 3, 3))));
    v62 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v61);
    v63 = v_shuffle32x4(v61, v61, 1, 1, 3, 3);
    v64 = movemask64x2(v_shuffle32x4(v62, v62, 0, 0, 5, 5));
    if ((v64 & 2) != 0) {
        v65 = 1.0f;
    } else {
        v65 = f32_fma(as_f32((uint32_t)v63), 0.5f, 0.5f);
    }
    v66 = v30 * 0.001f;
    a1->f0x1e4_32 = (uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v63) < -1.0f) & as_u32(v65);
    if ((v64 & 1) != 0) {
        v67 = 0x3f800000;
    } else {
        v67 = insert128(0x3f000000, as_u32(f32_fma(as_f32((uint32_t)v61), 0.5f, 0.5f)), 0, 32);
    }
    v68 = a1->f0x1ec_f32;
    v69 = ~insert128(v61, (uint32_t)-(int32_t)(as_f32((uint32_t)v61) < -1.0f), 0, 32) & v67;
    v70 = as_f32((uint32_t)v69) - v68;
    v71 = as_f32(as_u32(v70) ^ 0x80000000);
    v72 = f32_max_x86(v71, v70);
    a1->f0x1ec_f32 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v72 < 0.0f) & as_u32(f32_min_x86(v66, v72))), as_f32((uint32_t)v_select32x4(insert128(v69, (uint32_t)-(int32_t)(v70 < v71), 0, 32), 0xbf800000, ~insert128(v69, (uint32_t)-(int32_t)(v70 == v71), 0, 32) & 0x3f800000)), v68);
    v73 = a1->f0x214_32;
    v74 = a1->f0x200_32;
    if (v73 <= v74) {
        if (v73 != a1->f0x210_32) {
            v75 = v73;
            v76 = (void *)a1->f0x218_64;
        } else {
            v77 = (v73 > 1 ? v73 >> 1 : 1) + v73;
            v76 = (void *)sub_144d9c140(4, (uint64_t)v77 << 2);
            v78 = a1->f0x214_32;
            if (v78 != 0) {
                memcpy(v76, ((void *)(a1->f0x218_64)), (uint64_t)v78 << 2);
            }
            v79 = a1->f0x218_64;
            if (v79 != 0) {
                sub_144d9c130(v79);
            }
            a1->f0x218_64 = (uint64_t)v76;
            a1->f0x210_32 = v77;
            v75 = a1->f0x214_32;
            v48 = a1->f0x1d8_f32;
        }
        a1->f0x214_32 = v75 + 1;
        *(float_u *)(((char *)(v76)) + ((uint64_t)(uint32_t)v75 << 2)) = v48;
        v80 = a1->f0x204_f32;
        v81 = (void *)a1->f0x218_64;
        v82 = a1->f0x214_32;
        a1->f0x204_32 = 0;
        if (__builtin_expect(!!(v82 == 0), 0)) {
            v83 = as_f32(0x7fc00000);
            goto L_b61;
        }
        v84 = v82;
        v85 = ((char *)((void *)a1)) + 516;
    } else {
        v81 = (void *)a1->f0x218_64;
        *(float_u *)(((char *)(v81)) + ((uint64_t)v74 << 2)) = v48;
        v80 = a1->f0x204_f32;
        a1->f0x204_32 = 0;
        v84 = v73;
        v85 = ((char *)((void *)a1)) + 516;
    }
    v86 = ((char *)(v81)) + (v84 << 2);
    v87 = 0.0f;
    do {
        v88 = v87 + *(float_u *)v81;
        v81 = ((char *)(v81)) + 4;
        *(float_u *)v85 = v88;
        v87 = v88;
    } while (v81 != v86);
    v83 = v88 / (float)(int64_t)(uint64_t)(uint32_t)v84;
L_b61:
    v89 = v83 - v80;
    a1->f0x204_f32 = v83;
    a1->f0x208_f32 = v89;
    v90 = f32_fma(v89, v30 * 0.030000001f, a1->f0x1f0_f32);
    a1->f0x1f0_32 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v90 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v90)), 0, 32));
    v91 = a1->f0x200_32 + 1;
    a1->f0x200_32 = v91 < a1->f0x1fc_32 ? v91 : 0;
    a1->f0x224_32 = *(uint32_u *)&local_139[1];
    if (a1->f0x1a8_8 != 1) {
        return;
    }
    if ((uint8_t)sub_144e23920(v7->f0x9c_32) != 0) {
        sub_1446c4fd0(a1, ((struct s_1446c4fd0_1 *)(v15)));
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e23920(v2->f0x9c_32) != 0), 1)) {
        sub_1446c4fd0(a1, ((struct s_1446c4fd0_1 *)(v15)));
        return;
    }
    ((void (*)(FD_ANYARGS))sub_1446c5380)(a1->f0x1a0_32,   &v92);
    if (!(0.0f >= as_f32((uint32_t)v92)) && !(as_f32((uint32_t)v92) >= 1.0f)) {
        return;
    }
    sub_1446c4fd0(a1, ((struct s_1446c4fd0_1 *)(v15)));
    v93 = (struct s_1446c46e0_41 *)sub_144e371c0(v7->f0x9c_32);
    if (v93 == NULL) {
        return;
    }
    v93->f0x62_8 = 1;
    return;
}

uint64_t sub_1446c4fd0(struct class_146664a30 *a1, struct s_1446c4fd0_1 *a2)
{
    uint64_t v1, v8, v14, v16, v17;
    uint32_t v2, v4, v6, v7, v10, v13, v18, v20, v22, v24, v26, v27, v28;
    uint8_t v3, v12;
    struct s_1446c4fd0_32 *v5;
    void *v9, *v21, *v29;
    struct s_1446c4fd0_33 *v11;
    struct s_1446c4fd0_35 *v15;
    struct s_1446c4fd0_36 *v19;
    struct s_1446c43c0_16 *v23;
    struct s_1446c4fd0_37 *v25;
    uint32_t local_84;
    uint64_t local_80;
    uint32_t local_74;
    uint8_t local_70[16];
    uint8_t local_60[32];

    v1 = sub_1446c5430(a1);
    v2 = a2->f0x80_32;
    v3 = (uint8_t)v1 ^ 1;
    a2->f0x80_32 = ((-(uint32_t)(uint8_t)v1 ^ v2) & 4) ^ (uint32_t)((v2 & 0xfffffff7) + ((uint64_t)v3 << 3));
    v4 = a1->f0x1a0_32;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) == 0) {
            if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                v8 = v6 * v5->f0x8_32;
                v9 = (void *)v5->f0x0_64;
                v10 = *(uint32_u *)&g_14abbef40;
                local_80 = (uint64_t)&a1->f0x1a8_8;
                local_84 = v10;
                v11 = ((struct s_140001440_32 *)(((char *)(v9)) + v8));
                v12 = v9 != NULL;
                if (v9 == NULL || a1->f0x1a8_8 == 0) goto L_b7;
                *(ptr_u *)local_70 = v11;
                *(uint8_t *)&local_70[8] = v3;
                *(uint32_u *)&local_70[12] = v10;
                *(ptr_u *)local_60 = local_70;
                *(ptr_u *)&local_60[8] = (void *)sub_1446c5600;
                *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
                v12 = 1;
                goto L_b7;
            }
        }
    }
    v13 = *(uint32_u *)&g_14abbef40;
    local_80 = (uint64_t)&a1->f0x1a8_8;
    local_84 = v13;
    v12 = 0;
    v11 = NULL;
L_b7:
    v14 = a1->f0x10_64 + 156;
    v15 = (struct s_1446c4fd0_35 *)sub_144f3aef0(*(uint32_u *)v14);
    if (v15 != NULL) {
        if ((uint8_t)v1 == 0) {
            if ((*(uint8_t *)local_80 & v12) == 1) {
                if ((uint8_t)sub_144e238f0(v11->f0x9c_32) != 0) {
                    v16 = sub_1450e52e0(((char *)((void *)v15)) + 16, 178);
                    v17 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v16, 178);
                    v18 = *(uint32_u *)v14;
                    local_74 = v17;
                    if ((int32_t)sub_1414fd870(v18) >= 4 && (uint32_t)v16 != 0) {
                        if (20.0f > (float)(int64_t)(uint64_t)local_74 * 0.001f) {
                            a2->f0x87_8 = a2->f0x87_8 | 8;
                        }
                    }
                }
            }
            sub_145478af0(((char *)((void *)v15)) + 16, 178, local_84);
            if ((v12 & v3) == 1) {
                v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v20 = (uint32_t)(((uint64_t)v11 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
                v21 = (void *)local_80;
                v15->f0xad0_32 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
                if (*(uint8_t *)v21 == 1) {
                    v22 = *(uint32_u *)v14;
                    if ((uint8_t)sub_144e52860(v22) != 0) {
                        sub_140dd3000(v22, 38);
                    }
                }
            }
        } else {
            sub_145478af0(((char *)((void *)v15)) + 16, 177, local_84);
        }
    }
    v23 = (struct s_1446c43c0_16 *)sub_1446c43c0(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x178_32);
    v24 = a1->f0x1ac_32;
    if (v24 == 0x1ffff) {
        return (uint64_t)v23;
    }
    v25 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
    v26 = v24 & 0x1ffff;
    v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
    if ((v24 ^ v27) > 0x1ffff || (v28 = v25->f0x30_32, (v27 & v28) != v28)) {
        v23 = (struct s_1446c43c0_16 *)(uint64_t)v26;
    } else {
        v29 = (void *)v25->f0x0_64;
        if (v29 == NULL) {
            v23 = (struct s_1446c43c0_16 *)(uint64_t)v26;
        } else {
            v23 = (struct s_1446c43c0_16 *)sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(((char *)(v29)) + v26 * v25->f0x8_32)), 0);
            a1->f0x1ac_32 = 0x1ffff;
        }
    }
    return (uint64_t)v23;
}

int8_t sub_1446c52a0(uint8_t a1, uint32_t a2)
{
    return (a2 == 0) & ((a1 & 4) == 0);
}

float sub_1446c52b0(struct class_146664a30 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1446c52b0_32 *v2;
    struct s_1446c52b0_33 *v5;
    void *v6;
    uint64_t v7;
    struct s_1446c52b0_34 *v8;
    uint8_t v9;
    struct s_1446c52b0_35 *v10;

    v1 = a1->f0x1a0_32;
    if (v1 == 0x1ffff) {
        return a1->f0x220_f32;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return a1->f0x220_f32;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return a1->f0x220_f32;
    }
    v5 = (struct s_1446c52b0_33 *)a1->f0x10_64;
    v6 = (void *)v2->f0x0_64;
    if (__builtin_expect(!!(((v6 == NULL) | (v5 == NULL)) != 0), 0)) {
        return a1->f0x220_f32;
    }
    v7 = v3 * v2->f0x8_32;
    v8 = (struct s_1446c52b0_34 *)sub_1450dbe50(v5->f0x9c_32);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = v8->f0x78_8;
    }
    v10 = (struct s_1446c52b0_35 *)sub_1450dbe50(*(uint32_u *)(((char *)(v6)) + v7 + 156));
    if (v10 != NULL) {
        if ((v9 | (v10->f0x78_8 ^ 1)) != 1) {
            return a1->f0x220_f32 * 1.75f;
        }
    }
    return a1->f0x220_f32;
}

void sub_1446c5380(uint32_t a1)
{
    struct s_1446c5380_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = v2 * v1->f0x8_32;
    if (__builtin_expect(!!(sub_1446c3660(a1) != 0), 0)) {
        (void)((uint8_t)sub_144da28f0(*(uint32_u *)(((char *)(v4)) + v5 + 156)) == 0);
    }
    return;
}

int32_t sub_1446c5430(struct class_146664a30 *a1)
{
    struct s_1446c5430_32 *v1, *v3;
    uint32_t v2, v5, v6, v8, v11, v14, v15, v16, v17, v18;
    struct s_1446c5430_33 *v4;
    uint8_t v7;
    struct s_1446c5430_34 *v9;
    struct s_1446c5430_35 *v10;
    struct s_1446c5430_36 *v12;
    uint64_t v13;
    uint128_t v19;

    v1 = (struct s_1446c5430_32 *)a1->f0x10_64;
    v2 = a1->f0x1a0_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_1446c5430_32 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = a1->f0x1a8_8;
    v8 = *(uint32_u *)((v7 == 0 ? (uint64_t)v3 : (uint64_t)v1) + 156);
    v9 = (struct s_1446c5430_34 *)sub_144dd7540(v8);
    if (__builtin_expect(!!(v7 == 1), 0)) {
        v10 = (struct s_1446c5430_35 *)sub_144ef6280(v8);
        v11 = v3->f0x9c_32;
        v12 = (struct s_1446c5430_36 *)sub_144ef6280(v11);
        if (__builtin_expect(!!((uint8_t)sub_144e23920(v8) != 0), 1)) {
            return 0;
        }
        v13 = sub_144e23920(v11);
        v14 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v13 != 0) {
            return v14;
        }
        if ((uint8_t)sub_145430e70(v8, 22) != 0) {
            return v14;
        }
        if ((uint8_t)sub_145430e70(v8, 23) != 0) {
            return 0;
        }
        if (v10 != NULL) {
            v15 = v10->f0x74_32;
            if ((v15 >> 19) & 1) {
                return v14;
            }
            v16 = v10->f0x100_32;
            if ((v16 >> 19) & 1) {
                return v14;
            }
            if (((v16 | v15) >> 20) & 1) {
                return 0;
            }
        }
        if (v12 != NULL) {
            v17 = v12->f0x74_32;
            if ((v17 >> 19) & 1) {
                return 0;
            }
            v18 = v12->f0x100_32;
            if ((v18 >> 19) & 1) {
                return 0;
            }
            if (((v18 | v17) >> 20) & 1) {
                return v14;
            }
        }
        if ((v9->f0x551_8 & 2) != 0) {
            return v14;
        }
        if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144e238f0)(v8, 23)   == 0), 1)) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_145226d60)(v11, 23)   != 0) {
                return 0;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_144e238f0(v11) == 0), 1)) {
            if ((uint8_t)sub_145226d60(v8) != 0) {
                return v14;
            }
        }
        ((void (*)(FD_ANYARGS))sub_1446c5380)(v2,   &v19);
        return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v19) >= 1.0f);
    }
    if (v9 != NULL) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((v9->f0x550_32 & 0xc) == 8);
    }
    return 0;
}

void *sub_1446c5600(struct s_1446c5600_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4, v6;
    struct s_1446c5600_33 *v3;
    uint8_t v5;
    void *v7;

    v1 = a1->f0x0_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_1446c5600_33 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = a1->f0x8_8;
        v6 = v3->f0x550_32;
        v3->f0x550_32 = ((-(uint32_t)v5 ^ v6) & 4) ^ ((v6 & 0xfffffff7) | ((uint32_t)((uint64_t)v5 - 1) & 8));
        v4 = *(uint32_u *)v1;
    }
    v7 = (void *)sub_144f3aef0(v4);
    if (v7 == NULL) {
        return v7;
    }
    return ((void *)(sub_145478af0(((char *)(v7)) + 16, 178 - (uint32_t)a1->f0x8_8, a1->f0xc_32)));
}

struct class_146664a30 *class_146664a30::ctor_2()
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146664a30_vtbl *)((void *)&g_146664a30));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 304) = 0;
    this->f0x140_32 = 0;
    this->f0x144_64 = 0x3f800000;
    this->f0x14c_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 336) = 0;
    this->f0x160_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 360) = 0;
    this->f0x178_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 384) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 397) = 0;
    this->f0x1a0_64 = 0x1ffff0001ffff;
    this->f0x1a8_16 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 428) = 0x8451f94f0001ffff;
    *(uint64_u *)(((char *)((void *)this)) + 436) = 0x8451f94f8451f94f;
    this->f0x1bc_8 = 0;
    this->f0x1c0_64 = 0;
    this->f0x1c8_32 = 0;
    this->f0x1f0_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 464) = v256(0, 0, 0, 0);
    this->f0x1f8_32 = (uint32_t)sub_1446c2310(0);
    this->f0x1fc_64 = 16;
    this->f0x204_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 528) = v256(0, 0, 0, 0);
    this->f0x22e_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xc0;
    if ((*(uint8_t *)&g_14a955028 & 1) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955028, 1);
    }
    if ((*(uint8_t *)&g_14a9550a8 & 1) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a8, 1);
    }
    return this;
}

void sub_1446c57f0(struct class_146664a30 *a1)
{
    uint64_t v1;

    a1->f0x214_32 = 0;
    v1 = a1->f0x218_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x210_32 = 0;
    a1->f0x218_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

struct s_1446c5840_16 *sub_1446c5840(struct s_1446c5840_0 *a1)
{
    struct s_1446c5840_16 *v1;
    uint16_t v2;

    v1 = (struct s_1446c5840_16 *)sub_144fdf400(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = atomic_or16((uint64_t)&v1->f0x14_16, 2);
    }
    return v1;
}

struct s_1446c5870_16 *sub_1446c5870(void *a1)
{
    struct s_1446c5870_16 *v1;

    v1 = (struct s_1446c5870_16 *)sub_144dd7540(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1->f0x54d_8 = v1->f0x54d_8 | 0x80;
    }
    return v1;
}

int32_t sub_1446c58a0(struct class_146663da0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;
    struct s_1446c58a0_32 *v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x124_32 - 1 < 2) {
        return v1;
    }
    v2 = a1->f0x118_32;
    v3 = (struct s_1446c58a0_32 *)a1->f0x140_64;
    if ((uint8_t)sub_140803cf0(v3, v2, 28) != 0) {
        return v1;
    }
    if ((uint8_t)sub_140803cf0(v3, v2, 31) != 0) {
        return v1;
    }
    if ((uint8_t)sub_140803cf0(v3, v2, 32) != 0) {
        return v1;
    }
    if ((uint8_t)sub_140803cf0(v3, v2, 16) == 0) {
        if ((*(uint8_t *)(sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156)) + 1376) & 0x20) == 0) {
            v1 = (rsi & 0xffffffffffffff00) | (uint8_t)(v3->f0x30_8 != 3);
        }
    } else {
        v1 = 0;
    }
    return v1;
}

int8_t sub_1446c5950(struct s_1446c5950_0 *a1)
{
    struct s_1446c5950_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1446c5950_32 *)sub_144dd7540(a1->f0x9c_32);
        if (v1 != NULL) {
            return v1->f0x15_8 & 1;
        }
    }
    return 0;
}

int32_t sub_1446c5980(struct s_1446c5990_0 *a1, struct s_1446c5990_1 *a2, struct s_1446c5990_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    return sub_1446c5990(a1, a2, a3, a4, a5, a6);
}

int32_t sub_1446c5990(struct s_1446c5990_0 *a1, struct s_1446c5990_1 *a2, struct s_1446c5990_2 *a3, void *a4, uint8_t a5, uint8_t a6)
{
    uint32_t v1, v2, v15, v21;
    uint64_t v3, v4, v8, v16, v17, v20, v22, v23;
    struct s_1446c5990_32 *v5;
    uint8_t v6, v10;
    struct s_144e409c0_0 *v7;
    uint128_t v9, v11, v12;
    bool v13, v14;
    struct s_1446c5990_33 *v18;
    struct s_1446c5990_34 *v19;
    uint128_t local_68;

    *(uint8_t *)a4 = 0;
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144db7b20(v1) != 0) {
        return 0;
    }
    if (sub_144e59150(v1) == 0) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    if ((uint8_t)sub_145430e70(v2, 19) != 0) {
        return 0;
    }
    v3 = ((uint64_t (*)(FD_ANYARGS))sub_144ef6280)(v2, 19);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 110) & 2) != 0 || (*(uint8_t *)(v3 + 250) & 2) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_145430e70(v1, 19) != 0) {
        return 0;
    }
    v4 = ((uint64_t (*)(FD_ANYARGS))sub_144ef6280)(v1, 19);
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 110) & 2) != 0 || (*(uint8_t *)(v4 + 250) & 2) != 0) {
            return 0;
        }
    }
    v5 = (struct s_1446c5990_32 *)((void * (*)(FD_ANYARGS))sub_144ed5c20)(a3, 19);
    if (v5 != NULL) {
        if ((uint8_t)sub_141346870(((void *)(v5->f0x10_64)), 34) != 0) {
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144e238f0)(v1, 34)   == 0) {
                return 0;
            }
        }
    }
    v6 = a5;
    v7 = (struct s_144e409c0_0 *)sub_1450bb780(a3->f0x9c_32);
    if (v7 == NULL) {
        v8 = v2;
        v9 = 0;
    } else {
        sub_144e409c0(v7, &local_68);
        v9 = local_68;
        v8 = a1->f0x9c_32;
    }
    v10 = a6;
    if (__builtin_expect(!!(((v6 ^ 1) | (uint8_t)sub_1446c4320(a3, (uint32_t)v8)) == 0), 1)) {
        v11 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)(((char *)((void *)a3)) + 80)), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = !(-0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))));
        if (__builtin_expect(!!((uint8_t)sub_145430e70((uint32_t)v8, 124) != 0 || (v13 | v10) == 0), 0)) {
            *(uint8_t *)a4 = 1;
            return (v8 & 0xffffffffffffff00) | 1;
        }
    }
    v14 = v6 == 0;
    if (v14) {
        *(uint8_t *)a4 = 1;
        if (v10 == 0) {
            return (v8 & 0xffffffffffffff00) | 1;
        }
    } else if (v10 == 0) {
        v8 = (v8 & 0xffffffffffffff00) | 1;
        if (!v14) goto L_b22;
        return v8;
    }
    v15 = a3->f0x9c_32;
    v16 = sub_1450e1ce0(v15, a1, 1, 1, 0);
    v17 = sub_1450e1ce0(v15, a2, 1, 1, 0);
    if ((((uint32_t)v17 == -1) | ((uint32_t)v16 == -1)) != 0) {
        return 0;
    }
    v18 = (struct s_1446c5990_33 *)sub_144eb3780(v15);
    if (v18 == NULL) {
        return 0;
    }
    v19 = (struct s_1446c5990_34 *)sub_144ed5c10(v18->f0x8_64);
    if (v19 == NULL) {
        return 0;
    }
    v20 = ((uint64_t)(sub_140217b30(v19->f0x2c_32, v19->f0x30_64, (uint32_t)v16, (uint32_t)v17)));
    if (v20 == 0) {
        return 0;
    }
    v21 = *(uint32_u *)*(uint64_u *)v20;
    if (v21 == 0) {
        return 0;
    }
    v22 = sub_14385aa40(a1, a3, 0x85c08f88, v21);
    v8 = (uint32_t)v22;
    if (((uint8_t)v22 & v6) == 0) {
        return v8;
    }
L_b22:
    v23 = sub_140c8dcd0(a1, a3, 0xd872604);
    v8 = (v8 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v23 != 0) {
        return v8;
    }
    *(uint8_t *)a4 = 1;
    return (v8 & 0xffffffffffffff00) | 1;
}

void sub_1446c5c30(struct class_146663da0 *a1)
{
    struct s_1446c5c30_32 *v1, *v2, *v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;

    v1 = (struct s_1446c5c30_32 *)a1->f0x148_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        if (a1->f0x148_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v2 = (struct s_1446c5c30_32 *)a1->f0x148_64;
            if (v2 != NULL) {
                sub_1452dfd90(v2, ((char *)((void *)a1)) + 328);
            }
            a1->f0x148_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            v3 = (struct s_1446c5c30_32 *)a1->f0x148_64;
            if (v3 != NULL) {
                sub_1450cb0e0(v3, ((char *)((void *)a1)) + 328);
            }
        }
    }
    a1->f0x148_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)a1->f0x140_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)a1)) + 320);
    }
    a1->f0x140_64 = 0;
    v5 = (struct s_1450cb0e0_0 *)a1->f0x138_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)a1)) + 312);
    }
    a1->f0x138_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

int32_t sub_1446c5d00(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_1446c5d00_32 *v2;
    struct s_1446c5d00_33 *v6;
    struct s_1446c5d00_34 *v7;

    v1 = a1 & 0x1ffff;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    v3 = v2->f0x30_32;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    v5 = (v4 & v3) ^ v3;
    v6 = (struct s_1446c5d00_33 *)((uint64_t (*)(FD_ANYARGS))sub_144eb3780)(*(uint32_u *)(((((a1 >> 22) ^ ((v4 >> 17) & 0x3ff)) | v5) == 0 ? v1 * v2->f0x8_32 + v2->f0x0_64 : 0) + 156), (uint8_t)v5);
    v7 = (struct s_1446c5d00_34 *)sub_144ed5b60(v6->f0x8_64, v6->f0xf40_32, a2);
    if (v7 == NULL || *(uint32_u *)(v7->f0x10_64 + 52) != 4) {
        return 0xffffffff;
    }
    return sub_1446c5ea0(a1, v7);
}

int8_t sub_1446c5db0(struct class_1466652d0 *a1)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v7;
    struct s_1446c5db0_33 *v3;
    struct s_1446c5db0_32 *v4;

    if ((uint8_t)sub_1446c5e70(a1) == 0 || (int8_t)a1->f0x1b8_8 < 0) {
        return 0;
    }
    v1 = a1->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_1446c5db0_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    if (v3->f0x30_8 == 2) {
        v7 = sub_1443c0420(v3->f0x9c_32, a1->f0x31c_32);
        if ((uint8_t)v7 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1446c5e70(struct class_1466652d0 *a1)
{
    uint64_t v1;

    v1 = sub_1446c5d00(a1->f0x140_32, a1->f0x310_32);
    return (uint32_t)v1 == a1->f0x314_32;
}

int32_t sub_1446c5ea0(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v4, v6, v7, v9;
    struct s_1446c5ea0_32 *v2;
    struct s_1446c5ea0_33 *v5;
    struct s_1446c5ea0_34 *v8;

    v1 = a1 & 0x1ffff;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    v3 = v2->f0x30_32;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    v5 = (struct s_1446c5ea0_33 *)sub_144eb3780(*(uint32_u *)(((((a1 >> 22) ^ ((v4 >> 17) & 0x3ff)) | ((v4 & v3) ^ v3)) != 0 ? 0 : v1 * v2->f0x8_32 + v2->f0x0_64) + 156));
    v6 = (uint32_t)sub_140bd2f00(v5->f0x8_64, v5->f0xf40_32);
    if (v6 == 0) {
        return 0xffffffff;
    }
    v7 = 0;
    do {
        v8 = (struct s_1446c5ea0_34 *)sub_144ed5b60(v5->f0x8_64, v5->f0xf40_32, v7);
        if (v8 == NULL) goto continue_b4;
        if ((uint8_t)sub_1446c5f70(v8->f0x3c_32, ((void *)(v8->f0x40_64)), ((uint64_t)(a2))) != 0) {
            return v7;
        }
    continue_b4:
        v9 = v7 + 1;
        v7 = v9;
    } while (v6 != v7);
    return 0xffffffff;
}

int8_t sub_1446c5f70(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a3;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1446c5fb0;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_142e61510(a1, a2, ((struct s_140007b80_0 *)(local_20)));
}

int8_t sub_1446c5fb0(void *a1, uint64_t a2)
{
    return *(uint64_u *)a1 == a2;
}

int32_t sub_1446c5fc0(struct class_1466652d0 *a1)
{
    struct s_1446c5fc0_32 *v1;
    uint32_t v2, v11, v16, v19, v20, v21;
    struct s_1414ab3c0_0 *v3;
    uint64_t v4, v7, v8, v9, v13, v14, v15;
    struct s_1446c5fc0_33 *v5;
    struct s_1446c5fc0_34 *v6;
    struct s_1446c5fc0_35 *v10;
    struct s_1446c5fc0_36 *v12;
    struct s_1446c5fc0_37 *v17;
    struct s_1446c5fc0_38 *v18;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_78[32];

    v1 = (struct s_1446c5fc0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1414ab3c0_0 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_144ef6280(v2);
    if (__builtin_expect(!!(v4 != 0), 1)) {
        if ((*(uint8_t *)(v4 + 148) & 0x40) != 0 || (*(uint8_t *)(v4 + 288) & 0x40) != 0) {
            return 0;
        }
    }
    v5 = (struct s_1446c5fc0_33 *)sub_1411d14d0(a1->f0x140_32);
    if (v5 == NULL || v5->f0xfa_8 > 6) {
        return 0;
    }
    v6 = (struct s_1446c5fc0_34 *)a1->f0x3e0_64;
    if (__builtin_expect(!!(v6->f0x4_32 == 0), 0)) {
        return 0;
    }
    local_90 = (uint64_t)v5;
    v7 = 256;
    v8 = 0;
    do {
        v9 = v6->f0x8_64 + v7;
        if (*(uint32_u *)v9 != 99) goto continue_b16;
        v10 = (struct s_1446c5fc0_35 *)sub_1410eaaf0(v5, v1, 0, *(uint32_u *)(v9 - 8), 0xffffffff, 1);
        if (v10 == NULL) goto continue_b16;
        if ((uint8_t)sub_1452e3590(v1, v10) == 0) goto continue_b16;
        if ((a1->f0x3b9_8 & 2) != 0) {
            if (a1->f0xd8_f32 > 5.0f) goto continue_b16;
            if ((uint8_t)sub_1409f52e0(v10->f0x9c_32) == 0) goto continue_b16;
        }
        v11 = v5->f0x9c_32;
        local_94 = v11;
        v12 = (struct s_1446c5fc0_36 *)sub_144eb3780(v11);
        local_88 = sub_144db62a0(v12->f0x8_64);
        v13 = sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v12)) + 64)), v1);
        v14 = sub_14147a1c0(((struct s_140217560_32 *)(local_88)), (uint32_t)v13);
        v15 = sub_1450e1ce0(local_94, v10, 1, 1, 0);
        v5 = (struct s_1446c5fc0_33 *)local_90;
        if ((uint32_t)v14 == (uint32_t)v15) {
            v16 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            sub_1414ab3c0(v3, 41, 1);
            v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v19 = (uint32_t)(((uint64_t)v10 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
            v20 = (uint32_t)(((uint64_t)v5 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
            v21 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000;
            *(uint32_u *)local_80 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
            *(ptr_u *)local_78 = local_80;
            *(uint32_u *)&local_80[4] = v21 | v20;
            *(ptr_u *)&local_78[8] = (void *)sub_1446c6280;
            *(ptr_u *)&local_78[16] = (void *)sub_14236c450;
            *(ptr_u *)&local_78[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
            return v16;
        }
    continue_b16:
        v8 = v8 + 1;
        v7 = v7 + 288;
    } while (v8 < v6->f0x4_32);
    return 0;
}

int8_t sub_1446c6230(struct s_1417e38a0_0 *a1, void *a2)
{
    uint128_t local_28;

    if ((uint8_t)sub_1417e38a0(a1) == 0) {
        local_28 = 0;
    } else {
        sub_14384a920(a1, &local_28);
    }
    *(uint128_t *)a2 = local_28;
    return (v_fcmp_une32x4(0, *(uint128_u *)a2) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}

void sub_1446c6280(struct s_1446c6280_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9, v13, v17, v18, v21;
    struct s_1446c6280_34 *v2;
    struct s_1446c6280_33 *v3;
    struct s_1446c6280_35 *v7;
    void *v10, *v12;
    uint64_t v11, v14, v16;
    struct s_1446c6280_39 *v15;
    uint8_t v19;
    struct s_1446c6280_38 *v20;
    uint128_t v22, v27;
    float v23;
    bool v24;
    struct class_1466652d0 *v25;
    struct class_146216120 *v26;
    uint8_t local_278[60];
    uint8_t local_238[344];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1446c6280_34 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return;
    }
    if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return;
    }
    v10 = (void *)v7->f0x0_64;
    if (((v10 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    v11 = v8 * v7->f0x8_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = ((char *)(v10)) + v11;
    ((struct class_14666b770 *)((struct class_14666b770 *)local_238))->ctor();
    v13 = *(uint32_u *)&local_238[64];
    v14 = (uint64_t)v13 & 0x1ffff;
    if (__builtin_expect(!!(v14 != 0x1ffff), 0)) {
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v15 == NULL) {
            v16 = 0;
        } else {
            v17 = v15->f0x30_32;
            v18 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
            v16 = (((v13 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v15->f0x8_32 * (uint32_t)v14 + v15->f0x0_64 : 0;
        }
    } else {
        v16 = 0;
    }
    if (__builtin_expect(!!(v16 != (uint64_t)v12), 0)) {
        v19 = *(uint8_t *)(((char *)(v12)) + 48);
        v20 = ((struct s_143b413c0_38 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3))));
        v21 = (uint32_t)(((uint64_t)v12 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_238[64] = (((uint32_t)v19 & 0x1f) << 17) | ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000) | v21;
    }
    *(uint32_u *)&local_278[16] = 112;
    *(uint32_u *)&local_238[308] = 0x3f800000;
    *(uint32_u *)&local_278[36] = 0;
    *(uint128_u *)&local_278[20] = 0;
    if (__builtin_expect(!!((((uint128_t)*(uint64_u *)&local_278[32] ^ (uint128_t)*(uint64_u *)&local_238[200]) | (*(uint128_u *)&local_278[16] ^ *(uint128_u *)&local_238[184])) != 0), 0)) {
        v22 = *(uint128_u *)&local_278[16];
        *(uint64_u *)&local_238[200] = *(uint64_u *)&local_278[32];
        *(uint128_u *)&local_238[184] = v22;
    }
    v23 = *(float_u *)&local_238[336];
    v24 = f32_unordered(v23, 3.1415927f);
    if (__builtin_expect(!!(f32_lessgreater(v23, 3.1415927f) || v24 || *(uint32_u *)&local_238[340] != 2), 1)) {
        *(uint64_u *)&local_238[336] = 0x240490fdb;
    }
    v25 = (struct class_1466652d0 *)sub_141772960(((struct s_1417731a0_1 *)(local_238)));
    v26 = (struct class_146216120 *)sub_140871a00();
    if (v26 == NULL) {
        if (v25 != NULL) {
            v25->vt->vf0_deleting_dtor(v25, 1);
        }
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v27 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_278[48] = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)&local_278[32] = v27;
        *(ptr_u *)local_278 = local_278;
        *(uint32_u *)&local_278[8] = 0;
        *(uint32_u *)&local_278[24] = 0;
        *(uint8_t *)&local_278[28] = 0;
        *(uint64_u *)&local_278[16] = 0xffffffff00000000;
        *(uint32_u *)&local_278[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_278)));
        ((struct class_146216120 *)(v26))->ctor(3, ((struct s_1400016d0_33 *)(v25)), 0, 405, ((uint64_t)(local_278)), 0, 0, 0);
        sub_140871790(v2->f0x9c_32, v26);
    }
    return;
}

uint64_t sub_1446c6610(void *a1)
{
    uint64_t r8;
    struct s_1446c6610_32 *v1;
    uint32_t v2;
    struct s_1446c6610_33 *v3;
    struct s_1446c6610_34 *v4;
    uint64_t v5, v6, v7;
    v256_t v8;
    uint128_t v9, v10;
    struct s_140aa5ab0_0 *v11;
    uint8_t local_98;
    uint32_t local_90;
    uint32_t local_88;
    uint8_t local_80;
    uint32_t local_78;
    uint8_t local_70;
    uint8_t local_68[64];

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a1));
    v2 = v1->f0x9c_32;
    v3 = (struct s_1446c6610_33 *)sub_144f12500(v2);
    if (v3 != NULL) {
        v4 = (struct s_1446c6610_34 *)sub_1450f21c0(v2);
        if (*(uint32_u *)(((char *)(sub_144f124c0(((void *)(v3->f0x30_64)), 0))) + 780) != 0) {
            if ((v4->f0x4ac_32 & 0xf) != 3) {
                local_78 = 0x3f400000;
                local_88 = 0x9072a713;
                local_90 = 0;
                local_70 = 0;
                local_80 = 0;
                local_98 = 0;
                v5 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                v6 = (r8 & 0xffffffffffffff00) | 1;
                v7 = 0;
            } else {
                v8 = *(v256_u *)(((char *)((void *)v1)) + 64);
                *(v256_u *)&local_68[16] = *(v256_u *)(((char *)((void *)v1)) + 80);
                *(v256_u *)local_68 = v8;
                v9 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                local_70 = 0;
                local_80 = 0;
                local_98 = 0;
                local_78 = 0x3f400000;
                local_88 = 0xee717723;
                local_90 = 0x3f000000;
                v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_68[48] = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
                v5 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                v6 = (r8 & 0xffffffffffffff00) | 1;
                v7 = (uint64_t)local_68;
            }
            sub_142d8ffd0(v4, v5, v6, ((struct s_142d8ffd0_3 *)(v7)), local_98, local_90, local_88, local_80, local_78, local_70);
        }
    }
    v11 = (struct s_140aa5ab0_0 *)sub_144e591d0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v11 != NULL) {
        v11 = (struct s_140aa5ab0_0 *)sub_140aa5ab0(v11, 5000);
    }
    return (uint64_t)v11;
}

int8_t sub_1446c6750(struct class_1466652d0 *a1)
{
    uint32_t v1, v5, v6, v8;
    uint64_t v2, v7, v9, v11;
    struct s_1446c6750_33 *v3;
    struct s_1446c6750_32 *v4;
    uint8_t v10;

    v1 = a1->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_1446c6750_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    if ((int8_t)a1->f0x1c2_8 < 0) {
        v8 = a1->f0x31c_32;
        v7 = a1->f0x10_64;
        v9 = sub_1450e1d70(((void *)(sub_144eb3780(v3->f0x9c_32))), ((void *)(v7)));
        v10 = v8 != (uint32_t)v9;
    } else {
        if ((~a1->f0x1bc_32 & 0x880) != 0 || v3 == NULL) {
            return 0;
        }
        if (v3->f0x30_8 == 2) {
            if ((uint8_t)sub_14073c470(((struct class_1463e5de0 *)(v3->f0x20_64)), v3->f0xfa_8) != 0) {
                v11 = sub_140ea5850(v3->f0x9c_32, a1->f0x310_32);
                return (uint32_t)v11 == 2;
            }
        }
        v10 = 0;
    }
    return v10;
}

struct s_1446c6860_16 *sub_1446c6860(void *a1)
{
    struct s_1446c6860_16 *v1;

    v1 = (struct s_1446c6860_16 *)sub_144dd7540(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1->f0x567_8 = v1->f0x567_8 | 1;
    }
    return v1;
}

struct class_146664e60 *sub_1446c6890(struct s_1446c6890_0 *a1)
{
    struct s_1446c6890_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v13, v16, v17;
    void *v9;
    struct class_146664e60 *v10;
    uint8_t v11, v12;
    struct s_1450caf90_0 *v14;
    struct s_1446c6890_33 *v15;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146664e60 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = a1->f0xd_8;
            v12 = a1->f0xc_8;
            v13 = a1->f0x8_32;
            if (v13 == 0x1ffff) {
                v14 = NULL;
            } else {
                v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v16 = v13 & 0x1ffff;
                v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                if ((~v17 & v15->f0x30_32) != 0) {
                    v14 = NULL;
                } else if ((v17 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                    v14 = NULL;
                } else {
                    v14 = (struct s_1450caf90_0 *)(v16 * v15->f0x8_32 + v15->f0x0_64);
                }
            }
            ((struct class_146664e60 *)(v10))->ctor(((struct s_1400016d0_33 *)(a1->f0x0_64)), a1->f0x10_32, v14, v12, v11);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_146664e60 *class_146664e60::ctor(struct s_1400016d0_33 *a2, uint32_t a3, struct s_1400016d0_33 *a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    void *v3;
    uint64_t v4, v5;

    v1 = a5;
    v2 = a6;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v3 = ((char *)((void *)this)) + 256;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v3))->ctor();
    this->vt = ((struct class_146664e60_vtbl *)((void *)&g_146664e60));
    *(ptr_u *)v3 = (void *)&g_146665290;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_8 = 0;
    this->f0x130_64 = (uint64_t)a4;
    if (a4 != NULL) {
        sub_1450caf90(a4, ((char *)((void *)this)) + 304);
    }
    this->f0x138_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 312);
    }
    this->f0x140_64 = 0;
    this->f0x148_32 = 0;
    this->f0x150_64 = 0xffffffff0001ffff;
    this->f0x160_64 = 0;
    this->f0x168_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 368) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xa0;
    this->f0x158_64 = (uint64_t)&g_1466dff70;
    if ((*(uint8_t *)&g_14a955024 & 1) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955020, 0x100000000);
    }
    if ((*(uint64_u *)&g_14a9550a0 & 0x100000000) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a9550a0, 0x100000000);
    }
    this->f0x110_16 = 0;
    this->f0x108_32 = a3;
    this->f0x10c_32 = v2 == 0 ? (uint32_t)v1 : 2;
    return this;
}

uint64_t class_1465304f0::class_146664e60__deleting_dtor_thunk(uint32_t a2)
{
    return ((uint64_t)(((struct class_146664e60 *)((struct class_146664e60 *)((uint64_t)this - 256)))->deleting_dtor(a2)));
}

int32_t class_1465304f0::class_146664e60__vf1_off256(struct s_140003340_34 *a2)
{
    if (a2->f0x10_32 != 45) {
        return 7;
    }
    return sub_1446c6b10(((struct s_1437afee0_1 *)(((char *)((void *)this)) - 256)), ((struct s_14343c060_1 *)(a2)));
}

int32_t sub_1446c6b10(struct s_1446c6b10_0 *a1, struct s_1446c6b10_1 *a2)
{
    uint64_t v1, v5, v7, v11;
    uint32_t v2, v4, v8, v9, v13, v14, v16;
    struct s_1446c6b10_32 *v3;
    struct s_1446c6b10_33 *v6;
    struct s_140a410b0_1 *v10;
    uint16_t v12;
    struct s_1446c6b10_34 *v15;

    v1 = sub_1437afee0(a2, a1);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    v2 = a1->f0xd0_32;
    if ((v2 & 0x1f80000) == 0x100000) {
        return 7;
    }
    v3 = (struct s_1446c6b10_32 *)a2->f0xb0_64;
    v4 = v3->f0x6c0_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (__builtin_expect(!!(v5 != 0x1ffff), 1)) {
        v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v8 = v6->f0x30_32;
            v9 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            v7 = (((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0;
        }
    } else {
        v7 = 0;
    }
    if (__builtin_expect(!!(v7 == a1->f0x130_64), 0)) {
        v10 = (struct s_140a410b0_1 *)v3->f0x5c0_64;
        v11 = sub_145c32f60(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        v12 = v3->f0x648_16;
        v13 = v3->f0x620_32;
        sub_140a410b0(((char *)((void *)a1)) + 320, v10);
        a1->f0x148_32 = v13;
        a1->f0x14c_16 = v12;
        if (v11 == 0) {
            v14 = 0x1ffff;
        } else {
            v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
            v16 = (uint32_t)((v11 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
            v14 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
        }
        a1->f0x150_32 = v14;
        v1 = 280;
    } else {
        v1 = (v2 & 0x3c000) == 0 ? (uint32_t)7 : 280;
    }
    return v1;
}

struct class_146664e60 *class_146664e60::deleting_dtor(uint32_t a2)
{
    struct s_1446c6c80_32 *v1;
    int16_t v2;
    uint64_t v3, v4, v12, v14, v16;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v7;
    struct s_1446c6c80_33 *v8;
    uint32_t v9, v10, v11, v13, v15;
    bool v17;

    this->f0x158_64 = (uint64_t)&g_1466dff70;
    if (this->f0x170_64 != 0) {
        v1 = (struct s_1446c6c80_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 344)));
        if (v1 != NULL) {
            v2 = this->f0x168_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, ((void *)(v1->f0x1798_64)), *(uint32_u *)(this->f0x160_64 + (v3 << 2)), this->f0x170_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    this->f0x168_16 = 0;
    this->f0x178_64 = 0;
    this->f0x158_64 = (uint64_t)&g_146187b70;
    if (this->f0x16a_16 != 0) {
        v4 = this->f0x160_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    v5 = (struct s_1450cb0e0_0 *)this->f0x140_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)this)) + 320);
    }
    this->f0x140_64 = 0;
    v6 = (struct s_1450cb0e0_0 *)this->f0x138_64;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, ((char *)((void *)this)) + 312);
    }
    this->f0x138_64 = 0;
    v7 = (struct s_1450cb0e0_0 *)this->f0x130_64;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, ((char *)((void *)this)) + 304);
    }
    this->f0x130_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v9 = ((uint64_t)this - v8->f0x0_64) / v8->f0x8_32;
    v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    v11 = v10 < 0xfffe0000 ? v10 + 0x20000 : (v9 & 0x1ffff) | 0x20000;
    v12 = v8->f0x20_64;
    v13 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
    v14 = v11 & 0x1ffff;
    v15 = v11 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v8->f0x28_64 + (v14 << 2)) = ((uint32_t)v12 & 0x1ffff) | v15;
        v16 = atomic_cas64((uint64_t)&v8->f0x20_64, v12, ((v12 & 0xffffffff00000000) | v14) + 0x100000000);
        v17 = v12 == v16;
        if (v12 != v16) {
            v12 = v17 ? v12 : v16;
        } else {
            break;
        }
    }
    if (v8->f0x18_64 != 0) {
        sub_140189080(v8, this);
    }
    return this;
}

struct class_146664e60 *class_146664e60::vf4()
{
    struct s_1446c6e70_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v11;
    void *v9;
    struct class_146664e60 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146664e60 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x10c_32;
            ((struct class_146664e60 *)(v10))->ctor(((struct s_1400016d0_33 *)(this->f0x138_64)), this->f0x108_32, ((struct s_1400016d0_33 *)(this->f0x130_64)), v11 == 1, v11 == 2);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_146664e60::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v3;

    if ((int32_t)a2 >= 0) {
        if (a2 > 9) {
            v1 = 1;
        L_b44:
            return v1;
        }
        v2 = a2;
        v3 = *(int32_u *)(g_14676bcf4 + (v2 << 2)) + (uint64_t)g_14676bcf4;
        switch (v2) {
        case 0:
            if (a3 == 1) {
                sub_14345fa50(((struct class_1463fa7c0 *)(this)));
            L_b43:
                return 0;
            }
            break;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
            L_b35:
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_1446c74a0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446c7310(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1446c7930(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446c7580(this);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1446c7c20(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446c7a60(this);
            return 0;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1446c7e60(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446c7cc0(this);
            return 0;
        case 5:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1446c8660(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446c8290(this);
            return 0;
        case 6:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                ((void (*)(FD_ANYARGS))sub_1446c8870)(this, v3, a3, 244);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446c8840(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0x10c_32);
            return 0;
        case 7:
            return 1;
        case 8:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1446c8800(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446c86c0(this);
            goto L_b43;
        case 9:
            if (a3 == 1) {
                v1 = 1;
                goto L_b44;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v1 = 0;
        goto L_b44;
    }
    v1 = 0;
    goto L_b35;
}

int32_t class_146664e60::vf28()
{
    uint32_t v1;

    if (this->f0x138_64 == 0) {
        v1 = 1;
    } else {
        sub_143851a60(*(uint32_u *)(this->f0x10_64 + 156));
        v1 = 0;
    }
    return v1;
}

uint64_t class_146664e60::vf31()
{
    struct s_1446c7100_32 *v1;
    uint32_t v2, v4;
    struct s_1446c7100_33 *v3;
    uint8_t v5;
    struct s_1446c7100_34 *v6;
    struct s_1457e62f0_0 *v7;
    struct s_145224ba0_1 *v8;
    struct class_14651e490 *v9;
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[216];

    v1 = (struct s_1446c7100_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1446c7100_33 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        v4 = v2;
        v5 = 0;
    } else {
        v3->f0x54c_32 = v3->f0x54c_32 & 0xfdffffdf;
        v5 = (v3->f0x550_32 >> 8) & 1;
        sub_1414ab490(v3, 0);
        v4 = v1->f0x9c_32;
    }
    v6 = (struct s_1446c7100_34 *)sub_144ef6280(v4);
    if (v6 != NULL) {
        v6->f0x6e_8 = v6->f0x6e_8 & 0xef;
    }
    if (v5 != 0) {
        v7 = (struct s_1457e62f0_0 *)sub_1450dbe50(v1->f0x9c_32);
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            sub_1457e62f0(v7, 6500);
        }
    }
    v8 = (struct s_145224ba0_1 *)this->f0x130_64;
    if (v8 != NULL) {
        sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
        *(uint32_u *)&local_428[144] = 0xff9b50f8;
        sub_145224ba0(((struct s_1401013c0_1 *)(local_428)), v8, 0);
        sub_140908a10(((struct s_140908a10_0 *)(local_288)), 0, 107, 0x3a98, ((uint64_t)(local_428)), 1, 1);
        sub_1452a2530(v1, ((char *)((void *)this)) + 340, ((struct s_1401013c0_1 *)(local_288)), 1);
        sub_1452a2430(local_100);
        sub_1452a2430(local_2a0);
    }
    v9 = (struct class_14651e490 *)sub_144f12500(v1->f0x9c_32);
    if (__builtin_expect(!!(v9 != NULL), 1)) {
        v9 = (struct class_14651e490 *)((struct class_14651e490 *)(v9))->vf35(255);
    }
    return (uint64_t)v9;
}

void class_146664e60::vf117()
{
    this->f0x111_8 = 1;
    return;
}

int32_t class_146664e60::vf118(uint32_t a2, uint64_t a3)
{
    return this->vf27(a2, a3);
}

int8_t class_146664e60::vf132()
{
    return (this->f0xd0_32 & 0x1fc0000) == 0x200000;
}

void class_146664e60::vf133(struct s_1400016d0_33 *a2, uint32_t a3, uint16_t a4, uint64_t a5)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_1446c7290_32 *v3;

    v1 = a5;
    sub_140a410b0(((char *)((void *)this)) + 320, a2);
    this->f0x148_32 = a3;
    this->f0x14c_16 = a4;
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    this->f0x150_32 = v2;
    return;
}

void sub_1446c7310(struct class_146664e60 *a1)
{
    struct s_1446c7310_32 *v1;
    uint32_t v2, v5, v6, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18;
    struct s_1446c7310_33 *v3;
    struct s_1446c7310_34 *v4;
    uint64_t v7, v19;
    struct s_1446c7310_35 *v10;
    uint8_t local_31;

    v1 = (struct s_1446c7310_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1446c7310_33 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1446c7310_34 *)v3->f0x588_64;
    if (v4 == NULL) {
        v5 = v2;
    } else {
        local_31 = 0;
        v6 = a1->f0x10c_32;
        v7 = sub_1446c5980(v4, v1, ((struct s_1400016d0_33 *)(a1->f0x138_64)), &local_31, v6 == 0, v6 == 1);
        v8 = v3->f0x550_32;
        v9 = ((v8 & 0x30c) | ((((uint8_t)v7 != 0 ? -(uint32_t)local_31 : 0) ^ v8) & 2) | ((uint32_t)((uint8_t)v8 ^ (uint8_t)v7) & 1)) ^ v8;
        v3->f0x550_32 = v9;
        v10 = (struct s_1446c7310_35 *)sub_144dd7540(v4->f0x9c_32);
        if (v10 != NULL) {
            v11 = v10->f0x550_32;
            if ((v11 >> 10) & 1) {
                v12 = v9 | 0x400;
                v3->f0x550_32 = v12;
                v13 = v10->f0x550_32;
                v14 = v12;
            } else {
                v13 = v11;
                v14 = v9;
            }
            if (((uint8_t)v13 & 2) != 0) {
                v15 = v14 | 2;
                v3->f0x550_32 = v15;
                v13 = v10->f0x550_32;
                v14 = v15;
            }
            if ((v13 >> 9) & 1) {
                v16 = v14 | 0x200;
                v3->f0x550_32 = v16;
                v13 = v10->f0x550_32;
                v14 = v16;
            }
            if ((v13 >> 8) & 1) {
                v17 = v14 | 0x100;
                v3->f0x550_32 = v17;
                v13 = v10->f0x550_32;
                v14 = v17;
            }
            if ((v13 >> 26) & 1) {
                v18 = v14 | 0x4000000;
                v3->f0x550_32 = v18;
                v14 = v18;
            }
            if ((v10->f0x56a_8 & 8) != 0) {
                v3->f0x550_32 = v14 | 0x8000000;
            }
        }
        v5 = v1->f0x9c_32;
    }
    v19 = sub_144db7b20(v5);
    v3->f0x560_32 = (v3->f0x560_32 & 0xfffffdff) | ((uint32_t)(uint8_t)v19 << 9);
    if ((v3->f0x565_8 & 2) != 0) {
        a1->f0x110_8 = 1;
    }
    return;
}

void sub_1446c74a0(struct class_146664e60 *a1)
{
    uint64_t v1, v2, v5;
    void *v3, *v8;
    struct class_14651e490 *v4;
    uint32_t v6;
    struct s_1446c8b40_1 *v7;

    v1 = a1->f0x10_64 + 156;
    v2 = sub_144dd7540(*(uint32_u *)v1);
    v3 = (void *)(v2 + 1356);
    *(uint8_t *)v3 = *(uint8_t *)v3 | 0x20;
    v4 = (struct class_14651e490 *)sub_144f12500(*(uint32_u *)v1);
    if (v4 != NULL) {
        ((struct class_14651e490 *)(v4))->vf35(255);
    }
    if ((*(uint8_t *)(v2 + 1367) & 0x10) != 0) {
        v5 = 9;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
    }
    if ((uint8_t)sub_1446c8db0(a1) != 0) {
        v5 = 2;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
    }
    v6 = a1->f0x10c_32;
    v7 = (struct s_1446c8b40_1 *)a1->f0x130_64;
    if ((uint8_t)sub_1446c8bf0(v6, v7) != 0) {
        v5 = 8;
        v8 = (void *)(v2 + 1360);
        *(uint8_t *)v8 = *(uint8_t *)v8 & 0xfc;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
    }
    if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1446c8ce0)(a1, 8)   == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1446c8b40(v6, v7) != 0), 0)) {
            v5 = 9;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
        }
        if (a1->f0xd4_f32 > 2.0f) {
            v5 = 9;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
        }
        return;
    }
    v5 = 3;
    v8 = (void *)(v2 + 1360);
    *(uint8_t *)v8 = *(uint8_t *)v8 & 0xfc;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
}

void sub_1446c7580(struct class_146664e60 *a1)
{
    struct s_1446c7580_32 *v1;
    struct s_1446c7580_33 *v2;
    bool v3, v11, v24, v33;
    uint8_t v4;
    uint32_t v5, v12, v18, v25, v34;
    struct s_1446c7580_36 *v6;
    uint64_t v7, v8, v9, v10, v13, v16, v20, v21, v22, v23, v26, v29, v30, v31, v32, v35;
    void *v14, *v27, *v36;
    struct class_146664a30 *v15;
    struct s_1446c7580_35 *v17, *v37, *v39;
    struct s_1446c7580_37 *v19;
    struct s_1446c7580_34 *v28;
    struct s_14529f360_0 *v38;
    uint32_t local_848;
    uint32_t local_840;
    uint32_t local_838;
    uint8_t local_828[144];
    uint8_t local_798[148];
    uint8_t local_610[24];
    uint8_t local_5f8[392];
    uint8_t local_470[224];
    uint8_t local_390[864];

    v1 = (struct s_1446c7580_32 *)a1->f0x10_64;
    v2 = (struct s_1446c7580_33 *)sub_144dd7540(v1->f0x9c_32);
    v3 = v2 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        v4 = v2->f0x550_8 & 1;
    }
    v5 = a1->f0x10c_32;
    if (!(v5 == 1)) {
        if (v5 != 2) {
            sub_1446c8990(v1, 0x2e5474eb);
            if (v4 == 0) goto L_b32;
            v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v20 = v19->f0x20_64;
            for (;;) {
                if ((uint32_t)v20 == 0x1fffe) {
                    __trap("bp");
                }
                v21 = (uint64_t)(uint32_t)v20 << 2;
                v22 = (*(uint32_u *)(v19->f0x28_64 + v21) & 0x1ffff) | (v20 & 0xffffffff00000000);
                v23 = atomic_cas64((uint64_t)&v19->f0x20_64, v20, v22);
                v24 = v20 == v23;
                if (v20 != v23) {
                    v20 = v24 ? v20 : v23;
                } else {
                    break;
                }
            }
            v25 = atomic_add32((uint64_t)&v19->f0x10_32, 1);
            v26 = v19->f0x28_64 + v21;
            *(uint32_u *)v26 = *(uint32_u *)v26 | v19->f0x30_32;
            v27 = (void *)v19->f0x0_64;
            if (v27 == NULL) {
                __trap("bp");
            }
            v15 = ((struct class_146664a30 *)(((char *)(v27)) + v19->f0x8_32 * (uint32_t)v20));
            if (v19->f0x18_64 != 0) {
                sub_14004c030(v19, v15);
            }
            v16 = a1->f0x130_64;
            v17 = (struct s_1446c7580_35 *)a1->f0x138_64;
            local_838 = 0x8bd8ee73;
            local_840 = 0x228bd522;
            local_848 = 0x972a3c1;
            goto L_b30;
        }
        sub_1446c8990(v1, 0xff0f3c5d);
        if (v4 == 0) goto L_b32;
        v28 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v29 = v28->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v29 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v30 = (uint64_t)(uint32_t)v29 << 2;
            v31 = (*(uint32_u *)(v28->f0x28_64 + v30) & 0x1ffff) | (v29 & 0xffffffff00000000);
            v32 = atomic_cas64((uint64_t)&v28->f0x20_64, v29, v31);
            v33 = v29 == v32;
            if (v29 != v32) {
                v29 = v33 ? v29 : v32;
            } else {
                break;
            }
        }
        v34 = atomic_add32((uint64_t)&v28->f0x10_32, 1);
        v35 = v28->f0x28_64 + v30;
        *(uint32_u *)v35 = *(uint32_u *)v35 | v28->f0x30_32;
        v36 = (void *)v28->f0x0_64;
        if (v36 == NULL) {
            __trap("bp");
        }
        v15 = ((struct class_146664a30 *)(((char *)(v36)) + v28->f0x8_32 * (uint32_t)v29));
        if (v28->f0x18_64 != 0) {
            sub_14004c030(v28, v15);
        }
        v16 = a1->f0x130_64;
        v17 = (struct s_1446c7580_35 *)a1->f0x138_64;
        local_848 = 0xce3706e5;
        v18 = 0x8451f94f;
    } else {
        sub_1446c8990(v1, 0xc22a70d5);
        if (v4 == 0) goto L_b32;
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v7 = v6->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v29 == 0x1fffe), 0)) {
                __trap("bp");
            }
            v8 = (uint64_t)(uint32_t)v7 << 2;
            v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
            v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
            v11 = v7 == v10;
            if (v7 != v10) {
                v7 = v11 ? v7 : v10;
            } else {
                break;
            }
        }
        v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
        v13 = v6->f0x28_64 + v8;
        *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
        v14 = (void *)v6->f0x0_64;
        if (v14 == NULL) {
            __trap("bp");
        }
        v15 = ((struct class_146664a30 *)(((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7));
        if (v6->f0x18_64 != 0) {
            sub_14004c030(v6, v15);
        }
        v16 = a1->f0x130_64;
        v17 = (struct s_1446c7580_35 *)a1->f0x138_64;
        local_848 = 0x20f3ebdb;
        v18 = 0x8451f94f;
    }
    local_838 = v18;
    local_840 = v18;
L_b30:
    ((struct class_146664a30 *)(v15))->ctor(v17, v16, 0, local_848, local_840, local_838);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v15)), 0);
L_b32:
    if (!v3) {
        sub_1416c61d0(((struct class_146377ed0 *)(v2)), ((struct s_1400016d0_33 *)(a1->f0x138_64)), 0xffffffff);
    }
    sub_1452a2590(((struct s_1452a2590_0 *)(local_798)));
    *(uint32_u *)&local_798[144] = 0xff9b50f8;
    sub_145224ba0(((struct s_1401013c0_1 *)(local_798)), ((struct s_1400016d0_33 *)(a1->f0x130_64)), 0);
    sub_14048acc0(((struct s_14048acc0_0 *)(local_5f8)), 0, 107, ((struct s_14048acc0_3 *)(local_798)), 1);
    sub_1452a2530(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((char *)((void *)a1)) + 340, ((struct s_1401013c0_1 *)(local_5f8)), 1);
    v37 = (struct s_1446c7580_35 *)a1->f0x138_64;
    if (v37 != NULL) {
        if (v37->f0x30_8 != 3) {
            sub_14384cc40(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x130_64, v37);
        } else if (a1->f0x110_8 != 0) {
            sub_14384cc40(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x130_64, v37);
        } else {
            v38 = (struct s_14529f360_0 *)sub_144dd79f0(v37->f0x9c_32);
            if (__builtin_expect(!!(v38 == NULL), 0)) {
                sub_14384cc40(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x130_64, v37);
            } else {
                ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->ctor_4(6, 2000, 0);
                sub_140f20540(v38, ((struct class_1461bf888 *)(local_828)), ((struct class_14641c458 *)(local_390)));
                ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->dtor();
                v39 = (struct s_1446c7580_35 *)a1->f0x138_64;
                if (v39 != NULL) {
                    sub_14384cc40(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x130_64, v39);
                }
            }
        }
    }
    sub_1452a2430(local_470);
    sub_1452a2430(local_610);
    return;
}

void sub_1446c7930(struct class_146664e60 *a1)
{
    uint32_t v1, v7, v8, v9;
    struct s_1446c7930_33 *v2;
    uint64_t v3, v6;
    struct s_1446c7930_34 *v4;
    float v5;
    struct s_1446c8b40_1 *v10;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_1446c7930_33 *)sub_144dd7540(v1);
    if (v2 != NULL) {
        if ((v2->f0x557_8 & 0x10) != 0) {
            v3 = 9;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
    }
    v4 = (struct s_1446c7930_34 *)a1->f0x138_64;
    if (v4 == NULL || v4->f0x30_8 != 3) {
        v5 = a1->f0xd4_f32;
        if ((uint8_t)sub_1446c8930(v1, v5) == 0) {
            return;
        }
    } else {
        v5 = a1->f0xd4_f32;
    }
    v6 = sub_144dd7540(v1) + 1360;
    v7 = *(uint32_u *)v6;
    if ((v7 & 0x401) == 1) {
        if (1.0f > v5) {
            return;
        }
    }
    v8 = v7 & 0x300;
    if (v8 == 0) {
        *(uint32_u *)v6 = v7 & 0xfffffcfc;
    }
    v9 = a1->f0x10c_32;
    v10 = (struct s_1446c8b40_1 *)a1->f0x130_64;
    if (__builtin_expect(!!((uint8_t)sub_1446c8bf0(v9, v10) != 0), 0)) {
        v3 = 8;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1446c8ce0)(a1, 8)   == 0) {
        if ((uint8_t)sub_1446c8b40(v9, v10) == 0) {
            return;
        }
        v3 = 6;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    if (v8 == 0) {
        v3 = 3;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    a1->f0xca_8 = a1->f0xca_8 | 2;
    v3 = 3;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
}

void sub_1446c7a60(struct class_146664e60 *a1)
{
    struct s_1446c7a60_32 *v1;
    void *v2, *v3, *v11;
    struct s_1446c7a60_33 *v4;
    int16_t v5, v10;
    uint64_t v6, v7, v8;
    struct s_14542dfb0_0 *v9;
    uint32_t v12, v13, v14, v15;
    struct s_1416c61d0_0 *v16;

    v1 = (struct s_1446c7a60_32 *)a1->f0x10_64;
    v2 = ((char *)((void *)a1)) + 344;
    v3 = ((char *)((void *)a1)) + 256;
    if (a1->f0x170_64 != 0) {
        v4 = (struct s_1446c7a60_33 *)sub_1453b9a20(((struct class_1466dff70 *)(v2)));
        if (v4 != NULL) {
            v5 = a1->f0x168_16;
            if (v5 != 0) {
                v6 = 0;
                do {
                    sub_1453b5fd0(v4->f0x1790_32, ((void *)(v4->f0x1798_64)), *(uint32_u *)(a1->f0x160_64 + (v6 << 2)), a1->f0x170_64);
                    v6 = v6 + 1;
                } while (v5 != v6);
            }
        }
    }
    a1->f0x168_16 = 0;
    a1->f0x178_64 = (uint64_t)v1;
    a1->f0x170_64 = (uint64_t)v3;
    if (a1->f0x16a_16 == 0) {
        v7 = a1->f0x160_64;
        v8 = sub_144d9c140(4, 4);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x16a_16 = 1;
        a1->f0x160_64 = v8;
        if (a1->f0x170_64 == 0) goto L_b11;
    }
    v9 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v2)));
    if (v9 != NULL) {
        v11 = (void *)a1->f0x160_64;
        v10 = a1->f0x168_16;
        a1->f0x168_16 = v10 + 1;
        *(uint32_u *)(((char *)(v11)) + ((uint64_t)v10 << 2)) = 45;
        sub_1453b9a10(v9, 45, a1->f0x170_64);
    }
L_b11:
    sub_142c63820(((struct s_1400016d0_33 *)(a1->f0x130_64)));
    if (v1 == NULL) {
        return;
    }
    v12 = v1->f0x9c_32;
    if ((uint8_t)sub_14140b5c0(v12) != 0) {
        v13 = v12;
    } else {
        v14 = a1->f0x10c_32;
        v15 = v14 == 1 ? (uint32_t)0x20f3ebdb : 0x972a3c1;
        ((void (*)(FD_ANYARGS))sub_1446c8990)(a1->f0x10_64, v14 != 2 ? v15 : 0xce3706e5, (uint8_t)v15);
        v13 = v1->f0x9c_32;
    }
    v16 = (struct s_1416c61d0_0 *)sub_144dd7540(v13);
    if (v16 != NULL) {
        sub_1416c61d0(v16, ((struct s_1400016d0_33 *)(a1->f0x138_64)), 0xffffffff); return;
    }
    return;
}

void sub_1446c7c20(struct class_146664e60 *a1)
{
    struct s_1446c7c20_32 *v1;
    uint32_t v2;
    struct s_1446c8b40_1 *v3;
    uint64_t v4;
    struct s_1446c8bc0_0 *v5;

    sub_1446c8c60(a1);
    v1 = (struct s_1446c7c20_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_14140b5c0(v1->f0x9c_32) != 0) {
            return;
        }
    }
    v2 = a1->f0x10c_32;
    v3 = (struct s_1446c8b40_1 *)a1->f0x130_64;
    if ((uint8_t)sub_1446c8bf0(v2, v3) != 0) {
        v4 = 8;
    } else if ((uint8_t)sub_1446c8b40(v2, v3) != 0) {
        v4 = 6;
    } else {
        v5 = (struct s_1446c8bc0_0 *)a1->f0x140_64;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1446c8be0)(v5, 6)   != 0) {
            v4 = 5;
        } else {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1446c8bc0)(v5, 5)   == 0) {
                return;
            }
            v4 = 4;
        }
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4); return;
}

void sub_1446c7cc0(struct class_146664e60 *a1)
{
    struct s_140a51600_1 *v1;
    struct s_1446c7cc0_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v12;
    bool v7;
    uint32_t v8;
    void *v10, *v11;
    struct s_1452e2b10_0 *v13;
    uint8_t local_138[269];

    v1 = (struct s_140a51600_1 *)a1->f0x130_64;
    *(uint32_u *)&local_138[40] = 0;
    *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_138 = (void *)&g_1466e4b68;
    *(v256_u *)&local_138[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_138[96] = 0x1ffff;
    *(uint128_u *)&local_138[100] = 0;
    *(uint128_u *)&local_138[112] = 0;
    *(uint32_u *)&local_138[128] = 0xffffff;
    *(uint8_t *)&local_138[268] = 0;
    *(uint128_u *)&local_138[136] = 0;
    *(uint32_u *)&local_138[152] = 0;
    *(uint128_t *)&local_138[160] = 0;
    *(uint8_t *)&local_138[176] = 0;
    *(uint128_u *)&local_138[184] = 0;
    *(uint8_t *)&local_138[200] = 0;
    *(uint32_u *)&local_138[224] = 0;
    *(uint128_t *)&local_138[208] = 0;
    *(uint128_t *)&local_138[240] = 0;
    *(uint64_u *)&local_138[256] = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(local_138)));
    sub_140a51600(((struct class_1466e4b68 *)(local_138)), v1);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_146660100 *)((struct class_146660100 *)v11))->ctor(((struct s_1400028d0_0 *)(local_138)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
            v12 = *(uint64_u *)&local_138[256];
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_138[240]));
            if (v13 == NULL) {
                return;
            }
            sub_1452e2b10(v13, *(uint16_u *)&local_138[232]); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_1446c7e60(struct class_146664e60 *a1)
{
    struct s_140a410b0_1 *v1, *v18;
    int32_t v2, v6, v8;
    uint8_t v3;
    struct s_1446c7e60_32 *v4;
    uint64_t v5, v7, v9, v10, v17, v21, v25;
    struct s_140a51600_1 *v11, *v24;
    uint32_t v12, v14, v15, v16, v23;
    struct s_1446c7e60_33 *v13;
    struct s_1450cb0e0_0 *v19;
    struct s_1450cb0e0_0 *v20;
    struct s_1452e2b10_0 *v22;
    uint8_t local_238[48];
    uint8_t local_208[138];
    uint8_t local_178[269];

    v1 = (struct s_140a410b0_1 *)a1->f0x140_64;
    if ((uint8_t)sub_1446c8be0(v1) != 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    v2 = a1->f0x68_32;
    if (v2 < 1) {
        v3 = 1;
        v4 = NULL;
    } else {
        v5 = (int64_t)v2 + 1;
        v6 = 0;
        do {
            v7 = *(uint64_u *)(((char *)((void *)a1)) + (v5 << 3) + 16);
            if (v7 != 0) {
                *(uint64_u *)(local_238 + ((int64_t)v6 << 3) + 192) = v7;
                v6 = v6 + 1;
            }
            v5 = v5 - 1;
        } while (v5 > 1);
        if (v6 == 0) {
            v3 = 1;
            v4 = NULL;
        } else {
            for (;;) {
                v4 = ((struct s_1437afee0_1 *)(*(ptr_u *)(local_238 + ((int64_t)v6 << 3) + 184)));
                if ((v4->f0xd0_32 & 0x7ff) == 137) break;
                v8 = v4->f0x68_32;
                v6 = v6 - 1;
                if (v8 < 1) goto continue_b15;
                v9 = (int64_t)v8 + 1;
                do {
                    v10 = *(uint64_u *)(((char *)((void *)v4)) + (v9 << 3) + 16);
                    if (v10 != 0) {
                        *(uint64_u *)(local_238 + ((int64_t)v6 << 3) + 192) = v10;
                        v6 = v6 + 1;
                    }
                    v9 = v9 - 1;
                } while (v9 > 1);
            continue_b15:
                if (__builtin_expect(!!(v6 == 0), 1)) {
                    v3 = 1;
                    v4 = NULL;
                    goto L_b17;
                }
            }
            if (v1 == NULL) {
                v3 = 0;
            } else {
                v11 = (struct s_140a51600_1 *)a1->f0x130_64;
                *(uint32_u *)&local_178[40] = 0;
                *(v256_u *)&local_178[8] = v256(0, 0, 0, 0);
                *(ptr_u *)local_178 = (void *)&g_1466e4b68;
                *(v256_u *)&local_178[48] = v256(0, 0, 0, 0);
                *(v256_u *)&local_178[64] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_178[96] = 0x1ffff;
                *(uint128_u *)&local_178[100] = 0;
                *(uint128_u *)&local_178[112] = 0;
                *(uint32_u *)&local_178[128] = 0xffffff;
                *(uint8_t *)&local_178[268] = 0;
                *(uint128_u *)&local_178[136] = 0;
                *(uint32_u *)&local_178[152] = 0;
                *(uint128_t *)&local_178[160] = 0;
                *(uint8_t *)&local_178[176] = 0;
                *(uint128_u *)&local_178[184] = 0;
                *(uint8_t *)&local_178[200] = 0;
                *(uint32_u *)&local_178[224] = 0;
                *(uint128_t *)&local_178[208] = 0;
                *(uint64_u *)&local_178[256] = 0;
                *(uint128_t *)&local_178[240] = 0;
                sub_144fdb460(((struct s_1400028d0_0 *)(local_178)));
                sub_140a51600(((struct class_1466e4b68 *)(local_178)), v11);
                *(uint128_t *)local_208 = 0;
                *(uint64_u *)&local_208[24] = 0x3f80000000000000;
                *(uint64_u *)&local_208[16] = 0;
                *(uint128_t *)&local_208[32] = 0;
                *(uint64_u *)&local_208[48] = 0x3f8000003f800000;
                *(uint64_u *)&local_208[56] = 0x3f8000003f800000;
                *(uint128_t *)&local_208[64] = 0;
                *(uint32_u *)&local_208[80] = 0x1ffff;
                *(uint64_u *)&local_208[84] = 0;
                *(uint16_u *)&local_208[92] = 255;
                *(uint8_t *)&local_208[94] = 0;
                *(uint64_u *)&local_208[96] = 0x1ffff00000000;
                *(uint64_u *)&local_208[104] = 0x1ffff;
                *(uint32_u *)&local_208[112] = 0;
                *(uint64_u *)&local_208[120] = 0x1ffff00000000;
                *(uint64_u *)&local_208[128] = 0;
                sub_140a0ac80(((struct s_140a0ac80_0 *)(local_208)));
                if ((void *)local_208 != &a1->f0x140_64) {
                    sub_140a410b0(local_208, ((struct s_1400016d0_33 *)(a1->f0x140_64)));
                }
                *(uint32_u *)&local_208[96] = a1->f0x148_32;
                *(uint16_u *)&local_208[136] = a1->f0x14c_16;
                v12 = a1->f0x150_32;
                if (v12 != 0x1ffff) {
                    v13 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v14 = v12 & 0x1ffff;
                    v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                    if ((v12 ^ v15) > 0x1ffff || (v16 = v13->f0x30_32, (v15 & v16) != v16)) {
                        v17 = 0;
                    } else {
                        v17 = v14 * v13->f0x8_32 + v13->f0x0_64;
                    }
                } else {
                    v17 = 0;
                }
                sub_145c32e00(v4, ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_143442c10_32 *)(local_208)), ((struct s_1400028d0_0 *)(local_178)), 1, v17);
                if (__builtin_expect(!!(a1->f0x140_64 != 0), 0)) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                    v18 = (struct s_140a410b0_1 *)a1->f0x140_64;
                    if (v18 != NULL) {
                        sub_1452dfd90(v18, ((char *)((void *)a1)) + 320);
                    }
                    a1->f0x140_64 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                }
                a1->f0x148_32 = 0;
                a1->f0x14c_16 = 0;
                a1->f0x150_32 = 0x1ffff;
                v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_208[8]));
                if (v19 != NULL) {
                    sub_1450cb0e0(v19, &local_208[8]);
                }
                *(uint64_u *)&local_208[8] = 0;
                v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_208));
                if (v20 != NULL) {
                    sub_1450cb0e0(v20, local_208);
                }
                *(ptr_u *)local_178 = (void *)&g_1466e4b68;
                *(uint32_u *)&local_178[252] = 0;
                v21 = *(uint64_u *)&local_178[256];
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                *(uint32_u *)&local_178[248] = 0;
                *(uint64_u *)&local_178[256] = 0;
                v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_178[240]));
                if (v22 != NULL) {
                    sub_1452e2b10(v22, *(uint16_u *)&local_178[232]);
                }
                v3 = 0;
            }
        }
    }
L_b17:
    v23 = a1->f0x10c_32;
    v24 = (struct s_140a51600_1 *)a1->f0x130_64;
    if ((uint8_t)sub_1446c8bf0(v23, v24) == 0) {
        if ((uint8_t)sub_1446c8b40(v23, v24) == 0) {
            if (v3 == 0 && (v4->f0xc0_8 & 2) == 0) {
                return;
            }
            v25 = 3;
        } else {
            v25 = 6;
        }
    } else {
        v25 = 8;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v25);
    return;
}

void sub_1446c8290(struct class_146664e60 *a1)
{
    struct s_1446c8290_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v15, v18;
    bool v6;
    uint32_t v7, v11, v13, v14, v16;
    void *v9, *v10, *v20;
    struct s_1446c8290_33 *v12;
    struct s_1446c8290_34 *v17;
    struct s_1452e2b10_0 *v19;
    struct s_1446c8290_35 *v21;
    int32_t v22;
    struct s_140a410b0_1 *v23;
    struct s_1450cb0e0_0 *v24;
    struct s_1450cb0e0_0 *v25;
    uint8_t local_1f8[138];
    uint8_t local_168[269];

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146660100 *)((struct class_146660100 *)v10))->ctor_2(((void *)(a1->f0x130_64)));
            *(uint128_t *)local_1f8 = 0;
            *(uint64_u *)&local_1f8[16] = 0;
            *(uint128_t *)&local_1f8[32] = 0;
            *(uint64_u *)&local_1f8[24] = 0x3f80000000000000;
            *(uint64_u *)&local_1f8[48] = 0x3f8000003f800000;
            *(uint64_u *)&local_1f8[56] = 0x3f8000003f800000;
            *(uint128_t *)&local_1f8[64] = 0;
            *(uint32_u *)&local_1f8[80] = 0x1ffff;
            *(uint64_u *)&local_1f8[84] = 0;
            *(uint16_u *)&local_1f8[92] = 255;
            *(uint8_t *)&local_1f8[94] = 0;
            *(uint64_u *)&local_1f8[96] = 0x1ffff00000000;
            *(uint64_u *)&local_1f8[104] = 0x1ffff;
            *(uint32_u *)&local_1f8[112] = 0;
            *(uint64_u *)&local_1f8[120] = 0x1ffff00000000;
            *(uint64_u *)&local_1f8[128] = 0;
            sub_140a0ac80(((struct s_140a0ac80_0 *)(local_1f8)));
            if ((void *)local_1f8 != &a1->f0x140_64) {
                sub_140a410b0(local_1f8, ((struct s_1400016d0_33 *)(a1->f0x140_64)));
            }
            *(uint32_u *)&local_1f8[96] = a1->f0x148_32;
            *(uint16_u *)&local_1f8[136] = a1->f0x14c_16;
            v11 = a1->f0x150_32;
            if (v11 != 0x1ffff) {
                v12 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                v13 = v11 & 0x1ffff;
                v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                if ((v11 ^ v14) > 0x1ffff) {
                    v15 = 0;
                } else {
                    v16 = v12->f0x30_32;
                    if ((v14 & v16) != v16) {
                        v15 = 0;
                    } else {
                        v15 = v13 * v12->f0x8_32 + v12->f0x0_64;
                    }
                }
            } else {
                v15 = 0;
            }
            v17 = (struct s_1446c8290_34 *)a1->f0x130_64;
            *(uint32_u *)&local_168[40] = 0;
            *(v256_u *)&local_168[8] = v256(0, 0, 0, 0);
            *(ptr_u *)local_168 = (void *)&g_1466e4b68;
            *(v256_u *)&local_168[48] = v256(0, 0, 0, 0);
            *(v256_u *)&local_168[64] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_168[96] = 0x1ffff;
            *(uint128_u *)&local_168[100] = 0;
            *(uint128_u *)&local_168[112] = 0;
            *(uint32_u *)&local_168[128] = 0xffffff;
            *(uint8_t *)&local_168[268] = 0;
            *(uint128_u *)&local_168[136] = 0;
            *(uint32_u *)&local_168[152] = 0;
            *(uint128_t *)&local_168[160] = 0;
            *(uint8_t *)&local_168[176] = 0;
            *(uint128_u *)&local_168[184] = 0;
            *(uint8_t *)&local_168[200] = 0;
            *(uint32_u *)&local_168[224] = 0;
            *(uint128_t *)&local_168[208] = 0;
            *(uint128_t *)&local_168[240] = 0;
            *(uint64_u *)&local_168[256] = 0;
            sub_144fdb460(((struct s_1400028d0_0 *)(local_168)));
            sub_140a51600(((struct class_1466e4b68 *)(local_168)), v17);
            sub_145c32e00(((struct s_1437afee0_1 *)(v10)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_143442c10_32 *)(local_1f8)), ((struct s_1400028d0_0 *)(local_168)), 1, v15);
            *(ptr_u *)local_168 = (void *)&g_1466e4b68;
            *(uint32_u *)&local_168[252] = 0;
            v18 = *(uint64_u *)&local_168[256];
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint32_u *)&local_168[248] = 0;
            *(uint64_u *)&local_168[256] = 0;
            v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_168[240]));
            if (v19 != NULL) {
                sub_1452e2b10(v19, *(uint16_u *)&local_168[232]);
            }
            v20 = ((char *)(v10)) + 307;
            *(uint8_t *)v20 = *(uint8_t *)v20 | 4;
            v21 = (struct s_1446c8290_35 *)sub_144eda700(*(uint32_u *)(a1->f0x130_64 + 156));
            if (v21 != NULL) {
                v22 = v21->f0xfaa0_32;
                if ((uint8_t)sub_1409c7c50(v21, (uint32_t)v22) != 0) {
                    *(uint64_u *)(((char *)(v10)) + 2280) = *(uint64_u *)(((char *)((void *)v21)) + (int64_t)v22 * 1744 + 0xfb20);
                }
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            if (__builtin_expect(!!(a1->f0x140_64 != 0), 0)) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                v23 = (struct s_140a410b0_1 *)a1->f0x140_64;
                if (v23 != NULL) {
                    sub_1452dfd90(v23, ((char *)((void *)a1)) + 320);
                }
                a1->f0x140_64 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            }
            a1->f0x148_32 = 0;
            a1->f0x14c_16 = 0;
            a1->f0x150_32 = 0x1ffff;
            v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1f8[8]));
            if (v24 != NULL) {
                sub_1450cb0e0(v24, &local_1f8[8]);
            }
            *(uint64_u *)&local_1f8[8] = 0;
            v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1f8));
            if (v25 != NULL) {
                sub_1450cb0e0(v25, local_1f8);
            }
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1446c8660(struct class_146664e60 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_1446c8b40(a1->f0x10c_32, ((struct s_1400016d0_33 *)(a1->f0x130_64))) != 0) {
        v1 = 6;
    } else {
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 133) == 0) {
            return;
        }
        v1 = (uint32_t)(uint8_t)((int8_t (*)(FD_ANYARGS))sub_1446c8bc0)(a1->f0x140_64, 133)   + 3;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_1446c86c0(struct class_146664e60 *a1)
{
    struct s_1446c86c0_34 *v1, *v7;
    uint8_t v2;
    struct s_1446c86c0_35 *v3;
    uint64_t v4;
    uint32_t v5;
    struct s_1446c86c0_33 *v6;
    struct s_1446c86c0_32 *v8;
    struct s_144138ff0_0 *v9;

    sub_1446c8a10(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)(a1->f0x138_64)));
    v1 = (struct s_1446c86c0_34 *)a1->f0x130_64;
    v2 = 1;
    if (v1 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1446c86c0_35 *)sub_144dd7540(v1->f0x9c_32);
        if (v3 != NULL) {
            if (v3->f0x4e0_32 == 0x82836dcb) {
                v4 = 0x350f8671;
                v2 = 0;
                goto L_b10;
            }
            v2 = 0;
        }
    }
    v5 = a1->f0x10c_32;
    if (v5 == 2) {
        v4 = 0x8196dabe;
    } else if (v5 != 1) {
        v4 = 0x9890d235;
    } else {
        v4 = 0x6110e447;
    }
L_b10:
    sub_1446c8990(((struct s_1400016d0_33 *)(a1->f0x10_64)), v4);
    v6 = (struct s_1446c86c0_33 *)a1->f0x138_64;
    if (v6 != NULL && v6->f0x30_8 == 2 && (v6->f0xfa_8 & 0xfe) == 10) {
        sub_1438380c0(v6, ((void *)(a1->f0x10_64)), 1, 0, 1, 0);
    }
    v7 = (struct s_1446c86c0_34 *)a1->f0x130_64;
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        sub_144139fe0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 4); return;
    }
    v8 = (struct s_1446c86c0_32 *)a1->f0x10_64;
    sub_14384ca50(v8, v7, ((struct s_1400016d0_33 *)(a1->f0x138_64)));
    v9 = (struct s_144138ff0_0 *)sub_14589e760(v8);
    if (v9 != NULL) {
        sub_144138ff0(v9);
    }
    if (v2 == 0) {
        sub_1416c61d0(((struct class_146377ed0 *)(v3)), ((struct s_1400016d0_33 *)(a1->f0x138_64)), 0xffffffff);
    }
    if ((uint8_t)sub_144da28f0(v8->f0x9c_32) != 0) {
        sub_142d4f0c0(v8, ((struct s_1400016d0_33 *)(a1->f0x130_64)));
    }
    sub_144139fe0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 4); return;
}

void sub_1446c8800(struct class_146664e60 *a1)
{
    if ((uint8_t)sub_1446c8930(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0xd4_32) == 0) {
        return;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 9); return;
}

void sub_1446c8840(struct s_1446c8990_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a2 == 1 ? (uint32_t)0xed668fe5 : 0x8f9e5c5;
    ((void (*)(FD_ANYARGS))sub_1446c8990)(a1, a2 != 2 ? v1 : 0x7804a22f, (uint8_t)v1); return;
}

void sub_1446c8870(struct class_146664e60 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1446c8870_32 *v1;
    struct s_1446c8870_33 *v2;
    struct s_141a6fa20_1 *v3;

    v1 = (struct s_1446c8870_32 *)a1->f0x10_64;
    v2 = (struct s_1446c8870_33 *)sub_144dd7540(v1->f0x9c_32);
    v3 = (struct s_141a6fa20_1 *)a1->f0x138_64;
    if (((v2 == NULL) | (v3 == NULL)) == 0) {
        sub_141a6fa20(v1, v3, (a3 & 0xffffffffffffff00) | 1);
        if ((v2->f0x54d_8 & 2) != 0 && (int32_t)v2->f0x38_32 < 0) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 9); return;
        }
        if ((uint8_t)sub_141a8e220(v1, ((struct s_1400016d0_33 *)(a1->f0x138_64))) != 0) {
            if ((uint8_t)sub_141401180(v1, 0.5f) != 0) {
                sub_1438510a0(v1->f0x9c_32, 1);
            }
        }
    }
    if ((uint8_t)sub_1446c8930(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0xd4_32) == 0) {
        return;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 9); return;
}

int8_t sub_1446c8930(uint32_t a1, float a2)
{
    struct s_1446c8930_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_1446c8930_32 *)sub_144dd7540(a1);
    v2 = 1;
    if (v1 != NULL) {
        v3 = v1->f0x4dc_32;
        if (v3 != 0 && v3 != 3) {
            v2 = !(*(float_u *)(g_146177d00 + ((uint64_t)((v1->f0x553_8 & 4) == 0) << 2)) > a2);
        }
    }
    return v2;
}

void sub_1446c8990(struct s_1446c8990_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_1446c8990_32 *v2;
    struct s_1446c8990_33 *v3;

    v1 = sub_144dd7540(a1->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    sub_14158ea70(((struct s_1403c4850_0 *)(v1 + 1232)), a2);
    v2 = (struct s_1446c8990_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1446c8990_33 *)v2->f0x6e68_64;
        if (v3 != NULL) {
            if ((uint8_t)sub_1406d3bd0(v3->f0x24_32, 0x1a10b2a1) == 0) {
                sub_140315750(v3, 0x1a10b2a1, 0); return;
            }
        }
    }
    return;
}

void sub_1446c8a10(struct s_1446c8a10_0 *a1, struct s_1446c8a10_1 *a2)
{
    uint32_t v1, v13;
    uint64_t v2, v6, v8, v9, v10, v11, v14;
    struct s_1446c8a10_32 *v3;
    struct s_1446c8a10_33 *v4;
    uint8_t v5;
    struct s_1446c8a10_34 *v7;
    bool v12;
    void *v15, *v16;
    uint64_t local_20;

    if (a2->f0x30_8 != 2) {
        return;
    }
    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!(sub_144eb3750(v1) != (uint64_t)a1), 1)) {
        return;
    }
    v2 = sub_144ef6280(a1->f0x9c_32);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 87) & 8) != 0 || (*(uint8_t *)(v2 + 227) & 8) != 0) {
            return;
        }
    }
    v3 = (struct s_1446c8a10_32 *)sub_144fe39f0(v1);
    if (v3 != NULL) {
        if ((uint8_t)sub_1451a56b0(((struct class_146628a10 *)(v3->f0x78_64)), 524) != 0) {
            return;
        }
    }
    v4 = (struct s_1446c8a10_33 *)sub_144eb3750(v1);
    if (v4 == NULL) {
        v5 = 4;
    } else {
        v6 = sub_144ef6280(v4->f0x9c_32);
        if (v6 == 0) {
            v5 = 4;
        } else {
            v5 = 8;
            if (__builtin_expect(!!((*(uint8_t *)(v6 + 114) & 2) == 0 && (*(uint8_t *)(v6 + 254) & 2) == 0), 0)) {
                v5 = 4;
            }
        }
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v8 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (__builtin_expect(!!(v8 == v11), 0)) {
            v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v14 = v7->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
            v15 = (void *)v7->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v16);
            }
            ((struct class_1466b34f0 *)((struct class_1466b34f0 *)v16))->ctor_2(0, v5);
            local_20 = (uint64_t)v16;
            sub_1412129f0(a2, &local_20);
            return;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}

int32_t sub_1446c8b40(uint32_t a1, struct s_1446c8b40_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v2;
    struct s_1446c8b40_32 *v3;
    uint32_t v4;
    uint64_t v5;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return v1;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_1446c8b40_32 *)sub_144dd7540(v2);
    if (v3 == NULL || (v3->f0x54c_8 & 0x10) == 0) {
        return v1;
    }
    v4 = v3->f0x4e0_32;
    if (v4 > 1152175613) {
        if (v4 == 1152175614 || v4 == 1204773888) {
            return v1;
        }
    } else if (v4 == -1985745944 || v4 == 174308801) {
        return v1;
    }
    v5 = sub_1409f52e0(v2);
    return ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | (~(uint8_t)v5 & (a1 != 1));
}

int8_t sub_1446c8bc0(struct s_1446c8bc0_0 *a1)
{
    uint64_t rax;

    if (a1 != NULL) {
        rax = (rax & 0xffffffffffffff00) | 1;
        if ((a1->f0x7c_8 & 0x40) == 0) {
            return rax;
        }
    }
    rax = (rax & 0xffffffffffffff00) | *(uint8_t *)&g_14a4a0124;
    return rax;
}

int8_t sub_1446c8be0(struct s_1446c8be0_0 *a1)
{
    if (a1 != NULL) {
        if ((a1->f0x7c_8 & 0x40) != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1446c8bf0(uint32_t a1, struct s_1446c8bf0_1 *a2)
{
    struct s_1446c8bf0_32 *v1;
    uint32_t v2;
    bool v3;
    uint8_t v4;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_1446c8bf0_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x4e0_32;
    if (a1 == 1) {
        v3 = v2 == 0x1e7acff2;
        v4 = v2 == 0x36523460;
    } else {
        if (a1 == 2) {
            return v2 == 0x52f534c6;
        }
        v3 = v2 == 0x82836dcb;
        v4 = v2 == 0x7932c676;
    }
    return v3 | v4;
}

void sub_1446c8c60(struct class_146664e60 *a1)
{
    uint64_t v1, v2;
    struct s_1446c8c60_33 *v3;
    struct s_145302dc0_1 *v4;

    v1 = sub_144eb3780(*(uint32_u *)(a1->f0x138_64 + 156));
    if (v1 == 0) {
        return;
    }
    v2 = sub_1450e1d80(((struct s_1404e0980_0 *)(v1 + 64)), ((void *)(a1->f0x10_64)));
    v3 = (struct s_1446c8c60_33 *)sub_14528e870(((struct class_1465a9410 *)(v1 + 280)), (uint32_t)v2);
    if (v3 != NULL) {
        v4 = (struct s_145302dc0_1 *)v3->f0x10_64;
        if (v4 != NULL) {
            if (__builtin_expect(!!(a1->f0x130_64 != (uint64_t)v4), 1)) {
                sub_145302dc0(((char *)((void *)a1)) + 304, v4); return;
            }
        }
    }
    return;
}

int8_t sub_1446c8ce0(struct class_146664e60 *a1)
{
    struct s_1446c8ce0_32 *v1;
    struct s_1446c8ce0_33 *v2;
    struct s_1446c8ce0_35 *v3;
    uint8_t v4, v7;
    uint32_t v5, v6;
    bool v8;

    v1 = (struct s_1446c8ce0_32 *)a1->f0x130_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1446c8ce0_33 *)sub_144dd7540(v1->f0x9c_32);
    v3 = (struct s_1446c8ce0_35 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 == NULL || v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x550_32;
    v5 = a1->f0x10c_32;
    v6 = v2->f0x4e0_32;
    if (__builtin_expect(!!(v5 == 1), 0)) {
        v7 = 1;
        if ((v4 & (v6 == 0xc53cc3c7)) != 0 || v6 == 0x75cbd663) {
            return v7;
        }
    } else if (v5 != 2) {
        v7 = 1;
        if (v6 == 0xf7c7c126 || v6 == 0xbadcc64 || v6 == 0x3a03d45e) {
            return v7;
        }
        v8 = v6 == 0x4b18d6cd;
        if (v6 == 0x82836dcb) {
            return v7;
        }
        if ((v4 & v8) != 0) {
            return v7;
        }
    } else {
        v7 = 1;
        if ((v4 & (v6 == 0xaa83e3a5)) != 0) {
            return v7;
        }
        if (v6 == 0x9812bb50) {
            return v7;
        }
    }
    return 0;
}

int32_t sub_1446c8db0(struct class_146664e60 *a1)
{
    uint64_t rsi;
    struct s_1446c8db0_32 *v1;
    uint32_t v2, v6, v8;
    uint64_t v3;
    struct s_1446c8db0_33 *v4;
    uint8_t v5;
    struct s_1446c8db0_34 *v7;
    int32_t v9, v10;

    v1 = (struct s_1446c8db0_32 *)a1->f0x130_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x10c_32;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == 2) {
        return v3;
    }
    v4 = (struct s_1446c8db0_33 *)a1->f0x138_64;
    v5 = v4->f0x30_8;
    if ((uint8_t)sub_14385a900(v5, v4->f0xfa_8, v2 == 1) != 0) {
        return v3;
    }
    v6 = v1->f0x9c_32;
    v7 = (struct s_1446c8db0_34 *)sub_144dd7540(v6);
    if ((uint8_t)sub_143857620(v6) != 0) {
        return v3;
    }
    if (v5 != 3) {
        return 0;
    }
    v8 = a1->f0x108_32;
    if (__builtin_expect(!!((uint8_t)sub_140803cf0(v4, v8, 16) == 0), 1)) {
        if ((uint8_t)sub_141557410(v7->f0x4e0_32) != 0) {
            return v3;
        }
    }
    if ((uint8_t)sub_140803cf0(v4, v8, 28) == 0) {
        return 0;
    }
    v9 = v7->f0x4e0_32;
    if (__builtin_expect(!!(v9 < -137903834), 0)) {
        if (v9 == -2105315893 || v9 == -985873465) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
    } else if (v9 == -137903834 || v9 == 1259919053 || v9 == 2033370742) {
        return (v3 & 0xffffffffffffff00) | 1;
    }
    v10 = v7->f0x4e4_32;
    if (v10 < -137903834) {
        if (v10 == -2105315893 || v10 == -985873465) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | 1;
        }
        return 0;
    }
    if (v10 == -137903834 || v10 == 2033370742 || v10 == 1259919053) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
