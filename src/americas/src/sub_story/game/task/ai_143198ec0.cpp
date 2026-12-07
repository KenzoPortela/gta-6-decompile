#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143198ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/peds/peds_140003970.h"
#include "americas/src/sub_story/game/peds/peds_1400039c0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c00.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140003d30.h"
#include "americas/src/sub_story/game/peds/peds_140003d40.h"
#include "americas/src/sub_story/game/scene/scene_140003f60.h"
#include "americas/src/sub_story/game/scene/scene_140003f90.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400867a0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/audio/audio_1400959d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_1400fc330.h"
#include "americas/src/sub_story/game/scene/scene_1400fd650.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_140132360.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_14013fd50.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/physics/physics_14016a190.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/audio/audio_140193c00.h"
#include "americas/src/sub_story/game/peds/peds_14019bff0.h"
#include "americas/src/sub_story/game/audio/audio_1401a1780.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/peds/peds_140218fc0.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/stats/stats_14026af60.h"
#include "americas/src/sub_story/game/audio/audio_14027ed50.h"
#include "americas/src/sub_story/game/system/system_14027f860.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/network/network_1403065b0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/system/system_140333b30.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a82b0.h"
#include "americas/src/sub_story/game/peds/peds_1403d3b80.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/peds/peds_140434bc0.h"
#include "americas/src/sub_story/game/peds/peds_140435310.h"
#include "americas/src/sub_story/game/control/control_14044d9e0.h"
#include "americas/src/sub_story/game/system/system_1404719f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/scene/scene_140528420.h"
#include "americas/src/sub_story/game/scene/scene_140529ca0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/network/network_140549cc0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/streaming/streaming_140612810.h"
#include "americas/src/sub_story/game/vfx/vfx_14066e510.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b71c0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140796ea0.h"
#include "americas/src/sub_story/game/audio/audio_1407cb700.h"
#include "americas/src/sub_story/game/peds/peds_1407e00f0.h"
#include "americas/src/sub_story/game/camera/camera_1407f0980.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/weapons/weapons_1408af940.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/physics/physics_1409e1c40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8d6a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9e210.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/system/system_140b0af50.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/camera/camera_140b2ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140b7bb80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140bc6fa0.h"
#include "americas/src/sub_story/game/task/ai_140bc6fb0.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c514e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/frontend/frontend_140db5ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc380.h"
#include "americas/src/sub_story/game/stats/stats_140e14210.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/system/system_140e86880.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"
#include "americas/src/sub_story/game/system/system_1410fbbe0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/audio/audio_1411b5f20.h"
#include "americas/src/sub_story/game/network/network_1412dc950.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/animation/animation_1413712d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138c4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141407d00.h"
#include "americas/src/sub_story/game/audio/audio_1414508e0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150c2c0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150de40.h"
#include "americas/src/sub_story/game/system/system_1415372d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14156d030.h"
#include "americas/src/sub_story/game/frontend/frontend_14161a790.h"
#include "americas/src/sub_story/game/animation/animation_1417b46a0.h"
#include "americas/src/sub_story/game/script/script_14183bf00.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f2d00.h"
#include "americas/src/sub_story/game/network/network_141a143f0.h"
#include "americas/src/sub_story/game/scene/scene_141b39760.h"
#include "americas/src/sub_story/game/physics/physics_141c71b90.h"
#include "americas/src/sub_story/game/task/ai_141c7bad0.h"
#include "americas/src/sub_story/game/camera/camera_141c98200.h"
#include "americas/src/sub_story/game/stats/stats_141cacca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141cc9d90.h"
#include "americas/src/sub_story/game/audio/audio_141d006d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d50620.h"
#include "americas/src/sub_story/game/system/system_141e92620.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb81d0.h"
#include "americas/src/sub_story/game/peds/peds_141fca800.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff990.h"
#include "americas/src/sub_story/game/renderer/renderer_141fffd60.h"
#include "americas/src/sub_story/game/audio/audio_141fffed0.h"
#include "americas/src/sub_story/game/stats/stats_142000390.h"
#include "americas/src/sub_story/game/scene/scene_14208a730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14208b540.h"
#include "americas/src/sub_story/game/task/ai_1420ed340.h"
#include "americas/src/sub_story/game/peds/peds_1422749d0.h"
#include "americas/src/sub_story/game/physics/physics_1426788f0.h"
#include "americas/src/sub_story/game/physics/physics_14269a8c0.h"
#include "americas/src/sub_story/game/script/script_1428c1cb0.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/animation/animation_142b8a1a0.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/peds/peds_142ba85c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142ba85e0.h"
#include "americas/src/sub_story/game/peds/peds_142babf10.h"
#include "americas/src/sub_story/game/camera/camera_142bc7d60.h"
#include "americas/src/sub_story/game/camera/camera_142bc8e70.h"
#include "americas/src/sub_story/game/camera/camera_142bc9410.h"
#include "americas/src/sub_story/game/camera/camera_142bc9450.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/animation/animation_143169a00.h"
#include "americas/src/sub_story/game/weapons/weapons_14316bec0.h"
#include "americas/src/sub_story/game/weapons/weapons_14316f0f0.h"
#include "americas/src/sub_story/game/camera/camera_143401f20.h"
#include "americas/src/sub_story/game/script/script_143404690.h"
#include "americas/src/sub_story/game/camera/camera_1434047d0.h"
#include "americas/src/sub_story/game/script/script_14340b5a0.h"
#include "americas/src/sub_story/game/camera/camera_14340b6e0.h"
#include "americas/src/sub_story/game/script/script_14340c9a0.h"
#include "americas/src/sub_story/game/peds/peds_143996190.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/task/ai_143c7d8f0.h"
#include "americas/src/sub_story/game/task/ai_143c7e040.h"
#include "americas/src/sub_story/game/task/ai_143c7e120.h"
#include "americas/src/sub_story/game/physics/physics_143cae340.h"
#include "americas/src/sub_story/game/scene/scene_14435f2a0.h"
#include "americas/src/sub_story/game/physics/physics_1444560b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448e6bc0.h"
#include "americas/src/sub_story/game/animation/animation_144953350.h"
#include "americas/src/sub_story/game/physics/physics_144953b90.h"
#include "americas/src/sub_story/game/network/network_144953c60.h"
#include "americas/src/sub_story/game/animation/animation_144959210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/system/system_144daa730.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/scene/scene_144f62f30.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_144fdeec0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/peds/peds_1451ee050.h"
#include "americas/src/sub_story/game/peds/peds_14526ac60.h"
#include "americas/src/sub_story/game/peds/peds_14526aca0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/script/script_1453c6d40.h"
#include "americas/src/sub_story/game/streaming/streaming_145411a60.h"
#include "americas/src/sub_story/game/stats/stats_14544efc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571f590.h"
#include "americas/src/sub_story/game/animation/animation_145bde4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed52a0.h"

struct class_1463ce850 *class_1463ce850::deleting_dtor(uint32_t a2)
{
    uint32_t v1, v4;
    struct s_140003c80_0 *v2;
    uint64_t v3, v6;
    struct s_144d9c190_0 *v5;

    this->vt = ((struct class_1463ce850_vtbl *)((void *)&g_1463ce850));
    sub_14319bdd0(((struct s_14319bdd0_0 *)(((char *)((void *)this)) + 5328)));
    v1 = this->f0x16dc_32;
    if (v1 != 0) {
        v2 = ((struct s_140003c80_0 *)(((char *)((void *)this)) + 5856));
        v3 = (uint64_t)v1 << 4;
        do {
            sub_140003c00(v2);
            v2 = ((struct s_140003c80_0 *)(((char *)((void *)v2)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    this->f0x16d8_64 = 128;
    this->f0x14d0_64 = 128;
    sub_14319be30(((struct s_14319be30_0 *)(((char *)((void *)this)) + 184)));
    v4 = this->f0x4c4_32;
    if (v4 != 0) {
        v5 = ((struct s_140003c80_0 *)(((char *)((void *)this)) + 1224));
        v6 = (uint64_t)v4 << 4;
        do {
            sub_144d9c180(v5);
            v5 = ((struct s_140003c80_0 *)(((char *)((void *)v5)) + 16));
            v6 = v6 - 16;
        } while (v6 != 0);
    }
    this->f0x4c0_64 = 256;
    this->f0xb8_64 = 256;
    ((struct class_146696ce0 *)((struct class_146696ce0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 232);
    }
    return this;
}

uint64_t class_1463ce850__vf8(uint64_t a1, uint32_t a2)
{
    struct class_1466975c0 *v1;
    struct class_14633d7c0 *v2;
    struct class_14633d7c0 *v3;
    uint32_t v4, v5;
    struct class_1466975c0 *v6;
    uint64_t v7, v8;

    if (__builtin_expect(!!(*(uint8_t *)&g_14abcd8f8 == 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcd900)));
        if (*(uint8_t *)&g_14abcd8f8 == 0) {
            v1 = (struct class_1466975c0 *)sub_144f97130(32);
            if (v1 == NULL) {
                v2 = NULL;
            } else {
                *(v256_u *)v1 = v256(0, 0, 0, 0);
                v1->f0x8_8 = 1;
                v1->vt = ((struct class_1466975c0_vtbl *)((void *)&g_1466975c0));
                v2 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v2 != NULL) {
                    v2->f0x8_64 = 0x100000001;
                    v2->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v2->f0x10_64 = (uint64_t)v1;
                }
            }
            v3 = ((struct class_14633d7c0 *)(*(ptr_u *)&g_14abcd928));
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
                if (v4 == 1) {
                    v3->vt->vf1(v3);
                    v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
                    if (v5 == 1) {
                        v3->vt->vf2(v3);
                    }
                }
            }
            *(ptr_u *)&g_14abcd920 = v1;
            *(ptr_u *)&g_14abcd928 = v2;
            *(uint8_t *)&g_14abcd8f8 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcd900)));
    }
    v6 = ((struct class_1466975c0 *)(*(ptr_u *)&g_14abcd920));
    v7 = ((uint64_t)(sub_14319bd30(((void *)(v6->f0x10_64)), v6->f0x18_16, a2)));
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = *(uint64_u *)v7;
    }
    return v8;
}

uint64_t class_1463ce850__vf9(uint64_t a1, uint32_t a2, uint32_t a3)
{
    struct s_1431990a0_32 *v1;
    struct class_14669ff80 *v2;
    struct class_14633d7c0 *v3;
    struct s_1431990a0_33 *v4;
    uint32_t v5, v6;

    if (__builtin_expect(!!(*(uint8_t *)&g_14abce100 != 0), 1)) {
        v1 = ((struct s_140073030_34 *)(*(ptr_u *)&g_14abce128));
        return sub_140b24510(((void *)(v1->f0x10_64)), v1->f0x18_16, a2, a3);
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abce108)));
    if (*(uint8_t *)&g_14abce100 != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abce108)));
        v1 = ((struct s_140073030_34 *)(*(ptr_u *)&g_14abce128));
        return sub_140b24510(((void *)(v1->f0x10_64)), v1->f0x18_16, a2, a3);
    }
    v2 = (struct class_14669ff80 *)sub_144f97130(32);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        v2->f0x8_8 = 1;
        v2->vt = ((struct class_14669ff80_vtbl *)((void *)&g_14669ff80));
        v3 = (struct class_14633d7c0 *)sub_144f97130(24);
        if (v3 != NULL) {
            v3->f0x8_64 = 0x100000001;
            v3->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
            v3->f0x10_64 = (uint64_t)v2;
        }
    }
    v4 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abce130));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    *(ptr_u *)&g_14abce128 = v2;
    *(ptr_u *)&g_14abce130 = v3;
    *(uint8_t *)&g_14abce100 = 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abce108)));
    v1 = ((struct s_140073030_34 *)(*(ptr_u *)&g_14abce128));
    return sub_140b24510(((void *)(v1->f0x10_64)), v1->f0x18_16, a2, a3);
}

uint64_t class_1463ce850__vf10(uint64_t a1, uint32_t a2)
{
    struct s_1431991b0_32 *v1;
    struct class_14669ff80 *v2;
    struct class_14633d7c0 *v3;
    struct s_1431991b0_33 *v4;
    uint32_t v5, v6;

    if (__builtin_expect(!!(*(uint8_t *)&g_14abce100 != 0), 1)) {
        v1 = ((struct s_140073030_34 *)(*(ptr_u *)&g_14abce128));
        return sub_144953730(((void *)(v1->f0x10_64)), v1->f0x18_16, a2);
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abce108)));
    if (*(uint8_t *)&g_14abce100 != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abce108)));
        v1 = ((struct s_140073030_34 *)(*(ptr_u *)&g_14abce128));
        return sub_144953730(((void *)(v1->f0x10_64)), v1->f0x18_16, a2);
    }
    v2 = (struct class_14669ff80 *)sub_144f97130(32);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        v2->f0x8_8 = 1;
        v2->vt = ((struct class_14669ff80_vtbl *)((void *)&g_14669ff80));
        v3 = (struct class_14633d7c0 *)sub_144f97130(24);
        if (v3 != NULL) {
            v3->f0x8_64 = 0x100000001;
            v3->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
            v3->f0x10_64 = (uint64_t)v2;
        }
    }
    v4 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abce130));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    *(ptr_u *)&g_14abce128 = v2;
    *(ptr_u *)&g_14abce130 = v3;
    *(uint8_t *)&g_14abce100 = 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abce108)));
    v1 = ((struct s_140073030_34 *)(*(ptr_u *)&g_14abce128));
    return sub_144953730(((void *)(v1->f0x10_64)), v1->f0x18_16, a2);
}

uint64_t class_1463ce850__vf11(uint64_t a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t local_4;

    local_4 = a2;
    if (__builtin_expect(!!((uint8_t)sub_141303860(a2) == 0), 0)) {
        v1 = 0;
    } else {
        v1 = ((uint64_t)(sub_140612810(&local_4)));
    }
    return v1;
}

uint64_t class_1463ce850__vf12(uint64_t a1, void *a2, int32_t a3, uint32_t a4)
{
    int32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v17;
    struct s_1431992e0_32 *v2;
    void *v4, *v9, *v12;
    uint128_t v6, v10;
    uint64_t v16;
    uint32_t local_20;
    uint32_t local_1c;

    sub_14319bba0(&local_1c, a2, (uint32_t)a3);
    v1 = local_1c;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x28_64;
    v5 = v3 - 1;
    v6 = (uint8_t)v1 & 0x7f;
    v7 = v1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v1) goto continue_143199370;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return 0;
                }
                local_20 = a4;
                v16 = ((uint64_t)(sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 20)), &local_20)));
                return v16;
            continue_143199370:
                v17 = (v13 - 1) & v13;
                v13 = v17;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            return 0;
        }
        v7 = v8 + 1;
    }
}

void *class_1463ce850__vf13(uint64_t a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint8_t local_18[5];

    if (a2 == 0) {
        return NULL;
    }
    if (a3 == 0) {
        return NULL;
    }
    *(uint32_u *)local_18 = 0;
    *(uint8_t *)&local_18[4] = 0;
    sub_142bac980(((struct s_1400554e0_0 *)(local_18)), a2);
    if (*(uint32_u *)local_18 != 0) {
        if ((uint8_t)sub_141c71b90(((struct s_1400554e0_0 *)(local_18))) != 0) {
            v1 = (void *)sub_142bac9c0(((struct s_1400554e0_0 *)(local_18)), a3);
            sub_14150de40(((struct s_1400554e0_0 *)(local_18)));
            return v1;
        }
    }
    v1 = NULL;
    sub_14150de40(((struct s_1400554e0_0 *)(local_18)));
    return v1;
}

uint64_t class_1463ce850__vf14(uint64_t a1, uint32_t a2, uint32_t a3)
{
    struct s_140c05810_0 *v1;

    v1 = (struct s_140c05810_0 *)sub_140c05930(a2);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_140c05810(v1, a3, 1)));
}

int32_t class_1463ce850__vf15(uint64_t a1, uint32_t a2, struct s_143199480_2 *a3)
{
    struct s_142ba8630_0 *v1;
    uint32_t v2;
    uint8_t local_20[9];

    a3->f0x4_32 = 0;
    if (__builtin_expect(!!(a2 != 0), 1)) {
        *(uint64_u *)local_20 = 0;
        *(uint8_t *)&local_20[8] = 0;
        sub_14319bc60(((struct s_140018d40_0 *)(local_20)), a2);
        if (*(uint64_u *)local_20 != 0) {
            if ((uint8_t)sub_140434bc0(((struct s_140018d40_0 *)(local_20))) != 0) {
                v1 = (struct s_142ba8630_0 *)sub_141fca800(((struct s_140018d40_0 *)(local_20)));
                if (v1 != NULL) {
                    v2 = (uint32_t)sub_142ba85e0(v1, ((uint64_t)(sub_14319bca0)));
                    sub_140018d70(((struct s_140018d40_0 *)(local_20)));
                    return v2;
                }
            }
        }
        v2 = 0;
        sub_140018d70(((struct s_140018d40_0 *)(local_20)));
        return v2;
    }
    return 0;
}

uint64_t class_1463ce850__vf16(uint64_t a1, uint32_t a2, uint32_t a3)
{
    struct s_142b8df70_0 *v1;

    v1 = (struct s_142b8df70_0 *)sub_142ba85c0(a2);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_142b8df70(v1, a3, 1)));
}

uint64_t class_1463ce850__vf17(uint64_t a1, uint32_t a2)
{
    return sub_142bc7d60(a2);
}

uint64_t class_1463ce850__vf18(uint64_t a1, uint32_t a2)
{
    struct s_143199550_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v11, v13, v14, v16;
    void *v4, *v9, *v12;
    uint128_t v6, v10;
    bool v15;

    v1 = ((struct s_140051f40_36 *)(*(ptr_u *)&g_14800a0f0));
    v2 = v1->f0x78_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)v1->f0x80_64;
    } else {
        v4 = (void *)v1->f0x80_64;
        v5 = v2 - 1;
        v6 = (uint8_t)a2 & 0x7f;
        v7 = a2 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v4)) + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 24) == a2) {
                        v3 = v14 | (v8 << 4);
                        v15 = v3 == -1;
                        return v15 ? 0 : (v15 ? 0 : (uint64_t)(v3 >> 4) * 400 + (uint64_t)v4 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8;
                    }
                    v16 = (v13 - 1) & v13;
                    v13 = v16;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v7 = v8 + 1;
        }
    }
    v15 = v3 == -1;
    return v15 ? 0 : (v15 ? 0 : (uint64_t)(v3 >> 4) * 400 + (uint64_t)v4 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8;
}

uint64_t class_1463ce850__vf19(uint64_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t local_18[5];

    if (a2 != 0xbaec3024) {
        if (__builtin_expect(!!(a2 == 0), 0)) {
            return 0;
        }
        if (a3 == 0 || a3 == 0x540bb62) {
            return 0;
        }
        *(uint32_u *)local_18 = 0;
        *(uint8_t *)&local_18[4] = 0;
        sub_142bace20(((struct s_1400554e0_0 *)(local_18)), a2);
        if (*(uint32_u *)local_18 != 0) {
            if ((uint8_t)sub_1412dc950(((struct s_1400554e0_0 *)(local_18))) != 0) {
                v1 = sub_142bace60(((struct s_1400554e0_0 *)(local_18)), a3);
                sub_140b2ab70(((struct s_1400554e0_0 *)(local_18)));
                return v1;
            }
        }
        v1 = 0;
        sub_140b2ab70(((struct s_1400554e0_0 *)(local_18)));
    } else {
        v1 = a3 != 0x203e2854 ? (a3 == 0x819f30e1 ? (uint64_t)&g_1480096b8 : 0) : (uint64_t)&g_148009678;
    }
    return v1;
}

uint64_t class_1463ce850::vf20(uint32_t a2, uint32_t a3, struct s_1401a1780_32 *a4)
{
    if (a2 != 0x36fa3aa5) {
        return 0;
    }
    if (__builtin_expect(!!(a3 == 0x805911ee), 0)) {
        return class_1463ce850__vf70(((uint64_t)((struct class_1463ce850 *)__noarg)), a4);
    }
    if (a3 == 0x7e26922b) {
        return class_1463ce850__vf72();
    }
    if (a3 == 0xc090afad) {
        return class_1463ce850__vf71();
    }
    return 0;
}

uint64_t class_1463ce850__vf21(void)
{
    return *(uint64_u *)&g_14800a0f8;
}

uint64_t class_1463ce850__vf24(uint64_t a1, struct s_143199720_1 *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)(sub_1453c6d40(((struct s_1415f42b0_0 *)(a2->f0x88_64))) + 156);
    return *(uint64_u *)(((char *)(sub_144f124c0(((void *)(sub_144d9fa40(v1))), 0))) + 8);
}

int32_t class_1463ce850__vf25(uint64_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_20[9];

    *(uint64_u *)local_20 = 0;
    *(uint8_t *)&local_20[8] = 0;
    sub_14027f860(((struct s_140018d40_0 *)(local_20)), a2);
    v1 = sub_14526ac60(((struct s_140018d40_0 *)(local_20)));
    sub_144de8220(((struct s_140018d40_0 *)(local_20)));
    return v1;
}

int32_t class_1463ce850__vf26(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint8_t local_48[48];

    v1 = a2;
    sub_140e49850(((struct s_140003910_0 *)(local_48)));
    sub_140e49910(((struct s_140003910_0 *)(local_48)), v1, 5, 1);
    v2 = sub_141fff990(((struct s_140003910_0 *)(local_48)));
    sub_140e49880(((struct s_140003910_0 *)(local_48)));
    return v2;
}

