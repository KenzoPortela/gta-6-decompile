#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143498c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000be40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/physics/physics_14017d340.h"
#include "americas/src/sub_story/game/renderer/renderer_140188ad0.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/script/script_140194250.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402651e0.h"
#include "americas/src/sub_story/game/peds/peds_140265230.h"
#include "americas/src/sub_story/game/peds/peds_1402653d0.h"
#include "americas/src/sub_story/game/stats/stats_14026c810.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14038d950.h"
#include "americas/src/sub_story/game/vfx/vfx_140417f30.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/physics/physics_1404dde70.h"
#include "americas/src/sub_story/game/system/system_140513ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_14056d9a0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3290.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/task/ai_1406292b0.h"
#include "americas/src/sub_story/game/system/system_140679b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/script/script_1408813d0.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/audio/audio_140986280.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/system/system_1409d4c00.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90fa0.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/system/system_140b036a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b715d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8d4a0.h"
#include "americas/src/sub_story/game/peds/peds_140be28f0.h"
#include "americas/src/sub_story/game/control/control_140be38b0.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c15130.h"
#include "americas/src/sub_story/game/control/control_140c3b8f0.h"
#include "americas/src/sub_story/game/audio/audio_140c3e170.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe50.h"
#include "americas/src/sub_story/game/renderer/renderer_140d10a30.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7c210.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7faf0.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/network/network_140e16b00.h"
#include "americas/src/sub_story/game/network/network_140e18a50.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/network/network_1411c7180.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141263b00.h"
#include "americas/src/sub_story/game/network/network_1419193a0.h"
#include "americas/src/sub_story/game/network/network_141b64ac0.h"
#include "americas/src/sub_story/game/peds/peds_141ddd490.h"
#include "americas/src/sub_story/game/scene/scene_141e47110.h"
#include "americas/src/sub_story/game/peds/peds_142006f50.h"
#include "americas/src/sub_story/game/peds/peds_142007d80.h"
#include "americas/src/sub_story/game/peds/peds_142007de0.h"
#include "americas/src/sub_story/game/scene/scene_14208add0.h"
#include "americas/src/sub_story/game/animation/animation_1422a1f30.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bbae0.h"
#include "americas/src/sub_story/game/text/text_1430c5910.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_143203150.h"
#include "americas/src/sub_story/game/peds/peds_1432031a0.h"
#include "americas/src/sub_story/game/peds/peds_1432086d0.h"
#include "americas/src/sub_story/game/peds/peds_143208fd0.h"
#include "americas/src/sub_story/game/peds/peds_14347e290.h"
#include "americas/src/sub_story/game/peds/peds_14347e2c0.h"
#include "americas/src/sub_story/game/peds/peds_14347e3d0.h"
#include "americas/src/sub_story/game/peds/peds_143484f10.h"
#include "americas/src/sub_story/game/peds/peds_1434967e0.h"
#include "americas/src/sub_story/game/peds/peds_1434a7450.h"
#include "americas/src/sub_story/game/peds/peds_1434a7490.h"
#include "americas/src/sub_story/game/peds/peds_1434a74e0.h"
#include "americas/src/sub_story/game/peds/peds_1439ab6b0.h"
#include "americas/src/sub_story/game/peds/peds_1439ab860.h"
#include "americas/src/sub_story/game/peds/peds_143aa56c0.h"
#include "americas/src/sub_story/game/peds/peds_143aa5900.h"
#include "americas/src/sub_story/game/peds/peds_143aa5910.h"
#include "americas/src/sub_story/game/peds/peds_143aa9340.h"
#include "americas/src/sub_story/game/peds/peds_143ada930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2e6a0.h"
#include "americas/src/sub_story/game/peds/peds_144e2e750.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/audio/audio_144ea5550.h"
#include "americas/src/sub_story/game/audio/audio_144eadd50.h"
#include "americas/src/sub_story/game/audio/audio_144eade40.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f01260.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/task/ai_14501bb00.h"
#include "americas/src/sub_story/game/task/ai_14501bb20.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/scene/scene_145149940.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/peds/peds_1451f1f90.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_1452445a0.h"
#include "americas/src/sub_story/game/task/ai_145244870.h"
#include "americas/src/sub_story/game/task/ai_1452503a0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/scene/scene_145384e50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d0450.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/streaming/streaming_145418c80.h"
#include "americas/src/sub_story/game/system/system_145419390.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/scene/scene_14542d4b0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_14546e580.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_1456dda50.h"

uint64_t class_146412310::vf31()
{
    struct s_143498c70_33 *v1;
    uint32_t v2, v3, v13;
    struct s_14542d4b0_0 *v4;
    struct s_1400b25e0_0 *v5;
    void *v6, *v9;
    bool v7;
    struct s_143498c70_38 *v8;
    struct s_143498c70_39 *v10;
    struct s_143498c70_40 *v11;
    v256_t v12;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v28;
    struct s_140b8d4a0_3 *v22;
    uint64_t v23, v24, v25, v26, v27, v29;
    uint8_t local_9c;
    uint8_t local_9b;
    uint8_t local_9a;
    uint8_t local_99;
    uint8_t local_98[16];
    uint8_t local_88[48];

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
    v1 = (struct s_143498c70_33 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v2) == 0) {
            v3 = v2;
        } else {
            *(uint8_t *)local_88 = 0;
            sub_141ddd490(0xd090d150, local_88, 0);
            v3 = v1->f0x9c_32;
        }
        v4 = (struct s_14542d4b0_0 *)sub_144e6ea40(v3);
        if (v4 != NULL) {
            v5 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v4);
            sub_1402191e0(v5, 0x50a7be76);
            sub_1402191e0(v5, 0x2494b9f8);
            sub_1402191e0(v5, 0x46b76b5b);
            sub_1402191e0(v5, 0xfd5dd0aa);
            sub_1402191e0(v5, 0x85f13c30);
            sub_1402191e0(v5, 0x2e5e37fd);
            sub_1402191e0(v5, 0xa924870e);
            sub_1402191e0(v5, 0xd9f7af10);
            sub_1402191e0(v5, 0x5588c3b);
            sub_1402191e0(v5, 0xfd40d878);
            sub_1402191e0(v5, 0x1c28c59a);
            sub_1402191e0(v5, 0x67d805c4);
            sub_1402191e0(v5, 0x265e07d4);
            sub_1402191e0(v5, 0xbbd75a10);
            sub_1402191e0(v5, 0xcd551ee4);
            sub_1402191e0(v5, 0x34509cf7);
            sub_1402191e0(v5, 0x2dced6cb);
            sub_1402191e0(v5, 0x545492e9);
            sub_1402191e0(v5, 0x5a4a8aa3);
            sub_1402191e0(v5, 0xbd5a26d2);
            sub_1402191e0(v5, 0x556f315b);
            sub_1402191e0(v5, 0x3d84c2f1);
            sub_1402191e0(v5, 0xbfe2778);
            sub_1402191e0(v5, 0xa77c8065);
            sub_1402191e0(v5, 0xd7a4c658);
            sub_1402191e0(v5, 0x7eeb3fcf);
            sub_1402191e0(v5, 0xe146c3b4);
            sub_1402191e0(v5, 0x10a3292);
            sub_1402191e0(v5, 0x6126a5c1);
            sub_1402191e0(v5, 0xb8314c13);
            sub_1402191e0(v5, 0x71ad9932);
            sub_1402191e0(v5, 0xeac42bc7);
            sub_1402191e0(v5, 0x4c8938f6);
            sub_1402191e0(v5, 0x2e4a39a9);
            sub_1402191e0(v5, 0x4e739292);
            sub_1402191e0(v5, 0x4af66daf);
            sub_1402191e0(v5, 0xfa120486);
            sub_1402191e0(v5, 0x1e97b0ca);
            sub_1402191e0(v5, 0xd938d743);
            sub_1419193a0(v5, 0x18255416);
            sub_1419193a0(v5, 0x44778872);
            sub_1419193a0(v5, 0x85ddce88);
            sub_1419193a0(v5, 0xbcb0ed7);
            sub_1419193a0(v5, 0xe943cc16);
            sub_1400b25e0(v5, 0x6a1a615e);
            sub_1400b25e0(v5, 0x9fc9ee37);
            sub_1400b25e0(v5, 0xdab449e3);
            sub_1400b25e0(v5, 0x3e1a2660);
            sub_1400b25e0(v5, 0x4b79f5e);
            sub_1400b25e0(v5, 0xbed1e1c7);
            sub_1400b25e0(v5, 0x397a8f1a);
            sub_1400b25e0(v5, 0x1f70fd75);
            sub_1400b25e0(v5, 0x1c10c3b9);
            sub_1400b25e0(v5, 0xa61b2743);
            sub_1400b25e0(v5, 0xc6511142);
            sub_1400b25e0(v5, 0xec9f7b69);
            sub_1400b25e0(v5, 0xc52a8d45);
            sub_1400b25e0(v5, 0xf50d58a7);
            sub_1400b25e0(v5, 0xe3dc1640);
            sub_1400b25e0(v5, 0x50c3647d);
            sub_1400b25e0(v5, 0x852ff7ad);
            sub_1400b25e0(v5, 0xf2530ade);
            sub_1400b25e0(v5, 0xf296b306);
            sub_1400b25e0(v5, 0xc8842d4);
            sub_140d7dd50(v5, 0x32fa1659);
            sub_140d7dd50(v5, 0xdea4e77f);
            sub_140d7dd50(v5, 0x44cb795f);
            sub_140d7dd50(v5, 0xd71e09c1);
            sub_140d7dd50(v5, 0x1d9878af);
            sub_140d7dd50(v5, 0xb46892e0);
            sub_140d7dd50(v5, 0xa82dafa7);
            sub_140d7dd50(v5, 0x7de49fc);
            sub_140d7dd50(v5, 0xd3c5608);
            sub_140d7dd50(v5, 0xe3ed8be2);
            sub_140d7dd50(v5, 0xdaccf8b3);
            sub_140d7dd50(v5, 0xc1ceecd9);
            sub_14017d340(v5, 0x8fb0d94d);
            sub_1400b25e0(v5, 0xb58b80d7);
            sub_1400b25e0(v5, 0xed8160c9);
            sub_1400b25e0(v5, 0x500ccbdf);
            sub_1400b25e0(v5, 0xbbe1b626);
            sub_1400b25e0(v5, 0x42a542e0);
            sub_1400b25e0(v5, 0xf6e740bf);
            sub_1400b25e0(v5, 0xd1a2e43a);
            sub_1400b25e0(v5, 0xfb3384e2);
            sub_1400b25e0(v5, 0xcaaa9704);
            sub_1400b25e0(v5, 0x15abc0ac);
            sub_1400b25e0(v5, 0x4365cf26);
            sub_1400b25e0(v5, 0xeda0eb5c);
            sub_1400b25e0(v5, 0xacfdb3af);
            sub_1400b25e0(v5, 0x7b08b398);
            sub_1400b25e0(v5, 0x53ec80c8);
            sub_1400b25e0(v5, 0xd75c2cf4);
            sub_1400b25e0(v5, 0x4d85b867);
            sub_1400b25e0(v5, 0x21387fe5);
            sub_1400b25e0(v5, 0xe4056426);
            sub_14542d4b0(v4, 0xfc9259f5);
            sub_1400b25e0(v5, 0x5715e51e);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v6 = (void *)*(uint64_t __seg_gs *)0x58;
            v7 = *(uint64_u *)(*(uint64_u *)v6 + 5192) != 0;
            *(uint8_t *)local_88 = -(int32_t)v7 | 2;
            local_99 = 255;
            sub_14098f180(v5, 0xaede49f8, ((uint64_t)(sub_14349e140)), this, ((uint64_t)(local_88)), ((uint64_t)(&local_99)));
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint8_t *)local_88 = 251;
            local_9a = 255;
            sub_14098f180(v5, 0xadda23d, ((uint64_t)(sub_14349e9a0)), this, ((uint64_t)(local_88)), ((uint64_t)(&local_9a)));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint8_t *)local_98 = 2;
            local_9b = 255;
            sub_14098f180(v5, 0x1452948c, ((uint64_t)(sub_14349e9b0)), this, ((uint64_t)(local_98)), ((uint64_t)(&local_9b)));
            if ((this->f0x5a1_8 & 1) != 0) {
                sub_1402191e0(v5, 0x529da3c6);
            }
            if ((this->f0x1f6_8 & 2) != 0) {
                sub_1402191e0(v5, 0xcc2bec3c);
            }
            if (this->f0x5c0_32 == 9) {
                local_9c = 1;
                sub_140264ac0(v5, 0x95848257, &local_9c, 0x8000);
            }
        }
    }
    v8 = (struct s_143498c70_38 *)sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v8 != NULL) {
        v8->f0x2bb8_32 = 0;
        v8->f0x2bc0_64 = 0;
        v8->f0x62c0_8 = v8->f0x62c0_8 & 0x7f;
        v9 = ((char *)((void *)v8)) + 8144;
        sub_140a01700(((struct s_140030170_0 *)(v9)), 31);
        sub_140ac7530(((struct s_140030170_0 *)(v9)), ((uint64_t)(sub_14349ef50)), this);
        sub_140ac7530(((struct s_140030170_0 *)(v9)), ((uint64_t)(sub_14349efb0)), this);
        sub_140ac7530(((struct s_140030170_0 *)(v9)), ((uint64_t)(sub_14349f030)), this);
        sub_140ac7530(((struct s_140030170_0 *)(v9)), ((uint64_t)(sub_14349f190)), this);
        sub_140ac7530(((struct s_140030170_0 *)(v9)), ((uint64_t)(sub_14349f210)), this);
        sub_140ac7530(((struct s_140030170_0 *)(v9)), ((uint64_t)(sub_14349f280)), this);
        sub_140ac7530(((struct s_140030170_0 *)(v9)), ((uint64_t)(sub_14349f2a0)), this);
        sub_140ac7530(((struct s_140030170_0 *)(v9)), ((uint64_t)(sub_14349f2c0)), this);
        sub_140ac7530(((struct s_140030170_0 *)(v9)), ((uint64_t)(sub_14349f2e0)), this);
        sub_140ac7530(((struct s_140030170_0 *)(v9)), ((uint64_t)(sub_14349f300)), this);
        sub_140ac7530(((struct s_140030170_0 *)(v9)), ((uint64_t)(sub_14349f370)), this);
        sub_140ac7530(((struct s_140030170_0 *)(v9)), ((uint64_t)(sub_14349f400)), this);
        sub_140ac7530(((struct s_140030170_0 *)(v9)), ((uint64_t)(sub_14349f4f0)), this);
        sub_140ac7530(((struct s_140030170_0 *)(v9)), ((uint64_t)(sub_14349f530)), this);
        sub_140ac7530(((struct s_140030170_0 *)(v9)), ((uint64_t)(sub_14349f570)), this);
        sub_140986280(((struct s_140030170_0 *)(v9)), ((uint64_t)(sub_14349f5b0)), this);
        sub_1409c7500(v9, 18);
    }
    v10 = (struct s_143498c70_39 *)sub_1450bd950(v1->f0x9c_32);
    if (v10 != NULL) {
        sub_1439ab6b0(((void *)(v10->f0x2148_64)), 1);
        sub_1439ab860(((struct s_1439ab860_0 *)(v10->f0x2148_64)), 1);
        v10->f0x11_8 = v10->f0x11_8 & 0x3f;
        v11 = (struct s_143498c70_40 *)v10->f0x2148_64;
        if (v11 != NULL) {
            v11->f0x35c15_8 = v11->f0x35c15_8 & 0xf8;
            *(uint64_u *)(((char *)((void *)v11)) + 0x35b40) = 0x7f8000007f800000;
            *(uint64_u *)(((char *)((void *)v11)) + 0x35b48) = 0x7f8000007f800000;
            v11->f0x35b54_32 = 0;
            v11->f0x3075c_32 = 0;
            v11->f0x35c10_32 = 0;
            v11->f0x35c16_8 = v11->f0x35c16_8 | 4;
            *(uint64_u *)local_98 = 0x7f8000007f800000;
            *(uint64_u *)&local_98[8] = 0x7f8000007f800000;
            sub_1453d0450(((struct s_140066dc0_0 *)(local_88)), local_98);
            v12 = *(v256_u *)&local_88[16];
            *(v256_u *)(((char *)((void *)v11)) + 0x35be0) = *(v256_u *)local_88;
            *(v256_u *)(((char *)((void *)v11)) + 0x35bf0) = v12;
        }
    }
    if ((uint8_t)(this->f0x5a2_8 - 5) >= 2) {
        sub_14541a710(v1->f0x9c_32, ((char *)((void *)this)) + 1460, 0);
    }
    sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)this)) + 608)));
    sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)this)) + 632)));
    sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)this)) + 656)));
    v13 = this->f0x5c0_32;
    if (v13 <= 22 && ((uint32_t)0x40016c >> (v13 & 0x1f)) & 1) {
        sub_14349f660(((struct s_1409622f0_0 *)(this)), local_88, 1, 0);
        v14 = *(uint128_t *)local_88;
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18);
        v20 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v17)), 0, 32) & insert128(v19, as_u32(as_f32((uint32_t)v19) * as_f32((uint32_t)v17)), 0, 32);
        v21 = v_fmul32x4(v19, v14);
        atan2f(v_fmuladd32x4(v_fneg32x4(v14), v19, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v21, v21, 1, 1, 3, 3));
        v22 = (struct s_140b8d4a0_3 *)sub_14347e290(((struct s_1409622f0_0 *)(this)));
        v23 = sub_140b8d4a0(v1, __noarg, v20, v22);
        v24 = sub_14347e2c0(v1, __noarg, v22);
        v25 = sub_14347e3d0(v1, __noarg, v20, v22);
        if ((uint8_t)v23 == 0) {
            if ((uint8_t)v25 == 0) {
                if ((uint8_t)v24 == 0) goto L_b32;
                *(uint32_u *)local_98 = 0x3fc00000;
                v26 = 0x500000000;
                v27 = (uint64_t)local_98;
                v28 = 0x3fc00000;
            } else {
                *(uint32_u *)local_98 = 0x40000000;
                v26 = 0x500000000;
                v27 = (uint64_t)local_98;
                v28 = 0x40000000;
            }
        } else {
            *(uint32_u *)local_98 = 0x40400000;
            v26 = 0x500000000;
            v27 = (uint64_t)local_98;
            v28 = 0x40400000;
        }
        v29 = v27 + 8;
        *(uint64_u *)v29 = v26;
        sub_1409c7a60(((struct s_140341340_1 *)(v27)), v28);
        this->f0x108_32 = *(uint32_u *)v27;
        this->f0x10c_32 = 0x3f000000;
        this->f0x110_64 = *(uint64_u *)v29;
    }
L_b32:
    sub_14349f6d0(this, 1);
    sub_14349f770(((struct s_1400016d0_33 *)(this->f0x10_64)), 0);
    sub_14349f7a0(((struct s_1409622f0_0 *)(this)), 0);
    sub_14349f7a0(((struct s_1409622f0_0 *)(this)), ((struct s_1409622f0_0 *)(0xcedb379d36f2bbbc)));
    sub_14349f7a0(((struct s_1409622f0_0 *)(this)), ((struct s_1409622f0_0 *)(0x6d75c8f810082bf)));
    sub_14349f7a0(((struct s_1409622f0_0 *)(this)), ((struct s_1409622f0_0 *)(0x8a6c62cda2230d8e)));
    sub_14349f7a0(((struct s_1409622f0_0 *)(this)), ((struct s_1409622f0_0 *)(0x62f5c23c01c5e0c)));
    sub_14349f7a0(((struct s_1409622f0_0 *)(this)), ((struct s_1409622f0_0 *)(0xb8a35c139f0a16dd)));
    sub_14349f7a0(((struct s_1409622f0_0 *)(this)), ((struct s_1409622f0_0 *)(0x7967242a68adbbe3)));
    sub_14349f7a0(((struct s_1409622f0_0 *)(this)), ((struct s_1409622f0_0 *)(0x312cc247c2187dcc)));
    sub_14349f7a0(((struct s_1409622f0_0 *)(this)), ((struct s_1409622f0_0 *)(0x14c614fd10b77637)));
    sub_14349f7a0(((struct s_1409622f0_0 *)(this)), ((struct s_1409622f0_0 *)(0xde1375a11f6ddc84)));
    sub_14349f7a0(((struct s_1409622f0_0 *)(this)), ((struct s_1409622f0_0 *)(0x2b3b76c78e3f3c3d)));
    sub_14349f7f0(this);
    sub_14349f9e0(this);
    sub_14349fa30(this, __noarg);
    sub_14349fc30(this);
    sub_14349fdc0(this);
    return sub_14349fe30(this);
}

int8_t class_146412310::vf139()
{
    return (this->f0x1f5_8 & 0x40) >> 6;
}

int32_t class_146412310::vf146(struct s_1434998d0_1 *a2)
{
    struct s_1434998d0_32 *v1;
    uint32_t v2, v7;
    void *v3;
    struct s_1434998d0_33 *v4;
    uint64_t v5, v9;
    bool v6;
    struct s_1434998d0_34 *v8;
    uint128_t v10;
    uint128_t local_118;
    uint8_t local_108[25];
    uint128_t local_e8;
    uint8_t local_d8[8];
    uint8_t local_c0[116];

    v1 = (struct s_1434998d0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_14038d950(v2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14501cbf0(v2) == 0 || a2->f0x320_32 != 46) {
        return 0;
    }
    v3 = ((char *)((void *)a2)) + 48;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c0))->ctor_5();
    v4 = (struct s_1434998d0_33 *)sub_145418c80(((struct class_14641c458 *)(v3)), *(uint32_u *)&local_c0[88], *(uint32_u *)&local_c0[112]);
    v5 = sub_143499b80(this->f0xd0_32);
    v6 = v4 == NULL;
    if (__builtin_expect(!!((v6 | ((uint8_t)v5 ^ 1)) == 0), 1)) {
        if ((uint8_t)sub_143499b90(this) == 0) {
            return 0;
        }
        if ((v4->f0xec_8 & 0x20) != 0) {
            *(uint128_t *)local_108 = *(uint128_t *)(((char *)((void *)v4)) + 160);
            local_118 = *(uint128_t *)(((char *)((void *)v4)) + 176);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)local_108 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_118 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    if ((this->f0x1f9_8 & 0x40) == 0) {
                        sub_143499c50(((struct s_1409622f0_0 *)(this)), local_108, 1);
                    }
                    sub_141263b00(((struct s_1400f9670_36 *)(v4)), local_108, &local_118);
                    v7 = v4->f0xec_32 & 0xfffffe68;
                    v4->f0xf0_64 = 0x14c614fd10b77637;
                    v4->f0xec_32 = v7 | 0x183;
                    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)this)) + 1824)), ((struct class_1461bf888 *)(((char *)((void *)a2)) + 912)));
                    if (a2->f0x350_8 == 0) {
                        a2->f0x350_8 = 1;
                    }
                    this->f0x1f6_8 = this->f0x1f6_8 & 0x7f;
                    *(uint128_t *)(((char *)((void *)this)) + 1152) = *(uint128_t *)local_108;
                    *(uint128_t *)(((char *)((void *)this)) + 1168) = local_118;
                    sub_140e193b0(local_d8, v1);
                    this->f0x52c_32 = (uint32_t)as_u128(atan2f((uint128_t)*(uint32_u *)local_d8 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_d8[4]));
                    return 1;
                }
            }
        }
    }
    if ((uint8_t)sub_143499d00(this) == 0) {
        return 0;
    }
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)this)) + 1824)), ((struct class_1461bf888 *)(((char *)((void *)a2)) + 912)));
    if (a2->f0x350_8 == 0) {
        a2->f0x350_8 = 1;
    }
    this->f0x1f6_8 = this->f0x1f6_8 | 0x80;
    v8 = (struct s_1434998d0_34 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v8 == NULL) {
        return 1;
    }
    v9 = sub_140c15130(v8->f0x402_16);
    if (v6 || (uint8_t)v9 == 0) {
        return 1;
    }
    v10 = *(uint128_t *)(((char *)((void *)v4)) + 176);
    *(uint128_t *)local_108 = 0;
    *(uint64_u *)&local_108[16] = 0x3f00000000000000;
    *(uint8_t *)&local_108[24] = 2;
    local_e8 = v10;
    sub_1452444e0(local_108, &local_e8);
    sub_143499d20(this, ((struct s_140030e40_0 *)(local_108)));
    return 1;
}

uint64_t sub_143499b80(uint32_t a1)
{
    return sub_14349e120((uint32_t)((int32_t)(a1 << 7) >> 25));
}

int32_t sub_143499b90(struct class_146412310 *a1)
{
    struct s_143499b90_32 *v1;
    struct s_143499b90_33 *v2;
    uint64_t v3, v4;
    uint8_t v5, v8;
    void *v6;
    uint32_t v7;
    float v9;

    v1 = (struct s_143499b90_32 *)a1->f0x10_64;
    v2 = (struct s_143499b90_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_142006f50(v1);
    v4 = sub_142007d80(v1);
    v5 = (uint8_t)v4 & (uint8_t)v3;
    if (v5 == 1) {
        v6 = ((char *)((void *)v2)) + 440;
        if ((v2->f0x1ba_8 & 1) != 0) {
            if (as_f32((uint32_t)sub_141b65290(((struct s_14026c9d0_0 *)(v6)))) > 0.1f) {
                return 0;
            }
        }
    }
    v7 = a1->f0x114_32;
    if (__builtin_expect(!!(v7 == 0), 0)) {
        v8 = 1;
    } else if (v7 != 5) {
        v8 = 0;
    } else {
        v9 = a1->f0x108_f32;
        v8 = 1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000))), v9);
    }
    return ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((v5 ^ 1) | v8);
}

int8_t sub_143499c50(struct s_143499c50_0 *a1, void *a2, uint8_t a3)
{
    struct s_14349a020_1 *v1;
    uint64_t v2;
    uint32_t local_aa4;
    uint32_t local_aa0;
    uint32_t local_a9c;
    uint128_t local_a98;
    uint128_t local_a88;
    uint8_t local_a78[2656];

    v1 = (struct s_14349a020_1 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_143499fa0(a1, &local_aa4, a3) != 0) {
            sub_14349a020(((struct s_140513ef0_32 *)(local_a78)), v1, local_aa4, 0, a3);
            local_a98 = 0;
            local_a9c = 0xffffffff;
            local_aa0 = 0x3f800000;
            local_a88 = *(uint128_t *)a2;
            v2 = sub_144e2e750(((struct s_140513ef0_32 *)(local_a78)), &local_a88, &local_a98, &local_aa0, ((uint64_t)(&local_a9c)));
            if ((uint8_t)v2 != 0) {
                *(uint128_t *)a2 = local_a98;
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_143499d00(struct class_146412310 *a1)
{
    return sub_143499da0(a1, (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25));
}

uint64_t sub_143499d20(struct class_146412310 *a1, struct s_143499d20_1 *a2)
{
    struct s_140c3e170_2 *v1;
    void *v2;
    uint32_t local_38;

    v1 = (struct s_140c3e170_2 *)a1->f0x10_64;
    v2 = ((char *)((void *)a1)) + 608;
    sub_144fb8210(a2, &local_38, 1);
    sub_1404dde70(((struct class_146400d50 *)(v2)), ((uint64_t)(&local_38)), 0x1e24c27a, v1);
    local_38 = a2->f0x10_32;
    return sub_1430c5980(((struct class_146400d50 *)(((char *)((void *)a1)) + 656)), ((uint64_t)(&local_38)), 0x1a9c76f9, v1);
}

int32_t sub_143499da0(struct class_146412310 *a1, uint32_t a2)
{
    uint64_t rdi;
    uint8_t v1, v2;
    uint32_t v3;
    struct s_142007de0_0 *v4;
    struct s_140066b50_0 *v5;
    uint64_t v6, v7;
    uint8_t local_29;
    uint32_t local_28;
    uint32_t local_24;

    if (a2 == 9 || a2 == 7) {
        v1 = (uint8_t)sub_143499e50(((struct s_1409622f0_0 *)(a1)), ((struct s_1409622f0_0 *)(0x6d75c8f810082bf)));
        v2 = v1 ^ 1;
        if (v1 != 1) {
            v3 = (rdi & 0xffffffffffffff00) | 1;
        } else {
            v4 = (struct s_142007de0_0 *)a1->f0x10_64;
            v5 = (struct s_140066b50_0 *)sub_143490380(v4);
            if (__builtin_expect(!!(((v5 == NULL) | (v4 == NULL)) != 0), 0)) {
                v3 = 0;
            } else {
                local_24 = 0;
                local_29 = 0;
                local_28 = 0;
                v6 = sub_140066b50(v5, 0x2a285ce4);
                if ((uint8_t)sub_142007de0(v4) == 0) {
                    v3 = 0;
                } else {
                    ((__regs_t (*)(FD_ANYARGS))sub_1432086d0)(v4, (uint8_t)v6, &local_24, &local_29, &local_28,   &v7);
                    v3 = ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | ((uint8_t)v7 | v2);
                }
            }
        }
    } else {
        v3 = 0;
    }
    return v3;
}

int32_t sub_143499e50(struct s_143499e60_0 *a1, struct s_143499e60_0 *a2)
{
    return sub_143499e60(a1, 0, 0, a2);
}

int32_t sub_143499e60(struct s_143499e60_0 *a1, struct s_143499e60_1 *a2, void *a3, struct s_143499e60_0 *a4)
{
    uint32_t v1, v11;
    struct s_143499e60_33 *v2;
    struct s_143499e60_0 *v3;
    struct s_143499e60_1 *v4;
    void *v5, *v8, *v9;
    uint64_t v6, v7;
    uint128_t v10;
    uint128_t local_68;
    uint8_t local_58[25];

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_143499e60_33 *)sub_144d9f7c0(v1);
    v3 = a4 == NULL ? a1 : a4;
    v4 = (struct s_143499e60_1 *)sub_140265230(v1);
    if (v4 == NULL || v4->f0x8f0_64 != (uint64_t)v3) {
        if (v2 == NULL || v2->f0x1610_64 != (uint64_t)v3) {
            return 0;
        }
        if (a2 != NULL) {
            v5 = ((char *)((void *)v2)) + 5520;
            sub_140066dc0(((struct s_140066dc0_0 *)(v5)));
            *(uint128_t *)a2 = *(uint128_t *)v5;
        }
        if (a3 == NULL) {
            return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        }
        v6 = (uint64_t)v2 + 5584;
        sub_1402653d0(((struct s_140030e40_0 *)(v6)));
        v7 = (uint64_t)local_58;
        v4 = a2;
    } else {
        if (a2 != NULL) {
            v8 = ((char *)((void *)v4)) + 2096;
            sub_140066dc0(((struct s_140066dc0_0 *)(v8)));
            *(uint128_t *)a2 = *(uint128_t *)v8;
        }
        if (a3 == NULL) {
            return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        }
        v9 = ((char *)((void *)v4)) + 2144;
        sub_145127250(((struct s_1406046d0_16 *)(v9)));
        v10 = *(uint128_t *)v9;
        *(uint64_u *)&local_58[16] = 0x3f00000000000000;
        *(uint8_t *)&local_58[24] = 2;
        local_68 = v10;
        sub_145244870(local_58, &local_68);
        v6 = (uint64_t)local_58;
        v7 = (uint64_t)&local_68;
    }
    v11 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    sub_144fb81a0(((struct s_140030e40_0 *)(v6)), ((void *)(v7)), 1);
    *(uint128_t *)a3 = *(uint128_t *)v7;
    return v11;
}

int8_t sub_143499fa0(struct s_143499fa0_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v5;
    struct s_143499fa0_32 *v2;
    struct s_143499fa0_33 *v3;
    struct s_140140130_0 *v4;
    uint64_t v6;
    uint32_t local_1c;

    v1 = (uint32_t)sub_14349e080(((struct s_1400016d0_33 *)(a1->f0x10_64)), a3);
    *(uint32_u *)a2 = v1;
    v2 = (struct s_143499fa0_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_143499fa0_33 *)sub_144d9f7c0(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_140140130_0 *)sub_143490380(v2);
    if (v4 != NULL) {
        v5 = v3->f0x14_32;
        v6 = sub_140140130(v4, 0x785a7465, &local_1c);
        if ((uint8_t)v6 != 0) {
            v5 = local_1c;
        }
        return v5 != v1;
    }
    return 0;
}

void sub_14349a020(struct s_14349a020_0 *a1, struct s_14349a020_1 *a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1, v4;
    struct s_14349a020_32 *v2;
    struct s_14349a020_33 *v3;
    uint32_t v5, v20, v21;
    uint64_t v6, v9, v14, v19, v27;
    struct s_14349a020_1 *v7, *v10;
    struct s_145419390_0 *v8, *v11;
    bool v12, v17;
    uint128_t v13, v15, v16, v18, v22, v23, v24, v25, v26, v29;
    struct s_14027f120_0 *v28;
    uint8_t local_7e;
    uint8_t local_7d;
    uint32_t local_7c;
    uint128_t local_78;

    v1 = a4;
    sub_140e1a120(a1);
    if (a2 == NULL) {
        return;
    }
    v2 = (struct s_14349a020_32 *)sub_1450bd950(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14349a020_33 *)v2->f0x2148_64;
    if (v3 == NULL) {
        return;
    }
    v4 = a5;
    if ((uint64_t)v3 + 0x308d0 != (uint64_t)a1) {
        a1->f0x4_32 = 0;
        v5 = v3->f0x308d4_32;
        if (v5 != 0) {
            local_7e = a4;
            v6 = (uint64_t)v5 << 4;
            if (__builtin_expect(!!(a1->f0x0_32 < v5), 1)) {
                a1->f0x0_32 = v5;
            }
            v7 = ((struct s_1400016d0_33 *)(((char *)((void *)v3)) + 0x308e0));
            v8 = ((struct s_1402b1050_0 *)(((char *)((void *)a1)) + 16));
            v9 = v6 + ((uint64_t)v5 << 6);
            do {
                v10 = ((struct s_1400016d0_33 *)(((char *)((void *)v7)) + 80));
                v11 = ((struct s_1402b1050_0 *)(((char *)((void *)v8)) + 80));
                sub_145419390(v8, ((struct s_1402b1050_0 *)(v7)));
                v7 = v10;
                v8 = v11;
                v9 = v9 - 80;
            } while (v9 != 0);
            v1 = local_7e;
            v4 = a5;
            a1->f0x4_32 = v5;
        }
        *(uint128_t *)(((char *)((void *)a1)) + 2576) = *(uint128_t *)(((char *)((void *)v3)) + 0x312e0);
        a1->f0xa20_64 = v3->f0x312f0_64;
        a1->f0xa28_8 = v3->f0x312f8_8;
    }
    a1->f0xa50_32 = v3->f0x31320_32;
    *(v256_u *)(((char *)((void *)a1)) + 2608) = *(v256_u *)(((char *)((void *)v3)) + 0x31300);
    v12 = v4 == 0;
    if (v12) {
        v13 = sub_140e18da0(a2);
    } else {
        ((int32_t (*)(FD_ANYARGS))sub_1406ffbb0)(a2, 1, -1.0f, -1.0f, 1,   &v13);
    }
    v14 = sub_140e1ac80(a2, v13, v4, 0);
    ((void (*)(FD_ANYARGS))sub_140e1acb0)(a2,   &v15);
    if (__builtin_expect(!!((uint8_t)v14 != 0), 0)) {
        v16 = insert128(0x3d8f5c29, as_u32(0.07f - as_f32((uint32_t)v15)), 0, 32);
    } else {
        v16 = 0x3df5c290;
    }
    v17 = a3 != 0;
    if (!v17) {
        v16 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (v1 == 0) {
        v18 = 0;
    } else {
        v19 = sub_1408813d0(a2);
        local_7d = 0;
        sub_14349a310(a1, v3, &local_7c, &local_7d);
        v20 = ((uint32_t)(uint8_t)v19 << 8) + 1;
        v21 = ((uint32_t)local_7d << 8) + 1;
        v22 = sub_140e1bb80(a2, 1, v20, v21);
        v23 = sub_140e1bb80(a2, 0, v20, v21);
        v24 = insert128(v23, as_u32(as_f32((uint32_t)v23) - as_f32((uint32_t)v22)), 0, 32);
        if (!v17) {
            v24 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v25 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
        v18 = v_shuffle32x4(v_shuffle32x4(v25, v24, 0, 4, -1, -1), v25, 0, 1, 4, 4);
    }
    if (__builtin_expect(!!(v12), 0)) {
        v26 = 0;
    } else {
        v27 = sub_140d110c0(a2, 2);
        local_7c = 0;
        v28 = (struct s_14027f120_0 *)sub_1452c44c0(a2);
        if (v28 == NULL) {
            v29 = 0;
        } else {
            sub_14027f120(v28, *(uint32_u *)&g_149a629f8, &local_7c);
            v29 = local_7c;
        }
        v26 = sub_140e18a50(((struct class_1462e6510 *)(a2)), (uint8_t)v27, v29, v_shuffle32x4(v18, v18, 1, 1, 3, 3), 0);
    }
    local_78 = v18;
    sub_14349aa10(a1, ((struct s_1400262f0_0 *)(((char *)((void *)v3)) + 0x31330)), insert128(v26, as_u32(as_f32((uint32_t)v26) + as_f32((uint32_t)v16)), 0, 32), ((struct s_140089a50_32 *)(&local_78)), 0, 0);
    return;
}

uint64_t sub_14349a310(struct s_14349a310_0 *a1, struct s_14349a310_1 *a2, void *a3, void *a4)
{
    int32_t v1, v2, v25;
    float v3, v34, v71, v81, v84;
    uint128_t v4, v5, v6, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v27,
        v28, v29, v30, v31, v32, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v73, v74,
        v75, v76, v78, v79, v80, v82;
    void *v7, *v8, *v26, *v35, *v51;
    uint64_t v12, v33, v70, v72, v77, v83;
    struct s_14349a310_32 *v36;
    struct s_14349a310_33 *v52;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[48];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    *(uint8_t *)a3 = 0;
    *(uint8_t *)a4 = 0;
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)((void *)a1)) + 2624) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    if ((~(uint8_t)v2 & 7) == 0) {
        v3 = a1->f0xa50_f32;
        if (v3 > 0.0f && 1.0f > v3) {
            *(uint8_t *)a3 = 1;
            *(uint8_t *)a4 = 1;
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
    }
    v4 = a1->f0x10_32;
    v5 = a1->f0x14_32;
    v6 = a1->f0x18_32;
    *(uint128_t *)local_158 = 0;
    v7 = ((char *)((void *)a1)) + (uint64_t)(v1 - 1) * 80;
    v8 = ((char *)(v7)) + 16;
    sub_1451ba8a0(((struct s_1402b1050_0 *)(((char *)((void *)a1)) + 16)), &local_f8, local_158);
    local_118 = local_f8 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_1452445a0(local_158, &local_118);
    v9 = *(uint128_t *)&local_158[16];
    v10 = *(uint128_t *)local_158;
    v11 = *(uint128_t *)&local_158[32];
    v12 = ((uint32_t)*(uint8_t *)(((char *)(v7)) + 88) << 4) + (uint64_t)v8;
    v13 = *(uint32_u *)(v12 - 8);
    v14 = v_shuffle32x4(v10, v11, 0, 4, 1, 5);
    v15 = v_shuffle32x4(v9, 0, 0, 4, 1, 5);
    v16 = v_shuffle32x4(v14, v15, 0, 4, 1, 5);
    v17 = v_shuffle32x4(v14, v15, 2, 6, 3, 7);
    v18 = v_shuffle32x4(v_shuffle32x4(v10, v11, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v19 = *(uint32_u *)(v12 - 16);
    v20 = v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v17, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v16, v_shuffle32x4(v4, v4, 0, 0, 0, 0)))));
    v21 = *(uint32_u *)(v12 - 12);
    *(uint64_u *)local_158 = 0x3f8000003f800000;
    *(uint64_u *)&local_158[8] = 0x3f8000003f800000;
    sub_1451ba8a0(((struct s_1402b1050_0 *)(v8)), &local_108, local_158);
    local_128 = local_108;
    sub_1452445a0(local_158, &local_128);
    v22 = *(uint128_t *)&local_158[16];
    v23 = *(uint128_t *)local_158;
    v24 = *(uint128_t *)&local_158[32];
    v25 = a2->f0x31330_32;
    v26 = (void *)a2->f0x31338_64;
    v27 = v_shuffle32x4(v23, v24, 0, 4, 1, 5);
    v28 = v_shuffle32x4(v22, 0, 0, 4, 1, 5);
    v29 = v_shuffle32x4(v27, v28, 0, 4, 1, 5);
    v30 = v_shuffle32x4(v_shuffle32x4(v23, v24, 2, 6, 3, 7), v_shuffle32x4(v22, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v31 = v_shuffle32x4(v27, v28, 2, 6, 3, 7);
    local_178 = v29;
    local_168 = v31;
    local_188 = v30;
    v32 = v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v31, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v29))));
    v33 = sub_140e1beb0(v1, v25, v26, 96);
    if (__builtin_expect(!!((uint32_t)v33 == 0), 0)) {
        v34 = 0.0f;
    } else {
        if (((uint8_t)v33 & 1) == 0) {
            v34 = 0.0f;
        } else {
            v35 = ((char *)((void *)a2)) + 0x31a40;
            sub_140066dc0(((struct s_140066dc0_0 *)(v35)));
            v36 = (struct s_14349a310_32 *)sub_1451f1f90(((struct s_14000cce0_39 *)(a2->f0x0_64)), ((void *)(a2->f0x8_64)), a2->f0x35998_64);
            if (v36 == NULL) {
                v37 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            } else {
                v38 = v36->f0x40_32;
                v39 = v36->f0x50_32;
                v40 = v36->f0x44_32;
                v41 = v36->f0x54_32;
                v42 = v36->f0x48_32;
                v43 = v36->f0x58_32;
                v44 = v_fcmp_olt32x4(v_fmuladd32x4(v18, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v20))), v_fmuladd32x4(v18, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v20))));
                v37 = v_select32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), *(uint128_u *)&v36->f0x40_32, *(uint128_t *)&v36->f0x50_32);
            }
            v45 = *(uint128_t *)v35;
            v33 = (uint32_t)v33;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v45 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v46 = v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v46, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v34 = 0.0f;
                    goto L_b17;
                }
                v47 = 0x42c8000000000000;
            } else {
                v48 = (uint32_t)v45;
                v46 = v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v47 = v_fmuladd32x4(v18, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmuladd32x4(v16, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v20)));
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v46, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v49 = 0x42c8000000000000;
            } else {
                v50 = (uint32_t)v37;
                v49 = v_fmuladd32x4(v18, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmuladd32x4(v16, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v20)));
            }
            v34 = f32_max_x86(f32_min_x86(as_f32((uint32_t)v_shuffle32x4(v47, v47, 1, 1, 3, 3)), as_f32((uint32_t)v_shuffle32x4(v49, v49, 1, 1, 3, 3))), 0.0f);
        }
    L_b17:
        if ((uint32_t)v33 >= 2) {
            v51 = ((char *)((void *)a2)) + 0x31b50;
            sub_140066dc0(((struct s_140066dc0_0 *)(v51)));
            v52 = (struct s_14349a310_33 *)sub_1451f1f90(((struct s_14000cce0_39 *)(a2->f0x0_64)), ((void *)(a2->f0x8_64)), a2->f0x359a0_64);
            if (v52 == NULL) {
                v53 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            } else {
                v54 = v52->f0x40_32;
                v55 = local_178;
                v56 = v52->f0x44_32;
                v57 = local_168;
                v58 = v52->f0x48_32;
                v59 = local_188;
                v60 = v52->f0x54_32;
                v61 = v52->f0x58_32;
                v62 = v52->f0x50_32;
                v63 = v_fcmp_olt32x4(v_fmuladd32x4(v59, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v57, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v32))), v_fmuladd32x4(v59, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v57, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v32))));
                v53 = v_select32x4(v_shuffle32x4(v63, v63, 1, 1, 5, 5), *(uint128_u *)&v52->f0x40_32, *(uint128_t *)&v52->f0x50_32);
            }
            v64 = *(uint128_t *)v51;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v64 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v65 = v53 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v65, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto L_b28;
                v66 = 0x42c8000000000000;
            } else {
                v67 = (uint32_t)v64;
                v65 = v53 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v66 = v_fmuladd32x4(v_shuffle32x4(v64, v64, 2, 2, 6, 6), local_188, v_fmuladd32x4(v_shuffle32x4(v64, v64, 1, 1, 5, 5), local_168, v_fmuladd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), local_178, v32)));
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v65, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v68 = 0x42c8000000000000;
            } else {
                v69 = (uint32_t)v53;
                v68 = v_fmuladd32x4(v_shuffle32x4(v53, v53, 2, 2, 6, 6), local_188, v_fmuladd32x4(v_shuffle32x4(v53, v53, 1, 1, 5, 5), local_168, v_fmuladd32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), local_178, v32)));
            }
            v34 = f32_max_x86(f32_min_x86(as_f32((uint32_t)v_shuffle32x4(v66, v66, 1, 1, 3, 3)), as_f32((uint32_t)v_shuffle32x4(v68, v68, 1, 1, 3, 3))), 0.0f) + v34;
        }
    }
L_b28:
    v70 = sub_140e1beb0(a1->f0x4_32, a2->f0x31330_32, ((void *)(a2->f0x31338_64)), 512);
    if ((uint32_t)v70 == 0) {
        v71 = 0.0f;
    } else {
        if (((uint8_t)v70 & 1) == 0) {
            v71 = 0.0f;
        } else {
            v72 = ((uint64_t (*)(FD_ANYARGS))sub_1451f1f90)(a2->f0x0_64, a2->f0x8_64, a2->f0x337a0_64, 0);
            if (v72 == 0) {
                v73 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            } else {
                v73 = *(uint128_t *)(v72 + 80);
            }
            v70 = (uint32_t)v70;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v73 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v71 = 0.0f;
            } else {
                v74 = (uint32_t)v73;
                v75 = v_fmuladd32x4(v_shuffle32x4(v73, v73, 2, 2, 6, 6), v18, v_fmuladd32x4(v_shuffle32x4(v73, v73, 1, 1, 5, 5), v17, v_fmuladd32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v16, v20)));
                v76 = v_shuffle32x4(v75, v75, 1, 1, 3, 3);
                v71 = f32_max_x86(as_f32((uint32_t)v76), 0.0f);
            }
        }
        if ((uint32_t)v70 >= 2) {
            v77 = sub_1451f1f90(((struct s_14000cce0_39 *)(a2->f0x0_64)), ((void *)(a2->f0x8_64)), a2->f0x337a8_64);
            if (v77 == 0) {
                v78 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            } else {
                v78 = *(uint128_t *)(v77 + 64);
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v78 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                v79 = (uint32_t)v78;
                v80 = v_fmuladd32x4(v_shuffle32x4(v78, v78, 2, 2, 6, 6), local_188, v_fmuladd32x4(v_shuffle32x4(v78, v78, 1, 1, 5, 5), local_168, v_fmuladd32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), local_178, v32)));
                v71 = v71 + f32_max_x86(as_f32((uint32_t)v_shuffle32x4(v80, v80, 1, 1, 3, 3)), 0.0f);
            }
        }
    }
    v81 = v71 + v34;
    v82 = ((float (*)(FD_ANYARGS))sub_140e1b3f0)(a1,   &v83);
    v84 = v81 + as_f32((uint32_t)v82);
    *(uint8_t *)a3 = 0.75f > v84;
    *(uint8_t *)a4 = 0.45f > v84;
    return v83;
}

void sub_14349aa10(struct s_14349aa10_0 *a1, struct s_14349aa10_1 *a2, uint128_t a3, struct s_14349aa10_3 *a4, uint8_t a5, uint8_t a6)
{
    uint64_t rsi;
    int32_t v1;
    uint8_t v2, v3, v4, v276;
    uint64_t v5, v11, v16, v26, v113, v119, v122, v126, v136, v279, v285, v293, v295, v389, v396, v399,
        v400, v401, v402, v405, v406;
    uint32_t v6, v8, v14, v15, v17, v18, v19, v24, v104, v105, v114, v115, v117, v120, v121, v123, v131,
        v132, v133, v135, v277, v278, v280, v281, v283, v286, v287, v289, v294, v296, v297, v302, v355,
        v381, v391, v392, v394;
    float v7, v9, v95, v260, v266, v372;
    bool v10;
    uint128_t v12, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v96, v97, v98, v99, v100, v101, v102, v103,
        v106, v107, v108, v109, v110, v111, v112, v124, v125, v128, v129, v130, v138, v139, v140, v141,
        v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157,
        v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173,
        v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189,
        v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206,
        v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222,
        v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238,
        v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254,
        v255, v256, v257, v258, v259, v261, v262, v263, v264, v265, v267, v268, v269, v270, v271, v272,
        v273, v274, v275, v290, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318,
        v319, v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334,
        v335, v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v346, v347, v348, v349, v350,
        v351, v352, v353, v354, v356, v357, v358, v359, v360, v361, v362, v363, v364, v365, v366, v367,
        v368, v369, v370, v371, v373, v374, v375, v376, v377, v378, v379, v380, v382, v383, v384, v385,
        v386, v387, v388, v408, v409, v411, v412, v413, v414, v415, v416, v417, v418, v421, v422, v423;
    void *v13, *v20, *v25, *v27, *v28, *v116, *v118, *v127, *v134, *v137, *v190, *v282, *v284, *v292,
        *v298, *v303, *v304, *v305, *v306, *v390, *v393, *v395, *v397, *v398, *v403, *v404, *v407, *v410,
        *v419, *v420, *v424, *v425;
    v256_t v21, v22, v23, v299, v300, v301;
    struct s_14349d1f0_3 *v288;
    struct s_14349aa10_35 *v291;
    uint64_t local_310;
    uint128_t local_308;
    uint8_t local_2f8[48];
    uint8_t local_2c8[96];
    uint8_t local_268[32];
    uint8_t local_248[48];
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[32];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x4_32;
    *(uint128_t *)&local_2f8[16] = a3;
    if (v1 < 1) {
        return;
    }
    v2 = a5;
    if (__builtin_expect(!!(*(int32_u *)&g_148765818 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148765818);
        if (*(uint32_u *)&g_148765818 == -1) {
            *(uint128_u *)&g_148765808 = 0;
            *(uint64_u *)&g_148765810 = sub_144d9c140(16, 1200);
            *(uint64_u *)&g_148765808 = 0xf0000000f;
            atexit(sub_14349ca60);
            sub_1455db934(&g_148765818);
        }
    }
    v3 = a6;
    *(uint32_u *)&g_14876580c = 0;
    if (((v2 ^ 1) | (1.1920929e-7f > *(float_u *)&local_2f8[16])) != 0 || a4->f0x0_f32 > -1.1920929e-7f) {
        v4 = 0;
    } else {
        v5 = sub_140e1beb0(a1->f0x4_32, a2->f0x0_32, ((void *)(a2->f0x8_64)), 96);
        v4 = (uint8_t)v5 & 1;
    }
    if ((!(1.1920929e-7f > *(float_u *)&local_2f8[16]) & v3) == 0) {
        *(uint32_u *)&local_2f8[44] = a1->f0x4_32;
        v6 = 0;
    } else {
        v8 = a1->f0x4_32;
        v7 = a4->f0x4_f32;
        *(uint32_u *)&local_2f8[44] = v8;
        if (__builtin_expect(!!(1.1920929e-7f > v7), 0)) {
            v6 = 0;
        } else {
            v6 = (rsi & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_140e1beb0(v8, a2->f0x0_32, ((void *)(a2->f0x8_64)), 96) > 1);
        }
    }
    v9 = f32_min_x86(0.5f, f32_max_x86(f32_fma(0.5f, as_f32((uint32_t)sub_140e1b3f0(a1)), -0.2f), 0.01f));
    v10 = v4 == 0;
    if (!v10) {
        sub_14349caa0(a1, 0, a4->f0x0_32, v9);
    }
    if ((uint8_t)v6 != 0) {
        sub_14349caa0(a1, 1, a4->f0x4_32, v9);
    }
    local_310 = (uint64_t)a1;
    *(ptr_u *)&local_248[24] = a4;
    *(uint32_u *)&local_268[28] = v6;
    if (v10) {
        v11 = a4->f0x0_64;
        v12 = *(uint128_t *)&local_2f8[16];
        v13 = *(ptr_u *)&g_148765810;
        v14 = *(uint32_u *)&g_14876580c;
        local_f8 = v_shuffle32x4(v_shuffle32x4(insert128(v12, v11, 64, 64), (uint128_t)v11, 0, 2, 5, 7), v12, 0, 1, 2, 4);
        sub_14349d1f0(((struct s_140081150_36 *)(local_2c8)), 0, ((struct s_14001b8c0_0 *)(&local_f8)), a1, a2->f0x0_32, a2->f0x8_64, 0, ((uint64_t)(v13)), v14);
        v15 = *(uint32_u *)&g_148765808;
        if (v14 != v15) {
            v16 = v14;
            v17 = v15;
        } else {
            v18 = (v14 > 1 ? v14 >> 1 : 1) + v14;
            v13 = (void *)sub_144d9c140(16, ((uint64_t)v18 << 4) + ((uint64_t)v18 << 6));
            v19 = *(uint32_u *)&g_14876580c;
            v20 = *(ptr_u *)&g_148765810;
            if (v19 != 0) {
                memcpy(v13, v20, ((uint64_t)v19 << 4) + ((uint64_t)v19 << 6));
            }
            if (v20 == NULL) {
                v16 = v19;
            } else {
                sub_144d9c130(((uint64_t)(v20)));
                v16 = *(uint32_u *)&g_14876580c;
            }
            *(ptr_u *)&g_148765810 = v13;
            *(uint32_u *)&g_148765808 = v18;
            v17 = v18;
        }
        v21 = *(v256_u *)local_2c8;
        v22 = *(v256_u *)&local_2c8[32];
        v23 = *(v256_u *)&local_2c8[48];
        v24 = v16 + 1;
        *(uint32_u *)&g_14876580c = v24;
        v25 = ((char *)(v13)) + (uint64_t)(uint32_t)v16 * 80;
        *(v256_u *)(((char *)(v25)) + 48) = v23;
        *(v256_u *)(((char *)(v25)) + 32) = v22;
        *(v256_u *)v25 = v21;
        v26 = v24;
    } else {
        v27 = ((char *)((void *)a1)) + 16;
        if ((int32_t)a1->f0x4_32 > 1) {
            v28 = ((char *)((void *)a1)) + 96;
            sub_145149940(((struct s_1402b1050_0 *)(v28)), local_2c8, 3);
            sub_145149940(((struct s_1402b1050_0 *)(v28)), local_268, 0);
            v29 = v_fsub32x4(*(uint128_t *)local_2c8, *(uint128_u *)local_268);
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = rsqrtps(v32);
            sub_145149940(((struct s_1402b1050_0 *)(v27)), local_2c8, 0);
            sub_145149940(((struct s_1402b1050_0 *)(v27)), &local_308, 3);
            sub_144f7ac60(local_2f8);
            v34 = v_fsub32x4(local_308, *(uint128_u *)local_2c8);
            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = rsqrtps(v37);
            v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v34);
            v40 = *(uint128_t *)local_2f8;
            v41 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7)), v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_shuffle32x4(v40, v40, 2, 0, 5, 7)));
            v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = rsqrtps(v44);
            v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v41);
            sub_145149940(((struct s_1402b1050_0 *)(v28)), local_2c8, 0);
            sub_145149940(((struct s_1402b1050_0 *)(v28)), &local_308, 3);
            sub_144f7ac60(local_2f8);
            v47 = *(uint32_u *)&local_2f8[16];
            v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
            v49 = v_fsub32x4(local_308, *(uint128_u *)local_2c8);
            v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = rsqrtps(v52);
            v54 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v49);
            v55 = *(uint128_t *)local_2f8;
            v56 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7)), v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_shuffle32x4(v55, v55, 2, 0, 5, 7)));
            v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v60 = rsqrtps(v59);
            v61 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v56);
            v62 = v_fadd32x4(v61, v46);
            v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v66 = rsqrtps(v65);
            v67 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v62);
            v68 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29), v46), 0, 0, 1, 2, 7);
            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            if (!(!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)))))) {
                v81 = v_fmul32x4(v67, v48);
            } else {
                sub_145149940(((struct s_1402b1050_0 *)(v28)), local_2c8, 3);
                sub_145149940(((struct s_1402b1050_0 *)(v28)), &local_308, 0);
                v70 = v_fsub32x4(*(uint128_t *)local_2c8, local_308);
                v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
                v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                v74 = rsqrtps(v73);
                v75 = v_shuffle32x4(v_fmul32x4(v67, v46), 0, 0, 1, 2, 7);
                v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v77) > -1.0f)) {
                    v78 = 0x40490fdb;
                } else if (!(1.0f > as_f32((uint32_t)v77))) {
                    v78 = 0;
                } else {
                    v78 = acosf(v77);
                }
                v79 = tanf(v78);
                v80 = (uint128_t)as_u32(as_f32((uint32_t)v79) * *(float_u *)&local_2f8[16]);
                v81 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v70), v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fmul32x4(v61, v48));
            }
        } else {
            v82 = v_shuffle32x4(0, *(uint128_u *)&local_2f8[16], 4, 1, 2, 3);
            v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
            v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7))) > 1.1920929e-7f)) {
                v81 = 0;
            } else {
                *(uint64_u *)local_2c8 = 0x3f8000003f800000;
                *(uint64_u *)&local_2c8[8] = 0x3f8000003f800000;
                sub_1451ba8a0(((struct s_1402b1050_0 *)(v27)), &local_308, local_2c8);
                local_118 = local_308;
                sub_1452445a0(local_2c8, &local_118);
                v85 = (uint32_t)v82;
                v81 = v_fmuladd32x4(0, *(uint128_u *)&local_2c8[32], v_fmuladd32x4(0, *(uint128_u *)&local_2c8[16], v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), *(uint128_u *)local_2c8)));
            }
        }
        sub_145149940(((struct s_1402b1050_0 *)(v27)), local_2c8, 0);
        v86 = *(uint128_t *)local_2c8;
        sub_145149940(((struct s_1402b1050_0 *)(v27)), local_2c8, 3);
        v87 = v_fadd32x4(v81, *(uint128_u *)local_2c8);
        sub_145149940(((struct s_1402b1050_0 *)(v27)), local_2c8, 3);
        sub_145149940(((struct s_1402b1050_0 *)(v27)), &local_308, 0);
        v88 = v_fsub32x4(v87, v86);
        v89 = v_fsub32x4(*(uint128_t *)local_2c8, local_308);
        v90 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
        v92 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
        v93 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
        v94 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
        v95 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)));
        v96 = v_select32x4(insert128(0x34000000, (uint32_t)-(int32_t)(1.1920929e-7f < v95), 0, 32), insert128(v93, as_u32(f32_sqrt(as_f32((uint32_t)v93) / v95)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        sub_145149940(((struct s_1402b1050_0 *)(v27)), local_2c8, 1);
        sub_145149940(((struct s_1402b1050_0 *)(v27)), local_2f8, 0);
        v97 = v_fsub32x4(*(uint128_t *)local_2c8, *(uint128_u *)local_2f8);
        v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
        v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
        v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
        v101 = rsqrtps(v100);
        v102 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101);
        v103 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v100)) & as_u32(as_f32((uint32_t)v102) * as_f32((uint32_t)v100))) * as_f32((uint32_t)v96));
        sub_145149940(((struct s_1402b1050_0 *)(v27)), local_2c8, 2);
        sub_145149940(((struct s_1402b1050_0 *)(v27)), local_268, 3);
        v104 = *(uint32_u *)&g_14876580c;
        v105 = *(uint32_u *)&g_148765808;
        v106 = v_fsub32x4(*(uint128_t *)local_2c8, *(uint128_u *)local_268);
        v107 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
        v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
        v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
        v110 = rsqrtps(v109);
        v111 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v110, v110), v109), u128(0x3f0000003f000000, 0x3f0000003f000000)), v110, v110);
        v112 = (uint128_t)as_u32(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v109)), 0, 32) & insert128(v111, as_u32(as_f32((uint32_t)v111) * as_f32((uint32_t)v109)), 0, 32))) * as_f32((uint32_t)v96));
        if (v104 != v105) {
            v113 = v104;
            v13 = *(ptr_u *)&g_148765810;
            a1 = (struct s_14349aa10_0 *)local_310;
            v17 = v105;
        } else {
            v114 = (v104 > 1 ? v104 >> 1 : 1) + v104;
            v13 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(16, ((uint64_t)v114 << 4) + ((uint64_t)v114 << 6), 3);
            v115 = *(uint32_u *)&g_14876580c;
            v116 = *(ptr_u *)&g_148765810;
            if (v115 != 0) {
                memcpy(v13, v116, ((uint64_t)v115 << 4) + ((uint64_t)v115 << 6));
            }
            a1 = (struct s_14349aa10_0 *)local_310;
            if (v116 == NULL) {
                v113 = v115;
            } else {
                sub_144d9c130(((uint64_t)(v116)));
                v113 = *(uint32_u *)&g_14876580c;
            }
            *(ptr_u *)&g_148765810 = v13;
            *(uint32_u *)&g_148765808 = v114;
            v17 = v114;
        }
        v117 = v113 + 1;
        *(uint32_u *)&g_14876580c = v117;
        v118 = ((char *)(v13)) + (uint64_t)(uint32_t)v113 * 80;
        *(uint128_t *)v118 = v86;
        *(uint128_t *)(((char *)(v118)) + 16) = v_fmuladd32x4(v_fmul32x4(v102, v97), v_shuffle32x4(v103, v103, 0, 0, 0, 0), v86);
        *(uint128_t *)(((char *)(v118)) + 32) = v87;
        *(uint128_t *)(((char *)(v118)) + 48) = v_fmuladd32x4(v_fmul32x4(v111, v106), v_shuffle32x4(v112, v112, 0, 0, 0, 0), v87);
        *(uint8_t *)(((char *)(v118)) + 64) = 0;
        v119 = *(uint64_u *)&local_2c8[7];
        *(uint64_u *)(((char *)(v118)) + 65) = *(uint64_u *)local_2c8;
        *(uint64_u *)(((char *)(v118)) + 72) = v119;
        v26 = v117;
    }
    v120 = a1->f0x4_32;
    *(ptr_u *)&local_248[32] = a2;
    v121 = v120 - 1;
    if (v121 < 2) {
        v122 = v121;
        v123 = v120;
    } else {
        v124 = *(uint32_u *)&local_2f8[16];
        v125 = v_shuffle32x4(v124, v124, 0, 0, 0, 0);
        *(ptr_u *)&local_2c8[88] = ((char *)((void *)a1)) + 16;
        *(ptr_u *)&local_248[40] = ((char *)((void *)a1)) - 64;
        *(uint128_t *)&local_1d8[16] = v125 ^ u128(0x8000000080000000, 0x8000000080000000);
        v126 = 1;
        do {
            v127 = (void *)(v126 * 80 + *(uint64_u *)&local_2c8[88]);
            sub_145149940(((struct s_1402b1050_0 *)(v127)), local_2c8, 3);
            sub_145149940(((struct s_1402b1050_0 *)(v127)), local_1d8, 0);
            v128 = v_fsub32x4(*(uint128_t *)local_2c8, *(uint128_u *)local_1d8);
            v129 = v_shuffle32x4(v_fmul32x4(v128, v128), 0, 0, 1, 2, 7);
            v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
            if (1.1920929e-7f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7)))) {
                if ((uint32_t)v26 != v17) {
                    v131 = v17;
                } else {
                    v132 = (v17 < 2 ? 1 : v17 >> 1) + v17;
                    v13 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(16, ((uint64_t)v132 << 4) + ((uint64_t)v132 << 6), 0);
                    v133 = *(uint32_u *)&g_14876580c;
                    v134 = *(ptr_u *)&g_148765810;
                    if (v133 != 0) {
                        memcpy(v13, v134, ((uint64_t)v133 << 4) + ((uint64_t)v133 << 6));
                    }
                    if (v134 == NULL) {
                        v26 = v133;
                    } else {
                        sub_144d9c130(((uint64_t)(v134)));
                        v26 = *(uint32_u *)&g_14876580c;
                    }
                    *(ptr_u *)&g_148765810 = v13;
                    *(uint32_u *)&g_148765808 = v132;
                    v131 = v132;
                }
                v135 = v26 + 1;
                *(uint32_u *)&g_14876580c = v135;
                *(uint8_t *)(((char *)(v13)) + (uint64_t)(uint32_t)v26 * 80 + 64) = 1;
                v126 = v126 + 1;
                v26 = v135;
                v17 = v131;
            } else {
                v136 = (v126 << 4) + (v126 << 6);
                v137 = (void *)(*(uint64_u *)&local_248[40] + v136);
                sub_145149940(((struct s_1402b1050_0 *)(v127)), local_248, 0);
                sub_145149940(((struct s_1402b1050_0 *)(v137)), local_2c8, 3);
                sub_145149940(((struct s_1402b1050_0 *)(v137)), local_268, 0);
                v138 = v_fsub32x4(*(uint128_t *)local_2c8, *(uint128_u *)local_268);
                v139 = v_shuffle32x4(v_fmul32x4(v138, v138), 0, 0, 1, 2, 7);
                v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                v142 = rsqrtps(v141);
                sub_145149940(((struct s_1402b1050_0 *)(v127)), local_2c8, 0);
                sub_145149940(((struct s_1402b1050_0 *)(v127)), &local_308, 3);
                sub_144f7ac60(local_2f8);
                v143 = v_fsub32x4(local_308, *(uint128_u *)local_2c8);
                v144 = v_shuffle32x4(v_fmul32x4(v143, v143), 0, 0, 1, 2, 7);
                v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
                v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                v147 = rsqrtps(v146);
                v148 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v147, v147), v146), u128(0x3f0000003f000000, 0x3f0000003f000000)), v147, v147), v143);
                v149 = *(uint128_t *)local_2f8;
                v150 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v148, v148, 2, 0, 5, 7)), v_shuffle32x4(v149, v149, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v148, v148, 1, 2, 4, 7), v_shuffle32x4(v149, v149, 2, 0, 5, 7)));
                v151 = v_shuffle32x4(v_fmul32x4(v150, v150), 0, 0, 1, 2, 7);
                v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
                v154 = rsqrtps(v153);
                v155 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v154, v154), v153), u128(0x3f0000003f000000, 0x3f0000003f000000)), v154, v154), v150);
                sub_145149940(((struct s_1402b1050_0 *)(v137)), local_2c8, 0);
                sub_145149940(((struct s_1402b1050_0 *)(v137)), &local_308, 3);
                sub_144f7ac60(local_2f8);
                v156 = v_fsub32x4(local_308, *(uint128_u *)local_2c8);
                v157 = v_shuffle32x4(v_fmul32x4(v156, v156), 0, 0, 1, 2, 7);
                v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
                v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
                v160 = rsqrtps(v159);
                v161 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v160, v160), v159), u128(0x3f0000003f000000, 0x3f0000003f000000)), v160, v160), v156);
                v162 = *(uint128_t *)local_2f8;
                v163 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v161, v161, 2, 0, 5, 7)), v_shuffle32x4(v162, v162, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v161, v161, 1, 2, 4, 7), v_shuffle32x4(v162, v162, 2, 0, 5, 7)));
                v164 = v_shuffle32x4(v_fmul32x4(v163, v163), 0, 0, 1, 2, 7);
                v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
                v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
                v167 = rsqrtps(v166);
                v168 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v167, v167), v166), u128(0x3f0000003f000000, 0x3f0000003f000000)), v167, v167), v163);
                v169 = v_fadd32x4(v168, v155);
                v170 = v_shuffle32x4(v_fmul32x4(v169, v169), 0, 0, 1, 2, 7);
                v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
                v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
                v173 = rsqrtps(v172);
                v174 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v173, v173), v172), u128(0x3f0000003f000000, 0x3f0000003f000000)), v173, v173), v169);
                v175 = v_shuffle32x4(v_fmul32x4(v155, v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v142, v142), v141), u128(0x3f0000003f000000, 0x3f0000003f000000))), v142, v_fneg32x4(v142)), v138)), 0, 0, 1, 2, 7);
                v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
                if (!(!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7)))))) {
                    v188 = v_fmul32x4(v174, v125);
                } else {
                    sub_145149940(((struct s_1402b1050_0 *)(v137)), local_2c8, 3);
                    sub_145149940(((struct s_1402b1050_0 *)(v137)), &local_308, 0);
                    v177 = v_fsub32x4(*(uint128_t *)local_2c8, local_308);
                    v178 = v_shuffle32x4(v_fmul32x4(v174, v155), 0, 0, 1, 2, 7);
                    v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
                    v180 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v180) > -1.0f)) {
                        v181 = 0x40490fdb;
                    } else if (!(1.0f > as_f32((uint32_t)v180))) {
                        v181 = 0;
                    } else {
                        v181 = acosf(v180);
                    }
                    v182 = v_shuffle32x4(v_fmul32x4(v177, v177), 0, 0, 1, 2, 7);
                    v183 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
                    v184 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
                    v185 = rsqrtps(v184);
                    v186 = tanf(v181);
                    v187 = (uint128_t)as_u32(as_f32((uint32_t)v186) * *(float_u *)&local_1d8[16]);
                    v188 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v185, v185), v184), u128(0x3f0000003f000000, 0x3f0000003f000000)), v185, v185), v177), v_shuffle32x4(v187, v187, 0, 0, 0, 0), v_fmul32x4(v168, v125));
                }
                v189 = v_fadd32x4(v188, *(uint128_u *)local_248);
                v190 = (void *)(*(uint64_u *)&local_2c8[88] + v136 + 80);
                sub_145149940(((struct s_1402b1050_0 *)(v127)), local_248, 3);
                sub_145149940(((struct s_1402b1050_0 *)(v190)), local_2c8, 3);
                sub_145149940(((struct s_1402b1050_0 *)(v190)), local_268, 0);
                v191 = v_fsub32x4(*(uint128_t *)local_2c8, *(uint128_u *)local_268);
                v192 = v_shuffle32x4(v_fmul32x4(v191, v191), 0, 0, 1, 2, 7);
                v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
                v194 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
                v195 = rsqrtps(v194);
                sub_145149940(((struct s_1402b1050_0 *)(v127)), local_2c8, 0);
                sub_145149940(((struct s_1402b1050_0 *)(v127)), &local_308, 3);
                sub_144f7ac60(local_2f8);
                v196 = v_fsub32x4(local_308, *(uint128_u *)local_2c8);
                v197 = v_shuffle32x4(v_fmul32x4(v196, v196), 0, 0, 1, 2, 7);
                v198 = v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7));
                v199 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
                v200 = rsqrtps(v199);
                v201 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v200, v200), v199), u128(0x3f0000003f000000, 0x3f0000003f000000)), v200, v200), v196);
                v202 = *(uint128_t *)local_2f8;
                v203 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v201, v201, 2, 0, 5, 7)), v_shuffle32x4(v202, v202, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v201, v201, 1, 2, 4, 7), v_shuffle32x4(v202, v202, 2, 0, 5, 7)));
                v204 = v_shuffle32x4(v_fmul32x4(v203, v203), 0, 0, 1, 2, 7);
                v205 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
                v206 = v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
                v207 = rsqrtps(v206);
                v208 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v207, v207), v206), u128(0x3f0000003f000000, 0x3f0000003f000000)), v207, v207), v203);
                sub_145149940(((struct s_1402b1050_0 *)(v190)), local_2c8, 0);
                sub_145149940(((struct s_1402b1050_0 *)(v190)), &local_308, 3);
                sub_144f7ac60(local_2f8);
                v209 = v_fsub32x4(local_308, *(uint128_u *)local_2c8);
                v210 = v_shuffle32x4(v_fmul32x4(v209, v209), 0, 0, 1, 2, 7);
                v211 = v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7));
                v212 = v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
                v213 = rsqrtps(v212);
                v214 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v213, v213), v212), u128(0x3f0000003f000000, 0x3f0000003f000000)), v213, v213), v209);
                v215 = *(uint128_t *)local_2f8;
                v216 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v214, v214, 2, 0, 5, 7)), v_shuffle32x4(v215, v215, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v214, v214, 1, 2, 4, 7), v_shuffle32x4(v215, v215, 2, 0, 5, 7)));
                v217 = v_shuffle32x4(v_fmul32x4(v216, v216), 0, 0, 1, 2, 7);
                v218 = v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7));
                v219 = v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7));
                v220 = rsqrtps(v219);
                v221 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v220, v220), v219), u128(0x3f0000003f000000, 0x3f0000003f000000)), v220, v220), v216);
                v222 = v_fadd32x4(v208, v221);
                v223 = v_shuffle32x4(v_fmul32x4(v222, v222), 0, 0, 1, 2, 7);
                v224 = v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7));
                v225 = v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7));
                v226 = rsqrtps(v225);
                v227 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v226, v226), v225), u128(0x3f0000003f000000, 0x3f0000003f000000)), v226, v226), v222);
                v228 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v195, v195), v194), u128(0x3f0000003f000000, 0x3f0000003f000000)), v195, v195), v191), v208), 0, 0, 1, 2, 7);
                v229 = v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
                if (!(!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7)))))) {
                    v241 = v_fmul32x4(v227, v125);
                } else {
                    sub_145149940(((struct s_1402b1050_0 *)(v190)), local_2c8, 3);
                    sub_145149940(((struct s_1402b1050_0 *)(v190)), &local_308, 0);
                    v230 = v_fsub32x4(*(uint128_t *)local_2c8, local_308);
                    v231 = v_shuffle32x4(v_fmul32x4(v227, v208), 0, 0, 1, 2, 7);
                    v232 = v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7));
                    v233 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v233) > -1.0f)) {
                        v234 = 0x40490fdb;
                    } else if (!(1.0f > as_f32((uint32_t)v233))) {
                        v234 = 0;
                    } else {
                        v234 = acosf(v233);
                    }
                    v235 = v_shuffle32x4(v_fmul32x4(v230, v230), 0, 0, 1, 2, 7);
                    v236 = v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7));
                    v237 = v_fadd32x4(v_shuffle32x4(v236, v236, 0, 2, 4, 6), v_shuffle32x4(v236, v236, 1, 3, 5, 7));
                    v238 = rsqrtps(v237);
                    v239 = tanf(v234);
                    v240 = (uint128_t)as_u32(as_f32((uint32_t)v239) * *(float_u *)&local_2f8[16]);
                    v241 = v_fmuladd32x4(v_fmul32x4(v230, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v238, v238), v237), u128(0x3f0000003f000000, 0x3f0000003f000000)), v238, v238)), v_shuffle32x4(v240, v240, 0, 0, 0, 0), v_fmul32x4(v221, v125));
                }
                v242 = v_fadd32x4(v241, *(uint128_u *)local_248);
                sub_145149940(((struct s_1402b1050_0 *)(v127)), local_2c8, 3);
                sub_145149940(((struct s_1402b1050_0 *)(v127)), &local_308, 0);
                v243 = v_fsub32x4(v242, v189);
                v244 = v_fsub32x4(*(uint128_t *)local_2c8, local_308);
                v245 = v_shuffle32x4(v_fmul32x4(v243, v243), 0, 0, 1, 2, 7);
                v246 = v_fadd32x4(v_shuffle32x4(v245, v245, 0, 2, 4, 6), v_shuffle32x4(v245, v245, 1, 3, 5, 7));
                v247 = v_fadd32x4(v_shuffle32x4(v246, v246, 0, 2, 4, 6), v_shuffle32x4(v246, v246, 1, 3, 5, 7));
                sub_145149940(((struct s_1402b1050_0 *)(v127)), local_2c8, 1);
                sub_145149940(((struct s_1402b1050_0 *)(v127)), local_2f8, 0);
                v248 = v_fsub32x4(*(uint128_t *)local_2c8, *(uint128_u *)local_2f8);
                sub_145149940(((struct s_1402b1050_0 *)(v127)), local_2c8, 2);
                sub_145149940(((struct s_1402b1050_0 *)(v127)), local_268, 3);
                v249 = v_fsub32x4(*(uint128_t *)local_2c8, *(uint128_u *)local_268);
                sub_145149940(((struct s_1402b1050_0 *)(v127)), local_2c8, 3);
                sub_145149940(((struct s_1402b1050_0 *)(v127)), &local_138, 0);
                v250 = rsqrtps(v247);
                v251 = v_fsub32x4(*(uint128_t *)local_2c8, local_138);
                v252 = v_shuffle32x4(v_fmul32x4(v251, v251), 0, 0, 1, 2, 7);
                v253 = v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7));
                v254 = v_fadd32x4(v_shuffle32x4(v253, v253, 0, 2, 4, 6), v_shuffle32x4(v253, v253, 1, 3, 5, 7));
                v255 = rsqrtps(v254);
                v256 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v243, v_fmul32x4(v251, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v255, v255), v254), u128(0x3f0000003f000000, 0x3f0000003f000000)), v255, v255))), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v247, v_fmul32x4(v250, v250)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v250, v250)), 0, 0, 1, 2, 7);
                v257 = v_fadd32x4(v_shuffle32x4(v256, v256, 0, 2, 4, 6), v_shuffle32x4(v256, v256, 1, 3, 5, 7));
                if (!(!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v257, v257, 0, 2, 4, 6), v_shuffle32x4(v257, v257, 1, 3, 5, 7)))))) {
                    v189 = v_fmul32x4(v_fadd32x4(v242, v189), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v274 = v189;
                    v242 = v189;
                    v275 = v189;
                    v276 = 1;
                } else {
                    v258 = v_shuffle32x4(v_fmul32x4(v244, v244), 0, 0, 1, 2, 7);
                    v259 = v_fadd32x4(v_shuffle32x4(v258, v258, 0, 2, 4, 6), v_shuffle32x4(v258, v258, 1, 3, 5, 7));
                    v260 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v259, v259, 0, 2, 4, 6), v_shuffle32x4(v259, v259, 1, 3, 5, 7)));
                    v261 = v_shuffle32x4(v_fmul32x4(v248, v248), 0, 0, 1, 2, 7);
                    v262 = v_fadd32x4(v_shuffle32x4(v261, v261, 0, 2, 4, 6), v_shuffle32x4(v261, v261, 1, 3, 5, 7));
                    v263 = v_fadd32x4(v_shuffle32x4(v262, v262, 0, 2, 4, 6), v_shuffle32x4(v262, v262, 1, 3, 5, 7));
                    v264 = rsqrtps(v263);
                    v265 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v264, v264), v263), u128(0x3f0000003f000000, 0x3f0000003f000000)), v264, v264);
                    v266 = as_f32((uint32_t)v_select32x4(insert128(0x34000000, (uint32_t)-(int32_t)(1.1920929e-7f < v260), 0, 32), insert128(v247, as_u32(f32_sqrt(as_f32((uint32_t)v247) / v260)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v267 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v263)) & as_u32(as_f32((uint32_t)v265) * as_f32((uint32_t)v263))) * v266);
                    v268 = v_shuffle32x4(v_fmul32x4(v249, v249), 0, 0, 1, 2, 7);
                    v269 = v_fadd32x4(v_shuffle32x4(v268, v268, 0, 2, 4, 6), v_shuffle32x4(v268, v268, 1, 3, 5, 7));
                    v270 = v_fadd32x4(v_shuffle32x4(v269, v269, 0, 2, 4, 6), v_shuffle32x4(v269, v269, 1, 3, 5, 7));
                    v271 = rsqrtps(v270);
                    v272 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v271, v271), v270), u128(0x3f0000003f000000, 0x3f0000003f000000)), v271, v271);
                    v273 = (uint128_t)as_u32(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v270)), 0, 32) & insert128(v272, as_u32(as_f32((uint32_t)v272) * as_f32((uint32_t)v270)), 0, 32))) * v266);
                    v274 = v_fmuladd32x4(v_fmul32x4(v248, v265), v_shuffle32x4(v267, v267, 0, 0, 0, 0), v189);
                    v275 = v_fmuladd32x4(v_fmul32x4(v249, v272), v_shuffle32x4(v273, v273, 0, 0, 0, 0), v242);
                    v276 = 0;
                }
                v277 = *(uint32_u *)&g_14876580c;
                v278 = *(uint32_u *)&g_148765808;
                if (v277 != v278) {
                    v279 = v277;
                    v13 = *(ptr_u *)&g_148765810;
                    v17 = v278;
                } else {
                    v280 = (v277 < 2 ? 1 : v277 >> 1) + v277;
                    v13 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(16, ((uint64_t)v280 << 4) + ((uint64_t)v280 << 6), 0);
                    v281 = *(uint32_u *)&g_14876580c;
                    v282 = *(ptr_u *)&g_148765810;
                    if (v281 != 0) {
                        memcpy(v13, v282, ((uint64_t)v281 << 4) + ((uint64_t)v281 << 6));
                    }
                    if (v282 == NULL) {
                        v279 = v281;
                    } else {
                        sub_144d9c130(((uint64_t)(v282)));
                        v279 = *(uint32_u *)&g_14876580c;
                    }
                    *(ptr_u *)&g_148765810 = v13;
                    *(uint32_u *)&g_148765808 = v280;
                    v17 = v280;
                }
                v283 = v279 + 1;
                *(uint32_u *)&g_14876580c = v283;
                v284 = ((char *)(v13)) + (uint64_t)(uint32_t)v279 * 80;
                *(uint128_t *)v284 = v189;
                *(uint128_t *)(((char *)(v284)) + 16) = v274;
                *(uint128_t *)(((char *)(v284)) + 32) = v242;
                *(uint128_t *)(((char *)(v284)) + 48) = v275;
                *(uint8_t *)(((char *)(v284)) + 64) = v276;
                v285 = *(uint64_u *)&local_2c8[7];
                *(uint64_u *)(((char *)(v284)) + 65) = *(uint64_u *)local_2c8;
                *(uint64_u *)(((char *)(v284)) + 72) = v285;
                v126 = v126 + 1;
                v26 = v283;
            }
            v286 = *(uint32_u *)(local_310 + 4);
            v122 = v286 - 1;
        } while (v126 < v122);
        v123 = v286;
    }
    if (*(uint8_t *)&local_268[28] == 0) {
        v287 = *(uint32_u *)&g_14876580c;
        v288 = (struct s_14349d1f0_3 *)local_310;
        if ((int32_t)v123 < 2) {
            v289 = v287;
        } else {
            v290 = *(uint128_t *)&local_2f8[16];
            v291 = ((struct s_140057970_32 *)(*(ptr_u *)&local_248[32]));
            v292 = *(ptr_u *)&g_148765810;
            v293 = *(uint64_u *)*(uint64_u *)&local_248[24];
            v294 = *(uint32_u *)&local_2f8[44] - 1;
            local_108 = v_shuffle32x4(v_shuffle32x4(insert128(v290, v293, 64, 64), (uint128_t)v293, 0, 2, 5, 7), v290, 0, 1, 2, 4);
            sub_14349d1f0(((struct s_140081150_36 *)(local_2c8)), 1, ((struct s_14001b8c0_0 *)(&local_108)), v288, v291->f0x0_32, v291->f0x8_64, v294, ((uint64_t)(v292)), v287);
            if (v287 != v17) {
                v295 = v287;
            } else {
                v296 = (v17 > 1 ? v17 >> 1 : 1) + v17;
                v292 = (void *)sub_144d9c140(16, ((uint64_t)v296 << 4) + ((uint64_t)v296 << 6));
                v297 = *(uint32_u *)&g_14876580c;
                v298 = *(ptr_u *)&g_148765810;
                if (v297 != 0) {
                    memcpy(v292, v298, ((uint64_t)v297 << 4) + ((uint64_t)v297 << 6));
                }
                if (v298 == NULL) {
                    v295 = v297;
                } else {
                    sub_144d9c130(((uint64_t)(v298)));
                    v295 = *(uint32_u *)&g_14876580c;
                }
                *(ptr_u *)&g_148765810 = v292;
                *(uint32_u *)&g_148765808 = v296;
            }
            v299 = *(v256_u *)local_2c8;
            v300 = *(v256_u *)&local_2c8[32];
            v301 = *(v256_u *)&local_2c8[48];
            v302 = v295 + 1;
            *(uint32_u *)&g_14876580c = v302;
            v303 = ((char *)(v292)) + (uint64_t)(uint32_t)v295 * 80;
            *(v256_u *)(((char *)(v303)) + 48) = v301;
            *(v256_u *)(((char *)(v303)) + 32) = v300;
            *(v256_u *)v303 = v299;
            v289 = v302;
        }
    } else {
        v304 = (void *)local_310;
        v305 = ((char *)(v304)) + (uint64_t)(uint32_t)v122 * 80 + 16;
        if ((int32_t)v123 > 1) {
            v306 = ((char *)(v304)) + 16 + (uint64_t)v123 * 80 - 160;
            sub_145149940(((struct s_1402b1050_0 *)(v306)), local_2c8, 3);
            sub_145149940(((struct s_1402b1050_0 *)(v306)), local_268, 0);
            v307 = v_fsub32x4(*(uint128_t *)local_2c8, *(uint128_u *)local_268);
            v308 = v_shuffle32x4(v_fmul32x4(v307, v307), 0, 0, 1, 2, 7);
            v309 = v_fadd32x4(v_shuffle32x4(v308, v308, 0, 2, 4, 6), v_shuffle32x4(v308, v308, 1, 3, 5, 7));
            v310 = v_fadd32x4(v_shuffle32x4(v309, v309, 0, 2, 4, 6), v_shuffle32x4(v309, v309, 1, 3, 5, 7));
            v311 = rsqrtps(v310);
            sub_145149940(((struct s_1402b1050_0 *)(v305)), local_2c8, 0);
            sub_145149940(((struct s_1402b1050_0 *)(v305)), &local_308, 3);
            sub_144f7ac60(local_2f8);
            v312 = v_fsub32x4(local_308, *(uint128_u *)local_2c8);
            v313 = v_shuffle32x4(v_fmul32x4(v312, v312), 0, 0, 1, 2, 7);
            v314 = v_fadd32x4(v_shuffle32x4(v313, v313, 0, 2, 4, 6), v_shuffle32x4(v313, v313, 1, 3, 5, 7));
            v315 = v_fadd32x4(v_shuffle32x4(v314, v314, 0, 2, 4, 6), v_shuffle32x4(v314, v314, 1, 3, 5, 7));
            v316 = rsqrtps(v315);
            v317 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v316, v316), v315), u128(0x3f0000003f000000, 0x3f0000003f000000)), v316, v316), v312);
            v318 = *(uint128_t *)local_2f8;
            v319 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v317, v317, 2, 0, 5, 7)), v_shuffle32x4(v318, v318, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v317, v317, 1, 2, 4, 7), v_shuffle32x4(v318, v318, 2, 0, 5, 7)));
            v320 = v_shuffle32x4(v_fmul32x4(v319, v319), 0, 0, 1, 2, 7);
            v321 = v_fadd32x4(v_shuffle32x4(v320, v320, 0, 2, 4, 6), v_shuffle32x4(v320, v320, 1, 3, 5, 7));
            v322 = v_fadd32x4(v_shuffle32x4(v321, v321, 0, 2, 4, 6), v_shuffle32x4(v321, v321, 1, 3, 5, 7));
            v323 = rsqrtps(v322);
            v324 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v323, v323), v322), u128(0x3f0000003f000000, 0x3f0000003f000000)), v323, v323), v319);
            sub_145149940(((struct s_1402b1050_0 *)(v306)), local_2c8, 0);
            sub_145149940(((struct s_1402b1050_0 *)(v306)), &local_308, 3);
            sub_144f7ac60(local_2f8);
            v325 = v_fsub32x4(local_308, *(uint128_u *)local_2c8);
            v326 = v_shuffle32x4(v_fmul32x4(v325, v325), 0, 0, 1, 2, 7);
            v327 = v_fadd32x4(v_shuffle32x4(v326, v326, 0, 2, 4, 6), v_shuffle32x4(v326, v326, 1, 3, 5, 7));
            v328 = v_fadd32x4(v_shuffle32x4(v327, v327, 0, 2, 4, 6), v_shuffle32x4(v327, v327, 1, 3, 5, 7));
            v329 = rsqrtps(v328);
            v330 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v329, v329), v328), u128(0x3f0000003f000000, 0x3f0000003f000000)), v329, v329), v325);
            v331 = *(uint128_t *)local_2f8;
            v332 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v330, v330, 2, 0, 5, 7)), v_shuffle32x4(v331, v331, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v330, v330, 1, 2, 4, 7), v_shuffle32x4(v331, v331, 2, 0, 5, 7)));
            v333 = v_shuffle32x4(v_fmul32x4(v332, v332), 0, 0, 1, 2, 7);
            v334 = v_fadd32x4(v_shuffle32x4(v333, v333, 0, 2, 4, 6), v_shuffle32x4(v333, v333, 1, 3, 5, 7));
            v335 = v_fadd32x4(v_shuffle32x4(v334, v334, 0, 2, 4, 6), v_shuffle32x4(v334, v334, 1, 3, 5, 7));
            v336 = rsqrtps(v335);
            v337 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v336, v336), v335), u128(0x3f0000003f000000, 0x3f0000003f000000)), v336, v336), v332);
            v338 = v_fadd32x4(v337, v324);
            v339 = v_shuffle32x4(v_fmul32x4(v338, v338), 0, 0, 1, 2, 7);
            v340 = v_fadd32x4(v_shuffle32x4(v339, v339, 0, 2, 4, 6), v_shuffle32x4(v339, v339, 1, 3, 5, 7));
            v341 = v_fadd32x4(v_shuffle32x4(v340, v340, 0, 2, 4, 6), v_shuffle32x4(v340, v340, 1, 3, 5, 7));
            v342 = rsqrtps(v341);
            v343 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v342, v342), v341), u128(0x3f0000003f000000, 0x3f0000003f000000)), v342, v342), v338);
            v344 = v_shuffle32x4(v_fmul32x4(v324, v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v311, v311), v310), u128(0x3f0000003f000000, 0x3f0000003f000000))), v311, v_fneg32x4(v311)), v307)), 0, 0, 1, 2, 7);
            v345 = v_fadd32x4(v_shuffle32x4(v344, v344, 0, 2, 4, 6), v_shuffle32x4(v344, v344, 1, 3, 5, 7));
            if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v345, v345, 0, 2, 4, 6), v_shuffle32x4(v345, v345, 1, 3, 5, 7))))) {
                sub_145149940(((struct s_1402b1050_0 *)(v306)), local_2c8, 3);
                sub_145149940(((struct s_1402b1050_0 *)(v306)), &local_308, 0);
                v346 = v_fsub32x4(*(uint128_t *)local_2c8, local_308);
                v347 = v_shuffle32x4(v_fmul32x4(v346, v346), 0, 0, 1, 2, 7);
                v348 = v_fadd32x4(v_shuffle32x4(v347, v347, 0, 2, 4, 6), v_shuffle32x4(v347, v347, 1, 3, 5, 7));
                v349 = v_fadd32x4(v_shuffle32x4(v348, v348, 0, 2, 4, 6), v_shuffle32x4(v348, v348, 1, 3, 5, 7));
                v350 = rsqrtps(v349);
                v351 = v_shuffle32x4(v_fmul32x4(v324, v343), 0, 0, 1, 2, 7);
                v352 = v_fadd32x4(v_shuffle32x4(v351, v351, 0, 2, 4, 6), v_shuffle32x4(v351, v351, 1, 3, 5, 7));
                v353 = v_fadd32x4(v_shuffle32x4(v352, v352, 0, 2, 4, 6), v_shuffle32x4(v352, v352, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v353) > -1.0f)) {
                    v354 = 0x40490fdb;
                } else if (!(1.0f > as_f32((uint32_t)v353))) {
                    v354 = 0;
                } else {
                    v354 = acosf(v353);
                }
                v355 = *(uint128_t *)&local_2f8[16];
                v356 = (uint128_t)as_u32(as_f32((uint32_t)as_u128(tanf(v354))) * as_f32(v355 ^ 0x80000000));
                v357 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v350, v350), v349), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v350, v350), v346), v_shuffle32x4(v356, v356, 0, 0, 0, 0), v_fmul32x4(v337, v_shuffle32x4((uint128_t)v355, (uint128_t)v355, 0, 0, 0, 0)));
            } else {
                v358 = *(uint32_u *)&local_2f8[16];
                v357 = v_fmul32x4(v343, v_shuffle32x4(v358, v358, 0, 0, 0, 0));
            }
            v17 = *(uint32_u *)&g_148765808;
        } else {
            v359 = v_shuffle32x4(0, *(uint128_u *)&local_2f8[16], 4, 1, 2, 3);
            v360 = v_shuffle32x4(v_fmul32x4(v359, v359), 0, 0, 1, 2, 7);
            v361 = v_fadd32x4(v_shuffle32x4(v360, v360, 0, 2, 4, 6), v_shuffle32x4(v360, v360, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v361, v361, 0, 2, 4, 6), v_shuffle32x4(v361, v361, 1, 3, 5, 7))) > 1.1920929e-7f)) {
                v357 = 0;
            } else {
                *(uint128_t *)local_2c8 = 0;
                sub_1451ba8a0(((struct s_1402b1050_0 *)(v305)), &local_308, local_2c8);
                local_128 = local_308;
                sub_1452445a0(local_2c8, &local_128);
                v362 = (uint32_t)v359;
                v357 = v_fmuladd32x4(0, *(uint128_u *)&local_2c8[32], v_fmuladd32x4(0, *(uint128_u *)&local_2c8[16], v_fmul32x4(v_shuffle32x4(v362, v362, 0, 0, 0, 0), *(uint128_u *)local_2c8)));
            }
        }
        sub_145149940(((struct s_1402b1050_0 *)(v305)), local_2c8, 0);
        v363 = v_fadd32x4(v357, *(uint128_u *)local_2c8);
        sub_145149940(((struct s_1402b1050_0 *)(v305)), local_2c8, 3);
        v364 = *(uint128_t *)local_2c8;
        sub_145149940(((struct s_1402b1050_0 *)(v305)), local_2c8, 3);
        sub_145149940(((struct s_1402b1050_0 *)(v305)), &local_308, 0);
        v365 = v_fsub32x4(v364, v363);
        v366 = v_fsub32x4(*(uint128_t *)local_2c8, local_308);
        v367 = v_shuffle32x4(v_fmul32x4(v365, v365), 0, 0, 1, 2, 7);
        v368 = v_fadd32x4(v_shuffle32x4(v367, v367, 0, 2, 4, 6), v_shuffle32x4(v367, v367, 1, 3, 5, 7));
        v369 = v_shuffle32x4(v_fmul32x4(v366, v366), 0, 0, 1, 2, 7);
        v370 = v_fadd32x4(v_shuffle32x4(v368, v368, 0, 2, 4, 6), v_shuffle32x4(v368, v368, 1, 3, 5, 7));
        v371 = v_fadd32x4(v_shuffle32x4(v369, v369, 0, 2, 4, 6), v_shuffle32x4(v369, v369, 1, 3, 5, 7));
        v372 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v371, v371, 0, 2, 4, 6), v_shuffle32x4(v371, v371, 1, 3, 5, 7)));
        v373 = v_select32x4(insert128(0x34000000, (uint32_t)-(int32_t)(1.1920929e-7f < v372), 0, 32), insert128(v370, as_u32(f32_sqrt(as_f32((uint32_t)v370) / v372)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        sub_145149940(((struct s_1402b1050_0 *)(v305)), local_2c8, 1);
        sub_145149940(((struct s_1402b1050_0 *)(v305)), local_2f8, 0);
        v374 = v_fsub32x4(*(uint128_t *)local_2c8, *(uint128_u *)local_2f8);
        v375 = v_shuffle32x4(v_fmul32x4(v374, v374), 0, 0, 1, 2, 7);
        v376 = v_fadd32x4(v_shuffle32x4(v375, v375, 0, 2, 4, 6), v_shuffle32x4(v375, v375, 1, 3, 5, 7));
        v377 = v_fadd32x4(v_shuffle32x4(v376, v376, 0, 2, 4, 6), v_shuffle32x4(v376, v376, 1, 3, 5, 7));
        v378 = rsqrtps(v377);
        v379 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v378, v378), v377), u128(0x3f0000003f000000, 0x3f0000003f000000)), v378, v378);
        v380 = (uint128_t)as_u32(as_f32((uint32_t)v373) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v377)) & as_u32(as_f32((uint32_t)v379) * as_f32((uint32_t)v377))));
        sub_145149940(((struct s_1402b1050_0 *)(v305)), local_2c8, 2);
        sub_145149940(((struct s_1402b1050_0 *)(v305)), local_268, 3);
        v381 = *(uint32_u *)&g_14876580c;
        v382 = v_fsub32x4(*(uint128_t *)local_2c8, *(uint128_u *)local_268);
        v383 = v_shuffle32x4(v_fmul32x4(v382, v382), 0, 0, 1, 2, 7);
        v384 = v_fadd32x4(v_shuffle32x4(v383, v383, 0, 2, 4, 6), v_shuffle32x4(v383, v383, 1, 3, 5, 7));
        v385 = v_fadd32x4(v_shuffle32x4(v384, v384, 0, 2, 4, 6), v_shuffle32x4(v384, v384, 1, 3, 5, 7));
        v386 = rsqrtps(v385);
        v387 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v386, v386), v385), u128(0x3f0000003f000000, 0x3f0000003f000000)), v386, v386);
        v388 = (uint128_t)as_u32(as_f32((uint32_t)v373) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v385)) & as_u32(as_f32((uint32_t)v387) * as_f32((uint32_t)v385))));
        if (v381 != v17) {
            v389 = v381;
            v390 = *(ptr_u *)&g_148765810;
            v288 = (struct s_14349d1f0_3 *)local_310;
        } else {
            v391 = (v17 > 1 ? v17 >> 1 : 1) + v17;
            v390 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(16, ((uint64_t)v391 << 4) + ((uint64_t)v391 << 6), 3);
            v392 = *(uint32_u *)&g_14876580c;
            v393 = *(ptr_u *)&g_148765810;
            if (v392 != 0) {
                memcpy(v390, v393, ((uint64_t)v392 << 4) + ((uint64_t)v392 << 6));
            }
            v288 = (struct s_14349d1f0_3 *)local_310;
            if (v393 == NULL) {
                v389 = v392;
            } else {
                sub_144d9c130(((uint64_t)(v393)));
                v389 = *(uint32_u *)&g_14876580c;
            }
            *(ptr_u *)&g_148765810 = v390;
            *(uint32_u *)&g_148765808 = v391;
        }
        v394 = v389 + 1;
        *(uint32_u *)&g_14876580c = v394;
        v395 = ((char *)(v390)) + (uint64_t)(uint32_t)v389 * 80;
        *(uint128_t *)v395 = v363;
        *(uint128_t *)(((char *)(v395)) + 16) = v_fmuladd32x4(v_fmul32x4(v379, v374), v_shuffle32x4(v380, v380, 0, 0, 0, 0), v363);
        *(uint128_t *)(((char *)(v395)) + 32) = v364;
        *(uint128_t *)(((char *)(v395)) + 48) = v_fmuladd32x4(v_fmul32x4(v387, v382), v_shuffle32x4(v388, v388, 0, 0, 0, 0), v364);
        *(uint8_t *)(((char *)(v395)) + 64) = 0;
        v396 = *(uint64_u *)&local_2c8[7];
        *(uint64_u *)(((char *)(v395)) + 65) = *(uint64_u *)local_2c8;
        *(uint64_u *)(((char *)(v395)) + 72) = v396;
        v289 = v394;
    }
    if (v289 == 0) {
        return;
    }
    v397 = *(ptr_u *)&g_148765810;
    v398 = ((char *)((void *)v288)) + 16;
    local_1e8 = *(uint128_t *)(((char *)(v397)) + 48);
    local_1f8 = *(uint128_t *)(((char *)(v397)) + 16);
    local_208 = *(uint128_t *)(((char *)(v397)) + 32);
    local_218 = *(uint128_t *)v397;
    sub_144e2ccd0(((struct s_1402b1050_0 *)(v398)), &local_218, &local_208, &local_1f8, ((uint64_t)(&local_1e8)));
    if (v289 == 1) {
        return;
    }
    v399 = v289;
    v400 = v289 - 1;
    *(uint64_u *)&local_2c8[88] = v400;
    local_310 = v399;
    v401 = 1;
    do {
        v402 = (v401 << 4) + (v401 << 6);
        v403 = ((char *)(v398)) + v402;
        v404 = ((char *)(v397)) + v402;
        if (v401 == v400 || *(uint8_t *)(((char *)(v404)) + 64) == 0) {
            local_1e8 = *(uint128_t *)(((char *)(v404)) + 48);
            local_1f8 = *(uint128_t *)(((char *)(v404)) + 16);
            local_208 = *(uint128_t *)(((char *)(v404)) + 32);
            local_218 = *(uint128_t *)v404;
            sub_144e2ccd0(((struct s_1402b1050_0 *)(v403)), &local_218, &local_208, &local_1f8, ((uint64_t)(&local_1e8)));
            v405 = v401 + 1;
            v401 = v405;
        } else {
            v405 = v401 + 1;
            v406 = v401 * 80 + (uint64_t)v397;
            v407 = (void *)(v406 + 80);
            v408 = *(uint128_t *)v407;
            v409 = *(uint128_t *)(v406 - 80);
            v410 = (void *)(v406 - 48);
            v411 = v_fsub32x4(*(uint128_t *)(v406 + 112), v408);
            v412 = v_fsub32x4(*(uint128_t *)v410, v409);
            v413 = (uint32_t)v411;
            v414 = v_shuffle32x4(v_shuffle32x4(0, v_shuffle32x4(v411, v411, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v_shuffle32x4(v413, v413, 0, 0, 0, 0), 0, 4, 1, 5);
            v415 = v_shuffle32x4(v_fmul32x4(v414, v412), 0, 0, 1, 2, 7);
            v416 = v_fadd32x4(v_shuffle32x4(v415, v415, 0, 2, 4, 6), v_shuffle32x4(v415, v415, 1, 3, 5, 7));
            v417 = v_fadd32x4(v_shuffle32x4(v416, v416, 0, 2, 4, 6), v_shuffle32x4(v416, v416, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v417 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3400000034000000, 0x3400000034000000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v418 = rcpps(v417);
                v419 = ((char *)(v398)) + v405 * 80;
                v420 = ((char *)(v398)) + (v401 - 1) * 80;
                v421 = v_shuffle32x4(v_fmul32x4(v414, v_fsub32x4(v409, v408)), 0, 0, 1, 2, 7);
                v422 = v_fadd32x4(v_shuffle32x4(v421, v421, 0, 2, 4, 6), v_shuffle32x4(v421, v421, 1, 3, 5, 7));
                v423 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v418, v417, u128(0xbf800000bf800000, 0xbf800000bf800000)), v418, v_fneg32x4(v418)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v422, v422, 0, 2, 4, 6), v_shuffle32x4(v422, v422, 1, 3, 5, 7)), v412), v409);
                *(uint128_t *)v410 = v423;
                v424 = (void *)(v406 - 32);
                *(uint128_t *)v424 = v423;
                *(uint128_t *)v407 = v423;
                v425 = (void *)(v406 + 96);
                *(uint128_t *)v425 = v423;
                *(uint128_t *)v404 = v423;
                *(uint128_t *)(((char *)(v404)) + 32) = v423;
                *(uint128_t *)(((char *)(v404)) + 16) = v423;
                *(uint128_t *)(((char *)(v404)) + 48) = v423;
                local_148 = *(uint128_t *)v407;
                sub_140514800(((struct s_1402b1050_0 *)(v419)), &local_148);
                local_158 = *(uint128_t *)v410;
                sub_1411c77b0(((struct s_1402b1050_0 *)(v420)), &local_158);
                v399 = local_310;
                local_168 = *(uint128_t *)v425;
                sub_1405147d0(((struct s_1402b1050_0 *)(v419)), &local_168);
                v400 = *(uint64_u *)&local_2c8[88];
                local_178 = *(uint128_t *)v424;
                sub_1411c7780(((struct s_1402b1050_0 *)(v420)), &local_178);
            }
            local_188 = *(uint128_t *)(((char *)(v404)) + 48);
            local_198 = *(uint128_t *)(((char *)(v404)) + 16);
            local_1a8 = *(uint128_t *)(((char *)(v404)) + 32);
            local_1b8 = *(uint128_t *)v404;
            sub_144e2ccd0(((struct s_1402b1050_0 *)(v403)), &local_1b8, &local_1a8, &local_198, ((uint64_t)(&local_188)));
            v401 = v405;
        }
    } while (v405 < v399);
    return;
}

void sub_14349ca60(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14876580c = 0;
    v1 = *(uint64_u *)&g_148765810;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148765808 = 0;
    *(uint64_u *)&g_148765810 = 0;
    return;
}

void sub_14349caa0(struct s_14349caa0_0 *a1, uint32_t a2, float a3, uint128_t a4)
{
    struct s_145149940_0 *v1, *v4, *v7;
    int32_t v2, v23, v36, v47, v51, v60;
    uint64_t v3, v6, v8, v24, v42, v46, v49, v50, v54, v55, v69, v70;
    bool v5, v20, v22, v62;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v26, v27, v28, v29, v30, v31, v33, v34, v35,
        v37, v38, v39, v40, v41, v43, v44, v63, v64, v65, v66, v67, v68;
    uint32_t v18, v45, v48, v61;
    uint8_t v19;
    struct s_14349caa0_0 *v21;
    void *v25, *v52, *v53, *v56, *v59, *v71, *v72, *v73, *v78;
    float v32;
    v256_t v57, v58, v74, v75, v76, v77, v79, v80;
    uint8_t local_288[32];
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[80];
    uint8_t local_1f8[80];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    sub_144e2cc80(((struct s_1402b1050_0 *)(local_1f8)));
    *(uint8_t *)&local_1f8[72] = 4;
    v1 = ((struct s_1402b1050_0 *)(((char *)((void *)a1)) + 16));
    v2 = a1->f0x4_32;
    v3 = v2 - 1;
    v4 = ((struct s_1402b1050_0 *)(((char *)((void *)a1)) + v3 * 80 + 16));
    v5 = a2 == 0;
    if (v5) {
        sub_145149940(v1, local_248, 1);
        v6 = (uint64_t)local_288;
        v7 = v1;
        v8 = 0;
    } else {
        sub_145149940(v4, local_248, 2);
        v6 = (uint64_t)local_288;
        v7 = v4;
        v8 = 3;
    }
    sub_145149940(v7, ((void *)(v6)), v8);
    v9 = *(uint128_t *)v6;
    v10 = as_u32(a3) & 0x7fffffff;
    *(uint64_u *)&local_288[16] = v2;
    v11 = v_fsub32x4(v9, *(uint128_u *)local_248);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fcmp_olt32x4(0, v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
    if (v5) {
        sub_145149940(v1, local_288, 0);
        v17 = *(uint128_t *)local_288;
        sub_145149940(v1, local_288, 0);
        v18 = v3;
        v3 = 0;
    } else {
        sub_145149940(v4, local_248, 3);
        v17 = *(uint128_t *)local_248;
        sub_145149940(v4, local_288, 3);
        v18 = 0;
    }
    v19 = a2 == 1;
    v20 = (int32_t)v3 > v18;
    if (__builtin_expect(!!((v19 & ((int32_t)v3 < 0)) != 0), 0)) {
        v21 = a1;
    } else if ((v5 & v20) != 0) {
        v21 = a1;
    } else {
        *(ptr_u *)&local_288[24] = a1;
        v22 = a2 != 0;
        v23 = (uint32_t)-(int32_t)v22 | 1;
        v24 = 0xffffffff;
        do {
            v25 = ((char *)((void *)v1)) + (uint64_t)(uint32_t)v3 * 80;
            if (v5) {
                sub_145149940(((struct s_1402b1050_0 *)(v25)), local_248, 0);
                sub_145149940(((struct s_1402b1050_0 *)(v25)), &local_268, 3);
                v26 = v_fsub32x4(*(uint128_t *)local_248, local_268);
            } else {
                sub_145149940(((struct s_1402b1050_0 *)(v25)), local_248, 3);
                sub_145149940(((struct s_1402b1050_0 *)(v25)), &local_258, 0);
                v26 = v_fsub32x4(*(uint128_t *)local_248, local_258);
            }
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = rsqrtps(v29);
            v31 = v_fcmp_olt32x4(0, v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26);
            v32 = *(float_u *)(((char *)(v25)) + 64);
            v33 = v_shuffle32x4(v_fmul32x4(v16, v31), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            if (v32 > as_f32((uint32_t)a4) || 0.8f > as_f32((uint32_t)v35)) {
                if (0.8f > as_f32((uint32_t)v35)) {
                    v36 = 0;
                } else {
                    v36 = (uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)a4) < 0.0f) & as_u32(f32_min_x86(v32 + -0.01f, as_f32((uint32_t)a4)));
                }
                v21 = ((struct s_140513ef0_32 *)(*(ptr_u *)&local_288[24]));
                v37 = v_fmul32x4(v_shuffle32x4((uint128_t)v36, (uint128_t)v36, 0, 0, 0, 0), v31);
                if (v5) {
                    sub_145149940(((struct s_1402b1050_0 *)(v25)), &local_c8, 0);
                    v38 = v_fsub32x4(local_c8, v37);
                    *(uint128_t *)local_288 = v38;
                    local_128 = *(uint128_t *)local_288;
                    ((void (*)(FD_ANYARGS))sub_140514800)(v25, &local_128, 0);
                    sub_145149940(((struct s_1402b1050_0 *)(v25)), &local_148, 3);
                    v39 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
                    v40 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v39), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v39, v39);
                    local_138 = v_fmul32x4(v40, v_fadd32x4(v38, local_148));
                    ((uint64_t (*)(FD_ANYARGS))sub_1405147d0)(v25, &local_138, 3);
                    sub_145149940(((struct s_1402b1050_0 *)(v25)), &local_168, 3);
                    v41 = v_fadd32x4(v38, local_168);
                    v42 = (uint64_t)local_158;
                } else {
                    sub_145149940(((struct s_1402b1050_0 *)(v25)), local_248, 3);
                    v43 = v_fsub32x4(*(uint128_t *)local_248, v37);
                    *(uint128_t *)local_288 = v43;
                    local_d8 = *(uint128_t *)local_288;
                    ((uint64_t (*)(FD_ANYARGS))sub_1411c77b0)(v25, &local_d8, 3);
                    sub_145149940(((struct s_1402b1050_0 *)(v25)), &local_f8, 0);
                    v44 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
                    v40 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v44), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v44, v44);
                    local_e8 = v_fmul32x4(v40, v_fadd32x4(v43, local_f8));
                    ((uint64_t (*)(FD_ANYARGS))sub_1405147d0)(v25, &local_e8, 0);
                    sub_145149940(((struct s_1402b1050_0 *)(v25)), &local_118, 0);
                    v41 = v_fadd32x4(v43, local_118);
                    v42 = (uint64_t)local_108;
                }
                *(uint128_t *)v42 = v_fmul32x4(v40, v41);
                sub_1411c7780(((struct s_1402b1050_0 *)(v25)), ((void *)(v42)));
                v45 = v21->f0x4_32;
                if (__builtin_expect(!!((((int32_t)v24 < v45) & ((int32_t)v24 > -1)) != 1), 1)) {
                    v46 = (uint32_t)v45;
                    goto L_b18;
                }
                v47 = v5 ? a2 : (uint32_t)(v24 + 1);
                v48 = v22 ? (uint32_t)v45 : (uint32_t)v24;
                if (v47 == (uint32_t)v48) {
                    v46 = (uint32_t)v45;
                    goto L_b18;
                }
                v49 = ((uint64_t)v47 << 4) + ((uint64_t)v47 << 6);
                v50 = ((uint64_t)(uint32_t)v48 << 4) + ((uint64_t)(uint32_t)v48 << 6);
                if (v48 == v45) {
                    v51 = v45;
                } else {
                    v52 = ((char *)((void *)v1)) + v50;
                    v53 = ((char *)((void *)v1)) + v49;
                    v54 = ((uint64_t)(uint32_t)v45 << 4) + ((uint64_t)(uint32_t)v45 << 6) - v50;
                    v55 = 0;
                    do {
                        v56 = ((char *)(v52)) + v55;
                        v57 = *(v256_u *)v56;
                        v58 = *(v256_u *)(((char *)(v56)) + 32);
                        v59 = ((char *)(v53)) + v55;
                        *(v256_u *)(((char *)(v59)) + 48) = *(v256_u *)(((char *)(v56)) + 48);
                        *(v256_u *)(((char *)(v59)) + 32) = v58;
                        *(v256_u *)v59 = v57;
                        v55 = v55 + 80;
                    } while (v54 != v55);
                    v51 = v21->f0x4_32;
                }
                v60 = v51 + (uint32_t)((v50 - v49) >> 4) * 0x33333333;
                v21->f0x4_32 = v60;
                v46 = v60;
                goto L_b18;
            }
            v61 = (uint32_t)v3 + v23;
            v62 = v61 > v18;
            if ((v19 & (v61 < 0)) != 0) break;
            v3 = (uint32_t)v61;
            a4 = insert128(a4, as_u32(as_f32((uint32_t)a4) - v32), 0, 32);
            v24 = (uint32_t)v61;
        } while ((v5 & v62) == 0);
        v21 = ((struct s_140513ef0_32 *)(*(ptr_u *)&local_288[24]));
    }
    v46 = *(uint64_u *)&local_288[16];
L_b18:
    v63 = *(uint128_t *)local_288;
    v64 = v_fadd32x4(v_fmul32x4(v16, v_shuffle32x4(v10, v10, 0, 0, 0, 0)), v17);
    if (v5) {
        v65 = v63;
        v66 = v64;
    } else {
        v65 = v64;
        v66 = v63;
    }
    local_198 = v65;
    local_1a8 = v66;
    v67 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    v68 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v67), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v67, v67), v_fadd32x4(v63, v64));
    local_178 = v68;
    local_188 = v68;
    sub_144e2ccd0(((struct s_1402b1050_0 *)(local_1f8)), &local_1a8, &local_198, &local_188, ((uint64_t)(&local_178)));
    if (v5) {
        v69 = (uint32_t)v46;
        v70 = (v69 << 4) + (v69 << 6);
        v71 = ((char *)((void *)v21)) + v70 + 16;
        if ((uint32_t)v46 == 0) {
            v21->f0x4_32 = 1;
            sub_145419390(((struct s_1402b1050_0 *)(v71)), ((struct s_1402b1050_0 *)(local_1f8)));
        } else {
            sub_145419390(((struct s_1402b1050_0 *)(v71)), ((struct s_1402b1050_0 *)(((char *)((void *)v1)) + (uint64_t)((uint32_t)v46 - 1) * 80)));
            v72 = ((char *)((void *)v21)) - 64;
            while (v70 != 80) {
                v73 = ((char *)(v72)) + v70;
                v74 = *(v256_u *)(((char *)(v73)) - 80);
                v75 = *(v256_u *)(((char *)(v73)) - 48);
                *(v256_u *)(((char *)(v73)) + 48) = *(v256_u *)(((char *)(v73)) - 32);
                *(v256_u *)(((char *)(v73)) + 32) = v75;
                *(v256_u *)v73 = v74;
                v70 = v70 - 80;
            }
            v21->f0x4_32 = v21->f0x4_32 + 1;
            sub_145419390(((struct s_1402b1050_0 *)(local_248)), ((struct s_1402b1050_0 *)(local_1f8)));
            v76 = *(v256_u *)local_248;
            v77 = *(v256_u *)&local_248[48];
            *(v256_u *)(((char *)((void *)a1)) + 48) = *(v256_u *)&local_248[32];
            *(v256_u *)v1 = v76;
            *(v256_u *)(((char *)((void *)a1)) + 64) = v77;
        }
    } else {
        v21->f0x4_32 = v46 + 1;
        v78 = ((char *)((void *)v1)) + (uint64_t)(uint32_t)v46 * 80;
        sub_144e2cc80(((struct s_1402b1050_0 *)(v78)));
        v79 = *(v256_u *)local_1f8;
        v80 = *(v256_u *)&local_1f8[48];
        *(v256_u *)(((char *)(v78)) + 32) = *(v256_u *)&local_1f8[32];
        *(v256_u *)v78 = v79;
        *(v256_u *)(((char *)(v78)) + 48) = v80;
    }
    return;
}

void sub_14349d1f0(struct s_14349d1f0_0 *a1, int32_t a2, struct s_14349d1f0_2 *a3, struct s_14349d1f0_3 *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint32_t a9)
{
    uint128_t v1, v12, v16, v27, v29, v42, v43, v44, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143,
        v144, v145, v146, v147, v148, v149, v150, v152, v153, v154, v155, v156, v157, v158, v159, v161,
        v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177,
        v178, v179, v180, v181, v182, v183, v184, v186, v187, v188, v189, v190, v191, v192, v193, v194,
        v195, v196, v197, v198, v199, v200;
    void *v2, *v15, *v18, *v34, *v41, *v46, *v97, *v160;
    uint32_t v3, v6, v7, v8, v9, v10, v11, v13, v14, v17, v19, v20, v21, v22, v23, v24, v30;
    int32_t v4, v5;
    float v25, v35, v37, v38, v39, v40, v185;
    int64_t v26, v28, v31, v32, v33, v151;
    uint16_t v36;
    uint128_t local_198;
    uint8_t local_188[48];
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a3->f0x0_32;
    v2 = (void *)a6;
    v3 = a5;
    v4 = a4->f0x4_32;
    v5 = a2 == 0 ? a2 : v4 - 1;
    if (v3 == 0) {
        v6 = v3 << 4;
    } else {
        v7 = a7;
        v9 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
        v8 = v3 - 1;
        v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
        v11 = (v10 >> 16) ^ v10;
        v12 = (uint8_t)v11 & 0x7f;
        v13 = v11 >> 7;
        for (;;) {
            v14 = v13 & v8;
            v15 = ((char *)(v2)) + (uint64_t)v14 * 5136;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = ((char *)(v15)) + 16;
                v19 = (uint16_t)v17;
                do {
                    v20 = ctz32(v19);
                    if (*(uint32_u *)(((char *)(v18)) + v20 * 320) != v7) goto continue_14349d30c;
                    v21 = v20 | (v14 << 4);
                    if (v21 == -1) {
                        v6 = v3 << 4;
                        goto L_b15;
                    }
                    v22 = v3 << 4;
                    if (v21 == v22) {
                        v6 = v21;
                        goto L_b15;
                    }
                    v6 = v21;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v6 >> 4) * 5136 + (v6 & 0xf)))) goto L_b15;
                        v23 = v6 + 1;
                        if (v22 == v23) {
                            v6 = v22;
                            goto L_b15;
                        }
                        v6 = v23;
                    }
                continue_14349d30c:
                    v24 = (v19 - 1) & v19;
                    v19 = v24;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
            v13 = v14 + 1;
        }
        v6 = v3 << 4;
    }
L_b15:
    v25 = a3->f0x0_f32;
    v26 = (uint64_t)(uint32_t)v5 * 80;
    v27 = v_shuffle32x4(v1, v1, 0, 1, 5, 4);
    v28 = (uint64_t)(v6 >> 4) * 5136 + (v6 & 0xf) * 320;
    if (v28 == (uint64_t)(v3 & 0xfffffff) * 5136) {
        v29 = v27;
    } else {
        v30 = *(uint32_u *)(((char *)(v2)) + (v28 + 16) + 20);
        if (v30 == 0) {
            v29 = v27;
        } else {
            v31 = (uint64_t)v30 << 5;
            v32 = (uint64_t)v2 + v28 + 72;
            v33 = 0;
            v29 = v27;
            do {
                v34 = (void *)(v32 + v33);
                v35 = *(float_u *)(((char *)(v34)) - 8);
                v36 = *(uint32_u *)v34;
                if (((uint8_t)v36 & 0x20) != 0) {
                    if (1.1920929e-7f >= f32_max_x86(as_f32(as_u32(v35) ^ 0x80000000), v35)) {
                        v27 = v_shuffle32x4(v27, (uint128_t)a3->f0x4_32, 0, 4, 2, 3);
                    }
                    v37 = v35 + -1.0f;
                    if (1.1920929e-7f >= f32_max_x86(as_f32(as_u32(v37) ^ 0x80000000), v37)) {
                        v29 = v_shuffle32x4(v29, (uint128_t)a3->f0x8_32, 0, 4, 2, 3);
                    }
                } else {
                    if (((uint8_t)v36 & 0x40) == 0 && !((v36 >> 9) & 1)) goto continue_b31;
                    if (1.1920929e-7f >= f32_max_x86(as_f32(as_u32(v35) ^ 0x80000000), v35)) {
                        v38 = a3->f0x4_f32;
                        if (-1.1920929e-7f > v38) {
                            v27 = v_shuffle32x4(v27, (uint128_t)as_u32(v38), 0, 4, 2, 3);
                        }
                    }
                    v39 = v35 + -1.0f;
                    if (!(1.1920929e-7f >= f32_max_x86(as_f32(as_u32(v39) ^ 0x80000000), v39))) goto continue_b31;
                    v40 = a3->f0x8_f32;
                    if (v40 > 1.1920929e-7f) {
                        v29 = v_shuffle32x4(v29, (uint128_t)as_u32(v40), 0, 4, 2, 3);
                    }
                }
            continue_b31:
                v33 = v33 + 32;
            } while (v31 != v33);
        }
    }
    v41 = ((char *)((void *)a4)) + v26 + 16;
    if (v4 > 1) {
        if (v5 == 0) {
            v42 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))) > 1.1920929e-7f)) {
                v44 = 0;
            } else {
                *(uint128_t *)local_188 = 0;
                sub_1451ba8a0(((struct s_1402b1050_0 *)(v41)), &local_198, local_188);
                local_118 = local_198;
                sub_1452445a0(local_188, &local_118);
                v45 = (uint32_t)v27;
                v44 = v_fmuladd32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), *(uint128_u *)&local_188[32], v_fmuladd32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), *(uint128_u *)&local_188[16], v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)local_188)));
            }
            v46 = ((char *)((void *)a4)) + 96;
            sub_145149940(((struct s_1402b1050_0 *)(v46)), local_188, 3);
            sub_145149940(((struct s_1402b1050_0 *)(v46)), &local_148, 0);
            v47 = v_fsub32x4(*(uint128_t *)local_188, local_148);
            v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = rsqrtps(v50);
            sub_145149940(((struct s_1402b1050_0 *)(v41)), local_188, 0);
            sub_145149940(((struct s_1402b1050_0 *)(v41)), &local_198, 3);
            sub_144f7ac60(&local_158);
            v52 = v_fsub32x4(local_198, *(uint128_u *)local_188);
            v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = rsqrtps(v55);
            v57 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v52);
            v58 = local_158;
            v59 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v57, v57, 2, 0, 5, 7)), v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v57, v57, 1, 2, 4, 7), v_shuffle32x4(v58, v58, 2, 0, 5, 7)));
            v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v63 = rsqrtps(v62);
            v64 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v59);
            sub_145149940(((struct s_1402b1050_0 *)(v46)), local_188, 0);
            sub_145149940(((struct s_1402b1050_0 *)(v46)), &local_198, 3);
            sub_144f7ac60(&local_158);
            v65 = v_fsub32x4(local_198, *(uint128_u *)local_188);
            v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v69 = rsqrtps(v68);
            v70 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v65);
            v71 = local_158;
            v72 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v70, v70, 2, 0, 5, 7)), v_shuffle32x4(v71, v71, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v70, v70, 1, 2, 4, 7), v_shuffle32x4(v71, v71, 2, 0, 5, 7)));
            v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v76 = rsqrtps(v75);
            v77 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v72);
            v78 = v_fadd32x4(v77, v64);
            v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
            v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            v82 = rsqrtps(v81);
            v83 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v78);
            v84 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v47), v64), 0, 0, 1, 2, 7);
            v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)))) {
                v86 = v_fmul32x4(v83, v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0));
                goto L_b57;
            }
            sub_145149940(((struct s_1402b1050_0 *)(v46)), local_188, 3);
            sub_145149940(((struct s_1402b1050_0 *)(v46)), &local_e8, 0);
            v87 = v_fsub32x4(*(uint128_t *)local_188, local_e8);
            v88 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            v91 = rsqrtps(v90);
            v92 = v_shuffle32x4(v_fmul32x4(v83, v64), 0, 0, 1, 2, 7);
            v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
            v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v94) > -1.0f)) {
                v95 = 0x40490fdb;
            } else if (!(1.0f > as_f32((uint32_t)v94))) {
                v95 = 0;
            } else {
                v95 = acosf(v94);
            }
            v96 = (uint128_t)as_u32(v25 * as_f32((uint32_t)as_u128(tanf(v95))));
            v86 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v87), v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmul32x4(v77, v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0)));
            goto L_b57;
        }
        v97 = ((char *)((void *)a4)) + 16 + (uint64_t)(uint32_t)(v5 - 1) * 80;
        sub_145149940(((struct s_1402b1050_0 *)(v97)), local_188, 3);
        sub_145149940(((struct s_1402b1050_0 *)(v97)), &local_148, 0);
        v98 = v_fsub32x4(*(uint128_t *)local_188, local_148);
        v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
        v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
        v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
        v102 = rsqrtps(v101);
        sub_145149940(((struct s_1402b1050_0 *)(v41)), local_188, 0);
        sub_145149940(((struct s_1402b1050_0 *)(v41)), &local_198, 3);
        sub_144f7ac60(&local_158);
        v103 = v_fsub32x4(local_198, *(uint128_u *)local_188);
        v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
        v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v107 = rsqrtps(v106);
        v108 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v107, v107), v106), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107), v103);
        v109 = local_158;
        v110 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v108, v108, 2, 0, 5, 7)), v_shuffle32x4(v109, v109, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v108, v108, 1, 2, 4, 7), v_shuffle32x4(v109, v109, 2, 0, 5, 7)));
        v111 = v_shuffle32x4(v_fmul32x4(v110, v110), 0, 0, 1, 2, 7);
        v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
        v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
        v114 = rsqrtps(v113);
        v115 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v114, v114), v113), u128(0x3f0000003f000000, 0x3f0000003f000000)), v114, v114), v110);
        sub_145149940(((struct s_1402b1050_0 *)(v97)), local_188, 0);
        sub_145149940(((struct s_1402b1050_0 *)(v97)), &local_198, 3);
        sub_144f7ac60(&local_158);
        v116 = v_fsub32x4(local_198, *(uint128_u *)local_188);
        v117 = v_shuffle32x4(v_fmul32x4(v116, v116), 0, 0, 1, 2, 7);
        v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
        v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
        v120 = rsqrtps(v119);
        v121 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v120, v120), v119), u128(0x3f0000003f000000, 0x3f0000003f000000)), v120, v120), v116);
        v122 = local_158;
        v123 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v121, v121, 2, 0, 5, 7)), v_shuffle32x4(v122, v122, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v121, v121, 1, 2, 4, 7), v_shuffle32x4(v122, v122, 2, 0, 5, 7)));
        v124 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7);
        v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
        v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
        v127 = rsqrtps(v126);
        v128 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v127, v127), v126), u128(0x3f0000003f000000, 0x3f0000003f000000)), v127, v127), v123);
        v129 = v_fadd32x4(v128, v115);
        v130 = v_shuffle32x4(v_fmul32x4(v129, v129), 0, 0, 1, 2, 7);
        v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
        v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
        v133 = rsqrtps(v132);
        v134 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v133, v133), v132), u128(0x3f0000003f000000, 0x3f0000003f000000)), v133, v133), v129);
        v135 = v_shuffle32x4(v_fmul32x4(v115, v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v102, v102), v101), u128(0x3f0000003f000000, 0x3f0000003f000000))), v102, v_fneg32x4(v102)), v98)), 0, 0, 1, 2, 7);
        v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
        if (!(!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7)))))) {
            v44 = v_fmul32x4(v134, v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0));
        } else {
            sub_145149940(((struct s_1402b1050_0 *)(v97)), local_188, 3);
            sub_145149940(((struct s_1402b1050_0 *)(v97)), &local_198, 0);
            v137 = v_fsub32x4(*(uint128_t *)local_188, local_198);
            v138 = v_shuffle32x4(v_fmul32x4(v137, v137), 0, 0, 1, 2, 7);
            v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
            v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
            v141 = rsqrtps(v140);
            v142 = v_shuffle32x4(v_fmul32x4(v134, v115), 0, 0, 1, 2, 7);
            v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
            v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v144) > -1.0f)) {
                v145 = 0x40490fdb;
            } else if (!(1.0f > as_f32((uint32_t)v144))) {
                v145 = 0;
            } else {
                v145 = acosf(v144);
            }
            v146 = v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0);
            v147 = (uint128_t)as_u32(as_f32((uint32_t)v146 ^ 0x80000000) * as_f32((uint32_t)as_u128(tanf(v145))));
            v44 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v141, v141), v140), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v141, v141), v137), v_shuffle32x4(v147, v147, 0, 0, 0, 0), v_fmul32x4(v128, v146));
        }
        v148 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7))) > 1.1920929e-7f)) {
            v86 = 0;
            goto L_b57;
        }
        *(uint64_u *)local_188 = 0x3f8000003f800000;
        *(uint64_u *)&local_188[8] = 0x3f8000003f800000;
        sub_1451ba8a0(((struct s_1402b1050_0 *)(v41)), &local_198, local_188);
        v150 = local_198;
        v151 = (uint64_t)local_108;
    } else {
        v152 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7))) > 1.1920929e-7f)) {
            v44 = 0;
        } else {
            *(uint128_t *)local_188 = 0;
            sub_1451ba8a0(((struct s_1402b1050_0 *)(v41)), &local_198, local_188);
            local_128 = local_198;
            sub_1452445a0(local_188, &local_128);
            v154 = (uint32_t)v27;
            v44 = v_fmuladd32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), *(uint128_u *)&local_188[32], v_fmuladd32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), *(uint128_u *)&local_188[16], v_fmul32x4(v_shuffle32x4(v154, v154, 0, 0, 0, 0), *(uint128_u *)local_188)));
        }
        v155 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7))) > 1.1920929e-7f)) {
            v86 = 0;
            goto L_b57;
        }
        *(uint64_u *)local_188 = 0x3f8000003f800000;
        *(uint64_u *)&local_188[8] = 0x3f8000003f800000;
        sub_1451ba8a0(((struct s_1402b1050_0 *)(v41)), &local_198, local_188);
        v150 = local_198;
        v151 = (uint64_t)local_138;
    }
    *(uint128_t *)v151 = v150;
    sub_1452445a0(local_188, ((void *)(v151)));
    v157 = (uint32_t)v29;
    v86 = v_fmuladd32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), *(uint128_u *)&local_188[32], v_fmuladd32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), *(uint128_u *)&local_188[16], v_fmul32x4(v_shuffle32x4(v157, v157, 0, 0, 0, 0), *(uint128_u *)local_188)));
L_b57:
    a1->f0x40_8 = 0;
    sub_145149940(((struct s_1402b1050_0 *)(v41)), local_188, 0);
    v158 = v_fadd32x4(v44, *(uint128_u *)local_188);
    *(uint128_t *)a1 = v158;
    sub_145149940(((struct s_1402b1050_0 *)(v41)), local_188, 3);
    v159 = v_fadd32x4(v86, *(uint128_u *)local_188);
    v160 = ((char *)((void *)a1)) + 32;
    *(uint128_t *)v160 = v159;
    if ((int32_t)a4->f0x4_32 >= 2) {
        sub_145149940(((struct s_1402b1050_0 *)(v41)), local_188, 3);
        sub_145149940(((struct s_1402b1050_0 *)(v41)), &local_f8, 0);
        v161 = v_fsub32x4(*(uint128_t *)local_188, local_f8);
        v162 = v_shuffle32x4(v_fmul32x4(v161, v161), 0, 0, 1, 2, 7);
        v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
        v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
        v165 = rsqrtps(v164);
        v166 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v165, v165), v164), u128(0x3f0000003f000000, 0x3f0000003f000000)), v165, v165), v161);
        v167 = v_fsub32x4(v159, v158);
        v168 = v_shuffle32x4(v_fmul32x4(v167, v167), 0, 0, 1, 2, 7);
        v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
        v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
        v171 = rsqrtps(v170);
        v172 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v166, v167), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v171, v171), v170), u128(0x3f0000003f000000, 0x3f0000003f000000)), v171, v171)), 0, 0, 1, 2, 7);
        v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7)))) {
            if (v5 < 1) {
                v174 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            } else {
                v174 = *(uint128_t *)(a8 + (uint64_t)(a9 - 1) * 80 + 32);
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v174 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (v175 = v_fsub32x4(v158, v174), v176 = v_shuffle32x4(v_fmul32x4(v175, v175), 0, 0, 1, 2, 7), v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7)), !(1.1920929e-7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7)))))) {
                v158 = v_fmuladd32x4(v166, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v159);
                *(uint128_t *)a1 = v158;
            } else {
                v159 = v_fmuladd32x4(v166, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v158);
                *(uint128_t *)v160 = v159;
            }
        }
    }
    sub_145149940(((struct s_1402b1050_0 *)(v41)), local_188, 3);
    sub_145149940(((struct s_1402b1050_0 *)(v41)), &local_198, 0);
    v178 = v_fsub32x4(v159, v158);
    v179 = v_fsub32x4(*(uint128_t *)local_188, local_198);
    v180 = v_shuffle32x4(v_fmul32x4(v178, v178), 0, 0, 1, 2, 7);
    v181 = v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
    v182 = v_shuffle32x4(v_fmul32x4(v179, v179), 0, 0, 1, 2, 7);
    v183 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
    v184 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
    v185 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7)));
    v186 = v_select32x4(insert128(0x34000000, (uint32_t)-(int32_t)(1.1920929e-7f < v185), 0, 32), insert128(v183, as_u32(f32_sqrt(as_f32((uint32_t)v183) / v185)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    sub_145149940(((struct s_1402b1050_0 *)(v41)), local_188, 1);
    sub_145149940(((struct s_1402b1050_0 *)(v41)), &local_158, 0);
    v187 = v_fsub32x4(*(uint128_t *)local_188, local_158);
    v188 = v_shuffle32x4(v_fmul32x4(v187, v187), 0, 0, 1, 2, 7);
    v189 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
    v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
    v191 = rsqrtps(v190);
    v192 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v191, v191), v190), u128(0x3f0000003f000000, 0x3f0000003f000000)), v191, v191);
    v193 = (uint128_t)as_u32(as_f32((uint32_t)v186) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v190)) & as_u32(as_f32((uint32_t)v192) * as_f32((uint32_t)v190))));
    sub_145149940(((struct s_1402b1050_0 *)(v41)), local_188, 2);
    sub_145149940(((struct s_1402b1050_0 *)(v41)), &local_148, 3);
    v194 = v_fsub32x4(*(uint128_t *)local_188, local_148);
    *(uint128_t *)(((char *)((void *)a1)) + 16) = v_fmuladd32x4(v_fmul32x4(v192, v187), v_shuffle32x4(v193, v193, 0, 0, 0, 0), v158);
    v195 = v_shuffle32x4(v_fmul32x4(v194, v194), 0, 0, 1, 2, 7);
    v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
    v197 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
    v198 = rsqrtps(v197);
    v199 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v198, v198), v197), u128(0x3f0000003f000000, 0x3f0000003f000000)), v198, v198);
    v200 = (uint128_t)as_u32(as_f32((uint32_t)v186) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v197)) & as_u32(as_f32((uint32_t)v199) * as_f32((uint32_t)v197))));
    *(uint128_t *)(((char *)((void *)a1)) + 48) = v_fmuladd32x4(v_fmul32x4(v199, v194), v_shuffle32x4(v200, v200, 0, 0, 0, 0), v159);
    return;
}

int32_t sub_14349e080(struct s_14349e080_0 *a1, uint8_t a2)
{
    struct s_14349e080_32 *v1;
    uint32_t v2;
    uint128_t v3, v4;

    if (a1 == NULL) {
        return 5;
    }
    v1 = (struct s_14349e080_32 *)sub_1450bd950(a1->f0x9c_32);
    if (v1 == NULL) {
        return 5;
    }
    if (v1->f0x2094_32 == 1) {
        v2 = 1;
    } else {
        if (a2 != 0) {
            return sub_143200020(a1);
        }
        ((int32_t (*)(FD_ANYARGS))sub_1406ffbb0)(a1, 0, -1.0f, -1.0f, 1,   &v3);
        ((uint64_t (*)(FD_ANYARGS))sub_1406ffca0)(a1,   &v4);
        v2 = as_f32((uint32_t)v4) > as_f32((uint32_t)v3);
    }
    return v2;
}

uint64_t sub_14349e120(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)1248 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 11));
}

uint64_t sub_14349e140(struct s_14349e140_0 *a1)
{
    struct s_14349e140_32 *v1;
    struct s_14349e140_33 *v2;
    uint32_t v3, v75;
    uint64_t v4, v34;
    struct s_140140130_0 *v5;
    void *v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74;
    uint8_t local_be8[16];
    uint8_t local_bcc[68];
    uint32_t local_b88;
    uint128_t local_b78;
    uint128_t local_b68;
    uint128_t local_b58;
    uint8_t local_b48[16];

    v1 = (struct s_14349e140_32 *)a1->f0x10_64;
    v2 = (struct s_14349e140_33 *)sub_1456dda50(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = v2->f0xd0_32 & 0x7ff;
    if (v3 != 277) {
        return v3;
    }
    v4 = sub_143490360(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if ((uint8_t)v4 == 0) {
        return v4;
    }
    v5 = (struct s_140140130_0 *)sub_140a00cb0(v1);
    *(uint32_u *)local_b48 = v2->f0x74c_32;
    sub_14017c310(v5, 0x4b79f5e, local_b48, 0x8000);
    *(uint32_u *)local_b48 = v2->f0x738_32;
    sub_14017c310(v5, 0xbed1e1c7, local_b48, 0x8000);
    v6 = ((char *)((void *)v2)) + 1920;
    sub_140066dc0(((struct s_140066dc0_0 *)(v6)));
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        sub_1434a7490(((struct s_140513ef0_32 *)(local_b48)), v1);
        *(uint64_u *)local_be8 = 0x7f8000007f800000;
        *(uint64_u *)&local_be8[8] = 0x7f8000007f800000;
        local_b58 = *(uint128_t *)v6;
        sub_144e2e6a0(((struct s_140513ef0_32 *)(local_b48)), &local_b58, 0.0f, ((uint64_t)(&local_b88)), ((uint64_t)(local_be8)));
        v7 = *(uint128_t *)local_be8;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v8 = v2->f0x750_32;
            v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            v10 = v_fcmp_olt32x4(v9, 0);
            v11 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v9, v_select32x4(v10, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v10, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v9);
            v12 = v_fmul32x4(v11, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            *(uint64_u *)&local_bcc[52] = 0x3f0000003f000000;
            *(uint64_u *)&local_bcc[60] = 0x3f0000003f000000;
            v13 = v_ftosi_rtz32x4(v_fadd32x4(v12, (v12 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v14 = v_sitof32x4(v13);
            v15 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v14, v_fmuladd32x4(v14, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v11, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v16 = v_fmul32x4(v15, v15);
            v17 = v_fmuladd32x4(v_fmul32x4(v16, v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v15);
            v18 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(uint64_u *)&local_bcc[36] = 0x100000001;
            *(uint64_u *)&local_bcc[44] = 0x100000001;
            v19 = v13 & u128(0x100000001, 0x100000001);
            v20 = v_select32x4(v_eq32x4(v19, 0), v17, v18);
            v21 = v_select32x4(v_sub32x4(0, v19), v17, v18);
            v22 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
            v23 = v_select32x4(v_eq32x4(v13 & u128(0x200000002, 0x200000002), 0), v20, v22);
            v24 = v_select32x4(v_eq32x4(v_sub32x4(v13, v_eq32x4(v22, v22)) & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
            v25 = v_shuffle32x4(v23, v24, -1, 1, -1, 5);
            v26 = v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v23, v24, 0, 4, 1, 5), v23, 5, -1, -1, 3));
            v27 = v_fmuladd32x4(v26, 0x3f800000, v_fmul32x4(v25, u128(0x3f800000, 0x0)));
            v28 = v_fadd32x4(v27, v27);
            v29 = v_fmuladd32x4(v26, v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v25));
            *(uint64_u *)&local_bcc[20] = 0x3f80000000000000;
            *(uint64_u *)&local_bcc[28] = 0x3f80000000000000;
            v30 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
            v31 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v28, v_shuffle32x4(v24, v24, 1, 1, 5, 5), u128(0x3f80000000000000, 0x3f80000000000000)), v29), v7), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) > 0.0f) {
                v33 = v7;
            } else {
                v33 = v30;
            }
            v34 = *(uint64_u *)atan2f;
            *(uint128_t *)&local_bcc[4] = v30;
            v2->f0x750_32 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v34))(v33 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v33, v33, 1, 1, 3, 3), v29, v28);
            v35 = v2->f0x738_32;
            v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
            v37 = v_fcmp_olt32x4(v36, 0);
            v38 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v36, v_select32x4(v37, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v37, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v36);
            v39 = v_fmul32x4(v38, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v40 = v_ftosi_rtz32x4(v_fadd32x4(v39, (v39 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_bcc[52]));
            v41 = v_sitof32x4(v40);
            v42 = v_fmuladd32x4(v41, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v41, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v38, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v43 = v_fmul32x4(v42, v42);
            v44 = v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v45 = v_fmuladd32x4(v_fmul32x4(v42, v43), v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v42);
            v46 = v40 & *(uint128_u *)&local_bcc[36];
            v47 = v_select32x4(v_eq32x4(v46, 0), v45, v44);
            v48 = v_select32x4(v_sub32x4(0, v46), v45, v44);
            v49 = v_select32x4(v_eq32x4(v40 & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000));
            v50 = v_select32x4(v_eq32x4(v_sub32x4(v40, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v48, v48 ^ u128(0x8000000080000000, 0x8000000080000000));
            v51 = v_shuffle32x4(v49, v50, -1, 1, -1, 5);
            v52 = v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v49, v50, 0, 4, 1, 5), v49, 5, -1, -1, 3));
            v53 = v_fmuladd32x4(v52, 0x3f800000, v_fmul32x4(v51, u128(0x3f800000, 0x0)));
            v54 = v_fadd32x4(v53, v53);
            v55 = v_fmuladd32x4(v52, v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7), v51));
            v56 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v54, v_shuffle32x4(v50, v50, 1, 1, 5, 5), *(uint128_u *)&local_bcc[20]), v55), v7), 0, 0, 1, 2, 7);
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))) > 0.0f)) {
                v7 = *(uint128_t *)&local_bcc[4];
            }
            v2->f0x738_32 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v34))(v7 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v7, v7, 1, 1, 3, 3), v55, v54);
        }
    }
    v58 = *(uint128_t *)(((char *)((void *)a1)) + 912);
    v59 = *(uint128_t *)(((char *)((void *)a1)) + 928);
    *(uint32_u *)local_be8 = 0xffffffff;
    if ((uint8_t)sub_140140130(v5, 0xf6e740bf, local_b48) != 0) {
        *(uint32_u *)local_be8 = *(uint32_u *)local_b48;
    }
    v60 = v2->f0x74c_32;
    v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
    local_b68 = v58;
    local_b78 = v59;
    v62 = v_fcmp_olt32x4(v61, 0);
    v63 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v61, v_select32x4(v62, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v62, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v61);
    v64 = v_fmul32x4(v63, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v65 = (v64 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v66 = v_ftosi_rtz32x4(v_fadd32x4(v64, v65));
    v67 = v_sitof32x4(v66);
    v68 = v_fmuladd32x4(v67, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v67, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v63, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v69 = v_fmul32x4(v68, v68);
    v70 = v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v71 = v66 & u128(0x100000001, 0x100000001);
    v72 = v_fmuladd32x4(v_fmul32x4(v69, v68), v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v68);
    v73 = v_select32x4(v_eq32x4(v71, 0), v72, v70);
    v74 = v_select32x4(v_sub32x4(0, v71), v72, v70);
    *(uint128_t *)local_b48 = v_shuffle32x4(0, v_shuffle32x4(v_select32x4(v_eq32x4(v66 & u128(0x200000002, 0x200000002), 0), v73, v73 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v_sub32x4(v66, v_eq32x4(v65, v65)) & u128(0x200000002, 0x200000002), 0), v74, v74 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5), 0, 1, 6, 7);
    sub_1434a74e0(((struct s_14349f030_0 *)(a1)), v1, ((uint64_t)(&local_b78)), ((uint64_t)(&local_b68)), ((uint64_t)(local_be8)), ((uint64_t)(&local_b88)), ((uint64_t)(local_bcc)), ((uint64_t)(local_b48)), 1);
    v75 = local_b88;
    if (v75 != -1) {
        a1->f0x1e8_32 = v75;
    }
    v2 = (struct s_14349e140_33 *)sub_1409e5b40(((char *)(sub_144d9f7c0(v1->f0x9c_32))) + 8144, ((uint64_t)(sub_14349f190)), a1);
    return (uint64_t)v2;
}

void sub_14349e9a0(struct s_14349e9a0_0 *a1)
{
    sub_1434a03d0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0); return;
}

void sub_14349e9b0(struct s_14349e9b0_0 *a1)
{
    struct s_14349e9b0_32 *v1;
    struct s_14349e9b0_33 *v2;
    struct s_14349e9b0_34 *v3;
    struct s_1401ff510_0 *v4;
    struct s_14349e9b0_36 *v5;
    uint32_t v6, v9, v10, v12, v15, v16, v18, v22, v23, v24, v28, v29, v58, v60;
    uint64_t v7, v13, v19, v25;
    struct s_14349e9b0_35 *v8;
    struct s_14349e9b0_38 *v11;
    struct s_14349e9b0_37 *v14;
    uint8_t v17, v26, v30;
    bool v20;
    struct s_14349e9b0_39 *v21;
    struct s_14349e9b0_40 *v27;
    void *v31;
    uint128_t v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v61;
    struct s_1434a7140_1 *v57;
    struct s_1434a7140_1 *v59;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint128_t local_d8;
    uint8_t local_c0[72];

    local_f8 = (uint64_t)a1;
    v1 = (struct s_14349e9b0_32 *)a1->f0x10_64;
    local_100 = (uint64_t)v1;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14349e9b0_33 *)sub_1450bd950(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14349e9b0_34 *)v2->f0x2148_64;
    v4 = (struct s_1401ff510_0 *)sub_1452c44c0(v1);
    if (v4 == NULL) {
        return;
    }
    if (v3->f0x35880_64 == 0x7fffffff7fffffff) {
        return;
    }
    if (v3->f0x35888_64 == 0) {
        v5 = NULL;
    } else {
        v6 = v3->f0x35898_32;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (__builtin_expect(!!(v7 != 0x1ffff), 1)) {
            v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v8 == NULL) {
                v5 = NULL;
                goto L_b13;
            }
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (((v9 >> 17) & 0x3ff) != v6 >> 22) {
                v5 = NULL;
                goto L_b13;
            }
            v10 = v8->f0x30_32;
            if ((v9 & v10) != v10 || v8->f0x0_64 == 0) {
                v5 = NULL;
                goto L_b13;
            }
        }
        v5 = (struct s_14349e9b0_36 *)sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v3)) + 0x35888)));
        if (v3->f0x35880_64 == 0x7fffffff7fffffff) {
            v11 = NULL;
            goto L_b20;
        }
    }
L_b13:
    if (v3->f0x358b0_64 == 0) {
        v11 = NULL;
    } else {
        v12 = v3->f0x358c0_32;
        v13 = (uint64_t)v12 & 0x1ffff;
        if (__builtin_expect(!!(v13 == 0x1ffff), 0)) {
            v11 = (struct s_14349e9b0_38 *)sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v3)) + 0x358b0)));
            v3 = ((struct s_14349e9b0_34 *)(((char *)((void *)v3)) + 0x358b0));
        } else {
            v14 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
            if (v14 == NULL) {
                v11 = NULL;
            } else {
                v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                if (((v15 >> 17) & 0x3ff) != v12 >> 22) {
                    v11 = NULL;
                } else {
                    v16 = v14->f0x30_32;
                    if ((v15 & v16) != v16 || v14->f0x0_64 == 0) {
                        v11 = NULL;
                    } else {
                        v11 = (struct s_14349e9b0_38 *)sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v3)) + 0x358b0)));
                        v3 = ((struct s_14349e9b0_34 *)(((char *)((void *)v3)) + 0x358b0));
                    }
                }
            }
        }
    }
L_b20:
    if (v5 == NULL) {
        v17 = 0;
    } else if (v5->f0x0_64 == 0) {
        v17 = 0;
    } else {
        v18 = v5->f0x10_32;
        v19 = (uint64_t)v18 & 0x1ffff;
        v20 = v19 == 0x1ffff;
        v17 = v20;
        if (__builtin_expect(!!(!v20), 1)) {
            v21 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
            if (v21 != NULL) {
                v22 = *(uint32_u *)(v21->f0x28_64 + (v19 << 2));
                if (((v22 >> 17) & 0x3ff) == v18 >> 22) {
                    v23 = v21->f0x30_32;
                    if ((v22 & v23) == v23 && v21->f0x0_64 != 0) {
                        v17 = 1;
                    }
                }
            }
        }
    }
    if (v11 != NULL) {
        if (v11->f0x0_64 != 0) {
            v24 = v11->f0x10_32;
            v25 = (uint64_t)v24 & 0x1ffff;
            if (__builtin_expect(!!(v25 == 0x1ffff), 0)) {
                v26 = 1;
                goto L_b39;
            }
            v27 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
            if (v27 != NULL) {
                v28 = v27->f0x30_32;
                v29 = *(uint32_u *)(v27->f0x28_64 + (v25 << 2));
                v30 = (v27->f0x0_64 != 0) & ((((v24 >> 22) ^ ((v29 >> 17) & 0x3ff)) | ((v29 & v28) ^ v28)) == 0);
                if ((v17 | v30) != 0) {
                    v26 = v30;
                    goto L_b39;
                }
                return;
            }
        }
    }
    if (v17 == 0) {
        return;
    }
    v17 = 1;
    v26 = 0;
L_b39:
    v31 = ((char *)((void *)a1)) + 2080;
    sub_140066dc0(((struct s_140066dc0_0 *)(v31)));
    v32 = *(uint128_t *)v31;
    v33 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
    v34 = v_shuffle32x4(u128(0x3eb2b8c200000000, 0x3eb2b8c2), as_u128(atan2f(v32, v_shuffle32x4(v33, v33, 1, 1, 7, 7))), 0, 1, 4, 3);
    v35 = v_fmul32x4(v34, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v36 = (v35 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v37 = v_ftosi_rtz32x4(v_fadd32x4(v35, v36));
    v38 = v_sitof32x4(v37);
    v39 = v_fmuladd32x4(v38, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v38, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v34, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v40 = v_fmul32x4(v39, v39);
    v41 = v_fmuladd32x4(v_fmul32x4(v40, v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v39);
    v42 = v37 & u128(0x100000001, 0x100000001);
    v43 = v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v44 = v_select32x4(v_eq32x4(v42, 0), v41, v43);
    v45 = v_select32x4(v_sub32x4(0, v42), v41, v43);
    v46 = v_select32x4(v_eq32x4(v37 & u128(0x200000002, 0x200000002), 0), v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000));
    v47 = v_select32x4(v_eq32x4(v_sub32x4(v37, v_eq32x4(v36, v36)) & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000));
    v48 = (uint32_t)v46;
    v49 = (uint32_t)v47;
    v50 = v_shuffle32x4(v46, v47, 2, 2, 6, 6);
    v51 = v_shuffle32x4(v47, v46, 2, 2, 6, 6);
    v52 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v46, v47, 1, 1, 5, 5), v_shuffle32x4(v49, v49, 0, 0, 0, 0)), v_shuffle32x4(v50, v50, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v47, v46, 1, 1, 5, 5)), v_shuffle32x4(v51, v51, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v53 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
    v54 = v_shuffle32x4(v52, v52, 2, 0, 5, 7);
    v55 = v_fmuladd32x4(v54, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v53, u128(0x3f800000, 0x0)));
    v56 = v_fadd32x4(v55, v55);
    local_d8 = v_fadd32x4(v_fmuladd32x4(v56, v_shuffle32x4(v52, v52, 3, 3, 7, 7), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v54), v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 7), v53)));
    if (__builtin_expect(!!(v17 == 0), 0)) {
        v57 = NULL;
    } else {
        v58 = v5->f0x10_32;
        if ((uint8_t)sub_144eae7d0(v58) == 0) {
            v57 = (struct s_1434a7140_1 *)sub_144dd0bd0(v58);
        } else {
            v57 = NULL;
        }
    }
    if (__builtin_expect(!!(v26 == 0), 0)) {
        v59 = NULL;
    } else {
        v60 = v11->f0x10_32;
        if ((uint8_t)sub_144eae7d0(v60) == 0) {
            v59 = (struct s_1434a7140_1 *)sub_144dd0bd0(v60);
        } else {
            v59 = NULL;
        }
    }
    v61 = sub_1401ff510(v4, 0x1452948c);
    *(ptr_u *)local_c0 = &local_100;
    *(ptr_u *)&local_c0[8] = &local_e8;
    *(ptr_u *)&local_c0[24] = &local_e0;
    *(ptr_u *)&local_c0[16] = &local_ec;
    *(ptr_u *)&local_c0[32] = &local_e4;
    local_e0 = 0x42340000;
    local_e4 = 0x42a00000;
    *(ptr_u *)&local_c0[40] = &local_f0;
    *(ptr_u *)&local_c0[48] = &local_dc;
    local_dc = v61;
    local_e8 = 0x43480000;
    local_ec = 0x44480000;
    local_f0 = 0x3f000000;
    *(ptr_u *)&local_c0[56] = &local_f8;
    *(ptr_u *)&local_c0[64] = &local_d8;
    sub_1434a7140(((struct s_1434a7140_0 *)(local_c0)), v57);
    if ((void *)v57 != v59) {
        sub_1434a7140(((struct s_1434a7140_0 *)(local_c0)), v59);
    }
    return;
}

void sub_14349ef50(struct s_14349ef50_0 *a1)
{
    struct s_14349ef50_32 *v1;
    struct s_14349ef50_33 *v2;
    void *v3;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_14349ef50_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14349ef50_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (void *)v2->f0x2688_64;
        if (v3 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 7))(v3)   == 280) {
                sub_1434a7120(((struct class_1463ca1c0 *)(a1)), 3);
                a1->f0x450_8 = a1->f0x450_8 | 1;
            }
        }
    }
    return;
}

__regs_t sub_14349efb0(struct s_14349efb0_0 *a1)
{
    uint128_t xmm0;
    uint64_t rax;
    struct s_140066b50_0 *v1;
    uint8_t local_11;

    if (a1 == NULL) {
        return __regs(  rax,   xmm0);
    }
    v1 = (struct s_140066b50_0 *)sub_140a00cb0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        a1->f0x450_8 = a1->f0x450_8 | 2;
    }
    if ((uint8_t)sub_140066b50(v1, 0x4af66daf) == 0) {
        local_11 = 1;
        sub_140264ac0(v1, 0x4af66daf, &local_11, 0x8000);
        return __tailcall(sub_1434a7100(a1));
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1402191e0)(v1, 0x4af66daf,   &xmm0,   &rax);
    a1->f0x450_8 = a1->f0x450_8 | 2;
    return __regs(  rax,   xmm0);
}

void sub_14349f030(struct s_14349f030_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    struct s_14349f030_32 *v1;
    struct s_14349f030_33 *v2;
    void *v3;
    uint32_t v4, v5, v8;
    struct s_1402191e0_0 *v6;
    struct s_140264ac0_0 *v7;
    uint8_t local_21;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_14349f030_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14349f030_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2->f0x2688_64;
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        v4 = ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 7))(v3);
        if (v4 == 272) {
            if (__builtin_expect(!!((a1->f0x1f7_8 & 4) == 0), 0)) {
                v5 = 272;
                goto L_b11;
            }
            a1->f0x20a_8 = 3;
            v5 = 272;
        } else {
            if (v4 != 280) {
                v5 = v4;
                goto L_b11;
            }
            if (a1->f0x20a_8 != 1) {
                sub_1434a70b0(a1, ((char *)((void *)a1)) + 592);
            }
            a1->f0x20a_8 = 2;
            v5 = 280;
        }
        a1->f0x218_32 = *(uint32_u *)&g_14abbef40;
        goto L_b19;
    }
    v5 = 0xffffffff;
L_b11:
    sub_1434a70d0(a1);
    v6 = (struct s_1402191e0_0 *)sub_140a00cb0(v1);
    if (v6 != NULL) {
        sub_1402191e0(v6, 0x545492e9);
    }
    if (v5 == 277) {
        if ((uint8_t)sub_143490360(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
            v5 = 277;
        } else {
            v7 = (struct s_140264ac0_0 *)sub_140a00cb0(v1);
            if (v7 == NULL) {
                v5 = 277;
            } else {
                local_21 = 1;
                sub_140264ac0(v7, 0xd938d743, &local_21, 0x8000);
                v5 = 277;
            }
        }
    }
L_b19:
    if ((uint8_t)sub_140e183b0(v1, 1) != 0) {
        v8 = v5 - 272;
        if (v8 <= 9) {
            if (((uint32_t)769 >> (v8 & 0x1f)) & 1) {
                a1->f0x20d_8 = 1;
            }
        }
    }
    if (a4 == 4096) {
        a1->f0x2f0_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

void sub_14349f190(struct s_14349f190_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    struct s_14349f190_32 *v1;
    struct s_1400b25e0_0 *v2;

    if (a1 == NULL) {
        return;
    }
    a1->f0x1e8_32 = 0xffffffff;
    v1 = (struct s_14349f190_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if (sub_144d9f7c0(v1->f0x9c_32) != 0) {
            v2 = (struct s_1400b25e0_0 *)sub_140a00cb0(v1);
            sub_1400b25e0(v2, 0x4b79f5e);
            sub_1400b25e0(v2, 0xbed1e1c7);
            if (a4 != 128) {
                a1->f0x450_8 = a1->f0x450_8 | 8;
            }
        }
    }
    return;
}

uint64_t sub_14349f210(struct s_14349f210_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;
    struct s_14349f210_32 *v3;

    v1 = a4 - 1 < 2;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (((a1 == NULL) | v1) == 0) {
        v3 = (struct s_14349f210_32 *)a1->f0x10_64;
        if (v3 != NULL) {
            v2 = ((uint64_t)(sub_144d9f7c0(v3->f0x9c_32)));
            if (v2 != 0) {
                v2 = sub_1402191e0(((struct s_14004d4a0_0 *)(sub_140a00cb0(v3))), 0xd9f7af10);
                *(uint64_u *)(((char *)((void *)a1)) + 1120) = 0x7f8000007f800000;
                *(uint64_u *)(((char *)((void *)a1)) + 1128) = 0x7f8000007f800000;
                a1->f0x450_8 = a1->f0x450_8 | 0x10;
            }
        }
    }
    return v2;
}

void sub_14349f280(struct s_14349f280_0 *a1)
{
    if (a1 != NULL) {
        a1->f0x450_8 = a1->f0x450_8 | 0x20;
        a1->f0x44c_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

void sub_14349f2a0(void *a1)
{
    void *v1, *v2;

    if (a1 != NULL) {
        v1 = ((char *)(a1)) + 1104;
        *(uint8_t *)v1 = *(uint8_t *)v1 | 0x40;
        v2 = ((char *)(a1)) + 1441;
        *(uint8_t *)v2 = *(uint8_t *)v2 | 1;
    }
    return;
}

void sub_14349f2c0(struct s_14349f2c0_0 *a1)
{
    if (a1 != NULL) {
        sub_1434a70a0(((struct s_140a927f0_32 *)(a1)));
        a1->f0x450_8 = a1->f0x450_8 | 0x80;
    }
    return;
}

void sub_14349f2e0(void *a1)
{
    void *v1, *v2;

    if (a1 != NULL) {
        v1 = ((char *)(a1)) + 504;
        *(uint8_t *)v1 = *(uint8_t *)v1 | 0x10;
        v2 = ((char *)(a1)) + 1105;
        *(uint8_t *)v2 = *(uint8_t *)v2 | 1;
    }
    return;
}

void sub_14349f300(struct s_14349f300_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    struct s_14349f300_32 *v1;
    uint64_t v2, v3;

    if (a1 == NULL) {
        return;
    }
    sub_1434a6ec0(a1);
    v1 = (struct s_14349f300_32 *)a1->f0x10_64;
    v2 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_1452c44c0(v1))), 0x2e5e37fd);
    if (a4 != 4096) {
        v3 = ((uint64_t)(((char *)(sub_144d9f7c0(v1->f0x9c_32))) + 0x62c0));
        *(uint8_t *)v3 = *(uint8_t *)v3 & 0x7f;
    }
    if ((uint8_t)v2 != 0) {
        a1->f0x451_8 = a1->f0x451_8 | 2;
    }
    return;
}

void sub_14349f370(struct s_14349f370_0 *a1)
{
    struct s_14349f370_32 *v1;
    struct s_14349f370_33 *v2;
    void *v3;
    uint64_t v4;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_14349f370_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14349f370_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2->f0x2688_64;
    if (v3 != NULL) {
        v4 = VCALL(v3, 7)(v3);
        a1->f0x200_32 = 0xffffffff;
        if ((uint32_t)v4 != 272 && (uint32_t)v4 != 281) {
            if ((uint32_t)v4 != 280) {
                return;
            }
            if (__builtin_expect(!!((uint8_t)sub_143499e50(a1, a1) == 0), 1)) {
                return;
            }
        }
        sub_1434a6a80(a1, __noarg, __noarg, __noarg); return;
    }
    a1->f0x200_32 = 0xffffffff;
    return;
}

void sub_14349f400(struct s_14349f400_0 *a1)
{
    struct s_1455b9fd0_0 *v1;
    uint8_t local_14;
    uint8_t local_13;
    uint8_t local_12;
    uint8_t local_11;

    if (a1 == NULL) {
        return;
    }
    a1->f0x1f8_8 = a1->f0x1f8_8 | 0x40;
    a1->f0x451_8 = a1->f0x451_8 | 8;
    v1 = (struct s_1455b9fd0_0 *)sub_143490380(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_11 = 2;
    local_12 = 255;
    sub_140b715d0(v1, 0x74926840, ((uint64_t)(sub_1434a6430)), a1, ((uint64_t)(&local_11)), ((uint64_t)(&local_12)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_13 = 2;
    local_14 = 255;
    sub_140b715d0(v1, 0x83701991, ((uint64_t)(sub_1434a6440)), a1, ((uint64_t)(&local_13)), ((uint64_t)(&local_14)));
    return;
}

void sub_14349f4f0(struct s_14349f4f0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    if (a1 != NULL) {
        if (a4 != 1 && a4 != 0x8000) {
            sub_1434a6a50(((struct s_1400016d0_33 *)(a1->f0x10_64)));
            a1->f0x451_8 = a1->f0x451_8 | 0x10;
        }
    }
    return;
}

void sub_14349f530(struct s_14349f530_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    if (a1 == NULL) {
        return;
    }
    if (a1->f0x5cc_32 > 1) {
        if (a4 == 1) {
            return;
        }
    } else if (a4 == 2) {
        return;
    }
    a1->f0x1f9_8 = a1->f0x1f9_8 & 0x7f;
    a1->f0x5cc_32 = 0xffffffff;
    a1->f0x451_8 = a1->f0x451_8 | 0x20;
    return;
}

void sub_14349f570(struct s_14349f570_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint8_t v1;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x1fb_8;
    if ((v1 & 0xc) == 4) {
        if (a4 == 4096 || a4 == 128) {
            a1->f0x1fb_8 = v1 & 0xf3;
            sub_1434a64b0(a1); return;
        }
    }
    return;
}

void sub_14349f5b0(struct s_14349f5b0_0 *a1, uint32_t a2)
{
    struct s_14349f5b0_33 *v1;
    void *v2, *v3;
    struct s_1406292b0_0 *v4;
    uint8_t local_40[4];
    uint8_t local_3c[12];

    if (a2 <= 1) {
        v1 = (struct s_14349f5b0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
        v2 = ((char *)((void *)a1)) + 1488;
        v3 = ((char *)((void *)v1)) + 8144;
        sub_144ea5550(((struct s_1401bd0b0_0 *)(v2)));
        v4 = (struct s_1406292b0_0 *)v1->f0x2138_64;
        sub_1404254a0(((struct s_140030170_0 *)(v3)), ((struct s_140425580_1 *)(local_3c)));
        sub_1406292b0(v4, ((struct s_1401bd0b0_0 *)(local_40)), ((struct s_140425580_1 *)(local_3c)));
        sub_140426f90(((struct s_1401bd0b0_0 *)(v2)), local_40);
        sub_144ea5460(((struct s_1401bd0b0_0 *)(local_40)));
        sub_14046d540(((struct s_1401bd0b0_0 *)(v2)));
        sub_140986280(((struct s_140030170_0 *)(v3)), ((uint64_t)(sub_14349f5b0)), a1);
    }
    return;
}

void sub_14349f660(struct s_14349f660_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1;

    v1 = sub_1402648b0(((struct s_14004d4a0_0 *)(sub_143490380(((struct s_1400016d0_33 *)(a1->f0x10_64))))), 0xf6e740bf);
    sub_140be2d30(a2, sub_14347e290(a1), (uint32_t)v1, ((char *)((void *)a1)) + 912, a3, 0, a4);
    return;
}

void sub_14349f6d0(struct class_146412310 *a1, uint8_t a2)
{
    struct s_14349f6d0_32 *v1;
    struct s_14349f6d0_33 *v2;
    bool v3;
    uint32_t v4;
    uint64_t v5;

    v1 = (struct s_14349f6d0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14349f6d0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = a2 != 0;
    if (__builtin_expect(!!(!v3), 0)) {
        if (a1->f0x4fc_32 == -1) {
            if (a1->f0x20a_8 != 2) {
                return;
            }
            v4 = a1->f0x4f0_32;
            if (v4 == -1) {
                return;
            }
            a1->f0x4fc_32 = v4;
            v2->f0x62c0_8 = v2->f0x62c0_8 | 0x80;
            return;
        }
    }
    v5 = sub_1402648b0(((struct s_14004d4a0_0 *)(sub_143490380(v1))), 0xf6e740bf);
    if (!v3) {
        if ((uint32_t)v5 == a1->f0x4fc_32) {
            if ((uint32_t)v5 == -1) {
                return;
            }
            v2->f0x62c0_8 = v2->f0x62c0_8 | 0x80;
            return;
        }
    }
    a1->f0x4fc_32 = 0xffffffff;
    v2->f0x62c0_8 = v2->f0x62c0_8 & 0x7f;
    return;
}

void sub_14349f770(struct s_140a00cb0_0 *a1, uint8_t a2)
{
    struct s_1402191e0_0 *v1;

    v1 = (struct s_1402191e0_0 *)sub_1434a03a0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1434a6470(v1, a2); return;
}

uint64_t sub_14349f7a0(struct s_14349f7a0_0 *a1, struct s_14349f7a0_0 *a2)
{
    struct s_14349f7a0_32 *v1;

    v1 = (struct s_14349f7a0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v1 = (struct s_14349f7a0_32 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v1 != NULL && *(uint64_u *)(((char *)((void *)v1)) + 5648) == (a2 != NULL ? (uint64_t)a2 : (uint64_t)a1)) {
            return sub_14004f4b0(v1);
        }
    }
    return (uint64_t)v1;
}

void sub_14349f7f0(struct class_146412310 *a1)
{
    uint8_t v1, v2, v6, v8, v14;
    struct s_14349f7f0_32 *v3;
    struct s_14349f7f0_33 *v4;
    uint32_t v5, v7, v13;
    float v9;
    struct s_14349f7f0_34 *v10;
    void *v11;
    struct s_1400b25e0_0 *v12;

    v1 = a1->f0x1f6_8;
    if ((v1 & 2) == 0) {
        v2 = v1;
    } else {
        v3 = (struct s_14349f7f0_32 *)a1->f0x10_64;
        if (v3 != NULL) {
            v4 = (struct s_14349f7f0_33 *)sub_144d9f7c0(v3->f0x9c_32);
            if (v4 != NULL) {
                v4->f0x62c0_8 = v4->f0x62c0_8 & 0xfd;
                v5 = a1->f0x4f0_32;
                v6 = (v5 != a1->f0x428_32) | (v5 == -1);
                v7 = a1->f0x114_32;
                if (__builtin_expect(!!(v7 == 0), 0)) {
                    v8 = v6;
                } else {
                    if (v7 != 5) goto L_b11;
                    v9 = a1->f0x108_f32;
                    v8 = v6 | !(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000))), v9));
                }
                if ((v8 & 1) == 0 && a1->f0x20a_8 == 1) {
                    v10 = (struct s_14349f7f0_34 *)sub_1452503a0(v3->f0x9c_32);
                    if (v10 != NULL && (v10->f0x420_8 & 2) == 0) {
                        v11 = ((char *)((void *)v4)) + 8144;
                        sub_1409d4f50(((struct s_140030170_0 *)(v11)), 64);
                        ((void (*)(FD_ANYARGS))sub_1402651e0)(v11, 64);
                    }
                }
            }
        }
    L_b11:
        v12 = (struct s_1400b25e0_0 *)sub_140a00cb0(v3);
        if (v12 != NULL) {
            sub_1402191e0(v12, 0x3d84c2f1);
            sub_1402191e0(v12, 0xbfe2778);
            sub_1402191e0(v12, 0xa77c8065);
            sub_1402191e0(v12, 0xcc2bec3c);
            sub_1400b25e0(v12, 0x852ff7ad);
            sub_1400b25e0(v12, 0xf2530ade);
            sub_1400b25e0(v12, 0xf296b306);
            sub_140d7dd50(v12, 0x7de49fc);
            v13 = a1->f0xd0_32 & 0x1fc0000;
            if (v13 == 0x1c0000) {
                v12 = (struct s_1400b25e0_0 *)(uint64_t)v13;
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_1402191e0)(v12, 0x71ad9932,   &v12);
            }
        }
        *(uint64_u *)(((char *)((void *)a1)) + 1008) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 1016) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 976) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 984) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 992) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 1000) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 1024) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 1032) = 0x7f8000007f800000;
        a1->f0x428_32 = 0xffffffff;
        *(uint64_u *)(((char *)((void *)a1)) + 1040) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 1048) = 0x7f8000007f800000;
        a1->f0x2fc_32 = 0;
        v14 = a1->f0x1f6_8;
        a1->f0x440_8 = 0;
        v2 = v14 & 0xf7;
    }
    a1->f0x1f6_8 = v2 & 0xfd;
    a1->f0x2f8_32 = 0;
    return;
}

void sub_14349f9e0(struct class_146412310 *a1)
{
    uint8_t v1, v2;
    struct s_1402191e0_0 *v3;

    v1 = a1->f0x5a1_8;
    v2 = v1;
    if ((v1 & 0x20) != 0) {
        v3 = (struct s_1402191e0_0 *)sub_1434a03a0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        if (v3 != NULL) {
            sub_1402191e0(v3, 0xe1bca309);
            v2 = a1->f0x5a1_8;
        }
        a1->f0x5a1_8 = v2 & 0xdf;
    }
    return;
}

void sub_14349fa30(struct class_146412310 *a1, uint64_t a2)
{
    uint64_t r8;
    struct s_14349fa30_32 *v1;
    int32_t v2, v6, v7, v8, v14, v19, v20;
    struct s_14349fa30_33 *v3;
    uint64_t v4, v13;
    struct s_14349fa30_34 *v5;
    uint8_t v9, v10, v12, v18, v21, v22;
    struct s_14349fa30_35 *v11;
    void *v15;
    bool v16, v17;
    uint8_t local_4d;
    uint32_t local_4c;
    uint64_t local_48;

    if ((a1->f0x1f7_8 & 8) != 0) {
        return;
    }
    v1 = (struct s_14349fa30_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14349fa30_33 *)sub_144d9f7c0(v2);
    v4 = ((uint64_t)(sub_1450bd950(v2)));
    if (((v3 == NULL) | (v4 == 0)) != 0) {
        return;
    }
    v5 = (struct s_14349fa30_34 *)sub_144dd7540(v2);
    if (v5 == NULL) {
        local_4c = 0;
        v6 = 0;
    } else {
        v7 = v5->f0x38_32;
        v6 = (a2 & 0xffffffffffffff00) | 1;
        local_4c = v6;
        if (((uint8_t)v7 & 0xa0) == 0 && (v5->f0x12_8 & 0x20) == 0) {
            v6 = (v7 >> 9) & 1;
            local_4c = v6;
        }
    }
    v8 = a1->f0x5c0_32;
    if (v8 == 22) {
        v9 = 1;
    } else if (v8 != 8) {
        v9 = 0;
    } else {
        v9 = a1->f0x4a0_8;
    }
    v10 = v8 == 8;
    local_4d = v10;
    v11 = (struct s_14349fa30_35 *)sub_144fa1860(v2);
    local_48 = (uint64_t)v1;
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v13 = v11->f0xe40_64;
        if ((v13 >> 42) & 1) {
            v12 = 1;
        } else {
            v12 = ((uint32_t)v13 & 4) >> 2;
        }
    }
    v14 = v3->f0x1bd0_32;
    v15 = (void *)(v4 + 8320);
    v16 = v14 == 0;
    v17 = v14 == 6;
    if (v8 == 17) {
        sub_140188ad0(((struct s_140188ad0_0 *)(v15)), 0);
    }
    v18 = v16 | v17;
    if ((uint8_t)v6 != 0) {
        v19 = v3->f0x14_32;
        v20 = (uint8_t)sub_140e175c0(v1) == 0 ? v19 : 1;
        sub_140188ad0(((struct s_140188ad0_0 *)(v15)), v20);
        r8 = __clobbered_r8;
    }
    v21 = v12 | v18;
    if ((v9 & 1) == 0) {
        v22 = v10;
    } else {
        sub_140188ad0(((struct s_140188ad0_0 *)(v15)), 1);
        v22 = 1;
    }
    sub_143203150(((struct s_140050480_35 *)(v15)), v1->f0x9c_32, ~v21 & ((v9 | (a1->f0x20c_8 == 0)) & ((v8 - 5 < 2) | (uint8_t)v6 | ((v8 == 16) | v22 | ((v8 & 0xfffffffe) == 2)) | (v8 == 17))) & 1);
    if (a1->f0x20c_8 != 0 && a1->f0x209_8 == 0) {
        sub_1432031a0(((struct s_140003340_34 *)(v15)), v1->f0x9c_32, 0);
    }
    a1->f0x1f7_8 = a1->f0x1f7_8 | 8;
    return;
}

__regs_t sub_14349fc30(struct class_146412310 *a1)
{
    uint128_t v1;
    struct s_14349fc30_33 *v2;
    struct s_1402191e0_0 *v3;
    void *v4;
    uint8_t local_1c;
    uint8_t local_1b;
    uint8_t local_1a;
    uint8_t local_19;

    a1->f0x214_32 = 0;
    a1->f0x1f8_8 = a1->f0x1f8_8 & 0x3f;
    a1->f0x1f9_8 = a1->f0x1f9_8 & 0xfb;
    a1->f0x228_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1712) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1720) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1728) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1736) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1744) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1752) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1760) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1768) = 0x7f8000007f800000;
    ((void (*)(FD_ANYARGS))sub_14546e580)(((char *)((void *)a1)) + 1776,   &v1);
    v2 = (struct s_14349fc30_33 *)a1->f0x10_64;
    v3 = (struct s_1402191e0_0 *)sub_1434a03a0(v2);
    if (v3 != NULL) {
        sub_1402191e0(v3, 0x56be28cc);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_19 = 2;
        local_1a = 255;
        sub_14098f180(v3, 0x74926840, ((uint64_t)(sub_1434a6430)), a1, ((uint64_t)(&local_19)), ((uint64_t)(&local_1a)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_1b = 2;
        local_1c = 255;
        sub_14098f180(v3, 0x83701991, ((uint64_t)(sub_1434a6440)), a1, ((uint64_t)(&local_1b)), ((uint64_t)(&local_1c)));
        sub_140d7dd50(v3, 0x4c9fd456);
        ((uint64_t (*)(FD_ANYARGS))sub_140d7dd50)(v3, 0xf873f57f,   &v1,   &v3);
        v2 = (struct s_14349fc30_33 *)a1->f0x10_64;
    }
    if (v2 != NULL) {
        v3 = (struct s_1402191e0_0 *)sub_144d9f7c0(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = ((char *)((void *)v3)) + 8144;
            sub_140fc8c50(((struct s_140030170_0 *)(v4)));
            return __tailcall(sub_140437dc0(((struct s_140030170_0 *)(v4))));
        }
    }
    return __regs(  (uint64_t)v3,   v1);
}

void sub_14349fdc0(struct class_146412310 *a1)
{
    struct s_14349fdc0_32 *v1;
    uint16_t v2;
    struct s_14349fdc0_33 *v3;
    uint64_t v4;

    v1 = (struct s_14349fdc0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x432_16;
    if (v2 <= 2047) {
        sub_140c3b8f0(v2);
        a1->f0x432_16 = 0xffff;
    }
    v3 = (struct s_14349fdc0_33 *)sub_144f01260(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = sub_144ffea40(v3->f0x54_32);
        sub_140b042a0((uint16_t)v3->f0x10_32, (uint8_t)v4); return;
    }
    return;
}

uint64_t sub_14349fe30(struct class_146412310 *a1)
{
    struct s_14349fe30_32 *v1;
    uint64_t v2, v5, v6, v9, v10, v11, v12, v15, v17;
    uint16_t v3;
    void *v4, *v7, *v8, *v13, *v16;
    uint128_t v14;
    uint8_t local_48[16];

    v1 = (struct s_14349fe30_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14349fe30_32 *)sub_1451cada0(v1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14349fe30_32 *)sub_144f3a0f0(v1, 0, 1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    *(uint128_t *)local_48 = 0;
    v2 = ((uint64_t)(sub_1434a0020(a1, &local_48[8])));
    v3 = *(uint16_u *)(((char *)((void *)v1)) + 312);
    if (v3 == 0) {
        return v2;
    }
    v4 = *(ptr_u *)(((char *)((void *)v1)) + 304);
    v5 = *(uint64_u *)&local_48[8];
    v6 = (uint32_t)v3 << 4;
    v7 = ((char *)(v4)) + v6;
    v8 = v4;
    v9 = v6;
    for (;;) {
        if (*(uint64_u *)v8 != (uint64_t)a1) goto continue_14349fecf;
        if (*(uint64_u *)(((char *)(v8)) + 8) != v5) goto continue_14349fecf;
        if ((((uint64_t)v8 - (uint64_t)v4) >> 35) & 1) {
            return v9;
        }
        *(uint128_t *)local_48 = 0;
        sub_1434a0020(a1, &local_48[8]);
        *(ptr_u *)local_48 = a1;
        v10 = *(uint64_u *)&local_48[8];
        v11 = v6 - 16;
        v12 = 0;
        for (;;) {
            v13 = ((char *)(v4)) + v12;
            if (*(uint64_u *)v13 != (uint64_t)a1 || *(uint64_u *)(((char *)(v13)) + 8) != v10) goto continue_14349ff26;
            if (v11 == v12) {
                v1 = (struct s_14349fe30_32 *)sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v1)) + 304)), v13, v7);
                return (uint64_t)v1;
            }
            v14 = *(uint128_t *)local_48;
            v15 = v12 + 16;
            do {
                v16 = ((char *)(v4)) + v15;
                if (v14 != *(uint128_u *)v16) {
                    *(uint128_u *)v13 = *(uint128_u *)v16;
                    v13 = ((char *)(v13)) + 16;
                }
                v15 = v15 + 16;
            } while (v6 != v15);
            v1 = (struct s_14349fe30_32 *)sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v1)) + 304)), v13, v7);
            return (uint64_t)v1;
        continue_14349ff26:
            v12 = v12 + 16;
            if (v6 == v12) {
                v13 = v7;
                v1 = (struct s_14349fe30_32 *)sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v1)) + 304)), v13, v7);
                return (uint64_t)v1;
            }
        }
    continue_14349fecf:
        v17 = v9 - 16;
        if (v9 != 16) {
            v8 = ((char *)(v8)) + 16;
            v9 = v17;
        } else {
            break;
        }
    }
    return v17;
}

void sub_14349ff90(struct s_1434a0030_0 *a1, struct s_14349ff90_1 *a2)
{
    struct s_14349ff90_32 *v1;
    struct s_14349ff90_33 *v2;
    uint32_t v3;
    uint8_t local_20[8];

    if (a2->f0x0_32 != 1) {
        return;
    }
    v1 = (struct s_14349ff90_32 *)a2->f0x10_64;
    v2 = (struct s_14349ff90_33 *)a2->f0x20_64;
    if (__builtin_expect(!!(((v1 != NULL) & (v2 != NULL)) != 1), 0)) {
        return;
    }
    v3 = v1->f0x4_32;
    if (v2->f0x4_32 != 9) {
        if (v3 != 9) {
            return;
        }
        sub_1434a0030(a1);
    } else if (v3 == 9) {
        return;
    }
    sub_143496ef0(((struct s_14276f660_0 *)(local_20)));
    *(uint8_t *)local_20 = *(uint8_t *)local_20 | 0xc;
    sub_1434a0170(a1, ((struct s_1434a0170_1 *)(local_20)), 1);
    sub_1434a01b0(a1, *(uint8_t *)local_20, *(uint32_u *)&local_20[4]);
    return;
}

struct class_146412310 *sub_1434a0020(struct class_146412310 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14349ff90;
    return a1;
}

void sub_1434a0030(struct s_1434a0030_0 *a1)
{
    struct s_140066b50_0 *v1;
    struct s_140e1acf0_0 *v2;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    if (a1->f0x209_8 != 0) {
        return;
    }
    v1 = (struct s_140066b50_0 *)sub_143490380(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_140066b50(v1, 0x85f13c30) == 0) {
        return;
    }
    v2 = (struct s_140e1acf0_0 *)a1->f0x10_64;
    sub_1434a28f0(a1, &local_58);
    local_78 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    local_68 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    sub_140e1acf0(v2, &local_58, &local_78, &local_68, 0, 1, 1);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_58 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_78 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_68 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                local_38 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                sub_1434a2b10(a1, &local_58, &local_78, &local_38, ((uint64_t)(local_48)), 0, 1);
            }
        }
    }
    return;
}

void sub_1434a0170(struct s_1434a0170_0 *a1, struct s_1434a0170_1 *a2, uint8_t a3)
{
    uint8_t v1;

    if (a3 == 0) {
        *(uint128_u *)a2 = *(uint128_u *)(((char *)((void *)a1)) + 1508);
        return;
    }
    v1 = (a2->f0x0_8 & 0xfe) | (a1->f0x1f5_8 & 1);
    a2->f0x0_8 = v1;
    a2->f0xc_32 = 0x3dfae147;
    ((void (*)(FD_ANYARGS))sub_1434a0460)(a1, a2, v1); return;
}

__regs_t sub_1434a01b0(struct s_1434a01b0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint128_t xmm0;
    struct s_1434a01b0_32 *v1;
    uint64_t v2, v7, v11;
    struct s_1400b25e0_0 *v3;
    uint32_t v4, v10, v13;
    uint8_t v5, v8, v9, v12;
    bool v6;
    uint8_t local_4e;
    uint8_t local_4d;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_1434a01b0_32 *)a1->f0x10_64;
    v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return __regs(  v2,   xmm0);
    }
    v3 = (struct s_1400b25e0_0 *)sub_1434a03a0(v1);
    if (__builtin_expect(!!((uint8_t)sub_1401ff310(v3, 0xb58b80d7) == 0), 0)) {
        v4 = 0xffffffff;
    } else {
        v4 = (uint32_t)sub_1402648b0(v3, 0xb58b80d7);
    }
    if ((uint8_t)sub_1401ff310(v3, 0xed8160c9) == 0) {
        v5 = 1;
    } else {
        v5 = (uint32_t)sub_1402648b0(v3, 0xed8160c9) == -1;
    }
    local_4e = v5;
    v6 = v4 == -1;
    local_4d = v6;
    sub_1400b25e0(v3, 0xb58b80d7);
    sub_1400b25e0(v3, 0xed8160c9);
    local_4c = a3;
    ((uint64_t (*)(FD_ANYARGS))sub_1404b8950)(v3, 0x500ccbdf, &local_4c, 0x8000,   &v7,   &xmm0);
    if (a3 == -1) {
        a1->f0x2c8_32 = 0;
        if (v6) {
            return __regs(  v7,   xmm0);
        }
        sub_1434a03d0(v1, 0);
        *(uint64_u *)(((char *)((void *)a1)) + 784) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 792) = 0x7f8000007f800000;
    } else {
        if (((uint8_t)a2 & 0x20) != 0) {
            local_44 = a3;
            ((uint64_t (*)(FD_ANYARGS))sub_1404b8950)(v3, 0xed8160c9, &local_44, 0x8000,   &xmm0);
            v8 = 0;
        } else {
            local_48 = a3;
            ((uint64_t (*)(FD_ANYARGS))sub_1404b8950)(v3, 0xb58b80d7, &local_48, 0x8000,   &xmm0);
            if (__builtin_expect(!!(a1->f0x2c8_32 != 0), 0)) {
                v8 = 0;
            } else {
                a1->f0x2c8_32 = *(uint32_u *)&g_14abbef40;
                v8 = 1;
            }
        }
        v9 = local_4e;
        v10 = a3 - 1;
        if (__builtin_expect(!!(v10 > 1), 0)) {
            v11 = v10;
        } else {
            v12 = local_4d & v9;
            ((void (*)(FD_ANYARGS))sub_1434a03b0)(a1, 5,   &v11);
            if (v12 != 0) {
                v13 = a1->f0xd0_32 & 0x1fc0000;
                if (v13 != 0x1c0000) {
                    v11 = v13;
                } else {
                    a1->f0x1f5_8 = a1->f0x1f5_8 | 8;
                    v11 = v13;
                }
            }
        }
        if (v4 != a3) {
            sub_1434a03d0(v1, 0);
            *(uint128_t *)(((char *)((void *)a1)) + 784) = *(uint128_t *)(((char *)((void *)a1)) + 912);
        } else if (v8 == 0) {
            return __regs(  v11,   xmm0);
        }
    }
    return __tailcall(sub_1431fda10(((void *)(v2)), 27));
}

uint64_t sub_1434a03a0(struct s_140a00cb0_0 *a1)
{
    return sub_140a00cb0(a1);
}

void sub_1434a03b0(struct s_1434a03b0_0 *a1, uint8_t a2)
{
    if (a1->f0x441_8 != a2) {
        a1->f0x448_32 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0x441_8 = a2;
    return;
}

void sub_1434a03d0(struct s_1434a03d0_0 *a1, uint8_t a2)
{
    void *v1;
    uint8_t local_40[32];

    v1 = *(ptr_u *)(((char *)(sub_1450bd950(a1->f0x9c_32))) + 8520);
    if (v1 != NULL) {
        *(uint64_u *)local_40 = 0;
        *(uint8_t *)&local_40[8] = 0;
        *(uint8_t *)&local_40[9] = 0;
        *(uint32_u *)&local_40[12] = 0xffffffff;
        *(uint64_u *)&local_40[24] = 0xffffffff00000000;
        *(uint64_u *)&local_40[16] = 0;
        sub_140e16cb0(((struct s_140e16cb0_0 *)(local_40)), a1);
        *(uint8_t *)&local_40[22] = (uint8_t)sub_140e175c0(a1);
        *(uint8_t *)&local_40[26] = a2;
        sub_140e16be0(((struct s_140e16c30_0 *)(((char *)(v1)) + 0x30820)), ((struct s_140e16be0_1 *)(local_40)));
    }
    return;
}

void sub_1434a0460(struct s_1434a0460_0 *a1, struct s_1434a0460_1 *a2)
{
    struct s_1434a0460_32 *v1;
    uint32_t v2, v7, v10, v11, v14, v15, v19, v27, v28, v39, v61, v68, v69, v70, v74, v87, v95, v104,
        v106, v109, v118, v121, v122, v133, v138, v140;
    struct s_1434a0460_33 *v3;
    struct s_1434a0460_35 *v4;
    struct s_14004d4a0_0 *v5;
    uint8_t v6, v13, v16, v17, v18, v20, v22, v23, v24, v25, v26, v29, v92, v93, v98, v99, v100, v110,
        v111, v112, v124, v125, v126, v127, v128, v130, v132, v136, v137, v139;
    uint128_t v8, v30, v31, v32, v34, v36, v44, v46, v47, v48, v51, v54, v56, v58, v62, v63, v66, v71,
        v76, v77, v79, v81, v82, v83, v85, v86, v88, v89, v90;
    uint64_t v9, v12, v35, v38, v45, v91, v94, v101, v102, v103, v107, v115, v116, v119, v129, v131, v134,
        v135;
    float v21, v49, v50, v59, v60, v64, v65, v72, v73, v75, v78, v80, v84, v108;
    int32_t v33;
    void *v37, *v42, *v43, *v114, *v117, *v123;
    struct s_1434a0460_36 *v40;
    bool v41, v96, v97, v105;
    struct s_140066dc0_0 *v52, *v53;
    struct s_1434a0460_37 *v55;
    struct s_144e2cfb0_0 *v57;
    struct s_140140130_0 *v67;
    struct s_14004d4a0_0 *v113;
    struct s_1434a0460_38 *v120;
    uint8_t local_1d1[8];
    uint8_t local_1c9[17];
    uint8_t local_1b8[112];
    uint8_t local_148[48];
    uint8_t local_118[8];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_1434a0460_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1434a0460_33 *)sub_144d9f7c0(v2);
    v4 = ((struct s_140e17600_35 *)(*(ptr_u *)(((char *)(sub_1450bd950(v2))) + 8520)));
    if (((v4 == NULL) | (v3 == NULL)) != 0) {
        return;
    }
    v5 = (struct s_14004d4a0_0 *)sub_143490380(v1);
    v6 = a2->f0x0_8;
    v7 = v4->f0x308d4_32;
    *(ptr_u *)&local_1b8[24] = v4;
    *(uint32_u *)&local_1d1[1] = v7;
    sub_14349f660(a1, &local_f8, 1, (v6 & 4) >> 2);
    v8 = local_f8;
    if ((uint8_t)sub_1401ff310(v5, 0xb58b80d7) == 0) {
        v9 = 0xffffffff;
    } else {
        v9 = (uint32_t)sub_1402648b0(v5, 0xb58b80d7);
    }
    *(ptr_u *)&local_1b8[56] = v1;
    if ((uint8_t)sub_1401ff310(v5, 0xed8160c9) == 0) {
        v10 = 0xffffffff;
    } else {
        v10 = (uint32_t)sub_1402648b0(v5, 0xed8160c9);
    }
    *(uint64_u *)&local_1b8[64] = v9;
    v11 = (uint32_t)v9 != -1 ? (uint32_t)v9 : v10;
    *(uint32_u *)&local_1c9[1] = (uint32_t)sub_1434a1330(a1);
    v12 = sub_1434a15b0();
    v13 = a1->f0x1f8_8;
    *(uint8_t *)local_1c9 = 0;
    if ((a2->f0x0_8 & 0x10) == 0) {
        sub_14004d4a0(v5, 0x159c7b948, local_1c9);
    }
    *(uint8_t *)&local_1d1[7] = (uint8_t)sub_143ade8d0(v5);
    *(ptr_u *)&local_1b8[32] = v5;
    *(uint64_u *)&local_148[24] = 0xfb3384e2;
    if (__builtin_expect(!!((uint8_t)sub_140140130(v5, 0xfb3384e2, local_1b8) == 0), 1)) {
        v14 = 0xffffffff;
    } else {
        v14 = *(uint32_u *)local_1b8;
    }
    v15 = v14 == (uint32_t)sub_1434a15d0(((struct s_1400016d0_33 *)(a1->f0x10_64))) ? v14 : 0xffffffff;
    if ((a1->f0x5a0_8 & 2) != 0) {
        *(uint32_u *)&local_1b8[48] = (uint32_t)sub_1452687a0(v3);
    } else {
        *(uint32_u *)&local_1b8[48] = 0;
    }
    v16 = (a1->f0x214_32 != 0) | ((a1->f0x1f8_8 & 0x40) >> 6);
    v17 = a2->f0x0_8 & 2;
    *(uint8_t *)&local_1d1[6] = v16;
    if (v17 == 0) {
        v18 = v16;
    } else {
        v18 = (uint8_t)sub_1434a15e0(a1);
    }
    v19 = a1->f0x114_32;
    *(uint32_u *)&local_1b8[52] = v11;
    *(uint8_t *)&local_1c9[8] = v18;
    if (v19 == 0) {
        v20 = 1;
    } else if (v19 != 5) {
        v20 = 0;
    } else {
        v21 = a1->f0x108_f32;
        v20 = 1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v21) ^ u128(0x8000000080000000, 0x8000000080000000))), v21);
    }
    v22 = *(uint8_t *)&local_1d1[7];
    v23 = a1->f0x20c_8;
    *(uint8_t *)local_1d1 = 0;
    if (v22 == 0) {
    } else {
        sub_14004d4a0(((struct s_14004d4a0_0 *)(*(uint64_u *)&local_1b8[32])), 0x1d40d7d37, local_1d1);
    }
    if ((a1->f0x1f4_8 & 1) == 0 || v15 == -1) {
        v24 = 0;
    } else {
        v24 = (v15 == 1) ^ a1->f0x1fc_8;
    }
    v25 = a2->f0x0_8;
    v26 = v25;
    if (__builtin_expect(!!(((v20 ^ 1) | (*(int32_u *)&local_1d1[1] < 1)) != 0), 1)) {
        v27 = 0xffffffff;
        v28 = v15;
        v29 = 0;
    } else if ((v25 & 8) != 0 || v23 == 0) {
        v30 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        if (__builtin_expect(!!((((*(uint32_u *)&local_1c9[1] != -1) | (as_f32((uint32_t)v32) > 1.1920929e-7f)) != 0 || *(uint8_t *)local_1d1 == 1) && (((uint8_t)v12 | ((v13 & 0x10) >> 4) | v24) & 1) == 0), 1)) {
            v33 = a1->f0xd0_32 << 7;
            *(uint32_u *)&local_1b8[44] = v3->f0x14_32;
            *(uint64_u *)&local_1b8[104] = (uint32_t)(v33 >> 25);
            sub_143aa56c0(((struct s_140014c20_0 *)(local_118)));
            v34 = rsqrtps(v32);
            v35 = *(uint64_u *)&local_1b8[64];
            v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v32, v_fmul32x4(v34, v34)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v8);
            if (__builtin_expect(!!((uint32_t)v35 == -1), 0)) {
                v37 = ((char *)((void *)a1)) + 912;
            } else {
                v37 = ((char *)((void *)a1)) + 784;
                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0), 0)) {
                    v37 = ((char *)((void *)a1)) + 912;
                }
            }
            v38 = *(uint64_u *)&local_1b8[104];
            v39 = *(uint32_u *)&local_1b8[52];
            v40 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1b8[56]));
            *(uint128_t *)local_148 = *(uint128_t *)v37;
            v41 = (uint32_t)(v38 - 5) > 1;
            if (v41) {
                if (__builtin_expect(!!((uint32_t)v38 == 10), 1)) {
                    v42 = ((char *)((void *)a1)) + 1376;
                    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v42 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (a1->f0x1f4_8 & 0x40) != 0), 1)) {
                        *(uint64_u *)local_1b8 = 0x7f8000007f800000;
                        *(uint64_u *)&local_1b8[8] = 0x7f8000007f800000;
                        sub_140e1acf0(v40, v42, local_1b8, local_148, 0, 1, 1);
                    }
                }
            } else {
                v43 = ((char *)((void *)a1)) + 2080;
                sub_140066dc0(((struct s_140066dc0_0 *)(v43)));
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    sub_140066dc0(((struct s_140066dc0_0 *)(v43)));
                    *(uint128_t *)local_148 = *(uint128_t *)v43;
                }
            }
            v44 = *(uint128_t *)local_148;
            v45 = *(uint64_u *)atan2f;
            v46 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
            v47 = ((fn_t)v45)(v44, v_shuffle32x4(v46, v46, 1, 1, 7, 7));
            v48 = ((fn_t)v45)((uint128_t)*(uint32_u *)local_118 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_118[4]);
            v49 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v45))(v36 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v36, v36, 1, 1, 3, 3))) - as_f32((uint32_t)v48);
            v50 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v49), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v51 = fmodf(v50 + v49, 6.2831855f);
            *(uint8_t *)&local_1c9[7] = a2->f0x0_8;
            if (__builtin_expect(!!(v41), 0)) {
                v52 = ((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 832));
            } else {
                v53 = ((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 2272));
                sub_140066dc0(v53);
                v40 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1b8[56]));
                v52 = (struct s_140066dc0_0 *)((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v53 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 ? (uint64_t)v53 : (uint64_t)a1 + 2032);
                v35 = *(uint64_u *)&local_1b8[64];
                sub_140066dc0(v52);
            }
            v54 = *(uint128_t *)v52;
            *(uint8_t *)&local_1d1[5] = ((a1->f0x1f7_8 & 0x20) | (a1->f0x1f8_8 & 8)) != 0;
            *(uint128_t *)&local_1b8[80] = v54;
            if (__builtin_expect(!!(v15 == 1), 1)) {
                v55 = ((struct s_140e17600_35 *)(*(ptr_u *)&local_1b8[24]));
                v56 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                v57 = ((struct s_1402b1050_0 *)(((char *)((void *)v55)) + (uint64_t)(v55->f0x308d4_32 - 1) * 80 + 0x308e0));
            } else {
                if (v15 != 0) {
                    if (*(uint8_t *)&local_1d1[5] != 0) goto L_b53;
                    v54 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                    goto L_b53;
                }
                v56 = 0;
                v57 = (struct s_144e2cfb0_0 *)(*(uint64_u *)&local_1b8[24] + 0x308e0);
            }
            *(uint128_t *)local_1b8 = v56;
            sub_144e2cfb0(v57, &local_108, local_1b8);
            v54 = local_108;
        L_b53:
            *(uint32_u *)&local_1b8[76] = (uint32_t)sub_140e18da0(v40);
            ((void (*)(FD_ANYARGS))sub_1405f3720)(v40,   &v58);
            v59 = a1->f0x2e8_f32;
            v60 = a1->f0x2ec_f32;
            v61 = v35 - 1;
            *(uint32_u *)&local_1b8[72] = v58;
            if (v61 > 1) {
                v62 = (uint128_t)as_u32(v60);
                v63 = (uint128_t)as_u32(v59);
            } else {
                v62 = (uint128_t)as_u32(v60 + 0.17453292f);
                v63 = (uint128_t)as_u32(v59 + -0.17453292f);
            }
            v64 = as_f32((uint32_t)v48) - as_f32((uint32_t)v47);
            v65 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v64), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v66 = fmodf(v65 + v64, 6.2831855f);
            v67 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_1b8[32]));
            if (((v15 == -1) & *(uint8_t *)&local_1d1[5]) != 1) {
                v68 = v15;
            } else {
                v68 = (uint32_t)sub_1402648b0(v67, 0xbbe1b626);
            }
            v69 = ((uint32_t)sub_1434a1680(((struct s_1400016d0_33 *)(a1->f0x10_64)), 512) >> (v68 & 0x1f)) & 1 ? 0xffffffff : v68;
            if (v69 == 0) {
                *(uint128_t *)&local_148[32] = v_select32x4(insert128(0x3e860a94, (uint32_t)-(int32_t)(0.26179945f < as_f32((uint32_t)v62)), 0, 32), u128(0x3f060a933f060a93, 0x3f060a933f060a93), v62);
                v70 = 0xbf060a92;
                v48 = 0x3e860a94;
                v71 = 0x4011361e;
                v72 = 0.87266463f;
                v73 = as_f32((uint32_t)v63);
                *(uint32_u *)&local_1c9[13] = v70;
            } else {
                *(uint128_t *)&local_148[32] = v62;
                if (v69 != 1) {
                    v71 = u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb);
                    v72 = as_f32((uint32_t)v62);
                    v73 = as_f32((uint32_t)v63);
                } else {
                    v74 = 0xbf5f66f3;
                    v48 = 0xc011361e;
                    v71 = 0xbe860a94;
                    v72 = 0.5235988f;
                    v73 = as_f32((uint32_t)v_select32x4(insert128(v63, (uint32_t)-(int32_t)(as_f32((uint32_t)v63) < -0.26179945f), 0, 32), u128(0xbf060a93bf060a93, 0xbf060a93bf060a93), v63));
                    *(uint32_u *)&local_1c9[13] = v74;
                }
            }
            v75 = as_f32((uint32_t)v66) - v65;
            v76 = insert128(v66, as_u32(v75), 0, 32);
            if ((uint32_t)v35 == 0) {
                *(float_u *)&local_1c9[13] = *(float_u *)&local_1c9[13] + -0.17453292f;
                v72 = v72 + 0.17453292f;
                v71 = insert128(v71, as_u32(as_f32((uint32_t)v71) + 0.17453292f), 0, 32);
                v48 = insert128(v48, as_u32(as_f32((uint32_t)v48) + -0.17453292f), 0, 32);
            }
            v77 = insert128(v66, (uint32_t)-(int32_t)(v75 <= -3.1415927f), 0, 32);
            v78 = as_f32((uint32_t)v51) - v50;
            v79 = insert128(v51, as_u32(v78), 0, 32);
            *(uint32_u *)&local_1d1[1] = v69;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v54 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v80 = 3.4028235e38f;
            } else {
                v81 = v_fsub32x4(v54, *(uint128_u *)&local_1b8[80]);
                v82 = v_fmul32x4(v81, v81);
                v80 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)));
            }
            v83 = insert128(v51, (uint32_t)-(int32_t)(v78 <= -3.1415927f), 0, 32);
            v84 = a2->f0xc_f32;
            v85 = v_select32x4(v77, 0x40490fdb, v76);
            sub_145404590(v40->f0x9c_32, local_1b8);
            if ((uint32_t)v35 == -1) {
                v87 = *(uint32_u *)&local_1d1[1];
                v86 = *(uint128_t *)local_1b8;
                v88 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
                v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7))) > 0.3025f)), 0)) {
                    *(uint32_u *)&local_1c9[9] = 0;
                } else {
                    *(uint32_u *)&local_1c9[9] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                }
            } else {
                v87 = *(uint32_u *)&local_1d1[1];
                *(uint32_u *)&local_1c9[9] = 0;
            }
            *(uint32_u *)&local_1b8[80] = a1->f0x1f0_32;
            v90 = v_select32x4(v83, 0x40490fdb, v79);
            if (__builtin_expect(!!(v87 == -1), 1)) {
                v91 = 0;
                v92 = 0;
            } else if (*(uint8_t *)local_1c9 != 0 || (((*(uint32_u *)&local_1c9[1] == 0) | (as_f32((uint32_t)v32) > 0.3025f)) == 0 && *(uint8_t *)local_1d1 != 1)) {
                v91 = 0;
                v92 = 0;
            } else {
                v93 = !(v84 > v80);
                v94 = sub_1434a1680(((struct s_1400016d0_33 *)(a1->f0x10_64)), 96);
                v95 = *(uint32_u *)&local_1d1[1];
                v96 = ((uint32_t)v94 >> (v95 & 0x1f)) & 1;
                v97 = v61 < 0xfffffffe;
                if (((*(uint8_t *)&local_1c9[8] | *(uint8_t *)&local_1c9[7] | v93) & 1) != 0) {
                    v91 = 0;
                    v92 = 0;
                } else {
                    v98 = v96 | *(uint8_t *)&local_1d1[5];
                    v99 = v97 & *(uint8_t *)&local_1d1[7];
                    if (!(v72 > as_f32((uint32_t)v85)) || !(as_f32((uint32_t)v85) > *(float_u *)&local_1c9[13])) {
                        if (*(uint32_u *)&local_1c9[1] == 0) goto L_b82;
                    } else if ((((*(uint32_u *)&local_1c9[1] == 0) | (uint8_t)(v_fcmp_olt32x4(v48, v90) & v_fcmp_olt32x4(v90, v71))) & 1) != 0) goto L_b82;
                    if ((v99 | (*(uint32_u *)&local_1b8[80] != -1) | ((v98 & *(uint8_t *)local_1d1) ^ 1)) == 0) goto L_b86;
                    v91 = 0;
                    v92 = 0;
                    goto L_b92;
                L_b82:
                    if (((v99 | (*(uint32_u *)&local_1b8[80] != -1) | ~v98) & 1) != 0) {
                        v91 = 0;
                        v92 = 0;
                        goto L_b92;
                    }
                L_b86:
                    v100 = *(uint8_t *)&local_1d1[5] | (v95 > 1);
                    *(uint8_t *)&local_1d1[5] = v100;
                    if (v100 != 0) {
                        v101 = v95;
                        v91 = 1;
                    } else {
                        v102 = (uint64_t)v95 * 272;
                        v103 = *(uint64_u *)&local_1b8[24] + v102;
                        if ((uint8_t)sub_143aa5900(*(uint32_u *)(v103 + 0x33228), *(uint8_t *)(v103 + 0x33238)) == 0) {
                            v101 = *(uint32_u *)&local_1d1[1];
                            v91 = 1;
                        } else {
                            v91 = (uint32_t)sub_143aa5910(((struct s_143aa5910_0 *)(*(uint64_u *)&local_1b8[24] + v102 + 0x33130)));
                            v101 = *(uint32_u *)&local_1d1[1];
                        }
                    }
                    v104 = *(uint64_u *)&local_1b8[104];
                    if (v104 > 10 || !(((uint32_t)1120 >> (v104 & 0x1f)) & 1)) {
                        if (((uint8_t)*(uint32_u *)&local_1b8[48] | *(uint8_t *)&local_1c9[9]) != 0) {
                            v92 = 1;
                        } else {
                            v92 = as_f32((uint32_t)((uint64_t)(sub_1434a1690(a1, v101, *(uint32_u *)&local_1b8[44], 0)).reg[0])) > 60.0f;
                        }
                    } else {
                        v92 = 0;
                    }
                }
            }
        L_b92:
            v105 = *(uint32_u *)&local_1b8[64] == 0;
            if (__builtin_expect(!!((uint8_t)sub_140140130(v67, *(uint64_u *)&local_148[24], local_1b8) == 0), 1)) {
                v106 = 0xffffffff;
            } else {
                v106 = *(uint32_u *)local_1b8;
            }
            v107 = sub_140140130(((struct s_14004d4a0_0 *)(*(uint64_u *)&local_1b8[32])), 0xbbe1b626, local_1b8);
            v108 = as_f32((uint32_t)*(uint128_t *)&local_148[32]);
            if ((uint8_t)v107 == 0) {
                v109 = 0xffffffff;
            } else {
                v109 = *(uint32_u *)local_1b8;
            }
            v110 = v105 & *(uint8_t *)&local_1d1[7];
            if (__builtin_expect(!!(((v109 == v106) & (v109 != -1)) != 1), 0)) {
                v111 = *(uint8_t *)&local_1d1[6];
                v112 = 0;
                v113 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_1b8[32]));
                v28 = *(uint32_u *)&local_1d1[1];
            } else {
                v114 = *(ptr_u *)&local_1b8[24];
                v115 = sub_143ab2900(v114, v106);
                v113 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_1b8[32]));
                if ((uint8_t)v115 == 0) {
                    v112 = 0;
                    v111 = *(uint8_t *)&local_1d1[6];
                    v28 = *(uint32_u *)&local_1d1[1];
                    v91 = (uint32_t)v91;
                } else {
                    v116 = (int32_t)v106;
                    v112 = 1;
                    v117 = ((char *)(v114)) + v116 * 272;
                    if (*(uint8_t *)(((char *)(v117)) + 0x333e5) != 1) {
                        v28 = *(uint32_u *)&local_1d1[1];
                        v111 = *(uint8_t *)&local_1d1[6];
                        v91 = (uint32_t)v91;
                    } else {
                        v111 = *(uint8_t *)&local_1d1[6];
                        v118 = *(uint32_u *)(((char *)(v117)) + 0x333e0);
                        v119 = (uint64_t)v118 & 0x1ffff;
                        if (v119 != 0x1ffff) {
                            v120 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v118 >> 17) & 0x1f) << 3))));
                            if (v120 != NULL) {
                                v91 = (uint32_t)v91;
                                v121 = *(uint32_u *)(v120->f0x28_64 + (v119 << 2));
                                if (((v121 >> 17) & 0x3ff) == v118 >> 22) {
                                    v122 = v120->f0x30_32;
                                    if ((v121 & v122) == v122) {
                                        v123 = (void *)v120->f0x0_64;
                                        v28 = *(uint32_u *)&local_1d1[1];
                                        if (v123 == NULL) goto L_b109;
                                        v112 = *(uint8_t *)(((char *)(v123)) + (uint32_t)v119 * v120->f0x8_32 + 48) != 2;
                                        goto L_b109;
                                    }
                                }
                                v28 = *(uint32_u *)&local_1d1[1];
                                goto L_b109;
                            }
                        }
                        v28 = *(uint32_u *)&local_1d1[1];
                        v91 = (uint32_t)v91;
                    }
                }
            }
        L_b109:
            if ((v110 | (v111 | (*(uint32_u *)&local_1b8[80] != -1)) | !(*(float_u *)&local_1b8[72] > *(float_u *)&local_1b8[76])) == 0) {
                if (__builtin_expect(!!(((*(uint32_u *)&local_1c9[1] == 1) | (as_f32((uint32_t)v32) > 0.3025f)) == 0), 0)) {
                    v124 = v112 | (*(uint8_t *)local_1d1 ^ 1);
                } else {
                    v124 = v112;
                }
                if (__builtin_expect(!!(v124 != 0), 0)) {
                    v125 = 0;
                    v126 = 0;
                } else {
                    if (!(as_f32((uint32_t)v90) > v73) || !(v108 > as_f32((uint32_t)v90))) {
                        if (*(uint32_u *)&local_1c9[1] == 1) goto L_b124;
                    } else {
                        if (*(uint32_u *)&local_1c9[1] == 1) goto L_b124;
                        if (((uint8_t)(v_fcmp_olt32x4((uint128_t)a1->f0x2e0_32, v85) & v_fcmp_olt32x4(v85, (uint128_t)a1->f0x2e4_32)) & 1) != 0) goto L_b124;
                    }
                    if (__builtin_expect(!!(*(uint8_t *)local_1d1 != 1), 0)) {
                        v28 = *(uint32_u *)&local_1d1[1];
                        v125 = 0;
                        v126 = 0;
                        v91 = (uint32_t)v91;
                        goto L_b111;
                    }
                L_b124:
                    *(uint8_t *)local_1b8 = 0;
                    sub_14004d4a0(v113, 0x136c46271, local_1b8);
                    v127 = *(uint8_t *)local_1c9;
                    v128 = *(uint8_t *)local_1b8;
                    if (*(uint32_u *)&local_1b8[64] != 2) {
                        v129 = sub_1434a19c0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
                        if (*(uint32_u *)&local_1c9[1] == 1 || (uint32_t)v129 != 0) goto L_b131;
                    } else if (*(uint32_u *)&local_1c9[1] == 1) goto L_b131;
                    v28 = *(uint32_u *)&local_1d1[1];
                    v130 = v127 ^ 1;
                    v131 = (uint32_t)((v91 & 0xffffffffffffff00) | v130);
                    v132 = v130 | v128;
                    v125 = v132;
                    if (__builtin_expect(!!((v132 & 1) != 0), 0)) {
                        v133 = (v131 & 0xffffffffffffff00) | (v132 ^ 1);
                        v91 = (uint32_t)v91;
                        goto L_b132;
                    }
                    v92 = 0;
                    v125 = 0;
                    v126 = 0;
                    v91 = (uint32_t)v91;
                    goto L_b111;
                L_b131:
                    v91 = (uint32_t)v91;
                    if (v127 != 0) {
                        v125 = 0;
                        v126 = 0;
                        v92 = 0;
                        v28 = *(uint32_u *)&local_1d1[1];
                        goto L_b111;
                    }
                    v133 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                    v125 = 0;
                L_b132:
                    v134 = sub_1434a15d0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
                    v135 = sub_140e18450(((struct s_1400016d0_33 *)(*(uint64_u *)&local_1b8[56])), 1);
                    if ((uint32_t)v134 == 2) {
                        v92 = 0;
                        v126 = v133;
                        v28 = *(uint32_u *)&local_1d1[1];
                    } else if ((uint8_t)v135 != 0) {
                        v92 = 0;
                        v126 = v133;
                        v28 = *(uint32_u *)&local_1d1[1];
                    } else {
                        v136 = a1->f0x1f5_8 & 0x10;
                        if (((uint8_t)*(uint32_u *)&local_1c9[9] | (v136 >> 4)) != 0) {
                            v92 = v136 == 0;
                            v126 = v133;
                            v28 = *(uint32_u *)&local_1d1[1];
                        } else {
                            v92 = as_f32((uint32_t)((uint64_t)(sub_1434a1690(a1, (uint32_t)v134, *(uint32_u *)&local_1b8[44], v125 & 1)).reg[0])) > 60.0f;
                            v126 = v133;
                            v28 = *(uint32_u *)&local_1d1[1];
                        }
                    }
                }
            } else {
                v125 = 0;
                v126 = 0;
            }
        L_b111:
            v137 = (v125 | v126) & (v39 != -1);
            if ((v137 & (uint8_t)v91) != 0) {
                v138 = v39;
            } else {
                v139 = (uint8_t)v91 & (v137 ^ 1);
                v140 = v139 ^ 1;
                v138 = (v126 & 1) != 0 ? v140 : (v139 != 0 ? v140 : (((uint32_t)v125 & 1) - 1) | 2);
            }
            v26 = a2->f0x0_8;
            v27 = v138;
            v29 = v92 << 5;
        } else {
            v27 = 0xffffffff;
            v28 = v15;
            v29 = 0;
        }
    } else {
        v27 = 0xffffffff;
        v28 = v15;
        v29 = 0;
    }
    a2->f0x4_32 = v27;
    a2->f0x8_32 = v28;
    a2->f0x0_8 = (v26 & 0xdf) | v29;
    return;
}

int32_t sub_1434a1330(struct s_1434a1330_0 *a1)
{
    struct s_1434a1330_32 *v1;
    struct s_140140130_0 *v2;
    int32_t v3;
    struct s_1434a1330_33 *v4;
    struct s_14014da20_0 *v5;
    struct s_145384e50_1 *v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v18, v21, v23, v26, v27, v28;
    uint64_t v15, v16;
    bool v17;
    float v19, v20, v22, v24, v25;
    uint8_t local_88[16];

    v1 = (struct s_1434a1330_32 *)a1->f0x10_64;
    v2 = (struct s_140140130_0 *)sub_143490380(v1);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return 0xffffffff;
    }
    if (__builtin_expect(!!((uint8_t)sub_140140130(v2, 0xbbe1b626, local_88) == 0), 1)) {
        v3 = 0xffffffff;
    } else {
        v3 = *(uint32_u *)local_88;
    }
    if (v3 > 1) {
        return 0xffffffff;
    }
    v4 = (struct s_1434a1330_33 *)sub_144da6540(v1->f0x9c_32);
    if (v4 == NULL) {
        return 0xffffffff;
    }
    v5 = (struct s_14014da20_0 *)v4->f0x10e8_64;
    if (v5 == NULL) {
        return 0xffffffff;
    }
    if ((uint8_t)sub_14501bb20(v5, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1) == 0) {
        return 0xffffffff;
    }
    v6 = (struct s_145384e50_1 *)sub_14501bb00(v5, 0, 0);
    if (v6 == NULL) {
        return 0xffffffff;
    }
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 848);
    v8 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_145384e50(local_88, v6);
    v9 = v_fsub32x4(*(uint128_t *)local_88, *(uint128_u *)(((char *)((void *)a1)) + 832));
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fcmp_olt32x4(0, v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
    v15 = sub_140140130(v2, 0xb58b80d7, local_88);
    v16 = *(uint64_u *)atan2f;
    v17 = *(uint32_u *)local_88 != -1;
    v18 = ((fn_t)v16)(v7, v_shuffle32x4(v8, v8, 1, 1, 7, 7));
    v19 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v16))(v14 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v14, v14, 1, 1, 7, 7))) - as_f32((uint32_t)v18);
    v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v19), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v21 = fmodf(v20 + v19, 6.2831855f);
    v22 = as_f32((uint32_t)v21) - v20;
    v23 = insert128(v21, as_u32(v22), 0, 32);
    if (__builtin_expect(!!((uint8_t)v15 != 0), 0)) {
        v24 = *(float_u *)(g_1461713e0 + ((uint64_t)v17 << 2));
    } else {
        v24 = 1.3962634f;
    }
    if (-3.1415927f >= v22) {
        v25 = 3.1415927f;
    } else {
        v25 = as_f32((uint32_t)(v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    }
    if (v25 > v24) {
        return 0xffffffff;
    }
    v26 = sub_140e18da0(v1);
    ((void (*)(FD_ANYARGS))sub_1405f3720)(v1,   &v27);
    if (as_f32((uint32_t)v27) > as_f32((uint32_t)v26)) {
        return 1;
    }
    v28 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(v22 <= -3.1415927f), 0, 32), 0x40490fdb, v23);
    if (((uint8_t)v3 & 1) == 0) {
        if (-3.1415927f > as_f32((uint32_t)v28)) {
            return 0xffffffff;
        }
        if (v3 != 1) {
            return 0;
        }
    }
    if (as_f32((uint32_t)v28) > 3.1415927f) {
        return 0xffffffff;
    }
    return 0;
}

int8_t sub_1434a15b0(void)
{
    struct s_1434a15b0_32 *v1;

    v1 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
    return sub_14014c9a0(v1->f0xe94_32, ((void *)(v1->f0xe98_64)), 0x1e3d5b23);
}

int32_t sub_1434a15d0(struct s_1452c44c0_0 *a1)
{
    return sub_143ade860(a1);
}

int8_t sub_1434a15e0(struct s_1434a15e0_0 *a1)
{
    struct s_1434a15e0_32 *v1;
    struct s_140066b50_0 *v2;
    uint8_t v3, v7;
    uint64_t v4, v8;
    bool v5;
    struct s_1434a15e0_33 *v6;

    v1 = (struct s_1434a15e0_32 *)a1->f0x10_64;
    v2 = (struct s_140066b50_0 *)sub_143490380(v1);
    if (__builtin_expect(!!(((v1 == NULL) | (v2 == NULL)) != 0), 1)) {
        v3 = 0;
    } else if ((a1->f0x1f8_8 & 0x40) != 0 || a1->f0x214_32 != 0) {
        v4 = sub_140066b50(v2, 0x10265cde9);
        v5 = (a1->f0x1f8_8 & 0x40) == 0;
        v3 = v5;
        if (!v5 && (uint8_t)v4 != 0) {
            v6 = (struct s_1434a15e0_33 *)sub_1452503a0(v1->f0x9c_32);
            if (v6 == NULL) {
                v3 = 1;
            } else {
                v7 = v6->f0x420_8;
                v3 = (v7 < 32) & (v7 ^ 1);
            }
        }
    } else {
        v8 = ((uint64_t)(sub_1434a28a0()));
        v3 = v8 != 0;
    }
    return v3;
}

int32_t sub_1434a1680(struct s_1434a2850_0 *a1, uint32_t a2)
{
    return sub_1434a2850(a1, a2);
}

__regs_t sub_1434a1690(struct s_1434a1690_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_1434a1690_32 *v1;
    uint8_t v2;
    uint64_t v3, v9, v10;
    uint32_t v4, v7, v8, v33;
    struct s_1434a1690_33 *v5;
    struct s_140066b50_0 *v6;
    uint128_t v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v34, v37, v39;
    float v14, v35, v36, v38;
    struct s_1434a1690_34 *v32;
    uint32_t local_ac;
    uint128_t local_a8;

    v1 = (struct s_1434a1690_32 *)a1->f0x10_64;
    v2 = 1;
    local_ac = a2;
    if (v1 == NULL) {
        v3 = 0;
    } else {
        v4 = v1->f0x9c_32;
        v3 = ((uint64_t)(sub_144d9f7c0(v4)));
        v5 = (struct s_1434a1690_33 *)sub_1450bd950(v4);
        if (v5 != NULL) {
            v2 = v5->f0x2148_64 == 0;
        }
    }
    v6 = (struct s_140066b50_0 *)sub_143490380(v1);
    if (v2 != 0 || v3 == 0 || v6 == NULL) {
        return __regs(  (uint64_t)v6,   0);
    }
    if ((uint8_t)sub_140066b50(v6, 0x5588c3b) == 0) {
        v7 = local_ac;
        v8 = 0xffffffff;
    } else {
        v9 = sub_1401ff310(v6, 0xfb3384e2);
        v7 = local_ac;
        if ((uint8_t)v9 == 0) {
            v8 = 0xffffffff;
        } else {
            ((int32_t (*)(FD_ANYARGS))sub_1402648b0)(v6, 0xfb3384e2,   &v10);
            v8 = v10;
        }
    }
    v11 = *(uint32_u *)(g_14615d3c8 + ((uint64_t)(v7 == 1) << 2));
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = v_fmul32x4(v12, *(uint128_u *)(((char *)((void *)a1)) + 928));
    v14 = as_f32((uint32_t)((uint32_t (*)(FD_ANYARGS))sub_1434a1a10)(v1, a3 == 0, a1->f0x1f8_8 & 1, v8, a4)) * as_f32((uint32_t)v12);
    v15 = (uint128_t)as_u32(v14 * 0.63661975f);
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = (v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v18 = v_ftosi_rtz32x4(v_fadd32x4(v16, v17));
    v19 = v_sitof32x4(v18);
    v20 = v_fmuladd32x4(v19, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v19, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0)));
    v21 = v_fmul32x4(v20, v20);
    v22 = v_fmuladd32x4(v_fmul32x4(v21, v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v20);
    v23 = v18 & u128(0x100000001, 0x100000001);
    v24 = v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v25 = v_select32x4(v_eq32x4(v23, 0), v22, v24);
    v26 = v_select32x4(v_sub32x4(0, v23), v22, v24);
    v27 = v_fmul32x4(v_select32x4(v_eq32x4(v18 & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000)), v13);
    v28 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v18, v_eq32x4(v17, v17)) & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000)), v13);
    v29 = (uint32_t)v28;
    v30 = v_fsub32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v27);
    v31 = atan2f(v_shuffle32x4(v30, v30, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), as_f32((uint32_t)v27) + as_f32((uint32_t)v_shuffle32x4(v28, v28, 1, 1, 3, 3)));
    v32 = (struct s_1434a1690_34 *)sub_144ecfea0(((void *)(v3)));
    local_a8 = *(uint128_t *)v32;
    v33 = v32->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v33, 1,   &v34);
    v35 = as_f32((uint32_t)v34) - as_f32((uint32_t)v31);
    v36 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v35), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    ((float (*)(FD_ANYARGS))fmodf)(v36 + v35, 6.2831855f,   &v37);
    v38 = as_f32((uint32_t)v37) - v36;
    v39 = insert128(v37, as_u32(v38), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v6 = (struct s_140066b50_0 *)__clobbered_rax;
    return __regs(  (uint64_t)v6,   v_select32x4(insert128(v37, (uint32_t)-(int32_t)(v38 <= -3.1415927f), 0, 32), u128(0x4334000043340000, 0x4334000043340000), insert128(v39, as_u32(as_f32((uint32_t)v39) * 57.295776f), 0, 32)));
}

int32_t sub_1434a19c0(struct s_1405f4c10_0 *a1)
{
    uint32_t v1;
    uint128_t v2;

    if (a1 == NULL) {
        v1 = 5;
    } else {
        ((int32_t (*)(FD_ANYARGS))sub_1406ffbb0)(a1, 0, -1.0f, -1.0f, 0,   &v2);
        v1 = (uint32_t)sub_1405f4c10(a1, 2, v2) != 0;
    }
    return v1;
}

void sub_1434a1a10(struct s_1434a1a80_0 *a1, uint8_t a2, uint8_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_14044d3a0_0 *v2;
    uint64_t v3;

    v1 = a5;
    v2 = (struct s_14044d3a0_0 *)sub_1452c44c0(a1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = sub_14044d3a0(v2, 0x44778872);
    }
    if (a2 == 0) {
        sub_1434a2010(a1, a3, a4, (uint8_t)v3); return;
    }
    sub_1434a1a80(a1, a3, a4, v1); return;
}

float sub_1434a1a80(struct s_1434a1a80_0 *a1, uint8_t a2, int32_t a3, uint8_t a4)
{
    uint32_t v1, v9, v20;
    struct s_140066b50_0 *v2;
    bool v3, v19, v45;
    float v4, v17, v26, v42;
    struct s_1434a1a80_32 *v5;
    struct s_1434a1a80_33 *v6;
    uint64_t v7, v10, v11, v13, v14, v16, v18, v21, v44, v46, v47, v48;
    struct s_1434a1a80_34 *v8;
    struct s_145419390_1 *v12, *v15;
    uint128_t v22, v23, v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41;
    uint8_t v43;
    void *v49;
    uint8_t local_b78[48];
    uint8_t local_b48[64];
    uint128_t local_b08;
    uint128_t local_af8;
    uint8_t local_ae8[12];
    uint8_t local_ad8[8];
    uint8_t local_ac8[2628];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        *(uint8_t *)&local_b78[46] = (uint8_t)sub_1408813d0(a1);
        v2 = (struct s_140066b50_0 *)sub_1452c44c0(a1);
        *(uint8_t *)&local_b78[47] = a2;
        v3 = a3 == -1;
        if (v3) {
            v4 = 0.017453292f;
        } else {
            v5 = (struct s_1434a1a80_32 *)sub_1450bd950(a1->f0x9c_32);
            if (v5 == NULL) {
                v4 = 0.017453292f;
            } else {
                v6 = (struct s_1434a1a80_33 *)v5->f0x2148_64;
                if (v6 == NULL) {
                    v4 = 0.017453292f;
                } else {
                    v7 = *(uint64_u *)(((char *)((void *)v6)) + ((int64_t)a3 << 3) + 0x35998);
                    if (v7 == -1) {
                        v4 = 0.017453292f;
                    } else {
                        v8 = (struct s_1434a1a80_34 *)sub_1451f1f90(((struct s_14000cce0_39 *)(v6->f0x0_64)), ((void *)(v6->f0x8_64)), v7);
                        if (v8 == NULL) {
                            v4 = 0.017453292f;
                        } else {
                            *(uint64_u *)local_ad8 = 32;
                            v9 = v6->f0x308d4_32;
                            if (v9 == 0) {
                                v10 = v9;
                            } else {
                                *(ptr_u *)&local_b48[56] = v8;
                                v11 = (uint64_t)v9 << 4;
                                if (v9 >= 33) {
                                    *(uint32_u *)local_ad8 = v9;
                                }
                                *(uint64_u *)&local_b48[48] = v9;
                                v12 = ((struct s_1402b1050_0 *)(((char *)((void *)v6)) + 0x308e0));
                                v13 = (uint64_t)local_ac8;
                                v14 = v11 + ((uint64_t)v9 << 6);
                                do {
                                    v15 = ((struct s_1402b1050_0 *)(((char *)((void *)v12)) + 80));
                                    v16 = v13 + 80;
                                    sub_145419390(((struct s_1402b1050_0 *)(v13)), v12);
                                    v12 = v15;
                                    v13 = v16;
                                    v14 = v14 - 80;
                                } while (v14 != 0);
                                v10 = *(uint64_u *)&local_b48[48];
                                v8 = ((struct s_1434a1a80_34 *)(*(ptr_u *)&local_b48[56]));
                                *(uint32_u *)&local_ad8[4] = v10;
                            }
                            *(uint128_t *)&local_ac8[2560] = *(uint128_t *)(((char *)((void *)v6)) + 0x312e0);
                            *(uint64_u *)&local_ac8[2576] = v6->f0x312f0_64;
                            *(uint8_t *)&local_ac8[2584] = v6->f0x312f8_8;
                            *(v256_u *)&local_ac8[2592] = *(v256_u *)(((char *)((void *)v6)) + 0x31300);
                            *(uint32_u *)&local_ac8[2624] = v6->f0x31320_32;
                            if ((int32_t)v10 < 1) {
                                v17 = 1.0f;
                            } else {
                                v18 = (uint64_t)local_b78 + v10 * 80 + 96;
                                v19 = a3 == 0;
                                if (v19) {
                                    v20 = 0;
                                } else {
                                    v20 = 0x3f800000;
                                }
                                v21 = v19 ? (uint64_t)local_ac8 : v18;
                                v22 = v_shuffle32x4((uint128_t)v20, (uint128_t)v20, 0, 0, 0, 0);
                                *(uint128_t *)local_b48 = v22;
                                sub_144e2cfb0(((struct s_1402b1050_0 *)(v21)), local_ae8, local_b48);
                                *(uint128_t *)local_b48 = v22;
                                sub_1451ba8a0(((struct s_1402b1050_0 *)(v21)), &local_af8, local_b48);
                                local_b08 = local_af8;
                                sub_1452445a0(local_b48, &local_b08);
                                v23 = *(uint128_t *)local_b48;
                                v24 = *(uint128_t *)&local_b48[32];
                                v25 = *(uint128_t *)&local_b48[16];
                                v26 = *(float_u *)&local_b48[8];
                                v27 = v_shuffle32x4(v23, v24, 0, 4, 1, 5);
                                v28 = v_shuffle32x4(v25, 0, 0, 4, 1, 5);
                                v29 = *(uint32_u *)&local_ae8[4];
                                v30 = v_shuffle32x4(v27, v28, 0, 4, 1, 5);
                                v31 = v_shuffle32x4(v27, v28, 2, 6, 3, 7);
                                v32 = *(uint32_u *)local_ae8;
                                v33 = *(uint32_u *)&local_ae8[8];
                                v34 = v8->f0x44_32;
                                v35 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v23, v24, 2, 6, 3, 7), v_shuffle32x4(v25, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v30)));
                                v36 = v8->f0x40_32;
                                v37 = v8->f0x54_32;
                                v38 = v_fneg32x4(v30);
                                v39 = v_fneg32x4(v31);
                                v40 = v_fmuladd32x4(v39, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v35));
                                v41 = v8->f0x50_32;
                                v42 = f32_max_x86(f32_fma(v26, v8->f0x48_f32, -as_f32((uint32_t)v40)), f32_fma(v26, v8->f0x58_f32, -as_f32((uint32_t)v_fmuladd32x4(v39, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v35)))));
                                v17 = as_f32((uint32_t)(insert128(v40, (uint32_t)-(int32_t)(v42 != 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32(as_u32(v42) & 0x7fffffff) * 2.857143f)), 0, 32)));
                            }
                            v4 = v17 * 0.017453292f;
                        }
                    }
                }
            }
        }
        v43 = *(uint8_t *)&local_b78[46];
        *(uint32_u *)local_b48 = 0xc1f00000;
        sub_14027f120(v2, v43 != 0 ? (uint64_t)0x1c9f78b9e : 0x153f649dc, local_b48);
        v44 = sub_140140130(v2, 0xb58b80d7, local_ad8);
        v45 = *(uint32_u *)local_ad8 == 2;
        if (__builtin_expect(!!(a4 != 0), 0)) {
            *(uint32_u *)local_b48 = 0;
        } else if (((uint8_t)v44 & v45) != 0) {
            *(uint32_u *)local_b48 = 0;
        } else if (*(uint8_t *)&local_b78[47] == 0) {
            if (!v3) {
                *(uint32_u *)local_b48 = 0;
                if ((uint8_t)sub_140066b50(v2, 0x75f0194a) == 0) {
                    if ((uint8_t)sub_140066b50(v2, 0x1e8859436) == 0) goto L_b25;
                }
                sub_14027f120(v2, 0x1d8609e7b, local_b48);
                if (*(uint8_t *)&local_b78[46] != 0) {
                    v46 = 0x12140c43c;
                    sub_14027f120(v2, v46, local_b48);
                }
            }
        } else {
            *(uint32_u *)local_b48 = 0;
            v47 = 0x1119cdb56;
            sub_14027f120(v2, v47, local_b48);
        }
    L_b25:
        if ((uint8_t)sub_140066b50(v2, 0x318bdef0) != 0) {
            *(uint32_u *)local_ad8 = 0;
            sub_14027f120(v2, 0x17921aae8, local_ad8);
            if ((uint8_t)sub_140066b50(v2, 0x17015eab8) == 0) {
                if ((uint8_t)sub_140066b50(v2, 0x7015eab8) == 0) {
                    if (v3) {
                        if (*(uint8_t *)&local_b78[46] != 0) {
                            if ((uint8_t)sub_140066b50(v2, 0x1e89c4b81) != 0) goto L_1434a1e64;
                            if ((uint8_t)sub_140066b50(v2, 0xe89c4b81) != 0) goto L_1434a1e64;
                        }
                        if ((uint8_t)sub_140066b50(v2, 0x1f0d22166) != 0) goto L_1434a1e64;
                        v48 = 0xf0d22166;
                    } else {
                        if (*(uint8_t *)&local_b78[46] != 0) {
                            if ((uint8_t)sub_140066b50(v2, 0x1f9dacc8e) != 0) goto L_1434a1e64;
                            if ((uint8_t)sub_140066b50(v2, 0xf9dacc8e) != 0) goto L_1434a1e64;
                        }
                        if ((uint8_t)sub_140066b50(v2, 0x182b1b130) != 0) goto L_1434a1e64;
                        v48 = 0x82b1b130;
                    }
                    if ((uint8_t)sub_140066b50(v2, v48) == 0) goto L_1434a1e76;
                }
            }
        L_1434a1e64:
            *(uint32_u *)local_b48 = *(uint32_u *)local_ad8;
        }
    L_1434a1e76:
        v49 = (void *)sub_1453932c0(a1);
        sub_1434a2800((uint32_t)a3, local_b48, -20.0f, v49);
        v1 = as_u32(v4 * *(float_u *)local_b48);
    }
    return as_f32(v1);
}

float sub_1434a2010(struct s_1434a2010_0 *a1, uint64_t a2, int32_t a3, uint64_t a4)
{
    uint32_t v1, v2, v9, v18;
    bool v3, v17;
    float v4, v24, v40, v50;
    struct s_1434a2010_32 *v5;
    struct s_1434a2010_33 *v6;
    uint64_t v7, v10, v12, v13, v15, v16, v19, v46, v47, v49, v51, v52, v53, v54;
    struct s_1434a2010_34 *v8;
    struct s_145419390_1 *v11, *v14;
    uint128_t v20, v21, v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39;
    struct s_14004d4a0_0 *v41;
    void *v42;
    uint8_t v43, v44, v45, v48;
    uint8_t local_b78[48];
    uint8_t local_b48[32];
    uint8_t local_b28[48];
    uint8_t local_af8[12];
    uint128_t local_ae8;
    uint8_t local_ad8[8];
    uint8_t local_ac8[2628];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = a4;
        v3 = a3 == -1;
        if (__builtin_expect(!!(v3), 0)) {
            v4 = 1.0f;
        } else {
            v5 = (struct s_1434a2010_32 *)sub_1450bd950(a1->f0x9c_32);
            if (v5 == NULL) {
                v4 = 1.0f;
            } else {
                v6 = (struct s_1434a2010_33 *)v5->f0x2148_64;
                if (v6 == NULL) {
                    v4 = 1.0f;
                } else {
                    v7 = *(uint64_u *)(((char *)((void *)v6)) + ((int64_t)a3 << 3) + 0x35998);
                    if (v7 == -1) {
                        v4 = 1.0f;
                    } else {
                        v8 = (struct s_1434a2010_34 *)sub_1451f1f90(((struct s_14000cce0_39 *)(v6->f0x0_64)), ((void *)(v6->f0x8_64)), v7);
                        if (v8 == NULL) {
                            v4 = 1.0f;
                        } else {
                            *(uint64_u *)local_ad8 = 32;
                            v9 = v6->f0x308d4_32;
                            if (v9 != 0) {
                                *(uint8_t *)&local_b78[44] = a4;
                                *(ptr_u *)&local_b48[24] = v8;
                                v10 = (uint64_t)v9 << 4;
                                if (__builtin_expect(!!(v9 >= 33), 0)) {
                                    *(uint32_u *)local_ad8 = v9;
                                }
                                v11 = ((struct s_1402b1050_0 *)(((char *)((void *)v6)) + 0x308e0));
                                v12 = (uint64_t)local_ac8;
                                v13 = v10 + ((uint64_t)v9 << 6);
                                do {
                                    v14 = ((struct s_1402b1050_0 *)(((char *)((void *)v11)) + 80));
                                    v15 = v12 + 80;
                                    sub_145419390(((struct s_1402b1050_0 *)(v12)), v11);
                                    v11 = v14;
                                    v12 = v15;
                                    v13 = v13 - 80;
                                } while (v13 != 0);
                                v2 = ((uint64_t)(uint32_t)a2 & 0xffffffffffffff00) | *(uint8_t *)&local_b78[44];
                                v8 = ((struct s_1434a1a80_34 *)(*(ptr_u *)&local_b48[24]));
                                *(uint32_u *)&local_ad8[4] = v9;
                            }
                            *(uint128_t *)&local_ac8[2560] = *(uint128_t *)(((char *)((void *)v6)) + 0x312e0);
                            *(uint64_u *)&local_ac8[2576] = v6->f0x312f0_64;
                            *(uint8_t *)&local_ac8[2584] = v6->f0x312f8_8;
                            *(v256_u *)&local_ac8[2592] = *(v256_u *)(((char *)((void *)v6)) + 0x31300);
                            *(uint32_u *)&local_ac8[2624] = v6->f0x31320_32;
                            if (__builtin_expect(!!((int32_t)v9 < 1), 0)) {
                                v4 = 1.0f;
                            } else {
                                v16 = (uint64_t)local_b78 + (uint64_t)v9 * 80 + 96;
                                v17 = a3 == 0;
                                if (v17) {
                                    v18 = 0;
                                } else {
                                    v18 = 0x3f800000;
                                }
                                v19 = v17 ? (uint64_t)local_ac8 : v16;
                                v20 = v_shuffle32x4((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0);
                                *(uint128_t *)local_b28 = v20;
                                sub_144e2cfb0(((struct s_1402b1050_0 *)(v19)), local_af8, local_b28);
                                *(uint128_t *)local_b28 = v20;
                                sub_1451ba8a0(((struct s_1402b1050_0 *)(v19)), local_b48, local_b28);
                                local_ae8 = *(uint128_t *)local_b48;
                                sub_1452445a0(local_b28, &local_ae8);
                                v21 = *(uint128_t *)local_b28;
                                v22 = *(uint128_t *)&local_b28[32];
                                v23 = *(uint128_t *)&local_b28[16];
                                v24 = *(float_u *)&local_b28[8];
                                v25 = v_shuffle32x4(v21, v22, 0, 4, 1, 5);
                                v26 = v_shuffle32x4(v23, 0, 0, 4, 1, 5);
                                v27 = *(uint32_u *)&local_af8[4];
                                v28 = v_shuffle32x4(v25, v26, 0, 4, 1, 5);
                                v29 = v_shuffle32x4(v25, v26, 2, 6, 3, 7);
                                v30 = *(uint32_u *)local_af8;
                                v31 = *(uint32_u *)&local_af8[8];
                                v32 = v8->f0x44_32;
                                v33 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v21, v22, 2, 6, 3, 7), v_shuffle32x4(v23, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v28)));
                                v34 = v8->f0x40_32;
                                v35 = v8->f0x54_32;
                                v36 = v_fneg32x4(v28);
                                v37 = v_fneg32x4(v29);
                                v38 = v_fmuladd32x4(v37, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v36, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v33));
                                v39 = v8->f0x50_32;
                                v40 = f32_max_x86(f32_fma(v24, v8->f0x48_f32, -as_f32((uint32_t)v38)), f32_fma(v24, v8->f0x58_f32, -as_f32((uint32_t)v_fmuladd32x4(v37, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v36, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v33)))));
                                v4 = as_f32((uint32_t)(insert128(v38, (uint32_t)-(int32_t)(v40 != 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32(as_u32(v40) & 0x7fffffff) * 2.2222223f)), 0, 32)));
                            }
                        }
                    }
                }
            }
        }
        v41 = (struct s_14004d4a0_0 *)sub_1452c44c0(a1);
        *(uint8_t *)local_af8 = 0;
        sub_14004d4a0(v41, 0x8d776081, local_af8);
        if (*(uint8_t *)local_af8 == 0) {
            *(uint32_u *)&local_b78[44] = (uint32_t)sub_1408813d0(a1);
        } else {
            *(uint32_u *)&local_b78[44] = 0;
        }
        *(uint8_t *)local_b48 = 0;
        v42 = (void *)sub_1453932c0(a1);
        if ((uint8_t)sub_1434a2750(a1) == 0) {
            if (v42 == NULL) {
                v43 = 0;
            } else if ((uint8_t)sub_1434a2790(v42, local_b48, 0, 0)   == 0) {
                v43 = 0;
            } else {
                v43 = *(uint8_t *)local_b48 ^ 1;
            }
            v44 = *(uint8_t *)&local_b78[44];
            *(uint32_u *)local_ad8 = 0;
            if (__builtin_expect(!!(v44 == 0), 0)) {
                sub_14027f120(v41, 0x14bb2524c, local_ad8);
                if (v43 == 0) {
                    v2 = v2;
                    v45 = 0;
                } else {
                    v46 = 0x15feb5a50;
                    v2 = v2;
                    sub_14027f120(v41, v46, local_ad8);
                    v45 = 1;
                }
            } else {
                sub_14027f120(v41, 0x1f02e8926, local_ad8);
                v2 = v2;
                if (__builtin_expect(!!(v43 != 0), 0)) {
                    v47 = 0x13268e2b2;
                    sub_14027f120(v41, v47, local_ad8);
                    v45 = 1;
                } else {
                    v45 = 0;
                }
            }
        } else {
            v48 = *(uint8_t *)&local_b78[44];
            *(uint32_u *)local_ad8 = 0;
            v49 = v48 != 0 ? (uint64_t)0x13268e2b2 : 0x15feb5a50;
            sub_14027f120(v41, v48 == 0 ? (uint64_t)0x14bb2524c : 0x1f02e8926, local_ad8);
            sub_14027f120(v41, v49, local_ad8);
            v45 = 1;
        }
        if ((uint8_t)v2 != 0) {
            v50 = -40.0f;
        } else {
            v50 = 0.0f;
        }
        *(float_u *)local_ad8 = v50 + *(float_u *)local_ad8;
        if (__builtin_expect(!!(!v3), 1)) {
            *(uint32_u *)local_ad8 = 0x41f00000;
            if ((uint8_t)a2 == 0) {
                if ((uint8_t)sub_140066b50(v41, 0x75f0194a) == 0) {
                    if ((uint8_t)sub_140066b50(v41, 0x171a1ab1d) == 0) goto L_b34;
                }
                sub_14027f120(v41, 0x141030e4c, local_ad8);
                if (v45 == 0) {
                    if (*(uint8_t *)&local_b78[44] != 0) {
                        v51 = 0x1a04cc3a5;
                        sub_14027f120(v41, v51, local_ad8);
                    }
                } else {
                    sub_14027f120(v41, 0x1dd2a7dfe, local_ad8);
                    if (*(uint8_t *)&local_b78[44] != 0) {
                        sub_14027f120(v41, 0x1a04cc3a5, local_ad8);
                        v52 = 0x153f2f81c;
                        sub_14027f120(v41, v52, local_ad8);
                    }
                }
            } else {
                *(uint32_u *)local_ad8 = 0;
                v53 = 0x14a582434;
                sub_14027f120(v41, v53, local_ad8);
            }
        }
    L_b34:
        if (__builtin_expect(!!((uint8_t)sub_140066b50(v41, 0x318bdef0) == 0), 0)) {
            sub_1434a2800((uint32_t)a3, local_ad8, 0.0f, v42);
            return v4 * 0.017453292f * *(float_u *)local_ad8;
        }
        *(uint32_u *)local_b28 = 0;
        sub_14027f120(v41, 0x17921aae8, local_b28);
        if ((uint8_t)sub_140066b50(v41, 0x19faa84ae) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_140066b50(v41, 0x9faa84ae) == 0), 0)) {
                if (v3) {
                    if (*(uint8_t *)&local_b78[44] != 0) {
                        if ((uint8_t)sub_140066b50(v41, 0x1b2913bb0) != 0) goto L_b37;
                        if ((uint8_t)sub_140066b50(v41, 0xb2913bb0) != 0) goto L_b37;
                    }
                    if ((uint8_t)sub_140066b50(v41, 0x12484edda) != 0) goto L_b37;
                    v54 = 0x2484edda;
                } else {
                    if (*(uint8_t *)&local_b78[44] != 0) {
                        if ((uint8_t)sub_140066b50(v41, 0x1d8c9ce52) != 0) goto L_b37;
                        if ((uint8_t)sub_140066b50(v41, 0xd8c9ce52) != 0) goto L_b37;
                    }
                    if ((uint8_t)sub_140066b50(v41, 0x1bb66efd5) != 0) goto L_b37;
                    v54 = 0xbb66efd5;
                }
                if ((uint8_t)sub_140066b50(v41, v54) == 0) {
                    sub_1434a2800((uint32_t)a3, local_ad8, 0.0f, v42);
                    return v4 * 0.017453292f * *(float_u *)local_ad8;
                }
            }
        }
    L_b37:
        *(uint32_u *)local_ad8 = *(uint32_u *)local_b28;
        sub_1434a2800((uint32_t)a3, local_ad8, 0.0f, v42);
        v1 = as_u32(v4 * 0.017453292f * *(float_u *)local_ad8);
    }
    return as_f32(v1);
}

int32_t sub_1434a2750(struct s_1452c44c0_0 *a1)
{
    struct s_140066b50_0 *v1;

    v1 = (struct s_140066b50_0 *)sub_1452c44c0(a1);
    if ((uint8_t)sub_140066b50(v1, 0x1624fda1e) == 0) {
        return 0;
    }
    return sub_140066b50(v1, 0xbd5a26d2);
}

int8_t sub_1434a2790(void *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint8_t v1;
    uint32_t v2, v3;
    uint8_t local_38[8];

    sub_143496ef0(((struct s_14276f660_0 *)(local_38)));
    *(uint8_t *)local_38 = (*(uint8_t *)local_38 & 0xeb) | (a4 << 2);
    sub_1434a0170(((struct s_1409622f0_0 *)(a1)), ((struct s_1434a0170_1 *)(local_38)), a3);
    if ((*(uint8_t *)local_38 & 0x20) != 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&local_38[4];
        *(uint8_t *)a2 = v2 == 2;
        v3 = v2 - 1;
        v1 = v3 < 2;
    }
    return v1;
}

void sub_1434a2800(uint32_t a1, void *a2, float a3, void *a4)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1 > 1 || a4 == NULL), 0)) {
        return;
    }
    if (!(*(float_u *)a2 > -1.1920929e-7f)) {
        return;
    }
    v1 = *(uint8_t *)(((char *)(a4)) + 508);
    if ((*(uint8_t *)(((char *)(a4)) + 500) & 1) == 0) {
        if ((v1 & 2) == 0) {
            return;
        }
    } else if ((~((a1 == 1) ^ v1) & ((v1 & 2) == 0)) != 0) {
        return;
    }
    *(float_u *)a2 = a3;
    return;
}

int32_t sub_1434a2850(struct s_1434a2850_0 *a1, uint32_t a2)
{
    struct s_1434a2850_32 *v1;
    struct s_1434a2850_33 *v2;

    if (a1 != NULL) {
        v1 = (struct s_1434a2850_32 *)sub_1450bd950(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_1434a2850_33 *)v1->f0x2148_64;
            if (v2 != NULL) {
                return sub_140e1beb0(v2->f0x308d4_32, v2->f0x31330_32, ((void *)(v2->f0x31338_64)), a2);
            }
        }
    }
    return 0;
}

void *sub_1434a28a0(void)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xb12305d9)));
    if (v1 == 0) {
        v1 = ((uint64_t)(sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xf5292d1e)));
        if (v1 == 0) {
            return sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xd5d918d0);
        }
    }
    return (void *)v1;
}

void sub_1434a28f0(struct s_1434a28f0_0 *a1, void *a2)
{
    struct s_1434a28f0_32 *v1;
    struct s_1434a28f0_33 *v2;
    uint64_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v12, v14;
    struct s_144eadd50_3 *v11;
    void *v13;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint128_t local_c8;

    *(uint64_u *)a2 = 0x7f8000007f800000;
    *(uint64_u *)(((char *)(a2)) + 8) = 0x7f8000007f800000;
    v1 = (struct s_1434a28f0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1434a28f0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    }
    v3 = sub_143490380(v1);
    if (v2 == NULL || v3 == 0) {
        return;
    }
    sub_1451280a0(((struct s_140341340_1 *)(((char *)((void *)v2)) + 5264)), ((struct s_140341340_1 *)(local_e8)), v1, 2, 0);
    sub_145127700(((struct s_140b3f0b0_0 *)(local_d8)));
    v4 = sub_145128600(((struct s_14002fc40_0 *)(v2)), ((struct s_140341340_1 *)(local_e8)), a1->f0x600_64, v2->f0x2a2c_32, 0);
    sub_144fb81a0(((struct s_140030e40_0 *)(sub_144edcb10(v2))), &local_f8, 1);
    v5 = local_f8;
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
    v11 = (struct s_144eadd50_3 *)sub_144eade40(((struct s_14002cd70_0 *)(v1->f0x38_64)));
    v12 = (uint32_t)v4;
    local_108 = v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 816));
    sub_144eadd50(((struct s_140066dc0_0 *)(&local_c8)), &local_108, 0, v11);
    sub_140066dc0(((struct s_140066dc0_0 *)(&local_c8)));
    local_108 = local_c8;
    if ((uint8_t)sub_1434a5f50(a1, a2) != 0) {
        return;
    }
    if ((uint8_t)sub_143499c50(a1, &local_108, 0) == 0) {
        if ((a1->f0x1f4_8 & 0x40) != 0) {
            v13 = ((char *)((void *)a1)) + 1216;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (a1->f0x1fa_8 & 8) == 0) {
                v14 = *(uint128_t *)v13;
                *(uint128_t *)a2 = v14;
                return;
            }
        }
        sub_140e1ab80(v1, &local_108, a2, 0);
        return;
    }
    v14 = local_108;
    *(uint128_t *)a2 = v14;
    return;
}

int32_t sub_1434a2b10(struct s_1434a2b10_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    bool v1;
    struct s_1434a2b10_32 *v2;
    struct s_14013fb30_0 *v3;
    void *v4;
    uint64_t v5, v9;
    struct s_1434a2b10_33 *v6;
    float v7, v11, v29;
    uint128_t v8, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48;
    uint32_t local_b8;
    uint8_t local_a8[16];

    v1 = a1->f0x209_8 == 0;
    if ((v1 | a6) != 1) {
        return 0xffffffff;
    }
    v2 = (struct s_1434a2b10_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return 0xffffffff;
    }
    v3 = (struct s_14013fb30_0 *)sub_1434a03a0(v2);
    if (v3 == NULL) {
        return 0xffffffff;
    }
    v4 = (void *)a5;
    if (v1) {
        v5 = (uint32_t)sub_1434a2ff0(a1, a2, a4, v4, 1, 1, a7);
    } else {
        sub_143aa56c0(((struct s_140014c20_0 *)(&local_b8)));
        v6 = (struct s_1434a2b10_33 *)sub_144f3a1d0(v2->f0x9c_32);
        if (v6 == NULL) {
            v7 = 1.0f;
            v5 = 1;
        } else {
            v5 = v6->f0x17e8_32 != -1;
            v7 = *(float_u *)(g_14615d3c8 + (v5 << 2));
        }
        v8 = sub_140e18da0(v2);
        v9 = sub_1434a2fe0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v8, 0);
        ((void (*)(FD_ANYARGS))sub_1434a1a10)(v2, (uint8_t)v9, 0, 0xffffffff, 0,   &v10);
        if ((uint8_t)sub_1401ff310(v3, 0x6a1a615e) != 0) {
            sub_14013fb30(v3, local_a8, 0x6a1a615e);
            if (*(uint32_u *)local_a8 == 0x7fe3323f) {
                sub_143aa56c0(((struct s_140014c20_0 *)(local_a8)));
                v11 = as_f32((uint32_t)v10) * v7;
                *(uint128_t *)a4 = *(uint128_t *)local_a8;
                v12 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0), *(uint128_u *)a3);
                v13 = (uint128_t)as_u32(v11 * 0.63661975f);
                v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
                v15 = (v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v16 = v_ftosi_rtz32x4(v_fadd32x4(v14, v15));
                v17 = v_sitof32x4(v16);
                v18 = v_fmuladd32x4(v17, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v17, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0)));
                v19 = v_fmul32x4(v18, v18);
                v20 = v_fmuladd32x4(v_fmul32x4(v19, v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v18);
                v21 = v16 & u128(0x100000001, 0x100000001);
                v22 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v23 = v_select32x4(v_eq32x4(v21, 0), v20, v22);
                v24 = v_select32x4(v_sub32x4(0, v21), v20, v22);
                v25 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v16, v_eq32x4(v15, v15)) & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000)), v12);
                v26 = v_fmul32x4(v_select32x4(v_eq32x4(v16 & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000)), v12);
                v27 = v_shuffle32x4(v25, v25, 1, 0, 7, 7);
                v28 = v_fadd32x4(v26, v27);
                *(uint128_t *)v4 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v27, v26), v28, 0, 4, 1, 5), v_shuffle32x4(v12, v28, 2, 1, 5, 7), 2, 1, 4, 6);
                goto L_b12;
            }
        }
        v29 = as_f32((uint32_t)v10) * v7;
        v30 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0), *(uint128_u *)a3);
        v31 = (uint128_t)as_u32(v29 * 0.63661975f);
        v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
        v33 = (v32 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v34 = v_ftosi_rtz32x4(v_fadd32x4(v32, v33));
        v35 = v_sitof32x4(v34);
        v36 = v_fmuladd32x4(v35, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v35, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29), 0, 0, 0, 0)));
        v37 = v_fmul32x4(v36, v36);
        v38 = v_fmuladd32x4(v_fmul32x4(v37, v36), v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v36);
        v39 = v34 & u128(0x100000001, 0x100000001);
        v40 = v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v41 = v_select32x4(v_eq32x4(v39, 0), v38, v40);
        v42 = v_select32x4(v_sub32x4(0, v39), v38, v40);
        v43 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v34, v_eq32x4(v33, v33)) & u128(0x200000002, 0x200000002), 0), v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000)), v30);
        v44 = v_fmul32x4(v_select32x4(v_eq32x4(v34 & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000)), v30);
        v45 = v_shuffle32x4(v43, v43, 1, 0, 7, 7);
        v46 = v_fadd32x4(v44, v45);
        *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v45, v44), v46, 0, 4, 1, 5), v_shuffle32x4(v30, v46, 2, 1, 5, 7), 2, 1, 4, 6);
        *(uint128_t *)v4 = *(uint128_t *)a4;
    }
L_b12:
    local_b8 = v5;
    sub_1404b8950(v3, 0xacfdb3af, &local_b8, 0x8000);
    v47 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a3, *(uint128_u *)a4), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    local_b8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))) > 0.0f;
    sub_1404b8950(v3, 0x7b08b398, &local_b8, 0x8000);
    return v5;
}

int32_t sub_1434a2fe0(struct s_1434a5cc0_0 *a1, uint128_t a2, uint8_t a3)
{
    return sub_1434a5cc0(a1, a2, a3);
}

int32_t sub_1434a2ff0(struct s_1434a2ff0_0 *a1, void *a2, void *a3, void *a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    struct s_1434a2ff0_32 *v1;
    uint32_t v2, v10, v11, v18, v41, v56, v58, v59, v65, v67, v68, v70, v73, v93, v97, v100, v129, v178,
        v182, v255, v287;
    uint64_t v3, v12, v42, v55, v62, v72, v76, v90, v177, v229, v290;
    struct s_1434a2ff0_33 *v4;
    struct s_1434a2ff0_34 *v5;
    int8_t v6, v8, v64, v92, v179, v207, v256, v310;
    struct s_1401ff310_0 *v7;
    void *v9, *v71, *v96, *v128, *v181, *v233, *v254;
    uint128_t v13, v14, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v43, v44, v45, v46, v47, v50, v52, v53, v54, v60, v63,
        v74, v78, v79, v80, v81, v82, v83, v84, v87, v91, v94, v95, v98, v99, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v123, v126,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v149, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165,
        v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v185, v186, v187, v189, v190,
        v191, v192, v193, v194, v195, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v209,
        v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227,
        v228, v230, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250,
        v251, v252, v253, v258, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272,
        v273, v274, v275, v276, v277, v278, v281, v284, v286, v288, v289, v291, v293, v294, v295, v296,
        v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309;
    struct s_1434a2ff0_35 *v17;
    float v48, v49, v51, v85, v86, v88, v102, v121, v122, v124, v125, v130, v131, v150, v151, v180, v183,
        v184, v188, v210, v211, v231, v232, v235, v236, v259, v260, v279, v280, v282, v283, v292;
    struct s_1434a2ff0_36 *v57;
    struct s_140e1b420_0 *v61;
    struct s_140066b50_0 *v66;
    struct s_1434a2ff0_37 *v69;
    bool v75, v77, v89, v101, v127, v196, v208, v234, v257, v285;
    uint8_t local_1ea;
    uint8_t local_1e9;
    uint32_t local_1e8;
    uint8_t local_1e4[4];
    uint64_t local_1e0;
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_188[64];
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    *(uint64_u *)a3 = 0x7f8000007f800000;
    *(uint64_u *)(((char *)(a3)) + 8) = 0x7f8000007f800000;
    *(uint64_u *)a4 = 0x7f8000007f800000;
    *(uint64_u *)(((char *)(a4)) + 8) = 0x7f8000007f800000;
    v1 = (struct s_1434a2ff0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0xffffffff;
    }
    v2 = v1->f0x9c_32;
    v3 = ((uint64_t)(sub_144d9f7c0(v2)));
    v4 = (struct s_1434a2ff0_33 *)sub_1450bd950(v2);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return 0xffffffff;
    }
    v5 = (struct s_1434a2ff0_34 *)v4->f0x2148_64;
    if (__builtin_expect(!!(((v5 == NULL) | (v3 == 0)) != 0), 1)) {
        return 0xffffffff;
    }
    v6 = a7;
    *(uint64_u *)local_1d8 = v3;
    local_1e8 = (uint32_t)sub_140e18da0(v1);
    v7 = (struct s_1401ff310_0 *)sub_143490380(v1);
    v8 = a1->f0x1f4_8;
    v9 = ((char *)((void *)v5)) + 0x308d0;
    *(ptr_u *)local_1a8 = v9;
    local_1e9 = v8;
    *(uint64_u *)local_188 = 0x7f8000007f800000;
    *(uint64_u *)&local_188[8] = 0x7f8000007f800000;
    local_128 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    sub_140e1acf0(v1, a2, local_188, &local_128, ((uint64_t)(v9)), (v8 & 0x40) == 0, 1);
    sub_14349f660(a1, &local_138, 1, v6);
    *(ptr_u *)local_198 = v7;
    if ((uint8_t)sub_1401ff310(v7, 0xeda0eb5c) == 0) {
        v10 = 2;
    } else {
        v10 = (uint32_t)sub_1402648b0(((struct s_14004d4a0_0 *)(*(uint64_u *)local_198)), 0xeda0eb5c);
    }
    if (a5 == 0) {
        v11 = 0;
    } else {
        v11 = (__clobbered_rdx & 0xffffffffffffff00) | ((v10 != 2) | (uint8_t)sub_140e183b0(v1, 0));
    }
    v12 = *(uint64_u *)local_1d8;
    local_1e0 = (uint64_t)a3;
    *(uint32_u *)&local_188[48] = v11;
    if ((uint8_t)v11 != 0) {
        sub_143aa56c0(((struct s_140014c20_0 *)(local_148)));
        v13 = *(uint128_t *)local_148;
    } else {
        v14 = local_138;
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 1.1920929e-7f)) {
            sub_143aa56c0(((struct s_140014c20_0 *)(local_148)));
            v13 = *(uint128_t *)local_148;
        } else if (a6 == 0) {
            sub_143aa56c0(((struct s_140014c20_0 *)(local_148)));
            v13 = *(uint128_t *)local_148;
        } else {
            v17 = (struct s_1434a2ff0_35 *)sub_145033e90(((void *)(v12)));
            local_118 = *(uint128_t *)v17;
            v18 = v17->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_118, v18, 1,   &v19);
            *(uint32_u *)local_148 = v19;
            sub_1434a4840(a1, local_148, 0);
            v20 = *(uint32_u *)local_148;
            v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
            v22 = v_fcmp_olt32x4(v21, 0);
            v23 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v21, v_select32x4(v22, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v22, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v21);
            v24 = v_fmul32x4(v23, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v25 = (v24 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v26 = v_ftosi_rtz32x4(v_fadd32x4(v24, v25));
            v27 = v_sitof32x4(v26);
            v28 = v_fmuladd32x4(v27, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v27, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v23, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v29 = v_fmul32x4(v28, v28);
            v30 = v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v31 = v26 & u128(0x100000001, 0x100000001);
            v32 = v_fmuladd32x4(v_fmul32x4(v28, v29), v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v28);
            v33 = v_select32x4(v_eq32x4(v31, 0), v32, v30);
            v34 = v_select32x4(v_sub32x4(0, v31), v32, v30);
            v35 = v_select32x4(v_eq32x4(v26 & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000));
            v36 = v_select32x4(v_eq32x4(v_sub32x4(v26, v_eq32x4(v25, v25)) & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000));
            v37 = v_shuffle32x4(v35, v36, -1, 1, -1, 5);
            v38 = v_shuffle32x4(v_shuffle32x4(v35, v36, 0, 4, 1, 5), v35, 5, -1, -1, 3);
            v39 = v_fmuladd32x4(v38, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v37, u128(0x3f800000, 0x0)));
            v40 = v_fadd32x4(v39, v39);
            v13 = v_fadd32x4(v_fmuladd32x4(v40, v_shuffle32x4(v36, v36, 1, 1, 5, 5), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v38), v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7), v37)));
        }
    }
    v41 = (uint32_t)sub_143ade480(v5->f0x308d4_32, v5->f0x31330_32, ((void *)(v5->f0x31338_64)));
    if (v41 <= 1) {
        v13 = *(uint128_t *)local_188;
        if (v41 == 0) {
            v13 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    v42 = *(uint64_u *)atan2f;
    v43 = v_shuffle32x4(v13, v13, 1, 1, 3, 3);
    *(ptr_u *)local_1c8 = a4;
    v44 = ((fn_t)v42)(v13 ^ u128(0x8000000080000000, 0x8000000080000000), v43);
    v45 = local_128;
    v46 = v45 ^ u128(0x8000000080000000, 0x8000000080000000);
    v47 = v_shuffle32x4(v46, v46, 1, 1, 7, 7);
    *(uint128_t *)&local_188[16] = v46;
    v48 = as_f32((uint32_t)v44) - as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v42))(v45, v47));
    v49 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v48), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v50 = fmodf(v49 + v48, 6.2831855f);
    v51 = as_f32((uint32_t)v50) - v49;
    v52 = insert128(v50, as_u32(v51), 0, 32);
    v53 = insert128(v50, as_u32(v51 * 57.295776f), 0, 32);
    v54 = v_select32x4(insert128(v50, (uint32_t)-(int32_t)!(v51 <= -3.1415927f), 0, 32), v53, u128(0x4334000043340000, 0x4334000043340000));
    v55 = sub_1434a2fe0(((struct s_1400016d0_33 *)(a1->f0x10_64)), local_1e8, 0);
    v56 = v1->f0x9c_32;
    *(uint8_t *)&local_188[32] = v55;
    v57 = (struct s_1434a2ff0_36 *)sub_144f3a1d0(v56);
    if (v57 == NULL) {
        v58 = 0;
    } else {
        v58 = v57->f0x17e8_32;
    }
    *(uint32_u *)local_1b8 = v58;
    v59 = v10 != 2 ? v10 : (uint32_t)(0.0f > as_f32((uint32_t)v54));
    ((int8_t (*)(FD_ANYARGS))sub_1434a4f10)(a1,   &v60);
    v61 = ((struct s_140513ef0_32 *)(*(ptr_u *)local_1a8));
    local_f8 = *(uint128_t *)a2;
    v62 = sub_140e1b420(v61, &local_f8, v60);
    ((int8_t (*)(FD_ANYARGS))sub_1434a4f10)(a1,   &v63);
    local_108 = *(uint128_t *)a2;
    v64 = (uint8_t)sub_140e1b4e0(v61, &local_108, v63);
    local_1ea = v64;
    *(uint8_t *)local_1e4 = v62;
    v65 = -((uint32_t)(uint8_t)((v59 != 1) | ~v64) & 1) | 1;
    v66 = ((struct s_14004d4a0_0 *)(*(ptr_u *)local_198));
    v67 = v59 != 0 ? v65 : ((uint8_t)v62 == 0 ? v65 : 0);
    if ((uint8_t)sub_140066b50(v66, 0x5588c3b) == 0) {
        v68 = v67;
        v69 = ((struct s_14056a060_40 *)(*(ptr_u *)local_1d8));
        v70 = 0xffffffff;
        v71 = *(ptr_u *)local_1c8;
    } else {
        v72 = sub_140140130(v66, 0xfb3384e2, local_148);
        v73 = *(uint32_u *)local_148;
        if (((v73 < 2) & (uint8_t)v72) != 1) {
            v68 = v67;
            v69 = ((struct s_14056a060_40 *)(*(ptr_u *)local_1d8));
            v70 = 0xffffffff;
            v71 = *(ptr_u *)local_1c8;
        } else if ((((v73 == 1) & local_1ea) | ((v73 == 0) & *(uint8_t *)local_1e4)) != 1) {
            v68 = v67;
            v69 = ((struct s_14056a060_40 *)(*(ptr_u *)local_1d8));
            v70 = 0xffffffff;
            v71 = *(ptr_u *)local_1c8;
        } else if (v73 == v59) {
            v68 = v67;
            v69 = ((struct s_14056a060_40 *)(*(ptr_u *)local_1d8));
            v70 = 0xffffffff;
            v71 = *(ptr_u *)local_1c8;
        } else {
            ((void (*)(FD_ANYARGS))sub_143adda80)(v5, v73,   &v74);
            v69 = ((struct s_14056a060_40 *)(*(ptr_u *)local_1d8));
            if (!(1.5f > as_f32((uint32_t)v74))) {
                v68 = v67;
                v70 = 0xffffffff;
                v71 = *(ptr_u *)local_1c8;
            } else {
                v75 = f32_fma(as_f32((uint32_t)v47), as_f32((uint32_t)v43), as_f32((uint32_t)v13) * *(float_u *)&local_188[16]) >= 0.2f;
                v68 = v75 ? v73 : v67;
                v70 = v75 ? v73 : 0xffffffff;
                v71 = *(ptr_u *)local_1c8;
            }
        }
    }
    v76 = sub_1434a4f20(a2, ((struct s_140513ef0_32 *)(*(uint64_u *)local_1a8)), v5);
    v77 = (local_1e9 & 0x40) != 0;
    if (__builtin_expect(!!(v77), 1)) {
        v78 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v5)) + 0x31310), *(uint128_u *)(((char *)((void *)a1)) + 816));
        v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v82 = rsqrtps(v81);
        v83 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82);
        v84 = v_fmul32x4(v83, v78);
        v85 = as_f32((uint32_t)v44) - as_f32((uint32_t)as_u128(atan2f(v_fmuladd32x4(v_fneg32x4(v78), v83, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v84, v84, 1, 1, 3, 3))));
        v86 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v85), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v87 = fmodf(v86 + v85, 6.2831855f);
        v88 = as_f32((uint32_t)v87) - v86;
        v89 = *(uint32_u *)local_1b8 != 1;
        v90 = (uint64_t)v89 << 2;
        v91 = v_select32x4(insert128(v87, (uint32_t)-(int32_t)(v88 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v87, as_u32(v88), 0, 32));
        v92 = v89 ^ (uint8_t)((uint32_t)v_fcmp_olt32x4((uint128_t)*(uint32_u *)(g_1461713f8 + v90), v91) & (uint32_t)v_fcmp_olt32x4(v91, (uint128_t)*(uint32_u *)(g_1461713f0 + v90)));
        if ((v92 & 1) != 0) {
            v93 = 0x3f800000;
        } else {
            v93 = 0xbf800000;
        }
        v94 = *(uint128_t *)local_188;
        v95 = v_fmul32x4(v_shuffle32x4((uint128_t)v93, (uint128_t)v93, 0, 0, 0, 0), v94);
        v96 = (void *)local_1e0;
        v97 = (uint32_t)v92 & 1;
        v98 = u128(0x8000000080000000, 0x8000000080000000);
    } else {
        if ((((uint8_t)*(uint32_u *)&local_188[48] ^ 1) | (v68 == -1)) != 0) {
            if (*(uint8_t *)&local_188[32] != 0) {
                *(uint128_t *)local_198 = v52;
                *(uint128_t *)local_1a8 = v53;
                v99 = sub_1434a1a80(v1, (uint8_t)v76, v68, 0);
                v100 = *(uint32_u *)local_1b8;
                local_1e8 = v99;
                *(uint64_u *)local_1d8 = 0x8000000080000000;
                *(uint64_u *)&local_1d8[8] = 0x8000000080000000;
                v101 = v100 != -1;
                v102 = *(float_u *)(g_146171410 + ((uint64_t)v101 << 2));
                *(uint64_u *)local_1c8 = 0x3f0000003f000000;
                *(uint64_u *)&local_1c8[8] = 0x3f0000003f000000;
                v103 = (uint128_t)as_u32(v102 * -38.0f);
                v104 = (uint128_t)as_u32(v102 * -24.191551f);
                v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
                v106 = v_ftosi_rtz32x4(v_fadd32x4(v105, (v105 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v107 = v_sitof32x4(v106);
                v108 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v107, v_fmuladd32x4(v107, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v103, v103, 0, 0, 0, 0)));
                v109 = v_fmul32x4(v108, v108);
                v110 = v_fmuladd32x4(v_fmul32x4(v109, v108), v_fmuladd32x4(v109, v_fmuladd32x4(v109, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v108);
                v111 = v_fmuladd32x4(v109, v_fmuladd32x4(v109, v_fmuladd32x4(v109, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                *(uint64_u *)&local_188[32] = 0x100000001;
                *(uint64_u *)&local_188[40] = 0x100000001;
                v112 = v106 & u128(0x100000001, 0x100000001);
                v113 = v_select32x4(v_eq32x4(v112, 0), v110, v111);
                v114 = v_select32x4(v_sub32x4(0, v112), v110, v111);
                v115 = v113 ^ u128(0x8000000080000000, 0x8000000080000000);
                v116 = *(uint128_t *)&local_188[16];
                v117 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v106, v_eq32x4(v115, v115)) & u128(0x200000002, 0x200000002), 0), v114, v114 ^ u128(0x8000000080000000, 0x8000000080000000)), v116);
                v118 = v_fmul32x4(v_select32x4(v_eq32x4(v106 & u128(0x200000002, 0x200000002), 0), v113, v115), v116);
                v119 = (uint32_t)v117;
                v120 = v_fsub32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v118);
                v121 = as_f32((uint32_t)v44) - as_f32((uint32_t)as_u128(atan2f(v_shuffle32x4(v120, v120, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), as_f32((uint32_t)v118) + as_f32((uint32_t)v_shuffle32x4(v117, v117, 1, 1, 3, 3)))));
                v122 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v121), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v123 = fmodf(v122 + v121, 6.2831855f);
                v124 = v102 * 193.0f;
                v125 = as_f32((uint32_t)v123) - v122;
                v126 = v_select32x4(insert128(v123, (uint32_t)-(int32_t)(v125 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v123, as_u32(v125), 0, 32));
                if (__builtin_expect(!!(v100 == -1), 0)) {
                    v127 = !(v124 > as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v126)), v126, insert128(v126, as_u32(as_f32((uint32_t)v126) + 6.2831855f), 0, 32))));
                } else {
                    v127 = !(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v126)), insert128(v126, as_u32(as_f32((uint32_t)v126) + -6.2831855f), 0, 32), v126)) > v124);
                }
                v52 = *(uint128_t *)local_198;
                v98 = *(uint128_t *)local_1d8;
                v128 = (void *)local_1e0;
                v129 = v127 ? v70 : (uint32_t)v101;
                if (v129 == 0) {
                    v130 = -1.0f;
                } else if (v129 == 1) {
                    v130 = 1.0f;
                } else {
                    v130 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v54)), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                }
                v131 = v130 * as_f32(local_1e8);
                v94 = *(uint128_t *)local_188;
                v132 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v130), (uint128_t)as_u32(v130), 0, 0, 0, 0), v94);
                v133 = (uint128_t)as_u32(v131 * 0.63661975f);
                v134 = v_shuffle32x4(v133, v133, 0, 0, 0, 0);
                v135 = v_ftosi_rtz32x4(v_fadd32x4(v134, (v98 & v134) | *(uint128_u *)local_1c8));
                v136 = v_sitof32x4(v135);
                v137 = v_fmuladd32x4(v136, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v136, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v131), (uint128_t)as_u32(v131), 0, 0, 0, 0)));
                v138 = v_fmul32x4(v137, v137);
                v139 = v_fmuladd32x4(v138, v_fmuladd32x4(v138, v_fmuladd32x4(v138, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v140 = v_eq32x4(v135 & u128(0x200000002, 0x200000002), 0);
                v141 = v_fmuladd32x4(v_fmul32x4(v137, v138), v_fmuladd32x4(v138, v_fmuladd32x4(v138, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v137);
                v142 = v135 & *(uint128_u *)&local_188[32];
                v143 = v_select32x4(v_eq32x4(v142, 0), v141, v139);
                v144 = v_select32x4(v_sub32x4(0, v142), v141, v139);
                v53 = *(uint128_t *)local_1a8;
                v145 = v_fmul32x4(v_select32x4(v140, v143, v98 ^ v143), v132);
                v146 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v135, v_eq32x4(v140, v140)) & u128(0x200000002, 0x200000002), 0), v144, v98 ^ v144), v132);
                v147 = v_shuffle32x4(v146, v146, 1, 0, 7, 7);
                v148 = v_fadd32x4(v145, v147);
                *(uint128_t *)v128 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v147, v145), v148, 0, 4, 1, 5), v_shuffle32x4(v132, v148, 2, 1, 5, 7), 2, 1, 4, 6);
                *(uint128_t *)v71 = *(uint128_t *)v128;
                v97 = v129;
                goto L_b75;
            }
            v149 = *(uint128_t *)(((char *)((void *)a1)) + 1200);
            v150 = *(float_u *)(g_14615eac0 + ((uint64_t)(*(uint32_u *)local_1b8 == -1) << 2));
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v149 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v151 = v150;
                v152 = 0x42200000;
            } else {
                v153 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v150), (uint128_t)as_u32(v150), 0, 0, 0, 0), *(uint128_u *)local_188);
                *(uint128_t *)local_1d8 = (uint128_t)as_u32(v150);
                v154 = (uint128_t)as_u32(v150 * 0.6981317f);
                *(uint128_t *)local_1a8 = v153;
                v155 = (uint128_t)as_u32(v150 * 0.44444442f);
                v156 = v_shuffle32x4(v155, v155, 0, 0, 0, 0);
                v157 = (v156 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v158 = v_ftosi_rtz32x4(v_fadd32x4(v156, v157));
                v159 = v_sitof32x4(v158);
                v160 = v_fmuladd32x4(v159, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v159, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v154, v154, 0, 0, 0, 0)));
                v161 = v_fmul32x4(v160, v160);
                v162 = v_fmuladd32x4(v_fmul32x4(v161, v160), v_fmuladd32x4(v161, v_fmuladd32x4(v161, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v160);
                v163 = v158 & u128(0x100000001, 0x100000001);
                v164 = v_fmuladd32x4(v161, v_fmuladd32x4(v161, v_fmuladd32x4(v161, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v165 = v_select32x4(v_eq32x4(v163, 0), v162, v164);
                v166 = v_select32x4(v_sub32x4(0, v163), v162, v164);
                v167 = *(uint128_t *)&local_188[16];
                v168 = *(uint128_t *)local_1a8;
                v169 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v158, v_eq32x4(v157, v157)) & u128(0x200000002, 0x200000002), 0), v166, v166 ^ u128(0x8000000080000000, 0x8000000080000000)), v167);
                v170 = v_fmul32x4(v_select32x4(v_eq32x4(v158 & u128(0x200000002, 0x200000002), 0), v165, v165 ^ u128(0x8000000080000000, 0x8000000080000000)), v167);
                v171 = v_shuffle32x4(v169, v169, 1, 0, 7, 7);
                v172 = v_shuffle32x4(v_fmul32x4(v168, v149), 0, 0, 1, 2, 7);
                v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
                v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
                v175 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v171, v170), v_fadd32x4(v170, v171), 0, 4, 1, 5), v167, 2, 1, 6, 7), v168), 0, 0, 1, 2, 7);
                v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
                v151 = as_f32((uint32_t)*(uint128_t *)local_1d8);
                v152 = v_select32x4(insert128(v174, (uint32_t)-(int32_t)(as_f32((uint32_t)v174) < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7)))), 0, 32), u128(0x41a0000041a00000, 0x41a0000041a00000), u128(0x4220000042200000, 0x4220000042200000));
            }
            v177 = sub_140e175c0(v1);
            v178 = v69->f0x149c_32;
            if (__builtin_expect(!!(v178 == 0), 0)) {
                v179 = 0;
            } else {
                if (v178 != 5) goto L_b66;
                v180 = v69->f0x1490_f32;
                v179 = !(1e-6f >= f32_max_x86(as_f32(as_u32(v180) ^ 0x80000000), v180));
            }
            if (__builtin_expect(!!(v179 == 0 && (a1->f0x1f4_8 & 1) == 0 && (uint8_t)v177 == 1 && !(-3.1415927f >= v51)), 1)) {
                if (80.0f > as_f32((uint32_t)(v53 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    v181 = (void *)local_1e0;
                    v182 = *(uint32_u *)local_1b8;
                    *(uint128_t *)v181 = v13;
                    if (v182 == 0) {
                        return 0xffffffff;
                    }
                    if ((uint8_t)sub_140e1ac80(v1, local_1e8, 0, 0) == 0) {
                        v183 = as_f32((uint32_t)v54);
                    } else {
                        v184 = as_f32((uint32_t)v152) * v151;
                        if (v182 == -1) {
                            v185 = u128(0xc2340000c2340000, 0xc2340000c2340000);
                            v186 = u128(0x4234000042340000, 0x4234000042340000);
                            v187 = insert128(v152, (uint32_t)-(int32_t)(v184 < as_f32((uint32_t)v54)), 0, 32);
                        } else {
                            v185 = u128(0x4234000042340000, 0x4234000042340000);
                            v186 = u128(0xc2340000c2340000, 0xc2340000c2340000);
                            v187 = insert128(v54, (uint32_t)-(int32_t)(as_f32((uint32_t)v54) < v184), 0, 32);
                        }
                        v183 = as_f32((uint32_t)v_select32x4(v187, v186, v185));
                    }
                    v188 = v183 * 0.017453292f;
                    *(uint64_u *)local_1d8 = 0x3f0000003f000000;
                    *(uint64_u *)&local_1d8[8] = 0x3f0000003f000000;
                    v189 = (uint128_t)as_u32(v183 * 0.01111111f);
                    v190 = v_shuffle32x4(v189, v189, 0, 0, 0, 0);
                    v191 = v_ftosi_rtz32x4(v_fadd32x4(v190, (v190 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v192 = v_sitof32x4(v191);
                    v193 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v192, v_fmuladd32x4(v192, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v188), (uint128_t)as_u32(v188), 0, 0, 0, 0)));
                    v194 = v_fmul32x4(v193, v193);
                    v195 = v_fmuladd32x4(v_fmul32x4(v194, v193), v_fmuladd32x4(v194, v_fmuladd32x4(v194, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v193);
                    v196 = 0.0f > v188;
                    v197 = v_fmuladd32x4(v194, v_fmuladd32x4(v194, v_fmuladd32x4(v194, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v198 = v191 & u128(0x100000001, 0x100000001);
                    v199 = v_select32x4(v_eq32x4(v198, 0), v195, v197);
                    v200 = v_select32x4(v_sub32x4(0, v198), v195, v197);
                    v201 = v_eq32x4(v191 & u128(0x200000002, 0x200000002), 0);
                    v202 = *(uint128_t *)&local_188[16];
                    v203 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v191, v_eq32x4(v201, v201)) & u128(0x200000002, 0x200000002), 0), v200, v200 ^ u128(0x8000000080000000, 0x8000000080000000)), v202);
                    v204 = v_fmul32x4(v_select32x4(v201, v199, v199 ^ u128(0x8000000080000000, 0x8000000080000000)), v202);
                    v205 = v_shuffle32x4(v203, v203, 1, 0, 7, 7);
                    v206 = v_fadd32x4(v204, v205);
                    *(uint128_t *)v181 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v205, v204), v206, 0, 4, 1, 5), v_shuffle32x4(v202, v206, 2, 1, 5, 7), 2, 1, 4, 6);
                    *(uint128_t *)v71 = *(uint128_t *)v181;
                    if ((*(uint8_t *)local_1e4 & (v188 > 0.0f)) == 0) {
                        v207 = local_1ea & v196;
                        local_1ea = v207;
                        if (v207 == 0) {
                            return 2;
                        }
                    }
                    v208 = !(v188 > 0.0f);
                    v209 = sub_1434a2010(v1, (uint8_t)v76, v208, 0);
                    v210 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v188), 0xbf800000, 0x3f800000));
                    v211 = as_f32((uint32_t)v209) * v210;
                    v212 = (uint128_t)as_u32(v211 * 0.63661975f);
                    v213 = v_shuffle32x4(v212, v212, 0, 0, 0, 0);
                    v214 = v_ftosi_rtz32x4(v_fadd32x4(v213, (v213 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)local_1d8));
                    v215 = v_sitof32x4(v214);
                    v216 = v_fmuladd32x4(v215, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v215, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v211), (uint128_t)as_u32(v211), 0, 0, 0, 0)));
                    v217 = v_fmul32x4(v216, v216);
                    v218 = v_fmuladd32x4(v217, v_fmuladd32x4(v217, v_fmuladd32x4(v217, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v219 = v_fmuladd32x4(v_fmul32x4(v217, v216), v_fmuladd32x4(v217, v_fmuladd32x4(v217, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v216);
                    v220 = v214 & u128(0x100000001, 0x100000001);
                    v221 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v210), (uint128_t)as_u32(v210), 0, 0, 0, 0), *(uint128_u *)local_188);
                    v222 = v_select32x4(v_eq32x4(v220, 0), v219, v218);
                    v223 = v_select32x4(v_sub32x4(0, v220), v219, v218);
                    v224 = v_fmul32x4(v_select32x4(v_eq32x4(v214 & u128(0x200000002, 0x200000002), 0), v222, v222 ^ u128(0x8000000080000000, 0x8000000080000000)), v221);
                    v225 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v214, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v223, v223 ^ u128(0x8000000080000000, 0x8000000080000000)), v221);
                    v226 = v_shuffle32x4(v225, v225, 1, 0, 7, 7);
                    v227 = v_fadd32x4(v224, v226);
                    *(uint128_t *)v181 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v226, v224), v227, 0, 4, 1, 5), v_shuffle32x4(v221, v227, 2, 1, 5, 7), 2, 1, 4, 6);
                    v228 = *(uint128_t *)v181;
                    v97 = v208;
                    *(uint128_t *)v71 = v228;
                    return v97;
                }
            }
        L_b66:
            if (!(-3.1415927f >= v51)) {
                if (120.0f > as_f32((uint32_t)(v53 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    v229 = *(uint32_u *)local_1b8 == -1;
                    v230 = sub_1434a2010(v1, (uint8_t)v76, v68, 0);
                    v231 = *(float_u *)(g_146171408 + (v229 << 2));
                    if ((a1->f0x1f4_8 & 1) == 0) {
                        v232 = as_f32((uint32_t)v54);
                    } else {
                        v232 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v231 < as_f32((uint32_t)v54)), u128(0x42b4000042b40000, 0x42b4000042b40000), u128(0xc2b40000c2b40000, 0xc2b40000c2b40000)));
                    }
                    v233 = (void *)local_1e0;
                    v234 = !(v232 > v231);
                    if (v234) {
                        v235 = 1.0f;
                    } else {
                        v235 = -1.0f;
                    }
                    v236 = v235 * as_f32((uint32_t)v230);
                    v237 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v235), (uint128_t)as_u32(v235), 0, 0, 0, 0), *(uint128_u *)local_188);
                    v238 = (uint128_t)as_u32(v236 * 0.63661975f);
                    v239 = v_shuffle32x4(v238, v238, 0, 0, 0, 0);
                    v240 = (v239 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v241 = v_ftosi_rtz32x4(v_fadd32x4(v239, v240));
                    v242 = v_sitof32x4(v241);
                    v243 = v_fmuladd32x4(v242, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v242, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v236), (uint128_t)as_u32(v236), 0, 0, 0, 0)));
                    v244 = v_fmul32x4(v243, v243);
                    v245 = v_fmuladd32x4(v_fmul32x4(v244, v243), v_fmuladd32x4(v244, v_fmuladd32x4(v244, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v243);
                    v246 = v241 & u128(0x100000001, 0x100000001);
                    v247 = v_fmuladd32x4(v244, v_fmuladd32x4(v244, v_fmuladd32x4(v244, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v248 = v_select32x4(v_eq32x4(v246, 0), v245, v247);
                    v249 = v_select32x4(v_sub32x4(0, v246), v245, v247);
                    v250 = v_fmul32x4(v_select32x4(v_eq32x4(v241 & u128(0x200000002, 0x200000002), 0), v248, v248 ^ u128(0x8000000080000000, 0x8000000080000000)), v237);
                    v251 = v_fmul32x4(v237, v_select32x4(v_eq32x4(v_sub32x4(v241, v_eq32x4(v240, v240)) & u128(0x200000002, 0x200000002), 0), v249, v249 ^ u128(0x8000000080000000, 0x8000000080000000)));
                    v252 = v_shuffle32x4(v251, v251, 1, 0, 7, 7);
                    v253 = v_fadd32x4(v250, v252);
                    *(uint128_t *)v233 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v252, v250), v253, 0, 4, 1, 5), v_shuffle32x4(v237, v253, 2, 1, 5, 7), 2, 1, 4, 6);
                    v228 = *(uint128_t *)v233;
                    v97 = v234;
                    *(uint128_t *)v71 = v228;
                    return v97;
                }
            }
            v254 = (void *)local_1e0;
            *(uint128_t *)v254 = v13;
            v228 = *(uint128_t *)v254;
            v97 = 3;
            *(uint128_t *)v71 = v228;
            return v97;
        }
        v255 = *(uint32_u *)local_1b8;
        *(uint8_t *)local_1c8 = v76;
        *(uint128_t *)local_198 = v52;
        *(uint128_t *)local_1a8 = v53;
        if (__builtin_expect(!!(v255 != -1), 0)) {
            v256 = ((v68 ^ 1) | (v255 ^ 1)) == 0;
        } else {
            v256 = 1;
            if (v68 != 0) {
                v256 = ((v68 ^ 1) | (v255 ^ 1)) == 0;
            }
        }
        v257 = v68 == 0;
        v258 = sub_1434a4fa0(v256);
        v259 = *(float_u *)(g_146171428 + ((uint64_t)v257 << 2));
        *(float_u *)local_1e4 = v259;
        v260 = v259 * as_f32((uint32_t)v258);
        v261 = sub_1434a4fc0(v256);
        *(uint64_u *)local_1d8 = 0x8000000080000000;
        *(uint64_u *)&local_1d8[8] = 0x8000000080000000;
        *(uint64_u *)local_1b8 = 0x3f0000003f000000;
        *(uint64_u *)&local_1b8[8] = 0x3f0000003f000000;
        v262 = (uint128_t)as_u32(v260 * 0.63661975f);
        v263 = v_shuffle32x4(v262, v262, 0, 0, 0, 0);
        v264 = v_ftosi_rtz32x4(v_fadd32x4(v263, (v263 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v265 = v_sitof32x4(v264);
        v266 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v265, v_fmuladd32x4(v265, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v260), (uint128_t)as_u32(v260), 0, 0, 0, 0)));
        v267 = v_fmul32x4(v266, v266);
        v268 = v_fmuladd32x4(v_fmul32x4(v267, v266), v_fmuladd32x4(v267, v_fmuladd32x4(v267, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v266);
        v269 = v_fmuladd32x4(v267, v_fmuladd32x4(v267, v_fmuladd32x4(v267, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint64_u *)&local_188[48] = 0x100000001;
        *(uint64_u *)&local_188[56] = 0x100000001;
        v270 = v264 & u128(0x100000001, 0x100000001);
        v271 = v_select32x4(v_eq32x4(v270, 0), v268, v269);
        v272 = v_select32x4(v_sub32x4(0, v270), v268, v269);
        v273 = v_eq32x4(v264 & u128(0x200000002, 0x200000002), 0);
        v274 = *(uint128_t *)&local_188[16];
        v275 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v264, v_eq32x4(v273, v273)) & u128(0x200000002, 0x200000002), 0), v272, v272 ^ u128(0x8000000080000000, 0x8000000080000000)), v274);
        v276 = v_fmul32x4(v_select32x4(v273, v271, v271 ^ u128(0x8000000080000000, 0x8000000080000000)), v274);
        v277 = (uint32_t)v275;
        v278 = v_fsub32x4(v_shuffle32x4(v277, v277, 0, 0, 0, 0), v276);
        v279 = as_f32((uint32_t)v44) - as_f32((uint32_t)as_u128(atan2f(v_shuffle32x4(v278, v278, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), as_f32((uint32_t)v276) + as_f32((uint32_t)v_shuffle32x4(v275, v275, 1, 1, 3, 3)))));
        v280 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v279), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v281 = fmodf(v280 + v279, 6.2831855f);
        v282 = f32_fma(as_f32((uint32_t)v261), *(float_u *)local_1e4, -v260);
        v283 = as_f32((uint32_t)v281) - v280;
        v284 = v_select32x4(insert128(v281, (uint32_t)-(int32_t)(v283 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v281, as_u32(v283), 0, 32));
        if (v257) {
            v285 = !(v282 > as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v284)), v284, insert128(v284, as_u32(as_f32((uint32_t)v284) + 6.2831855f), 0, 32))));
        } else {
            v285 = !(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v284)), insert128(v284, as_u32(as_f32((uint32_t)v284) + -6.2831855f), 0, 32), v284)) > v282);
        }
        v94 = *(uint128_t *)local_188;
        v96 = (void *)local_1e0;
        v286 = local_1e8;
        v287 = v285 ? (uint32_t)v257 : v68;
        v288 = *(uint32_u *)(g_14615eac0 + ((uint64_t)(v287 == 0) << 2));
        v289 = v_shuffle32x4(v288, v288, 0, 0, 0, 0);
        *(uint128_t *)v96 = v_fmul32x4(v289, v94);
        v290 = sub_1434a2fe0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v286, 0);
        ((void (*)(FD_ANYARGS))sub_1434a1a10)(v1, (uint8_t)v290, *(uint8_t *)local_1c8, v68, 0,   &v291);
        v292 = as_f32((uint32_t)v289) * as_f32((uint32_t)v291);
        v98 = *(uint128_t *)local_1d8;
        v293 = (uint128_t)as_u32(v292 * 0.63661975f);
        v294 = v_shuffle32x4(v293, v293, 0, 0, 0, 0);
        v295 = v_ftosi_rtz32x4(v_fadd32x4(v294, (v98 & v294) | *(uint128_u *)local_1b8));
        v296 = v_sitof32x4(v295);
        v297 = v_fmuladd32x4(v296, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v296, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v292), (uint128_t)as_u32(v292), 0, 0, 0, 0)));
        v298 = v_fmul32x4(v297, v297);
        v299 = v_fmuladd32x4(v298, v_fmuladd32x4(v298, v_fmuladd32x4(v298, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v300 = v_eq32x4(v295 & u128(0x200000002, 0x200000002), 0);
        v301 = v_fmuladd32x4(v_fmul32x4(v298, v297), v_fmuladd32x4(v298, v_fmuladd32x4(v298, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v297);
        v302 = v295 & *(uint128_u *)&local_188[48];
        v303 = v_select32x4(v_eq32x4(v302, 0), v301, v299);
        v304 = v_select32x4(v_sub32x4(0, v302), v301, v299);
        v305 = *(uint128_t *)v96;
        v306 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v295, v_eq32x4(v300, v300)) & u128(0x200000002, 0x200000002), 0), v304, v98 ^ v304), v305);
        v307 = v_fmul32x4(v_select32x4(v300, v303, v98 ^ v303), v305);
        v308 = v_shuffle32x4(v306, v306, 1, 0, 7, 7);
        v309 = v_fadd32x4(v307, v308);
        v95 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v308, v307), v309, 0, 4, 1, 5), v_shuffle32x4(v305, v309, 2, 1, 5, 7), 2, 1, 4, 6);
        v53 = *(uint128_t *)local_1a8;
        v52 = *(uint128_t *)local_198;
        v97 = v287;
    }
    *(uint128_t *)v96 = v95;
    v310 = *(uint8_t *)&local_188[32];
    *(uint128_t *)v71 = *(uint128_t *)v96;
    if (v310 == 0) {
        return v97;
    }
L_b75:
    if (((uint8_t)(v_fcmp_ugt32x4(v52, 0xc0490fdb) & v_fcmp_uge32x4(0x43020000, v53 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) & 1) == 0 && !v77) {
        if (v97 != 0) {
            v94 = v98 ^ v94;
        }
        *(uint128_t *)v71 = v94;
    }
    return v97;
}

void sub_1434a4840(struct s_1434a4840_0 *a1, void *a2, void *a3)
{
    struct s_1434a4840_32 *v1;
    uint32_t v2, v6, v9, v17, v35, v37, v38, v40, v41, v60;
    uint64_t v3, v7, v23, v36, v53;
    struct s_1434a4840_33 *v4;
    struct s_1434a4840_34 *v5;
    void *v8, *v49;
    uint128_t v10, v11, v13, v14, v15, v16, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v32,
        v34, v42, v43, v44, v45, v46, v47, v48, v50, v51, v52, v54, v55, v56, v57;
    uint8_t v12, v39, v58;
    float v30, v31, v33;
    struct s_140140130_0 *v59;
    uint8_t local_be8[64];
    uint8_t local_ba8[16];
    uint8_t local_b98[16];
    uint128_t local_b88;
    uint128_t local_b78;
    uint8_t local_b68[16];
    uint8_t local_b58[28];
    uint8_t local_b38[25];
    uint128_t local_b18;
    uint128_t local_b08;
    uint128_t local_af8;
    uint8_t local_ae8[16];
    uint8_t local_ad8[2640];

    v1 = (struct s_1434a4840_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = ((uint64_t)(sub_144d9f7c0(v2)));
    v4 = (struct s_1434a4840_33 *)sub_1450bd950(v2);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1434a4840_34 *)v4->f0x2148_64;
    if (((v5 == NULL) | (v3 == 0)) != 0) {
        return;
    }
    if (v5->f0x308d4_32 == 0) {
        return;
    }
    v6 = *(uint32_u *)a2;
    *(uint64_u *)&local_b38[16] = 0x3f00000000000000;
    *(uint128_t *)local_b38 = 0;
    *(uint8_t *)&local_b38[24] = 2;
    sub_144e2d0f0(local_b38, v6);
    if ((a1->f0x1f6_8 & 0x40) == 0) {
        v7 = (uint64_t)local_b38;
    } else {
        v7 = ((uint64_t)(sub_144ecfea0(((void *)(v3)))));
    }
    sub_144fb81a0(((struct s_140030e40_0 *)(v7)), local_ba8, 1);
    v8 = ((char *)((void *)a1)) + 912;
    sub_14349f660(a1, &local_b88, 1, 0);
    v9 = a1->f0x1f0_32;
    if (v9 != -1) {
        v10 = *(uint128_t *)(((char *)((void *)a1)) + 864);
        if (v9 != 1) {
            v10 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        local_b88 = v10;
    }
    v11 = *(uint128_t *)v8;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v12 = 0;
    } else {
        v13 = local_b88;
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v16) > 1.1920929e-7f)) {
            v12 = 0;
        } else {
            v17 = a1->f0x1e8_32;
            if (v17 != -1) {
                v18 = rsqrtps(v16);
                v19 = *(uint128_t *)(((char *)((void *)a1)) + 928);
                if (v17 != 1) {
                    v19 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v20 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v16);
                v13 = v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v19);
                local_b88 = v13;
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            }
            v21 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_1434a5220(a1, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x441_8, v8, local_ae8, ((uint64_t)(local_b68)));
            v22 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v23 = *(uint64_u *)atan2f;
            v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v25 = rsqrtps(v24);
            v26 = v_fmul32x4(v25, v25);
            v27 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v26, v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25);
            v28 = v_fmul32x4(v27, v13);
            v29 = ((fn_t)v23)(v_fmuladd32x4(v_fneg32x4(v13), v27, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v28, v28, 1, 1, 3, 3), v26, v27);
            v30 = as_f32((uint32_t)v29) - as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v23))(v11, v_shuffle32x4(v21, v21, 1, 1, 7, 7)));
            v31 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v30), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v32 = fmodf(v31 + v30, 6.2831855f);
            v33 = as_f32((uint32_t)v32) - v31;
            v34 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v33 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v32, as_u32(v33), 0, 32));
            v35 = v_fcmp_olt32x4((uint128_t)*(uint32_u *)local_ae8, v34) & v_fcmp_olt32x4(v34, (uint128_t)*(uint32_u *)local_b68);
            v12 = (uint8_t)v35 & 1;
        }
    }
    v36 = sub_1434a15b0();
    v37 = v12;
    v38 = (uint8_t)v36 == 0 ? v37 : ((a1->f0x1f8_8 & 8) == 0 ? v37 : 1);
    v39 = (uint8_t)sub_1434a5670(a1) == 0 ? 1 : v38;
    v40 = v5->f0x308d4_32;
    v41 = (uint32_t)sub_143ade480(v40, v5->f0x31330_32, ((void *)(v5->f0x31338_64)));
    if (!(v41 > 1)) {
        if (v41 == 0) {
            *(uint128_t *)local_ae8 = 0;
            sub_1451ba8a0(((struct s_1402b1050_0 *)(((char *)((void *)v5)) + 0x308e0)), local_b98, local_ae8);
            *(uint128_t *)local_b68 = *(uint128_u *)local_b98 ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            *(uint64_u *)local_ae8 = 0x3f8000003f800000;
            *(uint64_u *)&local_ae8[8] = 0x3f8000003f800000;
            sub_1451ba8a0(((struct s_1402b1050_0 *)(((char *)((void *)v5)) + (uint64_t)(v40 - 1) * 80 + 0x308e0)), local_b68, local_ae8);
        }
        *(uint128_t *)local_ba8 = *(uint128_t *)local_b68;
    } else {
        if (v39 == 0) {
            *(uint128_t *)local_b58 = 0;
            *(uint32_u *)&local_b58[16] = 0x3f800000;
            *(ptr_u *)local_b68 = v1;
            sub_1434a51b0(local_b58, v1);
            *(uint8_t *)&local_b58[20] = 0;
            *(uint32_u *)&local_b58[24] = (uint32_t)sub_1434a5700(v1);
            sub_140e19b70(((struct s_140513ef0_32 *)(local_ae8)), local_b68);
            sub_144fb81a0(((struct s_140030e40_0 *)(local_b38)), &local_af8, 1);
            v42 = local_b88;
            v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = rsqrtps(v45);
            v47 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v45), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v42), local_af8);
            if ((uint8_t)sub_1434a5770(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
                if (__builtin_expect(!!((uint8_t)sub_1434a5090(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0), 0)) {
                    ((int8_t (*)(FD_ANYARGS))sub_1434a4f10)(a1,   &v48);
                    v49 = ((char *)((void *)a1)) + 832;
                    local_b08 = *(uint128_t *)v49;
                    if ((uint8_t)sub_140e1b420(((struct s_140513ef0_32 *)(local_ae8)), &local_b08, v48) == 0) {
                        ((int8_t (*)(FD_ANYARGS))sub_1434a4f10)(a1,   &v50);
                        local_b18 = *(uint128_t *)v49;
                        if ((uint8_t)sub_140e1b4e0(((struct s_140513ef0_32 *)(local_ae8)), &local_b18, v50) == 0) {
                            v51 = *(uint128_t *)(((char *)((void *)a1)) + 928);
                            goto L_b26;
                        }
                        v52 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        v53 = (uint64_t)local_be8 + (uint64_t)(*(uint32_u *)&local_ae8[4] - 1) * 80 + 272;
                    } else {
                        v52 = 0;
                        v53 = (uint64_t)local_ad8;
                    }
                    *(uint128_t *)local_b98 = v52;
                    sub_1451ba8a0(((struct s_1402b1050_0 *)(v53)), &local_b78, local_b98);
                    v51 = local_b78;
                    goto L_b26;
                }
            }
            sub_140e1acf0(v1, ((char *)((void *)a1)) + 816, local_b98, &local_b78, ((uint64_t)(local_ae8)), 0, 1);
            v51 = *(uint128_t *)local_b98;
        L_b26:
            v54 = v_shuffle32x4(v_fmul32x4(v51, v47), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = v51 ^ u128(0x8000000080000000, 0x8000000080000000);
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)))) {
                v57 = v56;
            } else {
                v57 = v51;
            }
            *(uint128_t *)local_ba8 = v57;
            v58 = a1->f0x1f4_8;
            if ((v58 & 2) == 0 && (v58 & 1) != 0) {
                v59 = (struct s_140140130_0 *)sub_1434a03a0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
                if (v59 != NULL) {
                    if ((uint8_t)sub_140140130(v59, 0x348f8189, local_b98) != 0) {
                        v60 = *(uint32_u *)local_b98;
                        if (v60 == 1) {
                            *(uint128_t *)local_ba8 = v51;
                        } else if (v60 == 0) {
                            *(uint128_t *)local_ba8 = v56;
                        }
                    }
                }
            }
        } else {
            sub_144fb81a0(((struct s_140030e40_0 *)(local_b38)), local_ba8, 1);
        }
    }
    if (a3 != NULL) {
        *(uint8_t *)a3 = v39;
    }
    *(uint32_u *)a2 = (uint32_t)as_u128(atan2f((uint128_t)*(uint32_u *)local_ba8 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_ba8[4]));
    return;
}

int8_t sub_1434a4f10(struct s_1434a4f10_0 *a1)
{
    return sub_1434a4fe0(((struct s_14349f030_0 *)(a1)), a1->f0x4ac_32);
}

int8_t sub_1434a4f20(void *a1, struct s_1434a4f20_1 *a2, struct s_14349a310_1 *a3)
{
    uint8_t local_42[1];
    uint8_t local_41;
    uint32_t local_40;
    uint32_t local_3c;
    uint128_t local_38;
    uint8_t local_28[16];

    if (a2->f0x4_32 != 0) {
        local_3c = 0xffffffff;
        local_40 = 0x3f800000;
        local_38 = *(uint128_t *)a1;
        if ((uint8_t)sub_144e2e750(a2, &local_38, local_28, &local_40, ((uint64_t)(&local_3c))) != 0) {
            sub_14349a310(a2, a3, &local_41, local_42);
            return local_41;
        }
    }
    return 0;
}

float sub_1434a4fa0(uint8_t a1)
{
    if (a1 != 0) {
        return -55.0f;
    }
    return -30.0f;
}

float sub_1434a4fc0(uint8_t a1)
{
    if (a1 != 0) {
        return 200.0f;
    }
    return 170.0f;
}

int8_t sub_1434a4fe0(struct s_1434a4fe0_0 *a1, uint128_t a2)
{
    uint8_t v1, v2;
    struct s_14013fb30_0 *v3;
    bool v4;
    uint32_t v5;
    uint32_t local_2c;

    v1 = a1->f0x20c_8;
    if ((uint8_t)sub_1434a5090(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_14013fb30_0 *)sub_143490380(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        if (v3 == NULL) {
            v2 = 0;
        } else {
            sub_14013fb30(v3, &local_2c, 0x6a1a615e);
            v2 = local_2c == 0x8da2e8b;
        }
    }
    v4 = (uint8_t)(v1 - 1) < 3;
    v5 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    sub_143208fd0(a2, v4, v5 == 9, v5 == 11, (((a1->f0x4f4_32 != -1) & v4) | v2) & 1);
    return v2;
}

int32_t sub_1434a5090(struct s_1434a5090_0 *a1)
{
    struct s_1434a5090_32 *v1;
    struct s_1434a5090_33 *v2;
    float v3;
    bool v4;
    uint64_t v5, v6, v8;
    uint8_t v7;
    uint8_t local_58[12];

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1434a5090_32 *)sub_1450bd950(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_1434a5090_33 *)v1->f0x2148_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((int32_t)v2->f0x308d4_32 < 1) {
        return 0;
    }
    if ((uint8_t)sub_140e18450(a1, 1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140e183b0(a1, 1) != 0) {
        return 0;
    }
    sub_1434a51b0(local_58, a1);
    v3 = *(float_u *)&local_58[8];
    v4 = 1.1920929e-7f > *(float_u *)local_58;
    if (v4) {
        v5 = 0;
    } else if (*(float_u *)&local_58[4] > -1.1920929e-7f) {
        v5 = 0;
    } else {
        v6 = sub_140e1beb0(v2->f0x308d4_32, v2->f0x31330_32, ((void *)(v2->f0x31338_64)), 96);
        v5 = ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
    }
    if (v4 || 1.1920929e-7f > v3) {
        v7 = 0;
    } else {
        v8 = sub_140e1beb0(v2->f0x308d4_32, v2->f0x31330_32, ((void *)(v2->f0x31338_64)), 96);
        v7 = (uint32_t)v8 > 1;
    }
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | v7);
}

void sub_1434a51b0(void *a1, struct s_1452c44c0_0 *a2)
{
    struct s_14013fb30_0 *v1;
    uint32_t local_1c;

    *(uint128_t *)a1 = 0;
    v1 = (struct s_14013fb30_0 *)sub_1452c44c0(a2);
    if (v1 != NULL) {
        sub_14013fb30(v1, &local_1c, 0x6a1a615e);
        if (__builtin_expect(!!(local_1c != 0x63d33609), 0)) {
            *(uint128_t *)a1 = 0;
            sub_1404b8f60(v1, 0x32fa1659, a1); return;
        }
    }
    return;
}

void sub_1434a5220(struct s_1434a5220_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v43, *v44;
    struct s_1434a5220_32 *v2, *v33;
    uint64_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v24, v27, v34;
    float v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26, v28, v29, v30, v31, v32, v35,
        v36, v37, v38, v39, v40, v41, v42, v45;
    bool v14;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;

    v1 = (void *)a5;
    *(uint32_u *)v1 = 0x3ef14639;
    *(uint32_u *)a4 = 0xbef14639;
    if ((uint8_t)a2 != 5) {
        if ((uint8_t)sub_1434a5c60(a1, 1, 1) == 0) goto L_b3;
    }
    *(uint32_u *)v1 = a1->f0x2ec_32;
    *(uint32_u *)a4 = a1->f0x2e8_32;
L_b3:
    v2 = (struct s_1434a5220_32 *)a1->f0x10_64;
    if (sub_143490380(v2) != 0) {
        v3 = sub_1434a15d0(v2);
        v4 = *(uint128_t *)a3;
        v5 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_143aa56c0(((struct s_140014c20_0 *)(&local_88)));
        v6 = local_88;
        v7 = v_shuffle32x4(v_fmul32x4(v6, v5), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7), v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7), v_shuffle32x4(v4, v4, 1, 2, 4, 7))));
        v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2))), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v11 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if (!(as_f32((uint32_t)v11) > -1.0f)) {
            v12 = 180.0f;
        } else if (!(1.0f > as_f32((uint32_t)v11))) {
            v12 = 0.0f;
        } else {
            v12 = as_f32((uint32_t)as_u128(acosf(v11))) * 57.295776f;
        }
        v13 = as_f32((uint32_t)v10) * v12;
        sub_143adeb40(&local_94, &local_98, &local_8c, &local_90);
        v14 = (uint32_t)v3 == 0;
        if (v14) {
            v15 = f32_max_x86(v13, 0.0f);
        } else if ((uint32_t)v3 != 1) {
            v15 = 0.0f;
        } else {
            v15 = f32_min_x86(v13, 0.0f);
        }
        v16 = as_f32(local_94);
        v17 = as_f32(local_98) - v16;
        if (v17 != 0.0f) {
            v18 = as_f32(as_u32(v15) & 0x7fffffff) - v16;
            if (v18 != 0.0f) {
                v19 = v18 / v17;
                v20 = as_f32((uint32_t)~(int32_t)-(int32_t)(v19 < 0.0f) & as_u32(f32_min_x86(1.0f, v19)));
            } else {
                v20 = 0.0f;
            }
        } else {
            v20 = 0.0f;
        }
        v21 = as_f32((uint32_t)v10) * 0.017453292f;
        v22 = as_f32(local_8c);
        v23 = f32_fma(v20, as_f32(local_90) - v22, v22);
        *(float_u *)a4 = f32_fma(v21, f32_min_x86(v23, 0.0f), *(float_u *)a4);
        *(float_u *)v1 = f32_fma(v21, f32_max_x86(v23, 0.0f), *(float_u *)v1);
        sub_143adeb60(&local_94, &local_98, &local_8c, &local_90);
        if (v14) {
            v24 = insert128(v10, as_u32(f32_min_x86(v13, 0.0f)), 0, 32);
        } else if ((uint32_t)v3 != 1) {
            v24 = 0;
        } else {
            v24 = insert128(v10, as_u32(f32_max_x86(v13, 0.0f)), 0, 32);
        }
        v25 = as_f32(local_94);
        v26 = as_f32(local_98) - v25;
        if (v26 != 0.0f) {
            v27 = v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v28 = as_f32((uint32_t)v27) - v25;
            if (v28 != 0.0f) {
                v29 = v28 / v26;
                v30 = as_f32((uint32_t)(~insert128(v27, (uint32_t)-(int32_t)(v29 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v29)), 0, 32)));
            } else {
                v30 = 0.0f;
            }
        } else {
            v30 = 0.0f;
        }
        v31 = as_f32(local_8c);
        v32 = f32_fma(v30, as_f32(local_90) - v31, v31);
        *(float_u *)a4 = f32_fma(v21, f32_max_x86(v32, 0.0f), *(float_u *)a4);
        *(float_u *)v1 = f32_fma(v21, f32_min_x86(v32, 0.0f), *(float_u *)v1);
        v33 = (struct s_1434a5220_32 *)a1->f0x10_64;
        v34 = sub_144e2d5a0(((struct s_140341340_1 *)(((char *)(sub_144d9f7c0(v33->f0x9c_32))) + 5264)), v33, &local_94, 0, 0);
        sub_143adeb80(&local_94, &local_98, &local_8c, &local_90);
        v35 = as_f32(local_94);
        if (as_f32((uint32_t)v34) > v35) {
            v36 = as_f32((uint32_t)v34) - v35;
            if (v36 != 0.0f) {
                v37 = as_f32(local_98) - v35;
                if (v37 != 0.0f) {
                    v38 = v36 / v37;
                    v39 = as_f32((uint32_t)~(int32_t)-(int32_t)(v38 < 0.0f) & as_u32(f32_min_x86(1.0f, v38)));
                } else {
                    v39 = 0.0f;
                }
            } else {
                v39 = 0.0f;
            }
            v40 = as_f32(local_8c);
            v41 = f32_fma(v39, as_f32(local_90) - v40, v40) * 0.017453292f;
            if ((uint32_t)v3 != 1) {
                v42 = f32_min_x86(as_f32(as_u32(v41) ^ 0x80000000), 0.0f);
                v43 = v1;
                v44 = a4;
            } else {
                v42 = f32_max_x86(v41, 0.0f);
                v43 = a4;
                v44 = v1;
            }
            *(float_u *)v43 = v42 + *(float_u *)v43;
            *(float_u *)v44 = f32_fma(v42, 0.5f, *(float_u *)v44);
        }
    }
    if ((uint8_t)a2 != 1) {
        v45 = *(float_u *)v1;
    } else {
        *(float_u *)a4 = *(float_u *)a4 + -0.17453292f;
        v45 = *(float_u *)v1 + 0.17453292f;
    }
    *(float_u *)v1 = f32_max_x86(v45, 0.05235988f);
    *(float_u *)a4 = f32_min_x86(*(float_u *)a4, -0.05235988f);
    return;
}

uint64_t sub_1434a5670(struct s_1434a5670_0 *a1)
{
    struct s_1434a5670_32 *v1;
    struct s_140066b50_0 *v2;
    uint64_t v3, v4;
    struct s_1434a5670_33 *v5;
    int8_t v6;

    v1 = (struct s_1434a5670_32 *)a1->f0x10_64;
    v2 = (struct s_140066b50_0 *)sub_143490380(v1);
    v3 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(((v2 == NULL) | (v1 == NULL)) != 0 || ((a1->f0x1f8_8 & 0x40) == 0 && a1->f0x214_32 == 0)), 0)) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = sub_140066b50(v2, 0x10265cde9);
    if ((uint8_t)v4 == 0) {
        v3 = (v4 & 0xffffffffffffff00) | 1;
    } else {
        v5 = (struct s_1434a5670_33 *)sub_1452503a0(v1->f0x9c_32);
        if (v5 == NULL) {
            v3 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        } else {
            v6 = v5->f0x420_8;
            v3 = ((uint64_t)v5 & 0xffffffffffffff00) | ((v6 > 31) | v6);
        }
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int32_t sub_1434a5700(struct s_1434a5700_0 *a1)
{
    struct s_1434a5700_32 *v1;
    uint32_t v2;
    struct s_14004d4a0_0 *v3;
    uint8_t local_19;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1434a5700_32 *)sub_144f3a1d0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14004d4a0_0 *)sub_1452c44c0(a1);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            local_19 = 0;
            sub_14004d4a0(v3, 0x4e739292, &local_19);
            if (local_19 != 0) {
                v2 = 0;
            } else {
                v2 = (uint32_t)(v1->f0x17e8_32 != -1) + 1;
            }
        }
    }
    return v2;
}

int8_t sub_1434a5770(struct s_1434a5770_0 *a1)
{
    struct s_1434a5770_32 *v1;
    struct s_1434a5770_33 *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1434a5770_32 *)sub_1450bd950(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1434a5770_33 *)v1->f0x2148_64;
    if (v2 == NULL || (int32_t)v2->f0x308d4_32 < 1) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)((void *)v2)) + 0x31310) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    if (!(v2->f0x31320_f32 > 0.0f)) {
        return 0;
    }
    if ((uint8_t)sub_140e18450(a1, 1) != 0) {
        v3 = sub_140e183b0(a1, 1);
        return (uint8_t)v3 ^ 1;
    }
    return 0;
}

int8_t sub_1434a5810(struct s_1453932c0_0 *a1)
{
    struct s_1434a5810_32 *v1;
    uint8_t v2;

    v1 = (struct s_1434a5810_32 *)sub_1453932c0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x20c_8;
    }
    return v2;
}

int32_t sub_1434a5830(struct s_1453932c0_0 *a1)
{
    struct s_1434a5830_32 *v1, *v2;

    v1 = (struct s_1434a5830_32 *)sub_1453932c0(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_1434a5830_32 *)sub_1434a5770(((struct s_1400016d0_33 *)(v1->f0x10_64)));
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

void sub_1434a5860(struct s_140e1a120_0 *a1, struct s_1453932c0_0 *a2, struct s_1434a5920_2 *a3)
{
    struct s_1434a5920_0 *v1;

    v1 = (struct s_1434a5920_0 *)sub_1453932c0(a2);
    if (v1 == NULL) {
        sub_140e1a120(a1); return;
    }
    sub_1434a5920(v1, a1, a3); return;
}

void sub_1434a58a0(void *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = *(uint64_u *)a2;
    v2 = (uint32_t)(v1 >> 32);
    if (__builtin_expect(!!((((uint32_t)v1 > 32) | ((uint32_t)(v1 >> 32) == 0)) != 0), 0)) {
        v3 = v1;
    } else {
        if (*(uint32_u *)a1 < (uint32_t)(v1 >> 32)) {
            *(uint32_u *)a1 = (uint32_t)(v1 >> 32);
        }
        v4 = (v2 << 4) + (v2 << 6);
        v5 = 16;
        for (;;) {
            sub_145419390(((struct s_1402b1050_0 *)(((char *)(a1)) + v5)), ((struct s_1402b1050_0 *)(((char *)(a2)) + v5)));
            if (v5 - v4 != -64) {
                v5 = v5 + 80;
            } else {
                break;
            }
        }
        v3 = *(uint64_u *)a2;
    }
    *(uint64_u *)a1 = v3;
    *(uint64_u *)a2 = 32;
    return;
}

void sub_1434a5920(struct s_1434a5920_0 *a1, struct s_1434a5920_1 *a2, struct s_1434a5920_2 *a3)
{
    struct s_1434a5920_32 *v1;
    struct s_1434a5920_33 *v2;
    struct s_1434a5920_34 *v3;
    int32_t v4;
    uint32_t v5, v24;
    uint64_t v6, v9;
    struct s_145419390_1 *v7, *v10;
    struct s_145419390_0 *v8, *v11;
    uint128_t v12, v14, v15, v16, v18, v19, v20, v21, v22, v23;
    float v13;
    uint8_t v17;
    void *v25, *v26;
    v256_t v27, v28;
    uint8_t local_148[32];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[80];

    sub_140e1a120(a2);
    v1 = (struct s_1434a5920_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1434a5920_33 *)sub_1450bd950(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1434a5920_34 *)v2->f0x2148_64;
    if (v3 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint64_t)v3 + 0x308d0 == (uint64_t)a2), 0)) {
        v4 = a2->f0x4_32;
    } else {
        a2->f0x4_32 = 0;
        v5 = v3->f0x308d4_32;
        if (v5 != 0) {
            *(ptr_u *)&local_148[24] = a3;
            v6 = (uint64_t)v5 << 4;
            if (__builtin_expect(!!(a2->f0x0_32 < v5), 0)) {
                a2->f0x0_32 = v5;
            }
            v7 = ((struct s_1402b1050_0 *)(((char *)((void *)v3)) + 0x308e0));
            v8 = ((struct s_1402b1050_0 *)(((char *)((void *)a2)) + 16));
            v9 = v6 + ((uint64_t)v5 << 6);
            do {
                v10 = ((struct s_1402b1050_0 *)(((char *)((void *)v7)) + 80));
                v11 = ((struct s_1402b1050_0 *)(((char *)((void *)v8)) + 80));
                sub_145419390(v8, v7);
                v7 = v10;
                v8 = v11;
                v9 = v9 - 80;
            } while (v9 != 0);
            a3 = ((struct s_140005a50_0 *)(*(ptr_u *)&local_148[24]));
            a2->f0x4_32 = v5;
        }
        *(uint128_t *)(((char *)((void *)a2)) + 2576) = *(uint128_t *)(((char *)((void *)v3)) + 0x312e0);
        a2->f0xa20_64 = v3->f0x312f0_64;
        a2->f0xa28_8 = v3->f0x312f8_8;
        v4 = v5;
    }
    a2->f0xa50_32 = v3->f0x31320_32;
    *(v256_u *)(((char *)((void *)a2)) + 2608) = *(v256_u *)(((char *)((void *)v3)) + 0x31300);
    if (v4 < 1) {
        return;
    }
    v12 = *(uint128_t *)(((char *)((void *)a2)) + 2624);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    v13 = a2->f0xa50_f32;
    if (!(v13 > 0.0f)) {
        return;
    }
    v14 = *(uint128_t *)a3;
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if (1.1920929e-7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
        return;
    }
    v17 = a1->f0x1fa_8;
    if ((v17 & 4) != 0) {
        if ((v17 & 0x10) != 0) {
            *(uint128_t *)local_148 = *(uint128_t *)(((char *)((void *)a1)) + 1216);
            v18 = *(uint128_t *)local_148;
        } else {
            v18 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0)), *(uint128_u *)(((char *)((void *)a1)) + 1424), v12);
            *(uint128_t *)local_148 = v18;
        }
        sub_140e1acf0(v1, local_148, &local_c8, &local_d8, ((uint64_t)(a2)), 0, 1);
        sub_144e2cca0(a2);
        sub_144e2cc80(((struct s_1402b1050_0 *)(local_b8)));
        *(uint8_t *)&local_b8[72] = 4;
        v19 = local_c8;
        v20 = a3->f0x0_32;
        v21 = a3->f0x4_32;
        v22 = a3->f0x8_32;
        v23 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), local_d8, v18);
        local_e8 = v23;
        local_f8 = v23;
        local_108 = v_fmuladd32x4(v19, v_shuffle32x4(v22, v22, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v23);
        local_118 = v_fmuladd32x4(v_fneg32x4(v19), v_shuffle32x4(v21, v21, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v23);
        sub_144e2ccd0(((struct s_1402b1050_0 *)(local_b8)), &local_118, &local_108, &local_f8, ((uint64_t)(&local_e8)));
        v24 = a2->f0x4_32;
        a2->f0x4_32 = v24 + 1;
        v25 = ((char *)((void *)a2)) + (uint64_t)v24 * 80;
        v26 = ((char *)(v25)) + 16;
        sub_144e2cc80(((struct s_1402b1050_0 *)(v26)));
        v27 = *(v256_u *)local_b8;
        v28 = *(v256_u *)&local_b8[48];
        *(v256_u *)(((char *)(v25)) + 48) = *(v256_u *)&local_b8[32];
        *(v256_u *)v26 = v27;
        *(v256_u *)(((char *)(v25)) + 64) = v28;
    } else {
        local_128 = v_shuffle32x4(v14, v14, 1, 2, 5, 5);
        sub_14349aa10(a2, ((struct s_1400262f0_0 *)(((char *)((void *)v3)) + 0x31330)), v14, ((struct s_140089a50_32 *)(&local_128)), 0, 0);
    }
    return;
}

int8_t sub_1434a5c60(struct s_1434a0170_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t local_30[8];

    sub_143496ef0(((struct s_14276f660_0 *)(local_30)));
    *(uint8_t *)local_30 = (a3 << 4) | (*(uint8_t *)local_30 & 0xeb);
    sub_1434a0170(a1, ((struct s_1434a0170_1 *)(local_30)), a2);
    return (*(uint32_u *)&local_30[4] - 1 < 2) & ((*(uint8_t *)local_30 & 0x20) == 0);
}

int32_t sub_1434a5cc0(struct s_1434a5cc0_0 *a1, float a2, uint8_t a3)
{
    uint32_t v1, v6, v7, v8;
    struct s_1434a5cc0_32 *v2;
    struct s_1434a5cc0_33 *v3;
    struct s_140066b50_0 *v4;
    uint128_t v5;
    uint64_t v9;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1434a5cc0_32 *)sub_1450bd950(v1);
    v3 = (struct s_1434a5cc0_33 *)sub_144d9f7c0(v1);
    v4 = (struct s_140066b50_0 *)sub_1452c44c0(a1);
    if (((v4 == NULL) | (v2 == NULL)) != 0) {
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_1405f3720)(a1,   &v5);
    v6 = v2->f0x2090_32;
    if (v6 != 5) {
        v7 = v6;
    } else {
        v7 = v3->f0x14_32;
    }
    v8 = ((uint64_t)v3 & 0xffffffffffffff00) | ((a2 > as_f32((uint32_t)v5)) & ((v7 == 0) | a3));
    v9 = sub_140066b50(v4, 0xbbd75a10);
    if (!(a2 >= as_f32((uint32_t)v5)) || (uint8_t)v9 == 0) {
        return v8;
    }
    if (((a3 ^ 1) | (uint8_t)sub_1434a5db0(a1)) != 1) {
        return v8;
    }
    v8 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1434a2850(a1, 4160) == 0);
    return v8;
}

uint64_t sub_1434a5db0(struct s_1453932c0_0 *a1)
{
    struct s_1434a5de0_0 *v1;

    v1 = (struct s_1434a5de0_0 *)sub_1453932c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1434a5de0(v1);
}

uint64_t sub_1434a5de0(struct s_1434a5de0_0 *a1)
{
    return sub_1434a5e00(a1, (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25));
}

uint64_t sub_1434a5e00(struct s_1434a5e00_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!((uint32_t)a2 > 6), 0)) {
        return sub_1434a5e60(a1, a2);
    }
    v1 = (uint32_t)a2 & 0x1f;
    if (__builtin_expect(!!(lshr32(29, v1) & 1), 0)) {
        v2 = 0;
    } else {
        if (!(lshr32(96, v1) & 1)) {
            return sub_1434a5e60(a1, a2);
        }
        v3 = sub_143ade8b0(((struct s_14004d4a0_0 *)(sub_143490380(((struct s_1400016d0_33 *)(a1->f0x10_64))))));
        if ((uint8_t)v3 != 0) {
            a2 = (uint32_t)a2;
            return sub_1434a5e60(a1, a2);
        }
        v2 = (v3 & 0xffffffffffffff00) | (a1->f0x1f7_8 >> 7);
    }
    return v2;
}

uint64_t sub_1434a5e60(struct s_1434a5e60_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_1434a5e60_33 *v2;
    struct s_1404b8f60_0 *v3;
    uint32_t v4;
    uint128_t local_18;

    if (a2 > 11) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    switch ((uint64_t)a2) {
    case 0: case 4: case 7:
        v1 = 1;
        break;
    case 1: case 2: case 3: case 8:
        v1 = 0;
        break;
    case 5: case 6:
        v2 = (struct s_1434a5e60_33 *)sub_1452503a0(*(uint32_u *)(a1->f0x10_64 + 156));
        v1 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        if (v2 != NULL) {
            if ((v2->f0xd0_32 & 0x7ff) == 280 && (int8_t)v2->f0x420_8 >= 0) {
                return sub_143490360(((struct s_1400016d0_33 *)(a1->f0x10_64)));
            }
        }
        break;
    case 9:
        v1 = a1->f0x1f7_8;
        break;
    case 10:
        v1 = 1.1920929e-7f > a1->f0xd4_f32;
        break;
    case 11:
        v3 = (struct s_1404b8f60_0 *)sub_143490380(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        local_18 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        sub_1404b8f60(v3, 0xd3c5608, &local_18);
        v4 = movemask32x4(v_fcmp_olt32x4(local_18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v1 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v4 & 7) == 0);
        break;
    default:
        __unreachable();
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t sub_1434a5f50(struct s_1434a5f50_0 *a1, void *a2)
{
    struct s_1434a5f50_32 *v1;
    uint32_t v2, v3, v33, v41;
    struct s_1434a5f50_33 *v4;
    void *v5, *v7, *v8, *v25;
    struct s_1434a5f50_34 *v6;
    uint128_t v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v24, v26, v27, v28, v29, v30, v31,
        v32, v34, v35, v36, v37, v38, v39, v40, v42, v45, v49, v50, v51;
    uint64_t v10;
    float v20, v21, v23, v43, v44, v46, v47, v48, v52, v53, v54;
    uint8_t local_158[4];
    uint8_t local_154[4];
    uint32_t local_150;
    uint32_t local_14c;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[20];
    uint128_t local_c8;
    uint8_t local_b8[8];

    v1 = (struct s_1434a5f50_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x9c_32;
        v4 = (struct s_1434a5f50_33 *)sub_1450bd950(v3);
        if (v4 == NULL) {
            v2 = 0;
        } else {
            v5 = (void *)v4->f0x2148_64;
            if (v5 == NULL) {
                v2 = 0;
            } else if ((a1->f0x1f4_8 & 0x40) == 0) {
                v2 = 0;
            } else {
                v6 = (struct s_1434a5f50_34 *)sub_144f3a1d0(v3);
                if (v6 == NULL) {
                    v2 = 0;
                } else if (v6->f0x17e8_32 == 0) {
                    v2 = 0;
                } else {
                    sub_143aa56c0(((struct s_140014c20_0 *)(local_b8)));
                    v7 = ((char *)(v5)) + 0x31310;
                    v8 = ((char *)((void *)a1)) + 832;
                    v9 = v_fsub32x4(*(uint128_t *)v7, *(uint128_u *)v8);
                    v10 = *(uint64_u *)atan2f;
                    v11 = v_shuffle32x4(v9, 0, 0, 1, 6, 3);
                    v12 = ((fn_t)v10)((uint128_t)*(uint32_u *)local_b8 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_b8[4], u128(0x8000000080000000, 0x8000000080000000));
                    v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                    v16 = rsqrtps(v15);
                    v17 = v_fmul32x4(v16, v16);
                    v18 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v17, v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16);
                    v19 = v_fmul32x4(v18, v9);
                    v20 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v10))(v_fmuladd32x4(v_fneg32x4(v9), v18, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v19, v19, 1, 1, 3, 3), v17)) - as_f32((uint32_t)v12);
                    v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v22 = fmodf(v21 + v20, 6.2831855f);
                    v23 = as_f32((uint32_t)v22) - v21;
                    v24 = insert128(v22, as_u32(v23), 0, 32);
                    if (-3.1415927f >= v23) {
                        return 0;
                    }
                    if (!(2.0943952f > as_f32((uint32_t)(v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                        return 0;
                    }
                    v25 = ((char *)(v5)) + 0x308d0;
                    local_138 = 0;
                    local_14c = 0xffffffff;
                    local_150 = 0x3f800000;
                    local_c8 = *(uint128_t *)v8;
                    if ((uint8_t)sub_144e2e750(((struct s_140513ef0_32 *)(v25)), &local_c8, &local_138, &local_150, ((uint64_t)(&local_14c))) == 0) {
                        v2 = 0;
                    } else {
                        local_148 = 0;
                        if ((uint8_t)sub_1434a63c0(((struct s_140513ef0_32 *)(v25)), &local_148, local_154, ((uint64_t)(local_158))) == 0) {
                            v2 = 0;
                        } else {
                            v26 = *(uint128_t *)v7;
                            v27 = local_138;
                            *(uint128_t *)local_e8 = 0;
                            *(uint32_u *)&local_e8[16] = 0;
                            v28 = v_fsub32x4(v27, v26);
                            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                            v32 = rsqrtps(v31);
                            local_f8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28);
                            sub_1452444e0(local_e8, &local_f8);
                            v33 = *(uint32_u *)&local_e8[16];
                            v2 = ((uint64_t)v25 & 0xffffffffffffff00) | 1;
                            local_108 = *(uint128_t *)local_e8;
                            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_108, v33, 1,   &v34);
                            *(uint128_t *)local_e8 = 0;
                            v35 = local_148;
                            *(uint32_u *)&local_e8[16] = 0;
                            v36 = v_fsub32x4(v35, v26);
                            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                            v40 = rsqrtps(v39);
                            local_118 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36);
                            sub_1452444e0(local_e8, &local_118);
                            v41 = *(uint32_u *)&local_e8[16];
                            local_128 = *(uint128_t *)local_e8;
                            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_128, v41, 1,   &v42);
                            v43 = as_f32((uint32_t)v42) - as_f32((uint32_t)v34);
                            v44 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v43), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                            v45 = fmodf(v44 + v43, 6.2831855f);
                            v46 = as_f32((uint32_t)v45) - v44;
                            v47 = as_f32((uint32_t)v_select32x4(insert128(v45, (uint32_t)-(int32_t)(v46 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v45, as_u32(v46), 0, 32)));
                            v48 = f32_max_x86(as_f32(as_u32(v47) ^ 0x80000000), v47);
                            v49 = v_fsub32x4(v27, v35);
                            v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                            v52 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)));
                            v53 = as_f32(rsqrtss(as_u32(v52)));
                            v54 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v52) & as_u32(f32_fma(f32_fma(v53 * v53 * v52, -0.5f, 0.5f), v53, v53) * v52));
                            *(uint128_t *)a2 = *(uint128_t *)(!(1.0f > v54) ? (uint64_t)&local_138 : (!(v48 >= 0.0f) ? (uint64_t)&local_138 : (!(1.9198622f > v48) ? (uint64_t)&local_138 : (!(v54 >= 0.0f) ? (uint64_t)&local_138 : (uint64_t)&local_148))));
                        }
                    }
                }
            }
        }
    }
    return v2;
}

int8_t sub_1434a63c0(struct s_144e2e750_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint128_t local_58;
    uint128_t local_48;

    sub_140be38b0(&local_48);
    sub_143aa56c0(((struct s_140014c20_0 *)(&local_58)));
    local_48 = v_fsub32x4(local_48, local_58);
    return sub_144e2e750(a1, &local_48, a2, a3, a4);
}

void sub_1434a6430(struct s_1434a6460_0 *a1)
{
    if (a1 != NULL) {
        sub_1434a6460(a1); return;
    }
    return;
}

void sub_1434a6440(struct s_1434a6450_0 *a1)
{
    if (a1 != NULL) {
        sub_1434a6450(a1); return;
    }
    return;
}

void sub_1434a6450(struct s_1434a6450_0 *a1)
{
    a1->f0x1f8_8 = a1->f0x1f8_8 | 0x80;
    return;
}

void sub_1434a6460(struct s_1434a6460_0 *a1)
{
    a1->f0x1f9_8 = a1->f0x1f9_8 | 4;
    return;
}

void sub_1434a6470(struct s_1402191e0_0 *a1, uint8_t a2)
{
    uint8_t local_1;

    if (a2 == 0) {
        sub_1402191e0(a1, 0xb6070d77); return;
    }
    local_1 = 1;
    sub_140264ac0(a1, 0xb6070d77, &local_1, 0x8000);
    return;
}

void sub_1434a64b0(struct s_1434a64b0_0 *a1)
{
    struct s_1434a64b0_32 *v1;
    uint64_t v2, v36, v38;
    struct s_14017c310_0 *v3;
    struct s_1434a64b0_33 *v4;
    uint128_t v5, v6, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v37, v40, v41, v42, v43, v44, v45, v46, v49, v50, v51,
        v53, v54, v57;
    void *v7, *v8;
    struct s_1434a64b0_34 *v11;
    int32_t v12, v39, v60;
    float v47, v48, v55, v56, v58, v59;
    uint8_t v52;
    uint8_t local_e8[16];
    uint32_t local_cc;
    uint8_t local_c8[24];
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];

    if (__builtin_expect(!!((a1->f0x1fb_8 & 0xc) != 0), 0)) {
        return;
    }
    v1 = (struct s_1434a64b0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    }
    v3 = (struct s_14017c310_0 *)sub_1434a03a0(v1);
    if (((v3 == NULL) | (v2 == 0)) != 0) {
        return;
    }
    v4 = (struct s_1434a64b0_33 *)sub_145033e90(((void *)(v2)));
    v5 = *(uint128_t *)v4;
    v6 = v4->f0x10_64;
    sub_144fb81a0(((struct s_140030e40_0 *)(sub_144ecfea0(((void *)(v2))))), local_e8, 1);
    v7 = ((char *)((void *)a1)) + 2080;
    v8 = ((char *)((void *)a1)) + 2272;
    sub_140066dc0(((struct s_140066dc0_0 *)(v7)));
    v9 = *(uint128_t *)v7;
    sub_140066dc0(((struct s_140066dc0_0 *)(v8)));
    v10 = v_fadd32x4(v_fmuladd32x4(v9, u128(0xbe99999abe99999a, 0xbe99999abe99999a), v_fneg32x4(*(uint128_u *)(((char *)((void *)a1)) + 816))), *(uint128_u *)v8);
    v11 = (struct s_1434a64b0_34 *)sub_1452503a0(v1->f0x9c_32);
    if (v11 != NULL) {
        v12 = v11->f0xd0_32;
        if (!((v12 & 0x7ff) == 281)) {
            if ((int32_t)(v12 << 21) >> 21 == 277) {
                v39 = v11->f0x74c_32;
                *(uint128_t *)local_c8 = 0;
                *(uint64_u *)&local_c8[16] = 0x3f00000000000000;
                sub_144e2d0f0(local_c8, v39);
                v36 = (uint64_t)local_c8;
                goto L_b12;
            }
            v40 = *(uint128_t *)local_e8;
            *(uint128_t *)local_c8 = 0;
            *(uint64_u *)&local_c8[16] = 0x3f00000000000000;
            v41 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = rsqrtps(v43);
            v36 = (uint64_t)local_c8;
            v37 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v43), v_fmul32x4(v10, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44)), v40);
            v38 = (uint64_t)local_98;
        } else {
            v13 = *(uint128_t *)(((char *)((void *)v11)) + 2176);
            *(uint64_u *)&local_c8[16] = 0x3f00000000000000;
            v14 = v_fmul32x4(v13, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v15 = (v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v16 = v_ftosi_rtz32x4(v_fadd32x4(v14, v15));
            v17 = v_sitof32x4(v16);
            v18 = v16 & u128(0x100000001, 0x100000001);
            v19 = v_fmuladd32x4(v17, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v17, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v13, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v20 = v_fmul32x4(v19, v19);
            v21 = v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
            *(uint128_t *)local_c8 = 0;
            v22 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v23 = v_select32x4(v_eq32x4(v18, 0), v21, v22);
            v24 = v_select32x4(v_sub32x4(0, v18), v21, v22);
            v25 = v_select32x4(v_eq32x4(v_sub32x4(v16, v_eq32x4(v15, v15)) & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
            v26 = v_select32x4(v_eq32x4(v16 & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000));
            v27 = (uint32_t)v25;
            v28 = (uint32_t)v26;
            v29 = v_shuffle32x4(v26, v25, 2, 2, 6, 6);
            v30 = v_shuffle32x4(v25, v26, 2, 2, 6, 6);
            v31 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v26, v25, 1, 1, 5, 5), v_shuffle32x4(v27, v27, 0, 0, 0, 0)), v_shuffle32x4(v29, v29, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v25, v26, 1, 1, 5, 5)), v_shuffle32x4(v30, v30, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
            v32 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
            v33 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
            v34 = v_fmuladd32x4(v33, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v32, u128(0x3f800000, 0x0)));
            v35 = v_fadd32x4(v34, v34);
            v36 = (uint64_t)local_c8;
            v37 = v_fadd32x4(v_fmuladd32x4(v35, v_shuffle32x4(v31, v31, 3, 3, 7, 7), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v33), v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7), v32)));
            v38 = (uint64_t)local_88;
        }
        *(uint128_t *)v38 = v37;
        sub_1452444e0(((void *)(v36)), ((void *)(v38)));
    L_b12:
        v6 = *(uint64_u *)(v36 + 16);
        v5 = *(uint128_t *)v36;
    }
    v45 = atan2f((uint128_t)*(uint32_u *)local_e8 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_e8[4]);
    local_a8 = v5;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v6, 1,   &v46);
    v47 = as_f32((uint32_t)v45) - as_f32((uint32_t)v46);
    v48 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v47), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), 0xc0490fdb));
    v49 = fmodf(v48 + v47, 6.2831855f);
    v50 = insert128(v49, as_u32(as_f32((uint32_t)v49) - v48), 0, 32);
    *(uint32_u *)local_c8 = 0;
    v51 = v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v52 = v_fcmp_ole32x4(v50, 0xc0490fdb) | v_fcmp_olt32x4(0x41900000, insert128(v51, as_u32(as_f32((uint32_t)v51) * 57.295776f), 0, 32));
    if ((uint8_t)sub_14027f120(v3, 0xc8842d4, local_c8) == 0) {
        v53 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
        v56 = as_f32(rsqrtss(as_u32(v55)));
        v57 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v55), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v56 * v56 * v55, -0.5f, 0.5f), v56, v56) * v55), 0, 32);
        if (3.5f > as_f32((uint32_t)v57)) {
            v58 = as_f32((uint32_t)v57) + -2.0f;
            if (v58 != 0.0f) {
                v59 = v58 * 0.6666667f;
                v60 = v_select32x4(insert128(v57, (uint32_t)-(int32_t)(v59 < 0.0f), 0, 32), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), insert128(0x3e4ccccd, as_u32(f32_fma(-f32_min_x86(1.0f, v59), 0.2f, 0.2f)), 0, 32));
            } else {
                v60 = 0x3e4ccccd;
            }
            local_cc = v60;
            sub_14017c310(v3, 0xc8842d4, &local_cc, 0x8000);
            *(uint32_u *)local_c8 = v60;
        }
    }
    if ((v52 & 1) == 0) {
        a1->f0x1fb_8 = a1->f0x1fb_8 | 8;
    } else {
        sub_14017c310(v3, 0x22a10524, local_c8, 1);
    }
    return;
}

void sub_1434a6a50(struct s_140a00cb0_0 *a1)
{
    struct s_1400b25e0_0 *v1;

    v1 = (struct s_1400b25e0_0 *)sub_1434a03a0(a1);
    sub_1400b25e0(v1, 0xacfdb3af);
    sub_1400b25e0(v1, 0x7b08b398); return;
}

uint64_t sub_1434a6a80(struct s_1434a6a80_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1434a6a80_32 *v1;
    struct s_1404b8950_0 *v2;
    uint8_t v3;
    uint64_t v4, v9;
    uint32_t v5, v10;
    void *v6;
    uint128_t v7, v8;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1434a6a80_32 *)a1->f0x10_64;
    v2 = (struct s_1404b8950_0 *)sub_1434a03a0(v1);
    v3 = v2 == NULL;
    if (__builtin_expect(!!(((v1 == NULL) | v3) != 0), 1)) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    }
    v4 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    if (__builtin_expect(!!(v4 != 0 && a1->f0x20c_8 == 0 && (a1->f0x1f5_8 & 0x10) == 0), 0)) {
        v5 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
        if (v5 <= 14) {
            if (((uint32_t)0x6800 >> (v5 & 0x1f)) & 1) {
                return v4;
            }
        }
        sub_144fb81a0(((struct s_140030e40_0 *)(sub_145033e90(((void *)(v4))))), &local_28, 1);
        v6 = ((char *)((void *)a1)) + 864;
        v7 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)v6, local_28), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = (a4 & 0xffffffffffffff00) | ((a1->f0x1f4_8 & 0x40) >> 6);
        local_38 = *(uint128_t *)v6;
        local_48 = *(uint128_t *)(((char *)((void *)a1)) + 848);
        v10 = (uint32_t)sub_1434a6b90(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 0.0f, &local_48, ((struct s_140014c20_0 *)(&local_38)), v9);
        a1->f0x200_32 = v10;
        local_4c = v10;
        v4 = sub_1404b8950(v2, 0x42a542e0, &local_4c, 0x8000);
    }
    return v4;
}

int32_t sub_1434a6b90(uint32_t a1, void *a2, struct s_1434a6b90_2 *a3, uint32_t a4)
{
    void *v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v36, v39;
    uint64_t v4;
    bool v12, v40;
    float v14, v15, v34, v35, v37, v38;

    v1 = (void *)sub_140d7faf0();
    if (v1 == NULL) {
        return a1;
    }
    v2 = *(uint128_t *)VCALL(v1, 6)(v1);
    v3 = v_shuffle32x4(v2, (uint128_t)a3->f0x8_32, 0, 1, 4, 3);
    v4 = *(uint64_u *)atan2f;
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmul32x4(v_fmul32x4(v8, v8), v7);
    v10 = v_fcmp_olt32x4(0, v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v9, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v2);
    v11 = ((fn_t)v4)(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v10, v10, 1, 1, 7, 7), v8, v9);
    v12 = a1 == 0;
    v13 = sub_143adebb0((uint8_t)a4);
    v14 = *(float_u *)(g_146171428 + ((uint64_t)v12 << 2));
    v15 = v14 * as_f32((uint32_t)v13);
    v16 = ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_143adebd0)((uint8_t)a4)));
    v17 = *(uint128_u *)a2 ^ u128(0x8000000080000000, 0x8000000080000000);
    v18 = (uint128_t)as_u32(v15 * 0.63661975f);
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = (v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v21 = v_ftosi_rtz32x4(v_fadd32x4(v19, v20));
    v22 = v_sitof32x4(v21);
    v23 = v_fmuladd32x4(v22, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v22, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0)));
    v24 = v_fmul32x4(v23, v23);
    v25 = v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v23);
    v26 = v21 & u128(0x100000001, 0x100000001);
    v27 = v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = v_select32x4(v_eq32x4(v26, 0), v25, v27);
    v29 = v_select32x4(v_sub32x4(0, v26), v25, v27);
    v30 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v21, v_eq32x4(v20, v20)) & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), v17);
    v31 = v_fmul32x4(v_select32x4(v_eq32x4(v21 & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000)), v17);
    v32 = (uint32_t)v30;
    v33 = v_fsub32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v31);
    v34 = as_f32((uint32_t)v11) - as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v4))(a4, insert128(v31, as_u32(as_f32((uint32_t)v31) + as_f32((uint32_t)v_shuffle32x4(v30, v30, 1, 1, 3, 3))), 0, 32), v30, v_shuffle32x4(v33, v33, 1, 1, 3, 3)));
    v35 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v34), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v36 = fmodf(v35 + v34, 6.2831855f);
    v37 = as_f32((uint32_t)v36) - v35;
    v38 = f32_fma(v14, as_f32((uint32_t)v16), -v15);
    v39 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)(v37 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v36, as_u32(v37), 0, 32));
    if (v12) {
        v40 = !(v38 > as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v39)), v39, insert128(v39, as_u32(as_f32((uint32_t)v39) + 6.2831855f), 0, 32))));
    } else {
        v40 = !(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v39)), insert128(v39, as_u32(as_f32((uint32_t)v39) + -6.2831855f), 0, 32), v39)) > v38);
    }
    return v40 ? (uint32_t)v12 : a1;
}

void sub_1434a6ec0(struct s_1434a6ec0_0 *a1)
{
    struct s_140066b50_0 *v1;
    uint8_t local_11;

    v1 = (struct s_140066b50_0 *)sub_1434a03a0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if ((uint8_t)sub_140066b50(v1, 0x2e5e37fd) == 0) {
        if ((uint8_t)sub_140066b50(v1, 0x12e5e37fd) != 0) {
            local_11 = 1;
            sub_140264ac0(v1, 0x2e5e37fd, &local_11, 0x8000);
        }
    }
    sub_1434a6f30(a1); return;
}

void sub_1434a6f30(struct s_1434a6f30_0 *a1)
{
    struct s_140066b50_0 *v1;
    uint128_t v2, v4, v5, v8;
    void *v3;
    float v6, v7, v9;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = (struct s_140066b50_0 *)sub_1434a03a0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1401ff510(v1, 0x1f70fd75);
    v3 = ((char *)((void *)a1)) + 2032;
    local_58 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_58, local_68);
    sub_140066dc0(((struct s_140066dc0_0 *)(v3)));
    v4 = v_fsub32x4(*(uint128_t *)v3, *(uint128_u *)local_68);
    v5 = v_fmul32x4(v4, v4);
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32);
    local_6c = as_u32(f32_max_x86(as_f32((uint32_t)v2), as_f32((uint32_t)v8)));
    sub_14017c310(v1, 0x1f70fd75, &local_6c, 0x8000);
    if ((uint8_t)sub_140066b50(v1, 0x2e5e37fd) == 0) {
        if (a1->f0xa70_32 != 0x50a7be76) {
            a1->f0xa70_32 = 0x50a7be76;
        }
        *(uint32_u *)local_68 = 0x40000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_68)), 2.0f);
        v9 = *(float_u *)local_68;
        *(uint32_u *)local_68 = insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v9), 0, 32) & insert128(v8, as_u32(as_f32((uint32_t)v8) / v9), 0, 32);
        sub_14017c310(v1, 0x1c10c3b9, local_68, 0x8000);
    }
    return;
}

void sub_1434a70a0(struct s_1434a70a0_0 *a1)
{
    a1->f0x1f8_8 = a1->f0x1f8_8 | 4;
    return;
}

void sub_1434a70b0(struct s_1434a70b0_0 *a1, void *a2)
{
    a1->f0x20a_8 = 1;
    a1->f0x218_32 = *(uint32_u *)&g_14abbef40;
    *(uint128_t *)(((char *)((void *)a1)) + 576) = *(uint128_t *)a2;
    return;
}

void sub_1434a70d0(struct s_1434a70d0_0 *a1)
{
    a1->f0x20a_8 = 0;
    a1->f0x218_32 = *(uint32_u *)&g_14abbef40;
    *(uint64_u *)(((char *)((void *)a1)) + 576) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 584) = 0x7f8000007f800000;
    return;
}

void sub_1434a7100(void *a1)
{
    void *v1, *v2;

    v1 = ((char *)(a1)) + 1440;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 2;
    v2 = ((char *)(a1)) + 1185;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0x7f;
    *(uint8_t *)(((char *)(a1)) + 544) = 0;
    return;
}

void sub_1434a7120(struct s_1434a7120_0 *a1, uint32_t a2)
{
    if (a1->f0x1e0_32 == 1) {
        sub_14546c910(a1, a2); return;
    }
    a1->f0x1e4_32 = a2;
    return;
}

void sub_1434a7140(struct s_1434a7140_0 *a1, struct s_1434a7140_1 *a2)
{
    struct s_1434a7140_33 *v1;
    uint128_t v2, v11, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31;
    float v3, v4, v5, v6, v7, v9, v13;
    struct s_1434a7140_34 *v8;
    struct s_1434a7140_35 *v10;
    void *v12, *v16;
    uint8_t local_f8[48];
    uint8_t local_c8[32];
    uint8_t local_a8[32];

    if (a2 == NULL) {
        return;
    }
    if (a2->f0x30_8 != 2) {
        return;
    }
    if (((uint64_t)(sub_144ecd470(((struct s_14002cd70_0 *)(*(uint64_u *)(*(uint64_u *)a1->f0x0_64 + 56)))))) == (uint64_t)a2) {
        return;
    }
    v1 = (struct s_1434a7140_33 *)sub_1450bb780(a2->f0x9c_32);
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v1->f0x8_64,   &v2);
    v3 = as_f32((uint32_t)v2) + -200.0f;
    if (v3 != 0.0f) {
        v4 = v3 * 0.0016666667f;
        v5 = as_f32((uint32_t)(~insert128(v2, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32)));
    } else {
        v5 = 0.0f;
    }
    v6 = *(float_u *)a1->f0x18_64;
    v7 = f32_fma(v5, *(float_u *)a1->f0x20_64 - v6, v6);
    v8 = (struct s_1434a7140_34 *)sub_145048680(a2->f0x9c_32);
    if (v8 == NULL) {
        v9 = 1.0f;
    } else {
        v9 = *(float_u *)(g_14615db00 + ((uint64_t)((v8->f0x10_8 & 2) == 0) << 2));
    }
    v10 = (struct s_1434a7140_35 *)sub_144e63d10(*(uint32_u *)(*(uint64_u *)a1->f0x0_64 + 156));
    ((void (*)(FD_ANYARGS))sub_14208add0)(v10->f0x8_64, v10->f0x928_64,   &v11);
    v12 = *(ptr_u *)a1->f0x38_64;
    v13 = v9 * as_f32((uint32_t)v11) * v7 * *(float_u *)&g_14abbef4c * *(float_u *)a1->f0x30_64;
    v14 = *(uint128_t *)(((char *)(v12)) + 1136);
    v15 = v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v15, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v16 = ((char *)(v12)) + 2032;
        sub_140066dc0(((struct s_140066dc0_0 *)(v16)));
        sub_144f7ac60(local_f8);
        v14 = v_fmuladd32x4(*(uint128_t *)local_f8, u128(0x3f59999a3f59999a, 0x3f59999a3f59999a), *(uint128_u *)v16);
        v15 = v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v15, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        v17 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v18 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        v19 = *(uint128_t *)(((char *)((void *)a2)) + 96);
        v20 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v22 = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v17);
        v23 = v_shuffle32x4(v18, v19, 0, 4, 1, 5);
        v24 = v_shuffle32x4(v20, 0, 0, 4, 1, 5);
        v25 = v_shuffle32x4(v_shuffle32x4(v18, v19, 2, 6, 3, 7), v_shuffle32x4(v20, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v26 = v_fsub32x4(v14, v22);
        v27 = (uint32_t)v26;
        v28 = v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v23, v24, 0, 4, 1, 5));
        VCALL(a2, 70)(a2, local_c8, v25, v28);
        v29 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v25, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v23, v24, 2, 6, 3, 7), v_shuffle32x4(v26, v26, 1, 1, 5, 5), v28)), *(uint128_u *)local_c8), *(uint128_u *)&local_c8[16]);
        v30 = (uint32_t)v29;
        v31 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0), *(uint128_u *)a1->f0x40_64);
        *(ptr_u *)local_a8 = local_f8;
        *(ptr_u *)&local_a8[8] = (void *)sub_1434a7450;
        *(ptr_u *)local_f8 = v1;
        *(ptr_u *)&local_a8[16] = (void *)sub_1405591b0;
        *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
        *(uint128_t *)&local_f8[16] = v31;
        *(uint128_t *)&local_f8[32] = v_fmuladd32x4(v19, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmuladd32x4(v18, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v22)));
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_a8)));
    }
    return;
}