void *class_1463ce850__vf27(uint64_t a1, void *a2, void *a3, struct s_1431997e0_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v3, v5, v7, v9, v11, v12, v15, v17, v18, v19, v22, v24, v25, v27, v29, v30, v33, v35,
        v36, v37, v42, v44, v46, v48, v49, v52, v54, v55, v56, v59, v61, v62, v64, v66, v67, v70, v72,
        v73, v74, v79;
    struct s_1431997e0_33 *v2;
    void *v4, *v8, *v13, *v16, *v21, *v26, *v31, *v34, *v40, *v45, *v50, *v53, *v58, *v63, *v68, *v71,
        *v77;
    struct s_1431997e0_34 *v6;
    uint128_t v10, v14, v28, v32, v47, v51, v65, v69;
    uint64_t v20, v39, v41, v57, v76, v78;
    struct s_1431997e0_36 *v23;
    bool v38, v75;
    struct s_1431997e0_37 *v43;
    struct s_1431997e0_39 *v60;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = a5;
    sub_14319bba0(&local_40, a3, a6);
    v2 = (struct s_1431997e0_33 *)a4->f0x8_64;
    v3 = local_40;
    v4 = ((char *)((void *)v2)) + (uint64_t)v2->f0x648_32 * 48 + 1616;
    if (v1 != 0) {
        sub_142bc9450(((void *)(a4->f0x188_64)), a4->f0x190_32, &local_40, v1);
        v5 = local_40;
        if (v5 != 0) {
            v6 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
            v7 = v6->f0x20_32;
            if (v7 != 0) {
                v8 = (void *)v6->f0x28_64;
                v9 = v7 - 1;
                v10 = (uint8_t)v5 & 0x7f;
                v11 = v5 >> 7;
                for (;;) {
                    v12 = v11 & v9;
                    v13 = ((char *)(v8)) + (uint64_t)v12 * 272;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v15 != 0) {
                        v16 = ((char *)(v13)) + 16;
                        v17 = (uint16_t)v15;
                        do {
                            v18 = ctz32(v17);
                            if (*(uint32_u *)(((char *)(v16)) + (v18 << 4)) != v5) goto continue_1431998ce;
                            v19 = (v12 << 4) | v18;
                            if (v19 == -1) goto break_b26;
                            v20 = ((v18 & 0xf) << 4) + ((uint64_t)v8 + (uint64_t)(v19 >> 4) * 272);
                            v21 = (void *)(v20 + 16);
                            if (*(int32_u *)(v20 + 20) > -1) goto break_b26;
                            v22 = *(uint32_u *)v21;
                            if (__builtin_expect(!!(*(int32_u *)&g_14800a110 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                                sub_1455db8cc(&g_14800a110);
                                if (*(uint32_u *)&g_14800a110 == -1) {
                                    *(uint128_u *)&g_14800a100 = 0;
                                    atexit(sub_142bc9410);
                                    sub_1455db934(&g_14800a110);
                                }
                            }
                            v23 = ((struct s_1402276f0_1 *)(*(ptr_u *)&g_14ab73ae8));
                            v24 = v23->f0x40_32;
                            if (v24 == 0) {
                                v25 = 0xffffffff;
                                v26 = (void *)v23->f0x48_64;
                            } else {
                                v26 = (void *)v23->f0x48_64;
                                v27 = v24 - 1;
                                v28 = (uint8_t)v22 & 0x7f;
                                v29 = v22 >> 7;
                                for (;;) {
                                    v30 = v29 & v27;
                                    v31 = ((char *)(v26)) + (uint64_t)v30 * 400;
                                    v32 = *(uint128_t *)v31;
                                    v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (__builtin_expect(!!(v33 != 0), 0)) {
                                        v34 = ((char *)(v31)) + 16;
                                        v35 = (uint16_t)v33;
                                        do {
                                            v36 = ctz32(v35);
                                            if (*(uint32_u *)(((char *)(v34)) + (uint64_t)v36 * 24) == v22) {
                                                v25 = v36 | (v30 << 4);
                                                goto break_b23;
                                            }
                                            v37 = (v35 - 1) & v35;
                                            v35 = v37;
                                        } while (v35 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) {
                                        v25 = 0xffffffff;
                                        break;
                                    }
                                    v29 = v30 + 1;
                                }
                            }
                        break_b23:
                            v38 = v25 != -1;
                            v39 = v38 ? (v38 ? (uint64_t)(v25 >> 4) * 400 + (uint64_t)v26 + (uint64_t)(v25 & 0xf) * 24 + 16 : 0) + 8 : (uint64_t)&g_14800a100;
                            v40 = (void *)(v39 + 4);
                            if (*(uint32_u *)v40 == 0) goto break_b26;
                            v41 = 0;
                            for (;;) {
                                sub_144ffb0b0(((struct s_14003bdc0_0 *)(v4)), *(uint32_u *)(*(uint64_u *)(v39 + 8) + (v41 << 2)), 0);
                                v41 = v41 + 1;
                                if (v41 >= *(uint32_u *)v40) goto break_b26;
                            }
                        continue_1431998ce:
                            v42 = (v17 - 1) & v17;
                            v17 = v42;
                        } while (v17 != 0);
                    }
                    if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                    v11 = v12 + 1;
                }
            }
        }
    }
break_b26:
    if (v3 != 0) {
        v43 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v44 = v43->f0x20_32;
        if (v44 != 0) {
            v45 = (void *)v43->f0x28_64;
            v46 = v44 - 1;
            v47 = (uint8_t)v3 & 0x7f;
            v48 = v3 >> 7;
            for (;;) {
                v49 = v48 & v46;
                v50 = ((char *)(v45)) + (uint64_t)v49 * 272;
                v51 = *(uint128_t *)v50;
                v52 = movemask8x16(v_eq8x16(v51, v_shuffle8x16(v47, v47, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v52 != 0) {
                    v53 = ((char *)(v50)) + 16;
                    v54 = (uint16_t)v52;
                    do {
                        v55 = ctz32(v54);
                        if (*(uint32_u *)(((char *)(v53)) + (v55 << 4)) != v3) goto continue_143199aac;
                        v56 = (v49 << 4) | v55;
                        if (v56 == -1) goto break_b51;
                        v57 = ((v55 & 0xf) << 4) + ((uint64_t)v45 + (uint64_t)(v56 >> 4) * 272);
                        v58 = (void *)(v57 + 16);
                        if (*(int32_u *)(v57 + 20) > -1) goto break_b51;
                        v59 = *(uint32_u *)v58;
                        if (__builtin_expect(!!(*(int32_u *)&g_14800a110 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                            sub_1455db8cc(&g_14800a110);
                            if (*(uint32_u *)&g_14800a110 == -1) {
                                *(uint128_u *)&g_14800a100 = 0;
                                atexit(sub_142bc9410);
                                sub_1455db934(&g_14800a110);
                            }
                        }
                        v60 = ((struct s_1402276f0_1 *)(*(ptr_u *)&g_14ab73ae8));
                        v61 = v60->f0x40_32;
                        if (v61 == 0) {
                            v62 = 0xffffffff;
                            v63 = (void *)v60->f0x48_64;
                        } else {
                            v63 = (void *)v60->f0x48_64;
                            v64 = v61 - 1;
                            v65 = (uint8_t)v59 & 0x7f;
                            v66 = v59 >> 7;
                            for (;;) {
                                v67 = v66 & v64;
                                v68 = ((char *)(v63)) + (uint64_t)v67 * 400;
                                v69 = *(uint128_t *)v68;
                                v70 = movemask8x16(v_eq8x16(v69, v_shuffle8x16(v65, v65, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (__builtin_expect(!!(v70 != 0), 0)) {
                                    v71 = ((char *)(v68)) + 16;
                                    v72 = (uint16_t)v70;
                                    do {
                                        v73 = ctz32(v72);
                                        if (*(uint32_u *)(((char *)(v71)) + (uint64_t)v73 * 24) == v59) {
                                            v62 = v73 | (v67 << 4);
                                            goto break_b48;
                                        }
                                        v74 = (v72 - 1) & v72;
                                        v72 = v74;
                                    } while (v72 != 0);
                                }
                                if (movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0)) != 0) {
                                    v62 = 0xffffffff;
                                    break;
                                }
                                v66 = v67 + 1;
                            }
                        }
                    break_b48:
                        v75 = v62 != -1;
                        v76 = v75 ? (v75 ? (uint64_t)(v62 >> 4) * 400 + (uint64_t)v63 + (uint64_t)(v62 & 0xf) * 24 + 16 : 0) + 8 : (uint64_t)&g_14800a100;
                        v77 = (void *)(v76 + 4);
                        if (*(uint32_u *)v77 == 0) goto break_b51;
                        v78 = 0;
                        for (;;) {
                            sub_144ffb0b0(((struct s_14003bdc0_0 *)(v4)), *(uint32_u *)(*(uint64_u *)(v76 + 8) + (v78 << 2)), 1);
                            v78 = v78 + 1;
                            if (v78 >= *(uint32_u *)v77) goto break_b51;
                        }
                    continue_143199aac:
                        v79 = (v54 - 1) & v54;
                        v54 = v79;
                    } while (v54 != 0);
                }
                if (movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0)) != 0) break;
                v48 = v49 + 1;
            }
        }
    }
break_b51:
    local_40 = v1;
    local_3c = v3;
    sub_142bc8e70(a4, &local_3c, &local_40);
    *(uint32_u *)a2 = v3;
    return a2;
}

void *class_1463ce850__vf28(uint64_t a1, void *a2, struct s_143199cd0_2 *a3, uint32_t a4)
{
    sub_142bc9450(((void *)(a3->f0x188_64)), a3->f0x190_32, a2, a4);
    return a2;
}

int8_t class_1463ce850::vf30()
{
    return this->f0x98_8 < 2;
}

int8_t class_1463ce850::vf31()
{
    return this->f0x99_8 == 0;
}

int8_t class_1463ce850__vf47(uint64_t a1, void *a2)
{
    struct s_143199d20_32 *v1;
    uint8_t v2;

    v1 = (struct s_143199d20_32 *)sub_140bc6fa0(a2);
    if (((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1) {
        v2 = (v1->f0xed_8 & 0x10) >> 4;
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t class_1463ce850__vf48(uint64_t a1, void *a2, int32_t a3, uint32_t a4)
{
    uint32_t v1;
    void *v2;
    uint32_t local_1c;

    sub_14319bba0(&local_1c, a2, (uint32_t)a3);
    v1 = local_1c;
    v2 = *(ptr_u *)&g_14a02df80;
    return sub_1422777e0(v2, 0, v1, (uint32_t)sub_14319bb80(a4), 0xbf800000, 1);
}

int32_t class_1463ce850__vf49(uint64_t a1, void *a2, int32_t a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_20[9];

    sub_14319bba0(local_20, a2, (uint32_t)a3);
    v1 = *(uint32_u *)local_20;
    *(uint64_u *)local_20 = 0;
    *(uint8_t *)&local_20[8] = 0;
    sub_14027f860(((struct s_140018d40_0 *)(local_20)), v1);
    v2 = sub_14526ac60(((struct s_140018d40_0 *)(local_20)));
    sub_144de8220(((struct s_140018d40_0 *)(local_20)));
    return v2;
}

int32_t class_1463ce850__vf50(uint64_t a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    struct s_142277930_0 *v1;
    uint64_t v2;

    v1 = ((struct s_140c82810_0 *)(*(ptr_u *)&g_14a02df80));
    v2 = sub_14319bb80(a4);
    return sub_142277930(v1, a3, (uint32_t)v2);
}

int32_t class_1463ce850__vf51(uint64_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_20[9];

    *(uint64_u *)local_20 = 0;
    *(uint8_t *)&local_20[8] = 0;
    sub_140741de0(((struct s_140018d40_0 *)(local_20)), a2);
    v1 = sub_14526aca0(((struct s_140018d40_0 *)(local_20)));
    sub_140018d40(((struct s_140018d40_0 *)(local_20)));
    return v1;
}

void *class_1463ce850__vf53(uint64_t a1, void *a2, void *a3, uint32_t a4)
{
    uint8_t v1;
    struct s_140a9e210_0 *v2;
    uint64_t local_20;

    v1 = *(uint8_t *)(((char *)(a3)) + *(uint8_t *)&g_14a95df40 + 192);
    if (v1 != 255) {
        v2 = ((struct s_140005d90_0 *)(*(ptr_u *)(((char *)(a3)) + ((uint64_t)v1 << 3) + 16)));
        if (v2 != NULL) {
            if ((uint8_t)sub_14019bff0(v2, a4) != 0) {
                *(uint64_u *)a2 = (uint64_t)a4 | 0x7fffffff00000000;
                return a2;
            }
        }
    }
    class_1463ce850__vf83(((uint64_t)((struct class_1463ce850 *)__noarg)), ((struct s_1402c5990_0 *)(&local_20)), ((struct s_1400016d0_33 *)(sub_140bc6fa0(a3))), a4);
    sub_1451e9550(a2, local_20);
    return a2;
}

void *class_1463ce850::vf54(void *a2, struct s_1400cb1a0_38 *a3, uint32_t a4)
{
    struct s_14319a1f0_2 *v1;
    uint64_t v2;
    uint64_t local_18;

    v1 = (struct s_14319a1f0_2 *)a3->f0x48_64;
    if (((v1 == NULL) | ((a3->f0x154_8 & 1) == 0)) == 0) {
        class_1463ce850__vf83(((uint64_t)((struct class_1463ce850 *)__noarg)), ((struct s_1402c5990_0 *)(&local_18)), v1, a4);
        v2 = local_18;
    } else {
        v2 = 0xffffffff00000000;
    }
    sub_1451e9550(a2, v2);
    return a2;
}

int32_t class_1463ce850::vf56(struct s_143199f40_1 *a2, uint32_t a3)
{
    struct s_14319a3f0_1 *v1;

    v1 = (struct s_14319a3f0_1 *)a2->f0x48_64;
    if (((v1 == NULL) | ((a2->f0x154_8 & 1) == 0)) == 0) {
        return class_1463ce850__vf84(((uint64_t)((struct class_1463ce850 *)__noarg)), v1, a3);
    }
    return 0;
}

struct s_1402c5990_0 *class_1463ce850::vf57(struct s_1402c5990_0 *a2, struct s_143199f60_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_14319a4d0_2 *v2;

    v1 = a5;
    v2 = (struct s_14319a4d0_2 *)a3->f0x48_64;
    if (((v2 == NULL) | ((a3->f0x154_8 & 1) == 0)) == 0) {
        class_1463ce850__vf85(((uint64_t)((struct class_1463ce850 *)__noarg)), a2, v2, a4, v1);
    } else {
        a2->f0x0_64 = 0xffffffff00000000;
    }
    return a2;
}

void *class_1463ce850__vf64(uint64_t a1, void *a2, void *a3, struct s_143199fb0_3 *a4)
{
    int8_t v1;
    struct s_143199fb0_32 *v2;
    struct s_143199fb0_33 *v3;
    struct s_14319bb30_1 *v4;
    struct s_143199fb0_35 *v5;

    if (a3 != NULL) {
        v1 = *(uint8_t *)(((char *)(a3)) + *(uint8_t *)&g_14a952378 + 192);
        if (v1 != 255) {
            v2 = ((struct s_143199fb0_32 *)(*(ptr_u *)(((char *)(a3)) + ((uint64_t)v1 << 3) + 16)));
            if (v2 != NULL) {
                v3 = (struct s_143199fb0_33 *)v2->f0x88_64;
                if (v3 != NULL) {
                    v4 = ((struct class_1465053a0 *)(*(ptr_u *)(*(uint64_u *)v3->f0x8_64 + 32)));
                    if (v4 != NULL) {
                        sub_14319bb30(a2, v4);
                        return a2;
                    }
                }
            }
        }
    }
    if (a4 != NULL) {
        v5 = (struct s_143199fb0_35 *)a4->f0x1a8_64;
        if (v5 != NULL) {
            *(uint32_u *)a2 = v5->f0xd4_32;
            return a2;
        }
    }
    *(uint32_u *)a2 = 0;
    return a2;
}

uint64_t class_1463ce850__vf66(uint64_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_14319a040_32 *v2;
    uint32_t v3;

    v1 = (void *)a5;
    v2 = (struct s_14319a040_32 *)sub_140132360(a2);
    *(uint32_u *)a4 = 0;
    *(uint32_u *)v1 = 0;
    if (v2 == NULL) {
        v2 = (struct s_14319a040_32 *)0xbaec3024;
        v3 = 0x203e2854;
    } else {
        if (a3 != 0 || v2->f0x30_8 != 3) {
            return (uint64_t)v2;
        }
        v2 = (struct s_14319a040_32 *)(uint64_t)((uint8_t)sub_144ead9e0(*(uint32_u *)(v2->f0x20_64 + 612)) != 0 ? (uint32_t)0x6f0783f5 : 0xa94dee76);
        v3 = 0x55675614;
    }
    *(uint32_u *)a4 = (uint32_t)(uint64_t)v2;
    *(uint32_u *)v1 = v3;
    return (uint64_t)v2;
}

uint64_t class_1463ce850__vf71(void)
{
    return *(uint64_u *)&g_14800a028;
}

uint64_t class_1463ce850__vf72(void)
{
    return *(uint64_u *)&g_14800a030;
}

uint64_t class_1463ce850__vf73(uint64_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1, *v5, *v9, *v12;
    struct s_14319a0d0_32 *v2;
    struct s_14319a0d0_33 *v3;
    uint32_t v4, v6, v7, v8, v11, v13, v14, v15;
    uint128_t v10;

    v1 = (void *)a5;
    *(uint32_u *)a4 = 0;
    *(uint32_u *)v1 = 0;
    v2 = (struct s_14319a0d0_32 *)sub_140bc6fa0(a2);
    if (v2->f0x30_8 != 3 || *(uint32_u *)a4 != 0) {
        return (uint64_t)v2;
    }
    v3 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v4 = v3->f0x20_32;
    if (v4 == 0) {
        return v4;
    }
    v5 = (void *)v3->f0x28_64;
    v6 = v4 - 1;
    v7 = 0x6377b0;
    for (;;) {
        v8 = v7 & v6;
        v9 = ((char *)(v5)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, u128(0x7878787878787878, 0x7878787878787878)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != 0x31bbd878) goto continue_14319a163;
                if ((v14 | (v8 << 4)) == -1) {
                    return v6;
                }
                *(uint32_u *)a4 = 0x31bbd878;
                *(uint32_u *)v1 = 0xffe1a346;
                return v6;
            continue_14319a163:
                v15 = (v13 - 1) & v13;
                v13 = v15;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v2 = (struct s_14319a0d0_32 *)(uint64_t)v6;
            break;
        }
        v7 = v8 + 1;
    }
    return (uint64_t)v2;
}

struct s_14319a1a0_16 *class_1463ce850__vf78(uint64_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3;
    struct s_14319a1a0_16 *v2;

    v1 = *(uint32_u *)(sub_144f62f30(a2) + 156);
    v2 = (struct s_14319a1a0_16 *)sub_1450f21c0(v1);
    if (v2 != NULL) {
        v3 = v2->f0x5a0_32;
        v2->f0x5a0_32 = v3 + 1;
        *(uint32_u *)(((char *)((void *)v2)) + ((uint64_t)v3 << 2) + 1444) = a3;
        v2->f0x598_8 = 1;
    }
    return v2;
}

struct s_14319a1f0_1 *class_1463ce850__vf83(uint64_t a1, struct s_14319a1f0_1 *a2, struct s_14319a1f0_2 *a3, uint32_t a4)
{
    struct s_14319a1f0_32 *v1;
    int16_t v2;
    void *v3;
    struct s_1444560b0_0 *v4;
    struct s_1444560b0_0 *v5;
    struct s_14319a1f0_33 *v6;
    struct s_14319a1f0_34 *v7;
    struct s_14319a1f0_35 *v8;
    uint64_t v9, v14;
    struct s_1444560b0_0 *v10;
    struct s_14319a1f0_36 *v11;
    struct s_14319a1f0_37 *v12;
    struct s_14319a1f0_38 *v13;
    uint8_t local_48[8];
    uint8_t local_40[24];

    v1 = (struct s_14319a1f0_32 *)sub_144e525d0(a3->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x8c_16;
        if (v2 != -1) {
            v3 = *(ptr_u *)(v1->f0x20_64 + ((uint64_t)(uint32_t)v2 << 3));
            if (v3 != NULL) {
                v4 = ((struct s_14002cd70_0 *)(*(ptr_u *)v3));
                if (v4 != NULL) {
                    sub_1444560b0(v4, a2, a4);
                    if (a2->f0x0_32 != 0) {
                        return a2;
                    }
                }
            }
        }
    }
    v5 = (struct s_1444560b0_0 *)sub_144e258f0(a3);
    if (v5 != NULL) {
        sub_1444560b0(v5, a2, a4);
        if (a2->f0x0_32 != 0) {
            return a2;
        }
        sub_145411a60(((struct s_1450f0720_0 *)(local_40)), v5);
        v6 = ((struct s_14319a1f0_33 *)(*(ptr_u *)&local_40[16]));
        if (v6 != NULL) {
            v7 = (struct s_14319a1f0_34 *)v6->f0x90_64;
            while (v7 != NULL) {
                v8 = (struct s_14319a1f0_35 *)v7->f0x80_64;
                if ((v8->f0x154_8 & 1) == 0 || v8->f0x48_64 != (uint64_t)a3) goto continue_b13;
                sub_1444560b0(((struct s_14002cd70_0 *)(v8)), ((struct s_1402c5990_0 *)(local_48)), a4);
                if (*(uint32_u *)local_48 != 0) {
                    sub_140735f40(((struct s_1400554e0_0 *)(local_40)));
                    goto L_b15;
                }
            continue_b13:
                v7 = (struct s_14319a1f0_34 *)v7->f0x98_64;
            }
        }
        sub_140735f40(((struct s_1400554e0_0 *)(local_40)));
        *(uint64_u *)local_48 = 0xffffffff00000000;
    L_b15:
        v9 = *(uint64_u *)local_48;
        a2->f0x0_64 = v9;
        if ((uint32_t)v9 != 0) {
            return a2;
        }
    }
    v10 = (struct s_1444560b0_0 *)a3->f0x38_64;
    if (v10 == NULL) {
        a2->f0x0_64 = 0xffffffff00000000;
        return a2;
    }
    sub_1444560b0(v10, a2, a4);
    if (a2->f0x0_32 != 0) {
        return a2;
    }
    sub_145411a60(((struct s_1450f0720_0 *)(local_40)), v10);
    v11 = ((struct s_14319a1f0_36 *)(*(ptr_u *)&local_40[16]));
    if (v11 != NULL) {
        v12 = (struct s_14319a1f0_37 *)v11->f0x90_64;
        while (v12 != NULL) {
            v13 = (struct s_14319a1f0_38 *)v12->f0x80_64;
            if ((v13->f0x154_8 & 1) == 0 || v13->f0x48_64 != (uint64_t)a3) goto continue_b24;
            sub_1444560b0(((struct s_14002cd70_0 *)(v13)), ((struct s_1402c5990_0 *)(local_48)), a4);
            if (*(uint32_u *)local_48 != 0) {
                sub_140735f40(((struct s_1400554e0_0 *)(local_40)));
                goto L_b26;
            }
        continue_b24:
            v12 = (struct s_14319a1f0_37 *)v12->f0x98_64;
        }
    }
    sub_140735f40(((struct s_1400554e0_0 *)(local_40)));
    *(uint64_u *)local_48 = 0xffffffff00000000;
L_b26:
    v14 = *(uint64_u *)local_48;
    a2->f0x0_64 = v14;
    if (__builtin_expect(!!((uint32_t)v14 != 0), 1)) {
        return a2;
    }
    a2->f0x0_64 = 0xffffffff00000000;
    return a2;
}

int32_t class_1463ce850__vf84(uint64_t a1, struct s_14319a3f0_1 *a2, uint32_t a3)
{
    uint64_t r13;
    struct s_14319a3f0_32 *v1;
    uint32_t v2, v5, v9, v11, v13;
    void *v3, *v4;
    struct s_14319a3f0_33 *v6;
    struct s_14319a3f0_35 *v7;
    uint16_t v8;
    uint64_t v10;
    struct s_14319a3f0_36 *v12;

    v1 = (struct s_14319a3f0_32 *)sub_144e525d0(a2->f0x9c_32);
    if (v1 == NULL || v1->f0x92_8 != 1) {
        return 0;
    }
    v2 = v1->f0x1c_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x20_64;
    v4 = ((char *)(v3)) + ((uint64_t)v2 << 3);
    v5 = 0;
    do {
        v6 = ((struct s_14319a3f0_33 *)(*(ptr_u *)*(uint64_u *)v3));
        if (v6 == NULL) goto continue_b11;
        v7 = ((struct s_14269a910_32 *)(*(ptr_u *)(v6->f0x8_64 + 32)));
        if (v7->f0x10_8 != 6) {
            r13 = (r13 & 0xffffffffffff0000) | 1;
        } else {
            v8 = v7->f0x9a_16;
            if (v8 == 0) {
                r13 = v8;
                goto continue_b11;
            }
            r13 = v8;
        }
        v9 = 0;
        do {
            v10 = sub_1401c0010(v6, (uint16_t)v9);
            v11 = v6->f0x10_32;
            v12 = (struct s_14319a3f0_36 *)sub_1451ee050((v11 + (v11 == 0)) | ((uint64_t)(uint16_t)v10 << 32) | 0xffff000000000000);
            if (v12 != NULL) {
                v5 = v5 + ((uint32_t)(int16_t)v12->f0x40_16 == a3);
            }
            v13 = v9 + 1;
            v9 = v13;
        } while ((uint16_t)r13 != (uint16_t)v9);
    continue_b11:
        v3 = ((char *)(v3)) + 8;
    } while (v3 != v4);
    return v5;
}

struct s_14319a4d0_1 *class_1463ce850__vf85(uint64_t a1, struct s_14319a4d0_1 *a2, struct s_14319a4d0_2 *a3, uint32_t a4, uint32_t a5)
{
    uint64_t r12;
    uint32_t v1, v3, v6, v10, v11, v14;
    struct s_14319a4d0_32 *v2;
    void *v4, *v5;
    struct s_14319a4d0_33 *v7;
    struct s_14319a4d0_35 *v8;
    uint16_t v9;
    struct s_14319a4d0_36 *v12;
    bool v13;

    v1 = a5;
    v2 = (struct s_14319a4d0_32 *)sub_144e525d0(a3->f0x9c_32);
    if (v2 == NULL || v2->f0x92_8 != 1) {
        a2->f0x0_64 = 0xffffffff00000000;
        return a2;
    }
    v3 = v2->f0x1c_32;
    if (v3 == 0) {
        a2->f0x0_64 = 0xffffffff00000000;
        return a2;
    }
    v4 = (void *)v2->f0x20_64;
    v5 = ((char *)(v4)) + ((uint64_t)v3 << 3);
    v6 = 0;
    do {
        v7 = ((struct s_14319a4d0_33 *)(*(ptr_u *)*(uint64_u *)v4));
        if (v7 == NULL) goto continue_b13;
        v8 = ((struct s_14269a910_32 *)(*(ptr_u *)(v7->f0x8_64 + 32)));
        if (__builtin_expect(!!(v8->f0x10_8 != 6), 0)) {
            r12 = (r12 & 0xffffffffffff0000) | 1;
        } else {
            v9 = v8->f0x9a_16;
            if (v9 == 0) {
                r12 = v9;
                goto continue_b13;
            }
            r12 = v9;
        }
        v10 = 0;
        do {
            a2->f0x4_16 = (uint16_t)sub_1401c0010(v7, (uint16_t)v10);
            a2->f0x6_16 = 0xffff;
            v11 = v7->f0x10_32;
            a2->f0x0_32 = v11 + (v11 == 0);
            v12 = (struct s_14319a4d0_36 *)sub_1451ee050(a2->f0x0_64);
            if (v12 == NULL) goto continue_b12;
            if ((uint32_t)(int16_t)v12->f0x40_16 != a4) goto continue_b12;
            v13 = v6 != v1;
            if (v6 == v1) {
                return a2;
            }
            v6 = v6 + v13;
        continue_b12:
            v14 = v10 + 1;
            v10 = v14;
        } while ((uint16_t)r12 != (uint16_t)v10);
    continue_b13:
        v4 = ((char *)(v4)) + 8;
    } while (v4 != v5);
    a2->f0x0_64 = 0xffffffff00000000;
    return a2;
}

struct class_1463d1320 *class_1463d1320::deleting_dtor(uint32_t a2)
{
    sub_14319bb20(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

uint64_t class_1463d1320__vf2(uint64_t a1, void *a2, void *a3)
{
    struct s_140331b00_0 *v1;
    uint128_t v2;
    int64_t v3;
    uint8_t local_58[60];

    v1 = (struct s_140331b00_0 *)sub_144fdeec0(a2);
    if (v1 != NULL) {
        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v2 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_58[48] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)&local_58[32] = v2;
        *(v256_u *)local_58 = *(v256_u *)a3;
        *(uint32_u *)&local_58[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_58)));
        *(ptr_u *)local_58 = local_58;
        v3 = *(uint64_u *)a3;
        ((void (*)(FD_ANYARGS))sub_14319baf0)(v1, v3 == 0 ? (uint64_t)local_58 : v3,   &v1);
    }
    return (uint64_t)v1;
}

struct s_141b39760_1 *class_1463d1320::vf6(struct s_141b39760_1 *a2, void *a3)
{
    struct s_14319a6f0_32 *v1;
    struct s_14319a6f0_33 *v2;
    struct s_14319a6f0_34 *v3;
    uint32_t v4, v6;
    struct s_14319a6f0_35 *v5;
    struct s_141fb81d0_0 *v7;
    struct s_14319a6f0_36 *v8;
    struct s_14319a6f0_37 *v9;
    uint8_t local_68[41];

    a2->f0x0_32 = 4;
    a2->f0x4_64 = 0x3f40000000000000;
    a2->f0x10_64 = 0;
    a2->f0x18_8 = 0;
    if ((uint8_t)sub_141cca2f0(((struct s_14004cb50_0 *)(this)), a3) == 0) {
        return a2;
    }
    v1 = ((struct s_140014250_35 *)(*(ptr_u *)(((char *)(a3)) + ((uint64_t)*(uint8_t *)(((char *)(a3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16)));
    v2 = (struct s_14319a6f0_33 *)sub_14036f1a0(((void *)(v1->f0x30_64)));
    if (v2 == NULL || (v2->f0x154_8 & 1) == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_14319a6f0_34 *)v2->f0x48_64;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_14319a6f0_35 *)sub_144e59150(v4);
    if (v5 == NULL || (v5->f0x10_8 & 2) != 0) {
        v6 = v4;
    } else {
        v7 = (struct s_141fb81d0_0 *)sub_144fa1860(v4);
        if (v7 == NULL) {
            v6 = v4;
        } else {
            sub_141fb81d0(v7);
            v6 = v3->f0x9c_32;
        }
        v8 = (struct s_14319a6f0_36 *)sub_144f12500(v6);
        if (v8 != NULL) {
            sub_143996190(((struct class_14651e490 *)(v8)));
            v8->f0x21c_8 = v8->f0x21c_8 | 1;
            v6 = v3->f0x9c_32;
        }
    }
    v9 = (struct s_14319a6f0_37 *)sub_144e63d10(v6);
    if (v9 != NULL) {
        v9->f0x223_8 = v9->f0x223_8 | 0x10;
    }
    *(ptr_u *)local_68 = (void *)&g_1465e8940;
    *(uint32_u *)&local_68[8] = 4;
    *(uint64_u *)&local_68[12] = 0x3f40000000000000;
    *(uint64_u *)&local_68[24] = 0;
    *(uint8_t *)&local_68[32] = 0;
    *(uint8_t *)&local_68[40] = 1;
    sub_140b7bb80(((struct s_1404b09f0_33 *)(v1)), ((uint64_t)(local_68)), 0);
    *(v256_u *)a2 = *(v256_u *)&local_68[8];
    return a2;
}

int32_t class_1463d1320::vf8(void *a2, struct s_14319a840_2 *a3)
{
    uint8_t v1;
    struct s_14319a840_33 *v2;
    struct s_14319a840_34 *v3;
    struct s_1403315c0_0 *v4;
    uint128_t v5;
    uint64_t v6, v8;
    float v7;
    void *v9;
    struct class_1463ce850 *v10;
    uint32_t v11;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[60];

    v1 = *(uint8_t *)(((char *)(a2)) + *(uint8_t *)&g_14a952378 + 192);
    if (v1 == 255) {
        return 0;
    }
    v2 = ((struct s_14319a840_33 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)v1 << 3) + 16)));
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14319a840_34 *)sub_14036f1a0(((void *)(v2->f0x30_64)));
    if (v3 == NULL || (v3->f0x154_8 & 1) == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_1403315c0_0 *)v3->f0x48_64;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v5 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_98[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_t *)&local_98[32] = v5;
    *(v256_u *)local_98 = *(v256_u *)a3;
    *(uint32_u *)&local_98[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_98)));
    *(ptr_u *)local_98 = local_98;
    v6 = a3->f0x0_64;
    v7 = *(float_u *)(v2->f0x80_64 + 544);
    v8 = v6 == 0 ? (uint64_t)local_98 : v6;
    local_a0 = as_u32(v7);
    local_a4 = as_u32(v7);
    if (v7 > 0.0f) {
        v7 = v7 * as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf3)(this, a2));
        local_a4 = as_u32(v7);
    }
    if (!(v7 > 0.0f)) {
        if ((uint8_t)sub_140332720(v4, ((struct s_1403315c0_1 *)(v8)), &local_a0, &local_a4) == 0) {
            return 0;
        }
    }
    v9 = ((char *)((void *)this)) + 32;
    sub_140004b40(((struct s_140004b40_0 *)(v9)));
    v10 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    if (((uint8_t (*)(FD_ANYARGS))v10->vt->vf30)(v10)   != 0) {
        local_9c = 0;
        if ((uint8_t)sub_140529ca0(((struct s_1403315c0_33 *)(this))) != 0) {
            sub_1407f0980(((struct s_1403315c0_33 *)(this)), &local_9c);
            if (!(as_f32(local_a4) > as_f32(local_9c))) {
                v11 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(v9)));
                return v11;
            }
        }
        ((struct class_1465e2240 *)(this))->sub_140bc6fb0(a2, local_a0, 0, a3->f0x1c_8);
        v11 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(v9)));
        return v11;
    }
    v11 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v9)));
    return v11;
}

__regs_t sub_14319aa70(struct s_14319aa70_0 *a1, struct s_14319aa70_1 *a2)
{
    uint64_t r12;
    uint32_t v1, v12, v13, v15, v16, v23, v32, v37, v41, v56, v140;
    uint64_t v2, v6, v17, v20, v131;
    void *v3, *v10, *v19, *v31;
    struct s_14319aa70_32 *v4;
    bool v5, v22, v25, v26, v28;
    struct s_14319aa70_33 *v7;
    struct s_14319aa70_34 *v8;
    float v9, v21, v24, v27, v30, v72, v73, v74, v93, v94, v95, v108, v109, v110, v125, v126, v127;
    uint128_t v11, v14, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v128, v129, v130, v132, v133, v134, v136, v137, v138, v139;
    int8_t v18, v33, v34, v35, v40, v57;
    struct s_14319aa70_42 *v29;
    struct s_14319aa70_45 *v36;
    struct s_14319aa70_40 *v38;
    struct s_144e409c0_0 *v39;
    struct s_14319aa70_46 *v135;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x9c_32;
    v2 = sub_144e52850(v1);
    v3 = *(ptr_u *)&g_14ab56e38;
    v4 = (struct s_14319aa70_32 *)sub_1410fbbe0(a2->f0x10_32);
    v5 = v4 == NULL;
    if (!v5) {
        r12 = (r12 & 0xffffffffffffff00) | 1;
        if (v4 == v3 || (uint64_t)v4 == *(uint64_u *)&g_14ab760c8) goto L_b7;
    }
    v6 = sub_144ef6280(v1);
    if (v6 == 0) {
        r12 = 0;
    } else if (*(int8_t *)(v6 + 76) < 0) {
        r12 = (r12 & 0xffffffffffffff00) | 1;
    } else {
        r12 = (r12 & 0xffffffffffffff00) | (*(uint8_t *)(v6 + 216) >> 7);
    }
L_b7:
    v7 = (struct s_14319aa70_33 *)sub_144e63d10(v1);
    if (v7 != NULL) {
        v8 = (struct s_14319aa70_34 *)v7->f0x928_64;
        if (v8 != NULL) {
            v9 = v8->f0x20_f32;
            goto L_b11;
        }
    }
    v10 = (void *)sub_144dd1490(((struct s_14002cd70_0 *)(a1->f0x20_64)), ((struct s_14002cd70_0 *)(a1->f0x38_64)));
    v8 = (struct s_14319aa70_34 *)VCALL(v10, 6)(v10,   &v11);
    v9 = as_f32((uint32_t)v11);
L_b11:
    v12 = a2->f0x8_32;
    if (v12 > 48) {
        return __regs(  (uint64_t)v8,   0);
    }
    switch ((uint64_t)v12) {
    case 0:
        v13 = a1->f0x9c_32;
        v8 = (struct s_14319aa70_34 *)sub_144fa1860(v13);
        if (__builtin_expect(!!(*(int8_t *)(((char *)((void *)v8)) + 3650) > -1), 0)) {
            return __regs(  (uint64_t)v8,   0x3e4ccccd);
        }
        v8 = (struct s_14319aa70_34 *)sub_1450f21c0(v13);
        if ((uint8_t)r12 != 0) {
            v14 = 0x40a00000;
        } else if (v8 == NULL) {
            v14 = 0x3e4ccccd;
        } else if (*(uint64_u *)(((char *)((void *)v8)) + 40) == 0) {
            v14 = 0x3e4ccccd;
        } else {
            v15 = *(uint32_u *)(((char *)((void *)v8)) + 1260);
            if (v15 == 0) {
                v8 = (struct s_14319aa70_34 *)(uint64_t)v15;
                v14 = 0x3e4ccccd;
            } else {
                v8 = (struct s_14319aa70_34 *)(uint64_t)v15;
                v14 = insert128(0xc0800000, as_u32(f32_fma(f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v15) * 0.002f), -4.0f, 5.0f)), 0, 32);
            }
        }
        break;
    case 1: case 2: case 46: case 47:
        if ((uint8_t)v2 == 0) goto L_14319ac23;
        v16 = a1->f0x9c_32;
        v17 = sub_144e92640(((struct s_1404e0980_0 *)(sub_144da10f0(v16) + 288)), 102);
        if ((uint32_t)v17 == -1) {
            v18 = 0;
        } else {
            v18 = (((uint32_t)(int8_t)v17 & 0xffffff00) | (uint8_t)v17) == 3;
        }
        if (__builtin_expect(!!(v12 == 2), 1)) {
            v8 = (struct s_14319aa70_34 *)(uint64_t)(v3 == a1);
            v19 = (void *)&g_14616bdb0;
            return __regs(  (uint64_t)v8,   *(uint32_u *)(((char *)(v19)) + ((uint64_t)v8 << 2)));
        }
        v20 = ((int8_t (*)(FD_ANYARGS))sub_144eb1320)(v16, 102);
        v8 = (struct s_14319aa70_34 *)((int8_t (*)(FD_ANYARGS))sub_144e3fa30)(v16, 102);
        if ((v18 | ((uint8_t)v20 ^ 1)) != 1 || (uint8_t)(uint64_t)v8 != 0) {
            v8 = (struct s_14319aa70_34 *)(uint64_t)(v3 == a1);
            v19 = (void *)&g_14616bdb0;
            return __regs(  (uint64_t)v8,   *(uint32_u *)(((char *)(v19)) + ((uint64_t)v8 << 2)));
        }
        if (v12 > 47) {
            return __regs(  (uint64_t)v8,   0);
        }
        if (((uint64_t)0xc00000000002 >> ((uint64_t)v12 & 0x3f)) & 1 && (a2->f0x39_8 & 8) != 0) {
            v8 = (struct s_14319aa70_34 *)(uint64_t)v12;
            return __regs(  (uint64_t)v8,   0x3f800000);
        }
        v8 = (struct s_14319aa70_34 *)(uint64_t)v12;
        return __regs(  (uint64_t)v8,   0);
    case 25:
        v8 = (struct s_14319aa70_34 *)(uint64_t)(v3 == a1);
        v19 = (void *)&g_14616bdb0;
        v14 = *(uint32_u *)(((char *)(v19)) + ((uint64_t)v8 << 2));
        break;
    case 3:
        v21 = a2->f0x18_f32;
        v22 = f32_unordered(v21, -1.0f);
        if (f32_lessgreater(v21, -1.0f) || v22) {
            v23 = a1->f0x9c_32;
            v8 = (struct s_14319aa70_34 *)sub_144de6230(v23);
            if (__builtin_expect(!!(v8 == NULL || *(uint8_t *)(((char *)((void *)v8)) + 48) != 2), 0)) {
                v24 = *(float_u *)&g_146dd5d7c;
                v14 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v21 * 20.0f / (f32_max_x86(as_f32(as_u32(v24) ^ 0x80000000), v24) * v9))), 0, 32);
                if ((uint8_t)v2 == 0) {
                    return __regs(  (uint64_t)v8,   v14);
                }
                return __regs(  (uint64_t)v8,   ~insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < 0.1f), 0, 32) & v14);
            }
            v8 = (struct s_14319aa70_34 *)sub_144de6230(v23);
            if (*(uint8_t *)(((char *)((void *)v8)) + 250) == 5) {
                if ((uint8_t)r12 != 0) {
                    v14 = 0x40a00000;
                    if ((uint8_t)v2 == 0) {
                        return __regs(  (uint64_t)v8,   v14);
                    }
                    return __regs(  (uint64_t)v8,   ~insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < 0.1f), 0, 32) & v14);
                }
                v14 = 0x3f000000;
                if ((uint8_t)v2 == 0) {
                    return __regs(  (uint64_t)v8,   v14);
                }
                return __regs(  (uint64_t)v8,   ~insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < 0.1f), 0, 32) & v14);
            }
            v24 = *(float_u *)&g_146dd5d7c;
            v14 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v21 * 20.0f / (f32_max_x86(as_f32(as_u32(v24) ^ 0x80000000), v24) * v9))), 0, 32);
        } else {
            v14 = 0x41200000;
            v8 = (struct s_14319aa70_34 *)&g_146755fe0;
        }
        if ((uint8_t)v2 != 0) {
            v14 = ~insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < 0.1f), 0, 32) & v14;
        }
        break;
    case 4: case 39:
        v25 = v3 == a1;
        v19 = (void *)"333\?";
        v8 = (struct s_14319aa70_34 *)(uint64_t)v25;
        v14 = *(uint32_u *)(((char *)(v19)) + ((uint64_t)v8 << 2));
        break;
    case 5:
        if (v3 != a1) {
            if (__builtin_expect(!!((uint8_t)r12 == 0), 1)) {
                v8 = (struct s_14319aa70_34 *)&g_146755fe0;
                return __regs(  (uint64_t)v8,   0x3e99999a);
            }
            v8 = (struct s_14319aa70_34 *)sub_144fa1860(a1->f0x9c_32);
            if (*(int8_t *)(((char *)((void *)v8)) + 3650) < 0) {
                return __regs(  (uint64_t)v8,   0x40a00000);
            }
            return __regs(  (uint64_t)v8,   0x3e99999a);
        }
        v8 = (struct s_14319aa70_34 *)&g_146755fe0;
        v14 = 0x41200000;
        break;
    case 6:
        if ((uint8_t)v2 == 0) {
            v8 = (struct s_14319aa70_34 *)&g_146755fe0;
            v14 = 0x3e99999a;
        } else {
            v26 = v3 == a1;
            if (__builtin_expect(!!((int8_t)a2->f0x38_8 > -1), 0)) {
                v8 = NULL;
                v14 = 0;
            } else {
                v8 = (struct s_14319aa70_34 *)(uint64_t)v26;
                v19 = (void *)&g_14616bdb0;
                v14 = *(uint32_u *)(((char *)(v19)) + ((uint64_t)v8 << 2));
            }
        }
        break;
    case 7:
        if ((uint8_t)r12 != 0) {
            v8 = (struct s_14319aa70_34 *)&g_146755fe0;
            v14 = 0x3f800000;
        } else {
            v8 = (struct s_14319aa70_34 *)&g_146755fe0;
            v14 = 0x3f000000;
        }
        break;
    case 8:
        if (v3 != a1) {
            v8 = (struct s_14319aa70_34 *)sub_1450f21c0(a1->f0x9c_32);
            if (v8 == NULL) {
                return __regs(  (uint64_t)v8,   0x3f000000);
            }
            if (*(uint32_u *)(((char *)((void *)v8)) + 1240) != 0) {
                return __regs(  (uint64_t)v8,   0x3e99999a);
            }
            return __regs(  (uint64_t)v8,   0x3f000000);
        }
        v8 = (struct s_14319aa70_34 *)&g_146755fe0;
        v14 = 0x41200000;
        break;
    case 9:
        if ((uint8_t)r12 != 0) {
            v14 = 0x3f800000;
        } else {
            v14 = 0x3e99999a;
        }
        if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
            v8 = (struct s_14319aa70_34 *)&g_146755fe0;
            v14 = 0;
        } else {
            v8 = (struct s_14319aa70_34 *)&g_146755fe0;
        }
        break;
    case 10: case 11:
        v27 = a2->f0x18_f32;
        if (__builtin_expect(!!(v3 != a1), 0)) {
            v8 = (struct s_14319aa70_34 *)&g_146755fe0;
            v28 = !(v27 > *(float_u *)&g_149e3932c);
            if (v28) {
                return __regs(  (uint64_t)v8,   0);
            }
            return __regs(  (uint64_t)v8,   0x3f800000);
        }
        if (!(v27 > *(float_u *)&g_149e39334)) {
            v8 = (struct s_14319aa70_34 *)&g_146755fe0;
            v14 = 0;
        } else {
            v8 = (struct s_14319aa70_34 *)&g_146755fe0;
            v14 = 0x41200000;
        }
        break;
    case 12:
        if ((uint8_t)r12 != 0) {
            v14 = 0x3f800000;
        } else {
            v14 = 0x3e99999a;
        }
        if (v3 == a1) {
            v8 = (struct s_14319aa70_34 *)&g_146755fe0;
            v14 = 0x41200000;
        } else {
            v8 = (struct s_14319aa70_34 *)&g_146755fe0;
        }
        break;
    case 13:
        if ((uint8_t)v2 == 0) {
            if (v5 || v4->f0x30_8 != 3) {
                v8 = (struct s_14319aa70_34 *)&g_146755fe0;
            } else {
                v29 = (struct s_14319aa70_42 *)sub_1450f21c0(v4->f0x9c_32);
                v8 = (struct s_14319aa70_34 *)sub_144ead4e0(v29->f0x8_64, ((void *)(v29->f0x28_64)));
                if (__builtin_expect(!!((uint8_t)(uint64_t)v8 != 0), 0)) {
                    v30 = f32_min_x86(1.0f, a2->f0x18_f32 / v9);
                    if (!(0.1f > v30)) {
                        return __regs(  (uint64_t)v8,   insert128(0x3f800000, as_u32(v30), 0, 32));
                    }
                    return __regs(  (uint64_t)v8,   0);
                }
            }
            v27 = a2->f0x18_f32;
            v28 = !(v27 > *(float_u *)&g_149e3932c);
            if (v28) {
                return __regs(  (uint64_t)v8,   0);
            }
            return __regs(  (uint64_t)v8,   0x3f800000);
        }
        if (v5 || v4->f0x30_8 != 3) {
            v31 = (void *)&g_149e39334;
            v8 = (struct s_14319aa70_34 *)&g_146755fe0;
        } else {
            v32 = v4->f0x9c_32;
            v8 = (struct s_14319aa70_34 *)sub_144e72530(v32);
            if ((uint8_t)(uint64_t)v8 == 0) {
                v31 = (void *)&g_149e39334;
            } else {
                v8 = (struct s_14319aa70_34 *)sub_140333b30(*(uint64_u *)(((char *)(sub_144fab120(v32))) + 8));
                v31 = (uint8_t)(uint64_t)v8 != 0 ? (void *)&g_149e39238 : (void *)&g_149e39334;
            }
        }
        v14 = (uint128_t)(uint32_t)-(int32_t)(*(float_u *)v31 < a2->f0x18_f32) & 0x41200000;
        break;
    case 14: case 15: case 16: case 48:
        v33 = (uint8_t)v2 | (uint8_t)r12;
        if ((uint8_t)r12 != 0) {
            v14 = 0x3f800000;
        } else {
            v14 = 0;
        }
        v34 = v33 | v5;
        v8 = (struct s_14319aa70_34 *)(((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | v34);
        if ((uint8_t)v2 != 0) {
            v14 = 0;
        }
        if ((v34 & 1) == 0) {
            if (__builtin_expect(!!(v4->f0x30_8 != 3), 0)) {
                v14 = 0;
            } else {
                v30 = f32_min_x86(1.0f, a2->f0x18_f32 / v9);
                if (!(0.1f > v30)) {
                    v14 = insert128(0x3f800000, as_u32(v30), 0, 32);
                } else {
                    v14 = 0;
                }
            }
        }
        break;
    case 17:
        v8 = (struct s_14319aa70_34 *)&g_146755fe0;
        v30 = f32_min_x86(1.0f, a2->f0x18_f32 / v9);
        if (!(0.1f > v30)) {
            v14 = insert128(0x3f800000, as_u32(v30), 0, 32);
        } else {
            v14 = 0;
        }
        break;
    case 18:
        v8 = (struct s_14319aa70_34 *)&g_146755fe0;
        v14 = 0x3f800000;
        break;
    case 19: case 22: case 27: case 28: case 29: case 30: case 34: case 35: case 36: case 37: case 38:
        v8 = (struct s_14319aa70_34 *)&g_146755fe0;
        v14 = 0x41200000;
        break;
    case 20:
        if (__builtin_expect(!!(v5), 0)) {
            v8 = (struct s_14319aa70_34 *)&g_146755fe0;
            return __regs(  (uint64_t)v8,   0);
        }
        v35 = v4->f0x30_8;
        if (v35 == 3) {
            v36 = (struct s_14319aa70_45 *)sub_1450f21c0(v4->f0x9c_32);
            v8 = (struct s_14319aa70_34 *)sub_144ead4e0(v36->f0x8_64, ((void *)(v36->f0x28_64)));
            if ((uint8_t)v2 != 0) {
                v14 = 0x3f800000;
            } else {
                v14 = 0x3f000000;
            }
            if (__builtin_expect(!!((uint8_t)(uint64_t)v8 != 0), 0)) {
                v14 = 0;
            }
        } else {
            if (v35 != 2) {
                v8 = (struct s_14319aa70_34 *)(uint64_t)v35;
                return __regs(  (uint64_t)v8,   0);
            }
            v37 = v4->f0x9c_32;
            v38 = (struct s_14319aa70_40 *)sub_144eb3780(v37);
            v39 = (struct s_144e409c0_0 *)sub_144db7a10(v37);
            v8 = (struct s_14319aa70_34 *)sub_144eb37f0(((char *)((void *)v38)) + 64);
            if ((v38->f0x13_8 & 0x10) != 0) {
                if (v8 == NULL) {
                    if ((uint8_t)v2 == 0) {
                        return __regs(  (uint64_t)v8,   0x3f000000);
                    }
                    return __regs(  (uint64_t)v8,   0x3f800000);
                }
                v8 = (struct s_14319aa70_34 *)sub_144fe0120(((struct s_1400016d0_33 *)(v8)), ((struct s_1400016d0_33 *)(a1)), 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
                if ((uint8_t)(uint64_t)v8 != 0) {
                    if ((uint8_t)v2 == 0) {
                        return __regs(  (uint64_t)v8,   0x3f000000);
                    }
                    return __regs(  (uint64_t)v8,   0x3f800000);
                }
            }
            v40 = v4->f0xfa_8;
            if (v40 <= 14) {
                v41 = (uint32_t)v40 & 0x1f;
                if (__builtin_expect(!!(lshr32(0x7002, v41) & 1), 1)) {
                    class_1462e68f0__vf65((struct class_1462e68f0 *)a1, &local_138);
                    *(uint64_u *)local_128 = 0x7f7fffff7f7fffff;
                    *(uint64_u *)&local_128[8] = 0x7f7fffff7f7fffff;
                    *(uint64_u *)&local_128[16] = 0xff7fffffff7fffff;
                    *(uint64_u *)&local_128[24] = 0xff7fffffff7fffff;
                    sub_14013fd50(v4, local_128, 1);
                    v42 = *(uint128_t *)local_128;
                    v43 = *(uint128_t *)&local_128[16];
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v42, v43)) & 7) != 0) {
                        sub_14013fd50(v4, local_128, 0);
                        v42 = *(uint128_t *)local_128;
                        v43 = *(uint128_t *)&local_128[16];
                    }
                    v44 = *(uint128_t *)(((char *)((void *)v4)) + 64);
                    v45 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                    v46 = *(uint128_t *)(((char *)((void *)v4)) + 80);
                    v47 = *(uint128_t *)(((char *)((void *)v4)) + 96);
                    v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v45, v45, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v49 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v48, v48, 1, 3)), 0x4200000042000000, v_fneg32x4(v45)), local_138);
                    v50 = v_shuffle32x4(v_fmul32x4(v49, v44), 0, 0, 1, 2, 7);
                    v51 = v_shuffle32x4(v_fmul32x4(v49, v46), 0, 0, 1, 2, 7);
                    v52 = v_shuffle32x4(v_fmul32x4(v49, v47), 0, 0, 1, 2, 7);
                    v53 = v_fadd32x4(v_shuffle32x4(v52, v51, 0, 2, 4, 6), v_shuffle32x4(v52, v51, 1, 3, 5, 7));
                    v54 = v_fadd32x4(v_shuffle32x4(v50, v51, 0, 2, 4, 6), v_shuffle32x4(v50, v51, 1, 3, 5, 7));
                    v55 = v_fadd32x4(v_shuffle32x4(v54, v53, 0, 2, 4, 6), v_shuffle32x4(v54, v53, 1, 3, 5, 7));
                    v56 = movemask32x4(v_fcmp_ole32x4(v42, v55) & v_fcmp_ole32x4(v55, v43));
                    v57 = ~(uint8_t)v56;
                    v8 = (struct s_14319aa70_34 *)(((uint64_t)v56 & 0xffffffffffffff00) | v57);
                    if (__builtin_expect(!!((v57 & 7) == 0), 1)) {
                        v58 = v_fmul32x4(v46, v46);
                        v59 = v_fcmp_olt32x4(v47, 0);
                        local_148 = v44;
                        v60 = (uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                        v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
                        v62 = rsqrtps(v61);
                        v63 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v61) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v61);
                        v64 = v_shuffle32x4(v59, v59, 2, 2, 6, 6);
                        local_158 = v64;
                        v65 = v_select32x4(v64, v63 ^ u128(0x8000000080000000, 0x8000000080000000), v63);
                        v66 = v_shuffle64x2(v46, v46, 1, 2);
                        v67 = rcpps(v65);
                        local_178 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v68 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v65, v67, u128(0xbf800000bf800000, 0xbf800000bf800000))), v67, v67), v_shuffle32x4(v46, v46, 2, 2, 6, 6));
                        v69 = rcpps(v68);
                        v70 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v68 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v71 = v_select32x4(v70, v_fmuladd32x4(v_fmuladd32x4(v68, v69, u128(0xbf800000bf800000, 0xbf800000bf800000)), v69, v_fneg32x4(v69)), v68);
                        v72 = as_f32((uint32_t)v71) * as_f32((uint32_t)v71);
                        local_188 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
                        v73 = v72 * v72;
                        v74 = f32_fma(f32_fma(v72, f32_fma(v72, f32_fma(v72, f32_fma(v72, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v73 * v73 * as_f32((uint32_t)v71), f32_fma(f32_fma(v72, f32_fma(v72, -0.142089f, 0.19993551f), -0.33333147f), v72 * as_f32((uint32_t)v71), as_f32((uint32_t)v70 & (((uint32_t)v68 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v71)));
                        v75 = v_select32x4(insert128(v66, (uint32_t)-(int32_t)(as_f32((uint32_t)v66) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb);
                        v76 = *(uint128_t *)(((char *)((void *)a1)) + 80);
                        v77 = v_fmul32x4(v76, v76);
                        v78 = (uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                        v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
                        v80 = rsqrtps(v79);
                        v81 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v79) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v79);
                        v82 = v_fcmp_olt32x4(*(uint128_t *)(((char *)((void *)a1)) + 96), 0);
                        v83 = v_shuffle32x4(v82, v82, 2, 2, 6, 6);
                        v84 = v_select32x4(v83, v81 ^ u128(0x8000000080000000, 0x8000000080000000), v81);
                        local_168 = v83;
                        v85 = rcpps(v84);
                        v86 = a1->f0x58_32;
                        v87 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
                        v88 = v_fmul32x4(v87, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v84, v85, u128(0xbf800000bf800000, 0xbf800000bf800000))), v85, v85));
                        v89 = rcpps(v88);
                        v90 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v88 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v91 = local_148;
                        v92 = v_select32x4(v90, v_fmuladd32x4(v_fmuladd32x4(v88, v89, u128(0xbf800000bf800000, 0xbf800000bf800000)), v89, v_fneg32x4(v89)), v88);
                        v93 = as_f32((uint32_t)v92) * as_f32((uint32_t)v92);
                        v94 = v93 * v93;
                        v95 = f32_fma(f32_fma(v93, f32_fma(v93, f32_fma(v93, f32_fma(v93, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v94 * v94 * as_f32((uint32_t)v92), f32_fma(f32_fma(v93, f32_fma(v93, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v92) * v93, as_f32((uint32_t)v92) + as_f32((uint32_t)v90 & (((uint32_t)v88 & 0x80000000) | 0x3fc90fdb))));
                        if (__builtin_expect(!!(!(as_f32((uint32_t)v_select32x4(insert128(v63, (uint32_t)-(int32_t)(as_f32((uint32_t)v63) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v66)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v65, (uint32_t)-(int32_t)(as_f32((uint32_t)v65) < 0.0f), 0, 32), insert128(v75, as_u32(as_f32((uint32_t)v75) + v74), 0, 32), insert128(v71, as_u32(v74), 0, 32)))) - as_f32((uint32_t)v_select32x4(insert128(v81, (uint32_t)-(int32_t)(as_f32((uint32_t)v81) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v87)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v84, (uint32_t)-(int32_t)(as_f32((uint32_t)v84) < 0.0f), 0, 32), insert128(v92, as_u32(v95 + as_f32((uint32_t)v_select32x4(insert128(v87, (uint32_t)-(int32_t)(as_f32((uint32_t)v87) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v92, as_u32(v95), 0, 32)))) > 0.4f)), 0)) {
                            v96 = v_fmul32x4(v91, v91);
                            v97 = (uint32_t)v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                            v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
                            v99 = rsqrtps(v98);
                            v100 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v98) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99), v98);
                            v101 = v_select32x4(local_158, v100 ^ u128(0x8000000080000000, 0x8000000080000000), v100);
                            v102 = rcpps(v101);
                            v103 = v_shuffle64x2(v91, v91, 1, 2);
                            v104 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v101, v102, u128(0xbf800000bf800000, 0xbf800000bf800000))), v102, v102), v_shuffle32x4(v91, v91, 2, 2, 6, 6));
                            v105 = rcpps(v104);
                            v106 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v104 & local_178);
                            v107 = v_select32x4(v106, v_fmuladd32x4(v_fmuladd32x4(v104, v105, u128(0xbf800000bf800000, 0xbf800000bf800000)), v105, v_fneg32x4(v105)), v104);
                            v108 = as_f32((uint32_t)v107) * as_f32((uint32_t)v107);
                            v109 = v108 * v108;
                            v110 = f32_fma(f32_fma(v108, f32_fma(v108, f32_fma(v108, f32_fma(v108, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), as_f32((uint32_t)v107) * (v109 * v109), f32_fma(f32_fma(v108, f32_fma(v108, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v107) * v108, as_f32((uint32_t)v107) + as_f32((uint32_t)v106 & (((uint32_t)v104 & 0x80000000) | (uint32_t)local_188))));
                            v111 = *(uint128_t *)(((char *)((void *)a1)) + 64);
                            v112 = v_fmul32x4(v111, v111);
                            v113 = (uint32_t)v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                            v114 = v_shuffle32x4(v113, v113, 0, 0, 0, 0);
                            v115 = rsqrtps(v114);
                            v116 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v114) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115), v114);
                            v117 = v_select32x4(local_168, v116 ^ u128(0x8000000080000000, 0x8000000080000000), v116);
                            v118 = rcpps(v117);
                            v119 = a1->f0x48_32;
                            v120 = v_shuffle32x4(v119, v119, 0, 0, 0, 0);
                            v121 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v117, v118, u128(0xbf800000bf800000, 0xbf800000bf800000))), v118, v118), v120);
                            v122 = rcpps(v121);
                            v123 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v121 & local_178);
                            v124 = v_select32x4(v123, v_fmuladd32x4(v_fmuladd32x4(v121, v122, u128(0xbf800000bf800000, 0xbf800000bf800000)), v122, v_fneg32x4(v122)), v121);
                            v125 = as_f32((uint32_t)v124) * as_f32((uint32_t)v124);
                            v126 = v125 * v125;
                            v127 = f32_fma(f32_fma(v125, f32_fma(v125, f32_fma(v125, f32_fma(v125, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v126 * v126 * as_f32((uint32_t)v124), f32_fma(f32_fma(v125, f32_fma(v125, -0.142089f, 0.19993551f), -0.33333147f), v125 * as_f32((uint32_t)v124), as_f32((uint32_t)v123 & (((uint32_t)v121 & 0x80000000) | (uint32_t)local_188)) + as_f32((uint32_t)v124)));
                            if (__builtin_expect(!!(!(as_f32((uint32_t)v_select32x4(insert128(v100, (uint32_t)-(int32_t)(as_f32((uint32_t)v100) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v103)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v101, (uint32_t)-(int32_t)(as_f32((uint32_t)v101) < 0.0f), 0, 32), insert128(v107, as_u32(v110 + as_f32((uint32_t)v_select32x4(insert128(v103, (uint32_t)-(int32_t)(as_f32((uint32_t)v103) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v107, as_u32(v110), 0, 32)))) - as_f32((uint32_t)v_select32x4(insert128(v116, (uint32_t)-(int32_t)(as_f32((uint32_t)v116) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v120)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v117, (uint32_t)-(int32_t)(as_f32((uint32_t)v117) < 0.0f), 0, 32), insert128(v124, as_u32(v127 + as_f32((uint32_t)v_select32x4(insert128(v120, (uint32_t)-(int32_t)(as_f32((uint32_t)v120) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v124, as_u32(v127), 0, 32)))) > 0.4f) && v4->f0xfa_8 != 1), 0)) {
                                v14 = 0;
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v2 == 0) {
                        ((void (*)(FD_ANYARGS))sub_144e40a00)(v39, &local_108,   &v8);
                        v128 = local_108;
                        v129 = v_shuffle32x4(v_fmul32x4(v128, v128), 0, 0, 1, 2, 7);
                        v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                        v28 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7))) > 4.0f);
                        if (v28) {
                            return __regs(  (uint64_t)v8,   0);
                        }
                        return __regs(  (uint64_t)v8,   0x3f800000);
                    }
                    v131 = (uint8_t)(v4->f0xfa_8 - 12) < 3;
                    sub_144e40a00(v39, &local_f8);
                    v132 = local_f8;
                    v133 = v_shuffle32x4(v_fmul32x4(v132, v132), 0, 0, 1, 2, 7);
                    v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
                    v8 = (struct s_14319aa70_34 *)g_14616bdb8;
                    v14 = (uint128_t)(uint32_t)-(int32_t)(*(float_u *)(g_14616bdb8 + (v131 << 2)) < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7)))) & 0x3f800000;
                    break;
                }
                if (__builtin_expect(!!(lshr32(3584, v41) & 1), 1)) {
                    v135 = (struct s_14319aa70_46 *)v4->f0x20_64;
                    if ((int8_t)v135->f0x411_8 < 0) {
                        v8 = (struct s_14319aa70_34 *)(uint64_t)v40;
                        return __regs(  (uint64_t)v8,   0x3f800000);
                    }
                    v8 = (struct s_14319aa70_34 *)sub_144e24560(v135, v40);
                    if (((v40 == 10) | (uint8_t)(uint64_t)v8) != 0) {
                        return __regs(  (uint64_t)v8,   0x3f800000);
                    }
                    v8 = (struct s_14319aa70_34 *)sub_140549cc0(v40);
                    if (__builtin_expect(!!((uint8_t)(uint64_t)v8 != 0), 0)) {
                        return __regs(  (uint64_t)v8,   0x3f800000);
                    }
                    v14 = 0;
                    break;
                }
            }
            ((void (*)(FD_ANYARGS))sub_144e409c0)(v39, local_128,   &v8);
            v136 = *(uint128_t *)local_128;
            v137 = v_shuffle32x4(v_fmul32x4(v136, v136), 0, 0, 1, 2, 7);
            v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
            v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
            if ((uint8_t)v2 == 0) {
                if (as_f32((uint32_t)v139) > 4.0f) {
                    return __regs(  (uint64_t)v8,   0x3f000000);
                }
            } else if (as_f32((uint32_t)v139) > 25.0f) {
                return __regs(  (uint64_t)v8,   0x3f800000);
            }
            if (__builtin_expect(!!(v4->f0xfa_8 != 7), 0)) {
                v14 = 0;
            } else {
                v140 = v4->f0x9c_32;
                v8 = (struct s_14319aa70_34 *)sub_145048680(v140);
                if (__builtin_expect(!!((*(uint8_t *)(((char *)((void *)v8)) + 16) & 1) == 0), 0)) {
                    v14 = 0;
                } else {
                    v8 = (struct s_14319aa70_34 *)sub_144eb3750(v140);
                    if ((void *)v8 == a1) {
                        v14 = 0;
                    } else {
                        v14 = ~insert128(0x3e4f5c28, (uint32_t)-(int32_t)!(0.20249999f <= as_f32((uint32_t)v139)), 0, 32) & 0x3f800000;
                    }
                }
            }
        }
        break;
    case 21: case 23: case 24:
        if (v3 != a1) {
            v8 = (struct s_14319aa70_34 *)sub_144e23920(a1->f0x9c_32);
            if ((uint8_t)(uint64_t)v8 != 0) {
                return __regs(  (uint64_t)v8,   0x40a00000);
            }
            return __regs(  (uint64_t)v8,   0x3f000000);
        }
        v8 = (struct s_14319aa70_34 *)&g_146755fe0;
        v14 = 0x41200000;
        break;
    case 26:
        if (v3 == a1) {
            v8 = (struct s_14319aa70_34 *)&g_146755fe0;
            v14 = 0;
        } else {
            v8 = (struct s_14319aa70_34 *)&g_146755fe0;
            v14 = 0x3e4ccccd;
        }
        break;
    case 31: case 32:
        if ((uint8_t)v2 == 0) {
            v8 = (struct s_14319aa70_34 *)&g_146755fe0;
            return __regs(  (uint64_t)v8,   0x3f800000);
        }
        v8 = (struct s_14319aa70_34 *)&g_146755fe0;
        v14 = 0x41200000;
        break;
    case 33: case 41: case 42: case 43:
        v8 = (struct s_14319aa70_34 *)&g_146755fe0;
        v14 = 0x40a00000;
        break;
    case 40:
        goto L_14319ac23;
    case 44:
        v25 = v3 == a1;
        v19 = (void *)&g_14616bda8;
        v8 = (struct s_14319aa70_34 *)(uint64_t)v25;
        v14 = *(uint32_u *)(((char *)(v19)) + ((uint64_t)v8 << 2));
        break;
    case 45:
        v8 = (struct s_14319aa70_34 *)&g_146755fe0;
        v14 = 0x3e99999a;
        break;
    default:
        __unreachable();
    }
    return __regs(  (uint64_t)v8,   v14);
L_14319ac23:
    if (*(uint8_t *)&g_149e3905d != 1) {
        v8 = (struct s_14319aa70_34 *)&g_146755fe0;
    } else {
        v8 = (struct s_14319aa70_34 *)sub_144fa1860(a1->f0x9c_32);
        if (*(int8_t *)(((char *)((void *)v8)) + 3650) > -1) {
            return __regs(  (uint64_t)v8,   0);
        }
    }
    if ((uint8_t)r12 == 0) {
        return __regs(  (uint64_t)v8,   0x3f000000);
    }
    return __regs(  (uint64_t)v8,   0x40a00000);
}

struct class_1465e8940 *class_1465e8940::vf0(uint32_t a2)
{
    if (a2 != 0) {
        sub_1404c30c0(this, 48);
    }
    return this;
}

struct class_1465e8940 *class_1465e8940::vf2()
{
    struct class_1465e8940 *v1;

    v1 = (struct class_1465e8940 *)sub_1407f2880(48);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465e8940_vtbl *)((void *)&g_1465e8940));
        *(v256_u *)(((char *)((void *)v1)) + 8) = *(v256_u *)(((char *)((void *)this)) + 8);
        v1->f0x28_8 = this->f0x28_8;
    }
    return v1;
}

void sub_14319baf0(struct s_140331b00_0 *a1, struct s_14319aa70_1 *a2)
{
    sub_14319aa70(a1, a2);
    sub_140331b00(a1);
    return;
}

void sub_14319bb20(struct class_1463d1320 *a1)
{
    ((struct class_1465e2240 *)((struct class_1465e2240 *)a1))->dtor(); return;
}

void sub_14319bb30(void *a1, struct s_14319bb30_1 *a2)
{
    uint32_t v1;
    struct s_14319bb30_32 *v2;

    if ((a2->f0x99_8 & 7) == 5) {
        v1 = 0xfae65e1c;
    } else {
        v2 = (struct s_14319bb30_32 *)sub_144e4c850(a2->f0x58_32, a2->f0x84_8);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0xd4_32;
        }
    }
    *(uint32_u *)a1 = v1;
    return;
}

int32_t sub_14319bb80(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 7) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)(g_1463d2cc8 + ((uint64_t)a1 << 2));
    }
    return v1;
}

void sub_14319bba0(void *a1, void *a2, int32_t a3)
{
    uint32_t v1;
    struct s_14319bba0_32 *v2;
    struct s_14319bba0_33 *v3;

    v1 = a3;
    v2 = (struct s_14319bba0_32 *)sub_140132360(a2);
    if (v2 == NULL || v2->f0x30_8 != 3) {
        *(uint32_u *)a1 = v1;
        return;
    }
    v3 = (struct s_14319bba0_33 *)v2->f0x20_64;
    if (a3 < 309522584) {
        if (a3 == -1375169466) {
            v1 = v3->f0xf0_32;
        } else if (a3 == -852780173) {
            v1 = v3->f0xf4_32;
        } else if (a3 == 169428436) {
            v1 = v3->f0xfc_32;
        }
    } else if (a3 > 1394288376) {
        if (a3 == 1394288377) {
            v1 = v3->f0xe4_32;
        } else if (a3 == 1428774428) {
            v1 = v3->f0xf8_32;
        }
    } else if (a3 == 309522584) {
        v1 = v3->f0x100_32;
    } else if (a3 == 1017624067) {
        v1 = v3->f0x104_32;
    }
    *(uint32_u *)a1 = v1;
    return;
}

uint64_t sub_14319bc60(struct s_14319bc60_0 *a1, uint32_t a2)
{
    struct s_14319bc60_32 *v1;

    v1 = (struct s_14319bc60_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        if (v1->f0x30_32 == a2) {
            return (uint64_t)v1;
        }
        sub_140018d70(a1);
    }
    v1 = (struct s_14319bc60_32 *)sub_14319bcd0(a2);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 0)) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14319bc60_32 *)sub_142275150(a1, a2);
    a1->f0x8_8 = 1;
    return (uint64_t)v1;
}

int8_t sub_14319bca0(uint64_t a1, uint64_t a2, struct s_14319bca0_2 *a3)
{
    uint32_t v1, v2;
    void *v3;

    v1 = a3->f0x0_32;
    v2 = a3->f0x4_32;
    if (v2 != v1) {
        v3 = (void *)a3->f0x8_64;
        a3->f0x4_32 = v2 + 1;
        *(uint64_u *)(((char *)(v3)) + ((uint64_t)v2 << 3)) = a1;
    }
    return v2 != v1;
}

int32_t sub_14319bcd0(uint32_t a1)
{
    struct s_14319bcd0_32 *v1;
    uint32_t v2, v4;
    struct s_14319bcd0_33 *v3;

    v1 = ((struct s_14017f470_34 *)(*(ptr_u *)&g_14800a0e8));
    v2 = v1->f0x28_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = ((struct s_14319bcd0_33 *)(*(ptr_u *)(v1->f0x20_64 + ((uint64_t)(a1 % v2) << 3))));
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    while (v3->f0x0_32 != a1) {
        v3 = (struct s_14319bcd0_33 *)v3->f0x10_64;
        if (v3 == NULL) {
            return 0;
        }
    }
    if ((uint8_t)sub_140435310(a1, 0, 0) == 0) {
        return 0;
    }
    v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
    return 1;
}

void *sub_14319bd30(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    void *v4;
    uint32_t v5;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a2;
    v2 = (uint64_t)a1;
    do {
        v3 = v1 >> 1;
        v4 = (void *)(v2 + (v3 << 4));
        v5 = *(uint32_u *)v4;
        v1 = v5 >= a3 ? v3 : ~v3 + v1;
        v2 = v5 < a3 ? (uint64_t)v4 + 16 : v2;
    } while ((int64_t)v1 > 0);
    if (v2 != (uint64_t)a1 + ((uint32_t)a2 << 4) && *(uint32_u *)v2 == a3) {
        return (void *)(v2 + 8);
    }
    return NULL;
}

void sub_14319bd90(struct s_14319bd90_0 *a1, struct s_14319bd90_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_64 = a2->f0x0_64;
        a1->f0x8_64 = (uint64_t)&g_1465c1168;
        *(v256_u *)(((char *)((void *)a1)) + 16) = *(v256_u *)(((char *)((void *)a2)) + 16);
        a1->f0x2d_64 = a2->f0x2d_64;
        a1->f0x8_64 = (uint64_t)&g_1462fe9e8;
        a1->f0x38_64 = a2->f0x38_64;
    }
    return;
}

int32_t sub_14319bdd0(struct s_14319bdd0_0 *a1)
{
    uint32_t v1;
    struct s_140003c80_0 *v2;
    uint64_t v3;

    a1->f0xa10_32 = 3;
    v1 = a1->f0x20c_32;
    if (v1 != 0) {
        v2 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 528));
        v3 = (uint64_t)v1 << 4;
        do {
            sub_140003c00(v2);
            v2 = ((struct s_140003c80_0 *)(((char *)((void *)v2)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    a1->f0x208_64 = 128;
    a1->f0x0_64 = 128;
    return 128;
}

void sub_14319be30(struct s_14319be30_0 *a1)
{
    uint32_t v1;
    struct s_144d9c190_0 *v2;
    uint64_t v3;

    a1->f0x1410_32 = 3;
    v1 = a1->f0x40c_32;
    if (v1 != 0) {
        v2 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1040));
        v3 = (uint64_t)v1 << 4;
        do {
            sub_144d9c180(v2);
            v2 = ((struct s_140003c80_0 *)(((char *)((void *)v2)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    a1->f0x408_64 = 256;
    a1->f0x0_64 = 256;
    return;
}

int32_t sub_14319be90(uint64_t a1, uint64_t a2, struct s_14319be90_2 *a3)
{
    struct s_144d9f880_0 *v1;
    void *v2;
    struct s_144d9f880_0 *v3;
    uint32_t v4, v5;

    v1 = (struct s_144d9f880_0 *)VCALL(a3, 7)(a3);
    v2 = *(ptr_u *)&g_146da6f90;
    if ((uint8_t)sub_144d9f880(v1, v2) == 0) {
        v3 = (struct s_144d9f880_0 *)VCALL(a3, 7)(a3, v2);
        if ((uint8_t)sub_144d9f880(v3, ((void *)(*(uint64_u *)&g_146da7588))) != 0) {
            v4 = a3->f0x14_32;
            if (v4 != 0) {
                sub_14319ee70(v4);
            }
        }
    } else {
        v5 = a3->f0x14_32;
        if (v5 != 0) {
            sub_14319eda0(v5);
        }
    }
    return 0;
}

void sub_14319bf00(struct s_140003d40_0 *a1, struct s_14319bf00_1 *a2)
{
    int32_t v1;
    uint64_t v2;

    v1 = a2->f0x4_32;
    if (v1 < 1) {
        return;
    }
    sub_140003f90(a1, a2->f0x20_32);
    v2 = 0;
    do {
        sub_1400fd650(a1, *(uint32_u *)(a2->f0x8_64 + (v2 << 2)));
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    sub_140003d40(a1, 0); return;
}

void sub_14319bf60(struct s_14319bf60_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v12, v13, v15;
    struct s_140003c80_0 *v3, *v5, *v7, *v8, *v14, *v16, *v18, *v19;
    uint64_t v6, v9, v10, v11, v17, v20, v21, v22, v23;
    void *v24;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(a1->f0x10_32 >= v1), 1)) {
        v2 = v1;
    } else {
        v3 = (struct s_140003c80_0 *)sub_144d9c140(8, (uint64_t)v1 << 4);
        v4 = a1->f0x14_32;
        if (__builtin_expect(!!(v4 != 0), 1)) {
            v5 = (struct s_140003c80_0 *)a1->f0x18_64;
            local_58 = (uint64_t)v3;
            v6 = (uint64_t)v4 << 4;
            v7 = v3;
            v8 = v5;
            v9 = v6;
            do {
                if (v7 != NULL) {
                    sub_14296ab20(v7, v8);
                }
                v7 = ((struct s_140003c80_0 *)(((char *)((void *)v7)) + 16));
                v8 = ((struct s_140003c80_0 *)(((char *)((void *)v8)) + 16));
                v9 = v9 - 16;
            } while (v9 != 0);
            do {
                sub_140003c00(v5);
                v5 = ((struct s_140003c80_0 *)(((char *)((void *)v5)) + 16));
                v6 = v6 - 16;
            } while (v6 != 0);
        }
        v10 = a1->f0x18_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x18_64 = (uint64_t)v3;
        a1->f0x10_32 = v1;
        v2 = a1->f0x4_32;
    }
    if (v2 == 0) {
        return;
    }
    v11 = 0;
    do {
        v12 = a1->f0x14_32;
        if (__builtin_expect(!!(v12 == a1->f0x10_32), 0)) {
            v13 = (v12 < 2 ? 1 : v12 >> 1) + v12;
            v14 = (struct s_140003c80_0 *)sub_144d9c140(8, (uint64_t)v13 << 4);
            v15 = a1->f0x14_32;
            if (__builtin_expect(!!(v15 != 0), 0)) {
                v16 = (struct s_140003c80_0 *)a1->f0x18_64;
                v17 = (uint64_t)v15 << 4;
                local_58 = (uint64_t)v16;
                v18 = v14;
                v19 = v16;
                v20 = v17;
                for (;;) {
                    if (__builtin_expect(!!(v18 != NULL), 1)) {
                        sub_14296ab20(v18, v19);
                    }
                    v19 = ((struct s_140003c80_0 *)(((char *)((void *)v19)) + 16));
                    local_50 = (uint64_t)v19;
                    v21 = v20 - 16;
                    local_48 = v21;
                    if (__builtin_expect(!!(v20 != 16), 1)) {
                        v18 = ((struct s_140003c80_0 *)(((char *)((void *)v18)) + 16));
                        v20 = v21;
                    } else {
                        break;
                    }
                }
                do {
                    sub_140003c00(v16);
                    v16 = ((struct s_140003c80_0 *)(((char *)((void *)v16)) + 16));
                    local_58 = (uint64_t)v16;
                    v17 = v17 - 16;
                } while (v17 != 0);
            }
            v22 = a1->f0x18_64;
            if (__builtin_expect(!!(v22 != 0), 0)) {
                sub_144d9c130(v22);
            }
            a1->f0x18_64 = (uint64_t)v14;
            a1->f0x10_32 = v13;
            v23 = a1->f0x14_32;
        } else {
            v23 = v12;
            v14 = (struct s_140003c80_0 *)a1->f0x18_64;
        }
        a1->f0x14_32 = v23 + 1;
        v24 = ((char *)((void *)v14)) + ((uint64_t)(uint32_t)v23 << 4);
        if (v14 != NULL) {
            sub_1402d8ce0(((struct s_140003c80_0 *)(v24)));
        }
        sub_1402d8d00(((struct s_140003c80_0 *)(v24)), *(uint32_u *)(a1->f0x8_64 + (v11 << 2)), a1->f0x20_32, a2, 0xffff);
        v11 = v11 + 1;
    } while (v11 < a1->f0x4_32);
    return;
}

void sub_14319c140(struct s_140003d30_0 *a1, struct s_14319c140_1 *a2)
{
    int32_t v1;
    uint64_t v2;

    v1 = a2->f0x4_32;
    if (v1 < 1) {
        return;
    }
    sub_140003f60(a1, a2->f0x20_32);
    v2 = 0;
    do {
        sub_1400fd650(a1, *(uint32_u *)(a2->f0x8_64 + (v2 << 2)));
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    sub_140003d30(a1, 0, 0); return;
}

void sub_14319c1a0(void *a1, struct s_14319c1a0_1 *a2, void *a3)
{
    void *v1, *v5, *v8, *v9, *v13, *v16, *v17, *v21, *v24, *v25, *v26, *v28, *v32, *v33, *v34, *v35, *v36,
        *v45, *v46, *v48, *v54, *v57, *v58, *v61, *v62, *v71, *v73, *v75, *v79, *v80, *v81;
    struct s_14319c1a0_33 *v2;
    uint32_t v3, v10, v18, v27, v39, v40, v41, v47, v49, v51, v53, v59;
    uint64_t v4, v6, v7, v12, v14, v15, v20, v22, v23, v29, v30, v31, v42, v43, v44, v52, v55, v56, v60,
        v66, v67, v68, v69, v70, v74, v76, v77, v78, v82, v83, v84;
    bool v11, v19, v72;
    uint8_t v37;
    struct s_142000390_0 *v38;
    struct s_14319c1a0_48 *v50;
    uint16_t v63, v64;
    struct s_142000390_0 *v65;
    uint8_t local_a9;
    uint8_t local_a8[32];
    uint16_t local_84;
    uint8_t local_82[66];

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_82[18] = a3;
    v2 = ((struct s_140003fc0_33 *)(*(ptr_u *)v1));
    *(v256_u *)(((char *)(a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_82[50] = a1;
    v3 = a2->f0x4_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)a2->f0x8_64;
        v6 = (uint64_t)v3 << 3;
        v4 = sub_144d9c140(4, v6);
        if (v4 == 0) {
            __trap("bp");
        }
        v7 = 0;
        for (;;) {
            v8 = (void *)(v4 + v7);
            if (v8 != NULL) {
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                if (__builtin_expect(!!(v2->f0x1448_64 == 0), 0)) {
                    *(uint32_u *)v8 = 0;
                }
                v9 = ((char *)(v5)) + v7;
                *(uint32_u *)v8 = *(uint32_u *)v9;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (v2->f0x1448_64 == 0) {
                    *(uint32_u *)(((char *)(v8)) + 4) = 0;
                }
                *(uint32_u *)(((char *)(v8)) + 4) = *(uint32_u *)(((char *)(v9)) + 4);
            }
            v7 = v7 + 8;
            if (v6 == v7) break;
        }
    }
    v10 = a2->f0x14_32;
    *(uint64_u *)&local_82[26] = v4;
    v11 = v10 == 0;
    if (v11) {
        v12 = 0;
    } else {
        v13 = (void *)a2->f0x18_64;
        v14 = (uint64_t)v10 << 3;
        v12 = sub_144d9c140(4, v14);
        if (v12 == 0) {
            __trap("bp");
        }
        v15 = 0;
        for (;;) {
            v16 = (void *)(v12 + v15);
            if (v16 != NULL) {
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                if (__builtin_expect(!!(v2->f0x1448_64 == 0), 0)) {
                    *(uint32_u *)v16 = 0;
                }
                v17 = ((char *)(v13)) + v15;
                *(uint32_u *)v16 = *(uint32_u *)v17;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (v2->f0x1448_64 == 0) {
                    *(uint32_u *)(((char *)(v16)) + 4) = 0;
                }
                *(uint32_u *)(((char *)(v16)) + 4) = *(uint32_u *)(((char *)(v17)) + 4);
            }
            v15 = v15 + 8;
            if (v14 == v15) break;
        }
    }
    v18 = a2->f0x24_32;
    *(uint64_u *)&local_82[58] = v12;
    *(uint64_u *)&local_82[34] = v18;
    v19 = v18 == 0;
    if (v19) {
        v20 = 0;
    } else {
        v21 = (void *)a2->f0x28_64;
        v22 = (uint64_t)v18 << 3;
        v20 = sub_144d9c140(4, v22);
        if (v20 == 0) {
            __trap("bp");
        }
        v23 = 0;
        for (;;) {
            v24 = (void *)(v20 + v23);
            if (v24 != NULL) {
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    *(uint64_u *)&local_82[2] = v20;
                    sub_1455db994();
                    v20 = *(uint64_u *)&local_82[2];
                }
                if (v2->f0x1448_64 == 0) {
                    *(uint32_u *)v24 = 0;
                }
                v25 = ((char *)(v21)) + v23;
                v26 = (void *)(v20 + v23);
                *(uint32_u *)v26 = *(uint32_u *)v25;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                if (v2->f0x1448_64 == 0) {
                    *(uint32_u *)(((char *)(v26)) + 4) = 0;
                }
                *(uint32_u *)(((char *)(v26)) + 4) = *(uint32_u *)(((char *)(v25)) + 4);
            }
            v23 = v23 + 8;
            if (v22 == v23) break;
        }
        v12 = *(uint64_u *)&local_82[58];
    }
    v27 = a2->f0x34_32;
    *(uint64_u *)&local_82[2] = v20;
    if (v27 == 0) {
        *(uint64_u *)&local_82[42] = 0;
    } else {
        v28 = (void *)a2->f0x38_64;
        v29 = (uint64_t)v27 << 3;
        v30 = sub_144d9c140(4, v29);
        if (v30 == 0) {
            __trap("bp");
        }
        *(uint64_u *)&local_82[42] = v30;
        v31 = 0;
        for (;;) {
            v32 = (void *)(v30 + v31);
            if (v32 != NULL) {
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v30 = *(uint64_u *)&local_82[42];
                }
                if (__builtin_expect(!!(v2->f0x1448_64 == 0), 0)) {
                    *(uint32_u *)v32 = 0;
                }
                v33 = ((char *)(v28)) + v31;
                v34 = (void *)(v30 + v31);
                *(uint32_u *)v34 = *(uint32_u *)v33;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (v2->f0x1448_64 == 0) {
                    *(uint32_u *)(((char *)(v34)) + 4) = 0;
                }
                *(uint32_u *)(((char *)(v34)) + 4) = *(uint32_u *)(((char *)(v33)) + 4);
            }
            v31 = v31 + 8;
            if (v29 == v31) break;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v35 = *(ptr_u *)&local_82[18];
    VCALL(v35, 50)(v35, &local_a9);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v36 = *(ptr_u *)&local_82[50];
    v37 = local_a9;
    *(uint128_t *)local_a8 = 0;
    v38 = ((struct s_140003fc0_0 *)(((char *)(v36)) + 16));
    *(uint32_u *)&local_a8[24] = v37;
    if (__builtin_expect(!!(v11), 0)) {
        *(ptr_u *)&local_82[10] = v38;
        v39 = 0;
        v40 = 1;
        v41 = v37;
    } else {
        v42 = (uint64_t)v10 << 3;
        v43 = sub_144d9c140(4, v42);
        *(uint64_u *)&local_a8[8] = v43;
        if (v43 == 0) {
            __trap("bp");
        }
        *(uint32_u *)local_a8 = v10;
        v44 = 0;
        for (;;) {
            v45 = (void *)(v43 + v44);
            if (v45 != NULL) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    *(ptr_u *)&local_82[10] = v38;
                    sub_1455db994();
                    v38 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_82[10]));
                }
                if (v2->f0x1448_64 == 0) {
                    *(uint32_u *)v45 = 0;
                }
                v46 = (void *)(v12 + v44);
                *(uint32_u *)v45 = *(uint32_u *)v46;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (v2->f0x1448_64 == 0) {
                    *(uint32_u *)(((char *)(v45)) + 4) = 0;
                }
                *(uint32_u *)(((char *)(v45)) + 4) = *(uint32_u *)(((char *)(v46)) + 4);
            }
            v44 = v44 + 8;
            if (v42 == v44) break;
        }
        v47 = *(uint32_u *)&local_a8[24];
        *(uint32_u *)&local_a8[4] = v10;
        if (v47 == 0) goto L_b110;
        v48 = *(ptr_u *)&local_a8[8];
        if (*(uint32_u *)(((char *)(v48)) + ((uint64_t)(v10 - 1) << 3)) == v47) goto L_b110;
        *(ptr_u *)&local_82[10] = v38;
        v49 = *(uint32_u *)local_a8;
        if (v10 != v49) {
            v38 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_82[10]));
            *(uint32_u *)&local_a8[4] = v10 + 1;
            v41 = v47;
            v50 = ((struct s_140005030_32 *)(((char *)(v48)) + v42));
            goto L_b107;
        }
        v39 = v49;
        v40 = v49 > 1 ? v49 >> 1 : 1;
        v41 = v47;
    }
    v51 = v39 + v40;
    v52 = sub_144d9c140(4, (uint64_t)v51 << 3);
    v53 = *(uint32_u *)&local_a8[4];
    v54 = *(ptr_u *)&local_a8[8];
    if (v53 != 0) {
        v55 = (uint64_t)v53 << 3;
        v56 = 0;
        for (;;) {
            v57 = (void *)(v52 + v56);
            if (v57 != NULL) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (v2->f0x1448_64 == 0) {
                    *(uint32_u *)v57 = 0;
                }
                v58 = ((char *)(v54)) + v56;
                *(uint32_u *)v57 = *(uint32_u *)v58;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (v2->f0x1448_64 == 0) {
                    *(uint32_u *)(((char *)(v57)) + 4) = 0;
                }
                *(uint32_u *)(((char *)(v57)) + 4) = *(uint32_u *)(((char *)(v58)) + 4);
            }
            v56 = v56 + 8;
            if (v55 == v56) break;
        }
        v54 = *(ptr_u *)&local_a8[8];
        v41 = *(uint32_u *)&local_a8[24];
    }
    if (v54 != NULL) {
        sub_144d9c130(((uint64_t)(v54)));
    }
    *(uint64_u *)&local_a8[8] = v52;
    *(uint32_u *)local_a8 = v51;
    v38 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_82[10]));
    v59 = *(uint32_u *)&local_a8[4];
    *(uint32_u *)&local_a8[4] = v59 + 1;
    if (v52 != 0) {
        v50 = (struct s_14319c1a0_48 *)(v52 + ((uint64_t)v59 << 3));
    L_b107:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v50->f0x0_32 = v41;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v50->f0x4_32 = 0;
    }
L_b110:
    sub_142000390(v38, ((struct s_1400095e0_32 *)(local_a8)));
    *(uint32_u *)&local_a8[4] = 0;
    v60 = *(uint64_u *)&local_a8[8];
    if (v60 != 0) {
        sub_144d9c130(v60);
    }
    v61 = *(ptr_u *)&local_82[18];
    sub_14049f350(v61, local_82);
    VCALL(v61, 26)(v61, &local_84);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v62 = *(ptr_u *)&local_82[50];
    v63 = local_84;
    v64 = *(uint16_u *)local_82;
    *(uint128_t *)local_a8 = 0;
    v65 = ((struct s_140003fc0_0 *)(((char *)(v62)) + 32));
    if (v19) {
        *(uint32_u *)&local_82[18] = v64;
        v66 = sub_144d9c140(4, 8);
        v67 = 0;
        v68 = 1;
    } else {
        v69 = *(uint64_u *)&local_82[34];
        *(ptr_u *)&local_a8[24] = v65;
        v70 = v69 << 3;
        *(uint64_u *)&local_82[34] = v70;
        v71 = (void *)sub_144d9c140(4, v70);
        *(ptr_u *)&local_a8[8] = v71;
        v72 = v71 == NULL;
        if (v72) {
            __trap("bp");
        }
        v73 = *(ptr_u *)&local_82[2];
        *(uint32_u *)local_a8 = v18;
        v74 = 0;
        for (;;) {
            v75 = ((char *)(v71)) + v74;
            if (v75 != NULL) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v73 = *(ptr_u *)&local_82[2];
                }
                if (v2->f0x1448_64 == 0) {
                    *(uint32_u *)v75 = 0;
                }
                *(uint32_u *)v75 = *(uint32_u *)(((char *)(v73)) + v74);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v73 = *(ptr_u *)&local_82[2];
                }
                if (v2->f0x1448_64 == 0) {
                    *(uint32_u *)(((char *)(v75)) + 4) = 0;
                }
                *(uint32_u *)(((char *)(v75)) + 4) = *(uint32_u *)(((char *)(v73)) + v74 + 4);
            }
            v74 = v74 + 8;
            if (*(uint64_u *)&local_82[34] == v74) break;
        }
        v76 = v18 - 1;
        *(uint32_u *)&local_a8[4] = v18;
        if ((v63 == 0 || *(uint32_u *)(((char *)(v71)) + (v76 << 3)) == v63) && (v64 == 0 || *(uint32_u *)(((char *)(v71)) + (v76 << 3) + 4) == v64)) {
            v65 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_a8[24]));
            v77 = *(uint64_u *)&local_82[26];
            goto L_b154;
        }
        *(uint32_u *)&local_82[18] = v64;
        v68 = (v18 == 1 ? v18 : v18 >> 1) + v18;
        v66 = sub_144d9c140(4, v68 << 3);
        v78 = 0;
        for (;;) {
            v79 = (void *)(v66 + v78);
            if (v79 != NULL) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (v2->f0x1448_64 == 0) {
                    *(uint32_u *)v79 = 0;
                }
                v80 = ((char *)(v71)) + v78;
                *(uint32_u *)v79 = *(uint32_u *)v80;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (v2->f0x1448_64 == 0) {
                    *(uint32_u *)(((char *)(v79)) + 4) = 0;
                }
                *(uint32_u *)(((char *)(v79)) + 4) = *(uint32_u *)(((char *)(v80)) + 4);
            }
            v78 = v78 + 8;
            if (*(uint64_u *)&local_82[34] == v78) break;
        }
        if (!v72) {
            sub_144d9c130(((uint64_t)(v71)));
        }
        v67 = v18;
        v65 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_a8[24]));
    }
    *(uint64_u *)&local_a8[8] = v66;
    *(uint32_u *)local_a8 = v68;
    *(uint32_u *)&local_a8[4] = v67 + 1;
    if (v66 == 0) {
        sub_142000390(v65, ((struct s_1400095e0_32 *)(local_a8)));
        v77 = *(uint64_u *)&local_82[26];
        *(uint32_u *)&local_a8[4] = 0;
        goto L_b155;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v81 = (void *)(v66 + ((uint64_t)(uint32_t)v67 << 3));
    *(uint32_u *)v81 = v63;
    v77 = *(uint64_u *)&local_82[26];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)(((char *)(v81)) + 4) = *(uint32_u *)&local_82[18];
    v71 = (void *)v66;
L_b154:
    sub_142000390(v65, ((struct s_1400095e0_32 *)(local_a8)));
    *(uint32_u *)&local_a8[4] = 0;
    sub_144d9c130(((uint64_t)(v71)));
L_b155:
    v82 = *(uint64_u *)&local_82[42];
    v83 = *(uint64_u *)&local_82[58];
    if (v82 != 0) {
        sub_144d9c130(v82);
    }
    v84 = *(uint64_u *)&local_82[2];
    if (v84 != 0) {
        sub_144d9c130(v84);
    }
    if (v83 != 0) {
        sub_144d9c130(v83);
    }
    if (v77 != 0) {
        sub_144d9c130(v77);
    }
    return;
}

void sub_14319cc50(uint64_t a1, uint32_t a2, struct s_14319cc50_2 *a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    uint32_t v1, v3, v10, v17, v25, v34, v41, v46, v49, v50, v54, v55, v56, v63, v64, v69, v70, v71, v73,
        v76, v81, v82, v86, v87;
    struct s_14319cc50_33 *v2;
    uint64_t v4, v6, v7, v11, v13, v14, v18, v20, v21, v27, v28, v29, v35, v36, v38, v39, v42, v43, v45,
        v48, v52, v57, v58, v59, v61, v66, v67, v68, v72, v74, v75, v78, v79, v80, v85, v89, v90, v92,
        v93, v94;
    void *v5, *v8, *v9, *v12, *v15, *v16, *v19, *v22, *v23, *v24, *v26, *v30, *v31, *v37, *v40, *v44,
        *v53, *v65, *v77, *v84;
    struct s_14319cc50_42 *v32;
    struct s_14319e2b0_0 *v33;
    uint8_t v47, v51, v60, v62, v83;
    bool v88;
    struct s_14319cc50_43 *v91;
    uint8_t local_110[4];
    uint32_t local_10c;
    uint8_t local_108[17];
    uint8_t local_f0[32];
    uint8_t local_d0[48];
    uint8_t local_a0[72];

    *(uint64_u *)&local_d0[24] = a4;
    v1 = a2;
    *(uint64_u *)local_d0 = a1;
    *(ptr_u *)local_a0 = local_d0;
    v2 = ((struct s_140003fc0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(uint128_u *)&local_a0[8] = 0;
    v3 = a3->f0x4_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)a3->f0x8_64;
        v6 = (uint64_t)v3 << 3;
        v4 = sub_144d9c140(4, v6);
        *(uint64_u *)&local_a0[16] = v4;
        if (v4 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&local_a0[8] = v3;
        v7 = 0;
        for (;;) {
            v8 = (void *)(v4 + v7);
            if (v8 != NULL) {
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    *(uint32_u *)local_110 = v1;
                    sub_1455db994();
                    v1 = *(uint32_u *)local_110;
                }
                if (v2->f0x1448_64 == 0) {
                    *(uint32_u *)v8 = 0;
                }
                v9 = ((char *)(v5)) + v7;
                *(uint32_u *)v8 = *(uint32_u *)v9;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                if (v2->f0x1448_64 == 0) {
                    *(uint32_u *)(((char *)(v8)) + 4) = 0;
                }
                *(uint32_u *)(((char *)(v8)) + 4) = *(uint32_u *)(((char *)(v9)) + 4);
            }
            v7 = v7 + 8;
            if (v6 == v7) break;
        }
        *(uint32_u *)&local_a0[12] = v3;
    }
    *(uint128_u *)&local_a0[24] = 0;
    *(uint64_u *)&local_d0[40] = v4;
    v10 = a3->f0x14_32;
    if (v10 == 0) {
        v11 = 0;
    } else {
        v12 = (void *)a3->f0x18_64;
        v13 = (uint64_t)v10 << 3;
        v11 = sub_144d9c140(4, v13);
        *(uint64_u *)&local_a0[32] = v11;
        if (v11 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&local_a0[24] = v10;
        v14 = 0;
        for (;;) {
            v15 = (void *)(v11 + v14);
            if (v15 != NULL) {
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    *(uint32_u *)local_110 = v1;
                    sub_1455db994();
                    v1 = *(uint32_u *)local_110;
                }
                if (v2->f0x1448_64 == 0) {
                    *(uint32_u *)v15 = 0;
                }
                v16 = ((char *)(v12)) + v14;
                *(uint32_u *)v15 = *(uint32_u *)v16;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                if (v2->f0x1448_64 == 0) {
                    *(uint32_u *)(((char *)(v15)) + 4) = 0;
                }
                *(uint32_u *)(((char *)(v15)) + 4) = *(uint32_u *)(((char *)(v16)) + 4);
            }
            v14 = v14 + 8;
            if (v13 == v14) break;
        }
        *(uint32_u *)&local_a0[28] = v10;
    }
    *(uint64_u *)&local_d0[32] = v11;
    *(uint128_u *)&local_a0[40] = 0;
    v17 = a3->f0x24_32;
    if (v17 == 0) {
        v18 = 0;
    } else {
        v19 = (void *)a3->f0x28_64;
        v20 = (uint64_t)v17 << 3;
        v18 = sub_144d9c140(4, v20);
        *(uint64_u *)&local_a0[48] = v18;
        if (v18 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&local_a0[40] = v17;
        v21 = 0;
        for (;;) {
            v22 = (void *)(v18 + v21);
            if (v22 != NULL) {
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    *(uint64_u *)&local_d0[8] = v18;
                    sub_1455db994();
                    v18 = *(uint64_u *)&local_d0[8];
                }
                if (__builtin_expect(!!(v2->f0x1448_64 == 0), 0)) {
                    *(uint32_u *)v22 = 0;
                }
                v23 = ((char *)(v19)) + v21;
                v24 = (void *)(v18 + v21);
                *(uint32_u *)v24 = *(uint32_u *)v23;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (v2->f0x1448_64 == 0) {
                    *(uint32_u *)(((char *)(v24)) + 4) = 0;
                }
                *(uint32_u *)(((char *)(v24)) + 4) = *(uint32_u *)(((char *)(v23)) + 4);
            }
            v21 = v21 + 8;
            if (v20 == v21) break;
        }
        *(uint32_u *)&local_a0[44] = v17;
    }
    *(uint128_u *)&local_a0[56] = 0;
    *(uint64_u *)&local_d0[8] = v18;
    v25 = a3->f0x34_32;
    if (v25 == 0) {
        *(uint64_u *)&local_d0[16] = 0;
    } else {
        v26 = (void *)a3->f0x38_64;
        v27 = (uint64_t)v25 << 3;
        v28 = sub_144d9c140(4, v27);
        *(uint64_u *)&local_a0[64] = v28;
        if (v28 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&local_a0[56] = v25;
        v29 = 0;
        for (;;) {
            v30 = (void *)(v28 + v29);
            if (v30 != NULL) {
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                if (v2->f0x1448_64 == 0) {
                    *(uint32_u *)v30 = 0;
                }
                v31 = ((char *)(v26)) + v29;
                *(uint32_u *)v30 = *(uint32_u *)v31;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                if (v2->f0x1448_64 == 0) {
                    *(uint32_u *)(((char *)(v30)) + 4) = 0;
                }
                *(uint32_u *)(((char *)(v30)) + 4) = *(uint32_u *)(((char *)(v31)) + 4);
            }
            v29 = v29 + 8;
            if (v27 == v29) break;
        }
        *(uint64_u *)&local_d0[16] = v28;
        *(uint32_u *)&local_a0[60] = v25;
    }
    sub_14319d580(local_a0, 1);
    sub_14319d580(local_a0, 2);
    v32 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_d0[24]));
    if (v32->f0x4_32 == 0) {
        if (a5 == 0) {
            v33 = ((struct s_140003fc0_0 *)(*(ptr_u *)local_d0));
            local_10c = 0;
            sub_14319e2b0(v33, ((struct s_1400155c0_1 *)(local_108)), &local_10c);
            v34 = *(uint32_u *)&local_108[12];
            if (*(uint8_t *)&local_108[16] == 0) {
                v35 = v34 >> 4;
                v36 = v34 & 0xf;
                v37 = *(ptr_u *)local_108;
            } else {
                v37 = *(ptr_u *)local_108;
                v35 = v34 >> 4;
                v36 = v34 & 0xf;
                v38 = v35 * 400 + (uint64_t)v37 + v36 * 24;
                *(uint32_u *)(v38 + 16) = 0;
                *(uint128_u *)(v38 + 24) = 0;
            }
            *(uint32_u *)local_108 = v1;
            sub_14319e910(((struct s_140003fc0_0 *)(((char *)(v37)) + v35 * 400 + v36 * 24 + 24)), ((struct s_1400155c0_1 *)(local_f0)), local_108);
            v39 = (uint64_t)local_f0;
        } else {
            local_10c = 0;
            v40 = *(ptr_u *)local_d0;
            sub_14319d980(((struct s_140003fc0_0 *)(((char *)(v40)) + 16)), ((struct s_1400155c0_1 *)(local_108)), &local_10c);
            v41 = *(uint32_u *)&local_108[12];
            if (*(uint8_t *)&local_108[16] == 0) {
                v43 = v41 & 0xf;
                v42 = v41 >> 4;
                v44 = *(ptr_u *)local_108;
            } else {
                v43 = v41 & 0xf;
                v44 = *(ptr_u *)local_108;
                v42 = v41 >> 4;
                v45 = v42 * 400 + (uint64_t)v44 + v43 * 24;
                *(uint32_u *)(v45 + 16) = 0;
                *(uint128_u *)(v45 + 24) = 0;
            }
            *(uint32_u *)local_108 = v1;
            sub_14319dfe0(((struct s_140003fc0_0 *)(((char *)(v44)) + v42 * 400 + v43 * 24 + 24)), ((struct s_1400155c0_1 *)(local_f0)), local_108);
            v39 = (uint64_t)local_f0;
        }
        if (*(uint8_t *)(v39 + 16) != 1) {
            v46 = *(uint32_u *)&local_f0[12];
            v47 = a6;
            v48 = (uint64_t)(v46 >> 4) * 144 + *(uint64_u *)local_f0 + ((uint64_t)(v46 & 0xf) << 3) + 20;
            v49 = *(uint32_u *)v48;
            *(uint8_t *)v48 = (uint8_t)v49 == 5 ? v49 : ((v47 & 0xfe) != 4 ? v49 : (uint32_t)v47);
        } else {
            v50 = *(uint32_u *)&local_f0[12];
            v51 = a6;
            v52 = (uint64_t)(v50 >> 4) * 144 + *(uint64_u *)local_f0 + ((uint64_t)(v50 & 0xf) << 3);
            *(uint32_u *)(v52 + 16) = *(uint32_u *)local_108;
            *(uint8_t *)(v52 + 20) = v51;
        }
    } else {
        v53 = (void *)v32->f0x8_64;
        v54 = v32->f0x0_32 << 4;
        if (v54 == 0) {
            v55 = 0;
        } else {
            v55 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v53)) + (uint64_t)(v55 >> 4) * 80 + (v55 & 0xf)))) break;
                v56 = v55 + 1;
                if (v54 == v56) {
                    v55 = v54;
                    break;
                }
                v55 = v56;
            }
        }
        v57 = (uint64_t)v54 * 5;
        v58 = (uint64_t)(v55 >> 4) * 80 + ((uint64_t)(v55 & 0xf) << 2);
        if (v58 != v57) {
            v59 = v57 + 16;
            v60 = a6;
            *(uint32_u *)&local_f0[28] = v60;
            *(uint8_t *)local_110 = v60 & 0xfe;
            v61 = v58 + 16;
            do {
                v62 = a5;
                v63 = *(uint32_u *)(((char *)(v53)) + v61);
                local_10c = v63;
                if (__builtin_expect(!!(v62 == 0), 0)) {
                    sub_14319e2b0(((struct s_140003fc0_0 *)(*(uint64_u *)local_d0)), ((struct s_1400155c0_1 *)(local_108)), &local_10c);
                    v64 = *(uint32_u *)&local_108[12];
                    v65 = *(ptr_u *)local_108;
                    v67 = v64 >> 4;
                    v66 = v64 & 0xf;
                    if (*(uint8_t *)&local_108[16] == 1) {
                        v68 = v67 * 400 + (uint64_t)v65 + v66 * 24;
                        *(uint32_u *)(v68 + 16) = v63;
                        *(uint128_u *)(v68 + 24) = 0;
                    }
                    v69 = v1;
                    *(uint32_u *)local_f0 = v1;
                    sub_14319e910(((struct s_140003fc0_0 *)(((char *)(v65)) + v67 * 400 + v66 * 24 + 24)), ((struct s_1400155c0_1 *)(local_108)), local_f0);
                    if (*(uint8_t *)&local_108[16] != 1) {
                        v70 = *(uint32_u *)&local_108[12];
                        v71 = v70;
                        v72 = (uint64_t)(v70 >> 4) * 144 + *(uint64_u *)local_108;
                        goto L_b92;
                    }
                    v73 = *(uint32_u *)&local_108[12];
                    v74 = (uint64_t)(v73 >> 4) * 144 + *(uint64_u *)local_108;
                    v75 = v73 & 0xf;
                } else {
                    sub_14319d980(((struct s_140003fc0_0 *)(*(uint64_u *)local_d0 + 16)), ((struct s_1400155c0_1 *)(local_108)), &local_10c);
                    v76 = *(uint32_u *)&local_108[12];
                    v77 = *(ptr_u *)local_108;
                    v79 = v76 >> 4;
                    v78 = v76 & 0xf;
                    if (*(uint8_t *)&local_108[16] == 1) {
                        v80 = v79 * 400 + (uint64_t)v77 + v78 * 24;
                        *(uint32_u *)(v80 + 16) = v63;
                        *(uint128_u *)(v80 + 24) = 0;
                    }
                    v69 = v1;
                    *(uint32_u *)local_108 = v1;
                    sub_14319dfe0(((struct s_140003fc0_0 *)(((char *)(v77)) + v79 * 400 + v78 * 24 + 24)), ((struct s_1400155c0_1 *)(local_f0)), local_108);
                    if (*(uint8_t *)&local_f0[16] != 1) {
                        v81 = *(uint32_u *)&local_f0[12];
                        v71 = v81;
                        v72 = (uint64_t)(v81 >> 4) * 144 + *(uint64_u *)local_f0;
                        goto L_b92;
                    }
                    v82 = *(uint32_u *)&local_f0[12];
                    v74 = (uint64_t)(v82 >> 4) * 144 + *(uint64_u *)local_f0;
                    v75 = v82 & 0xf;
                }
                v83 = a6;
                v84 = (void *)(v74 + (v75 << 3));
                *(uint32_u *)(((char *)(v84)) + 16) = v69;
                *(uint8_t *)(((char *)(v84)) + 20) = v83;
                v1 = v69;
                goto L_b93;
            L_b92:
                v85 = v72 + ((uint64_t)(v71 & 0xf) << 3) + 20;
                v86 = *(uint32_u *)v85;
                *(uint8_t *)v85 = (uint8_t)v86 == 5 ? v86 : (*(uint8_t *)local_110 == 4 ? *(uint32_u *)&local_f0[28] : v86);
                v1 = v69;
            L_b93:
                if (v55 == v54) {
                    v87 = v54;
                    goto continue_b101;
                }
                v87 = v55 + 1;
                for (;;) {
                    v88 = v87 == v54;
                    if (v87 >= v54) {
                        if (v88) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v53)) + (uint64_t)(v87 >> 4) * 80 + (v87 & 0xf)))) goto continue_b101;
                    v87 = v87 + 1;
                }
                v87 = v54;
            continue_b101:
                v61 = (uint64_t)(v87 >> 4) * 80 + ((uint64_t)(v87 & 0xf) << 2) + 16;
                v55 = v87;
            } while (v61 != v59);
        }
    }
    v89 = *(uint64_u *)&local_d0[16];
    if (v89 != 0) {
        sub_144d9c130(v89);
    }
    v90 = *(uint64_u *)&local_d0[8];
    v91 = ((struct s_14016dd30_0 *)(*(ptr_u *)&local_d0[24]));
    if (v90 != 0) {
        sub_144d9c130(v90);
    }
    v92 = *(uint64_u *)&local_d0[32];
    if (v92 != 0) {
        sub_144d9c130(v92);
    }
    v93 = *(uint64_u *)&local_d0[40];
    if (v93 != 0) {
        sub_144d9c130(v93);
    }
    sub_140c99be0(v91);
    v94 = v91->f0x8_64;
    if (v94 != 0) {
        sub_144d9c130(v94);
    }
    v91->f0x8_64 = 0;
    return;
}

void sub_14319d580(void *a1, uint32_t a2)
{
    uint64_t v1, v11, v17, v20, v21, v35, v41, v44, v45, v46;
    void *v2, *v4, *v5, *v12, *v23, *v27, *v30, *v33, *v40, *v43;
    uint32_t v3, v6, v8, v9, v10, v13, v14, v15, v16, v18, v19, v22, v25, v26, v29, v31, v32, v34, v37,
        v38, v39, v42;
    struct s_14319d580_34 *v7;
    uint128_t v24, v28;
    struct class_1463d1990 *v36;
    uint8_t local_90[24];
    uint8_t local_78[32];

    v1 = (uint64_t)a2 << 4;
    v2 = ((char *)(a1)) + v1;
    v3 = *(uint32_u *)(((char *)(v2)) + 12);
    if (v3 == 0) {
        return;
    }
    v4 = *(ptr_u *)(((char *)(v2)) + 16);
    *(ptr_u *)&local_90[16] = a1;
    *(uint64_u *)&local_90[8] = v1;
    v5 = ((char *)(v4)) + ((uint64_t)v3 << 3);
    *(ptr_u *)&local_78[24] = v5;
    do {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = *(uint32_u *)v4;
            v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)local_90 = v6;
            if (v7->f0x8_8 != 0) {
                v8 = v6;
            } else {
                sub_1455db994();
                v8 = v6;
            }
        } else {
            v9 = *(uint32_u *)v4;
            *(uint32_u *)local_90 = v9;
            v8 = v9;
        }
        v10 = *(uint32_u *)(((char *)(v4)) + 4);
        *(uint32_u *)&local_90[4] = v10;
        if ((v8 | v10) == 0) goto continue_b27;
        v11 = *(uint64_u *)*(uint64_u *)a1 + v1;
        v12 = (void *)(v11 + 32);
        v13 = *(uint32_u *)v12;
        if (v13 != 0) {
            v14 = v13 - 1;
            v15 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v18 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
            v17 = (v16 >> 16) ^ v16;
            v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
            v20 = (((uint64_t)((v19 >> 16) ^ v19) + 0x651e95c4d06fbfb1) ^ v17) * 0x9ddfea08eb382d69;
            v21 = ((v20 >> 47) ^ (v17 ^ v20)) * 0x9ddfea08eb382d69;
            v22 = ((v21 >> 47) ^ v21) * 0x9ddfea08eb382d69;
            v23 = *(ptr_u *)(v11 + 40);
            v24 = (uint8_t)v22 & 0x7f;
            v25 = v22 >> 7;
            for (;;) {
                v26 = v25 & v14;
                v27 = ((char *)(v23)) + (uint64_t)v26 * 400;
                v28 = *(uint128_t *)v27;
                v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v29 != 0) {
                    v30 = ((char *)(v27)) + 16;
                    v31 = (uint16_t)v29;
                    do {
                        v32 = ctz32(v31);
                        v33 = ((char *)(v30)) + (uint64_t)v32 * 24;
                        if (v10 == *(uint32_u *)(((char *)(v33)) + 4) && v8 == *(uint32_u *)v33) {
                            if ((v32 | (v26 << 4)) != -1) goto L_b25;
                            goto break_b17;
                        }
                        v34 = (v31 - 1) & v31;
                        v31 = v34;
                    } while (v31 != 0);
                }
                if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
                v25 = v26 + 1;
            }
        }
    break_b17:
        v35 = sub_144f97130(96);
        if (v35 == 0) {
            v36 = NULL;
        } else {
            *(v256_u *)(v35 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v35 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v35 = v256(0, 0, 0, 0);
            v36 = (struct class_1463d1990 *)sub_144f97130(24);
            if (v36 != NULL) {
                v36->f0x8_64 = 0x100000001;
                v36->vt = ((struct class_1463d1990_vtbl *)((void *)&g_1463d1990));
                v36->f0x10_64 = v35;
            }
        }
        sub_141fffed0(((struct s_140003fc0_0 *)(v12)), ((struct s_1400155c0_1 *)(local_78)), ((struct s_140005030_32 *)(local_90)));
        if (__builtin_expect(!!(*(uint8_t *)&local_78[16] != 1), 0)) {
            v1 = *(uint64_u *)&local_90[8];
            if (v36 != NULL) {
                v37 = atomic_add32((uint64_t)&v36->f0x8_32, 0xffffffff);
                if (v37 == 1) {
                    v36->vt->vf1(v36);
                    v38 = atomic_add32((uint64_t)&v36->f0xc_32, 0xffffffff);
                    if (v38 == 1) {
                        v36->vt->vf2(v36);
                    }
                }
            }
        } else {
            v39 = *(uint32_u *)&local_78[12];
            v40 = *(ptr_u *)local_78;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            v41 = (uint64_t)v40 + (uint64_t)(v39 >> 4) * 400 + (uint64_t)(v39 & 0xf) * 24;
            *(uint32_u *)(v41 + 16) = v8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)(v41 + 20) = v10;
            *(uint64_u *)(v41 + 24) = v35;
            *(ptr_u *)(v41 + 32) = v36;
            a1 = *(ptr_u *)&local_90[16];
            v1 = *(uint64_u *)&local_90[8];
        }
    L_b25:
        sub_141fffed0(((struct s_140003fc0_0 *)(*(uint64_u *)*(uint64_u *)a1 + v1 + 32)), ((struct s_1400155c0_1 *)(local_78)), ((struct s_140005030_32 *)(local_90)));
        v42 = *(uint32_u *)&local_78[12];
        v43 = *(ptr_u *)local_78;
        v44 = v42 & 0xf;
        v45 = v42 >> 4;
        if (__builtin_expect(!!(*(uint8_t *)&local_78[16] == 1), 0)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v46 = v45 * 400 + (uint64_t)v43 + v44 * 24;
            *(uint32_u *)(v46 + 16) = v8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)(v46 + 20) = v10;
            *(uint128_u *)(v46 + 24) = 0;
            a1 = *(ptr_u *)&local_90[16];
            v1 = *(uint64_u *)&local_90[8];
        }
        v5 = *(ptr_u *)&local_78[24];
        *(uint64_u *)*(uint64_u *)a1 = *(uint64_u *)(((char *)(v43)) + v45 * 400 + v44 * 24 + 24);
    continue_b27:
        v4 = ((char *)(v4)) + 8;
    } while (v4 != v5);
    return;
}

void sub_14319d980(struct s_14319d980_0 *a1, struct s_14319d980_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v44, v46, v50, v54, v58, v59, v62, v74, v80, v82, v86, v90;
    void *v2, *v9, *v12, *v25, *v40, *v41, *v43, *v45, *v48, *v49, *v56, *v57, *v60, *v61, *v72, *v75,
        *v78, *v81, *v84, *v88, *v89, *v93, *v94, *v95, *v96, *v97, *v98, *v99, *v100, *v101, *v102, *v103,
        *v104, *v105, *v106, *v107, *v108;
    uint8_t v7, v47;
    uint128_t v10, v53, v85;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v51, v52, v55, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v73, v76, v77, v79, v83, v87, v91, v92;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(v1 == 0), 1)) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)a3;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 400;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v11 != 0), 1)) {
                    v12 = ((char *)(v9)) + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 24) != v6) goto continue_14319da44;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b88;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b88:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_14319da44:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v22 = a1->f0x4_32;
            if (__builtin_expect(!!(v22 != v1 * 1392 / 100), 0)) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v9)) + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v26 = a1->f0x0_32 << 4;
                v25 = (void *)a1->f0x8_64;
                if (v24 != v26) {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 400 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                } else {
                    v27 = v24;
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 400;
        v37 = sub_144d9c140(16, v36);
        a1->f0x8_64 = v37;
        a1->f0x0_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v37 + v38))) + 8) = 0x8080808080808080;
            v38 = v38 + 400;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (uint64_t)v4 * 400 + (uint64_t)v2;
            v40 = v2;
            do {
                v41 = ((char *)(v40)) + 16;
                v42 = 0;
                do {
                    v43 = ((char *)(v40)) + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b16;
                    v44 = a1->f0x0_32;
                    v45 = ((char *)(v41)) + v42 * 24;
                    v46 = *(uint32_u *)v45;
                    v47 = (uint8_t)v46 & 0x7f;
                    v48 = ((char *)(v45)) + 8;
                    v49 = ((char *)(v45)) + 12;
                    v50 = (v44 - 1) & (v46 >> 7);
                    v51 = v44;
                    do {
                        v52 = a1->f0x8_64 + (uint64_t)v50 * 400;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 == 0) goto continue_b77;
                        v55 = ctz32(v54);
                        v56 = (void *)(v52 + v55 * 24);
                        *(uint8_t *)(v52 + v55) = v47;
                        *(uint32_u *)(((char *)(v56)) + 16) = *(uint32_u *)v45;
                        v57 = ((char *)(v56)) + 24;
                        *(uint128_u *)v57 = 0;
                        v58 = *(uint32_u *)v49;
                        v59 = *(uint32_u *)v48;
                        if ((((v59 & 0xfffffff) == 0) & (v58 != 0)) != 1) {
                            *(uint32_u *)v57 = v59;
                            *(uint32_u *)(((char *)(v56)) + 28) = v58;
                            *(uint32_u *)v49 = 0;
                            v60 = ((char *)(v45)) + 16;
                            *(uint64_u *)(((char *)(v56)) + 32) = *(uint64_u *)v60;
                            *(uint64_u *)v60 = 0;
                            v61 = v48;
                        } else {
                            if (__builtin_expect(!!(v58 < 14), 0)) {
                                v62 = 1;
                            } else {
                                v63 = mulhi_u64((uint64_t)v58 * 100 + 86, 0x2f149902f149903) - 1;
                                v64 = (v63 >> 1) | v63;
                                v65 = (v64 >> 2) | v64;
                                v66 = (v65 >> 4) | v65;
                                v67 = (v66 >> 8) | v66;
                                v68 = (v67 >> 16) | v67;
                                v62 = (((v68 >> 32) | v68) + 1) >> 4;
                            }
                            v69 = v62;
                            v70 = (v69 << 4) + (v69 << 7);
                            v71 = sub_144d9c140(16, v70);
                            v72 = ((char *)(v56)) + 32;
                            *(uint64_u *)v72 = v71;
                            if (v71 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v57 = v62;
                            v73 = 0;
                            do {
                                *(uint64_u *)(v71 + v73) = 0x8080808080808080;
                                *(uint64_u *)(((char *)((void *)(v71 + v73))) + 8) = 0x8080808080808080;
                                v73 = v73 + 144;
                            } while (v70 != v73);
                            v74 = *(uint32_u *)v48;
                            if (v74 != 0) {
                                v75 = *(ptr_u *)(((char *)(v45)) + 16);
                                v76 = (uint64_t)v74 * 144 + (uint64_t)v75;
                                do {
                                    v77 = 0;
                                    do {
                                        v78 = ((char *)(v75)) + v77;
                                        if (sub_overflow_s8(0, *(uint8_t *)v78)) goto continue_b34;
                                        v79 = (uint64_t)v75 + (v77 << 3) + 16;
                                        v80 = *(uint32_u *)v79;
                                        v82 = *(uint32_u *)v57 - 1;
                                        v81 = *(ptr_u *)v72;
                                        v83 = (v80 >> 7) & v82;
                                        for (;;) {
                                            v84 = ((char *)(v81)) + v83 * 144;
                                            v85 = *(uint128_t *)v84;
                                            v86 = movemask8x16(v_select8x16(v85, v_neg8x16(v85), v85) & v_ne8x16(v85, 0));
                                            if (v86 != 0) break;
                                            v83 = ((uint32_t)v83 + 1) & v82;
                                        }
                                        v87 = ctz32(v86);
                                        *(uint8_t *)(((char *)(v84)) + v87) = (uint8_t)v80 & 0x7f;
                                        *(uint64_u *)(((char *)(v84)) + (v87 << 3) + 16) = *(uint64_u *)v79;
                                        *(uint8_t *)v78 = 128;
                                    continue_b34:
                                        v77 = v77 + 1;
                                    } while (v77 != 16);
                                    v75 = ((char *)(v75)) + 144;
                                } while ((uint64_t)v75 != v76);
                            }
                            *(uint32_u *)(((char *)(v56)) + 28) = *(uint32_u *)v49;
                            v61 = v49;
                        }
                        *(uint8_t *)v43 = 128;
                        *(uint32_u *)v61 = 0;
                        v88 = ((char *)(v45)) + 16;
                        v89 = *(ptr_u *)v88;
                        v90 = *(uint32_u *)v48;
                        if (v90 != 0) {
                            v91 = ((uint64_t)v90 << 4) + ((uint64_t)v90 << 7);
                            v92 = 0;
                            do {
                                v93 = ((char *)(v89)) + v92;
                                if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                                    *(uint8_t *)v93 = 128;
                                }
                                v94 = ((char *)(v93)) + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                                    *(uint8_t *)v94 = 128;
                                }
                                v95 = ((char *)(v93)) + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                                    *(uint8_t *)v95 = 128;
                                }
                                v96 = ((char *)(v93)) + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                                    *(uint8_t *)v96 = 128;
                                }
                                v97 = ((char *)(v93)) + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                                    *(uint8_t *)v97 = 128;
                                }
                                v98 = ((char *)(v93)) + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                                    *(uint8_t *)v98 = 128;
                                }
                                v99 = ((char *)(v93)) + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                                    *(uint8_t *)v99 = 128;
                                }
                                v100 = ((char *)(v93)) + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                                    *(uint8_t *)v100 = 128;
                                }
                                v101 = ((char *)(v93)) + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                                    *(uint8_t *)v101 = 128;
                                }
                                v102 = ((char *)(v93)) + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                                    *(uint8_t *)v102 = 128;
                                }
                                v103 = ((char *)(v93)) + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                                    *(uint8_t *)v103 = 128;
                                }
                                v104 = ((char *)(v93)) + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                                    *(uint8_t *)v104 = 128;
                                }
                                v105 = ((char *)(v93)) + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                                    *(uint8_t *)v105 = 128;
                                }
                                v106 = ((char *)(v93)) + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                                    *(uint8_t *)v106 = 128;
                                }
                                v107 = ((char *)(v93)) + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                                    *(uint8_t *)v107 = 128;
                                }
                                v108 = ((char *)(v93)) + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                                    *(uint8_t *)v108 = 128;
                                }
                                v92 = v92 + 144;
                            } while (v91 != v92);
                            v89 = *(ptr_u *)v88;
                        }
                        *(uint32_u *)v49 = 0;
                        if (v89 != NULL) {
                            sub_144d9c130(((uint64_t)(v89)));
                        }
                        *(uint32_u *)v48 = 0;
                        *(uint64_u *)v88 = 0;
                        v51 = a1->f0x0_32;
                    continue_b77:
                        v50 = (v50 + 1) & (uint32_t)(v51 - 1);
                    } while ((uint16_t)v54 == 0);
                continue_b16:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v40 = ((char *)(v40)) + 400;
            } while ((uint64_t)v40 != v39);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_14319dfe0(struct s_14319dfe0_0 *a1, struct s_14319dfe0_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v43, v45, v49;
    void *v2, *v9, *v24, *v39, *v41, *v44, *v47;
    uint8_t v7;
    uint128_t v10, v48;
    uint64_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v42, v46, v50;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 144;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 3) + 16) != v5) goto continue_14319e07a;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b30;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b30:
                        a2->f0x8_32 = v14;
                        a2->f0xc_32 = v16;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_14319e07a:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v21 = a1->f0x4_32;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(((char *)(v9)) + v22) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v23 = (v8 << 4) | v22;
                v25 = a1->f0x0_32 << 4;
                v24 = (void *)a1->f0x8_64;
                if (v23 == v25) {
                    v26 = v23;
                } else {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 144 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                a2->f0x0_64 = (uint64_t)v24;
                a2->f0x8_32 = v25;
                a2->f0xc_32 = v26;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v21;
            v4 = v1;
        }
        v28 = v3 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 & 0xfffffffffffffff0) * 9;
        v36 = sub_144d9c140(16, v35);
        a1->f0x8_64 = v36;
        a1->f0x0_32 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v36 + v37))) + 8) = 0x8080808080808080;
            v37 = v37 + 144;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = (uint64_t)v4 * 144 + (uint64_t)v2;
            v39 = v2;
            do {
                v40 = 0;
                do {
                    v41 = ((char *)(v39)) + v40;
                    if (sub_overflow_s8(0, *(uint8_t *)v41)) goto continue_b20;
                    v42 = (uint64_t)v39 + (v40 << 3) + 16;
                    v43 = *(uint32_u *)v42;
                    v45 = a1->f0x0_32 - 1;
                    v44 = (void *)a1->f0x8_64;
                    v46 = (v43 >> 7) & v45;
                    for (;;) {
                        v47 = ((char *)(v44)) + v46 * 144;
                        v48 = *(uint128_t *)v47;
                        v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                        if (v49 != 0) break;
                        v46 = ((uint32_t)v46 + 1) & v45;
                    }
                    v50 = ctz32(v49);
                    *(uint8_t *)(((char *)(v47)) + v50) = (uint8_t)v43 & 0x7f;
                    *(uint64_u *)(((char *)(v47)) + (v50 << 3) + 16) = *(uint64_u *)v42;
                    *(uint8_t *)v41 = 128;
                continue_b20:
                    v40 = v40 + 1;
                } while (v40 != 16);
                v39 = ((char *)(v39)) + 144;
            } while ((uint64_t)v39 != v38);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_14319e2b0(struct s_14319e2b0_0 *a1, struct s_14319e2b0_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v44, v46, v50, v54, v58, v59, v62, v74, v80, v82, v86, v90;
    void *v2, *v9, *v12, *v25, *v40, *v41, *v43, *v45, *v48, *v49, *v56, *v57, *v60, *v61, *v72, *v75,
        *v78, *v81, *v84, *v88, *v89, *v93, *v94, *v95, *v96, *v97, *v98, *v99, *v100, *v101, *v102, *v103,
        *v104, *v105, *v106, *v107, *v108;
    uint8_t v7, v47;
    uint128_t v10, v53, v85;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v51, v52, v55, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v73, v76, v77, v79, v83, v87, v91, v92;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(v1 == 0), 1)) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)a3;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 400;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v11 != 0), 1)) {
                    v12 = ((char *)(v9)) + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 24) != v6) goto continue_14319e374;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b88;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b88:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_14319e374:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v22 = a1->f0x4_32;
            if (__builtin_expect(!!(v22 != v1 * 1392 / 100), 0)) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v9)) + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v26 = a1->f0x0_32 << 4;
                v25 = (void *)a1->f0x8_64;
                if (v24 != v26) {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 400 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                } else {
                    v27 = v24;
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 400;
        v37 = sub_144d9c140(16, v36);
        a1->f0x8_64 = v37;
        a1->f0x0_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v37 + v38))) + 8) = 0x8080808080808080;
            v38 = v38 + 400;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (uint64_t)v4 * 400 + (uint64_t)v2;
            v40 = v2;
            do {
                v41 = ((char *)(v40)) + 16;
                v42 = 0;
                do {
                    v43 = ((char *)(v40)) + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b16;
                    v44 = a1->f0x0_32;
                    v45 = ((char *)(v41)) + v42 * 24;
                    v46 = *(uint32_u *)v45;
                    v47 = (uint8_t)v46 & 0x7f;
                    v48 = ((char *)(v45)) + 8;
                    v49 = ((char *)(v45)) + 12;
                    v50 = (v44 - 1) & (v46 >> 7);
                    v51 = v44;
                    do {
                        v52 = a1->f0x8_64 + (uint64_t)v50 * 400;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 == 0) goto continue_b77;
                        v55 = ctz32(v54);
                        v56 = (void *)(v52 + v55 * 24);
                        *(uint8_t *)(v52 + v55) = v47;
                        *(uint32_u *)(((char *)(v56)) + 16) = *(uint32_u *)v45;
                        v57 = ((char *)(v56)) + 24;
                        *(uint128_u *)v57 = 0;
                        v58 = *(uint32_u *)v49;
                        v59 = *(uint32_u *)v48;
                        if ((((v59 & 0xfffffff) == 0) & (v58 != 0)) != 1) {
                            *(uint32_u *)v57 = v59;
                            *(uint32_u *)(((char *)(v56)) + 28) = v58;
                            *(uint32_u *)v49 = 0;
                            v60 = ((char *)(v45)) + 16;
                            *(uint64_u *)(((char *)(v56)) + 32) = *(uint64_u *)v60;
                            *(uint64_u *)v60 = 0;
                            v61 = v48;
                        } else {
                            if (__builtin_expect(!!(v58 < 14), 0)) {
                                v62 = 1;
                            } else {
                                v63 = mulhi_u64((uint64_t)v58 * 100 + 86, 0x2f149902f149903) - 1;
                                v64 = (v63 >> 1) | v63;
                                v65 = (v64 >> 2) | v64;
                                v66 = (v65 >> 4) | v65;
                                v67 = (v66 >> 8) | v66;
                                v68 = (v67 >> 16) | v67;
                                v62 = (((v68 >> 32) | v68) + 1) >> 4;
                            }
                            v69 = v62;
                            v70 = (v69 << 4) + (v69 << 7);
                            v71 = sub_144d9c140(16, v70);
                            v72 = ((char *)(v56)) + 32;
                            *(uint64_u *)v72 = v71;
                            if (v71 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v57 = v62;
                            v73 = 0;
                            do {
                                *(uint64_u *)(v71 + v73) = 0x8080808080808080;
                                *(uint64_u *)(((char *)((void *)(v71 + v73))) + 8) = 0x8080808080808080;
                                v73 = v73 + 144;
                            } while (v70 != v73);
                            v74 = *(uint32_u *)v48;
                            if (v74 != 0) {
                                v75 = *(ptr_u *)(((char *)(v45)) + 16);
                                v76 = (uint64_t)v74 * 144 + (uint64_t)v75;
                                do {
                                    v77 = 0;
                                    do {
                                        v78 = ((char *)(v75)) + v77;
                                        if (sub_overflow_s8(0, *(uint8_t *)v78)) goto continue_b34;
                                        v79 = (uint64_t)v75 + (v77 << 3) + 16;
                                        v80 = *(uint32_u *)v79;
                                        v82 = *(uint32_u *)v57 - 1;
                                        v81 = *(ptr_u *)v72;
                                        v83 = (v80 >> 7) & v82;
                                        for (;;) {
                                            v84 = ((char *)(v81)) + v83 * 144;
                                            v85 = *(uint128_t *)v84;
                                            v86 = movemask8x16(v_select8x16(v85, v_neg8x16(v85), v85) & v_ne8x16(v85, 0));
                                            if (v86 != 0) break;
                                            v83 = ((uint32_t)v83 + 1) & v82;
                                        }
                                        v87 = ctz32(v86);
                                        *(uint8_t *)(((char *)(v84)) + v87) = (uint8_t)v80 & 0x7f;
                                        *(uint64_u *)(((char *)(v84)) + (v87 << 3) + 16) = *(uint64_u *)v79;
                                        *(uint8_t *)v78 = 128;
                                    continue_b34:
                                        v77 = v77 + 1;
                                    } while (v77 != 16);
                                    v75 = ((char *)(v75)) + 144;
                                } while ((uint64_t)v75 != v76);
                            }
                            *(uint32_u *)(((char *)(v56)) + 28) = *(uint32_u *)v49;
                            v61 = v49;
                        }
                        *(uint8_t *)v43 = 128;
                        *(uint32_u *)v61 = 0;
                        v88 = ((char *)(v45)) + 16;
                        v89 = *(ptr_u *)v88;
                        v90 = *(uint32_u *)v48;
                        if (v90 != 0) {
                            v91 = ((uint64_t)v90 << 4) + ((uint64_t)v90 << 7);
                            v92 = 0;
                            do {
                                v93 = ((char *)(v89)) + v92;
                                if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                                    *(uint8_t *)v93 = 128;
                                }
                                v94 = ((char *)(v93)) + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                                    *(uint8_t *)v94 = 128;
                                }
                                v95 = ((char *)(v93)) + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                                    *(uint8_t *)v95 = 128;
                                }
                                v96 = ((char *)(v93)) + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                                    *(uint8_t *)v96 = 128;
                                }
                                v97 = ((char *)(v93)) + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                                    *(uint8_t *)v97 = 128;
                                }
                                v98 = ((char *)(v93)) + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                                    *(uint8_t *)v98 = 128;
                                }
                                v99 = ((char *)(v93)) + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                                    *(uint8_t *)v99 = 128;
                                }
                                v100 = ((char *)(v93)) + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                                    *(uint8_t *)v100 = 128;
                                }
                                v101 = ((char *)(v93)) + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                                    *(uint8_t *)v101 = 128;
                                }
                                v102 = ((char *)(v93)) + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                                    *(uint8_t *)v102 = 128;
                                }
                                v103 = ((char *)(v93)) + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                                    *(uint8_t *)v103 = 128;
                                }
                                v104 = ((char *)(v93)) + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                                    *(uint8_t *)v104 = 128;
                                }
                                v105 = ((char *)(v93)) + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                                    *(uint8_t *)v105 = 128;
                                }
                                v106 = ((char *)(v93)) + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                                    *(uint8_t *)v106 = 128;
                                }
                                v107 = ((char *)(v93)) + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                                    *(uint8_t *)v107 = 128;
                                }
                                v108 = ((char *)(v93)) + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                                    *(uint8_t *)v108 = 128;
                                }
                                v92 = v92 + 144;
                            } while (v91 != v92);
                            v89 = *(ptr_u *)v88;
                        }
                        *(uint32_u *)v49 = 0;
                        if (v89 != NULL) {
                            sub_144d9c130(((uint64_t)(v89)));
                        }
                        *(uint32_u *)v48 = 0;
                        *(uint64_u *)v88 = 0;
                        v51 = a1->f0x0_32;
                    continue_b77:
                        v50 = (v50 + 1) & (uint32_t)(v51 - 1);
                    } while ((uint16_t)v54 == 0);
                continue_b16:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v40 = ((char *)(v40)) + 400;
            } while ((uint64_t)v40 != v39);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_14319e910(struct s_14319e910_0 *a1, struct s_14319e910_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v43, v45, v49;
    void *v2, *v9, *v24, *v39, *v41, *v44, *v47;
    uint8_t v7;
    uint128_t v10, v48;
    uint64_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v42, v46, v50;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 144;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 3) + 16) != v5) goto continue_14319e9aa;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b30;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b30:
                        a2->f0x8_32 = v14;
                        a2->f0xc_32 = v16;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_14319e9aa:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v21 = a1->f0x4_32;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(((char *)(v9)) + v22) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v23 = (v8 << 4) | v22;
                v25 = a1->f0x0_32 << 4;
                v24 = (void *)a1->f0x8_64;
                if (v23 == v25) {
                    v26 = v23;
                } else {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 144 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                a2->f0x0_64 = (uint64_t)v24;
                a2->f0x8_32 = v25;
                a2->f0xc_32 = v26;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v21;
            v4 = v1;
        }
        v28 = v3 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 & 0xfffffffffffffff0) * 9;
        v36 = sub_144d9c140(16, v35);
        a1->f0x8_64 = v36;
        a1->f0x0_32 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v36 + v37))) + 8) = 0x8080808080808080;
            v37 = v37 + 144;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = (uint64_t)v4 * 144 + (uint64_t)v2;
            v39 = v2;
            do {
                v40 = 0;
                do {
                    v41 = ((char *)(v39)) + v40;
                    if (sub_overflow_s8(0, *(uint8_t *)v41)) goto continue_b20;
                    v42 = (uint64_t)v39 + (v40 << 3) + 16;
                    v43 = *(uint32_u *)v42;
                    v45 = a1->f0x0_32 - 1;
                    v44 = (void *)a1->f0x8_64;
                    v46 = (v43 >> 7) & v45;
                    for (;;) {
                        v47 = ((char *)(v44)) + v46 * 144;
                        v48 = *(uint128_t *)v47;
                        v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                        if (v49 != 0) break;
                        v46 = ((uint32_t)v46 + 1) & v45;
                    }
                    v50 = ctz32(v49);
                    *(uint8_t *)(((char *)(v47)) + v50) = (uint8_t)v43 & 0x7f;
                    *(uint64_u *)(((char *)(v47)) + (v50 << 3) + 16) = *(uint64_u *)v42;
                    *(uint8_t *)v41 = 128;
                continue_b20:
                    v40 = v40 + 1;
                } while (v40 != 16);
                v39 = ((char *)(v39)) + 144;
            } while ((uint64_t)v39 != v38);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

struct s_14319ebe0_0 *sub_14319ebe0(struct s_14319ebe0_0 *a1, struct s_14319ebe0_1 *a2)
{
    uint64_t v1, v2;
    void *v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x0_32 = 0;
    }
    a1->f0x0_32 = a2->f0x0_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x4_32 = 0;
    }
    a1->f0x4_32 = a2->f0x4_32;
    v3 = ((char *)((void *)a2)) + 8;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = *(uint128_u *)v3;
    *(uint128_u *)v3 = 0;
    return a1;
}

void class_1463d1990::vf1()
{
    struct s_14319ec90_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    v1 = (struct s_14319ec90_32 *)this->f0x10_64;
    if (v1 == NULL) {
        this->f0x10_64 = 0;
        return;
    }
    sub_145ed52a0(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 80)));
    v2 = v1->f0x58_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v1->f0x50_32 = 0;
    v1->f0x58_64 = 0;
    sub_145ed52a0(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 64)));
    v3 = v1->f0x48_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v1->f0x40_32 = 0;
    v1->f0x48_64 = 0;
    sub_145ed52a0(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 48)));
    v4 = v1->f0x38_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v1->f0x30_32 = 0;
    v1->f0x38_64 = 0;
    sub_145ed52a0(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 32)));
    v5 = v1->f0x28_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    v1->f0x20_32 = 0;
    v1->f0x28_64 = 0;
    sub_1403065b0(((struct s_1403065b0_0 *)(((char *)((void *)v1)) + 16)));
    v6 = v1->f0x18_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    v1->f0x10_32 = 0;
    v1->f0x18_64 = 0;
    sub_1403065b0(v1);
    v7 = v1->f0x8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
    this->f0x10_64 = 0;
    return;
}

void sub_14319eda0(uint64_t a1)
{
    void *v1;
    uint32_t v2, v6, v7;
    uint64_t v3, v4, v5, v8;

    v1 = *(ptr_u *)&g_148009898;
    v2 = *(uint32_u *)&g_148009894;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        v4 = 0;
        do {
            if (*(uint32_u *)(((char *)(v1)) + v4) == (uint32_t)a1) {
                return;
            }
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    if (v2 != *(uint32_u *)&g_148009890) {
        v5 = v2;
    } else {
        v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
        v7 = *(uint32_u *)&g_148009894;
        if (v7 != 0) {
            memcpy(v1, ((void *)(*(uint64_u *)&g_148009898)), (uint64_t)v7 << 2);
        }
        v8 = *(uint64_u *)&g_148009898;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        *(ptr_u *)&g_148009898 = v1;
        *(uint32_u *)&g_148009890 = v6;
        v5 = *(uint32_u *)&g_148009894;
        a1 = (uint32_t)a1;
    }
    *(uint32_u *)&g_148009894 = (uint32_t)v5 + 1;
    *(uint32_u *)(((char *)(v1)) + (v5 << 2)) = a1;
    *(uint8_t *)&g_148009950 = 1;
    return;
}

void sub_14319ee70(uint64_t a1)
{
    void *v1;
    uint32_t v2, v6, v7;
    uint64_t v3, v4, v5, v8;

    v1 = *(ptr_u *)&g_1480098a8;
    v2 = *(uint32_u *)&g_1480098a4;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        v4 = 0;
        do {
            if (*(uint32_u *)(((char *)(v1)) + v4) == (uint32_t)a1) {
                return;
            }
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    if (v2 != *(uint32_u *)&g_1480098a0) {
        v5 = v2;
    } else {
        v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
        v7 = *(uint32_u *)&g_1480098a4;
        if (v7 != 0) {
            memcpy(v1, ((void *)(*(uint64_u *)&g_1480098a8)), (uint64_t)v7 << 2);
        }
        v8 = *(uint64_u *)&g_1480098a8;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        *(ptr_u *)&g_1480098a8 = v1;
        *(uint32_u *)&g_1480098a0 = v6;
        v5 = *(uint32_u *)&g_1480098a4;
        a1 = (uint32_t)a1;
    }
    *(uint32_u *)&g_1480098a4 = (uint32_t)v5 + 1;
    *(uint32_u *)(((char *)(v1)) + (v5 << 2)) = a1;
    *(uint8_t *)&g_148009950 = 1;
    return;
}

float sub_14319ef40(void)
{
    return 0.2f;
}

uint64_t sub_14319ef50(uint32_t a1)
{
    struct s_14319ef50_32 *v1;
    struct s_14319ef50_33 *v2;
    struct s_14319ef50_34 *v3;
    struct s_14319ef50_36 *v4;

    v1 = (struct s_14319ef50_32 *)sub_144e63d10(a1);
    if ((v1->f0xb79_8 & 8) != 0) {
        v2 = (struct s_14319ef50_33 *)sub_1450021b0(v1->f0x688_64);
        if (v2 != NULL && v2->f0x30_8 == 2) {
            v3 = (struct s_14319ef50_34 *)sub_144ff6d00(v2->f0x9c_32);
            if (v3 != NULL && v3->f0x18_32 != -1) {
                return (uint64_t)v2;
            }
        }
    }
    v2 = (struct s_14319ef50_33 *)sub_1450021f0(v1->f0x234_32, v1->f0xb30_32);
    if (v2 != NULL && v2->f0x30_8 == 2) {
        v4 = (struct s_14319ef50_36 *)sub_144ff6d00(v2->f0x9c_32);
        if (v4 != NULL && v4->f0x18_32 != -1) {
            return (uint64_t)v2;
        }
    }
    return 0;
}

struct class_14653d608 *sub_14319eff0(struct s_14319eff0_0 *a1, void *a2, float a3, uint64_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint8_t a8)
{
    uint128_t v1, v7, v9;
    uint8_t v2;
    struct s_1450bc1b0_1 *v3;
    struct class_14653d608 *v4;
    struct s_14319eff0_32 *v5;
    void *v6, *v8;
    uint8_t local_98[32];
    uint128_t local_78;

    v1 = a7;
    v2 = a8;
    v3 = (struct s_1450bc1b0_1 *)a6;
    v4 = (struct class_14653d608 *)sub_144f97130(3888);
    if (v4 != NULL) {
        ((struct class_14653d608 *)(v4))->ctor(a5, 0);
    }
    v5 = (struct s_14319eff0_32 *)sub_144e63d10(a1->f0x9c_32);
    v6 = ((char *)((void *)v4)) + 16;
    sub_141407d00(((void *)(v5->f0x928_64)), ((struct s_140095710_0 *)(v6)), ((struct class_1462e6510 *)(a1)), a4);
    v7 = *(uint128_t *)a2;
    v8 = (void *)sub_144febb80(v6);
    v9 = (uint128_t)as_u32(a3);
    local_78 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    *(uint128_t *)local_98 = v7;
    *(uint128_t *)&local_98[16] = 0;
    sub_1453159b0(v8, local_98, &local_78);
    sub_140e14210(((struct s_140007b80_0 *)(local_98)), a1->f0x9c_32, 0);
    sub_1451ae500(((struct s_140095710_0 *)(v6)), local_98);
    ((struct class_14653d608 *)(v4))->sub_143c7e040(((uint64_t)v2 << 3) + 4135, v3, v1);
    return v4;
}

int8_t sub_14319f120(uint64_t a1, uint64_t a2, void *a3)
{
    bool v1;

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a3, 2))(a3)   == 6;
    return v1;
}

int32_t sub_14319f140(struct s_14319f140_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v12, v13;
    v256_t v3, v4, v5, v6, v7, v8;
    uint128_t v9, v10;
    void *v11;
    uint128_t local_df8;
    uint128_t local_de8;
    uint8_t local_dd8[16];
    uint8_t local_dc8[40];
    uint8_t local_da0[8];
    uint8_t local_d98[1216];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_dc8)));
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8d8, local_dc8, 1264);
    } else {
        v1 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8d8[32] = v1;
            }
            memcpy(local_8b0, local_da0, v2);
            *(uint32_u *)&local_8d8[36] = v1;
        }
        v3 = *(v256_u *)&local_d98[1016];
        v4 = *(v256_u *)&local_d98[1093];
        v5 = *(v256_u *)&local_d98[1080];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_d98[1048];
        v6 = *(v256_u *)&local_d98[1136];
        *(v256_u *)&local_8b0[1101] = v4;
        *(v256_u *)&local_8b0[1088] = v5;
        *(v256_u *)&local_8b0[1024] = v3;
        v7 = *(v256_u *)&local_d98[1168];
        *(v256_u *)local_438 = v6;
        v8 = *(v256_u *)&local_d98[1184];
        *(v256_u *)&local_438[32] = v7;
        *(v256_u *)&local_438[48] = v8;
    }
    *(ptr_u *)local_dc8 = local_d98;
    *(uint128_u *)&local_dc8[8] = 0;
    *(uint64_u *)&local_dc8[24] = 0x1ffffffff;
    *(ptr_u *)local_8d8 = local_438;
    *(uint32_u *)&local_dc8[32] = 0;
    *(uint8_t *)&local_dc8[36] = 0;
    *(ptr_u *)&local_438[376] = local_dc8;
    *(v256_u *)&local_d98[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_d98 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d98[32] = 0xffffffff00000000;
    *(uint16_u *)&local_d98[40] = 0xffff;
    sub_144f65500(((struct class_146208640 *)(local_438)), local_d98, 1, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_dc8;
    v10 = *(uint128_t *)a3;
    v9 = *(uint128_t *)a2;
    v11 = (void *)sub_144febb80(local_8d8);
    local_df8 = v10;
    local_de8 = v9;
    sub_1451ae4b0(v11, &local_de8, &local_df8);
    sub_141407d00(((void *)(*(uint64_u *)(sub_144e63d10(a1->f0x9c_32) + 2344))), ((struct s_140095710_0 *)(local_8d8)), ((struct class_1462e6510 *)(a1)), 0x20020c4);
    sub_140e14210(((struct s_140007b80_0 *)(local_dd8)), a1->f0x9c_32, 0);
    sub_1451ae500(((struct s_140095710_0 *)(local_8d8)), local_dd8);
    v12 = sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0);
    sub_144e510e0(((struct class_1463708a0 *)(local_dc8)));
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v13 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v13 && v13 != 0), 0)) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return v12;
}

uint64_t sub_14319f440(uint64_t a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143caf830;
    return a1;
}

int8_t sub_14319f450(struct s_14319f450_0 *a1, void *a2, struct s_143a912e0_1 *a3, uint64_t a4)
{
    uint32_t v1, v2;
    struct s_14319f450_32 *v3;
    bool v4;
    uint128_t local_48;
    uint128_t local_38;

    if ((~a1->f0xa4_32 & 0x7ffe) != 0) {
        v1 = a1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v1 >> 16) != 0) {
            v2 = 1422;
            goto L_b3;
        }
    }
    local_38 = *(uint128_t *)a2;
    v2 = ((uint32_t)((uint32_t)sub_143a912a0(&local_38, a3, 2.0f, 4526, 0, 0, a4) == 0) << 11) | 0x1ae;
L_b3:
    v3 = (struct s_14319f450_32 *)sub_144dd1230(a1->f0x9c_32);
    if (v3 == NULL || (v3->f0x10_8 & 1) == 0) {
        v2 = v2 | 0x40;
    }
    local_48 = *(uint128_t *)a2;
    v4 = (uint32_t)sub_143a912a0(&local_48, a3, 50.0f, v2, 0, 0, a4) != 0;
    return v4;
}

struct class_14653d608 *sub_14319f540(struct s_14319f540_0 *a1, void *a2, uint128_t a3, uint128_t a4)
{
    struct class_14653d608 *v1;
    struct s_14319f540_32 *v2;
    void *v3, *v4;
    v256_t v5;
    uint128_t v6;
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint128_t local_58;

    v1 = (struct class_14653d608 *)sub_144f97130(3888);
    if (v1 != NULL) {
        ((struct class_14653d608 *)(v1))->ctor(a4, 1);
    }
    v2 = (struct s_14319f540_32 *)sub_144e63d10(a1->f0x9c_32);
    v3 = ((char *)((void *)v1)) + 16;
    sub_141407d00(((void *)(v2->f0x928_64)), ((struct s_140095710_0 *)(v3)), ((struct class_1462e6510 *)(a1)), 0x7f921c4);
    *(v256_u *)local_98 = *(v256_u *)a2;
    v4 = (void *)sub_144febb80(v3);
    v5 = *(v256_u *)local_98;
    v6 = (uint32_t)a3;
    local_58 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    *(v256_u *)local_78 = v5;
    sub_1453159b0(v4, local_78, &local_58);
    sub_140e14210(((struct s_140007b80_0 *)(local_78)), a1->f0x9c_32, 0);
    sub_1451ae500(((struct s_140095710_0 *)(v3)), local_78);
    ((struct class_14653d608 *)(v1))->sub_143c7e120();
    return v1;
}

void *sub_14319f640(void *a1, uint32_t a2)
{
    if (a2 != 0) {
        sub_1404c30c0(a1, 32);
    }
    return a1;
}

struct class_1463d2510 *class_1463d2510::vf2()
{
    struct class_1463d2510 *v1;

    v1 = (struct class_1463d2510 *)sub_1407f2880(32);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463d2510_vtbl *)((void *)&g_1463d2510));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
        v1->f0x17_32 = this->f0x17_32;
    }
    return v1;
}

int8_t sub_14319f6b0(struct s_14319f6b0_0 *a1)
{
    uint64_t v1, v3, v5, v7, v8, v11, v13, v15, v17, v18, v21, v22, v31, v32, v44, v49, v61, v62, v63,
        v64, v66, v71, v72, v74, v76, v91, v92, v93, v94, v96, v101, v103, v105, v106, v108, v113, v115;
    uint16_t v2, v12, v20, v65, v95, v112, v117;
    struct s_14319f6b0_34 *v4, *v14, *v114, *v119;
    void *v6, *v16, *v28, *v34, *v36, *v37, *v41, *v58, *v60, *v68, *v77, *v79, *v80, *v84, *v88, *v90,
        *v98, *v110, *v111, *v118;
    uint32_t v9, v23, v27, v29, v33, v35, v59, v70, v73, v78, v89, v100, v109;
    bool v10, v24;
    struct s_14319f6b0_54 *v19;
    struct s_14319f6b0_36 *v25;
    struct s_14319f6b0_37 *v26;
    uint128_t v30, v45, v46, v47, v48, v50, v51, v52, v53, v54, v55, v56, v57, v87;
    v256_t v38, v39, v40, v42, v43, v81, v82, v83, v85, v86;
    struct s_14319f6b0_48 *v67, *v69;
    uint8_t v75, v102, v104, v107;
    struct s_14319f6b0_49 *v97, *v99;
    struct s_14319f6b0_51 *v116;
    uint8_t local_17d8[37];
    uint8_t local_17a8[176];
    uint128_t local_16f8;
    uint128_t local_16e8;
    uint128_t local_16d8;
    uint128_t local_16c8;
    uint8_t local_16b8[64];
    uint8_t local_1678[40];
    uint8_t local_1650[1024];
    uint8_t local_1250[120];
    uint8_t local_11d8[372];
    uint8_t local_1060[24];
    uint8_t local_1048[572];
    uint8_t local_e08[40];
    uint8_t local_de0[1024];
    uint8_t local_9e0[120];
    uint8_t local_968[372];
    uint8_t local_7f0[24];
    uint8_t local_7d8[572];
    uint8_t local_598[40];
    uint8_t local_570[1024];
    uint8_t local_170[120];
    uint8_t local_f8[80];

    __chkstk();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
    v2 = *(uint16_u *)v1;
    *(uint16_u *)v1 = (uint32_t)v2 + 1;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = *(uint64_u *)&g_14aad4580;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
            v4 = ((struct s_14319f6b0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v4->f0x1440_8 = 1;
            v5 = sub_1400063f0();
            v4->f0x1438_64 = v5;
            v6 = ((char *)((void *)v4)) + 5176;
        } else {
            v6 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            v5 = *(uint64_u *)v6;
        }
        if (v5 != v3) {
            v7 = *(uint64_u *)&g_14aad4580;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0), 0)) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v5 = sub_1400063f0();
                *(uint64_u *)v6 = v5;
            }
            if (v5 != v7) {
                v8 = *(uint32_u *)&g_14aad4568;
                for (;;) {
                    if (((uint32_t)v8 & 0x1ff0000) == 0) goto continue_1431a032a;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint16_u *)v1 = *(uint16_u *)v1 - 1;
                    return 0;
                continue_1431a032a:
                    v9 = atomic_cas32((uint64_t)&g_14aad4568, (uint32_t)v8, (uint32_t)(v8 + 1));
                    v10 = (uint32_t)v8 == v9;
                    if ((uint32_t)v8 != v9) {
                        v8 = v10 ? v8 : (uint64_t)v9;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4712;
    v12 = *(uint16_u *)v11;
    *(uint16_u *)v11 = (uint32_t)v12 + 1;
    if (__builtin_expect(!!(v12 == 0), 0)) {
        v13 = *(uint64_u *)&g_14a95de18;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
            v14 = ((struct s_14319f6b0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v14->f0x1440_8 = 1;
            v15 = sub_1400063f0();
            v14->f0x1438_64 = v15;
            v16 = ((char *)((void *)v14)) + 5176;
        } else {
            v16 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            v15 = *(uint64_u *)v16;
        }
        if (v15 != v13) {
            v17 = *(uint64_u *)&g_14a95de18;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v15 = sub_1400063f0();
                *(uint64_u *)v16 = v15;
            }
            if (v15 != v17) {
                v18 = *(uint32_u *)&g_14a95de00;
                for (;;) {
                    if (((uint32_t)v18 & 0x1ff0000) == 0) goto continue_1431a03b1;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        *(uint16_u *)v11 = *(uint16_u *)v11 - 1;
                        if (v19->f0x8_8 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        *(uint16_u *)v11 = *(uint16_u *)v11 - 1;
                    }
                    v20 = *(uint16_u *)v1;
                    *(uint16_u *)v1 = v20 - 1;
                    if (v20 != 1) {
                        return 0;
                    }
                    v21 = *(uint64_u *)&g_14aad4580;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v22 = sub_1400063f0();
                        *(uint64_u *)v16 = v22;
                    } else {
                        v22 = *(uint64_u *)v16;
                    }
                    if (v22 == v21) {
                        return 0;
                    }
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14aad4568)));
                    return 0;
                continue_1431a03b1:
                    v23 = atomic_cas32((uint64_t)&g_14a95de00, (uint32_t)v18, (uint32_t)(v18 + 1));
                    v24 = (uint32_t)v18 == v23;
                    if ((uint32_t)v18 != v23) {
                        v18 = v24 ? v18 : (uint64_t)v23;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    v25 = (struct s_14319f6b0_36 *)a1->f0x18_64;
    *(uint64_u *)&local_17a8[96] = v11;
    *(uint64_u *)&local_17a8[104] = v1;
    v26 = (struct s_14319f6b0_37 *)sub_14138c4f0(((struct s_140218340_32 *)(v25->f0x78_64)));
    v27 = v26->f0x9c_32;
    v28 = *(ptr_u *)(sub_144e63d10(v27) + 2344);
    sub_140a8d6a0(*(uint64_u *)(((char *)(sub_144fa1050(v27))) + 8), 0x6686685c, ((struct s_140066da0_32 *)(local_16b8)));
    v29 = a1->f0x20_32;
    if (v29 < v25->f0x5d8_8) {
        *(ptr_u *)&local_17a8[64] = v25;
        *(ptr_u *)&local_17a8[168] = local_7f0;
        *(ptr_u *)&local_17a8[80] = local_7d8;
        *(ptr_u *)&local_17a8[152] = local_968;
        *(ptr_u *)&local_17a8[128] = local_9e0;
        *(ptr_u *)&local_17a8[72] = local_1250;
        *(ptr_u *)&local_17a8[48] = local_11d8;
        *(ptr_u *)&local_17a8[160] = ((char *)((void *)v25)) + 1504;
        *(ptr_u *)&local_17a8[144] = local_1060;
        v30 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(ptr_u *)&local_17a8[88] = local_1048;
        *(ptr_u *)&local_17a8[112] = local_f8;
        *(ptr_u *)&local_17a8[120] = local_170;
        *(ptr_u *)&local_17a8[136] = ((char *)((void *)v25)) + 2336;
        v31 = (uint64_t)local_7d8;
        v32 = (uint64_t)local_968;
        v33 = v29;
        do {
            v34 = *(ptr_u *)&local_17a8[168];
            *(uint128_t *)local_17d8 = 0;
            *(uint64_u *)&local_17d8[16] = 0;
            *(uint64_u *)&local_17d8[24] = 0x1ffffffff;
            *(uint32_u *)&local_17d8[32] = 0;
            *(uint32_u *)&local_968[368] = 0;
            *(uint8_t *)&local_17d8[36] = 0;
            *(uint128_u *)v34 = 0;
            *(uint64_u *)&local_7f0[16] = v31;
            *(uint32_u *)&local_7f0[8] = 6;
            *(uint64_u *)&local_7d8[48] = 128;
            *(uint32_u *)&local_7d8[568] = 0;
            sub_1451ae520(((struct s_14010a590_0 *)(local_1678)));
            if (*(uint8_t *)(*(uint64_u *)local_1678 + 30) != 3) {
                memcpy(local_e08, local_1678, 1264);
            } else {
                v35 = *(uint32_u *)&local_1678[36];
                *(v256_u *)local_e08 = *(v256_u *)local_1678;
                *(uint64_u *)&local_e08[32] = 256;
                if (v35 != 0) {
                    if (v35 >= 257) {
                        *(uint32_u *)&local_e08[32] = v35;
                    }
                    memcpy(local_de0, local_1650, (uint64_t)v35 << 2);
                    *(uint32_u *)&local_e08[36] = v35;
                }
                v36 = *(ptr_u *)&local_17a8[72];
                v37 = *(ptr_u *)&local_17a8[48];
                v38 = *(v256_u *)v36;
                v39 = *(v256_u *)(((char *)(v36)) + 32);
                v40 = *(v256_u *)(((char *)(v36)) + 64);
                v41 = *(ptr_u *)&local_17a8[128];
                *(v256_u *)(((char *)(v41)) + 77) = *(v256_u *)(((char *)(v36)) + 77);
                *(v256_u *)(((char *)(v41)) + 64) = v40;
                *(v256_u *)(((char *)(v41)) + 32) = v39;
                *(v256_u *)v41 = v38;
                v42 = *(v256_u *)v37;
                v43 = *(v256_u *)(((char *)(v37)) + 32);
                *(v256_u *)(v32 + 48) = *(v256_u *)(((char *)(v37)) + 48);
                *(v256_u *)(v32 + 32) = v43;
                *(v256_u *)v32 = v42;
            }
            *(uint64_u *)local_e08 = v32;
            sub_141407d00(v28, ((struct s_140095710_0 *)(local_e08)), v26, 0x20020c4);
            sub_140e14210(((struct s_140007b80_0 *)(local_1678)), v26->f0x9c_32, 0);
            sub_1451ae500(((struct s_140095710_0 *)(local_e08)), local_1678);
            v44 = v33;
            v45 = v25->f0x7f0_32;
            v46 = v25->f0x7f4_32;
            v47 = v25->f0x7f8_32;
            v48 = *(uint128_t *)&local_16b8[48];
            v49 = *(uint64_u *)&local_17a8[160] + (v44 << 6);
            v50 = *(uint128_t *)(v49 + 48);
            v51 = v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)(v49 + 32), v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)(v49 + 16), v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)v49, v50)));
            v52 = v_shuffle32x4(v51, v50, 0, 1, 2, 7);
            v53 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30), v52));
            v54 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v53));
            v55 = v_shuffle32x4(v_shuffle32x4(v51, v_fmuladd32x4(v_fneg32x4(v53), u128(0x4200000042000000, 0x4200000042000000), v52), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v50), 0, 1, 2, 7);
            v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v57 = v_fmuladd32x4(v_shuffle64x2(v56, v56, 1, 3), 0x4200000042000000, v55);
            v58 = (void *)sub_144febb80(local_e08);
            local_16c8 = v48;
            local_16d8 = v57;
            sub_1451ae4b0(v58, &local_16c8, &local_16d8);
            *(ptr_u *)local_7f0 = local_17d8;
            v59 = *(uint32_u *)&local_17d8[32];
            if (__builtin_expect(!!(v59 == 3), 0)) {
                sub_144e71130(*(uint32_u *)&local_17d8[24]);
                *(uint16_u *)&local_17d8[30] = 0;
                *(uint32_u *)&local_17d8[32] = 0;
                v60 = *(ptr_u *)local_17d8;
                if (v60 == NULL) goto L_b46;
                memset(v60, 0, (uint32_t)*(uint16_u *)&local_17d8[28] << 6);
                if (*(uint16_u *)&local_17d8[28] != 0) {
                    v61 = 0;
                    v62 = 42;
                    do {
                        v61 = v61 + 1;
                        v63 = *(uint64_u *)local_17d8 + v62;
                        *(uint64_u *)(v63 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v63 = 0;
                        *(uint16_u *)(v63 - 2) = 0xffff;
                        v62 = v62 + 64;
                    } while (v61 < *(uint16_u *)&local_17d8[28]);
                }
            }
            v64 = *(uint64_u *)local_17d8;
            if (__builtin_expect(!!(v64 == 0), 0)) {
            L_b46:
                sub_144ec6720();
                v65 = *(uint16_u *)&local_17d8[28];
                v66 = (uint32_t)v65 << 6;
                v67 = (struct s_14319f6b0_48 *)sub_144f97130(v66);
                if (__builtin_expect(!!(v65 != 0 && v67 != NULL), 1)) {
                    v68 = ((char *)((void *)v67)) + v66;
                    v69 = v67;
                    do {
                        *(v256_u *)(((char *)((void *)v69)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v69 = v256(0, 0, 0, 0);
                        v69->f0x20_64 = 0xffffffff00000000;
                        v69->f0x28_16 = 0xffff;
                        v69 = ((struct s_1400dd220_37 *)(((char *)((void *)v69)) + 64));
                    } while (v69 != v68);
                }
                *(ptr_u *)local_17d8 = v67;
                sub_144ec6670();
                *(uint8_t *)&local_17d8[36] = 1;
                v64 = *(uint64_u *)local_17d8;
            }
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_e08)), ((void *)(v64)), *(uint16_u *)&local_17d8[28], 0);
            *(ptr_u *)(*(uint64_u *)local_e08 + 16) = local_17d8;
            sub_1400d0610(((struct s_140095710_0 *)(local_e08)), 0);
            v70 = *(uint32_u *)(*(uint64_u *)local_17d8 + 32);
            v71 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v70 << 4);
            if (*(uint16_u *)(v71 + 8) != (uint16_t)(v70 >> 16) || *(uint64_u *)v71 == 0) {
                v72 = v33 >> 3;
                v73 = (uint32_t)1 << ((uint8_t)v33 & 7);
                *(uint32_u *)&local_17a8[60] = v73;
                v74 = (uint64_t)v25 + v72 + 3520;
                v75 = atomic_and8(v74, (uint8_t)~(uint8_t)v73);
                *(uint128_t *)local_17a8 = 0;
                *(uint64_u *)&local_17a8[16] = 0;
                *(uint64_u *)&local_17a8[24] = 0x1ffffffff;
                *(uint32_u *)&local_17a8[32] = 0;
                *(uint32_u *)&local_11d8[368] = 0;
                *(uint8_t *)&local_17a8[36] = 0;
                v76 = *(uint64_u *)&local_17a8[88];
                *(uint128_u *)*(uint64_u *)&local_17a8[144] = 0;
                *(uint64_u *)&local_1060[16] = v76;
                *(uint32_u *)&local_1060[8] = 6;
                *(uint64_u *)&local_1048[48] = 128;
                *(uint32_u *)&local_1048[568] = 0;
                sub_1451ae520(((struct s_14010a590_0 *)(local_598)));
                if (*(uint8_t *)(*(uint64_u *)local_598 + 30) != 3) {
                    memcpy(local_1678, local_598, 1264);
                    v77 = *(ptr_u *)&local_17a8[48];
                } else {
                    v78 = *(uint32_u *)&local_598[36];
                    *(v256_u *)local_1678 = *(v256_u *)local_598;
                    *(uint64_u *)&local_1678[32] = 256;
                    if (v78 != 0) {
                        if (v78 >= 257) {
                            *(uint32_u *)&local_1678[32] = v78;
                        }
                        memcpy(local_1650, local_570, (uint64_t)v78 << 2);
                        *(uint32_u *)&local_1678[36] = v78;
                    }
                    v80 = *(ptr_u *)&local_17a8[112];
                    v79 = *(ptr_u *)&local_17a8[120];
                    v81 = *(v256_u *)v79;
                    v82 = *(v256_u *)(((char *)(v79)) + 32);
                    v83 = *(v256_u *)(((char *)(v79)) + 64);
                    v84 = *(ptr_u *)&local_17a8[72];
                    *(v256_u *)(((char *)(v84)) + 77) = *(v256_u *)(((char *)(v79)) + 77);
                    *(v256_u *)(((char *)(v84)) + 64) = v83;
                    *(v256_u *)(((char *)(v84)) + 32) = v82;
                    *(v256_u *)v84 = v81;
                    v85 = *(v256_u *)v80;
                    v86 = *(v256_u *)(((char *)(v80)) + 32);
                    v77 = *(ptr_u *)&local_17a8[48];
                    *(v256_u *)(((char *)(v77)) + 48) = *(v256_u *)(((char *)(v80)) + 48);
                    *(v256_u *)(((char *)(v77)) + 32) = v86;
                    *(v256_u *)v77 = v85;
                }
                *(ptr_u *)local_1678 = v77;
                sub_141407d00(v28, ((struct s_140095710_0 *)(local_1678)), v26, 0x20020c4);
                v87 = *(uint128_t *)(*(uint64_u *)&local_17a8[136] + (v44 << 4));
                v88 = (void *)sub_144febb80(local_1678);
                local_16f8 = v87;
                local_16e8 = v57;
                sub_1451ae4b0(v88, &local_16e8, &local_16f8);
                *(ptr_u *)local_1060 = local_17a8;
                v89 = *(uint32_u *)&local_17a8[32];
                if (__builtin_expect(!!(v89 == 3), 0)) {
                    sub_144e71130(*(uint32_u *)&local_17a8[24]);
                    *(uint16_u *)&local_17a8[30] = 0;
                    *(uint32_u *)&local_17a8[32] = 0;
                    v90 = *(ptr_u *)local_17a8;
                    if (v90 == NULL) {
                        v25 = ((struct s_14319f6b0_36 *)(*(ptr_u *)&local_17a8[64]));
                        goto L_b56;
                    }
                    memset(v90, 0, (uint32_t)*(uint16_u *)&local_17a8[28] << 6);
                    if (*(uint16_u *)&local_17a8[28] != 0) {
                        v91 = 0;
                        v92 = 42;
                        do {
                            v91 = v91 + 1;
                            v93 = *(uint64_u *)local_17a8 + v92;
                            *(uint64_u *)(v93 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v93 = 0;
                            *(uint16_u *)(v93 - 2) = 0xffff;
                            v92 = v92 + 64;
                        } while (v91 < *(uint16_u *)&local_17a8[28]);
                    }
                }
                v94 = *(uint64_u *)local_17a8;
                v25 = ((struct s_14319f6b0_36 *)(*(ptr_u *)&local_17a8[64]));
                if (__builtin_expect(!!(v94 == 0), 0)) {
                L_b56:
                    sub_144ec6720();
                    v95 = *(uint16_u *)&local_17a8[28];
                    v96 = (uint32_t)v95 << 6;
                    v97 = (struct s_14319f6b0_49 *)sub_144f97130(v96);
                    if (v95 != 0 && v97 != NULL) {
                        v98 = ((char *)((void *)v97)) + v96;
                        v99 = v97;
                        do {
                            *(v256_u *)(((char *)((void *)v99)) + 16) = v256(0, 0, 0, 0);
                            *(v256_u *)v99 = v256(0, 0, 0, 0);
                            v99->f0x20_64 = 0xffffffff00000000;
                            v99->f0x28_16 = 0xffff;
                            v99 = ((struct s_1400dd220_37 *)(((char *)((void *)v99)) + 64));
                        } while (v99 != v98);
                    }
                    *(ptr_u *)local_17a8 = v97;
                    sub_144ec6670();
                    *(uint8_t *)&local_17a8[36] = 1;
                    v94 = *(uint64_u *)local_17a8;
                }
                sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1678)), ((void *)(v94)), *(uint16_u *)&local_17a8[28], 0);
                *(ptr_u *)(*(uint64_u *)local_1678 + 16) = local_17a8;
                sub_1400d0610(((struct s_140095710_0 *)(local_1678)), 0);
                v100 = *(uint32_u *)(*(uint64_u *)local_17a8 + 32);
                v101 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v100 << 4);
                if (*(uint16_u *)(v101 + 8) == (uint16_t)(v100 >> 16) && *(uint64_u *)v101 != 0) {
                    v102 = *(uint32_u *)&local_17a8[60];
                    v103 = (uint64_t)v25 + v72 + 3520;
                    v104 = atomic_or8(v103, v102);
                }
                *(uint64_u *)&local_1048[48] = 128;
                *(uint32_u *)&local_1060[12] = 0;
                v105 = *(uint64_u *)&local_1060[16];
                if (*(uint64_u *)&local_17a8[88] != v105 && v105 != 0) {
                    sub_144d9c130(v105);
                }
                *(uint32_u *)&local_1060[8] = 6;
                *(uint64_u *)&local_1060[16] = 0;
                sub_144f67c80(((struct s_140095710_0 *)(local_1678)));
                sub_144e510e0(((struct class_1463708a0 *)(local_17a8)));
                v32 = *(uint64_u *)&local_17a8[152];
                v31 = *(uint64_u *)&local_17a8[80];
            } else {
                v106 = (uint64_t)v25 + (v33 >> 3) + 3520;
                v107 = atomic_or8(v106, (uint8_t)((uint32_t)1 << ((uint8_t)v33 & 7)));
                v31 = *(uint64_u *)&local_17a8[80];
            }
            *(uint64_u *)&local_7d8[48] = 128;
            *(uint32_u *)&local_7f0[12] = 0;
            v108 = *(uint64_u *)&local_7f0[16];
            if (v31 != v108 && v108 != 0) {
                sub_144d9c130(v108);
            }
            *(uint32_u *)&local_7f0[8] = 6;
            *(uint64_u *)&local_7f0[16] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_e08)));
            sub_144e510e0(((struct class_1463708a0 *)(local_17d8)));
            v109 = v33 + v25->f0xaec_32;
            v33 = v109;
        } while (v33 < v25->f0x5d8_8);
    }
    v110 = *(ptr_u *)&local_17a8[104];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v111 = *(ptr_u *)&local_17a8[96];
    v112 = *(uint16_u *)v111;
    *(uint16_u *)v111 = v112 - 1;
    if (v112 == 1) {
        v113 = *(uint64_u *)&g_14a95de18;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v114 = ((struct s_14319f6b0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v114->f0x1440_8 = 1;
            v115 = sub_1400063f0();
            v114->f0x1438_64 = v115;
        } else {
            v115 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v115 != v113) {
            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95de00)));
        }
    }
    v116 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    if (v116->f0x8_8 == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v116);
    }
    v117 = *(uint16_u *)v110;
    *(uint16_u *)v110 = v117 - 1;
    if (v117 != 1) {
        return 1;
    }
    v118 = *(ptr_u *)&g_14aad4580;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v119 = ((struct s_14319f6b0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v119->f0x1440_8 = 1;
        v116 = (struct s_14319f6b0_51 *)sub_1400063f0();
        v119->f0x1438_64 = (uint64_t)v116;
    } else {
        v116 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176)));
    }
    if (v116 != v118) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402c59f0)(&g_14aad4568,   &v116);
    }
    return 1;
}

int32_t sub_1431a0580(uint64_t a1)
{
    uint64_t v1, v3, v5, v7, v8, v11, v13, v15, v17, v18, v21, v22, v30, v40, v55, v56, v62, v63, v64,
        v65, v68, v69, v70, v71, v74, v83, v90, v96, v99, v101;
    uint16_t v2, v12, v20, v73, v94, v97;
    struct s_1431a0580_34 *v4, *v14, *v95, *v100;
    void *v6, *v16, *v33, *v39, *v42, *v43, *v44, *v48, *v51, *v53, *v57, *v58, *v59, *v60, *v61, *v67,
        *v72, *v76, *v78, *v84, *v86, *v88, *v92, *v93;
    uint32_t v9, v23, v26, v28, v31, v32, v50, v66, v81, v89, v91, v98;
    bool v10, v24;
    struct s_1431a0580_51 *v19;
    struct s_1431a0580_36 *v25;
    struct s_1431a0580_37 *v27;
    struct s_1431a0580_38 *v29;
    struct s_1431a0580_40 *v34;
    struct s_1431a0580_41 *v35;
    v256_t v36, v37, v38, v41, v45, v46, v47, v85, v87;
    struct s_1431a0580_42 *v49;
    uint128_t v52;
    struct s_14017dc60_0 *v54;
    struct s_1431a0580_43 *v75, *v77;
    struct s_141407d00_2 *v79;
    struct s_1431a0580_45 *v80;
    struct s_14017dc60_0 *v82;
    uint64_t local_f70;
    uint64_t local_f68;
    uint64_t local_f60;
    uint64_t local_f58;
    uint64_t local_f50;
    uint64_t local_f48;
    uint64_t local_f40;
    uint64_t local_f38;
    uint64_t local_f30;
    uint64_t local_f28;
    uint64_t local_f20;
    uint64_t local_f18;
    uint64_t local_f10;
    uint64_t local_f08;
    uint64_t local_f00;
    uint64_t local_ef8;
    uint64_t local_ef0;
    uint64_t local_ee8;
    uint64_t local_ee0;
    uint8_t local_ed8[40];
    uint8_t local_eb0[1024];
    uint8_t local_ab0[80];
    uint8_t local_a38[48];
    uint8_t local_a08[128];
    uint8_t local_988[152];
    uint8_t local_8f0[72];
    uint8_t local_8a8[48];
    uint8_t local_878[8];
    uint8_t local_870[516];
    uint8_t local_668[40];
    uint8_t local_640[1024];
    uint8_t local_240[120];
    uint8_t local_1c8[48];
    uint8_t local_198[128];
    uint8_t local_118[152];
    uint8_t local_80[40];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
    v2 = *(uint16_u *)v1;
    *(uint16_u *)v1 = (uint32_t)v2 + 1;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = *(uint64_u *)&g_14aad4580;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 1)) {
            v4 = ((struct s_1431a0580_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v4->f0x1440_8 = 1;
            v5 = sub_1400063f0();
            v4->f0x1438_64 = v5;
            v6 = ((char *)((void *)v4)) + 5176;
        } else {
            v6 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            v5 = *(uint64_u *)v6;
        }
        if (v5 != v3) {
            v7 = *(uint64_u *)&g_14aad4580;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v5 = sub_1400063f0();
                *(uint64_u *)v6 = v5;
            }
            if (v5 != v7) {
                v8 = *(uint32_u *)&g_14aad4568;
                for (;;) {
                    if (((uint32_t)v8 & 0x1ff0000) == 0) goto continue_1431a0e18;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint16_u *)v1 = *(uint16_u *)v1 - 1;
                    return 0;
                continue_1431a0e18:
                    v9 = atomic_cas32((uint64_t)&g_14aad4568, (uint32_t)v8, (uint32_t)(v8 + 1));
                    v10 = (uint32_t)v8 == v9;
                    if (__builtin_expect(!!((uint32_t)v8 != v9), 0)) {
                        v8 = v10 ? v8 : (uint64_t)v9;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4712;
    v12 = *(uint16_u *)v11;
    *(uint16_u *)v11 = (uint32_t)v12 + 1;
    if (__builtin_expect(!!(v12 == 0), 0)) {
        v13 = *(uint64_u *)&g_14a95de18;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v14 = ((struct s_1431a0580_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v14->f0x1440_8 = 1;
            v15 = sub_1400063f0();
            v14->f0x1438_64 = v15;
            v16 = ((char *)((void *)v14)) + 5176;
        } else {
            v16 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            v15 = *(uint64_u *)v16;
        }
        if (v15 != v13) {
            v17 = *(uint64_u *)&g_14a95de18;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0), 0)) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v15 = sub_1400063f0();
                *(uint64_u *)v16 = v15;
            }
            if (v15 != v17) {
                v18 = *(uint32_u *)&g_14a95de00;
                for (;;) {
                    if (((uint32_t)v18 & 0x1ff0000) == 0) goto continue_1431a0e9f;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                        v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        *(uint16_u *)v11 = *(uint16_u *)v11 - 1;
                        if (__builtin_expect(!!(v19->f0x8_8 == 0), 0)) {
                            sub_1455db994();
                        }
                    } else {
                        *(uint16_u *)v11 = *(uint16_u *)v11 - 1;
                    }
                    v20 = *(uint16_u *)v1;
                    *(uint16_u *)v1 = v20 - 1;
                    if (v20 != 1) {
                        return 0;
                    }
                    v21 = *(uint64_u *)&g_14aad4580;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v22 = sub_1400063f0();
                        *(uint64_u *)v16 = v22;
                    } else {
                        v22 = *(uint64_u *)v16;
                    }
                    if (v22 == v21) {
                        return 0;
                    }
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14aad4568)));
                    return 0;
                continue_1431a0e9f:
                    v23 = atomic_cas32((uint64_t)&g_14a95de00, (uint32_t)v18, (uint32_t)(v18 + 1));
                    v24 = (uint32_t)v18 == v23;
                    if ((uint32_t)v18 != v23) {
                        v18 = v24 ? v18 : (uint64_t)v23;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    v25 = ((struct s_1431a0580_36 *)(*(ptr_u *)(a1 + 24)));
    v26 = *(uint32_u *)(a1 + 32);
    local_f58 = v11;
    local_f50 = v1;
    v27 = (struct s_1431a0580_37 *)sub_14138c4f0(((struct s_140218340_32 *)(v25->f0x78_64)));
    v28 = v27->f0x9c_32;
    local_f60 = (uint64_t)v27;
    v29 = (struct s_1431a0580_38 *)sub_144e63d10(v28);
    if (v26 < v25->f0x5d8_8) {
        v30 = v29->f0x928_64;
        local_f00 = (uint64_t)local_ab0;
        local_f08 = (uint64_t)local_240;
        local_f70 = (uint64_t)local_a38;
        local_f10 = (uint64_t)local_1c8;
        local_f18 = (uint64_t)local_a08;
        local_f20 = (uint64_t)local_198;
        local_ee0 = v30;
        local_f28 = (uint64_t)local_988;
        local_f30 = (uint64_t)local_118;
        local_f38 = (uint64_t)local_8f0;
        local_f40 = (uint64_t)local_80;
        local_ee8 = (uint64_t)v25 + 2464;
        local_f68 = (uint64_t)v25 + 2224;
        local_ef0 = (uint64_t)v25 + 2336;
        local_ef8 = (uint64_t)v25 + 2976;
        local_f48 = (uint64_t)v25 + 2984;
        v31 = v26;
        do {
            *(uint32_u *)&local_8f0[40] = 0;
            *(uint128_u *)&local_8f0[48] = 0;
            *(ptr_u *)&local_8f0[64] = local_8a8;
            *(uint32_u *)&local_8f0[56] = 6;
            *(uint64_u *)local_878 = 128;
            *(uint32_u *)&local_870[512] = 0;
            sub_14544efc0(((struct s_14544efc0_0 *)(local_668)));
            if (*(uint8_t *)(*(uint64_u *)local_668 + 30) != 3) {
                memcpy(local_ed8, local_668, 1552);
            } else {
                v32 = *(uint32_u *)&local_668[36];
                *(v256_u *)local_ed8 = *(v256_u *)local_668;
                *(uint64_u *)&local_ed8[32] = 256;
                if (v32 != 0) {
                    if (v32 >= 257) {
                        *(uint32_u *)&local_ed8[32] = v32;
                    }
                    memcpy(local_eb0, local_640, (uint64_t)v32 << 2);
                    *(uint32_u *)&local_ed8[36] = v32;
                }
                v33 = (void *)local_f08;
                v34 = (struct s_1431a0580_40 *)local_f10;
                v35 = (struct s_1431a0580_41 *)local_f70;
                v36 = *(v256_u *)(((char *)(v33)) + 32);
                v37 = *(v256_u *)(((char *)(v33)) + 64);
                v38 = *(v256_u *)(((char *)(v33)) + 77);
                v39 = (void *)local_f00;
                v40 = v34->f0x20_64;
                *(v256_u *)v39 = *(v256_u *)v33;
                v41 = *(v256_u *)v34;
                *(v256_u *)(((char *)(v39)) + 77) = v38;
                *(v256_u *)(((char *)(v39)) + 64) = v37;
                *(v256_u *)(((char *)(v39)) + 32) = v36;
                v35->f0x20_64 = v40;
                v42 = (void *)local_f18;
                v43 = (void *)local_f30;
                *(v256_u *)v35 = v41;
                v44 = (void *)local_f20;
                v45 = *(v256_u *)v44;
                v46 = *(v256_u *)(((char *)(v44)) + 32);
                v47 = *(v256_u *)(((char *)(v44)) + 64);
                v48 = (void *)local_f28;
                *(v256_u *)(((char *)(v42)) + 96) = *(v256_u *)(((char *)(v44)) + 96);
                *(v256_u *)(((char *)(v42)) + 64) = v47;
                *(v256_u *)(((char *)(v42)) + 32) = v46;
                *(v256_u *)v42 = v45;
                memcpy(v48, v43, 144);
                v49 = ((struct s_140036d30_32 *)(*(ptr_u *)&local_118[144]));
                *(ptr_u *)&local_988[144] = v49;
                if (v49 != NULL) {
                    v50 = atomic_add32((uint64_t)&v49->f0x3c_32, 1);
                }
                v51 = (void *)local_f40;
                v52 = *(uint128_u *)v51;
                v53 = (void *)local_f38;
                *(uint128_u *)(((char *)(v53)) + 15) = *(uint128_u *)(((char *)(v51)) + 15);
                *(uint128_u *)v53 = v52;
            }
            v54 = ((struct s_14002eb40_35 *)(*(ptr_u *)&local_118[144]));
            *(uint64_u *)local_ed8 = local_f70;
            if (v54 != NULL) {
                sub_14017dc60(v54, 1);
            }
            v55 = v31;
            v56 = local_ee8 + v55 * 40;
            v57 = (void *)(v56 + 24);
            sub_144e71130(*(uint32_u *)v57);
            v58 = (void *)(v56 + 30);
            *(uint16_u *)v58 = 0;
            v59 = (void *)(v56 + 32);
            *(uint32_u *)v59 = 0;
            v60 = *(ptr_u *)v56;
            if (__builtin_expect(!!(v60 == NULL), 0)) {
                *(uint64_u *)&local_8f0[48] = v56;
            } else {
                v61 = (void *)(v56 + 28);
                memset(v60, 0, (uint32_t)*(uint16_u *)v61 << 6);
                if (__builtin_expect(!!(*(uint16_u *)v61 == 0), 1)) {
                    v62 = 0;
                } else {
                    v63 = 0;
                    v64 = 42;
                    do {
                        v63 = v63 + 1;
                        v65 = *(uint64_u *)v56 + v64;
                        *(uint64_u *)(v65 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v65 = 0;
                        *(uint16_u *)(v65 - 2) = 0xffff;
                        v62 = *(uint16_u *)v61;
                        v64 = v64 + 64;
                    } while (v63 < v62);
                }
                v66 = *(uint32_u *)v59;
                *(uint64_u *)&local_8f0[48] = v56;
                if (v66 == 3) {
                    sub_144e71130(*(uint32_u *)v57);
                    *(uint16_u *)v58 = 0;
                    *(uint32_u *)v59 = 0;
                    v67 = *(ptr_u *)v56;
                    if (v67 == NULL) goto L_b26;
                    memset(v67, 0, (uint32_t)*(uint16_u *)v61 << 6);
                    if (*(uint16_u *)v61 == 0) {
                        v62 = 0;
                    } else {
                        v68 = 0;
                        v69 = 42;
                        do {
                            v68 = v68 + 1;
                            v70 = *(uint64_u *)v56 + v69;
                            *(uint64_u *)(v70 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v70 = 0;
                            *(uint16_u *)(v70 - 2) = 0xffff;
                            v62 = *(uint16_u *)v61;
                            v69 = v69 + 64;
                        } while (v68 < v62);
                    }
                }
                v71 = *(uint64_u *)v56;
                if (v71 != 0) goto L_b31;
            }
        L_b26:
            sub_144ec6720();
            v72 = (void *)(v56 + 28);
            v73 = *(uint16_u *)v72;
            v74 = (uint32_t)v73 << 6;
            v75 = (struct s_1431a0580_43 *)sub_144f97130(v74);
            if (__builtin_expect(!!(v73 != 0 && v75 != NULL), 1)) {
                v76 = ((char *)((void *)v75)) + v74;
                v77 = v75;
                do {
                    *(v256_u *)(((char *)((void *)v77)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v77 = v256(0, 0, 0, 0);
                    v77->f0x20_64 = 0xffffffff00000000;
                    v77->f0x28_16 = 0xffff;
                    v77 = ((struct s_1400dd220_37 *)(((char *)((void *)v77)) + 64));
                } while (v77 != v76);
            }
            *(ptr_u *)v56 = v75;
            sub_144ec6670();
            *(uint8_t *)(v56 + 36) = 1;
            v62 = *(uint16_u *)v72;
            v71 = *(uint64_u *)v56;
        L_b31:
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_ed8)), ((void *)(v71)), (uint16_t)v62, 0);
            v78 = (void *)local_ee0;
            v79 = (struct s_141407d00_2 *)local_f60;
            *(uint64_u *)(*(uint64_u *)local_ed8 + 16) = v56;
            sub_141407d00(v78, ((struct s_140095710_0 *)(local_ed8)), v79, 0x2a84);
            v80 = (struct s_1431a0580_45 *)sub_144febb80(local_ed8);
            if (v80->f0x140_64 != local_f68) {
                v81 = atomic_add32((uint64_t)&v25->f0x8ec_32, 1);
                v82 = (struct s_14017dc60_0 *)v80->f0x140_64;
                if (__builtin_expect(!!(v82 != NULL), 0)) {
                    sub_14017dc60(v82, 1);
                }
                v80->f0x140_64 = local_f68;
            }
            sub_140e14210(((struct s_140007b80_0 *)(local_668)), *(uint32_u *)(local_f60 + 156), 0);
            sub_1451ae500(((struct s_140095710_0 *)(local_ed8)), local_668);
            *(uint32_u *)&local_8f0[40] = 1;
            v83 = v25->f0x5b0_64 + v25->f0x5b8_32 * v31;
            v84 = (void *)(v83 + 48);
            v85 = *(v256_u *)v84;
            v86 = (void *)(v83 + 80);
            *(v256_u *)(((char *)((void *)v80)) + 144) = *(v256_u *)v86;
            *(v256_u *)(((char *)((void *)v80)) + 112) = v85;
            v87 = *(v256_u *)v84;
            v88 = (void *)local_ef0;
            *(v256_u *)(((char *)((void *)v80)) + 80) = *(v256_u *)v86;
            *(v256_u *)(((char *)((void *)v80)) + 48) = v87;
            v80->f0x15c_32 = 0;
            *(uint128_t *)(((char *)(v88)) + (v55 << 4)) = *(uint128_t *)(((char *)((void *)v80)) + 96);
            if (v31 == 0) {
                v25->f0xdb8_64 = *(uint64_u *)&local_ab0[72];
            }
            if (local_ef8 == (uint64_t)local_878) {
                a1 = (uint64_t)local_ed8;
            } else {
                *(uint32_u *)&local_878[4] = 0;
                v89 = v25->f0xba4_32;
                if (v89 == 0) {
                    a1 = v89;
                } else {
                    if (*(uint32_u *)local_878 < v89) {
                        *(uint32_u *)local_878 = v89;
                    }
                    memcpy(local_870, ((void *)(local_f48)), (uint64_t)v89 << 2);
                    *(uint32_u *)&local_878[4] = v89;
                    a1 = v89;
                }
            }
            sub_1400d0610(((struct s_140095710_0 *)(local_ed8)), 0);
            *(uint64_u *)local_878 = 128;
            *(uint32_u *)&local_8f0[60] = 0;
            v90 = *(uint64_u *)&local_8f0[64];
            if ((uint64_t)local_8a8 != v90 && v90 != 0) {
                sub_144d9c130(v90);
            }
            *(uint32_u *)&local_8f0[56] = 6;
            *(uint64_u *)&local_8f0[64] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_ed8)));
            v91 = v31 + v25->f0xaec_32;
            v31 = v91;
        } while (v31 < v25->f0x5d8_8);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v92 = (void *)local_f58;
    v93 = (void *)local_f50;
    v94 = *(uint16_u *)v92;
    *(uint16_u *)v92 = v94 - 1;
    if (v94 == 1) {
        a1 = *(uint64_u *)&g_14a95de18;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
            v95 = ((struct s_1431a0580_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v95->f0x1440_8 = 1;
            v96 = sub_1400063f0();
            v95->f0x1438_64 = v96;
        } else {
            v96 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v96 != a1) {
            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95de00)));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v97 = *(uint16_u *)v93;
    *(uint16_u *)v93 = v97 - 1;
    v98 = (a1 & 0xffffffffffffff00) | 1;
    if (v97 != 1) {
        return v98;
    }
    v99 = *(uint64_u *)&g_14aad4580;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v100 = ((struct s_1431a0580_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v100->f0x1440_8 = 1;
        v101 = sub_1400063f0();
        v100->f0x1438_64 = v101;
    } else {
        v101 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v101 == v99) {
        return v98;
    }
    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14aad4568)));
    return v98;
}

uint64_t sub_1431a1080(void *a1, struct s_1411b5f20_1 *a2)
{
    struct s_1431a1080_32 *v1;
    void *v2;
    uint8_t local_b8[4];
    uint8_t local_b4[4];
    uint64_t local_b0;
    uint8_t local_a8[64];
    uint8_t local_68[72];

    v1 = (struct s_1431a1080_32 *)sub_144f62f30(a1);
    if (v1->f0x30_8 == 3) {
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_a8 = 0x3f800000;
        *(uint32_u *)&local_a8[20] = 0x3f800000;
        *(uint32_u *)&local_a8[40] = 0x3f800000;
        sub_140aaa700(*(uint64_u *)(((char *)(sub_144fa1050(v1->f0x9c_32))) + 8), 0x6686685c, &local_a8[48]);
        sub_145071840(((struct s_1400ff690_0 *)(local_68)));
        local_b0 = 0;
        v1 = (struct s_1431a1080_32 *)sub_1411b5f20(v1, a2, ((uint64_t)(local_a8)), ((struct s_14048a690_39 *)(local_68)), ((uint64_t)(&local_b0)), ((uint64_t)(local_b4)), ((uint64_t)(local_b8)), 0);
        v2 = (void *)local_b0;
        if (v2 != NULL) {
            v1 = (struct s_1431a1080_32 *)VCALL(v2, 0)(v2, 1);
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_1431a1160(void *a1, struct s_141d006d0_0 *a2)
{
    struct s_1431a1160_32 *v1;
    struct s_1431a1160_33 *v2;
    uint32_t v3;
    struct s_1431a1160_34 *v4;
    int32_t v5, v7, v8;
    struct s_1431a1160_35 *v6;
    uint32_t local_3c;
    uint8_t local_38[9];
    uint64_t local_24;

    v1 = (struct s_1431a1160_32 *)sub_144f62f30(a1);
    if (v1->f0x30_8 != 3) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1431a1160_33 *)v1->f0x20_64;
    if (v2 != NULL) {
        v3 = v2->f0x134_32;
        if (v3 != 0) {
            local_3c = v3;
            local_24 = 0xffffffff3f800000;
            sub_141d006d0(a2, ((struct s_140086830_43 *)(local_38)), &local_3c, ((struct s_14001b020_1 *)(&local_24)));
            if (*(uint8_t *)&local_38[8] == 0) {
                v4 = ((struct s_1400947e0_0 *)(*(ptr_u *)local_38));
                v4->f0x0_f32 = f32_min_x86(v4->f0x0_f32, 1.0f);
                v5 = v4->f0x4_32;
                v4->f0x4_32 = v5 > -1 ? v5 : -1;
            }
        }
    }
    v1 = (struct s_1431a1160_32 *)sub_144e72530(v1->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 0)) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1431a1160_32 *)sub_144959210(a2);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    local_24 = 0xffffffff3f800000;
    local_3c = 0x1fc8c9f8;
    sub_141d006d0(a2, ((struct s_140086830_43 *)(local_38)), &local_3c, ((struct s_14001b020_1 *)(&local_24)));
    if (*(uint8_t *)&local_38[8] == 0) {
        v6 = ((struct s_1400947e0_0 *)(*(ptr_u *)local_38));
        v6->f0x0_f32 = f32_min_x86(v6->f0x0_f32, 1.0f);
        v7 = v6->f0x4_32;
        v6->f0x4_32 = v7 > -1 ? v7 : -1;
    }
    local_24 = 0xffffffff3f800000;
    local_3c = 0x717b5893;
    v1 = (struct s_1431a1160_32 *)sub_141d006d0(a2, ((struct s_140086830_43 *)(local_38)), &local_3c, ((struct s_14001b020_1 *)(&local_24)));
    if (__builtin_expect(!!(*(uint8_t *)&local_38[8] == 0), 1)) {
        v1 = ((struct s_1431a1160_32 *)(*(ptr_u *)local_38));
        *(float_u *)v1 = f32_min_x86(*(float_u *)v1, 1.0f);
        v8 = *(uint32_u *)(((char *)((void *)v1)) + 4);
        *(uint32_u *)(((char *)((void *)v1)) + 4) = v8 > -1 ? v8 : -1;
    }
    return (uint64_t)v1;
}

uint64_t sub_1431a12c0(void *a1, struct s_141d006d0_0 *a2)
{
    struct s_1431a12c0_32 *v1;
    struct s_1431a12c0_33 *v2;
    uint32_t v3;
    struct s_1431a12c0_34 *v4;
    int32_t v5, v6;
    uint32_t local_3c;
    uint8_t local_38[9];
    uint64_t local_24;

    v1 = (struct s_1431a12c0_32 *)sub_144f62f30(a1);
    if (v1->f0x30_8 != 3) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1431a12c0_33 *)v1->f0x20_64;
    if (v2 != NULL) {
        v3 = v2->f0x138_32;
        if (v3 != 0) {
            local_3c = v3;
            local_24 = 0xffffffff3f800000;
            sub_141d006d0(a2, ((struct s_140086830_43 *)(local_38)), &local_3c, ((struct s_14001b020_1 *)(&local_24)));
            if (*(uint8_t *)&local_38[8] == 0) {
                v4 = ((struct s_1400947e0_0 *)(*(ptr_u *)local_38));
                v4->f0x0_f32 = f32_min_x86(v4->f0x0_f32, 1.0f);
                v5 = v4->f0x4_32;
                v4->f0x4_32 = v5 > -1 ? v5 : -1;
            }
        }
    }
    v1 = (struct s_1431a12c0_32 *)sub_144e72530(v1->f0x9c_32);
    if ((uint8_t)(uint64_t)v1 == 0) {
        v1 = (struct s_1431a12c0_32 *)sub_144959210(a2);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 1)) {
            local_24 = 0xffffffff3f800000;
            local_3c = 0xeca2e728;
            v1 = (struct s_1431a12c0_32 *)sub_141d006d0(a2, ((struct s_140086830_43 *)(local_38)), &local_3c, ((struct s_14001b020_1 *)(&local_24)));
            if (__builtin_expect(!!(*(uint8_t *)&local_38[8] == 0), 1)) {
                v1 = ((struct s_1431a12c0_32 *)(*(ptr_u *)local_38));
                *(float_u *)v1 = f32_min_x86(*(float_u *)v1, 1.0f);
                v6 = *(uint32_u *)(((char *)((void *)v1)) + 4);
                *(uint32_u *)(((char *)((void *)v1)) + 4) = v6 > -1 ? v6 : -1;
            }
        }
    }
    return (uint64_t)v1;
}

void sub_1431a13d0(struct s_144d9e2f0_0 *a1, void *a2)
{
    uint64_t local_18;

    sub_140092750(&local_18, sub_144d9e2f0(a1, 0xc3afd061));
    sub_140014c20(((struct s_140014c20_0 *)(local_18)), a2, 0);
    return;
}

void sub_1431a1410(struct s_144d9e2f0_0 *a1, void *a2)
{
    uint64_t local_18;

    sub_140092750(&local_18, sub_144d9e2f0(a1, 0x76f011ba));
    sub_140014c20(((struct s_140014c20_0 *)(local_18)), a2, 0);
    return;
}

struct class_1466984a0 *class_1466984a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 496);
    }
    return this;
}

uint64_t class_146695010::vf12(struct s_1400189b0_35 *a2)
{
    struct s_1431a1480_1 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1431a1480_1 *)this->f0x20_64;
    if (v1 == a2) {
        return (uint64_t)v1;
    }
    if (a2 != NULL) {
        v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v1 = (struct s_1431a1480_1 *)this->f0x20_64;
    }
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            v1 = (struct s_1431a1480_1 *)VCALL(v1, 0)(v1, 1);
        }
    }
    this->f0x20_64 = (uint64_t)a2;
    return (uint64_t)v1;
}

void class_1463d21c0::vf2(struct s_1431a14d0_1 *a2)
{
    uint8_t v1, v11;
    struct s_1431a14d0_34 *v2, *v5;
    struct s_1431a14d0_32 *v3, *v6, *v13;
    struct s_1431a14d0_37 *v4;
    uint32_t v7, v9;
    struct s_1431a14d0_35 *v8;
    struct s_1431a14d0_36 *v10;
    void *v12;

    ((struct class_146699ce0 *)((struct class_146699ce0 *)this))->vf2(a2);
    v1 = a2->f0x14_8;
    if (__builtin_expect(!!(v1 == 3), 0)) {
        v2 = (struct s_1431a14d0_34 *)this->f0x90_64;
        if (v2 == NULL) {
            return;
        }
        v3 = (struct s_1431a14d0_32 *)a2->f0x18_64;
        if (v3 == NULL) {
            return;
        }
        v4 = (struct s_1431a14d0_37 *)sub_1450f21c0(v3->f0x9c_32);
        if (v4 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_144ead4e0(v4->f0x8_64, ((void *)(v4->f0x28_64))) != 0 || v2->f0x900_32 == 0), 0)) {
                v4->f0x4a4_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    } else if (v1 == 2) {
        sub_140c514e0(this, ((struct class_146696f80 *)(a2->f0x8_64)));
        v5 = (struct s_1431a14d0_34 *)this->f0x90_64;
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            return;
        }
        v6 = (struct s_1431a14d0_32 *)a2->f0x18_64;
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            return;
        }
        v7 = v6->f0x9c_32;
        v8 = (struct s_1431a14d0_35 *)sub_1450f21c0(v7);
        if (v8 == NULL) {
            v9 = v7;
        } else if ((uint8_t)sub_144ead4e0(v8->f0x8_64, ((void *)(v8->f0x28_64))) != 0 || v5->f0x900_32 == 0) {
            v8->f0x4a4_32 = *(uint32_u *)&g_14abbef40;
            v9 = v6->f0x9c_32;
        } else {
            v9 = v7;
        }
        v10 = (struct s_1431a14d0_36 *)sub_144e63d10(v9);
        if (v10 == NULL) {
            this->f0xe8_8 = this->f0xe8_8 & 0xfe;
            return;
        }
        v11 = v5->f0x910_8;
        if (v11 == 3) {
            sub_14156d030(v10, 1);
        } else if (v11 == 2) {
            sub_14156d030(v10, 0);
            v5->f0x910_8 = 0;
        } else if (v11 == 1) {
            sub_14156d030(v10, 0);
            v10->f0x220_32 = (v10->f0x220_32 & 0xffddffff) | 0x20000;
            v12 = (void *)v10->f0x928_64;
            sub_14208b540(((struct class_14653e240 *)(v10)), *(uint32_u *)&g_14abbef4c, 8.0f, 0.0);
            v10->f0x904_f32 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v12, 8))(v12)) * 0.9f;
            v10->f0xb79_8 = v10->f0xb79_8 | 0x10;
            if ((uint8_t)sub_144e23920(v6->f0x9c_32) != 0) {
                v10->f0x224_64 = v10->f0x224_64 | 0x100000002;
            }
        }
        this->f0xe8_8 = this->f0xe8_8 & 0xfe;
    } else if (v1 == 1) {
        v13 = (struct s_1431a14d0_32 *)a2->f0x18_64;
        if (v13 != NULL) {
            sub_140ddc380(((void *)(*(uint64_u *)(a2->f0x8_64 + 16))), ((struct s_1408afb40_0 *)(((char *)((void *)this)) + 48)));
            sub_14150c2c0(((void *)(*(uint64_u *)(a2->f0x8_64 + 16))), ((struct s_14150c2c0_1 *)(((char *)((void *)this)) + 160)));
            sub_1413717a0(((struct class_146696f80 *)(a2->f0x8_64)), ((struct s_1408afb30_0 *)(((char *)((void *)this)) + 128)));
            if (this->f0x90_64 != 0) {
                sub_1431a24f0(this, v13);
                sub_1401a1780(((void *)(*(uint64_u *)(a2->f0x8_64 + 16))), ((char *)((void *)this)) + 140); return;
            }
        }
    }
    return;
}

int8_t class_1463d21c0::vf15()
{
    return this->f0xe8_8 & 1;
}

int8_t class_1463d21c0::vf18()
{
    return this->f0xca_8;
}

int8_t class_146699ce0::vf37()
{
    return this->f0x85_8;
}

int32_t class_146696f80::vf2(uint8_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_144db6ef0(*(uint32_u *)(this->f0x18_64 + 468)) + a2;
    return v1;
}

int32_t class_146696f80::vf4(uint32_t a2)
{
    return sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(*(uint64_u *)(this->f0x3b30_64 + 16) + 128))), a2);
}

void *class_146696f80::vf41(void *a2, uint32_t a3)
{
    sub_144daa730(((struct class_146696f80 *)(((char *)((void *)this)) + 16)), a2, a3);
    return a2;
}

uint64_t class_146696f80::sub_1431a17d0(struct class_146696f80 *a2, struct s_140034e90_1 *a3, uint32_t a4)
{
    return this->sub_144f62a80(a2, a3, a4);
}

void sub_1431a17e0(struct s_1431a17e0_0 *a1, uint64_t a2)
{
    struct s_1431a17e0_33 *v1, *v17;
    uint32_t v2, v3, v6, v8, v10, v18, v19, v20, v21, v23, v24, v30;
    bool v4, v7, v12, v16, v22, v28, v31, v33, v36;
    uint64_t v5, v26, v29, v32;
    int64_t v9, v11, v13, v14, v15, v25, v27, v34, v35;
    uint64_t local_48;

    if (*(uint8_t *)(a1->f0x10_64 + 43) == 1) {
        v1 = (struct s_1431a17e0_33 *)a1->f0x8_64;
        v2 = v1->f0x90_32;
        for (;;) {
            if ((v2 & 0x1ff0000) == 0) {
                v3 = atomic_cas32((uint64_t)&v1->f0x90_32, v2, v2 + 1);
                v4 = v2 == v3;
                if (v2 == v3) break;
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
            } else {
                v5 = v2;
                v6 = atomic_cas32((uint64_t)&v1->f0x90_32, v2, v2 + 256);
                v7 = v2 == v6;
                if (__builtin_expect(!!(v2 != v6), 1)) {
                    v2 = v7 ? v5 : (uint64_t)v6;
                    continue;
                }
                v8 = ((uint32_t)v1->f0x98_64 >> 7) & 0xffffff;
                v9 = v1->f0x98_64;
                v10 = v8;
                while (v10 != 0) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = v1->f0x98_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&v1->f0x98_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b18;
                        v9 = v13;
                    }
                    v10 = v10 - 1;
                }
                v14 = v1->f0x98_64;
                do {
                    local_48 = v14;
                    for (; v14 <= 4294967295; v14 = local_48) {
                        if ((uint8_t)sub_140006180(((char *)((void *)v1)) + 152, 1, &local_48) != 0) goto L_b18;
                    }
                    v15 = atomic_cas64((uint64_t)&v1->f0x98_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v16 = v14 == v15;
                    v14 = v16 ? v14 : v15;
                } while (local_48 != (uint64_t)v14);
            L_b18:
                v2 = v5;
            }
        }
    }
    sub_140b7bb80(((struct s_1404b09f0_33 *)(a1->f0x0_64)), a2, 0);
    if (*(uint8_t *)(a1->f0x10_64 + 43) != 1) {
        return;
    }
    v17 = (struct s_1431a17e0_33 *)a1->f0x8_64;
    v18 = atomic_add32((uint64_t)&v17->f0x90_32, 0xffffffff);
    v19 = v18 - 1;
    if ((uint8_t)v19 != 0) {
        return;
    }
    if ((v19 & 0xff0000) == 0) {
        if ((v19 & 0xff00) == 0) {
            return;
        }
        v20 = v17->f0x90_32;
        for (;;) {
            v21 = atomic_cas32((uint64_t)&v17->f0x90_32, v20, v20 & 0xffff00ff);
            v22 = v20 == v21;
            v23 = v22 ? (uint64_t)v20 : (uint64_t)v21;
            if (v20 != v21) {
                v20 = v23;
            } else {
                break;
            }
        }
        v24 = (v23 >> 8) & 0xff;
        if (v24 == 0) {
            return;
        }
        v25 = v17->f0x98_64;
        v26 = (uint64_t)v24 << 32;
        local_48 = v25;
        for (;;) {
            if (v25 < 0) {
                if ((uint8_t)sub_1400062d0(((char *)((void *)v17)) + 152, v24, &local_48) != 0) break;
                v25 = local_48;
            } else {
                v27 = atomic_cas64((uint64_t)&v17->f0x98_64, (uint64_t)v25, v25 + v26);
                v28 = v25 == v27;
                v25 = v28 ? v25 : v27;
                if (local_48 == (uint64_t)v25) break;
                local_48 = v25;
            }
        }
    } else {
        v29 = v19;
        do {
            if (((uint32_t)v29 & 0xff0000) == 0) {
                return;
            }
            v30 = atomic_cas32((uint64_t)&v17->f0x90_32, (uint32_t)v29, (uint32_t)(v29 - 0x10000));
            v31 = (uint32_t)v29 == v30;
            v32 = v31 ? (uint64_t)(uint32_t)v29 : (uint64_t)v30;
            v33 = (uint32_t)v29 != v30;
            if (v33) {
                v29 = v32;
            } else {
                v34 = v17->f0xa0_64;
                for (;;) {
                    local_48 = v34;
                    for (;;) {
                        if (v34 > -1) {
                            v35 = atomic_cas64((uint64_t)&v17->f0xa0_64, (uint64_t)v34, (uint64_t)(v34 + 4294967296));
                            v36 = v34 == v35;
                            v34 = v36 ? v34 : v35;
                            if (local_48 == (uint64_t)v34) goto break_b34;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(((char *)((void *)v17)) + 160, 1, &local_48) != 0) goto break_b34;
                        v34 = local_48;
                    }
                }
            }
        break_b34:;
        } while (v33);
    }
    return;
}

int32_t sub_1431a1a30(void *a1, struct s_1431a1a30_1 *a2, struct s_1431a1a30_2 *a3, uint128_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    struct s_1431a1a30_1 *v1;
    struct s_1431a1a30_2 *v2;
    uint32_t v3, v26, v87, v88, v96, v98;
    uint64_t v4, v18, v27, v36, v49, v52, v80, v81, v90, v91, v92, v94, v97;
    uint128_t v5, v8, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v34, v40,
        v41, v44, v46, v47, v48, v50, v51, v53, v54, v55, v56, v57, v58, v59, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v84, v85;
    struct s_1431a1a30_33 *v6;
    struct s_1431a1a30_35 *v7;
    uint16_t v9, v10, v35;
    v256_t v28, v29, v30, v31, v32, v33, v83;
    struct s_1431a1a30_37 *v37, *v39;
    void *v38, *v42;
    struct s_1431a1a30_39 *v43;
    float v45, v60;
    uint8_t v82, v89, v95;
    struct s_141d50ff0_0 *v86;
    struct s_1431a1a30_42 *v93;
    uint8_t local_ea8[4];
    uint32_t local_ea0;
    uint32_t local_e98;
    uint8_t local_e90;
    uint32_t local_e88;
    uint8_t local_e80;
    uint32_t local_e6c;
    uint128_t local_e68;
    uint128_t local_e58;
    uint8_t local_e48[40];
    uint8_t local_e20[1224];
    uint8_t local_958[1173];
    uint8_t local_4b8[400];
    uint8_t local_328[572];

    if (a3->f0x51_8 != 1) {
        v1 = a2;
        v2 = a3;
    } else {
        sub_14016a100(((struct s_14016a100_0 *)(local_958)), ((struct s_1400016d0_33 *)(a2)), 0x8133de19);
        v3 = *(uint32_u *)local_958;
        v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
        if (__builtin_expect(!!(*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)), 0)) {
            v5 = 0;
        } else {
            v6 = ((struct s_1431a1a30_33 *)(*(ptr_u *)v4));
            if (v6 == NULL) {
                v5 = 0;
            } else {
                v7 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v6->f0x8_64 + 32)));
                if (__builtin_expect(!!(v7 == NULL), 0)) {
                    v8 = 0;
                } else if (v7->f0x10_8 != 6) {
                    v8 = 0;
                } else {
                    v9 = *(uint16_u *)&local_958[4];
                    if (__builtin_expect(!!(v9 == 0xfffe), 0)) {
                        v8 = 0;
                    } else {
                        v10 = (uint16_t)sub_1403dc2f0(v6, v9);
                        if (v10 == 0xffff || v10 >= v7->f0x9a_16) {
                            v8 = 0;
                        } else {
                            v8 = *(uint128_t *)(v7->f0x78_64 + ((uint32_t)v10 << 6) + 48);
                        }
                    }
                }
                v11 = *(uint128_t *)(((char *)((void *)v6)) + 128);
                v12 = (uint32_t)v8;
                v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v14 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v11);
                v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v16 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15);
                v17 = v_fround_rtz32x4(v_fmul32x4(v14, v16));
                v18 = v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
                v19 = ((uint128_t)v18 << 64) | v18;
                v20 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v19, 0, 1, 2, 4);
                v21 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v6)) + 112), 4, 5, 6, 3), v_shuffle32x4(v8, v8, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v6)) + 96), 4, 5, 6, 3), v_shuffle32x4(v8, v8, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v6)) + 80), v20)));
                v22 = v_shuffle32x4(v21, v19, 0, 1, 2, 4);
                v23 = v_fround_rtz32x4(v_fmul32x4(v22, v16));
                v24 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
                v5 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v20), 0, 1, 2, 7);
            }
        }
        *(uint32_u *)&local_4b8[368] = 0;
        *(uint128_u *)&local_4b8[376] = 0;
        *(ptr_u *)&local_4b8[392] = local_328;
        *(uint32_u *)&local_4b8[384] = 6;
        *(uint64_u *)&local_328[48] = 128;
        *(uint32_u *)&local_328[568] = 0;
        v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        sub_1451ae520(((struct s_14010a590_0 *)(local_e48)));
        if (*(uint8_t *)(*(uint64_u *)local_e48 + 30) != 3) {
            memcpy(local_958, local_e48, 1264);
        } else {
            v26 = *(uint32_u *)&local_e48[36];
            *(v256_u *)local_958 = *(v256_u *)local_e48;
            *(uint64_u *)&local_958[32] = 256;
            if (v26 != 0) {
                v27 = (uint64_t)v26 << 2;
                if (v26 >= 257) {
                    *(uint32_u *)&local_958[32] = v26;
                }
                memcpy(&local_958[40], local_e20, v27);
                *(uint32_u *)&local_958[36] = v26;
            }
            v28 = *(v256_u *)&local_e20[1024];
            v29 = *(v256_u *)&local_e20[1101];
            v30 = *(v256_u *)&local_e20[1088];
            *(v256_u *)&local_958[1096] = *(v256_u *)&local_e20[1056];
            v31 = *(v256_u *)&local_e20[1144];
            *(v256_u *)&local_958[1141] = v29;
            *(v256_u *)&local_958[1128] = v30;
            *(v256_u *)&local_958[1064] = v28;
            v32 = *(v256_u *)&local_e20[1176];
            *(v256_u *)local_4b8 = v31;
            v33 = *(v256_u *)&local_e20[1192];
            *(v256_u *)&local_4b8[32] = v32;
            *(v256_u *)&local_4b8[48] = v33;
        }
        v34 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v5);
        *(ptr_u *)local_958 = local_4b8;
        *(uint64_u *)&local_e48[16] = 0;
        *(uint128_t *)local_e48 = 0;
        *(uint64_u *)&local_e48[24] = 0x1ffffffff;
        *(uint32_u *)&local_e48[32] = 0;
        *(uint8_t *)&local_e48[36] = 0;
        *(ptr_u *)&local_4b8[376] = local_e48;
        sub_144ec6720();
        v35 = *(uint16_u *)&local_e48[28];
        v36 = (uint32_t)v35 << 6;
        v37 = (struct s_1431a1a30_37 *)sub_144f97130(v36);
        if (__builtin_expect(!!(v35 != 0 && v37 != NULL), 1)) {
            v38 = ((char *)((void *)v37)) + v36;
            v39 = v37;
            do {
                *(v256_u *)(((char *)((void *)v39)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v39 = v256(0, 0, 0, 0);
                v39->f0x20_64 = 0xffffffff00000000;
                v39->f0x28_16 = 0xffff;
                v39 = ((struct s_1400dd220_37 *)(((char *)((void *)v39)) + 64));
            } while (v39 != v38);
        }
        *(ptr_u *)local_e48 = v37;
        sub_144ec6670();
        *(uint8_t *)&local_e48[36] = 1;
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_958)), ((void *)(*(uint64_u *)local_e48)), *(uint16_u *)&local_e48[28], 0);
        v40 = v_shuffle64x2(v34, v34, 1, 2);
        *(ptr_u *)(*(uint64_u *)local_958 + 16) = local_e48;
        v41 = v_shuffle32x4(v34, insert128(v40, as_u32(as_f32((uint32_t)v40) + -10.0f), 0, 32), 0, 1, 4, 3);
        v42 = (void *)sub_144febb80(local_958);
        local_e68 = v41;
        local_e58 = v34;
        ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v42, &local_e58, &local_e68, 0);
        *(uint64_u *)&local_958[1136] = 0x20000c4;
        ((void (*)(FD_ANYARGS))sub_144f64030)(local_958, a2, 0, 0);
        if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_958)), 0) != 0) {
            v43 = ((struct s_1400044d0_16 *)(*(ptr_u *)local_e48));
            v44 = *(uint128_t *)v43;
            v45 = v43->f0x8_f32;
            v46 = (uint128_t)as_u32(v45 + *(float_u *)(*(uint64_u *)(sub_144e63d10(a2->f0x9c_32) + 2344) + 40));
            v47 = v_shuffle32x4(v44, v46, 0, 1, 4, 3);
            if (__builtin_expect(!!(a3->f0x50_8 != 1), 1)) {
                v48 = *(uint128_t *)(((char *)((void *)v43)) + 16);
                v49 = *(uint64_u *)&g_146df5b88;
                local_e6c = a4;
                v50 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
                v51 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
                v52 = (uint64_t)(uint32_t)v49 * 0x5cdcfaa7 + (v49 >> 32);
                *(uint64_u *)&g_146df5b88 = v52;
                v53 = v_fmuladd32x4(v51, u128(0x80000000bf800000, 0x8000000080000000), v_fmul32x4(v50, 0x3f80000000000000));
                v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v57 = rsqrtps(v56);
                v58 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v53);
                v59 = v_fmuladd32x4(v_fneg32x4(v50), v_shuffle32x4(v58, v58, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 1, 2, 4, 7), v51));
                v60 = (float)(int32_t)((uint32_t)v52 & 0x7fff);
                v61 = (uint128_t)as_u32(v60 * 0.00019175345f);
                v62 = (uint128_t)as_u32(v60 * 0.00012207404f);
                v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
                v64 = (v63 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v65 = v_ftosi_rtz32x4(v_fadd32x4(v63, v64));
                v66 = v_sitof32x4(v65);
                v67 = v_fmuladd32x4(v66, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v66, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v61, v61, 0, 0, 0, 0)));
                v68 = v_fmul32x4(v67, v67);
                v69 = v_fmuladd32x4(v_fmul32x4(v68, v67), v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v67);
                v70 = v65 & u128(0x100000001, 0x100000001);
                v71 = v_fmuladd32x4(v68, v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v72 = v_select32x4(v_eq32x4(v70, 0), v69, v71);
                v73 = v_select32x4(v_sub32x4(0, v70), v69, v71);
                v74 = v_select32x4(v_eq32x4(v_sub32x4(v65, v_eq32x4(v64, v64)) & u128(0x200000002, 0x200000002), 0), v73, v73 ^ u128(0x8000000080000000, 0x8000000080000000));
                v75 = v_select32x4(v_eq32x4(v65 & u128(0x200000002, 0x200000002), 0), v72, v72 ^ u128(0x8000000080000000, 0x8000000080000000));
                v76 = v_fmuladd32x4(v58, v75, v_fmul32x4(v59, v74));
                v77 = v_fmuladd32x4(v_fneg32x4(v75), v59, v_fmul32x4(v74, v58));
                a4 = local_e6c;
            } else {
                v76 = *(uint128_t *)(((char *)((void *)a3)) + 16);
                v77 = *(uint128_t *)(((char *)((void *)a3)) + 32);
                v48 = *(uint128_t *)(((char *)((void *)a3)) + 48);
            }
            a3->f0x50_16 = 1;
            *(uint128_t *)(((char *)((void *)a3)) + 16) = v76;
            v78 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v79 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v78), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v78, v78), v47));
            v80 = v_truncsats32to16x4(v_ftosi_rtz32x4(v79));
            *(uint128_t *)(((char *)((void *)a3)) + 32) = v_shuffle32x4(v77, 0, 0, 1, 2, 7);
            *(uint128_t *)(((char *)((void *)a3)) + 48) = v_shuffle32x4(v48, 0, 0, 1, 2, 7);
            *(uint128_t *)(((char *)((void *)a3)) + 64) = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v79), u128(0x4200000042000000, 0x4200000042000000), v47), v46, 0, 1, 4, 3), ((uint128_t)v80 << 64) | v80, 0, 1, 2, 4);
        }
        sub_144e510e0(((struct class_1463708a0 *)(local_e48)));
        *(uint64_u *)&local_328[48] = 128;
        *(uint32_u *)&local_4b8[388] = 0;
        v81 = *(uint64_u *)&local_4b8[392];
        if (__builtin_expect(!!((uint64_t)local_328 != v81 && v81 != 0), 0)) {
            sub_144d9c130(v81);
        }
        *(uint32_u *)&local_4b8[384] = 6;
        *(uint64_u *)&local_4b8[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_958)));
        v1 = (struct s_1431a1a30_1 *)__clobbered_rdx;
        v2 = (struct s_1431a1a30_2 *)__clobbered_r8;
    }
    v82 = a3->f0x50_8;
    if (v82 == 1) {
        v83 = *(v256_u *)(((char *)((void *)a3)) + 16);
        *(v256_u *)&local_958[16] = *(v256_u *)(((char *)((void *)a3)) + 32);
        *(v256_u *)local_958 = v83;
        v84 = *(uint128_t *)(((char *)((void *)a3)) + 64);
        v85 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v84, v84, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_958[48] = v_fmuladd32x4(v_shuffle64x2(v85, v85, 1, 3), 0x4200000042000000, v84);
    }
    v86 = (struct s_141d50ff0_0 *)sub_1450f21c0(a2->f0x9c_32);
    if (__builtin_expect(!!(v86 == NULL), 0)) {
        v87 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    } else {
        v88 = a5;
        if (a7 == 0) {
            v89 = *(uint8_t *)a1;
            if (a6 == 0) {
                local_e80 = v89;
                local_e88 = v88;
                local_ea0 = a4;
                local_e98 = 0xee717723;
                local_e90 = 0;
                *(uint8_t *)local_ea8 = 0;
                v90 = 1;
                v91 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                v92 = v82 == 0 ? 0 : (uint64_t)local_958;
                v87 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            } else {
                local_e80 = v89;
                local_e88 = v88;
                local_ea0 = a4;
                local_e90 = 1;
                local_e98 = 0xee717723;
                *(uint8_t *)local_ea8 = 0;
                v90 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                v91 = 0;
                v92 = 0;
                v87 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            }
            sub_142d8ffd0(v86, v90, v91, ((struct s_142d8ffd0_3 *)(v92)), *(uint32_u *)local_ea8, local_ea0, local_e98, local_e90, local_e88, local_e80);
        } else {
            v87 = (uint32_t)sub_141d50ff0(v86, v82, ((struct s_142d8ffd0_3 *)(v82 == 0 ? 0 : (uint64_t)local_958)), a4, 0xee717723, v88, a8);
        }
    }
    if (a3->f0x51_8 != 1 || a3->f0x50_8 != 1) {
        return v87;
    }
    v93 = (struct s_1431a1a30_42 *)sub_144e63d10(a2->f0x9c_32);
    if (v93 == NULL) {
        return v87;
    }
    v93->f0x222_8 = v93->f0x222_8 | 0x20;
    *(uint128_t *)(((char *)((void *)v93)) + 1568) = 0;
    if ((int8_t)v93->f0x234_8 <= -1) {
        v94 = v93->f0x8_64 & 0xfffffffffffffff0;
        v95 = *(uint8_t *)(v94 + 48);
        if ((uint8_t)sub_144dd12a0(v95, *(uint32_u *)(v94 + 156), local_e48) != 0) {
            v96 = *(uint32_u *)local_e48;
            v97 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v95 << 3)) + 16) + ((uint64_t)(v96 >> 5) << 2);
            v98 = atomic_or32(v97, (uint32_t)1 << ((uint8_t)v96 & 0x1f));
        }
    }
    *(uint128_t *)(((char *)((void *)v93)) + 1584) = 0;
    return v87;
}

struct class_1463d2320 *class_1463d2320::vf0(uint32_t a2)
{
    if (a2 != 0) {
        sub_1404c30c0(this, 96);
    }
    return this;
}

struct class_1463d2320 *class_1463d2320::vf2()
{
    struct class_1463d2320 *v1;
    v256_t v2, v3;

    v1 = (struct class_1463d2320 *)sub_1407f2880(96);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463d2320_vtbl *)((void *)&g_1463d2320));
        v2 = *(v256_u *)(((char *)((void *)this)) + 16);
        v3 = *(v256_u *)(((char *)((void *)this)) + 57);
        *(v256_u *)(((char *)((void *)v1)) + 48) = *(v256_u *)(((char *)((void *)this)) + 48);
        *(v256_u *)(((char *)((void *)v1)) + 16) = v2;
        *(v256_u *)(((char *)((void *)v1)) + 57) = v3;
    }
    return v1;
}

struct class_14669fb40 *class_14669fb40::vf2()
{
    struct class_14669fb40 *v1;

    v1 = (struct class_14669fb40 *)sub_1407f2880(32);
    if (v1 != NULL) {
        v1->vt = ((struct class_14669fb40_vtbl *)((void *)&g_14669fb40));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
        v1->f0x18_64 = this->f0x18_64;
    }
    return v1;
}

void sub_1431a24f0(struct class_1463d21c0 *a1, struct s_1431a24f0_1 *a2)
{
    struct s_1431a24f0_32 *v1;
    uint32_t v2, v3, v10;
    void *v4;
    struct s_1431a24f0_33 *v5;
    uint64_t v6, v8;
    uint16_t v7;
    uint128_t v9;

    v1 = (struct s_1431a24f0_32 *)a1->f0x90_64;
    v2 = v1->f0x824_32;
    *(v256_u *)(((char *)((void *)v1)) + 2048) = v256(0, 0, 0, 0);
    v3 = v2 & 0xffffffc0;
    v4 = ((char *)((void *)v1)) + 2016;
    *(uint128_t *)v4 = *(uint128_t *)&g_149fee650;
    v1->f0x7f0_32 = *(uint32_u *)&g_149fee660;
    v1->f0x824_32 = v3;
    v1->f0x820_32 = 0x3f800000;
    v5 = (struct s_1431a24f0_33 *)sub_144da10f0(a2->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    if (a1->f0x80_8 != 0) {
        v6 = 2;
    } else if (a1->f0x81_8 != 0 || a1->f0x83_8 != 0) {
        v6 = 1;
    } else if (a1->f0x82_8 != 1) {
        v6 = 0;
    } else {
        v6 = 2 - (uint64_t)(sub_144f3ea40(((struct class_146628a10 *)(v5->f0x668_64)), 303) == 0);
    }
    v8 = v5->f0x580_64 + v6 * 52;
    v7 = *(uint16_u *)&g_149fee662;
    v9 = *(uint128_u *)(v8 + 4);
    v10 = *(uint32_u *)(v8 + 20);
    *(uint128_t *)v4 = v_shuffle32x4(v9, v9, 0, 1, 3, 2);
    v1->f0x7f0_16 = v10 + ((uint16_t)v10 == 0);
    v1->f0x7f2_16 = v7;
    v1->f0x824_32 = v3 | 0x10;
    return;
}

int32_t sub_1431a2610(void *a1, struct s_1431a2610_1 *a2)
{
    struct s_1431a2610_32 *v1;
    int32_t v2;
    uint8_t v3, v8;
    bool v4;
    uint32_t v5, v7, v9, v10;
    struct s_1431a2610_34 *v6;

    v1 = ((struct s_1431a2610_32 *)(*(ptr_u *)a1));
    v2 = *(uint32_u *)(VCALL(a2, 16)(a2)   + 96);
    if (v2 < 21) {
        if (v2 == 0) {
            v1->f0xe8_8 = v1->f0xe8_8 | 8;
            return 0;
        }
        if (__builtin_expect(!!(v2 != 7), 1)) {
            if (v2 != 9) {
                return 0;
            }
            v3 = a2->f0x60_8;
            v4 = v3 == 2;
            if (v3 > 2) {
                return 0;
            }
            v1->f0xec_32 = a2->f0x48_32;
            v5 = (v1->f0xe8_32 & 0xfffffffd) + ((uint64_t)v4 << 1);
            v1->f0xe8_32 = v5;
            return 0;
        }
    } else {
        if (__builtin_expect(!!(v2 <= 33), 1)) {
            if (v2 == 21) {
                v1->f0xe8_8 = v1->f0xe8_8 | 8;
                return 0;
            }
            if (v2 != 26) {
                return 0;
            }
            v1->f0xe8_32 = (v1->f0xe8_32 & 0xffffff7f) | ((uint32_t)(a2->f0x574_8 == 0) << 7);
            return 0;
        }
        if (v2 == 34) {
            v6 = (struct s_1431a2610_34 *)a2->f0x1d0_64;
            if (v6 == NULL) {
                v7 = 0;
            } else {
                v7 = v6->f0x18_32;
            }
            v1->f0xf0_32 = v7;
            v1->f0xf4_32 = a2->f0x208_32;
            v8 = a2->f0x60_8;
            if (v8 == 4 || (a2->f0x1ec_8 & 8) != 0) {
                v1->f0xe8_8 = v1->f0xe8_8 | 4;
            }
            if (v8 > 4) {
                return 0;
            }
            switch ((uint64_t)v8) {
            case 0:
                v1->f0xf8_8 = 1;
                return 0;
            case 1: case 2:
                v1->f0xe8_8 = v1->f0xe8_8 | 0x20;
            case 4:
                v1->f0xf8_8 = 2;
                return 0;
            case 3:
                v1->f0xf8_8 = 3;
                return 0;
            default:
                __unreachable();
            }
        }
        if (v2 != 39) {
            return 0;
        }
    }
    v9 = v1->f0xe8_32 | 0x10;
    v1->f0xe8_32 = v9;
    if (v2 != 39) {
        return 0;
    }
    if (a2->f0x696_8 == 1) {
        if (0.3f > a2->f0x580_f32) {
            v10 = 64;
            v5 = (v9 & 0xffffffbf) | v10;
            v1->f0xe8_32 = v5;
            return 0;
        }
    }
    if (a2->f0x697_8 != 1) {
        v10 = 0;
        v5 = (v9 & 0xffffffbf) | v10;
        v1->f0xe8_32 = v5;
        return 0;
    }
    v10 = (uint32_t)(a2->f0x628_f32 >= 0.0f) << 6;
    v5 = (v9 & 0xffffffbf) | v10;
    v1->f0xe8_32 = v5;
    return 0;
}

struct class_14669fa10 *class_14669fa10::deleting_dtor(uint32_t a2)
{
    struct s_1431a27b0_32 *v1;
    uint64_t v2;

    this->vt = ((struct class_14669fa10_vtbl *)((void *)&g_14669fa10));
    v1 = (struct s_1431a27b0_32 *)this->f0x30_64;
    if (v1 != NULL) {
        v1->f0x144_32 = 0;
        v2 = v1->f0x148_64;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            sub_144d9c130(v2);
        }
        v1->f0x140_32 = 0;
        v1->f0x148_64 = 0;
        sub_1404c30c0(v1, 720);
    }
    this->vt = ((struct class_14669fa10_vtbl *)((void *)&g_14669fae0));
    if (a2 != 0) {
        sub_1404c30c0(this, 160);
    }
    return this;
}

void sub_1431a2840(uint32_t a1)
{
    struct class_1463ce850 *v1;
    struct class_1466d09d0 *v2;
    struct class_14633d7c0 *v3;
    struct s_1431a2840_32 *v4;
    uint32_t v5, v6;
    void *v7;

    if (__builtin_expect(!!(a1 != 8), 1)) {
        if (a1 == 4) {
            sub_1431a29c0(); return;
        }
        if (__builtin_expect(!!(a1 != 1), 0)) {
            return;
        }
        sub_14340b5a0();
        sub_1431a29b0();
        sub_144953c60(((struct class_1463ce850 *)(*(uint64_u *)&g_14a9b1b48)));
        v1 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        if (v1 != NULL) {
            v1->vt->vf0(v1, 1);
        }
        *(uint64_u *)&g_14a9b1b48 = 0;
        sub_144953740(); return;
    }
    sub_143404690();
    sub_14340b6d0();
    sub_14340c9a0();
    if (__builtin_expect(!!(*(uint8_t *)&g_14abcdc80 == 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            v2 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (__builtin_expect(!!(v2 != NULL), 0)) {
                ((struct class_1466d09d0 *)(v2))->ctor();
                v3 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v3 != NULL) {
                    v3->f0x8_64 = 0x100000001;
                    v3->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v3->f0x10_64 = (uint64_t)v2;
                }
            } else {
                v3 = NULL;
            }
            v4 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
                if (v5 == 1) {
                    VCALL(v4, 1)(v4);
                    v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
                    if (v6 == 1) {
                        VCALL(v4, 2)(v4);
                    }
                }
            }
            *(ptr_u *)&g_14abcdca8 = v2;
            *(ptr_u *)&g_14abcdcb0 = v3;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
    }
    sub_1431a2a30();
    v7 = *(ptr_u *)&g_14a9b1b48;
    sub_14319be30(((struct s_14319be30_0 *)(((char *)(v7)) + 184)));
    sub_14319bdd0(((struct s_14319bdd0_0 *)(((char *)(v7)) + 5328))); return;
}

void sub_1431a29b0(void)
{
    sub_1431a2be0(); return;
}

void sub_1431a29c0(void)
{
    uint64_t v1;
    uint8_t local_20[24];

    sub_1431a2ba0();
    sub_14316f0f0();
    *(uint32_u *)&g_148009874 = 0;
    v1 = *(uint64_u *)&g_148009878;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148009878 = 0;
    *(uint32_u *)&g_148009870 = 0;
    sub_14571f860(((struct s_140107cf0_0 *)(local_20)));
    sub_140107cf0(((struct s_140107cf0_0 *)(local_20)), ((struct s_140108000_1 *)(&g_14800a118)), 0);
    return;
}

void sub_1431a2a30(void)
{
    sub_1431a2a40(); return;
}

void sub_1431a2a40(void)
{
    uint32_t v1, v3, v4, v5, v6, v9, v11;
    void *v2, *v8;
    uint64_t v7, v12;
    bool v10;

    sub_1431a2ba0();
    v1 = *(uint32_u *)&g_148009880;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_148009888;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 4240 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = v4 & 0xf;
    v7 = (uint64_t)(v4 >> 4) * 4240 + ((v6 << 8) + ((uint64_t)v6 << 3));
    if (v7 == (uint64_t)(v1 & 0xfffffff) * 4240) {
        sub_14161ae40(); return;
    }
    v8 = ((char *)(v2)) + (v7 + 16);
    do {
        sub_140003970(((struct s_140003910_0 *)(((char *)(v8)) + 104)));
        sub_1400039c0(((struct s_140003910_0 *)(((char *)(v8)) + 144)));
        sub_140003970(((struct s_140003910_0 *)(((char *)(v8)) + 184)));
        sub_1400039c0(((struct s_140003910_0 *)(((char *)(v8)) + 224)));
        if (v4 == v3) {
            v9 = v3;
            goto continue_b16;
        }
        v9 = v4 + 1;
        for (;;) {
            v10 = v9 == v3;
            if (v9 >= v3) {
                if (v10) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 4240 + (v9 & 0xf)))) goto continue_b16;
            v9 = v9 + 1;
        }
        v9 = v3;
    continue_b16:
        v11 = v9 & 0xf;
        v12 = (v11 << 8) + ((uint64_t)v11 << 3) + ((uint64_t)(v9 >> 4) * 4240 + (uint64_t)v2);
        v8 = (void *)(v12 + 16);
        v4 = v9;
    } while (v12 != (uint64_t)(*(uint32_u *)&g_148009880 & 0xfffffff) * 4240 + *(uint64_u *)&g_148009888);
    sub_14161ae40(); return;
}

void sub_1431a2ba0(void)
{
    sub_140003970(((struct s_140003910_0 *)(&g_1480098b0)));
    sub_1400039c0(((struct s_140003910_0 *)(&g_1480098d8)));
    sub_140003970(((struct s_140003910_0 *)(&g_148009900)));
    sub_1400039c0(((struct s_140003910_0 *)(&g_148009928)));
    *(uint8_t *)&g_148009950 = 1;
    return;
}

void sub_1431a2be0(void)
{
    sub_143401f20();
    sub_1434047d0();
    sub_14340b6e0(); return;
}
