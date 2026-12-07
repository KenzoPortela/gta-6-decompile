#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144171a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000be40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/task/ai_140070290.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/physics/physics_14010a570.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_140194250.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/vfx/vfx_140275050.h"
#include "americas/src/sub_story/game/audio/audio_14027aab0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/task/ai_14030a5f0.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/task/ai_1403e2d30.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/animation/animation_1404b0ab0.h"
#include "americas/src/sub_story/game/camera/camera_14050e960.h"
#include "americas/src/sub_story/game/system/system_140512ae0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/camera/camera_1406046c0.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/scene/scene_140738060.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_14076ff70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/stats/stats_1407e16c0.h"
#include "americas/src/sub_story/game/audio/audio_1407fb6a0.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/weapons/weapons_1408aaf10.h"
#include "americas/src/sub_story/game/network/network_1408aedb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8d6a0.h"
#include "americas/src/sub_story/game/system/system_140abf6f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140acd520.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69900.h"
#include "americas/src/sub_story/game/peds/peds_140b9b700.h"
#include "americas/src/sub_story/game/control/control_140bb7cd0.h"
#include "americas/src/sub_story/game/audio/audio_140bed7f0.h"
#include "americas/src/sub_story/game/audio/audio_140bed810.h"
#include "americas/src/sub_story/game/streaming/streaming_140c758a0.h"
#include "americas/src/sub_story/game/peds/peds_140ca40b0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/system/system_140d9d390.h"
#include "americas/src/sub_story/game/network/network_140e146d0.h"
#include "americas/src/sub_story/game/system/system_140e86880.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/renderer/renderer_140ecc470.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/script/script_140fee590.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141144b90.h"
#include "americas/src/sub_story/game/camera/camera_1411c5d30.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/physics/physics_1416c7440.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c7ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141960cf0.h"
#include "americas/src/sub_story/game/script/script_14196e5b0.h"
#include "americas/src/sub_story/game/network/network_1419e4b80.h"
#include "americas/src/sub_story/game/peds/peds_141b3a9e0.h"
#include "americas/src/sub_story/game/camera/camera_141c80690.h"
#include "americas/src/sub_story/game/stats/stats_141cb41e0.h"
#include "americas/src/sub_story/game/stats/stats_141cb4230.h"
#include "americas/src/sub_story/game/stats/stats_141cc44c0.h"
#include "americas/src/sub_story/game/camera/camera_142140150.h"
#include "americas/src/sub_story/game/task/ai_14309f320.h"
#include "americas/src/sub_story/game/peds/peds_143202bc0.h"
#include "americas/src/sub_story/game/audio/audio_1432366a0.h"
#include "americas/src/sub_story/game/audio/audio_143236ab0.h"
#include "americas/src/sub_story/game/audio/audio_143236b80.h"
#include "americas/src/sub_story/game/audio/audio_143236c50.h"
#include "americas/src/sub_story/game/audio/audio_143236d20.h"
#include "americas/src/sub_story/game/audio/audio_143237060.h"
#include "americas/src/sub_story/game/audio/audio_143237130.h"
#include "americas/src/sub_story/game/audio/audio_143237200.h"
#include "americas/src/sub_story/game/audio/audio_1432372d0.h"
#include "americas/src/sub_story/game/scene/scene_1438209f0.h"
#include "americas/src/sub_story/game/peds/peds_1439abee0.h"
#include "americas/src/sub_story/game/peds/peds_1439ac630.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/camera/RandomSequencerDevice.h"
#include "americas/src/sub_story/game/camera/camera_14416a2f0.h"
#include "americas/src/sub_story/game/camera/camera_14416d760.h"
#include "americas/src/sub_story/game/scene/scene_144a1e5f0.h"
#include "americas/src/sub_story/game/scene/scene_144a255f0.h"
#include "americas/src/sub_story/game/scene/scene_144a25650.h"
#include "americas/src/sub_story/game/scene/scene_144a28580.h"
#include "americas/src/sub_story/game/scene/scene_144a285b0.h"
#include "americas/src/sub_story/game/scene/scene_144a29090.h"
#include "americas/src/sub_story/game/scene/scene_144a29c30.h"
#include "americas/src/sub_story/game/scene/scene_144a2a3e0.h"
#include "americas/src/sub_story/game/scene/scene_144a2a770.h"
#include "americas/src/sub_story/game/camera/camera_144b8f900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/camera/camera_144e74830.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/camera/camera_144edcff0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f1c6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/weapons/weapons_144f820f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_144fca290.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/stats/stats_1450a0aa0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"
#include "americas/src/sub_story/game/scene/scene_1452a1570.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/camera/camera_1453ab2d0.h"
#include "americas/src/sub_story/game/physics/physics_1453e6220.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"
#include "americas/src/sub_story/game/network/network_145454f10.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/renderer/renderer_1454a7a90.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/camera/camera_1457f33a0.h"
#include "americas/src/sub_story/game/camera/camera_14595fc40.h"
#include "americas/src/sub_story/game/network/network_1459cd0c0.h"
#include "americas/src/sub_story/game/animation/animation_145b58ae0.h"
#include "americas/src/sub_story/game/camera/camera_145dedef0.h"
#include "americas/src/sub_story/game/camera/camera_145dee090.h"
#include "americas/src/sub_story/game/stats/stats_145e89ba0.h"
#include "americas/src/sub_story/game/stats/stats_145e8a0c0.h"
#include "americas/src/sub_story/game/camera/camera_145e8e600.h"
#include "americas/src/sub_story/game/camera/camera_145ed6470.h"
#include "americas/src/sub_story/game/camera/camera_145f04070.h"

struct class_1465ae8f0 *class_1465ae8f0::ctor(struct s_144171a20_1 *a2)
{
    struct class_1465ae8f0 *self = this;
    uint128_t v1, v2;
    uint64_t v3, v6;
    void *v4, *v7, *v8;
    struct s_144171a20_1 *v5;

    ((struct class_1465ae2f0 *)((struct class_1465ae2f0 *)self))->ctor(((struct s_141c80690_1 *)(a2)));
    self->vt = ((struct class_1465ae8f0_vtbl *)((void *)&g_1465ae8f0));
    self->f0x2d0_64 = (uint64_t)a2;
    self->f0x2d8_64 = 0;
    self->f0x2e0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 800) = 0;
    self->f0x338_64 = 127;
    self->f0x330_64 = 0xffffffff00000000;
    self->f0x340_32 = 0;
    self->f0x34c_32 = 1000;
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)self)) + 848)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)self)) + 876)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)self)) + 904)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)self)) + 932)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)self)) + 960)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)self)) + 988)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)self)) + 1016)));
    self->f0x414_32 = 0xffffffff;
    *(uint128_u *)&self->f0x418_64 = 0;
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    *(uint128_t *)(((char *)((void *)self)) + 1072) = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    *(v256_u *)(((char *)((void *)self)) + 1088) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1104) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 1136) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 1144) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1152) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 1160) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1168) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1176) = 0x3f800000;
    *(v256_u *)(((char *)((void *)self)) + 1216) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1184) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1232) = v256(0, 0, 0, 0);
    self->f0x4f0_8 = (self->f0x4f0_8 & 0xf8) + 1;
    v4 = (void *)sub_1411c5ea0(*(uint32_u *)(self->f0x2d0_64 + 52), ((struct class_14659e650 *)(*(uint64_u *)&g_146ddbaf0)));
    if (v4 != NULL) {
        self->f0x418_64 = sub_1411c5f00(v4, 0x3d211eca);
    }
    v5 = (struct s_144171a20_1 *)self->f0x2d0_64;
    v6 = v5->f0xe0_64;
    if (v6 != 0) {
        v7 = (void *)sub_144f97130(304);
        if (v7 != NULL) {
            sub_144a1f5e0(v7, v6);
            v5 = (struct s_144171a20_1 *)self->f0x2d0_64;
        }
        self->f0x2d8_64 = (uint64_t)v7;
    }
    v8 = (void *)sub_1411c5ea0(v5->f0x80_32, ((struct class_14659e650 *)(*(uint64_u *)&g_146ddb520)));
    if (v8 != NULL) {
        self->f0x420_64 = sub_1411c5f00(v8, 0x74ab6150);
    }
    return self;
}

struct class_1465ae8f0 *class_1465ae8f0::deleting_dtor(uint64_t a2)
{
    struct s_144171c70_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->dtor(a2);
    if ((uint32_t)a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149a631f0));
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
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int8_t class_1465ae8f0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xd7082681 && a2 != 0x4f1daeb) {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0xfe12ce88);
    }
    return v1;
}

void *class_1465ae8f0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x4f1daeb;
    return a2;
}

int8_t class_1465ae8f0::vf23()
{
    struct s_144171d80_32 *v1;
    uint8_t v2, v5, v41, v42, v44, v47, v61, v62, v68;
    uint32_t v3, v4, v57, v59;
    uint64_t v6, v45, v55, v60, v67;
    struct s_144171d80_33 *v7, *v40, *v46;
    uint128_t v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v50, v54, v56, v58, v63, v64, v65,
        v66, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v98;
    void *v14, *v43, *v51, *v52, *v53;
    struct s_144a1f760_0 *v39;
    v256_t v48, v49, v97;
    uint128_t local_188;
    uint8_t local_178[64];
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[64];
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_144171d80_32 *)this->f0x258_64;
    if (v1 == NULL) {
        this->f0x4f0_8 = this->f0x4f0_8 & 0xfe;
        return 0 & 1;
    }
    v2 = v1->f0x30_8;
    if (v2 != 2) {
        this->f0x4f0_8 = this->f0x4f0_8 & 0xfe;
        return 0 & 1;
    }
    if ((((uint32_t)1 << (v2 & 0x1f)) & 0x1c) == 0) {
        this->f0x4f0_8 = this->f0x4f0_8 & 0xfe;
        return 0 & 1;
    }
    if ((this->f0x4f0_8 & 1) == 0) {
        this->f0x4f0_8 = this->f0x4f0_8 & 0xfe;
        return 0 & 1;
    }
    v3 = this->f0x1c_32;
    if (__builtin_expect(!!((uint8_t)sub_141cb4230(v3) == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_140005970(((uint64_t)v3 & 0xffffffffffffff00) | this->f0x2c0_8) != 0), 0)) {
            v4 = v3;
            v5 = 0;
            goto L_b8;
        }
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v6);
    this->f0x4d0_32 = v6;
    v4 = this->f0x1c_32;
    v5 = 1;
L_b8:
    if ((uint8_t)sub_141cb4230(v4) != 0) {
        v7 = (struct s_144171d80_33 *)this->f0x2d0_64;
        v8 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v7)) + 112), *(uint128_u *)(((char *)((void *)v7)) + 80));
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
            this->f0x4f0_8 = this->f0x4f0_8 & 0xfe;
            return 0 & 1;
        }
        sub_1441726c0(this, ((struct s_1441726c0_1 *)(v1->f0x20_64)), ((char *)((void *)this)) + 736);
    }
    if ((uint8_t)sub_14525ef70(v1->f0x9c_32) == 0) {
        this->f0x4f0_8 = this->f0x4f0_8 & 0xfe;
        return 0 & 1;
    }
    if (v5 != 0 || *(uint8_t *)(this->f0x2d0_64 + 64) == 1) {
        if ((uint8_t)sub_144172720(this, v1) == 0) {
            this->f0x4f0_8 = this->f0x4f0_8 & 0xfe;
            return 0 & 1;
        }
    }
    sub_144172de0(this);
    v11 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v12 = *(uint128_t *)(((char *)((void *)v1)) + 96);
    v13 = *(uint128_t *)(((char *)((void *)this)) + 1136);
    v14 = ((char *)((void *)v1)) + 64;
    v15 = *(uint128_t *)v14;
    v16 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v17 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v11, v_shuffle32x4(v12, v11, 3, 0, 7, 4), 3, 3, 4, 6)), *(uint128_u *)(((char *)((void *)this)) + 1184));
    v18 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20);
    v23 = rcpps(v22);
    v24 = v_select32x4(v_fcmp_oeq32x4(v22 ^ u128(0x8000000080000000, 0x8000000080000000), v22), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23));
    v25 = v_fmul32x4(v24, *(uint128_u *)(((char *)((void *)this)) + 1152));
    v26 = v_fmul32x4(v24, v13);
    v27 = v_fmul32x4(v24, *(uint128_u *)(((char *)((void *)this)) + 1168));
    v28 = (uint32_t)v26;
    v29 = (uint32_t)v25;
    v30 = (uint32_t)v27;
    *(uint128_t *)local_178 = v_fmuladd32x4(v12, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v15)));
    v31 = (uint32_t)v17;
    v32 = v_fmuladd32x4(v12, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmuladd32x4(v15, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v16)));
    v33 = v_fadd32x4(v22, u128(0xbf800000bf800000, 0xbf800000bf800000));
    *(uint128_t *)&local_178[16] = v_shuffle32x4(v_fmuladd32x4(v12, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v15))), v33, 0, 1, 2, 4);
    *(uint128_t *)&local_178[32] = v_shuffle32x4(v_fmuladd32x4(v12, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v15))), v33, 0, 1, 2, 6);
    v34 = v_shuffle32x4(v32, v16, 0, 1, 2, 7);
    v35 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v36 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v35, v35);
    v37 = v_fround_rtz32x4(v_fmul32x4(v36, v34));
    v38 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v37));
    *(uint128_t *)&local_178[48] = v_shuffle32x4(v_shuffle32x4(v32, v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), v34), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v16), 0, 1, 2, 7);
    v39 = (struct s_144a1f760_0 *)this->f0x2d8_64;
    if (__builtin_expect(!!(v39 != NULL), 1)) {
        sub_144a1f760(v39, ((struct s_14102fa60_1 *)(local_178)), v14);
        v39 = (struct s_144a1f760_0 *)__clobbered_rcx;
    }
    local_188 = *(uint128_t *)&local_178[48];
    v40 = (struct s_144171d80_33 *)this->f0x2d0_64;
    if (v40->f0xcc_8 == 1) {
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v41 = v40->f0x128_8;
            v42 = v41 ^ 1;
            if (v41 == 1) {
                v43 = ((char *)((void *)this)) + 800;
                *(uint8_t *)local_128 = 0;
                v44 = v40->f0xcd_8;
                v45 = sub_145e8e710();
                v46 = (struct s_144171d80_33 *)this->f0x2d0_64;
                if ((uint8_t)sub_144172e40(&local_188, ((struct s_144171d80_32 *)(this->f0x258_64)), v46->f0x12c_32, v46->f0xc4_f32 * v46->f0xd0_f32, v45, ((uint64_t)(v43)), ((uint64_t)(local_128)), v44) != 0) {
                    this->f0x4f0_8 = this->f0x4f0_8 & 0xfe;
                    return 0 & 1;
                }
                v47 = v42 | (*(uint8_t *)local_128 ^ 1);
            } else {
                v47 = v42;
            }
            if (v47 == 0) goto L_b23;
        }
        if (__builtin_expect(!!((uint8_t)sub_144172fa0(this, ((struct s_1400044d0_16 *)(&local_188)), __noarg, __noarg) != 0), 0)) {
            this->f0x4f0_8 = this->f0x4f0_8 & 0xfe;
            return 0 & 1;
        }
    }
    if (v5 != 0) {
    L_b23:
        if ((uint8_t)sub_1441732f0(this, &local_188) != 0) {
            this->f0x4f0_8 = this->f0x4f0_8 & 0xfe;
            return 0 & 1;
        }
    }
    v48 = *(v256_u *)local_178;
    v49 = *(v256_u *)&local_178[16];
    v50 = *(uint128_t *)&local_178[48];
    v51 = ((char *)((void *)this)) + 876;
    v52 = ((char *)((void *)this)) + 848;
    v53 = ((char *)((void *)this)) + 904;
    local_130 = 0;
    local_12c = 0;
    *(v256_u *)&local_128[16] = v49;
    *(v256_u *)local_128 = v48;
    v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_128[48] = v_fmuladd32x4(v_shuffle64x2(v54, v54, 1, 3), 0x4200000042000000, v50);
    v55 = sub_144a20980(local_128, ((struct s_14076ff70_0 *)(v52)), 1, ((struct s_14076ff70_0 *)(v51)), ((uint64_t)(v53)), this->f0x2d0_64 + 248, ((uint64_t)(&local_12c)), ((uint64_t)(&local_130)));
    v56 = local_12c;
    v57 = this->f0x1c_32;
    v58 = v_shuffle32x4(v_shuffle32x4(v56, (uint128_t)local_130, 0, 4, 2, 3), v56, 0, 1, 4, 4);
    if (__builtin_expect(!!((uint8_t)sub_141cb4230(v57) == 0), 0)) {
        v59 = ((uint64_t)&local_12c & 0xffffffffffffff00) | this->f0x2c0_8;
        if ((uint8_t)sub_1459cd3f0(v59, this->f0x2c4_32) == 0) {
            v60 = sub_140005970(v59);
            v61 = this->f0x4f0_8;
            v62 = v61;
            if ((uint8_t)v60 == 0) {
                this->f0x4f0_8 = v61 & 0xfd;
                *(uint128_t *)(((char *)((void *)this)) + 1200) = v58;
                sub_14076ff70(((struct s_14076ff70_0 *)(v52)), 0.0f);
                sub_14076ff70(((struct s_14076ff70_0 *)(v51)), 0.0f);
                sub_14076ff70(((struct s_14076ff70_0 *)(v53)), 0.0f);
                v62 = this->f0x4f0_8;
                goto L_b28;
            }
            if ((v61 & 2) == 0) goto L_b28;
            v63 = *(uint128_t *)&local_128[48];
            v64 = *(uint128_t *)&local_128[16];
            v65 = *(uint128_t *)&local_128[32];
            *(uint128_t *)local_178 = *(uint128_t *)local_128;
            v66 = v_fround_rtz32x4(v_fmul32x4(v36, v63));
            v67 = v_truncsats32to16x4(v_ftosi_rtz32x4(v66));
            v50 = v_shuffle32x4(v_shuffle32x4(v63, v_fmuladd32x4(v66, u128(0xc2000000c2000000, 0xc2000000c2000000), v63), 4, 5, 2, 3), ((uint128_t)v67 << 64) | v67, 0, 1, 2, 4);
            *(uint128_t *)&local_178[48] = v50;
            *(uint128_t *)&local_178[16] = v_shuffle32x4(v64, *(uint128_u *)&local_178[16], 0, 1, 2, 7);
            *(uint128_t *)&local_178[32] = v_shuffle32x4(v65, *(uint128_u *)&local_178[32], 0, 1, 2, 7);
            goto L_b28;
        }
    }
    v68 = this->f0x4f0_8 & 0xfd;
    this->f0x4f0_8 = v68;
    *(uint128_t *)(((char *)((void *)this)) + 1200) = v58;
    v62 = v68;
L_b28:
    if ((v62 & 2) == 0 && ((uint8_t)v55 == 0 || (v69 = *(uint128_t *)(((char *)((void *)this)) + 1200), v70 = *(uint32_u *)(this->f0x2d0_64 + 276), v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v69, v71), v58) & v_fcmp_ole32x4(v58, v_fadd32x4(v71, v69))) & 3) != 0))) {
        this->f0x4f0_8 = v62 | 2;
        sub_14076ff70(((struct s_14076ff70_0 *)(v52)), 0.0f);
        sub_14076ff70(((struct s_14076ff70_0 *)(v51)), 0.0f);
        sub_14076ff70(((struct s_14076ff70_0 *)(v53)), 0.0f);
    }
    v72 = *(uint128_t *)&local_178[16];
    v73 = *(uint128_t *)&local_178[32];
    v74 = *(uint128_t *)local_178;
    v75 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
    v76 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
    v78 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v80 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v81 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    v84 = rsqrtps(v83);
    v85 = rsqrtps(v80);
    v86 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v74);
    v87 = rsqrtps(v79);
    v88 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), v72);
    v89 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v73);
    v90 = v_shuffle32x4(v_fmul32x4(v88, v89), 0, 0, 1, 2, 7);
    v91 = v_shuffle32x4(v_fmul32x4(v86, v89), 0, 0, 1, 2, 7);
    v92 = v_shuffle32x4(v_fmul32x4(v88, v86), 0, 0, 1, 2, 7);
    v93 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
    v94 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    v95 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
    if (~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v83, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v80, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v79, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v74 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v72 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v73 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (v96 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16)), (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle64x2(v96, v96, 1, 3), 0x4200000042000000, v50) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0)) {
            v97 = *(v256_u *)local_178;
            *(v256_u *)(((char *)((void *)this)) + 64) = *(v256_u *)&local_178[32];
            *(v256_u *)(((char *)((void *)this)) + 32) = v97;
        }
    }
    v98 = local_188;
    local_e8 = *(uint128_t *)(((char *)((void *)this)) + 1072);
    local_d8 = v98;
    sub_144173590(this, &local_d8, &local_e8);
    this->f0x74_f32 = f32_max_x86(*(float_u *)(this->f0x2d0_64 + 60), 0.01f);
    sub_144173990(this, v1);
    return this->f0x4f0_8 & 1;
}

uint64_t class_1465ae8f0::vf28()
{
    if (*(uint8_t *)(this->f0x2d0_64 + 232) == 0) {
        return 0;
    }
    return this->f0x268_64;
}

int8_t class_1465ae8f0::vf36()
{
    return this->f0x4f0_8 & 1;
}

void sub_1441726c0(struct class_1465ae8f0 *a1, struct s_1441726c0_1 *a2, void *a3)
{
    struct s_1441726c0_32 *v1;
    uint16_t v2;
    void *v3, *v6;
    uint64_t v4, v5;
    v256_t v7;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1441726c0_32 *)a2->f0x3b8_64;
    v2 = v1->f0x68_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x60_64;
    v4 = (uint32_t)v2 << 6;
    v5 = 0;
    do {
        v6 = ((char *)(v3)) + v5;
        if (*(uint32_u *)(((char *)(v6)) + 52) == *(uint32_u *)(a1->f0x2d0_64 + 68)) {
            v7 = *(v256_u *)v6;
            *(v256_u *)(((char *)(a3)) + 32) = *(v256_u *)(((char *)(v6)) + 32);
            *(v256_u *)a3 = v7;
        }
        v5 = v5 + 64;
    } while (v4 != v5);
    return;
}

int8_t sub_144172720(struct class_1465ae8f0 *a1, struct s_144172720_1 *a2)
{
    v256_t v1, v5, v48;
    struct s_140c795b0_0 *v2;
    uint128_t v3, v4, v6, v7, v10, v11, v17, v18, v19, v20, v21, v22, v23, v24, v27, v28, v29, v30, v34,
        v35, v36, v41, v42, v43, v45, v53, v54, v56, v57, v58, v59, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82;
    struct s_144172720_33 *v8;
    struct s_144e40a00_0 *v9;
    float v12, v31, v33, v37, v38, v39, v40;
    uint64_t v13, v26, v44, v46, v55;
    void *v14, *v47, *v49, *v50, *v51, *v60;
    uint32_t v15, v25;
    struct s_144172720_32 *v16, *v32;
    struct s_144a1f6b0_0 *v52;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[64];
    uint8_t local_138[64];
    uint8_t local_f8[64];

    v1 = *(v256_u *)(((char *)((void *)a2)) + 64);
    v2 = (struct s_140c795b0_0 *)a1->f0x258_64;
    *(v256_u *)&local_138[16] = *(v256_u *)(((char *)((void *)a2)) + 80);
    *(v256_u *)local_138 = v1;
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_138[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v4, v4, 1, 3), v3);
    v5 = *(v256_u *)(((char *)((void *)v2)) + 64);
    *(v256_u *)&local_f8[16] = *(v256_u *)(((char *)((void *)v2)) + 80);
    *(v256_u *)local_f8 = v5;
    v6 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_f8[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v7, v7, 1, 3), v6);
    if ((uint8_t)sub_144173e80(a1, ((struct s_140066da0_32 *)(local_138)), local_f8, &local_188) == 0) {
        a1->f0x4f0_8 = a1->f0x4f0_8 & 0xfe;
        return 0;
    }
    if (a2->f0xfa_8 == 0) {
        v8 = (struct s_144172720_33 *)sub_140512ae0();
        if (v8 != NULL) {
            v9 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
            if (v9 != NULL) {
                sub_144e40a00(v9, local_178);
                v10 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_178, *(uint128_u *)&local_138[16]), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
                if (0.0f > v12) {
                    if ((uint8_t)sub_140eaa750(*(uint32_u *)(a1->f0x2d0_64 + 116)) == 0) {
                        v13 = sub_140bed7f0(a2->f0xfa_8);
                        goto L_b37;
                    }
                }
                if (!(v12 > 0.0f)) goto L_b2;
                if ((uint8_t)sub_140eaa750(*(uint32_u *)(a1->f0x2d0_64 + 116)) == 0) goto L_b2;
                v13 = sub_140bed810(a2->f0xfa_8);
            L_b37:
                v14 = ((char *)((void *)v8)) + ((uint64_t)(uint32_t)v13 << 2);
                sub_14501bda0(v8->f0x308_64, v8->f0x2a45_8, local_178, *(uint16_u *)(((char *)(v14)) + 0x2a50), *(uint8_t *)(((char *)(v14)) + 0x2a52));
                v15 = *(uint32_u *)&g_14a9b3f50;
                if (__builtin_expect(!!((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_178))))), 0, 0.5f, v15) != 0), 0)) {
                    a1->f0x4f0_8 = a1->f0x4f0_8 & 0xfe;
                    return 0;
                }
            }
        }
    }
L_b2:
    if ((uint8_t)sub_141cb4230(a1->f0x1c_32) != 0) {
        sub_144173f10(((struct s_1400016d0_33 *)(a1->f0x258_64)), ((char *)((void *)a1)) + 1088);
    }
    v16 = (struct s_144172720_32 *)a1->f0x2d0_64;
    v17 = *(uint128_t *)(((char *)((void *)v16)) + 80);
    if (v16->f0x85_8 == 1) {
        v18 = v_shuffle32x4(v_shuffle32x4(v17, insert128(v17, as_u32(as_f32((uint32_t)v17) * a1->f0x440_f32), 0, 32), 4, 5, 2, 3), v_fmul32x4((uint128_t)a1->f0x444_64, v_shuffle32x4(v17, v17, 1, 2, 6, 7)), 0, 3, 4, 5);
        v17 = v_shuffle32x4(v18, v18, 0, 2, 7, 5);
    }
    if (a1->f0x2e0_32 != 0) {
        v17 = *(uint128_t *)(((char *)((void *)a1)) + 752);
    }
    v19 = (uint32_t)v17;
    v20 = *(uint128_t *)local_138;
    v21 = *(uint128_t *)&local_138[48];
    v22 = *(uint128_t *)&local_138[16];
    v23 = *(uint128_t *)&local_138[32];
    v24 = v_fadd32x4(v_fmuladd32x4(v23, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmuladd32x4(v20, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v21))), local_188);
    local_198 = v24;
    sub_144173f50(a1, v2, local_138, local_f8, ((uint64_t)(&local_198)), ((uint64_t)(&local_1b8)), (uint8_t)(a2->f0xfa_8 - 7) < 2);
    v25 = a1->f0x1c_32;
    if ((uint8_t)sub_141cb4230(v25) == 0) {
        v26 = sub_140005970(((uint64_t)v25 & 0xffffffffffffff00) | a1->f0x2c0_8);
        v27 = local_1b8;
        v28 = v_fsub32x4(v24, v27);
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
        if ((uint8_t)v26 != 0) {
            v32 = (struct s_144172720_32 *)a1->f0x2d0_64;
            v33 = v32->f0xec_f32;
            if (v33 >= 0.0f) goto L_b25;
            goto L_b26;
        }
    } else {
        v27 = local_1b8;
        v34 = v_fsub32x4(v24, v27);
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
    }
    v32 = (struct s_144172720_32 *)a1->f0x2d0_64;
    v37 = v32->f0xf4_f32;
    v33 = v32->f0xec_f32;
    if (v37 > 0.0f) {
        if (!(v33 >= 0.0f) || (v38 = v33 + v37, !(v38 * v38 > v31))) {
            v39 = v32->f0xf0_f32;
            v40 = v39 - v37;
            goto L_b27;
        }
        a1->f0x4f0_8 = a1->f0x4f0_8 & 0xfe;
        return 0;
    }
    if (v33 >= 0.0f) {
    L_b25:
        if (v33 * v33 > v31) {
            a1->f0x4f0_8 = a1->f0x4f0_8 & 0xfe;
            return 0;
        }
    }
L_b26:
    v39 = v32->f0xf0_f32;
    v40 = v39;
L_b27:
    if (v39 >= 0.0f && v31 > v40 * v40) {
        a1->f0x4f0_8 = a1->f0x4f0_8 & 0xfe;
        return 0;
    }
    v41 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v42 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v41, v41);
    v43 = v_fround_rtz32x4(v_fmul32x4(v42, v24));
    v44 = v_truncsats32to16x4(v_ftosi_rtz32x4(v43));
    local_1a8 = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), ((uint128_t)v44 << 64) | v44, 0, 1, 2, 4);
    v45 = v_fround_rtz32x4(v_fmul32x4(v42, v27));
    v46 = v_truncsats32to16x4(v_ftosi_rtz32x4(v45));
    v47 = ((char *)((void *)a1)) + 1072;
    *(uint128_t *)v47 = v_shuffle32x4(v_shuffle32x4(v27, v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), v27), 4, 5, 2, 3), ((uint128_t)v46 << 64) | v46, 0, 1, 2, 4);
    if (v32->f0xce_8 == 1) {
        v32 = (struct s_144172720_32 *)sub_1441745c0(a1, &local_1a8, v47);
        if ((uint8_t)(uint64_t)v32 != 0) {
            a1->f0x4f0_8 = a1->f0x4f0_8 & 0xfe;
            return 0;
        }
    }
    v48 = *(v256_u *)(((char *)((void *)a1)) + 32);
    v49 = ((char *)((void *)a1)) + 1152;
    *(v256_u *)v49 = *(v256_u *)(((char *)((void *)a1)) + 48);
    v50 = ((char *)((void *)a1)) + 1136;
    *(v256_u *)v50 = v48;
    v51 = ((char *)((void *)a1)) + 1184;
    *(uint128_t *)v51 = local_198;
    v52 = (struct s_144a1f6b0_0 *)a1->f0x2d8_64;
    if (__builtin_expect(!!(v52 != NULL), 1)) {
        *(uint128_t *)local_178 = *(uint128_t *)v50;
        v53 = *(uint128_t *)v51;
        v54 = v_fround_rtz32x4(v_fmul32x4(v42, v53));
        v55 = v_truncsats32to16x4(v_ftosi_rtz32x4(v54));
        v56 = v_shuffle32x4(0, *(uint128_u *)v49, 4, 5, 6, 3);
        v57 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 1168), 4, 5, 6, 3);
        *(uint128_t *)&local_178[48] = v_shuffle32x4(v_shuffle32x4(v53, v_fmuladd32x4(v54, u128(0xc2000000c2000000, 0xc2000000c2000000), v53), 4, 5, 2, 3), ((uint128_t)v55 << 64) | v55, 0, 1, 2, 4);
        *(uint128_t *)&local_178[16] = v56;
        *(uint128_t *)&local_178[32] = v57;
        ((void (*)(FD_ANYARGS))sub_144a1f6b0)(v52, local_178,   &v32);
    }
    v58 = *(uint128_t *)v50;
    v59 = *(uint128_t *)v49;
    v60 = ((char *)((void *)a1)) + 1168;
    v61 = *(uint128_t *)v60;
    v62 = v_fsub32x4(*(uint128_t *)v51, v21);
    v63 = v_shuffle32x4(v_fmul32x4(v20, v58), 0, 0, 1, 2, 7);
    v64 = v_shuffle32x4(v_fmul32x4(v58, v22), 0, 0, 1, 2, 7);
    v65 = v_shuffle32x4(v_fmul32x4(v58, v23), 0, 0, 1, 2, 7);
    v66 = v_shuffle32x4(v_fmul32x4(v20, v59), 0, 0, 1, 2, 7);
    v67 = v_shuffle32x4(v_fmul32x4(v59, v22), 0, 0, 1, 2, 7);
    v68 = v_shuffle32x4(v_fmul32x4(v59, v23), 0, 0, 1, 2, 7);
    v69 = v_shuffle32x4(v_fmul32x4(v20, v61), 0, 0, 1, 2, 7);
    v70 = v_shuffle32x4(v_fmul32x4(v61, v22), 0, 0, 1, 2, 7);
    v71 = v_shuffle32x4(v_fmul32x4(v61, v23), 0, 0, 1, 2, 7);
    v72 = v_fadd32x4(v_shuffle32x4(v65, v64, 0, 2, 4, 6), v_shuffle32x4(v65, v64, 1, 3, 5, 7));
    v73 = v_fadd32x4(v_shuffle32x4(v63, v64, 0, 2, 4, 6), v_shuffle32x4(v63, v64, 1, 3, 5, 7));
    v74 = v_shuffle32x4(v_fmul32x4(v20, v62), 0, 0, 1, 2, 7);
    v75 = v_shuffle32x4(v_fmul32x4(v62, v22), 0, 0, 1, 2, 7);
    v76 = v_shuffle32x4(v_fmul32x4(v62, v23), 0, 0, 1, 2, 7);
    *(uint128_t *)v50 = v_fadd32x4(v_shuffle32x4(v73, v72, 0, 2, 4, 6), v_shuffle32x4(v73, v72, 1, 3, 5, 7));
    v77 = v_fadd32x4(v_shuffle32x4(v68, v67, 0, 2, 4, 6), v_shuffle32x4(v68, v67, 1, 3, 5, 7));
    v78 = v_fadd32x4(v_shuffle32x4(v66, v67, 0, 2, 4, 6), v_shuffle32x4(v66, v67, 1, 3, 5, 7));
    v79 = v_fadd32x4(v_shuffle32x4(v69, v70, 0, 2, 4, 6), v_shuffle32x4(v69, v70, 1, 3, 5, 7));
    *(uint128_t *)v49 = v_fadd32x4(v_shuffle32x4(v78, v77, 0, 2, 4, 6), v_shuffle32x4(v78, v77, 1, 3, 5, 7));
    v80 = v_fadd32x4(v_shuffle32x4(v71, v70, 0, 2, 4, 6), v_shuffle32x4(v71, v70, 1, 3, 5, 7));
    v81 = v_fadd32x4(v_shuffle32x4(v74, v75, 0, 2, 4, 6), v_shuffle32x4(v74, v75, 1, 3, 5, 7));
    *(uint128_t *)v60 = v_fadd32x4(v_shuffle32x4(v79, v80, 0, 2, 4, 6), v_shuffle32x4(v79, v80, 1, 3, 5, 7));
    v82 = v_fadd32x4(v_shuffle32x4(v76, v75, 0, 2, 4, 6), v_shuffle32x4(v76, v75, 1, 3, 5, 7));
    *(uint128_t *)v51 = v_fadd32x4(v_shuffle32x4(v81, v82, 0, 2, 4, 6), v_shuffle32x4(v81, v82, 1, 3, 5, 7));
    return 1;
}

void sub_144172de0(struct class_1465ae8f0 *a1)
{
    void *v1, *v2;
    struct s_1453ab2d0_0 *v3;

    v1 = ((char *)((void *)a1)) + 816;
    v2 = ((char *)((void *)a1)) + 800;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    a1->f0x324_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    v3 = (struct s_1453ab2d0_0 *)a1->f0x258_64;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_1453ab2d0(v3, 0, ((struct s_140003fc0_0 *)(v2)));
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

int32_t sub_144172e40(void *a1, struct s_144172e40_1 *a2, float a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    void *v1;
    struct s_144e40a00_0 *v2;
    uint128_t v3, v4, v5, v6, v10, v11, v12, v13, v14;
    struct s_14416bae0_3 *v7;
    uint64_t v8, v15;
    uint8_t v9;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a7;
    *(uint8_t *)v1 = 0;
    v2 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
    if (v2 != NULL) {
        sub_144e40a00(v2, &local_58);
        v3 = local_58;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(1e-12f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))))), 0)) {
            *(uint8_t *)v1 = 1;
            v6 = (uint128_t)as_u32(a3);
            v7 = (struct s_14416bae0_3 *)a6;
            v8 = a5;
            v9 = a8;
            v10 = *(uint128_t *)a1;
            local_78 = v10;
            v11 = v_shuffle32x4(v_fmuladd32x4(v3, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v10), local_78, 0, 1, 2, 7);
            v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v13 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12), v11));
            v14 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
            local_68 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v11), 0, 1, 2, 7);
            v15 = sub_145dedef0(a1, &local_68, a4, v8, ((uint64_t)(v7)), 0);
            if (((v9 ^ 1) | (uint8_t)v15) != 0) {
                return v15;
            }
            v15 = sub_14416bae0(a1, &local_68, a4, v7);
            return v15;
        }
    }
    return 0;
}

int32_t sub_144172fa0(struct class_1465ae8f0 *a1, struct s_144172fa0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t rbp;
    uint32_t v1, v4, v12;
    struct s_144172fa0_32 *v2;
    float v3;
    uint64_t v5, v13;
    v256_t v6, v7, v8, v9, v10, v11;
    uint32_t local_e6c;
    uint8_t local_e68[117];
    uint8_t local_de8[24];
    uint8_t local_dc8[40];
    uint8_t local_da0[1224];
    uint8_t local_8d8[17];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    v1 = *(uint32_u *)(a1->f0x2d0_64 + 212);
    *(uint32_u *)&local_de8[16] = v1;
    *(uint128_t *)local_de8 = *(uint128_t *)a2;
    *(uint32_u *)&local_de8[20] = 0x3f000000;
    if ((uint8_t)sub_140352630(((struct s_140049ac0_43 *)(local_de8)), ((char *)((void *)a1)) + 1044, &local_e6c, a4) != 0) {
        if (__builtin_expect(!!(*(float_u *)(a1->f0x2d0_64 + 216) + as_f32(local_e6c) > a2->f0x8_f32), 0)) {
            return (rbp & 0xffffffffffffff00) | 1;
        }
    }
    *(uint128_u *)&local_e68[20] = 0;
    *(uint128_u *)&local_e68[8] = 0;
    *(uint32_u *)&local_e68[44] = 0;
    *(uint8_t *)&local_e68[48] = 0;
    *(uint64_u *)&local_e68[36] = 0x41200000;
    *(uint128_u *)&local_e68[56] = 0;
    *(uint64_u *)&local_e68[80] = 0;
    *(ptr_u *)local_e68 = (void *)&g_1466e1998;
    sub_1453e9f50();
    *(uint8_t *)&local_e68[116] = 0;
    *(uint64_u *)&local_e68[72] = sub_145e8e710();
    *(uint64_u *)&local_e68[24] = a1->f0x258_64;
    *(uint8_t *)&local_e68[88] = 2;
    *(uint128_t *)&local_e68[96] = *(uint128_t *)a2;
    v2 = (struct s_144172fa0_32 *)a1->f0x2d0_64;
    v3 = v2->f0xc4_f32 * v2->f0xd0_f32;
    *(uint8_t *)&local_8d8[16] = 20;
    *(uint32_u *)&local_418[368] = 0;
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    *(float_u *)&local_e68[112] = v3;
    sub_140f0a580(((struct s_140f0a580_0 *)(local_dc8)));
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8b8, local_dc8, 1264);
    } else {
        v4 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 2;
            if (v4 >= 257) {
                *(uint32_u *)&local_8b8[32] = v4;
            }
            memcpy(local_890, local_da0, v5);
            *(uint32_u *)&local_8b8[36] = v4;
        }
        v6 = *(v256_u *)&local_da0[1024];
        v7 = *(v256_u *)&local_da0[1101];
        v8 = *(v256_u *)&local_da0[1088];
        *(v256_u *)&local_890[1056] = *(v256_u *)&local_da0[1056];
        v9 = *(v256_u *)&local_da0[1144];
        *(v256_u *)&local_890[1101] = v7;
        *(v256_u *)&local_890[1088] = v8;
        *(v256_u *)&local_890[1024] = v6;
        v10 = *(v256_u *)&local_da0[1176];
        *(v256_u *)local_418 = v9;
        v11 = *(v256_u *)&local_da0[1192];
        *(v256_u *)&local_418[32] = v10;
        *(v256_u *)&local_418[48] = v11;
    }
    *(ptr_u *)local_8b8 = local_418;
    *(ptr_u *)local_8d8 = (void *)&g_1466e1980;
    if ((uint8_t)sub_140fef080(((struct s_140fef080_0 *)(local_8d8)), ((struct s_140fef080_1 *)(local_e68))) != 0) {
        v12 = 1;
    } else if (*(uint8_t *)(a1->f0x2d0_64 + 205) != 1) {
        v12 = 0;
    } else {
        v12 = (uint32_t)sub_144173b40(a1, a2);
    }
    *(ptr_u *)local_8d8 = (void *)&g_1465b2370;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v13 = *(uint64_u *)&local_418[392];
    if (__builtin_expect(!!((uint64_t)local_288 != v13 && v13 != 0), 1)) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
    return v12;
}

int32_t sub_1441732f0(struct class_1465ae8f0 *a1, void *a2)
{
    void *v1;
    uint128_t v2;
    uint32_t v3;
    uint64_t v4, v11, v12;
    v256_t v5, v6, v7, v8, v9, v10;
    uint8_t local_e48[129];
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[17];
    uint8_t local_8a8[40];
    uint8_t local_880[1133];
    uint8_t local_408[400];
    uint8_t local_278[572];

    *(uint32_u *)&local_e48[32] = 0;
    *(uint128_t *)&local_e48[16] = 0;
    *(uint32_u *)&local_e48[44] = 0;
    *(uint8_t *)&local_e48[48] = 0;
    *(uint64_u *)&local_e48[36] = 0x41200000;
    *(uint128_u *)&local_e48[56] = 0;
    *(uint64_u *)&local_e48[80] = 0;
    *(ptr_u *)local_e48 = (void *)&g_1466e19f8;
    *(uint8_t *)&local_e48[128] = 0;
    *(uint64_u *)&local_e48[72] = sub_145e8e710();
    v1 = (void *)a1->f0x258_64;
    *(ptr_u *)&local_e48[24] = v1;
    *(uint8_t *)&local_e48[88] = 2;
    *(ptr_u *)&local_e48[8] = ((char *)((void *)a1)) + 800;
    *(uint128_t *)&local_e48[96] = *(uint128_t *)(((char *)(v1)) + 112);
    v2 = *(uint128_t *)a2;
    *(uint8_t *)&local_8c8[16] = 20;
    *(uint32_u *)&local_408[368] = 0;
    *(uint128_u *)&local_408[376] = 0;
    *(ptr_u *)&local_408[392] = local_278;
    *(uint32_u *)&local_408[384] = 6;
    *(uint64_u *)&local_278[48] = 128;
    *(uint32_u *)&local_278[568] = 0;
    *(uint128_t *)&local_e48[112] = v2;
    sub_1451ae520(((struct s_14010a590_0 *)(local_db8)));
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8a8, local_db8, 1264);
    } else {
        v3 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8a8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8a8[32] = 256;
        if (v3 != 0) {
            v4 = (uint64_t)v3 << 2;
            if (v3 >= 257) {
                *(uint32_u *)&local_8a8[32] = v3;
            }
            memcpy(local_880, local_d90, v4);
            *(uint32_u *)&local_8a8[36] = v3;
        }
        v5 = *(v256_u *)&local_d90[1024];
        v6 = *(v256_u *)&local_d90[1101];
        v7 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_880[1056] = *(v256_u *)&local_d90[1056];
        v8 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_880[1101] = v6;
        *(v256_u *)&local_880[1088] = v7;
        *(v256_u *)&local_880[1024] = v5;
        v9 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_408 = v8;
        v10 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_408[32] = v9;
        *(v256_u *)&local_408[48] = v10;
    }
    *(ptr_u *)local_8a8 = local_408;
    *(ptr_u *)local_8c8 = (void *)&g_1466e1a30;
    v11 = sub_140fef080(((struct s_140fef080_0 *)(local_8c8)), ((struct s_140fef080_1 *)(local_e48)));
    *(ptr_u *)local_8c8 = (void *)&g_1465b2370;
    *(uint64_u *)&local_278[48] = 128;
    *(uint32_u *)&local_408[388] = 0;
    v12 = *(uint64_u *)&local_408[392];
    if (__builtin_expect(!!((uint64_t)local_278 != v12 && v12 != 0), 0)) {
        sub_144d9c130(v12);
    }
    *(uint32_u *)&local_408[384] = 6;
    *(uint64_u *)&local_408[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8a8)));
    return v11;
}

void sub_144173590(struct class_1465ae8f0 *a1, void *a2, void *a3)
{
    uint64_t rbx;
    struct s_144173590_32 *v1;
    uint128_t v2, v3, v6, v9, v10, v14, v15, v16, v17, v20;
    struct s_144173590_33 *v4, *v5, *v7;
    float v8, v18, v19, v22, v23, v26, v35, v37, v39, v40, v41, v43, v44;
    struct s_144173590_34 *v11;
    uint8_t v12, v25, v28, v30, v33;
    uint32_t v13, v24, v29;
    bool v21;
    uint64_t v27, v31, v32, v34, v36, v38, v42;

    v1 = (struct s_144173590_32 *)a1->f0x2d0_64;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a2;
    v4 = (struct s_144173590_33 *)a1->f0x278_64;
    v5 = (struct s_144173590_33 *)a1->f0x280_64;
    v6 = v1->f0x38_32;
    if (((uint64_t)v5 | (uint64_t)v4) != 0) {
        v7 = v5 != NULL ? v5 : v4;
        if (v7->f0x64_8 == 1) {
            v8 = v7->f0x60_f32;
            if (!(as_f32(as_u32(v8) & 0x7fffffff) > 1e-6f)) {
                v9 = 0x42340000;
            } else {
                v10 = atanf(12.0f / v8);
                v9 = insert128(v10, as_u32(as_f32((uint32_t)v10) * 114.59155f), 0, 32);
            }
            v6 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, as_f32((uint32_t)v9))), 0, 32));
        }
    }
    v11 = (struct s_144173590_34 *)v1->f0x120_64;
    if (v11 != NULL) {
        v12 = a1->f0x4f0_8;
        v13 = (rbx & 0xffffffffffffff00) | v12;
        v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v15, v15, 1, 3), v2), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v14, v14, 1, 3), v_fneg32x4(v3)));
        v17 = v_fmul32x4(v16, v16);
        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        v19 = as_f32(rsqrtss(as_u32(v18)));
        v20 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v18), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18), 0, 32);
        v21 = (v12 & 4) != 0;
        if (!v21) {
            v22 = v11->f0x0_f32;
            v23 = (as_f32((uint32_t)v20) - v22) / (v11->f0x4_f32 - v22);
            v6 = insert128(v6, as_u32(f32_fma(as_f32((uint32_t)(~insert128(v20, (uint32_t)-(int32_t)(v23 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v23)), 0, 32))), v11->f0x8_f32 - as_f32((uint32_t)v6), as_f32((uint32_t)v6))), 0, 32);
        }
        v24 = a1->f0x1c_32;
        if (__builtin_expect(!!((uint8_t)sub_141cb4230(v24) == 0), 0)) {
            if ((uint8_t)sub_140005970(((uint64_t)v24 & 0xffffffffffffff00) | a1->f0x2c0_8) == 0) {
                a1->f0x4ec_32 = 0;
                v25 = v13;
            } else {
                if (v21) goto L_b22;
                v26 = a1->f0x4e8_f32 - as_f32((uint32_t)v20);
                a1->f0x4ec_f32 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v26) ^ u128(0x8000000080000000, 0x8000000080000000))), v26) + a1->f0x4ec_f32;
                ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v27);
                if (__builtin_expect(!!(!(v11->f0x2c_f32 > a1->f0x4ec_f32)), 1)) {
                    v28 = 0;
                } else {
                    v29 = (uint32_t)v27 - a1->f0x4d0_32;
                    v27 = v29;
                    v28 = (v29 >= v11->f0x28_32) << 2;
                }
                v30 = (a1->f0x4f0_8 & 0xfb) | v28;
                a1->f0x4f0_8 = v30;
                v25 = v30;
            }
        } else {
            v31 = *(uint64_u *)&g_146df5b88;
            v32 = (uint64_t)(uint32_t)v31 * 0x5cdcfaa7 + (v31 >> 32);
            *(uint64_u *)&g_146df5b88 = v32;
            v33 = (v12 & 0xfb) | ((((uint32_t)v32 & 0x7fff) < 0x3fff) << 2);
            a1->f0x4f0_8 = v33;
            a1->f0x4ec_32 = 0;
            v25 = v33;
        }
        if (__builtin_expect(!!(!v21 && (v25 & 4) != 0), 0)) {
            ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v34);
            a1->f0x4d8_32 = v34;
            v35 = v11->f0x10_f32;
            v36 = *(uint64_u *)&g_146df5b88;
            v37 = (v11->f0x14_f32 - v35) * 3.051851e-5f;
            v38 = (uint64_t)(uint32_t)v36 * 0x5cdcfaa7 + (v36 >> 32);
            *(uint64_u *)&g_146df5b88 = v38;
            a1->f0x4dc_32 = f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v38 & 0x7fff), v37, v35) * 1000.0f);
            a1->f0x4e0_32 = v6;
            v39 = v11->f0x0_f32;
            v40 = v11->f0x20_f32;
            v41 = (as_f32((uint32_t)v20) - v39) / (v11->f0x4_f32 - v39);
            a1->f0x4e4_f32 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v41 < 0.0f) & as_u32(f32_min_x86(1.0f, v41))), v11->f0x24_f32 - v40, v40 + as_f32((uint32_t)v6));
            goto L_b23;
        }
        if (__builtin_expect(!!((v25 & 4) != 0), 1)) {
        L_b22:
            ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v42);
            v43 = a1->f0x4e0_f32;
            v6 = (uint128_t)as_u32(f32_fma(f32_min_x86(1.0f, (float)(int64_t)(uint64_t)((uint32_t)v42 - a1->f0x4d8_32) / (float)(int64_t)(uint64_t)a1->f0x4dc_32), a1->f0x4e4_f32 - v43, v43));
        }
    L_b23:
        a1->f0x4e8_32 = v20;
    }
    if (__builtin_expect(!!(as_f32((uint32_t)v6) >= 1.0f), 0)) {
        if (130.0f >= as_f32((uint32_t)v6)) {
            v44 = as_f32((uint32_t)v6);
            a1->f0x70_f32 = v44;
            return;
        }
    }
    v44 = as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, as_f32((uint32_t)v6))), 0, 32)));
    a1->f0x70_f32 = v44;
    return;
}

void sub_144173990(struct class_1465ae8f0 *a1, struct s_144173990_1 *a2)
{
    struct s_144173990_32 *v1;
    uint32_t v2;
    struct s_144173990_33 *v3;
    struct s_144e40a00_0 *v4;
    uint128_t v5, v6, v7, v8, v10, v11, v12, v13, v14, v20;
    float v9, v15, v16, v17, v18, v19;
    uint128_t local_48;

    v1 = (struct s_144173990_32 *)a1->f0x2d0_64;
    v2 = v1->f0xa0_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_144173990_33 *)sub_14050e960(((struct s_1400016d0_33 *)(a1)), v2);
    if (v3 == NULL) {
        v3 = (struct s_144173990_33 *)sub_14030a660(((struct s_1400016d0_33 *)(a1)), v2, 1.0f, 1, 0);
        if (v3 == NULL) {
            return;
        }
    }
    v4 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
    v5 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    if (v4 == NULL) {
        v6 = 0;
    } else {
        sub_144e40a00(v4, &local_48);
        v6 = local_48;
    }
    if (v1->f0xb0_8 != 1) {
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    } else {
        v10 = v_shuffle32x4(v_fmul32x4(v6, v5), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_fmul32x4(v12, v12));
    }
    v13 = v1->f0xa4_64;
    v14 = v_fmul32x4(v13, v13);
    v15 = as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 3, 3));
    v16 = v15 - as_f32((uint32_t)v14);
    if (v16 >= 1e-6f) {
        v17 = (v9 - as_f32((uint32_t)v14)) / v16;
        if (0.0f > v17) {
            v18 = 0.5f;
        } else {
            v19 = f32_min_x86(1.0f, v17);
            if (!(v19 > 0.0f)) {
                v18 = 0.5f;
            } else if (!(1.0f > v19)) {
                v18 = -0.5f;
            } else {
                v18 = as_f32((uint32_t)as_u128(cosf(v19 * 3.1415927f))) * 0.5f;
            }
        }
    } else if (!(v9 >= v15)) {
        v18 = 0.5f;
    } else {
        v18 = -0.5f;
    }
    ((void (*)(FD_ANYARGS))sub_140b6a2b0)(((char *)((void *)a1)) + 932, insert128(0x3f000000, as_u32(0.5f - v18), 0, 32), v1->f0xac_32, 1.0f, 0,   &v20);
    v3->f0x30_32 = ~insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v20))), 0, 32);
    return;
}

int32_t sub_144173b40(struct class_1465ae8f0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v10, v19, v20;
    v256_t v3, v4, v5, v6, v7, v8;
    uint16_t v9;
    struct s_144173b40_33 *v11, *v13;
    void *v12;
    uint128_t v14, v16, v17;
    struct s_144173b40_35 *v15;
    struct s_140f0a560_0 *v18;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_140f0a580(((struct s_140f0a580_0 *)(local_db8)));
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
    } else {
        v1 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8c8[32] = v1;
            }
            memcpy(local_8a0, local_d90, v2);
            *(uint32_u *)&local_8c8[36] = v1;
        }
        v3 = *(v256_u *)&local_d90[1024];
        v4 = *(v256_u *)&local_d90[1101];
        v5 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
        v6 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_8a0[1101] = v4;
        *(v256_u *)&local_8a0[1088] = v5;
        *(v256_u *)&local_8a0[1024] = v3;
        v7 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_428 = v6;
        v8 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_428[32] = v7;
        *(v256_u *)&local_428[48] = v8;
    }
    *(ptr_u *)local_8c8 = local_428;
    *(uint64_u *)&local_db8[16] = 0;
    *(uint128_t *)local_db8 = 0;
    *(uint64_u *)&local_db8[24] = 0x20ffffffff;
    *(uint32_u *)&local_db8[32] = 0;
    *(uint8_t *)&local_db8[36] = 0;
    *(ptr_u *)&local_428[376] = local_db8;
    sub_144ec6720();
    v9 = *(uint16_u *)&local_db8[28];
    v10 = (uint32_t)v9 << 6;
    v11 = (struct s_144173b40_33 *)sub_144f97130(v10);
    if (__builtin_expect(!!(v9 != 0 && v11 != NULL), 1)) {
        v12 = ((char *)((void *)v11)) + v10;
        v13 = v11;
        do {
            *(v256_u *)(((char *)((void *)v13)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v13 = v256(0, 0, 0, 0);
            v13->f0x20_64 = 0xffffffff00000000;
            v13->f0x28_16 = 0xffff;
            v13 = ((struct s_1400dd220_37 *)(((char *)((void *)v13)) + 64));
        } while (v13 != v12);
    }
    *(ptr_u *)local_db8 = v11;
    sub_144ec6670();
    *(uint8_t *)&local_db8[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8c8)), ((void *)(*(uint64_u *)local_db8)), *(uint16_u *)&local_db8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = local_db8;
    *(uint64_u *)&local_8a0[1096] = 64;
    *(uint64_u *)&local_8a0[1104] = 64;
    v14 = *(uint128_t *)a2;
    v15 = (struct s_144173b40_35 *)a1->f0x2d0_64;
    v16 = (uint128_t)as_u32(v15->f0xc4_f32 * v15->f0xd0_f32);
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v18 = (struct s_140f0a560_0 *)sub_144febb80(local_8c8);
    local_dc8 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    local_dd8 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v14);
    ((void (*)(FD_ANYARGS))sub_140f0a560)(v18, &local_dd8, &local_dc8, 0);
    v19 = sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 0);
    sub_144e510e0(((struct class_1463708a0 *)(local_db8)));
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v20 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v20 && v20 != 0), 0)) {
        sub_144d9c130(v20);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return v19;
}

int32_t sub_144173e80(struct class_1465ae8f0 *a1, struct s_144173e80_1 *a2, void *a3, void *a4)
{
    struct s_144173e80_32 *v1, *v5;
    uint128_t v2, v3;
    v256_t v4;

    v1 = (struct s_144173e80_32 *)a1->f0x258_64;
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = *(v256_u *)(((char *)((void *)v1)) + 64);
    *(v256_u *)a2 = v4;
    a2->f0x28_64 = v1->f0x68_64;
    a2->f0x20_64 = v1->f0x60_64;
    *(uint128_t *)(((char *)((void *)a2)) + 48) = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    *(v256_u *)a3 = v4;
    *(v256_u *)(((char *)(a3)) + 32) = *(v256_u *)&a2->f0x20_64;
    *(uint128_t *)a4 = 0;
    v5 = (struct s_144173e80_32 *)a1->f0x258_64;
    if (v5 == NULL || v5->f0x30_8 != 2) {
        return 0;
    }
    return sub_1441748b0(a1, v5, a4);
}

void sub_144173f10(struct s_140c795b0_0 *a1, void *a2)
{
    uint128_t local_38;
    uint128_t local_28;

    sub_140c795b0(a1, &local_28, &local_38);
    *(uint128_t *)a2 = v_fsub32x4(local_38, local_28);
    return;
}

void sub_144173f50(struct class_1465ae8f0 *a1, struct s_144a29090_2 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    void *v1, *v2, *v4, *v5, *v13, *v87, *v88;
    struct s_144173f50_32 *v3, *v18;
    bool v6;
    uint64_t v7, v20, v21, v25;
    uint128_t v8, v9, v10, v11, v12, v14, v16, v22, v23, v24, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86;
    uint8_t v15;
    struct s_145e89ba0_0 *v17;
    uint32_t v19;
    struct s_144a29090_0 *v65;
    uint64_t local_120;
    uint8_t local_118[64];
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (void *)a1->f0x2d0_64;
    if (*(uint8_t *)(((char *)(v1)) + 96) != 1) {
        v2 = a4;
    } else {
        v3 = (struct s_144173f50_32 *)a1->f0x268_64;
        if (v3 == NULL) {
            v2 = a4;
        } else if ((uint8_t)sub_141cb4230(a1->f0x1c_32) == 0) {
            v2 = a4;
        } else {
            sub_144174710(v3, ((char *)((void *)a1)) + 1216);
            v1 = (void *)a1->f0x2d0_64;
            v2 = (void *)__clobbered_r9;
        }
    }
    v4 = (void *)a6;
    v5 = (void *)a5;
    v6 = a1->f0x2e0_32 == 0;
    v7 = v6 ? (uint64_t)v1 + 112 : (uint64_t)a1 + 768;
    v8 = *(uint32_u *)(v7 + 4);
    v9 = *(uint32_u *)v7;
    v10 = *(uint32_u *)(v7 + 8);
    v11 = v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 16));
    v12 = v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)a3);
    v13 = ((char *)(a3)) + 32;
    v14 = v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)v13);
    if (v6 && *(uint8_t *)(((char *)(v1)) + 96) == 1 && a1->f0x268_64 != 0) {
        local_c8 = *(uint128_t *)v5;
        sub_144174790(a1, local_118, &local_c8);
        v2 = (void *)__clobbered_r9;
    } else {
        *(uint128_t *)local_118 = *(uint128_t *)v5;
    }
    v15 = a7;
    *(uint128_t *)v4 = *(uint128_t *)local_118;
    v16 = v_fadd32x4(v_fadd32x4(v14, v_fadd32x4(v12, v11)), *(uint128_u *)v4);
    *(uint128_t *)v4 = v16;
    v17 = (struct s_145e89ba0_0 *)a1->f0x420_64;
    if (__builtin_expect(!!(v17 != NULL), 0)) {
        v18 = (struct s_144173f50_32 *)a1->f0x268_64;
        if (v18 != NULL) {
            if (((uint32_t)28 >> (v18->f0x30_32 & 0x1f)) & 1) {
                local_120 = (uint64_t)a2;
                *(uint128_t *)local_118 = 0;
                v19 = a1->f0x1c_32;
                if ((uint8_t)sub_141cb4230(v19) != 0) {
                    v20 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                } else {
                    v21 = sub_140005970(((uint64_t)v19 & 0xffffffffffffff00) | a1->f0x2c0_8);
                    v20 = ((uint64_t)(uint32_t)v21 & 0xffffffffffffff00) | ((uint8_t)v21 ^ 1);
                }
                v22 = *(uint128_t *)v5;
                v23 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v24 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v23, v23), v22));
                v25 = v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
                local_d8 = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), ((uint128_t)v25 << 64) | v25, 0, 1, 2, 4);
                sub_145e89ba0(v17, v18, &local_d8, v20, ((uint64_t)(local_118)), 0);
                a2 = (struct s_144a29090_2 *)local_120;
                v16 = v_fadd32x4(*(uint128_t *)v4, *(uint128_u *)local_118);
                *(uint128_t *)v4 = v16;
            }
        }
    }
    v26 = v_fsub32x4(v16, *(uint128_u *)v5);
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    v31 = v_fcmp_olt32x4(0, v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26);
    if (__builtin_expect(!!(v15 == 0), 1)) {
        if (*(uint8_t *)(a1->f0x2d0_64 + 132) == 0) {
            v32 = *(uint128_t *)v13;
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = rsqrtps(v35);
            v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v32);
            v38 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
            *(uint128_t *)&local_118[32] = v37;
            v39 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
            v40 = v_fmuladd32x4(v_fneg32x4(v39), v_shuffle32x4(v31, v31, 2, 0, 5, 7), v_fmul32x4(v38, v_shuffle32x4(v31, v31, 1, 2, 4, 7)));
            v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = rsqrtps(v43);
            v45 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44);
            goto L_b16;
        }
    }
    v46 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = rsqrtps(v48);
    v50 = v_fcmp_olt32x4(0, v48) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v31);
    v51 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
    v52 = v_shuffle32x4(v50, v50, 2, 0, 5, 7);
    v53 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v50, v50, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v52, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v51, 0x3f800000)));
    v54 = v_fmuladd32x4(v_fneg32x4(v51), v_shuffle32x4(v53, v53, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v53, v53, 1, 2, 4, 7), v52));
    v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = rsqrtps(v57);
    v37 = v_fmul32x4(v54, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58));
    v38 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
    *(uint128_t *)&local_118[32] = v37;
    v39 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
    v45 = v_fmuladd32x4(v_fneg32x4(v39), v52, v_fmul32x4(v38, v51));
    v59 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = rsqrtps(v61);
    v40 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62);
L_b16:
    v63 = v_fmul32x4(v45, v40);
    *(uint128_t *)local_118 = v63;
    v64 = v_fmuladd32x4(v_fneg32x4(v38), v_shuffle32x4(v63, v63, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v63, v63, 2, 0, 5, 7), v39));
    *(uint128_t *)&local_118[16] = v64;
    *(uint128_t *)&local_118[48] = *(uint128_t *)(((char *)(a4)) + 48);
    v65 = (struct s_144a29090_0 *)a1->f0x418_64;
    if (v65 != NULL) {
        sub_144a29090(v65, local_118, a2);
        v37 = *(uint128_t *)&local_118[32];
        v64 = *(uint128_t *)&local_118[16];
        v63 = *(uint128_t *)local_118;
    }
    v66 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v67 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v72 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v75 = rsqrtps(v74);
    v76 = rsqrtps(v71);
    v77 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v63);
    v78 = rsqrtps(v70);
    v79 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v64);
    v80 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v37);
    v81 = v_shuffle32x4(v_fmul32x4(v79, v80), 0, 0, 1, 2, 7);
    v82 = v_shuffle32x4(v_fmul32x4(v77, v80), 0, 0, 1, 2, 7);
    v83 = v_shuffle32x4(v_fmul32x4(v79, v77), 0, 0, 1, 2, 7);
    v84 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    v85 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    v86 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
    if (__builtin_expect(!!(~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v74, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v71, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v70, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) != 0), 1)) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v63 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v64 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                *(uint128_t *)(((char *)((void *)a1)) + 32) = v63;
                v87 = ((char *)((void *)a1)) + 48;
                *(uint128_t *)v87 = v_shuffle32x4(v64, *(uint128_u *)v87, 0, 1, 2, 7);
                v88 = ((char *)((void *)a1)) + 64;
                *(uint128_t *)v88 = v_shuffle32x4(v37, *(uint128_u *)v88, 0, 1, 2, 7);
            }
        }
    }
    return;
}

int32_t sub_1441745c0(struct class_1465ae8f0 *a1, void *a2, void *a3)
{
    struct s_1453ab2d0_0 *v1;
    struct s_1453ab2d0_0 *v2;
    uint64_t v3, v6, v8, v10, v11;
    struct s_1441745c0_32 *v4;
    uint32_t v5, v9;
    void *v7;
    uint8_t local_48[48];

    *(uint128_t *)local_48 = 0;
    *(uint64_u *)&local_48[24] = 127;
    *(uint64_u *)&local_48[16] = 0xffffffff00000000;
    *(uint32_u *)&local_48[32] = 0;
    *(uint32_u *)&local_48[44] = 1000;
    v1 = (struct s_1453ab2d0_0 *)a1->f0x268_64;
    if (v1 != NULL) {
        sub_1453ab2d0(v1, 0, ((struct s_140003fc0_0 *)(local_48)));
    }
    if (*(uint8_t *)(a1->f0x2d0_64 + 207) == 1) {
        v2 = (struct s_1453ab2d0_0 *)a1->f0x258_64;
        if (v2 != NULL && (uint64_t)v2 != a1->f0x268_64) {
            sub_1453ab2d0(v2, 0, ((struct s_140003fc0_0 *)(local_48)));
        }
    }
    v3 = sub_145e8e710();
    v4 = (struct s_1441745c0_32 *)a1->f0x2d0_64;
    if ((uint8_t)sub_145dedef0(a2, a3, v4->f0xc4_f32 * v4->f0xc8_f32, v3, ((uint64_t)(local_48)), 0) == 0) {
        a1->f0x4d4_32 = 0;
        v5 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_1419e4b80)(1,   &v6);
        a1->f0x4d4_32 = a1->f0x4d4_32 + (uint32_t)v6;
        v7 = (void *)sub_144e76200();
        v8 = VCALL(v7, 5)(v7);
        v5 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        if (a1->f0x4d4_32 <= *(uint32_u *)(a1->f0x2d0_64 + ((uint64_t)(uint8_t)v8 << 2) + 188)) {
            v9 = a1->f0x1c_32;
            if ((uint8_t)sub_141cb4230(v9) == 0) {
                v10 = sub_140005970(((uint64_t)v9 & 0xffffffffffffff00) | a1->f0x2c0_8);
                v5 = ((uint64_t)(uint32_t)v10 & 0xffffffffffffff00) | ((uint8_t)v10 ^ 1);
            }
        }
    }
    *(uint32_u *)&local_48[4] = 0;
    v11 = *(uint64_u *)&local_48[8];
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    return v5;
}

void sub_144174710(struct s_144174710_0 *a1, void *a2)
{
    uint128_t v1, v2, v3;
    float v4, v5, v6;
    uint8_t local_38[12];
    uint8_t local_28[12];

    sub_140c795b0(a1, local_28, local_38);
    if (a1->f0x30_8 != 3) {
        v1 = *(uint32_u *)&local_28[8];
        v2 = *(uint32_u *)&local_38[8];
    } else {
        ((void (*)(FD_ANYARGS))sub_140bb8040)(a1->f0x9c_32,   &v3);
        v5 = *(float_u *)&local_28[8];
        v4 = *(float_u *)&local_38[8];
        v6 = f32_fma(as_f32((uint32_t)v3), 0.5f, -0.5f) * (v5 - v4);
        v1 = insert128(0x3f000000, as_u32(v6 + v5), 0, 32);
        v2 = (uint128_t)as_u32(v4 - v6);
    }
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v1, v2, 0, 4, 2, 3), v1, 0, 1, 4, 4);
    return;
}

void sub_144174790(struct class_1465ae8f0 *a1, void *a2, void *a3)
{
    struct s_144174800_0 *v1;
    int32_t v2, v3;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)(a1->f0x268_64 + 112);
    sub_144dc3790(&local_28, a2);
    v1 = ((struct s_144174800_0 *)(*(ptr_u *)(a1->f0x2d0_64 + 280)));
    if (v1 != NULL) {
        v2 = a1->f0x4c0_32;
        v3 = a1->f0x4c4_32;
        local_38 = *(uint128_t *)a3;
        sub_144174800(v1, v2, v3, &local_38, ((uint64_t)(a2)));
    }
    return;
}

void sub_144174800(struct s_144174800_0 *a1, float a2, float a3, void *a4, uint64_t a5)
{
    struct s_144174800_32 *v1;
    float v2, v5, v6, v7, v8;
    uint128_t v3, v4;

    v1 = (struct s_144174800_32 *)a5;
    if (a1->f0x0_8 == 1) {
        v2 = f32_fma(a3 - a2, a1->f0x4_f32, a2);
        if (a1->f0x8_8 != 0) {
            v3 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)a4);
            v4 = v_fmul32x4(v3, v3);
            v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
            v6 = as_f32(rsqrtss(as_u32(v5)));
            v7 = a1->f0xc_f32;
            v8 = (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5)) - v7) / (a1->f0x10_f32 - v7);
            v2 = f32_fma(-as_f32((uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(1.0f, v8))), v2, v2);
        }
        v1->f0x8_f32 = v1->f0x8_f32 + v2;
    }
    return;
}

int8_t sub_1441748b0(struct class_1465ae8f0 *a1, void *a2, void *a3)
{
    int32_t v1, v2, v5, v10;
    uint64_t v3, v4;
    uint128_t v6;
    uint8_t v7;
    void *v8, *v9;
    int32_t v11;
    uint8_t local_98[64];
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x2e0_32;
    if (v1 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   != 0) {
            sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_98)), v1);
            if (*(uint8_t *)local_98 != 0) {
                v2 = *(uint32_u *)&local_98[4];
                if (v2 != -1) {
                    v3 = v2;
                    goto L_b13;
                }
            }
        }
    }
    v4 = (int64_t)*(int32_u *)(a1->f0x2d0_64 + 68) << 4;
    v5 = *(uint32_u *)(g_1499fd494 + v4);
    if (v5 == 0) {
        v6 = 0;
        v7 = 0;
        *(uint128_t *)a3 = v6;
        return v7;
    }
    v8 = *(ptr_u *)(g_1499fd498 + v4);
    v9 = ((char *)(v8)) + ((uint64_t)v5 << 2);
    for (;;) {
        v10 = *(uint32_u *)v8;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   != 0) {
            sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_98)), v10);
            if (*(uint8_t *)local_98 == 1) {
                v11 = *(uint32_u *)&local_98[4];
                if (v11 > -1) {
                    v3 = (uint32_t)v11;
                    break;
                }
                v8 = ((char *)(v8)) + 4;
                if (v8 != v9) continue;
                if (v11 != -1) {
                    v3 = (uint32_t)v11;
                    break;
                }
                v6 = 0;
                v7 = 0;
                *(uint128_t *)a3 = v6;
                return v7;
            }
        }
        v8 = ((char *)(v8)) + 4;
        if (v8 == v9) {
            v6 = 0;
            v7 = 0;
            *(uint128_t *)a3 = v6;
            return v7;
        }
    }
L_b13:
    VCALL(a2, 29)(a2, v3, local_98);
    local_58 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_58, &local_48);
    v6 = v_fsub32x4(*(uint128_t *)&local_98[48], local_48);
    v7 = 1;
    *(uint128_t *)a3 = v6;
    return v7;
}

void class_1465ae8f0::dtor(uint64_t a2)
{
    void *v1, *v3;
    uint64_t v2, v4;

    this->vt = ((struct class_1465ae8f0_vtbl *)((void *)&g_1465ae8f0));
    v1 = (void *)this->f0x418_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a2 = __clobbered_rdx;
    }
    v2 = this->f0x2d8_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 48);
        this->f0x2d8_64 = 0;
        a2 = __clobbered_rdx;
    }
    v3 = (void *)this->f0x420_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
        this->f0x420_64 = 0;
        a2 = __clobbered_rdx;
    }
    this->f0x324_32 = 0;
    v4 = this->f0x328_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
        a2 = __clobbered_rdx;
    }
    this->f0x320_32 = 0;
    this->f0x328_64 = 0;
    ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->dtor(a2); return;
}

struct class_1465aea20 *class_1465aea20::ctor(struct s_144174aa0_1 *a2)
{
    struct class_1465aea20 *self = this;
    uint64_t v1;
    void *v2;

    ((struct class_1465ae2f0 *)((struct class_1465ae2f0 *)self))->ctor(((struct s_141c80690_1 *)(a2)));
    self->vt = ((struct class_1465aea20_vtbl *)((void *)&g_1465aea20));
    *(uint128_t *)&self->f0x2d0_64 = 0;
    self->f0x2e0_64 = (uint64_t)a2;
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)self)) + 744)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)self)) + 772)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)self)) + 800)));
    *(uint128_t *)(((char *)((void *)self)) + 832) = 0;
    self->f0x350_32 = 0;
    self->f0x354_8 = self->f0x354_8 & 0xf8;
    v1 = *(uint64_u *)(self->f0x2e0_64 + 48);
    if (v1 != 0) {
        v2 = (void *)sub_144f97130(304);
        if (v2 != NULL) {
            sub_144a1f5e0(v2, v1);
        }
        self->f0x2d0_64 = (uint64_t)v2;
    }
    return self;
}

struct class_1465aea20 *class_1465aea20::deleting_dtor(uint64_t a2)
{
    struct s_144174b60_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->dtor(a2);
    if ((uint32_t)a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149a631f0));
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
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int8_t class_1465aea20__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xd7082681 && a2 != 0x1d1dde6b) {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0xfe12ce88);
    }
    return v1;
}

void *class_1465aea20__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x1d1dde6b;
    return a2;
}

int8_t class_1465aea20::vf23()
{
    uint64_t rbx;
    struct s_144174c70_32 *v1;
    void *v2, *v10, *v11, *v12, *v63;
    uint128_t v3, v9, v13, v15, v17, v22, v23, v24, v25, v26, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v60, v61, v64, v65;
    struct s_144a1f6b0_0 *v4, *v5;
    uint32_t v6, v16, v18, v59;
    v256_t v7, v8, v57;
    uint64_t v14, v19, v27, v62;
    uint8_t v20, v21, v28;
    float v58;
    struct s_144174c70_33 *v66;
    uint8_t local_1f8[64];
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint8_t local_1a8[64];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];

    if (this->f0x258_64 == 0) {
        return 0;
    }
    if (this->f0x2d8_64 == 0) {
        return 0;
    }
    *(uint64_u *)local_f8 = 0x3f800000;
    *(uint64_u *)&local_f8[8] = 0;
    *(uint64_u *)&local_f8[24] = 0;
    *(uint64_u *)&local_f8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_f8[32] = 0;
    *(uint64_u *)&local_f8[40] = 0x3f800000;
    *(uint128_t *)&local_f8[48] = 0;
    sub_1441753f0(this, local_f8);
    *(uint64_u *)local_1f8 = 0x3f800000;
    *(uint64_u *)&local_1f8[8] = 0;
    *(uint64_u *)&local_1f8[24] = 0;
    *(uint64_u *)&local_1f8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_1f8[32] = 0;
    *(uint64_u *)&local_1f8[40] = 0x3f800000;
    *(uint128_t *)&local_1f8[48] = 0;
    v1 = (struct s_144174c70_32 *)this->f0x2d8_64;
    v2 = (void *)this->f0x258_64;
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 16);
    local_168 = *(uint128_t *)(((char *)((void *)v1)) + 32);
    local_158 = v3;
    sub_144175500(v2, &local_158, &local_168, local_1f8, ((uint64_t)(local_f8)));
    v4 = (struct s_144a1f6b0_0 *)this->f0x2d0_64;
    if (v4 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_141cb4230(this->f0x1c_32) != 0), 0)) {
            sub_144a1f6b0(v4, local_1f8);
            v5 = (struct s_144a1f6b0_0 *)this->f0x2d0_64;
            sub_144a1f760(((struct s_144a1f760_0 *)(v5)), ((struct s_14102fa60_1 *)(local_1f8)), local_f8);
        } else {
            v6 = (rbx & 0xffffffffffffff00) | this->f0x2c0_8;
            if ((uint8_t)sub_140005970(v6) == 0) {
                sub_144a1f6b0(v4, local_1f8);
                v4 = (struct s_144a1f6b0_0 *)this->f0x2d0_64;
            } else if ((uint8_t)sub_1459cd3f0(v6, this->f0x2c4_32) != 0) {
                sub_144a1f6b0(v4, local_1f8);
                v4 = (struct s_144a1f6b0_0 *)this->f0x2d0_64;
            }
            sub_144a1f760(((struct s_144a1f760_0 *)(v4)), ((struct s_14102fa60_1 *)(local_1f8)), local_f8);
        }
    }
    v7 = *(v256_u *)local_1f8;
    v8 = *(v256_u *)&local_1f8[16];
    v9 = *(uint128_t *)&local_1f8[48];
    v10 = ((char *)((void *)this)) + 772;
    v11 = ((char *)((void *)this)) + 744;
    v12 = ((char *)((void *)this)) + 800;
    local_1ac = 0;
    local_1b0 = 0;
    *(v256_u *)&local_1a8[16] = v8;
    *(v256_u *)local_1a8 = v7;
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_1a8[48] = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v9);
    v14 = sub_144a20980(local_1a8, ((struct s_14076ff70_0 *)(v11)), 1, ((struct s_14076ff70_0 *)(v10)), ((uint64_t)(v12)), this->f0x2e0_64 + 72, ((uint64_t)(&local_1ac)), ((uint64_t)(&local_1b0)));
    v15 = local_1ac;
    v16 = this->f0x1c_32;
    v17 = v_shuffle32x4(v_shuffle32x4(v15, (uint128_t)local_1b0, 0, 4, 2, 3), v15, 0, 1, 4, 4);
    if (__builtin_expect(!!((uint8_t)sub_141cb4230(v16) == 0), 0)) {
        v18 = ((uint64_t)&local_1ac & 0xffffffffffffff00) | this->f0x2c0_8;
        if ((uint8_t)sub_1459cd3f0(v18, this->f0x2c4_32) == 0) {
            v19 = sub_140005970(v18);
            v20 = this->f0x354_8;
            v21 = v20;
            if ((uint8_t)v19 == 0) {
                this->f0x354_8 = v20 & 0xfd;
                *(uint128_t *)(((char *)((void *)this)) + 832) = v17;
                sub_14076ff70(((struct s_14076ff70_0 *)(v11)), 0.0f);
                sub_14076ff70(((struct s_14076ff70_0 *)(v10)), 0.0f);
                sub_14076ff70(((struct s_14076ff70_0 *)(v12)), 0.0f);
                v21 = this->f0x354_8;
                goto L_b10;
            }
            if ((v20 & 2) == 0) goto L_b10;
            v22 = *(uint128_t *)&local_1a8[48];
            v23 = *(uint128_t *)&local_1a8[16];
            v24 = *(uint128_t *)&local_1a8[32];
            *(uint128_t *)local_1f8 = *(uint128_t *)local_1a8;
            v25 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v26 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v25, v25), v22));
            v27 = v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
            v9 = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), ((uint128_t)v27 << 64) | v27, 0, 1, 2, 4);
            *(uint128_t *)&local_1f8[48] = v9;
            *(uint128_t *)&local_1f8[16] = v_shuffle32x4(v23, *(uint128_u *)&local_1f8[16], 0, 1, 2, 7);
            *(uint128_t *)&local_1f8[32] = v_shuffle32x4(v24, *(uint128_u *)&local_1f8[32], 0, 1, 2, 7);
            goto L_b10;
        }
    }
    v28 = this->f0x354_8 & 0xfd;
    this->f0x354_8 = v28;
    *(uint128_t *)(((char *)((void *)this)) + 832) = v17;
    v21 = v28;
L_b10:
    if ((v21 & 2) == 0 && ((uint8_t)v14 == 0 || (v29 = *(uint128_t *)(((char *)((void *)this)) + 832), v30 = *(uint32_u *)(this->f0x2e0_64 + 100), v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v29, v31), v17) & v_fcmp_ole32x4(v17, v_fadd32x4(v31, v29))) & 3) != 0))) {
        this->f0x354_8 = v21 | 2;
        sub_14076ff70(((struct s_14076ff70_0 *)(v11)), 0.0f);
        sub_14076ff70(((struct s_14076ff70_0 *)(v10)), 0.0f);
        sub_14076ff70(((struct s_14076ff70_0 *)(v12)), 0.0f);
    }
    v32 = *(uint128_t *)&local_1f8[16];
    v33 = *(uint128_t *)&local_1f8[32];
    v34 = *(uint128_t *)local_1f8;
    v35 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v36 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v41 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = rsqrtps(v43);
    v45 = rsqrtps(v40);
    v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v34);
    v47 = rsqrtps(v39);
    v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v32);
    v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v33);
    v50 = v_shuffle32x4(v_fmul32x4(v49, v48), 0, 0, 1, 2, 7);
    v51 = v_shuffle32x4(v_fmul32x4(v49, v46), 0, 0, 1, 2, 7);
    v52 = v_shuffle32x4(v_fmul32x4(v48, v46), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    if (~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v43, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v40, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v39, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) == 0) {
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16)), (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle64x2(v56, v56, 1, 3), 0x4200000042000000, v9) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0)), 1)) {
            v57 = *(v256_u *)local_1f8;
            *(v256_u *)(((char *)((void *)this)) + 64) = *(v256_u *)&local_1f8[32];
            *(v256_u *)(((char *)((void *)this)) + 32) = v57;
        }
    }
    v58 = *(float_u *)(this->f0x2d8_64 + 48);
    if (!(v58 >= 1.0f) || !(130.0f >= v58)) {
        v58 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v58 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v58)), 0, 32)));
    }
    this->f0x70_f32 = v58;
    v59 = this->f0x1c_32;
    if (__builtin_expect(!!((uint8_t)sub_141cb4230(v59) == 0), 0)) {
        if ((uint8_t)sub_140005970(((uint64_t)v59 & 0xffffffffffffff00) | this->f0x2c0_8) != 0) goto L_b26;
    }
    if ((this->f0x354_8 & 4) != 0) {
        local_108 = *(uint128_t *)(((char *)((void *)this)) + 48);
        v60 = *(uint128_t *)(((char *)((void *)this)) + 80);
        v61 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v60, v60, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_118 = v_fmuladd32x4(v_shuffle64x2(v61, v61, 1, 3), 0x4200000042000000, v60);
        if ((uint8_t)sub_14416fe50(&local_118, &local_108) != 0) {
            return 0;
        }
    }
L_b26:
    v62 = sub_14073fd80();
    v63 = ((char *)((void *)this)) + 80;
    v64 = *(uint128_t *)v63;
    v65 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v64, v64, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_128 = v_fmuladd32x4(v_shuffle64x2(v65, v65, 1, 3), 0x4200000042000000, v64);
    if ((uint8_t)sub_144175a30(this, &local_128, v62) == 0) {
        v66 = (struct s_144174c70_33 *)this->f0x2e0_64;
        if (v66->f0x39_8 == 1) {
            local_138 = *(uint128_t *)&local_f8[48];
            local_148 = *(uint128_t *)v63;
            v66 = (struct s_144174c70_33 *)sub_144175c90(this, &local_148, &local_138);
            if ((uint8_t)(uint64_t)v66 != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int8_t class_1465aea20::vf36()
{
    return this->f0x2d8_64 != 0;
}

void sub_1441753f0(struct class_1465aea20 *a1, void *a2)
{
    struct s_1441753f0_32 *v1, *v4;
    v256_t v2;
    void *v3, *v6;
    uint64_t v5, v11;
    uint32_t v7;
    uint128_t v8, v9, v10, v12, v13;
    uint8_t local_58[64];

    v1 = (struct s_1441753f0_32 *)a1->f0x258_64;
    v2 = *(v256_u *)(((char *)((void *)v1)) + 64);
    v3 = ((char *)(a2)) + 32;
    *(v256_u *)v3 = *(v256_u *)(((char *)((void *)v1)) + 96);
    *(v256_u *)a2 = v2;
    if ((a1->f0x354_8 & 1) == 0) {
        return;
    }
    v4 = (struct s_1441753f0_32 *)a1->f0x258_64;
    if (v4->f0x30_8 != 2) {
        return;
    }
    v5 = ((uint64_t)(sub_14520d610()));
    v6 = (void *)sub_144eb3780(v4->f0x9c_32);
    if (v5 != 0 && v6 != NULL) {
        v7 = (uint32_t)sub_1450e1d70(v6, ((void *)(v5)));
        if (v7 >= 0) {
            sub_1416c7c30(((struct s_14029a420_1 *)(local_58)), v4, (uint32_t)v7);
            v8 = *(uint128_t *)&local_58[48];
            v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v10 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9), v8));
            v11 = v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
            v12 = v_shuffle32x4(0, *(uint128_u *)&local_58[16], 4, 5, 6, 3);
            v13 = v_shuffle32x4(0, *(uint128_u *)&local_58[32], 4, 5, 6, 3);
            *(uint128_t *)a2 = *(uint128_t *)local_58;
            *(uint128_t *)(((char *)(a2)) + 16) = v12;
            *(uint128_t *)v3 = v13;
            *(uint128_t *)(((char *)(a2)) + 48) = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), ((uint128_t)v11 << 64) | v11, 0, 1, 2, 4);
        }
    }
    return;
}

uint64_t sub_144175500(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68;
    uint8_t v8;

    v1 = a5;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)(v1 + 48);
    v5 = *(uint128_t *)v1;
    v6 = *(uint128_t *)(v1 + 16);
    v7 = *(uint128_t *)(v1 + 32);
    if (*(uint8_t *)(((char *)(a1)) + 48) == 2) {
        v8 = *(uint8_t *)(((char *)(a1)) + 250) - 7;
        v1 = (v1 & 0xffffffffffffff00) | v8;
        if (v8 <= 1) {
            v9 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v6) & v_fcmp_olt32x4(0, v11);
            v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
            v15 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
            v16 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v13, v13, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v15, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v14, 0x3f800000)));
            v17 = v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v16, v16, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 1, 2, 4, 7), v15));
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = rsqrtps(v20);
            v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
            v23 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
            v24 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
            v25 = v_fmuladd32x4(v_fneg32x4(v24), v15, v_fmul32x4(v23, v14));
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = rsqrtps(v28);
            v5 = v_fmul32x4(v25, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29));
            v7 = v_shuffle32x4(v22, v7, 0, 1, 2, 7);
            v6 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v23), v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v24, v_shuffle32x4(v5, v5, 2, 0, 5, 7))), v6, 0, 1, 2, 7);
        }
    }
    v30 = v_fmul32x4(v2, u128(0x3c360b603c360b60, 0x3c360b603c360b60));
    v31 = v_ftosi_rtz32x4(v_fadd32x4((v30 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v30));
    v32 = v_sitof32x4(v31);
    v33 = v31 & u128(0x100000001, 0x100000001);
    v34 = v_fmuladd32x4(v32, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v32, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), v2)));
    v35 = v_fmul32x4(v34, v34);
    v36 = v_fmuladd32x4(v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v35, v34), v34);
    v37 = v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v38 = v_select32x4(v_eq32x4(v33, 0), v36, v37);
    v39 = v_select32x4(v_eq32x4(v31 & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000));
    v40 = v_shuffle32x4(v39, v39, 1, 1, 5, 5);
    v41 = v_select32x4(v_sub32x4(0, v33), v36, v37);
    v42 = v_select32x4(v_eq32x4(v_sub32x4(v31, v_eq32x4(v38, v38)) & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000));
    v43 = v_shuffle32x4(v42, v39, 2, 6, 3, 7);
    v44 = v_shuffle32x4(v42, v42, 1, 1, 5, 5);
    v45 = v_shuffle32x4(v43, 0x3f800000, 1, 0, 4, 4);
    v46 = v_fmul32x4(v_shuffle32x4(v39, v42, 0, 0, 4, 4), v45);
    v47 = v_fmuladd32x4(v46, v_fmul32x4(v40, u128(0x3f800000bf800000, 0x3f800000bf800000)), (uint128_t)(uint64_t)v_fmul32x4(v43, v44));
    v48 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v6, v_shuffle32x4(v7, v6, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3);
    v49 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = rsqrtps(v51);
    v53 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v51) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v51);
    v54 = rcpps(v53);
    v55 = v_select32x4(v_fcmp_oeq32x4(v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v54, u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54));
    v56 = v_fmul32x4(v47, v55);
    v57 = v_fmul32x4(v_fmul32x4(v45, v_fmul32x4(v_shuffle32x4(v42, v39, 0, 0, 4, 4), u128(0x3f8000003f800000, 0x3f800000bf800000))), v55);
    v58 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v46), v_fmul32x4(v44, u128(0x3f800000bf800000, 0x3f800000bf800000)), (uint128_t)(uint64_t)v_fmul32x4(v40, v43)), v55);
    v59 = (uint32_t)v56;
    v60 = (uint32_t)v57;
    v61 = (uint32_t)v58;
    v62 = (uint32_t)v48;
    v63 = v_fmuladd32x4(v7, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmuladd32x4(v5, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v4)));
    *(uint128_t *)a4 = v_fmuladd32x4(v7, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v5)));
    v64 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v65 = v_fadd32x4(v53, u128(0xbf800000bf800000, 0xbf800000bf800000));
    *(uint128_t *)(((char *)(a4)) + 16) = v_shuffle32x4(v_fmuladd32x4(v7, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v5))), v65, 0, 1, 2, 4);
    *(uint128_t *)(((char *)(a4)) + 32) = v_shuffle32x4(v_fmuladd32x4(v7, v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v5))), v65, 0, 1, 2, 6);
    v66 = v_shuffle32x4(v63, v4, 0, 1, 2, 7);
    v67 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v64), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v64, v64), v66));
    v68 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v67));
    *(uint128_t *)(((char *)(a4)) + 48) = v_shuffle32x4(v_shuffle32x4(v63, v_fmuladd32x4(v_fneg32x4(v67), u128(0x4200000042000000, 0x4200000042000000), v66), 4, 5, 2, 3), v_add16x8(v4, v_shuffle32x4(v68, v68, 0, 0, 0, 0)), 0, 1, 2, 7);
    return v1;
}

int32_t sub_144175a30(struct class_1465aea20 *a1, void *a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2, v12, v13;
    v256_t v3, v4, v5, v6, v7, v8;
    uint128_t v9, v10;
    struct s_140f0a560_0 *v11;
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    if (*(uint8_t *)(a1->f0x2e0_64 + 56) != 1) {
        return 0;
    }
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_140f0a580(((struct s_140f0a580_0 *)(local_db8)));
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
    } else {
        v1 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8c8[32] = v1;
            }
            memcpy(local_8a0, local_d90, v2);
            *(uint32_u *)&local_8c8[36] = v1;
        }
        v3 = *(v256_u *)&local_d90[1024];
        v4 = *(v256_u *)&local_d90[1101];
        v5 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
        v6 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_8a0[1101] = v4;
        *(v256_u *)&local_8a0[1088] = v5;
        *(v256_u *)&local_8a0[1024] = v3;
        v7 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_428 = v6;
        v8 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_428[32] = v7;
        *(v256_u *)&local_428[48] = v8;
    }
    *(ptr_u *)local_8c8 = local_428;
    *(uint64_u *)&local_8a0[1096] = a3;
    *(uint64_u *)&local_8a0[1104] = 0x400000;
    *(uint8_t *)&local_8a0[1129] = 1;
    v9 = *(uint128_t *)a2;
    v10 = *(uint32_u *)(a1->f0x2e0_64 + 68);
    v11 = (struct s_140f0a560_0 *)sub_144febb80(local_8c8);
    *(uint128_t *)local_db8 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    local_dc8 = v9;
    sub_140f0a560(v11, &local_dc8, local_db8);
    v12 = sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 0);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v13 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v13 && v13 != 0), 0)) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return v12;
}

int32_t sub_144175c90(struct class_1465aea20 *a1, void *a2, void *a3)
{
    struct s_1453ab2d0_0 *v1, *v2;
    struct s_1453ab2d0_0 *v3;
    uint64_t v4, v6, v8, v10;
    uint32_t v5, v9;
    void *v7;
    uint8_t local_48[48];

    *(uint128_t *)local_48 = 0;
    *(uint64_u *)&local_48[24] = 127;
    *(uint64_u *)&local_48[16] = 0xffffffff00000000;
    *(uint32_u *)&local_48[32] = 0;
    *(uint32_u *)&local_48[44] = 1000;
    v1 = (struct s_1453ab2d0_0 *)a1->f0x258_64;
    if (v1 != NULL) {
        sub_1453ab2d0(v1, 0, ((struct s_140003fc0_0 *)(local_48)));
        v2 = (struct s_1453ab2d0_0 *)a1->f0x258_64;
    } else {
        v2 = NULL;
    }
    v3 = (struct s_1453ab2d0_0 *)a1->f0x268_64;
    if (v3 != NULL && (void *)v2 != v3) {
        sub_1453ab2d0(v3, 0, ((struct s_140003fc0_0 *)(local_48)));
    }
    v4 = sub_145e8e710();
    if ((uint8_t)sub_145dedef0(a2, a3, *(uint32_u *)(a1->f0x2e0_64 + 68), v4, ((uint64_t)(local_48)), 0) == 0) {
        a1->f0x350_32 = 0;
        v5 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_1419e4b80)(1,   &v6);
        a1->f0x350_32 = a1->f0x350_32 + (uint32_t)v6;
        v7 = (void *)sub_144e76200();
        v8 = VCALL(v7, 5)(v7);
        v5 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        if (a1->f0x350_32 <= *(uint32_u *)(a1->f0x2e0_64 + ((uint64_t)(uint8_t)v8 << 2) + 60)) {
            if ((uint8_t)sub_141cb4230(a1->f0x1c_32) == 0) {
                v9 = ((uint64_t)a2 & 0xffffffffffffff00) | a1->f0x2c0_8;
                if ((uint8_t)sub_140005970(v9) != 0) {
                    v5 = (uint32_t)sub_1459cd3f0(v9, a1->f0x2c4_32);
                }
            }
        }
    }
    *(uint32_u *)&local_48[4] = 0;
    v10 = *(uint64_u *)&local_48[8];
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    return v5;
}

void class_1465aea20::dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465aea20_vtbl *)((void *)&g_1465aea20));
    v1 = this->f0x2d0_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
        this->f0x2d0_64 = 0;
        a2 = __clobbered_rdx;
    }
    ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->dtor(a2); return;
}

struct class_1465aeb50 *class_1465aeb50::ctor(struct s_140052c00_37 *a2)
{
    void *v1;

    ((struct class_1465ae2f0 *)((struct class_1465ae2f0 *)this))->ctor(((struct s_141c80690_1 *)(a2)));
    this->vt = ((struct class_1465aeb50_vtbl *)((void *)&g_1465aeb50));
    this->f0x2d0_64 = (uint64_t)a2;
    sub_144a28580(((struct s_144a28580_0 *)(((char *)((void *)this)) + 728)));
    sub_144a28580(((struct s_144a28580_0 *)(((char *)((void *)this)) + 768)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 808)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 836)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 864)));
    *(uint64_u *)(((char *)((void *)this)) + 896) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 904) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 912) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 920) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 928) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 936) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 944) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 960) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 992) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 1000) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1008) = 0;
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 1024)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 1052)));
    sub_1412fe370(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 1080)));
    this->f0x458_64 = 0;
    this->f0x460_64 = 0xffffffffffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 1128) = 0;
    this->f0x47c_64 = 0x3f800000;
    this->f0x478_32 = 0;
    this->f0x488_64 = 0;
    this->f0x490_32 = 0;
    this->f0x494_8 = this->f0x494_8 & 0xf8;
    v1 = (void *)sub_1411c5ea0(*(uint32_u *)(this->f0x2d0_64 + 48), ((struct class_14659e650 *)(*(uint64_u *)&g_146ddb6f0)));
    if (v1 != NULL) {
        this->f0x458_64 = sub_1411c5f00(v1, 0xb442603d);
    }
    return this;
}

struct class_1465aeb50 *class_1465aeb50::deleting_dtor(uint64_t a2)
{
    struct s_144175fa0_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->dtor(a2);
    if ((uint32_t)a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149a631f0));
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
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int8_t class_1465aeb50__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xd7082681 && a2 != 0xdeb1ccc5) {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0xfe12ce88);
    }
    return v1;
}

void *class_1465aeb50__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xdeb1ccc5;
    return a2;
}

int16_t class_1465aeb50::vf34()
{
    return *(uint16_u *)(this->f0x2d0_64 + 72);
}

void class_1465aeb50::vf35(uint32_t a2)
{
    this->f0x464_32 = a2;
    return;
}

int8_t class_1465aeb50::vf36()
{
    return this->f0x494_8 & 1;
}

uint128_t class_1465aeb50::vf38()
{
    struct s_144a25650_0 *v1;
    float v2;
    uint128_t v3;

    v1 = (struct s_144a25650_0 *)this->f0x458_64;
    v2 = *(float_u *)(this->f0x2d0_64 + 328);
    v3 = ~(uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
    this->f0x340_32 = v3;
    this->f0x35c_32 = v3;
    this->f0x418_32 = v3;
    this->f0x434_32 = v3;
    this->f0x450_32 = v3;
    if (v1 != NULL) {
        return sub_144a25650(v1, v2);
    }
    return v3;
}

void class_1465aeb50::dtor(uint64_t a2)
{
    void *v1;

    this->vt = ((struct class_1465aeb50_vtbl *)((void *)&g_1465aeb50));
    v1 = (void *)this->f0x458_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a2 = __clobbered_rdx;
    }
    ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->dtor(a2); return;
}

int8_t sub_144176190(struct s_144176190_0 *a1, void *a2)
{
    struct s_144176190_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9;

    *(uint32_u *)a2 = 0;
    if (__builtin_expect(!!((uint8_t)sub_141cb4230(a1->f0x1c_32) != 0), 0)) {
        return 0;
    }
    v1 = (struct s_144176190_32 *)a1->f0x2d0_64;
    if (v1->f0x80_8 != 1) {
        return 0;
    }
    if ((a1->f0x494_8 & 4) != 0) {
        v2 = v1->f0x94_f32;
    } else {
        v3 = v1->f0x58_f32;
        v4 = v1->f0x5c_f32;
        v5 = v1->f0x8c_f32;
        v6 = v1->f0x84_f32;
        v7 = a1->f0x490_f32;
        v8 = v4 - v3;
        if (v8 >= 1e-6f) {
            v9 = (v7 - v3) / v8;
            v2 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9))), v5 - v6, v6);
        } else {
            v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 <= v7), (uint128_t)as_u32(v5), (uint128_t)as_u32(v6)));
        }
    }
    *(float_u *)a2 = v2;
    return 1;
}

int8_t sub_144176250(struct s_144176250_0 *a1, void *a2)
{
    struct s_144176250_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9;

    *(uint32_u *)a2 = 0;
    if (__builtin_expect(!!((uint8_t)sub_141cb4230(a1->f0x1c_32) != 0), 0)) {
        return 0;
    }
    v1 = (struct s_144176250_32 *)a1->f0x2d0_64;
    if (v1->f0x80_8 != 1) {
        return 0;
    }
    if ((a1->f0x494_8 & 4) != 0) {
        v2 = v1->f0x98_f32;
    } else {
        v3 = v1->f0x58_f32;
        v4 = v1->f0x5c_f32;
        v5 = v1->f0x90_f32;
        v6 = v1->f0x88_f32;
        v7 = a1->f0x490_f32;
        v8 = v4 - v3;
        if (v8 >= 1e-6f) {
            v9 = (v7 - v3) / v8;
            v2 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9))), v5 - v6, v6);
        } else {
            v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 <= v7), (uint128_t)as_u32(v5), (uint128_t)as_u32(v6)));
        }
    }
    *(float_u *)a2 = v2;
    return 1;
}

struct class_1465aec90 *class_1465aec90::ctor(struct s_144176310_1 *a2)
{
    uint64_t v1, v3;
    uint8_t v2, v4;
    struct s_144176310_1 *v5;
    void *v6, *v7, *v8, *v9;

    ((struct class_1465ae2f0 *)((struct class_1465ae2f0 *)this))->ctor(((struct s_141c80690_1 *)(a2)));
    this->vt = ((struct class_1465aec90_vtbl *)((void *)&g_1465aec90));
    this->f0x2d0_64 = (uint64_t)a2;
    sub_1417c82d0(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 736)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 764)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 792)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 820)));
    *(uint64_u *)(((char *)((void *)this)) + 848) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)this)) + 856) = 0x4880000046a8c000;
    this->f0x360_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 880) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)this)) + 888) = 0x4880000046a8c000;
    *(v256_u *)(((char *)((void *)this)) + 896) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 928) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 936) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 944) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 960) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)this)) + 968) = 0x4880000046a8c000;
    *(v256_u *)(((char *)((void *)this)) + 976) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1008) = v256(0, 0, 0, 0);
    this->f0x410_64 = 0;
    this->f0x418_32 = 0x1ffff;
    this->f0x420_64 = 0;
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 1064)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 1092)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 1120)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 1148)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 1176)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 1204)));
    this->f0x4d0_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 1236) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1252) = v256(0, 0, 0, 0);
    this->f0x504_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)this)) + 1288) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1304) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 1312) = 0;
    v2 = this->f0x528_8;
    v1 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    v4 = (((uint32_t)v3 & 0x7fff) < 0x3fff) << 1;
    v5 = (struct s_144176310_1 *)this->f0x2d0_64;
    this->f0x528_8 = (v5->f0x148_8 << 7) | v4 | 0x20;
    this->f0x528_8 = (v2 & 0x80) | v4 | 0x20;
    this->f0x529_8 = this->f0x529_8 & 0xe4;
    v6 = (void *)sub_1411c5ea0(v5->f0x124_32, ((struct class_14659e650 *)(*(uint64_u *)&g_146ddb6f0)));
    if (v6 != NULL) {
        this->f0x3f8_64 = sub_1411c5f00(v6, 0xb442603d);
    }
    v7 = (void *)sub_1411c5ea0(*(uint32_u *)(this->f0x2d0_64 + 296), ((struct class_14659e650 *)(*(uint64_u *)&g_146ddb6f0)));
    if (v7 != NULL) {
        this->f0x400_64 = sub_1411c5f00(v7, 0xb442603d);
    }
    v8 = (void *)sub_1411c5ea0(*(uint32_u *)(this->f0x2d0_64 + 300), ((struct class_14659e650 *)(*(uint64_u *)&g_146ddb520)));
    if (v8 != NULL) {
        this->f0x408_64 = sub_1411c5f00(v8, 0x74ab6150);
    }
    v9 = (void *)sub_1411c5ea0(*(uint32_u *)(this->f0x2d0_64 + 304), ((struct class_14659e650 *)(*(uint64_u *)&g_146ddb520)));
    if (v9 != NULL) {
        this->f0x410_64 = sub_1411c5f00(v9, 0x74ab6150);
    }
    return this;
}

struct class_1465aec90 *class_1465aec90::deleting_dtor(uint64_t a2)
{
    struct s_1441765b0_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->dtor(a2);
    if ((uint32_t)a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149a631f0));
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
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int8_t class_1465aec90__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xa828e29d && a2 != 0xd7082681) {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0xfe12ce88);
    }
    return v1;
}

void *sub_1441766b0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa828e29d;
    return a2;
}

void class_1465aec90::vf11(struct s_1400016d0_33 *a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 608;
    if (this->f0x268_64 != (uint64_t)a2) {
        this->f0xc4_8 = this->f0xc4_8 | 8;
    }
    sub_1450bc1b0(((struct s_140030be0_0 *)(v1)), a2);
    if (a2 != NULL) {
        this->f0x528_8 = this->f0x528_8 | 1;
    }
    return;
}

int8_t class_1465aec90::vf23()
{
    struct class_1465aec90 *self = this;
    uint64_t rbp;
    struct s_144176700_32 *rbx;
    uint64_t v1, v3, v6, v19, v28, v68, v78, v91, v93, v94, v98, v104, v246, v247;
    uint8_t v2, v4, v7, v20, v79, v89;
    struct s_144176700_32 *v5, *v10, *v60;
    void *v8, *v24, *v46, *v50, *v59, *v81, *v87, *v102, *v132, *v137, *v138, *v139;
    uint128_t v9, v11, v12, v13, v14, v15, v16, v17, v32, v33, v34, v35, v36, v37, v38, v39, v47, v48,
        v49, v51, v52, v53, v54, v55, v56, v57, v58, v63, v64, v65, v66, v67, v77, v80, v83, v84, v85,
        v86, v88, v96, v97, v99, v100, v101, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v118, v119, v120, v121, v126, v127, v128, v129, v130, v131, v133, v134, v135, v136, v140, v141,
        v142, v143, v144, v145, v146, v147, v148, v149, v153, v154, v155, v156, v157, v158, v160, v161,
        v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177,
        v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193,
        v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209,
        v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225,
        v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241,
        v242, v243, v244, v245, v250, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263,
        v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279,
        v280, v281, v282, v283, v286, v287, v288, v289, v290, v291, v292, v293, v294, v295, v296, v297,
        v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312;
    struct s_144176700_34 *v18, *v21;
    uint32_t v22, v25, v26, v27, v29, v30, v31, v40, v41, v42, v43, v44, v45, v61, v82, v90, v95, v103,
        v159, v249, v313;
    struct s_144176700_35 *v23;
    struct s_144e40a00_0 *v62;
    struct s_144176700_36 *v69, *v105, *v116, *v150;
    float v70, v71, v72, v73, v74, v75, v76, v117, v122, v123, v124, v151, v152;
    struct s_145e89ba0_0 *v92;
    bool v125;
    int8_t v248;
    struct s_145e8a0c0_0 *v251;
    v256_t v252, v285;
    struct s_145e8a0c0_0 *v284;
    uint8_t local_238[32];
    uint32_t local_210;
    uint32_t local_20c;
    uint8_t local_208[64];
    uint8_t local_1c8[68];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];

    if (__builtin_expect(!!((uint8_t)sub_141cb4230(self->f0x1c_32) == 0), 0)) {
        rbx = (struct s_144176700_32 *)(((uint64_t)rbx & 0xffffffffffffff00) | self->f0x2c0_8);
        if (__builtin_expect(!!((uint8_t)sub_140005970((uint32_t)(uint64_t)rbx) != 0), 0)) {
            if ((uint8_t)sub_1459cd3f0((uint32_t)(uint64_t)rbx, self->f0x2c4_32) == 0) goto L_b4;
        }
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v1);
    self->f0x4d8_32 = v1;
L_b4:
    v2 = self->f0x528_8;
    v3 = (__clobbered_rcx & 0xffffffffffffff00) | v2;
    if ((v2 & 1) == 0) {
        v4 = (uint8_t)v3 & 0xdf;
        self->f0x528_8 = v4;
        return 0;
    }
    v5 = (struct s_144176700_32 *)self->f0x268_64;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v4 = v2 & 0xde;
        self->f0x528_8 = v4;
        return 0;
    }
    if (v5->f0x30_8 == 2) {
        if ((uint8_t)(v5->f0xfa_8 - 12) < 3) {
            v4 = (uint8_t)v3 & 0xdf;
            self->f0x528_8 = v4;
            return 0;
        }
    }
    if ((v2 & 0x40) == 0) {
        v6 = sub_144178af0(self);
        v7 = (self->f0x528_8 & 0xdf) | ((uint8_t)v6 << 5);
        self->f0x528_8 = v7;
        v3 = (__clobbered_rcx & 0xffffffffffffff00) | v7;
    }
    if (((uint8_t)v3 & 0x20) == 0) {
        return 0;
    }
    v8 = ((char *)((void *)self)) + 80;
    v9 = *(uint128_t *)v8;
    if (__builtin_expect(!!((uint8_t)sub_140005970((v3 & 0xffffffffffffff00) | self->f0x2c0_8) == 0), 0)) {
        v10 = (struct s_144176700_32 *)self->f0x268_64;
        v11 = self->f0x380_32;
        v12 = self->f0x388_32;
        v13 = *(uint128_t *)(((char *)((void *)v10)) + 112);
        v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v15 = self->f0x384_32;
        v16 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v10)) + 96), v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v10)) + 80), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v10)) + 64), v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13))));
    } else {
        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v9);
        v18 = ((struct s_14003d350_38 *)(*(ptr_u *)(sub_14510c5f0() + 40)));
        v19 = sub_144ea4d00();
        if (v18 != NULL) {
            v20 = (*(int8_t *)(v19 + 306) < 0) & *(uint8_t *)(v19 + 307);
            v21 = v20 == 0 ? v18 : NULL;
            if (v18->f0x30_8 == 2 && v20 == 0) {
                v22 = self->f0x418_32;
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                if (v22 != 0x1ffff) {
                    v24 = (void *)v23->f0x28_64;
                    v25 = v22 & 0x1ffff;
                    v26 = *(uint32_u *)(((char *)(v24)) + ((uint64_t)v25 << 2));
                    v27 = v23->f0x30_32;
                    if ((~v26 & v27) == 0 && (v26 & 0x7fe0000) == (v22 & 0xfffe0000) && (uint64_t)v21 == v23->f0x8_32 * v25 + v23->f0x0_64) {
                        v28 = v25;
                        v29 = v27;
                        v30 = v22;
                        v31 = v28;
                        goto L_b112;
                    }
                }
                v32 = *(uint128_t *)(((char *)((void *)v21)) + 112);
                v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v34 = v_fadd32x4(v16, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v33, v33, 1, 3)), 0x4200000042000000, v_fneg32x4(v32)));
                v35 = v_shuffle32x4(v_fmul32x4(v34, *(uint128_u *)(((char *)((void *)v21)) + 64)), 0, 0, 1, 2, 7);
                v36 = v_shuffle32x4(v_fmul32x4(v34, *(uint128_u *)(((char *)((void *)v21)) + 80)), 0, 0, 1, 2, 7);
                v37 = v_shuffle32x4(v_fmul32x4(v34, *(uint128_u *)(((char *)((void *)v21)) + 96)), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v36, 0, 2, 4, 6), v_shuffle32x4(v37, v36, 1, 3, 5, 7));
                v39 = v_fadd32x4(v_shuffle32x4(v35, v36, 0, 2, 4, 6), v_shuffle32x4(v35, v36, 1, 3, 5, 7));
                *(uint128_t *)&self->f0x380_32 = v_fadd32x4(v_shuffle32x4(v39, v38, 0, 2, 4, 6), v_shuffle32x4(v39, v38, 1, 3, 5, 7));
                v40 = (uint32_t)(((uint64_t)v21 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
                v41 = (*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v40 << 2)) & 0xfffe0000) | v40;
                self->f0x418_32 = v41;
                if (v41 == 0x1ffff) goto L_b20;
                v24 = (void *)v23->f0x28_64;
                v28 = v40;
                v29 = v23->f0x30_32;
                v30 = v41;
                v31 = v40;
                goto L_b112;
            }
        }
        v42 = self->f0x418_32;
        if (v42 == 0x1ffff) goto L_b20;
        v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v28 = v42 & 0x1ffff;
        v24 = (void *)v23->f0x28_64;
        v43 = v23->f0x30_32;
        v44 = *(uint32_u *)(((char *)(v24)) + (v28 << 2));
        if ((~v44 & v43) != 0) {
            v29 = v43;
            v30 = v42;
            v31 = v28;
        } else if ((v44 & 0x7fe0000) != (v42 & 0xfffe0000)) {
            v29 = v43;
            v30 = v42;
            v31 = v28;
        } else {
            if (v23->f0x0_64 != 0) {
                self->f0x418_32 = 0x1ffff;
                goto L_b20;
            }
            v29 = v43;
            v30 = v42;
            v31 = v28;
        }
    L_b112:
        v45 = *(uint32_u *)(((char *)(v24)) + (v28 << 2));
        if ((~v45 & v29) == 0) {
            if ((v45 & 0x7fe0000) == (v30 & 0xfffe0000)) {
                v46 = (void *)v23->f0x0_64;
                if (v46 != NULL) {
                    v47 = self->f0x380_32;
                    v48 = self->f0x384_32;
                    v49 = self->f0x388_32;
                    v50 = ((char *)(v46)) + v31 * v23->f0x8_32;
                    v51 = *(uint128_t *)(((char *)(v50)) + 112);
                    v52 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v53 = v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), *(uint128_u *)(((char *)(v50)) + 96), v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)(((char *)(v50)) + 80), v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)(((char *)(v50)) + 64), v51)));
                    v54 = v_shuffle32x4(v53, v51, 0, 1, 2, 7);
                    v55 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v52, v52), v54));
                    v56 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v55));
                    v57 = v_shuffle32x4(v_shuffle32x4(v53, v_fmuladd32x4(v_fneg32x4(v55), u128(0x4200000042000000, 0x4200000042000000), v54), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v51), 0, 1, 2, 7);
                    v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v16 = v_fmuladd32x4(v_shuffle64x2(v58, v58, 1, 3), 0x4200000042000000, v57);
                    *(uint128_t *)(((char *)((void *)self)) + 880) = v16;
                }
            }
        }
    }
L_b20:
    v59 = (void *)sub_144e76200();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v59, 5))(v59)   != 0) {
        self->vt->vf38(self);
    }
    if (self->f0x500_f32 >= 1e-6f) {
        v60 = (struct s_144176700_32 *)self->f0x268_64;
        v61 = v60->f0x30_32;
        if (((uint32_t)28 >> (v61 & 0x1f)) & 1) {
            v62 = (struct s_144e40a00_0 *)((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(v60->f0x9c_32, 28);
            if (v62 == NULL) {
                v63 = 0;
            } else {
                sub_144e40a00(v62, local_1c8);
                v63 = *(uint128_t *)local_1c8;
            }
            v64 = *(uint128_t *)(((char *)((void *)self)) + 912);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v64, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v64, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
                v64 = *(uint128_t *)(((char *)((void *)self)) + 48);
            }
            v65 = v_shuffle32x4(v_fmul32x4(v64, v63), 0, 0, 1, 2, 7);
            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v68 = __clobbered_rcx;
        } else {
            v67 = 0;
            v68 = v61;
        }
        v69 = (struct s_144176700_36 *)self->f0x2d0_64;
        v70 = v69->f0x180_f32;
        v71 = v69->f0x184_f32;
        v72 = v69->f0x18c_f32;
        v73 = v69->f0x188_f32;
        v74 = f32_max_x86(as_f32((uint32_t)v67 ^ 0x80000000), as_f32((uint32_t)v67));
        v75 = v71 - v70;
        if (v75 >= 1e-6f) {
            v76 = (v74 - v70) / v75;
            v77 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v76 < 0.0f) & as_u32(f32_min_x86(1.0f, v76))), v72 - v73, v73));
        } else {
            v77 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v71 <= v74), (uint128_t)as_u32(v72), (uint128_t)as_u32(v73));
        }
        if ((self->f0xc4_8 & 0xc) != 0) {
            v78 = sub_1459cd420((v68 & 0xffffffffffffff00) | self->f0x2c0_8, self->f0x2c4_32);
            v79 = (uint32_t)v78 != 0;
        } else {
            v79 = 0;
        }
        if (v74 >= v70) {
            v80 = v_select32x4(insert128(v67, (uint32_t)-(int32_t)(as_f32((uint32_t)v67) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v67, (uint32_t)-(int32_t)(as_f32((uint32_t)v67) == 0.0f), 0, 32) & 0x3f800000);
        } else {
            v80 = self->f0x504_32;
        }
        self->f0x504_32 = v80;
        v81 = ((char *)((void *)self)) + 1092;
        v82 = v69->f0x198_32;
        if (v79 != 0) {
            v83 = 0;
            v77 = 0;
        } else {
            v83 = v69->f0x194_32;
        }
        ((void (*)(FD_ANYARGS))sub_140b6a2b0)(v81, v80, v83, v82, 0,   &v84);
        ((void (*)(FD_ANYARGS))sub_140b6a2b0)(((char *)((void *)self)) + 1064, insert128(v84, as_u32(as_f32((uint32_t)v84) * self->f0x500_f32), 0, 32), v77, *(uint32_u *)(self->f0x2d0_64 + 400), 0,   &v85);
        v86 = (uint32_t)v85;
        v16 = v_fmuladd32x4(*(uint128_t *)(((char *)((void *)self)) + 912), v_shuffle32x4(v86, v86, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)self)) + 880));
    }
    local_128 = v16;
    sub_14417a020(self, local_1c8, &local_128);
    v87 = ((char *)((void *)self)) + 976;
    *(uint128_t *)v87 = *(uint128_t *)local_1c8;
    *(uint128_t *)local_238 = *(uint128_t *)v87;
    v88 = *(uint32_u *)&local_238[8];
    v89 = self->f0x529_8 & 2;
    *(uint128_t *)&local_238[16] = *(uint128_t *)local_238;
    if (v89 == 0) {
        if (*(uint8_t *)(self->f0x2d0_64 + 289) != 1) goto L_b59;
    }
    rbx = (struct s_144176700_32 *)self->f0x268_64;
    v90 = rbx->f0x30_32;
    if (__builtin_expect(!!(((uint32_t)28 >> (v90 & 0x1f)) & 1), 0)) {
        if ((uint8_t)v90 != 3) {
            v91 = 1040;
        } else if (sub_144f03110(rbx->f0x9c_32) != 0) {
            v91 = 1032;
        } else {
            v91 = 1040;
        }
        v92 = ((struct s_145e89ba0_0 *)(*(ptr_u *)(((char *)((void *)self)) + v91)));
        if (v92 != NULL) {
            *(uint128_t *)local_1c8 = 0;
            v93 = sub_141cb4230(self->f0x1c_32);
            v94 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v93 == 0) {
                v95 = (rbp & 0xffffffffffffff00) | self->f0x2c0_8;
                if ((uint8_t)sub_140005970(v95) != 0) {
                    v94 = (uint32_t)sub_1459cd3f0(v95, self->f0x2c4_32);
                }
            }
            v96 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v97 = v_fround_rtz32x4(v_fmul32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v96), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v96, v96)));
            v98 = v_truncsats32to16x4(v_ftosi_rtz32x4(v97));
            local_138 = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v97), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), ((uint128_t)v98 << 64) | v98, 0, 1, 2, 4);
            sub_145e89ba0(v92, rbx, &local_138, v94, ((uint64_t)(local_1c8)), 0);
            v99 = v_fadd32x4(*(uint128_t *)&local_238[16], *(uint128_u *)local_1c8);
            *(uint128_t *)local_238 = v99;
            v88 = v_shuffle64x2(v99, v99, 1, 2);
        }
    }
L_b59:
    if ((self->f0xc4_8 & 0xc) != 0) {
        v100 = 0;
        v101 = *(uint32_u *)(self->f0x2d0_64 + 312);
        v102 = ((char *)((void *)self)) + 720;
    } else if ((uint8_t)sub_141cb4230(self->f0x1c_32) == 0) {
        v103 = ((uint64_t)rbx & 0xffffffffffffff00) | self->f0x2c0_8;
        if ((uint8_t)sub_140005970(v103) == 0) {
            v100 = 0;
            v101 = *(uint32_u *)(self->f0x2d0_64 + 312);
            v102 = ((char *)((void *)self)) + 720;
        } else {
            v104 = sub_1459cd3f0(v103, self->f0x2c4_32);
            v105 = (struct s_144176700_36 *)self->f0x2d0_64;
            v101 = v105->f0x138_32;
            if (__builtin_expect(!!((uint8_t)v104 != 0), 0)) {
                v100 = 0;
                v102 = ((char *)((void *)self)) + 720;
            } else {
                v100 = v105->f0x134_32;
                v102 = ((char *)((void *)self)) + 720;
            }
        }
    } else {
        v100 = 0;
        v101 = *(uint32_u *)(self->f0x2d0_64 + 312);
        v102 = ((char *)((void *)self)) + 720;
    }
    ((void (*)(FD_ANYARGS))sub_140b6a2b0)(((char *)((void *)self)) + 1148, v88, v100, v101, 0,   &v106);
    *(uint32_u *)&local_238[8] = v106;
    v107 = *(uint128_t *)local_238;
    v108 = v_fsub32x4(v107, v16);
    v109 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
    v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
    v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
    v112 = rsqrtps(v111);
    v113 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v111), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v112, v112), v111), u128(0x3f0000003f000000, 0x3f0000003f000000)), v112, v112), v108), 0x3f80000000000000);
    v114 = v_shuffle64x2(v113, v113, 1, 2);
    if (!(as_f32((uint32_t)v114) > -1.0f)) {
        v115 = 0xbfc90fdb;
    } else if (!(1.0f > as_f32((uint32_t)v114))) {
        v115 = 0x3fc90fdb;
    } else {
        v115 = asinf(v114);
    }
    v116 = ((struct s_144176700_36 *)(*(ptr_u *)v102));
    v117 = 0.017453292f * v116->f0x1b0_f32;
    v118 = v_select32x4(insert128(v115, (uint32_t)-(int32_t)(as_f32((uint32_t)v115) < v117), 0, 32), insert128(0x3c8efa35, as_u32(v117), 0, 32), insert128(0x3c8efa35, as_u32(f32_min_x86(0.017453292f * v116->f0x1b4_f32, as_f32((uint32_t)v115))), 0, 32));
    if (as_f32((uint32_t)sub_1452a1570(insert128(v118, as_u32(as_f32((uint32_t)v118) - as_f32((uint32_t)v115)), 0, 32))) >= 1e-6f) {
        v119 = v_fsub32x4(v16, v107);
        v120 = v_shuffle32x4(v_fmul32x4(v119, v119), 0, 0, 1, 2, 7);
        v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
        v122 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7)));
        v123 = as_f32(rsqrtss(as_u32(v122)));
        v124 = f32_fma(f32_fma(v123 * v123 * v122, -0.5f, 0.5f), v123, v123) * v122;
        v125 = 1.1754944e-38f <= v122;
        v16 = v_shuffle32x4(v16, insert128(v106, as_u32(as_f32((uint32_t)v106) - as_f32((uint32_t)-(int32_t)v125 & as_u32(v124)) * (as_f32((uint32_t)v118) * as_f32((uint32_t)as_u128(sinf(v115)))) / as_f32((uint32_t)v115)), 0, 32), 0, 1, 4, 3);
        v126 = v_fsub32x4(v107, v16);
        v127 = v_shuffle32x4(v_fmul32x4(v126, v126), 0, 0, 1, 2, 7);
        v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
        v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
        v130 = rsqrtps(v129);
        v113 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v129), v_fmul32x4(v126, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v130, v130), v129), u128(0x3f0000003f000000, 0x3f0000003f000000)), v130, v130)), 0x3f80000000000000);
    }
    sub_144a20400(local_208, ((struct s_14076ff70_0 *)(((char *)((void *)self)) + 1176)), v116->f0x1c4_32, v116->f0x1c8_32, v116->f0x1c0_32);
    v131 = *(uint32_u *)local_208;
    v132 = ((char *)((void *)self)) + 944;
    v133 = *(uint128_t *)v132;
    v134 = *(uint32_u *)&local_208[4];
    v135 = *(uint32_u *)&local_208[8];
    v136 = *(uint128_t *)(((char *)((void *)self)) + 880);
    v137 = ((char *)((void *)self)) + 32;
    v138 = ((char *)((void *)self)) + 48;
    v139 = ((char *)((void *)self)) + 64;
    v140 = v_fmuladd32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), *(uint128_u *)v139, v_fmuladd32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), *(uint128_u *)v138, v_fmuladd32x4(v_shuffle32x4(v131, v131, 0, 0, 0, 0), *(uint128_u *)v137, v133)));
    *(uint128_t *)v132 = v140;
    if (self->f0x500_f32 >= 1e-6f) {
        v136 = v16;
    }
    v141 = v_fadd32x4(v136, v140);
    v142 = v_fsub32x4(v107, v141);
    v143 = v_shuffle32x4(v_fmul32x4(v142, v142), 0, 0, 1, 2, 7);
    v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
    v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
    v146 = rsqrtps(v145);
    v147 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v145), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v146, v146), v145), u128(0x3f0000003f000000, 0x3f0000003f000000)), v146, v146), v142), 0x3f80000000000000);
    v148 = v_shuffle64x2(v147, v147, 1, 2);
    if (!(as_f32((uint32_t)v148) > -1.0f)) {
        v149 = 0xbfc90fdb;
    } else if (!(1.0f > as_f32((uint32_t)v148))) {
        v149 = 0x3fc90fdb;
    } else {
        v149 = asinf(v148);
    }
    v150 = ((struct s_144176700_36 *)(*(ptr_u *)v102));
    v151 = 0.017453292f * v150->f0x1b0_f32;
    v152 = as_f32((uint32_t)v_select32x4(insert128(v149, (uint32_t)-(int32_t)(as_f32((uint32_t)v149) < v151), 0, 32), insert128(0x3c8efa35, as_u32(v151), 0, 32), insert128(0x3c8efa35, as_u32(f32_min_x86(0.017453292f * v150->f0x1b4_f32, as_f32((uint32_t)v149))), 0, 32)));
    if (f32_lessgreater(v152, as_f32((uint32_t)v149)) || f32_unordered(v152, as_f32((uint32_t)v149))) {
        *(uint128_t *)v132 = v133;
        v141 = v16;
        v147 = v113;
    }
    if (__builtin_expect(!!((uint32_t)sub_1459cd420((__clobbered_rcx & 0xffffffffffffff00) | self->f0x2c0_8, self->f0x2c4_32) != 0), 1)) {
        if (v150->f0x1fc_8 == 1) {
            v153 = *(uint128_t *)&local_238[16];
            *(uint8_t *)&local_1c8[36] = 0;
            *(uint128_t *)local_1c8 = v141;
            *(uint128_t *)&local_1c8[16] = v153;
            *(uint32_u *)&local_1c8[32] = self->f0x70_32;
            sub_14417a170(((struct s_14417a170_0 *)(((char *)((void *)v150)) + 508)), ((struct s_1406046d0_16 *)(local_1c8)), ((struct s_14417a170_2 *)(((char *)((void *)self)) + 736)), local_238);
            v154 = v_fsub32x4(*(uint128_t *)local_238, v141);
            v155 = v_shuffle32x4(v_fmul32x4(v154, v154), 0, 0, 1, 2, 7);
            v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
            v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
            v158 = rsqrtps(v157);
            v147 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v157), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v158, v158), v157), u128(0x3f0000003f000000, 0x3f0000003f000000)), v158, v158), v154), 0x3f80000000000000);
            v150 = (struct s_144176700_36 *)self->f0x2d0_64;
        }
    }
    *(uint128_t *)&local_208[48] = v141;
    *(uint64_u *)&local_1c8[60] = 0;
    *(uint128_t *)local_1c8 = v141;
    *(uint128_t *)&local_1c8[32] = v147;
    *(uint128_t *)&local_1c8[16] = *(uint128_t *)v87;
    *(uint32_u *)&local_1c8[48] = self->f0x70_32;
    v159 = v150->f0x19c_32;
    *(uint32_u *)&local_1c8[56] = v159;
    *(uint32_u *)&local_1c8[52] = v159;
    sub_14417a970(((struct s_14417a970_0 *)(local_1c8)), &local_20c, &local_210);
    v160 = v_shuffle32x4(v_fmul32x4(v147, v147), 0, 0, 1, 2, 7);
    v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
    *(uint64_u *)&local_208[16] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_208[24] = 0x7fffffff7fffffff;
    v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
    v163 = rsqrtps(v162);
    v164 = v_fcmp_olt32x4(0, v162) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v163, v163), v162), u128(0x3f0000003f000000, 0x3f0000003f000000)), v163, v163), v147);
    v165 = v_shuffle32x4(v164, v164, 1, 2, 4, 7);
    v166 = v_shuffle32x4(v164, v164, 2, 0, 5, 7);
    v167 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v164, v164, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v166, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v165, 0x3f800000)));
    v168 = v_fmuladd32x4(v_fneg32x4(v165), v_shuffle32x4(v167, v167, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v167, v167, 1, 2, 4, 7), v166));
    v169 = v_shuffle32x4(v_fmul32x4(v168, v168), 0, 0, 1, 2, 7);
    v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
    v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
    v172 = rsqrtps(v171);
    v173 = v_fmul32x4(v168, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v172, v172), v171), u128(0x3f0000003f000000, 0x3f0000003f000000)), v172, v172));
    v174 = v_shuffle32x4(v173, v173, 2, 0, 5, 7);
    v175 = v_shuffle32x4(v173, v173, 1, 2, 4, 7);
    *(uint128_t *)&local_208[32] = v173;
    v176 = v_fmuladd32x4(v_fneg32x4(v175), v166, v_fmul32x4(v174, v165));
    v177 = v_shuffle32x4(v_fmul32x4(v176, v176), 0, 0, 1, 2, 7);
    v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
    v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
    v180 = rsqrtps(v179);
    v181 = v_fmul32x4(v176, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v180, v180), v179), u128(0x3f0000003f000000, 0x3f0000003f000000)), v180, v180));
    v182 = v_fmuladd32x4(v_fneg32x4(v174), v_shuffle32x4(v181, v181, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v181, v181, 2, 0, 5, 7), v175));
    v183 = local_20c;
    v184 = v_shuffle32x4(v183, v183, 0, 0, 0, 0);
    v185 = (uint128_t)as_u32(as_f32((uint32_t)v184) * 0.63661975f);
    v186 = v_shuffle32x4(v185, v185, 0, 0, 0, 0);
    v187 = v_ftosi_rtz32x4(v_fadd32x4(v186, (v186 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v188 = v_sitof32x4(v187);
    v189 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v188, v_fmuladd32x4(v188, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v184));
    v190 = v_fmul32x4(v189, v189);
    v191 = v_fmuladd32x4(v_fmul32x4(v190, v189), v_fmuladd32x4(v190, v_fmuladd32x4(v190, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v189);
    v192 = v_fmuladd32x4(v190, v_fmuladd32x4(v190, v_fmuladd32x4(v190, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v193 = v187 & u128(0x100000001, 0x100000001);
    v194 = v_select32x4(v_eq32x4(v193, 0), v191, v192);
    v195 = v_select32x4(v_sub32x4(0, v193), v191, v192);
    v196 = v194 ^ u128(0x8000000080000000, 0x8000000080000000);
    v197 = v_eq32x4(v187 & u128(0x200000002, 0x200000002), 0);
    v198 = v_select32x4(v197, v194, v196);
    v199 = v_eq32x4(v197, v197);
    v200 = v_select32x4(v_eq32x4(v_sub32x4(v187, v_eq32x4(v196, v196)) & u128(0x200000002, 0x200000002), 0), v195, v195 ^ u128(0x8000000080000000, 0x8000000080000000));
    v201 = v_fmuladd32x4(v182, v198, v_fmul32x4(v181, v200));
    v202 = v_fmuladd32x4(v_fneg32x4(v181), v198, v_fmul32x4(v182, v200));
    v203 = local_210;
    v204 = v_shuffle32x4(v203, v203, 0, 0, 0, 0);
    v205 = *(uint128_t *)&local_208[16];
    v206 = (uint128_t)as_u32(as_f32((uint32_t)v204) * 0.63661975f);
    v207 = v_shuffle32x4(v206, v206, 0, 0, 0, 0);
    v208 = v_ftosi_rtz32x4(v_fadd32x4(v207, (v207 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v209 = v_sitof32x4(v208);
    v210 = v_fmuladd32x4(v209, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v209, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v204));
    v211 = v_fmul32x4(v210, v210);
    v212 = v_fmuladd32x4(v_fmul32x4(v211, v210), v_fmuladd32x4(v211, v_fmuladd32x4(v211, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v210);
    v213 = v_fmuladd32x4(v211, v_fmuladd32x4(v211, v_fmuladd32x4(v211, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v214 = v208 & u128(0x100000001, 0x100000001);
    v215 = v_select32x4(v_eq32x4(v214, 0), v212, v213);
    v216 = v_select32x4(v_sub32x4(0, v214), v212, v213);
    v217 = v_select32x4(v_eq32x4(v208 & u128(0x200000002, 0x200000002), 0), v215, v215 ^ u128(0x8000000080000000, 0x8000000080000000));
    v218 = v_select32x4(v_eq32x4(v_sub32x4(v208, v199) & u128(0x200000002, 0x200000002), 0), v216, v216 ^ u128(0x8000000080000000, 0x8000000080000000));
    v219 = *(uint128_t *)&local_208[32];
    v220 = v_fmuladd32x4(v219, v217, v_fmul32x4(v202, v218));
    v221 = v_fmuladd32x4(v_fneg32x4(v217), v202, v_fmul32x4(v218, v219));
    v222 = v_shuffle32x4(v_fmul32x4(v220, v220), 0, 0, 1, 2, 7);
    v223 = v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
    v224 = v_shuffle32x4(v_fmul32x4(v221, v221), 0, 0, 1, 2, 7);
    v225 = v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7));
    v226 = v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7));
    v227 = v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7));
    v228 = v_shuffle32x4(v_fmul32x4(v201, v201), 0, 0, 1, 2, 7);
    v229 = v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
    v230 = v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7));
    v231 = rsqrtps(v230);
    v232 = rsqrtps(v226);
    v233 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v231, v231), v230), u128(0x3f0000003f000000, 0x3f0000003f000000)), v231, v231), v201);
    v234 = rsqrtps(v227);
    v235 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v232, v232), v226), u128(0x3f0000003f000000, 0x3f0000003f000000)), v232, v232), v220);
    v236 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v234, v234), v227), u128(0x3f0000003f000000, 0x3f0000003f000000)), v234, v234), v221);
    v237 = v_shuffle32x4(v_fmul32x4(v236, v235), 0, 0, 1, 2, 7);
    v238 = v_shuffle32x4(v_fmul32x4(v236, v233), 0, 0, 1, 2, 7);
    v239 = v_fadd32x4(v_shuffle32x4(v237, v237, 0, 2, 4, 6), v_shuffle32x4(v237, v237, 1, 3, 5, 7));
    v240 = v_fadd32x4(v_shuffle32x4(v238, v238, 0, 2, 4, 6), v_shuffle32x4(v238, v238, 1, 3, 5, 7));
    v241 = v_shuffle32x4(v_fmul32x4(v235, v233), 0, 0, 1, 2, 7);
    v242 = v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7));
    if ((~(v_fcmp_ole32x4(v_fmax_x86_32x4(v205 & v_fadd32x4(v_shuffle32x4(v242, v242, 0, 2, 4, 6), v_shuffle32x4(v242, v242, 1, 3, 5, 7)), v_fmax_x86_32x4(v205 & v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7)), v205 & v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7)))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v205 & v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v230), v_fmax_x86_32x4(v205 & v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v226), v205 & v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v227))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & v199) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v205 & v201, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v205 & v220, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v205 & v221, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    *(uint128_t *)v137 = v201;
                    *(uint128_t *)v138 = v_shuffle32x4(v220, *(uint128_u *)v138, 0, 1, 2, 7);
                    *(uint128_t *)v139 = v_shuffle32x4(v221, *(uint128_u *)v139, 0, 1, 2, 7);
                }
            }
        }
    }
    v243 = *(uint128_t *)&local_208[48];
    v244 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v245 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v244), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v244, v244), v243));
    v246 = v_truncsats32to16x4(v_ftosi_rtz32x4(v245));
    *(uint128_t *)v8 = v_shuffle32x4(v_shuffle32x4(v243, v_fmuladd32x4(v_fneg32x4(v245), u128(0x4200000042000000, 0x4200000042000000), v243), 4, 5, 2, 3), ((uint128_t)v246 << 64) | v246, 0, 1, 2, 4);
    v247 = self->vt->vf39(self);
    v248 = self->f0x528_8;
    if ((uint8_t)v247 == 0) {
        v3 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)v248;
        v4 = (uint8_t)v3 & 0xdf;
        self->f0x528_8 = v4;
        return 0;
    }
    if (v248 < 0) {
        local_148 = v243;
        sub_14417ac70(self, &local_148);
    } else {
        local_158 = v243;
        sub_14417adc0(self, &local_158);
    }
    if (*(uint8_t *)(*(uint64_u *)v102 + 484) == 1) {
        v249 = self->f0x1c_32;
        if (__builtin_expect(!!((uint8_t)sub_141cb4230(v249) == 0), 1)) {
            if ((uint8_t)sub_140005970(((uint64_t)v249 & 0xffffffffffffff00) | self->f0x2c0_8) != 0) goto L_b99;
        }
    }
    v250 = *(uint128_t *)&local_238[16];
    local_178 = v243;
    local_168 = v250;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))self->vt->vf40)(self, &local_178, &local_168)   == 0), 0)) {
        self->f0x528_8 = self->f0x528_8 & 0xfe;
        return 0;
    }
L_b99:
    if ((self->f0x529_8 & 1) != 0) {
        if (*(uint8_t *)(self->f0x268_64 + 48) != 2) {
            v251 = (struct s_145e8a0c0_0 *)self->f0x400_64;
            if (v251 == NULL) goto L_b117;
            v252 = *(v256_u *)v137;
            *(v256_u *)&local_118[16] = *(v256_u *)v138;
            *(v256_u *)local_118 = v252;
            v253 = *(uint128_t *)v8;
            v254 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v253, v253, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v255 = *(uint128_t *)local_208;
            v256 = v_shuffle32x4(v_fmul32x4(v255, v255), 0, 0, 1, 2, 7);
            v257 = v_fadd32x4(v_shuffle32x4(v256, v256, 0, 2, 4, 6), v_shuffle32x4(v256, v256, 1, 3, 5, 7));
            *(uint128_t *)&local_118[48] = v_fmuladd32x4(v_shuffle64x2(v254, v254, 1, 3), 0x4200000042000000, v253);
            sub_145e8a0c0(v251, ((struct s_140676570_33 *)(local_118)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v257, v257, 0, 2, 4, 6), v_shuffle32x4(v257, v257, 1, 3, 5, 7))) >= 1e-12f);
            v258 = *(uint128_t *)&local_118[16];
            v259 = *(uint128_t *)&local_118[32];
            v260 = *(uint128_t *)local_118;
            v261 = v_shuffle32x4(v_fmul32x4(v259, v259), 0, 0, 1, 2, 7);
            v262 = v_shuffle32x4(v_fmul32x4(v258, v258), 0, 0, 1, 2, 7);
            v263 = v_fadd32x4(v_shuffle32x4(v262, v262, 0, 2, 4, 6), v_shuffle32x4(v262, v262, 1, 3, 5, 7));
            v264 = v_fadd32x4(v_shuffle32x4(v261, v261, 0, 2, 4, 6), v_shuffle32x4(v261, v261, 1, 3, 5, 7));
            v265 = v_fadd32x4(v_shuffle32x4(v264, v264, 0, 2, 4, 6), v_shuffle32x4(v264, v264, 1, 3, 5, 7));
            v266 = v_fadd32x4(v_shuffle32x4(v263, v263, 0, 2, 4, 6), v_shuffle32x4(v263, v263, 1, 3, 5, 7));
            v267 = v_shuffle32x4(v_fmul32x4(v260, v260), 0, 0, 1, 2, 7);
            v268 = v_fadd32x4(v_shuffle32x4(v267, v267, 0, 2, 4, 6), v_shuffle32x4(v267, v267, 1, 3, 5, 7));
            v269 = v_fadd32x4(v_shuffle32x4(v268, v268, 0, 2, 4, 6), v_shuffle32x4(v268, v268, 1, 3, 5, 7));
            v270 = rsqrtps(v269);
            v271 = rsqrtps(v266);
            v272 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v270, v270), v269), u128(0x3f0000003f000000, 0x3f0000003f000000)), v270, v270), v260);
            v273 = rsqrtps(v265);
            v274 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v271, v271), v266), u128(0x3f0000003f000000, 0x3f0000003f000000)), v271, v271), v258);
            v275 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v273, v273), v265), u128(0x3f0000003f000000, 0x3f0000003f000000)), v273, v273), v259);
            v276 = v_shuffle32x4(v_fmul32x4(v275, v274), 0, 0, 1, 2, 7);
            v277 = v_shuffle32x4(v_fmul32x4(v275, v272), 0, 0, 1, 2, 7);
            v278 = v_shuffle32x4(v_fmul32x4(v274, v272), 0, 0, 1, 2, 7);
            v279 = v_fadd32x4(v_shuffle32x4(v276, v276, 0, 2, 4, 6), v_shuffle32x4(v276, v276, 1, 3, 5, 7));
            v280 = v_fadd32x4(v_shuffle32x4(v277, v277, 0, 2, 4, 6), v_shuffle32x4(v277, v277, 1, 3, 5, 7));
            v281 = v_fadd32x4(v_shuffle32x4(v278, v278, 0, 2, 4, 6), v_shuffle32x4(v278, v278, 1, 3, 5, 7));
            v282 = v_fcmp_ole32x4(v_fmax_x86_32x4(v205 & v_fadd32x4(v_shuffle32x4(v281, v281, 0, 2, 4, 6), v_shuffle32x4(v281, v281, 1, 3, 5, 7)), v_fmax_x86_32x4(v205 & v_fadd32x4(v_shuffle32x4(v280, v280, 0, 2, 4, 6), v_shuffle32x4(v280, v280, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v279, v279, 0, 2, 4, 6), v_shuffle32x4(v279, v279, 1, 3, 5, 7)) & v205)), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
            if ((~(v282 & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v269) & v205, v_fmax_x86_32x4(v205 & v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v266), v205 & v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v265))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & v_eq32x4(v282, v282)) != 0) goto L_b117;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v205 & v260, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto L_b117;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v205 & v258, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto L_b117;
            v283 = v_fcmp_olt32x4(v205 & v259, u128(0x7f8000007f800000, 0x7f8000007f800000));
        } else {
            v284 = (struct s_145e8a0c0_0 *)self->f0x3f8_64;
            if (v284 == NULL) goto L_b117;
            v285 = *(v256_u *)v137;
            *(v256_u *)&local_118[16] = *(v256_u *)v138;
            *(v256_u *)local_118 = v285;
            v286 = *(uint128_t *)v8;
            v287 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v286, v286, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v288 = *(uint128_t *)local_208;
            v289 = v_shuffle32x4(v_fmul32x4(v288, v288), 0, 0, 1, 2, 7);
            v290 = v_fadd32x4(v_shuffle32x4(v289, v289, 0, 2, 4, 6), v_shuffle32x4(v289, v289, 1, 3, 5, 7));
            *(uint128_t *)&local_118[48] = v_fmuladd32x4(v_shuffle64x2(v287, v287, 1, 3), 0x4200000042000000, v286);
            sub_145e8a0c0(v284, ((struct s_140676570_33 *)(local_118)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v290, v290, 0, 2, 4, 6), v_shuffle32x4(v290, v290, 1, 3, 5, 7))) >= 1e-12f);
            v258 = *(uint128_t *)&local_118[16];
            v259 = *(uint128_t *)&local_118[32];
            v260 = *(uint128_t *)local_118;
            v291 = v_shuffle32x4(v_fmul32x4(v259, v259), 0, 0, 1, 2, 7);
            v292 = v_shuffle32x4(v_fmul32x4(v258, v258), 0, 0, 1, 2, 7);
            v293 = v_fadd32x4(v_shuffle32x4(v292, v292, 0, 2, 4, 6), v_shuffle32x4(v292, v292, 1, 3, 5, 7));
            v294 = v_fadd32x4(v_shuffle32x4(v291, v291, 0, 2, 4, 6), v_shuffle32x4(v291, v291, 1, 3, 5, 7));
            v295 = v_fadd32x4(v_shuffle32x4(v294, v294, 0, 2, 4, 6), v_shuffle32x4(v294, v294, 1, 3, 5, 7));
            v296 = v_fadd32x4(v_shuffle32x4(v293, v293, 0, 2, 4, 6), v_shuffle32x4(v293, v293, 1, 3, 5, 7));
            v297 = v_shuffle32x4(v_fmul32x4(v260, v260), 0, 0, 1, 2, 7);
            v298 = v_fadd32x4(v_shuffle32x4(v297, v297, 0, 2, 4, 6), v_shuffle32x4(v297, v297, 1, 3, 5, 7));
            v299 = v_fadd32x4(v_shuffle32x4(v298, v298, 0, 2, 4, 6), v_shuffle32x4(v298, v298, 1, 3, 5, 7));
            v300 = rsqrtps(v299);
            v301 = rsqrtps(v296);
            v302 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v300, v300), v299), u128(0x3f0000003f000000, 0x3f0000003f000000)), v300, v300), v260);
            v303 = rsqrtps(v295);
            v304 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v301, v301), v296), u128(0x3f0000003f000000, 0x3f0000003f000000)), v301, v301), v258);
            v305 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v303, v303), v295), u128(0x3f0000003f000000, 0x3f0000003f000000)), v303, v303), v259);
            v306 = v_shuffle32x4(v_fmul32x4(v305, v304), 0, 0, 1, 2, 7);
            v307 = v_shuffle32x4(v_fmul32x4(v305, v302), 0, 0, 1, 2, 7);
            v308 = v_shuffle32x4(v_fmul32x4(v304, v302), 0, 0, 1, 2, 7);
            v309 = v_fadd32x4(v_shuffle32x4(v306, v306, 0, 2, 4, 6), v_shuffle32x4(v306, v306, 1, 3, 5, 7));
            v310 = v_fadd32x4(v_shuffle32x4(v307, v307, 0, 2, 4, 6), v_shuffle32x4(v307, v307, 1, 3, 5, 7));
            v311 = v_fadd32x4(v_shuffle32x4(v308, v308, 0, 2, 4, 6), v_shuffle32x4(v308, v308, 1, 3, 5, 7));
            v312 = v_fcmp_ole32x4(v_fmax_x86_32x4(v205 & v_fadd32x4(v_shuffle32x4(v311, v311, 0, 2, 4, 6), v_shuffle32x4(v311, v311, 1, 3, 5, 7)), v_fmax_x86_32x4(v205 & v_fadd32x4(v_shuffle32x4(v310, v310, 0, 2, 4, 6), v_shuffle32x4(v310, v310, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v309, v309, 0, 2, 4, 6), v_shuffle32x4(v309, v309, 1, 3, 5, 7)) & v205)), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
            if ((~(v312 & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v299) & v205, v_fmax_x86_32x4(v205 & v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v296), v205 & v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v295))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & v_eq32x4(v312, v312)) != 0) goto L_b117;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v205 & v260, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto L_b117;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v205 & v258, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto L_b117;
            v283 = v_fcmp_olt32x4(v205 & v259, u128(0x7f8000007f800000, 0x7f8000007f800000));
        }
        if ((~(uint8_t)movemask32x4(v283) & 7) == 0) {
            *(uint128_t *)v137 = v260;
            *(uint128_t *)v138 = v_shuffle32x4(v258, *(uint128_u *)v138, 0, 1, 2, 7);
            *(uint128_t *)v139 = v_shuffle32x4(v259, *(uint128_u *)v139, 0, 1, 2, 7);
        }
    }
L_b117:
    if (__builtin_expect(!!((uint8_t)sub_141cb4230(self->f0x1c_32) != 0), 0)) {
        *(uint128_t *)(((char *)((void *)self)) + 928) = *(uint128_t *)v138;
    } else {
        v313 = ((uint64_t)&local_20c & 0xffffffffffffff00) | self->f0x2c0_8;
        if ((uint8_t)sub_140005970(v313) == 0) {
            *(uint128_t *)(((char *)((void *)self)) + 928) = *(uint128_t *)v138;
        } else if ((uint8_t)sub_1459cd3f0(v313, self->f0x2c4_32) != 0) {
            *(uint128_t *)(((char *)((void *)self)) + 928) = *(uint128_t *)v138;
        }
    }
    sub_14417b540(self);
    *(uint128_t *)(((char *)((void *)self)) + 928) = *(uint128_t *)v138;
    self->f0x529_8 = self->f0x529_8 & 0xef;
    return (self->f0x528_8 & 0x20) >> 5;
}

uint64_t class_1465aec90::vf28()
{
    if (*(uint8_t *)(this->f0x2d0_64 + 485) == 0) {
        return 0;
    }
    return this->f0x268_64;
}

void class_1465aec90::vf35(uint32_t a2)
{
    this->f0x4d4_32 = a2;
    return;
}

int8_t class_1465aec90::vf36()
{
    return (this->f0x528_8 & 0x20) >> 5;
}

struct s_143202bc0_0 *class_1465aec90::vf38()
{
    struct s_144a25650_0 *v1;
    struct s_144a25650_0 *v2;
    struct s_144a255f0_0 *v3;
    struct s_144a255f0_0 *v4;
    struct s_144177e70_16 *v5;
    float v6;
    uint32_t v7;

    v1 = (struct s_144a25650_0 *)this->f0x3f8_64;
    if (v1 != NULL) {
        sub_144a25650(v1, *(uint32_u *)(this->f0x2d0_64 + 480));
    }
    v2 = (struct s_144a25650_0 *)this->f0x400_64;
    if (v2 != NULL) {
        sub_144a25650(v2, *(uint32_u *)(this->f0x2d0_64 + 480));
    }
    v3 = (struct s_144a255f0_0 *)this->f0x408_64;
    if (v3 != NULL) {
        sub_144a255f0(v3, *(uint32_u *)(this->f0x2d0_64 + 480));
    }
    v4 = (struct s_144a255f0_0 *)this->f0x410_64;
    if (v4 != NULL) {
        sub_144a255f0(v4, *(uint32_u *)(this->f0x2d0_64 + 480));
    }
    v5 = (struct s_144177e70_16 *)this->f0x2d0_64;
    v6 = v5->f0x1e0_f32;
    v7 = ~(uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32);
    this->f0x440_32 = v7;
    this->f0x45c_32 = v7;
    this->f0x478_32 = v7;
    this->f0x494_32 = v7;
    this->f0x4b0_32 = v7;
    this->f0x4cc_32 = v7;
    return v5;
}

int8_t class_1465aec90::vf39()
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v10, v11, v16, v17, v18, v40, v41, v42, v44, v49;
    struct s_144177f60_32 *v3, *v36, *v50;
    float v9, v13, v15, v19, v20, v21, v22, v23, v24, v37, v38, v48;
    struct s_144177f60_33 *v12, *v26, *v39;
    struct s_144e40a00_0 *v14;
    uint64_t v25, v31, v34, v43, v45;
    uint8_t v27, v30, v32;
    uint32_t v28, v29, v33, v35, v46, v47;
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (__builtin_expect(!!((this->f0x528_8 & 0x20) == 0), 1)) {
        return 0;
    }
    v1 = *(uint128_t *)(((char *)((void *)this)) + 80);
    v2 = *(uint128_t *)(((char *)((void *)this)) + 976);
    v3 = (struct s_144177f60_32 *)this->f0x2d0_64;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v1);
    v6 = v_fsub32x4(v2, v5);
    v7 = v_fmul32x4(v6, v6);
    if (__builtin_expect(!!(v3->f0x50_8 != 1), 1)) {
        v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 0, 0, 0, 0));
    } else {
        v10 = v_shuffle32x4(v7, 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    }
    v12 = (struct s_144177f60_33 *)this->f0x268_64;
    if (v12 == NULL) {
        v13 = 1.0f;
    } else if (v12->f0x30_8 != 2) {
        v13 = 1.0f;
    } else {
        v14 = (struct s_144e40a00_0 *)sub_1450bb780(v12->f0x9c_32);
        if (v14 == NULL) {
            v15 = 0.0f;
        } else {
            v16 = *(uint128_t *)(((char *)((void *)v12)) + 80);
            sub_144e40a00(v14, &local_88);
            v17 = v_shuffle32x4(v_fmul32x4(v16, local_88), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v3 = (struct s_144177f60_32 *)this->f0x2d0_64;
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
        }
        v20 = v3->f0x17c_f32;
        v19 = v3->f0x178_f32;
        v21 = *(float_u *)(((char *)((void *)v3)) + ((uint64_t)((uint8_t)(v12->f0xfa_8 - 7) < 2) << 2) + 368);
        v22 = f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15);
        v23 = v20 - v19;
        if (v23 >= 1e-6f) {
            v24 = (v22 - v19) / v23;
            v13 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v24 < 0.0f) & as_u32(f32_min_x86(1.0f, v24))), v21 + -1.0f, 1.0f);
        } else {
            v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v20 <= v22), (uint128_t)as_u32(v21), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        }
    }
    local_cc = 0xffffffff;
    local_98 = v5;
    v25 = ((uint64_t)(sub_140221a40(&local_98, &local_cc, 0)));
    v26 = (struct s_144177f60_33 *)this->f0x268_64;
    if ((~v26->f0xa4_32 & 0x7ffe) == 0) {
        v27 = 0;
    } else {
        v28 = v26->f0xa0_32;
        v27 = (uint8_t)sub_144d9d7a0((uint16_t)v28, v28 >> 16);
    }
    v29 = this->f0x1c_32;
    if ((uint8_t)sub_141cb4230(v29) == 0) {
        v30 = v25 != 0;
        v31 = sub_140005970(((uint64_t)v29 & 0xffffffffffffff00) | this->f0x2c0_8);
        if (v30 != v27 && (uint8_t)v31 == 0) {
            return 0;
        }
    } else if ((uint8_t)(v25 != 0) != v27) {
        return 0;
    }
    if (v25 == 0) {
        v32 = 0;
    } else {
        v33 = v26->f0xa0_32;
        v34 = ((uint64_t)(sub_144f57850(v33)));
        if (v34 == 0) {
            v32 = 0;
        } else {
            sub_144d9d8a0((uint16_t)(v33 >> 16), local_c8);
            v35 = *(uint32_u *)local_c8;
            v32 = (local_cc == v35) & (v34 == v25);
        }
    }
    v36 = (struct s_144177f60_32 *)this->f0x2d0_64;
    v37 = v36->f0x44_f32;
    if (v37 * v37 > v9) {
        return 0;
    }
    if ((v36->f0x51_8 & v32) == 0) {
        v38 = v13 * this->f0x4f8_f32;
        if (v9 > v38 * v38) {
            return 0;
        }
    }
    local_a8 = v5;
    if ((uint8_t)sub_1441784a0(this, ((struct s_1400044d0_16 *)(&local_a8)), __noarg, __noarg) != 0) {
        return 0;
    }
    v39 = (struct s_144177f60_33 *)this->f0x268_64;
    v40 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v41 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v40, v40);
    v42 = v_fround_rtz32x4(v_fmul32x4(v41, v2));
    v43 = v_truncsats32to16x4(v_ftosi_rtz32x4(v42));
    *(uint128_t *)local_c8 = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v43 << 64) | v43, 0, 1, 2, 4);
    v44 = v_fround_rtz32x4(v_fmul32x4(v41, v5));
    v45 = v_truncsats32to16x4(v_ftosi_rtz32x4(v44));
    local_b8 = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), v5), 4, 5, 2, 3), ((uint128_t)v45 << 64) | v45, 0, 1, 2, 4);
    if ((uint8_t)sub_1441787b0(&local_b8, local_c8, v39) == 0) {
        v46 = this->f0x1c_32;
        if ((uint8_t)sub_141cb4230(v46) != 0) {
            return 0;
        }
        if ((uint8_t)sub_140005970(((uint64_t)v46 & 0xffffffffffffff00) | this->f0x2c0_8) == 0) {
            return 0;
        }
        v47 = this->f0x4dc_32 + *(uint32_u *)&g_14a958368;
        this->f0x4dc_32 = v47;
        if (v47 > *(uint32_u *)(this->f0x2d0_64 + 116)) {
            return 0;
        }
    } else {
        this->f0x4dc_32 = 0;
    }
    v48 = this->f0x38_f32;
    if (!(v48 > -1.0f)) {
        v49 = 0xbfc90fdb;
    } else if (!(1.0f > v48)) {
        v49 = 0x3fc90fdb;
    } else {
        v49 = asinf(v48);
    }
    v50 = (struct s_144177f60_32 *)this->f0x2d0_64;
    if (__builtin_expect(!!(!(v50->f0x1d0_f32 * 0.017453292f > as_f32((uint32_t)v49)) && !(as_f32((uint32_t)v49) > v50->f0x1d4_f32 * 0.017453292f)), 0)) {
        return 1;
    }
    return 0;
}

int32_t class_1465aec90::vf40(void *a2, void *a3)
{
    struct class_1465b2330 *v1;
    uint64_t v2, v4;
    uint8_t v3;
    uint8_t local_68[41];

    if (this->f0x420_64 == 0) {
        v1 = (struct class_1465b2330 *)sub_144f97130(128);
        if (v1 != NULL) {
            ((struct class_1466c7160 *)((struct class_1466c7160 *)v1))->ctor();
            v1->vt = ((struct class_1465b2330_vtbl *)((void *)&g_1465b2330));
            v1->f0x14_8 = 1;
            sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)v1)) + 48)));
            sub_140d25170(v1);
        }
        this->f0x420_64 = (uint64_t)v1;
        sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), ((struct s_1400016d0_33 *)(this->f0x268_64)));
        sub_140d24f50(((struct class_1465b2330 *)(this->f0x420_64)), ((struct s_1401013c0_1 *)(local_68)), -1.0f, 1);
    }
    *(uint128_t *)local_68 = *(uint128_t *)a2;
    *(uint128_t *)&local_68[16] = *(uint128_t *)a3;
    *(uint64_u *)&local_68[32] = this->f0x268_64;
    v2 = sub_141cb4230(this->f0x1c_32);
    if ((uint8_t)v2 != 0) {
        v3 = 1;
    } else {
        v4 = sub_140005970(((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | this->f0x2c0_8);
        v3 = (uint8_t)v4 ^ 1;
    }
    *(uint8_t *)&local_68[40] = v3;
    return sub_14416b1d0(((struct s_14416b1f0_0 *)(this->f0x2d0_64 + 552)), ((struct s_14416b1d0_1 *)(local_68)), ((char *)((void *)this)) + 1268);
}

int32_t sub_1441784a0(struct class_1465aec90 *a1, struct s_1441784a0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t rbx;
    uint128_t v1, v3, v4, v17, v18;
    uint32_t v2, v9;
    uint64_t v5, v6, v10, v20, v21;
    struct s_1441784a0_32 *v7;
    float v8;
    v256_t v11, v12, v13, v14, v15, v16;
    struct s_140f0a560_0 *v19;
    uint32_t local_ddc;
    uint128_t local_dd8;
    uint8_t local_dc8[24];
    uint8_t local_da8[40];
    uint8_t local_d80[1224];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    v1 = *(uint128_t *)a2;
    v2 = *(uint32_u *)(a1->f0x2d0_64 + 316);
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v1));
    v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
    *(uint128_t *)local_dc8 = v_shuffle32x4(v_shuffle32x4(v1, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v1), 4, 5, 2, 3), ((uint128_t)v5 << 64) | v5, 0, 1, 2, 4);
    *(uint32_u *)&local_dc8[16] = v2;
    *(uint32_u *)&local_dc8[20] = 0x3f000000;
    v6 = sub_140352630(((struct s_140049ac0_43 *)(local_dc8)), ((char *)((void *)a1)) + 1232, &local_ddc, a4);
    v7 = (struct s_1441784a0_32 *)a1->f0x2d0_64;
    if ((uint8_t)v6 != 0) {
        if (v7->f0x140_f32 + as_f32(local_ddc) > a2->f0x8_f32) {
            return (rbx & 0xffffffffffffff00) | 1;
        }
    }
    v8 = *(float_u *)(((char *)((void *)v7)) + ((uint64_t)((a1->f0x528_8 & 0x10) >> 4) << 3) + 100);
    *(uint32_u *)&local_418[368] = 0;
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    sub_140f0a580(((struct s_140f0a580_0 *)(local_da8)));
    if (*(uint8_t *)(*(uint64_u *)local_da8 + 30) != 3) {
        memcpy(local_8b8, local_da8, 1264);
    } else {
        v9 = *(uint32_u *)&local_da8[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_da8;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v9 != 0) {
            v10 = (uint64_t)v9 << 2;
            if (v9 >= 257) {
                *(uint32_u *)&local_8b8[32] = v9;
            }
            memcpy(local_890, local_d80, v10);
            *(uint32_u *)&local_8b8[36] = v9;
        }
        v11 = *(v256_u *)&local_d80[1024];
        v12 = *(v256_u *)&local_d80[1101];
        v13 = *(v256_u *)&local_d80[1088];
        *(v256_u *)&local_890[1056] = *(v256_u *)&local_d80[1056];
        v14 = *(v256_u *)&local_d80[1144];
        *(v256_u *)&local_890[1101] = v12;
        *(v256_u *)&local_890[1088] = v13;
        *(v256_u *)&local_890[1024] = v11;
        v15 = *(v256_u *)&local_d80[1176];
        *(v256_u *)local_418 = v14;
        v16 = *(v256_u *)&local_d80[1192];
        *(v256_u *)&local_418[32] = v15;
        *(v256_u *)&local_418[48] = v16;
    }
    *(ptr_u *)local_8b8 = local_418;
    *(uint64_u *)&local_890[1096] = 0x4200e1934c2;
    *(uint64_u *)&local_890[1104] = 0x400000;
    v17 = *(uint128_t *)a2;
    v18 = (uint128_t)as_u32(v8 * *(float_u *)(a1->f0x2d0_64 + 104));
    v19 = (struct s_140f0a560_0 *)sub_144febb80(local_8b8);
    *(uint128_t *)local_da8 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    local_dd8 = v17;
    sub_140f0a560(v19, &local_dd8, local_da8);
    *(uint8_t *)&local_890[1129] = 1;
    v20 = sub_1400d0610(((struct s_140095710_0 *)(local_8b8)), 0);
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v21 = *(uint64_u *)&local_418[392];
    if (__builtin_expect(!!((uint64_t)local_288 != v21 && v21 != 0), 0)) {
        sub_144d9c130(v21);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
    return v20;
}

int8_t sub_1441787b0(void *a1, void *a2, struct s_1441787b0_2 *a3)
{
    uint8_t v1, v2;
    struct s_14416b4e0_0 *v3;
    uint128_t v4;
    uint32_t v5;
    uint64_t v6, v13, v14, v15;
    v256_t v7, v8, v9, v10, v11, v12;
    uint8_t local_e78[48];
    uint8_t local_e48[129];
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[17];
    uint8_t local_8a8[40];
    uint8_t local_880[1133];
    uint8_t local_408[400];
    uint8_t local_278[572];

    *(uint128_t *)local_e78 = 0;
    *(uint64_u *)&local_e78[24] = 127;
    *(uint64_u *)&local_e78[16] = 0xffffffff00000000;
    *(uint32_u *)&local_e78[32] = 0;
    *(uint32_u *)&local_e78[44] = 1000;
    if (a3 != NULL) {
        sub_1453ab2d0(a3, 0, ((struct s_140003fc0_0 *)(local_e78)));
        v1 = a3->f0x30_8;
        if (v1 != 3) {
            v2 = v1;
        } else {
            v3 = (struct s_14416b4e0_0 *)sub_14416b480(a3->f0x9c_32);
            if (v3 == NULL) goto L_b6;
            sub_14416b4e0(v3, ((struct s_140003fc0_0 *)(local_e78)), a3);
            v2 = a3->f0x30_8;
        }
        if (v2 == 2) {
            sub_14416b4e0(a3, ((struct s_140003fc0_0 *)(local_e78)), 0);
        }
    }
L_b6:
    *(uint128_t *)&local_e48[16] = 0;
    *(uint32_u *)&local_e48[32] = 0;
    *(uint32_u *)&local_e48[44] = 0;
    *(uint8_t *)&local_e48[48] = 0;
    *(uint64_u *)&local_e48[36] = 0x41200000;
    *(uint128_u *)&local_e48[56] = 0;
    *(uint64_u *)&local_e48[80] = 0;
    *(ptr_u *)local_e48 = (void *)&g_1466e19f8;
    *(uint8_t *)&local_e48[128] = 0;
    *(uint64_u *)&local_e48[72] = 0x8840021c4;
    *(uint8_t *)&local_e48[88] = 4;
    *(ptr_u *)&local_e48[8] = local_e78;
    *(uint128_t *)&local_e48[96] = *(uint128_t *)a2;
    v4 = *(uint128_t *)a1;
    *(uint8_t *)&local_8c8[16] = 20;
    *(uint32_u *)&local_408[368] = 0;
    *(uint128_u *)&local_408[376] = 0;
    *(ptr_u *)&local_408[392] = local_278;
    *(uint32_u *)&local_408[384] = 6;
    *(uint64_u *)&local_278[48] = 128;
    *(uint32_u *)&local_278[568] = 0;
    *(uint128_t *)&local_e48[112] = v4;
    sub_1451ae520(((struct s_14010a590_0 *)(local_db8)));
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8a8, local_db8, 1264);
    } else {
        v5 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8a8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8a8[32] = 256;
        if (v5 != 0) {
            v6 = (uint64_t)v5 << 2;
            if (v5 >= 257) {
                *(uint32_u *)&local_8a8[32] = v5;
            }
            memcpy(local_880, local_d90, v6);
            *(uint32_u *)&local_8a8[36] = v5;
        }
        v7 = *(v256_u *)&local_d90[1024];
        v8 = *(v256_u *)&local_d90[1101];
        v9 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_880[1056] = *(v256_u *)&local_d90[1056];
        v10 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_880[1101] = v8;
        *(v256_u *)&local_880[1088] = v9;
        *(v256_u *)&local_880[1024] = v7;
        v11 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_408 = v10;
        v12 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_408[32] = v11;
        *(v256_u *)&local_408[48] = v12;
    }
    *(ptr_u *)local_8a8 = local_408;
    *(ptr_u *)local_8c8 = (void *)&g_1466e1a30;
    v13 = sub_140fef080(((struct s_140fef080_0 *)(local_8c8)), ((struct s_140fef080_1 *)(local_e48)));
    *(ptr_u *)local_8c8 = (void *)&g_1465b2370;
    *(uint64_u *)&local_278[48] = 128;
    *(uint32_u *)&local_408[388] = 0;
    v14 = *(uint64_u *)&local_408[392];
    if (__builtin_expect(!!((uint64_t)local_278 != v14 && v14 != 0), 0)) {
        sub_144d9c130(v14);
    }
    *(uint32_u *)&local_408[384] = 6;
    *(uint64_u *)&local_408[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8a8)));
    *(uint32_u *)&local_e78[4] = 0;
    v15 = *(uint64_u *)&local_e78[8];
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    return (uint8_t)v13 ^ 1;
}

int32_t sub_144178af0(struct class_1465aec90 *a1)
{
    uint64_t v1, v2, v3, v43, v80, v86, v88, v92, v97, v105, v109, v133, v136, v145, v149, v154, v236,
        v247;
    struct s_144178af0_32 *v4, *v49, *v82, *v117, *v238;
    void *v5, *v18, *v83, *v93, *v116, *v232, *v233, *v237;
    struct s_144178af0_33 *v6, *v41, *v94, *v126, *v132, *v144;
    uint128_t v7, v8, v10, v11, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v45, v46, v50, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v63, v64, v67, v68, v69, v71, v72, v73, v74, v75, v76, v77,
        v78, v90, v100, v102, v103, v104, v119, v120, v121, v122, v123, v124, v125, v138, v139, v140,
        v141, v142, v143, v150, v152, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166,
        v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182,
        v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v196, v197, v198, v199,
        v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215,
        v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231,
        v234, v235, v239, v240, v241, v242, v243, v244, v245, v246;
    uint32_t v9, v101, v108, v127;
    uint8_t v12, v87, v106, v129, v130, v131;
    v256_t v13, v110, v111, v112, v113, v114, v115;
    float v44, v47, v48, v62, v65, v66, v70, v84, v85, v89, v91, v95, v96, v98, v99, v107, v118, v128,
        v134, v135, v137, v146, v147, v148, v151, v153, v155, v195;
    struct s_144e40a00_0 *v51;
    struct s_144178af0_35 *v79;
    bool v81;
    uint8_t local_f90[16];
    uint8_t local_f79;
    uint8_t local_f78[16];
    uint32_t local_f64;
    uint32_t local_f60;
    uint8_t local_f5c[36];
    uint8_t local_f38[24];
    uint128_t local_f18;
    uint128_t local_f08;
    uint128_t local_ef8;
    uint128_t local_ee8;
    uint128_t local_ed8;
    uint128_t local_ec8;
    uint128_t local_eb8;
    uint128_t local_ea8;
    uint128_t local_e98;
    uint128_t local_e88;
    uint128_t local_e78;
    uint128_t local_e68;
    uint128_t local_e58;
    uint128_t local_e48;
    uint8_t local_e38[1173];
    uint8_t local_998[400];
    uint8_t local_808[572];
    uint8_t local_5c8[40];
    uint8_t local_5a0[1224];

    if ((uint8_t)sub_141cb4230(a1->f0x1c_32) != 0) {
        v1 = a1->vt->vf34__purecall(a1);
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_146df5b88 = v3;
        a1->f0x4d4_32 = f32_to_i32_trunc((float)(int32_t)v1 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff));
    }
    sub_144174710(((struct s_1400016d0_33 *)(a1->f0x268_64)), ((char *)((void *)a1)) + 992);
    v4 = (struct s_144178af0_32 *)a1->f0x268_64;
    local_ee8 = *(uint128_t *)(((char *)((void *)v4)) + 112);
    sub_144dc3790(&local_ee8, local_e38);
    v5 = ((char *)((void *)a1)) + 976;
    *(uint128_t *)v5 = *(uint128_t *)local_e38;
    v6 = (struct s_144178af0_33 *)a1->f0x2d0_64;
    local_f64 = v6->f0xfc_32;
    local_f60 = v6->f0x100_32;
    if ((a1->f0x529_8 & 8) != 0) {
        v7 = a1->f0x3f0_32;
        v8 = a1->f0x3f4_32;
        v9 = a1->f0x524_32;
        v10 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v4)) + 80), v_fmuladd32x4(*(uint128_t *)(((char *)((void *)v4)) + 64), v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)v5));
        local_f64 = v9;
        v11 = v9;
    } else {
        if (v6->f0x120_8 == 0) {
            v12 = (uint8_t)sub_145b58c10(v4, 0);
            v4 = (struct s_144178af0_32 *)a1->f0x268_64;
        } else {
            v12 = 0;
        }
        v13 = *(v256_u *)(((char *)((void *)v4)) + 64);
        *(v256_u *)&local_e38[16] = *(v256_u *)(((char *)((void *)v4)) + 80);
        *(v256_u *)local_e38 = v13;
        v14 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
        *(uint128_t *)&local_e38[48] = v16;
        v17 = *(uint128_t *)&local_e38[16];
        v18 = (void *)sub_144e76200();
        VCALL(v18, 24)(v18, &local_e48);
        v19 = v_fsub32x4(v16, local_e48);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v24 = v_fmul32x4(v17, v17);
        v25 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v22), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19), 0x3f800000);
        v26 = v_fmul32x4(v25, v25);
        v27 = v_fmul32x4(v17, v25);
        v28 = (uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))));
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        v31 = rsqrtps(v30);
        v32 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v_shuffle32x4(v28, v28, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v33 = v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v34 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v33);
        v35 = rsqrtps(v34);
        v36 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34);
        v37 = v_fmul32x4(v32, v32);
        v38 = v_fmuladd32x4(v_fmul32x4(v37, v37), v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v39 = v_select32x4(v32, v_fmuladd32x4(v_fneg32x4(v38), v36, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v38, v36)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v40 = sub_14417bb80(a1, *(uint32_u *)(g_14617abd0 + ((uint64_t)(v12 == 0) << 2)), v12 == 1);
        *(uint32_u *)local_f38 = 0;
        v41 = (struct s_144178af0_33 *)a1->f0x2d0_64;
        local_e58 = *(uint128_t *)(((char *)((void *)v41)) + 272);
        if ((uint8_t)sub_14417bc60(local_f38, v40, v39, v41->f0x104_f32 * 0.017453292f, ((uint64_t)(&local_e58))) == 0) {
            return 0;
        }
        v42 = v_shuffle64x2(v17, v17, 1, 2);
        v43 = *(uint64_u *)atan2f;
        v44 = f32_max_x86(as_f32((uint32_t)(v42 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v42)) + -1.0f;
        v45 = ((fn_t)v43)(local_f38, &local_e58);
        v46 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v44), v45, ((fn_t)v43)(v17 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v17, v17, 1, 1, 3, 3)));
        v47 = *(float_u *)local_f38;
        sub_14417be50(a1, local_e38, v47, &local_f64, ((uint64_t)(&local_f60)));
        v48 = as_f32((uint32_t)v46) + v47;
        v49 = (struct s_144178af0_32 *)a1->f0x268_64;
        v6 = (struct s_144178af0_33 *)a1->f0x2d0_64;
        v50 = v_select32x4(insert128(v46, (uint32_t)-(int32_t)(v48 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v48), insert128(v46, as_u32(v48), 0, 32), insert128(v46, as_u32(v48 + 6.2831855f), 0, 32)), insert128(v46, as_u32(v48 + -6.2831855f), 0, 32));
        if (v49->f0x30_8 == 2) {
            if (v6->f0x58_f32 > 0.0f) {
                v51 = (struct s_144e40a00_0 *)sub_144db7a10(v49->f0x9c_32);
                if (v51 != NULL) {
                    sub_144e40a00(v51, local_5c8);
                    v52 = *(uint128_t *)local_5c8;
                    v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                    if (!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))) > 1e-12f))) {
                        sub_144e40a00(v51, local_5c8);
                        v55 = *(uint128_t *)local_5c8;
                        v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                        v59 = rsqrtps(v58);
                        v60 = v_fcmp_olt32x4(0, v58) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v55);
                        v61 = atan2f(v60 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v60, v60, 1, 1, 7, 7));
                        v62 = as_f32((uint32_t)v_shuffle32x4(v60, v60, 2, 3, 4, 5));
                        v63 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v62) ^ 0x80000000), v62) + -1.0f) & v61;
                        v64 = sub_140452e80(v50, v63);
                        v6 = (struct s_144178af0_33 *)a1->f0x2d0_64;
                        v65 = f32_max_x86(as_f32((uint32_t)v64 ^ 0x80000000), as_f32((uint32_t)v64));
                        if (v65 > 1e-6f) {
                            v66 = v6->f0x58_f32 * 0.017453292f;
                        if (__builtin_expect(!!(v65 > 1e-6f), 0)) {
                                if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)v64))), 0)) {
                                    v67 = insert128(v63, as_u32(as_f32((uint32_t)v63) + v66), 0, 32);
                                } else {
                                    v67 = insert128(v63, as_u32(as_f32((uint32_t)v63) - v66), 0, 32);
                                }
                                v50 = v_select32x4(insert128(v67, (uint32_t)-(int32_t)(as_f32((uint32_t)v67) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v67)), v67, insert128(v67, as_u32(as_f32((uint32_t)v67) + 6.2831855f), 0, 32)), insert128(v67, as_u32(as_f32((uint32_t)v67) + -6.2831855f), 0, 32));
                            }
                        }
                    } else {
                        v6 = (struct s_144178af0_33 *)a1->f0x2d0_64;
                    }
                }
            }
        }
        v68 = sinf(v50);
        v69 = cosf(v50);
        v70 = as_f32(local_f64);
        v71 = v68 ^ u128(0x8000000080000000, 0x8000000080000000);
        v72 = v_shuffle32x4(v_shuffle32x4(v71, v69, 0, 4, -1, -1), v71, 0, 1, -1, 4);
        v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        v76 = rsqrtps(v75);
        v77 = (uint128_t)as_u32(v70 + as_f32(local_f60));
        v10 = v_fmuladd32x4(v_fneg32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v75), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v72), 0x3f800000)), v_shuffle32x4(v77, v77, 0, 0, 0, 0), v16);
        v11 = (uint128_t)as_u32(v70);
    }
    local_f79 = 0;
    if (v6->f0xf9_8 == 1) {
        local_e68 = v10;
        v78 = sub_140039840(&local_e68, &local_f79, 0, 0.0, 4);
        if (local_f79 != 1) {
            return 0;
        }
        v10 = v_shuffle32x4(v10, v78, 0, 1, 4, 3);
    }
    v79 = ((struct s_14003d350_38 *)(*(ptr_u *)(sub_14510c5f0() + 40)));
    v80 = sub_144ea4d00();
    if (__builtin_expect(!!(v79 != NULL), 0)) {
        v81 = *(int8_t *)(v80 + 306) < 0;
        if (v79->f0x30_8 == 2) {
            if ((v81 & *(uint8_t *)(v80 + 307)) == 0) {
                v82 = (struct s_144178af0_32 *)a1->f0x268_64;
                if (v82->f0x30_8 == 3) {
                    if ((uint64_t)v82 == ((uint64_t)(sub_14520d610()))) {
                        v83 = (void *)sub_1450a0aa0();
                        *(uint128_t *)local_e38 = 0;
                        if ((uint8_t)sub_1450a0ab0(v83, 0, local_e38, local_5c8) == 0) {
                            return 0;
                        }
                        *(uint128_t *)local_f78 = v10;
                        local_ef8 = *(uint128_t *)(((char *)((void *)v82)) + 112);
                        sub_144dc3790(&local_ef8, local_f38);
                        v84 = *(float_u *)&local_e38[8];
                        local_f79 = 1;
                        v85 = v84 + *(float_u *)&local_f38[8];
                        v86 = (uint64_t)local_5c8;
                        v87 = 1;
                        goto L_b35;
                    }
                }
            }
        }
    }
    if (*(uint8_t *)(a1->f0x2d0_64 + 356) != 1) {
        local_e88 = v10;
        if ((uint8_t)sub_143a91680(&local_e88, ((uint64_t)(local_e38)), 1, 3.0f, 0, 0x40400000) == 0) {
            v88 = 0;
        } else {
            v89 = *(float_u *)&local_e38[8];
            v90 = v_shuffle64x2(v10, v10, 1, 2);
            *(uint128_t *)local_f78 = v10;
            *(float_u *)&local_f78[8] = v89;
            v91 = as_f32((uint32_t)v90) - v89;
            if (!(as_f32((uint32_t)v11) + as_f32((uint32_t)v11) > f32_max_x86(as_f32((uint32_t)(insert128(v90, as_u32(v91), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v91))) {
                v88 = 0;
            } else {
                v88 = 1;
            }
        }
    } else {
        local_e78 = v10;
        *(uint128_u *)local_f90 = 0;
        v88 = sub_143a912a0(&local_e78, ((struct s_1400044d0_16 *)(local_f78)), v11, 2, 0, *(uint64_u *)local_f90, __unset(stack_38));
    }
    if ((uint32_t)v88 == 0) {
        return 0;
    }
    v85 = *(float_u *)&local_f78[8];
    v86 = __clobbered_r9;
    v87 = 0;
L_b35:
    v92 = *(uint64_u *)&g_146df5b88;
    v93 = ((char *)((void *)a1)) + 1232;
    *(uint32_u *)local_f5c = 0;
    v94 = (struct s_144178af0_33 *)a1->f0x2d0_64;
    v95 = v94->f0x5c_f32;
    v96 = v94->f0x60_f32;
    v97 = (uint64_t)(uint32_t)v92 * 0x5cdcfaa7 + (v92 >> 32);
    *(uint64_u *)&g_146df5b88 = v97;
    v98 = f32_fma((float)(int32_t)((uint32_t)v97 & 0x7fff), (v96 - v95) * 3.051851e-5f, v95);
    a1->f0x528_8 = (a1->f0x528_8 & 0xef) | ((v98 >= v96 * 0.5f) << 4);
    v99 = v98 + v85;
    v100 = *(uint128_t *)local_f78;
    *(float_u *)&local_f78[8] = v99;
    v101 = v94->f0x13c_32;
    v102 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v103 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v102), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v102, v102);
    v104 = v_fround_rtz32x4(v_fmul32x4(v100, v103));
    v105 = v_truncsats32to16x4(v_ftosi_rtz32x4(v104));
    *(uint128_t *)local_f38 = v_shuffle32x4(v_shuffle32x4(v100, v_fmuladd32x4(v_fneg32x4(v104), u128(0x4200000042000000, 0x4200000042000000), v100), 4, 5, 2, 3), ((uint128_t)v105 << 64) | v105, 0, 1, 2, 4);
    *(uint32_u *)&local_f38[16] = v101;
    *(uint32_u *)&local_f38[20] = 0x3f000000;
    sub_140352630(((struct s_140049ac0_43 *)(local_f38)), v93, local_f5c, v86);
    v106 = (uint8_t)sub_140352630(((struct s_140049ac0_43 *)(local_f38)), v93, local_f5c, __noarg);
    if (v106 == 0) {
        v107 = -32767.0f;
    } else {
        v107 = *(float_u *)(a1->f0x2d0_64 + 112) + *(float_u *)local_f5c;
    }
    *(uint32_u *)&local_998[368] = 0;
    *(uint128_u *)&local_998[376] = 0;
    *(ptr_u *)&local_998[392] = local_808;
    *(uint32_u *)&local_998[384] = 6;
    *(uint64_u *)&local_808[48] = 128;
    *(uint32_u *)&local_808[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_5c8)));
    if (*(uint8_t *)(*(uint64_u *)local_5c8 + 30) != 3) {
        memcpy(local_e38, local_5c8, 1264);
    } else {
        v108 = *(uint32_u *)&local_5c8[36];
        *(v256_u *)local_e38 = *(v256_u *)local_5c8;
        *(uint64_u *)&local_e38[32] = 256;
        if (v108 != 0) {
            v109 = (uint64_t)v108 << 2;
            if (v108 >= 257) {
                *(uint32_u *)&local_e38[32] = v108;
            }
            memcpy(&local_e38[40], local_5a0, v109);
            *(uint32_u *)&local_e38[36] = v108;
        }
        v110 = *(v256_u *)&local_5a0[1024];
        v111 = *(v256_u *)&local_5a0[1101];
        v112 = *(v256_u *)&local_5a0[1088];
        *(v256_u *)&local_e38[1096] = *(v256_u *)&local_5a0[1056];
        v113 = *(v256_u *)&local_5a0[1144];
        *(v256_u *)&local_e38[1141] = v111;
        *(v256_u *)&local_e38[1128] = v112;
        *(v256_u *)&local_e38[1064] = v110;
        v114 = *(v256_u *)&local_5a0[1176];
        *(v256_u *)local_998 = v113;
        v115 = *(v256_u *)&local_5a0[1192];
        *(v256_u *)&local_998[32] = v114;
        *(v256_u *)&local_998[48] = v115;
    }
    *(ptr_u *)local_e38 = local_998;
    v116 = (void *)sub_144febb80(local_e38);
    local_f18 = v_fadd32x4(v100, u128(0xc1200000, 0x0));
    local_f08 = v100;
    sub_1451ae4b0(v116, &local_f08, &local_f18);
    sub_144f64030(((struct s_140095710_0 *)(local_e38)), ((struct s_1400016d0_33 *)(a1->f0x268_64)), 0);
    *(uint64_u *)&local_e38[1136] = 4;
    *(uint64_u *)&local_e38[1144] = 0x400000;
    *(float_u *)&local_f78[8] = f32_max_x86(v107, v99);
    if ((v106 | (uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_e38)), 0)) != 0 || local_f79 == 1) {
        if (v87 == 0) {
            v117 = (struct s_144178af0_32 *)a1->f0x268_64;
            v118 = *(float_u *)&local_f78[8];
            v119 = v_fsub32x4(*(uint128_t *)local_f78, *(uint128_u *)v5);
            v120 = v_shuffle32x4(v_fmul32x4(v119, v119), 0, 0, 1, 2, 7);
            v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
            v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
            v123 = rsqrtps(v122);
            v124 = *(uint128_t *)(((char *)((void *)v117)) + 80);
            local_ea8 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v122), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v123, v123), v122), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v123, v123), v119), 0x3f80000000000000);
            local_e98 = v124;
            v125 = sub_1454a7a90(((struct s_140005a50_0 *)(&local_ea8)), ((struct s_140005a50_0 *)(&local_e98)));
            v126 = (struct s_144178af0_33 *)a1->f0x2d0_64;
            if (v126->f0x54_f32 * 0.017453292f > f32_max_x86(as_f32((uint32_t)(v125 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v125))) {
                v127 = 0;
                goto L_b73;
            }
            if ((a1->f0x529_8 & 8) != 0) {
                *(float_u *)&local_f78[8] = v118 + a1->f0x4fc_f32;
            }
            if ((a1->f0x528_8 & 0x10) == 0) {
                v128 = v126->f0x7c_f32;
                if (__builtin_expect(!!(!(v128 >= 1.0f) || !(130.0f >= v128)), 0)) {
                    v128 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v128 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v128)), 0, 32)));
                }
                a1->f0x70_f32 = v128;
            }
            local_eb8 = *(uint128_t *)local_f78;
            if ((uint8_t)sub_14416ecd0(v117, &local_eb8) == 0) {
                v127 = 0;
                goto L_b73;
            }
        }
        if (a1->f0x500_f32 >= 1e-6f) {
            local_ec8 = *(uint128_t *)local_f78;
            v129 = (uint8_t)sub_14417c060(a1, &local_ec8);
            v130 = (a1->f0x528_8 & 0xdf) | (v129 << 5);
            a1->f0x528_8 = v130;
            if (v129 == 0) {
                v127 = 0;
                goto L_b73;
            }
            v131 = v130;
        } else {
            v131 = a1->f0x528_8;
        }
        a1->f0x528_8 = v131 | 0x40;
        v132 = (struct s_144178af0_33 *)a1->f0x2d0_64;
        v133 = *(uint64_u *)&g_146df5b88;
        v134 = v132->f0x48_f32;
        v135 = v132->f0x4c_f32;
        v136 = (uint64_t)(uint32_t)v133 * 0x5cdcfaa7 + (v133 >> 32);
        *(uint64_u *)&g_146df5b88 = v136;
        v137 = f32_fma((float)(int32_t)((uint32_t)v136 & 0x7fff), v135 * 6.103702e-5f, v134 - v135);
        a1->f0x4f8_f32 = v137;
        a1->f0x4f8_f32 = f32_max_x86(v137, v132->f0x44_f32);
        local_ed8 = *(uint128_t *)local_f78;
        sub_14417a020(a1, local_5c8, &local_ed8);
        *(uint128_t *)v5 = *(uint128_t *)local_5c8;
        v138 = v_fsub32x4(*(uint128_t *)v5, *(uint128_u *)local_f78);
        v139 = v_shuffle32x4(v_fmul32x4(v138, v138), 0, 0, 1, 2, 7);
        v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
        v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
        v142 = rsqrtps(v141);
        v143 = sub_14073c0d0();
        v144 = (struct s_144178af0_33 *)a1->f0x2d0_64;
        v145 = *(uint64_u *)&g_146df5b88;
        v146 = a1->f0x70_f32;
        v147 = v144->f0x1a4_f32;
        v148 = v146 * 0.008726646f;
        v149 = (uint64_t)(uint32_t)v145 * 0x5cdcfaa7 + (v145 >> 32);
        if (((uint32_t)v149 & 0x7fff) < 0x3fff) {
            v150 = (uint128_t)as_u32(v148 * v147);
        } else {
            v150 = (uint128_t)as_u32(f32_fma(-v148, v147, -0.0f));
        }
        v151 = v144->f0x1a0_f32;
        v152 = v_fcmp_olt32x4(0, v141) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v142, v142), v141), u128(0x3f0000003f000000, 0x3f0000003f000000)), v142, v142), v138);
        *(uint128_t *)&local_f5c[4] = v150;
        *(uint128_t *)&local_f5c[20] = v103;
        v153 = as_f32((uint32_t)v143) * 0.008726646f * v146;
        v154 = (uint64_t)(uint32_t)v149 * 0x5cdcfaa7 + (v149 >> 32);
        *(uint64_u *)&g_146df5b88 = v154;
        if (((uint32_t)v154 & 0x7fff) < 0x3fff) {
            v155 = v153 * v151;
        } else {
            v155 = f32_fma(-v153, v151, -0.0f);
        }
        v156 = v_shuffle32x4(v_fmul32x4(v152, v152), 0, 0, 1, 2, 7);
        v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
        v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
        v159 = rsqrtps(v158);
        v160 = v_fcmp_olt32x4(0, v158) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v159, v159), v158), u128(0x3f0000003f000000, 0x3f0000003f000000)), v159, v159), v152);
        v161 = v_shuffle32x4(v160, v160, 1, 2, 4, 7);
        v162 = v_shuffle32x4(v160, v160, 2, 0, 5, 7);
        v163 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v160, v160, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v162, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v161, 0x3f800000)));
        v164 = v_fmuladd32x4(v_fneg32x4(v161), v_shuffle32x4(v163, v163, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v163, v163, 1, 2, 4, 7), v162));
        v165 = v_shuffle32x4(v_fmul32x4(v164, v164), 0, 0, 1, 2, 7);
        v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
        v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
        v168 = rsqrtps(v167);
        v169 = v_fmul32x4(v164, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v168, v168), v167), u128(0x3f0000003f000000, 0x3f0000003f000000)), v168, v168));
        v170 = v_shuffle32x4(v169, v169, 2, 0, 5, 7);
        v171 = v_shuffle32x4(v169, v169, 1, 2, 4, 7);
        v172 = v_fmuladd32x4(v_fneg32x4(v171), v162, v_fmul32x4(v170, v161));
        v173 = v_shuffle32x4(v_fmul32x4(v172, v172), 0, 0, 1, 2, 7);
        v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
        v175 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
        v176 = rsqrtps(v175);
        v177 = v_fmul32x4(v172, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v176, v176), v175), u128(0x3f0000003f000000, 0x3f0000003f000000)), v176, v176));
        v178 = v_fmuladd32x4(v_fneg32x4(v170), v_shuffle32x4(v177, v177, 1, 2, 4, 7), v_fmul32x4(v171, v_shuffle32x4(v177, v177, 2, 0, 5, 7)));
        v179 = (uint128_t)as_u32(v155 * 0.63661975f);
        v180 = v_shuffle32x4(v179, v179, 0, 0, 0, 0);
        v181 = v_ftosi_rtz32x4(v_fadd32x4(v180, (v180 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v182 = v_sitof32x4(v181);
        v183 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v182, v_fmuladd32x4(v182, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v155), (uint128_t)as_u32(v155), 0, 0, 0, 0)));
        v184 = v_fmul32x4(v183, v183);
        v185 = v_fmuladd32x4(v_fmul32x4(v184, v183), v_fmuladd32x4(v184, v_fmuladd32x4(v184, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v183);
        v186 = v_fmuladd32x4(v184, v_fmuladd32x4(v184, v_fmuladd32x4(v184, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v187 = v181 & u128(0x100000001, 0x100000001);
        v188 = v_select32x4(v_eq32x4(v187, 0), v185, v186);
        v189 = v_select32x4(v_sub32x4(0, v187), v185, v186);
        v190 = v188 ^ u128(0x8000000080000000, 0x8000000080000000);
        v191 = v_select32x4(v_eq32x4(v181 & u128(0x200000002, 0x200000002), 0), v188, v190);
        v192 = v_select32x4(v_eq32x4(v_sub32x4(v181, v_eq32x4(v190, v190)) & u128(0x200000002, 0x200000002), 0), v189, v189 ^ u128(0x8000000080000000, 0x8000000080000000));
        v193 = v_fmuladd32x4(v178, v191, v_fmul32x4(v177, v192));
        v194 = v_fmuladd32x4(v_fneg32x4(v177), v191, v_fmul32x4(v178, v192));
        v195 = as_f32((uint32_t)*(uint128_t *)&local_f5c[4]);
        v196 = (uint128_t)as_u32(v195 * 0.63661975f);
        v197 = v_shuffle32x4(v196, v196, 0, 0, 0, 0);
        v198 = v_ftosi_rtz32x4(v_fadd32x4(v197, (v197 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v199 = v_sitof32x4(v198);
        v200 = v_fmuladd32x4(v199, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v199, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v195), (uint128_t)as_u32(v195), 0, 0, 0, 0)));
        v201 = v_fmul32x4(v200, v200);
        v202 = v_fmuladd32x4(v_fmul32x4(v201, v200), v_fmuladd32x4(v201, v_fmuladd32x4(v201, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v200);
        v203 = v_fmuladd32x4(v201, v_fmuladd32x4(v201, v_fmuladd32x4(v201, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v204 = v198 & u128(0x100000001, 0x100000001);
        v205 = v_select32x4(v_eq32x4(v204, 0), v202, v203);
        v206 = v_select32x4(v_sub32x4(0, v204), v202, v203);
        v207 = v_select32x4(v_eq32x4(v198 & u128(0x200000002, 0x200000002), 0), v205, v205 ^ u128(0x8000000080000000, 0x8000000080000000));
        v208 = v_select32x4(v_eq32x4(v_sub32x4(v198, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v206, v206 ^ u128(0x8000000080000000, 0x8000000080000000));
        v209 = v_fmuladd32x4(v169, v207, v_fmul32x4(v194, v208));
        v210 = v_fmuladd32x4(v_fneg32x4(v207), v194, v_fmul32x4(v169, v208));
        v211 = v_shuffle32x4(v_fmul32x4(v209, v209), 0, 0, 1, 2, 7);
        v212 = v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
        v213 = v_shuffle32x4(v_fmul32x4(v210, v210), 0, 0, 1, 2, 7);
        v214 = v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7));
        v215 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
        v216 = v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7));
        v217 = v_shuffle32x4(v_fmul32x4(v193, v193), 0, 0, 1, 2, 7);
        v218 = v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7));
        v219 = v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7));
        v220 = rsqrtps(v219);
        v221 = rsqrtps(v215);
        v222 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v220, v220), v219), u128(0x3f0000003f000000, 0x3f0000003f000000)), v220, v220), v193);
        v223 = rsqrtps(v216);
        v224 = v_fmul32x4(v209, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v221, v221), v215), u128(0x3f0000003f000000, 0x3f0000003f000000)), v221, v221));
        v225 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v223, v223), v216), u128(0x3f0000003f000000, 0x3f0000003f000000)), v223, v223), v210);
        v226 = v_shuffle32x4(v_fmul32x4(v224, v225), 0, 0, 1, 2, 7);
        v227 = v_shuffle32x4(v_fmul32x4(v222, v225), 0, 0, 1, 2, 7);
        v228 = v_shuffle32x4(v_fmul32x4(v222, v224), 0, 0, 1, 2, 7);
        v229 = v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7));
        v230 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
        v231 = v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
        if (~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v230, v230, 0, 2, 4, 6), v_shuffle32x4(v230, v230, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v219, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v215) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v216) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v193 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v209 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v210 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                *(uint128_t *)(((char *)((void *)a1)) + 32) = v193;
                v232 = ((char *)((void *)a1)) + 48;
                *(uint128_t *)v232 = v_shuffle32x4(v209, *(uint128_u *)v232, 0, 1, 2, 7);
                v233 = ((char *)((void *)a1)) + 64;
                *(uint128_t *)v233 = v_shuffle32x4(v210, *(uint128_u *)v233, 0, 1, 2, 7);
            }
        }
        v234 = *(uint128_t *)local_f78;
        v235 = v_fround_rtz32x4(v_fmul32x4(v234, *(uint128_u *)&local_f5c[20]));
        v236 = v_truncsats32to16x4(v_ftosi_rtz32x4(v235));
        *(uint128_t *)(((char *)((void *)a1)) + 80) = v_shuffle32x4(v_shuffle32x4(v234, v_fmuladd32x4(v235, u128(0xc2000000c2000000, 0xc2000000c2000000), v234), 4, 5, 2, 3), ((uint128_t)v236 << 64) | v236, 0, 1, 2, 4);
        v237 = ((char *)((void *)a1)) + 880;
        *(uint128_t *)v237 = *(uint128_t *)local_f78;
        v238 = (struct s_144178af0_32 *)a1->f0x268_64;
        v239 = *(uint128_t *)(((char *)((void *)v238)) + 112);
        v240 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v239, v239, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v241 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v240, v240, 1, 3)), 0x4200000042000000, v_fneg32x4(v239)), *(uint128_u *)v237);
        v242 = v_shuffle32x4(v_fmul32x4(v241, *(uint128_u *)(((char *)((void *)v238)) + 64)), 0, 0, 1, 2, 7);
        v243 = v_shuffle32x4(v_fmul32x4(v241, *(uint128_u *)(((char *)((void *)v238)) + 80)), 0, 0, 1, 2, 7);
        v244 = v_shuffle32x4(v_fmul32x4(v241, *(uint128_u *)(((char *)((void *)v238)) + 96)), 0, 0, 1, 2, 7);
        v245 = v_fadd32x4(v_shuffle32x4(v244, v243, 0, 2, 4, 6), v_shuffle32x4(v244, v243, 1, 3, 5, 7));
        v246 = v_fadd32x4(v_shuffle32x4(v242, v243, 0, 2, 4, 6), v_shuffle32x4(v242, v243, 1, 3, 5, 7));
        *(uint128_t *)(((char *)((void *)a1)) + 896) = v_fadd32x4(v_shuffle32x4(v246, v245, 0, 2, 4, 6), v_shuffle32x4(v246, v245, 1, 3, 5, 7));
        v127 = ((uint64_t)local_5c8 & 0xffffffffffffff00) | 1;
    } else {
        v127 = 0;
    }
L_b73:
    *(uint64_u *)&local_808[48] = 128;
    *(uint32_u *)&local_998[388] = 0;
    v247 = *(uint64_u *)&local_998[392];
    if (__builtin_expect(!!((uint64_t)local_808 != v247 && v247 != 0), 0)) {
        sub_144d9c130(v247);
    }
    *(uint32_u *)&local_998[384] = 6;
    *(uint64_u *)&local_998[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_e38)));
    return v127;
}

void sub_14417a020(struct class_1465aec90 *a1, void *a2, void *a3)
{
    struct s_14417a020_32 *v1;
    struct s_14417a020_33 *v2;
    int32_t v3, v5, v6, v12, v13;
    struct s_14417a020_34 *v4;
    void *v7, *v9;
    struct s_14417a020_35 *v8;
    uint128_t v10, v11;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14417a020_32 *)a1->f0x268_64;
    if (v1 != NULL) {
        if (v1->f0x30_8 == 3) {
            v2 = (struct s_14417a020_33 *)sub_144f03110(v1->f0x9c_32);
            if (v2 != NULL) {
                v3 = v2->f0x50_32;
                if (v3 != 0x1ffff) {
                    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v5 = v3 & 0x1ffff;
                    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
                    if ((~v6 & v4->f0x30_32) == 0) {
                        if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                            v7 = (void *)v4->f0x0_64;
                            if (v7 != NULL) {
                                v1 = ((struct s_1400016d0_33 *)(((char *)(v7)) + v5 * v4->f0x8_32));
                            }
                        }
                    }
                }
            }
        }
    }
    local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_38, a2);
    v8 = (struct s_14417a020_35 *)a1->f0x2d0_64;
    if (v8->f0x1e6_8 == 1) {
        if (sub_145073c10() != 0) {
            v9 = *(ptr_u *)(((char *)(sub_145073c10())) + 2320);
            if (v9 != NULL) {
                v10 = *(uint128_t *)(((char *)(sub_141144c00(((struct s_1405cb100_0 *)(((char *)(v9)) + 408))))) + 64);
                v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
                v8 = (struct s_14417a020_35 *)a1->f0x2d0_64;
            }
        }
    }
    local_48 = *(uint128_t *)a3;
    v12 = a1->f0x3e0_32;
    v13 = a1->f0x3e4_32;
    sub_144174800(((struct s_144174800_0 *)(((char *)((void *)v8)) + 488)), v12, v13, &local_48, ((uint64_t)(a2)));
    if ((a1->f0x529_8 & 0x10) != 0) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 960);
    }
    return;
}

void sub_14417a170(struct s_14417a170_0 *a1, struct s_14417a170_1 *a2, struct s_14417a170_2 *a3, void *a4)
{
    struct s_1452dfd90_0 *v1, *v38;
    uint128_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v24, v26, v29, v30, v33, v34, v35, v36, v40, v41, v42, v43, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106;
    uint8_t v5;
    float v23, v25, v27, v28, v31, v32, v37;
    int32_t v39, v44, v56;
    uint32_t local_170;
    uint8_t local_16c[20];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[68];

    if (a1->f0x0_8 != 1) {
        return;
    }
    v1 = (struct s_1452dfd90_0 *)a3->f0x80_64;
    if (v1 == NULL) {
        v2 = a1->f0x4_32;
        v3 = a1->f0x8_32;
        v4 = *(uint128_t *)a4;
        local_158 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        sub_14546b690(((char *)((void *)a3)) + 128, ((struct s_1400016d0_33 *)(sub_14417ba30(v2, v3, &local_158))));
        v1 = (struct s_1452dfd90_0 *)a3->f0x80_64;
        v5 = v1 != NULL;
        if (v1 == NULL) {
            v6 = *(uint128_t *)&a3->f0x70_32;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x4880000046a8c000, 0x4880000048800000)) & v_fcmp_ole32x4(u128(0x4880000046a8c000, 0x4880000048800000), v_fadd32x4(v6, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
                v7 = 0;
                goto L_b13;
            }
            v7 = 0x3f800000;
            goto L_b13;
        }
    } else {
        v5 = a2->f0x24_8;
    }
    v8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v9 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v8);
    v11 = *(uint128_t *)a2;
    v12 = v_fsub32x4(v9, v11);
    v13 = v_fsub32x4(v4, v11);
    v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v16), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v12), 0x3f800000);
    v19 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = a1->f0x8_f32;
    v24 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v21), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v13), 0x3f800000);
    v25 = a1->f0x4_f32;
    local_148 = v18;
    local_138 = v24;
    v26 = sub_1454a7a90(((struct s_140005a50_0 *)(&local_148)), ((struct s_140005a50_0 *)(&local_138)));
    v27 = a1->f0x24_f32;
    v28 = 0.017453292f * v27;
    v29 = v_select32x4(insert128(0x3c8efa35, (uint32_t)-(int32_t)(v28 < 0.0f), 0, 32), (uint128_t)as_u32(f32_fma(-0.017453292f, v27, -0.0f)), insert128(0x3c8efa35, as_u32(v28), 0, 32));
    if (as_f32((uint32_t)v26) >= as_f32((uint32_t)(v29 ^ u128(0x8000000080000000, 0x8000000080000000))) && as_f32((uint32_t)v29) >= as_f32((uint32_t)v26)) {
        v30 = sub_140c76630(v_shuffle64x2(v18, v18, 1, 2), v_shuffle64x2(v24, v24, 1, 2));
        v31 = a1->f0x28_f32;
        v32 = 0.017453292f * v31;
        v33 = v_select32x4(insert128(0x3c8efa35, (uint32_t)-(int32_t)(v32 < 0.0f), 0, 32), insert128(0x3c8efa35, as_u32(f32_fma(-v31, 0.017453292f, -0.0f)), 0, 32), insert128(0x3c8efa35, as_u32(v32), 0, 32));
        if (as_f32((uint32_t)v30) >= as_f32((uint32_t)(v33 ^ u128(0x8000000080000000, 0x8000000080000000))) && as_f32((uint32_t)v33) >= as_f32((uint32_t)v30)) {
            v34 = v_fsub32x4(v9, v4);
            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
            if (v37 >= v25 * v25) {
                if (__builtin_expect(!!(v23 * v23 >= v37), 0)) {
                    v7 = 0x3f800000;
                    goto L_b13;
                }
            }
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v38 = (struct s_1452dfd90_0 *)a3->f0x80_64;
    if (v38 != NULL) {
        sub_1452dfd90(v38, ((char *)((void *)a3)) + 128);
    }
    a3->f0x80_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    v7 = 0;
L_b13:
    v39 = a1->f0x10_32;
    if (a2->f0x24_8 != 0) {
        v40 = 0;
    } else {
        v40 = a1->f0xc_32;
    }
    ((void (*)(FD_ANYARGS))sub_1453e6220)(a3, v7, v40, v39, 0,   &v41);
    if (!(as_f32((uint32_t)v41) > 1e-6f)) {
        return;
    }
    if (a3->f0x80_64 == 0) {
        v4 = a3->f0x70_32;
        v42 = a3->f0x74_32;
        v43 = a3->f0x78_32;
    } else {
        *(uint128_t *)&a3->f0x70_32 = v4;
        v42 = v_shuffle32x4(v4, v4, 1, 1, 3, 3);
        v43 = v_shuffle64x2(v4, v4, 1, 2);
    }
    v44 = a1->f0x18_32;
    if (v5 != 0) {
        v45 = 0;
    } else {
        v45 = a1->f0x14_32;
    }
    sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a3)) + 28)), v4, v45, v44, 0);
    sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a3)) + 56)), v42, v45, a1->f0x18_32, 0);
    sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a3)) + 84)), v43, v45, a1->f0x18_32, 0);
    v46 = a3->f0x1c_32;
    v47 = *(uint128_t *)a4;
    v48 = (uint128_t)as_u32(as_f32((uint32_t)v41) * a1->f0x20_f32);
    v49 = v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v46, (uint128_t)a3->f0x38_32, 0, 4, 2, 3), (uint128_t)a3->f0x54_32, 0, 1, 4, 3), v46, 0, 1, 2, 4), v47), v_shuffle32x4(v48, v48, 0, 0, 0, 0), v47);
    *(uint128_t *)a4 = v49;
    v50 = v_fsub32x4(v49, *(uint128_u *)a2);
    *(uint64_u *)&local_128[60] = 0;
    v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = rsqrtps(v53);
    v55 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v53), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v50), 0x3f800000);
    *(uint128_t *)local_128 = *(uint128_t *)a2;
    *(uint128_t *)&local_128[32] = v55;
    *(uint128_t *)&local_128[16] = *(uint128_t *)(((char *)((void *)a2)) + 16);
    *(uint32_u *)&local_128[48] = a2->f0x20_32;
    v56 = a1->f0x1c_32;
    *(uint32_u *)&local_128[56] = v56;
    *(uint32_u *)&local_128[52] = v56;
    sub_14417a970(((struct s_14417a970_0 *)(local_128)), local_16c, &local_170);
    v57 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = rsqrtps(v59);
    v61 = v_fcmp_olt32x4(0, v59) & v_fmul32x4(v55, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60));
    v62 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
    v63 = v_shuffle32x4(v61, v61, 2, 0, 5, 7);
    v64 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v61, v61, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v63, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v62)));
    v65 = v_fmuladd32x4(v_fneg32x4(v62), v_shuffle32x4(v64, v64, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v64, v64, 1, 2, 4, 7), v63));
    v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = rsqrtps(v68);
    v70 = v_fmul32x4(v65, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69));
    v71 = v_shuffle32x4(v70, v70, 2, 0, 5, 7);
    v72 = v_shuffle32x4(v70, v70, 1, 2, 4, 7);
    *(uint128_t *)&local_16c[4] = v70;
    v73 = v_fmuladd32x4(v_fneg32x4(v72), v63, v_fmul32x4(v71, v62));
    v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
    v77 = rsqrtps(v76);
    v78 = *(uint32_u *)local_16c;
    v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
    v80 = v_fmul32x4(v73, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77));
    v81 = (uint128_t)as_u32(as_f32((uint32_t)v79) * 0.63661975f);
    v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
    v83 = v_ftosi_rtz32x4(v_fadd32x4(v82, (v82 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v84 = v_sitof32x4(v83);
    v85 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v84, v_fmuladd32x4(v84, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v79));
    v86 = v_fmul32x4(v85, v85);
    v87 = v_fmuladd32x4(v_fmul32x4(v86, v85), v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v85);
    v88 = v_fmuladd32x4(v86, v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v89 = v83 & u128(0x100000001, 0x100000001);
    v90 = v_select32x4(v_eq32x4(v89, 0), v87, v88);
    v91 = v_select32x4(v_sub32x4(0, v89), v87, v88);
    v92 = v_eq32x4(v83 & u128(0x200000002, 0x200000002), 0);
    v93 = v_eq32x4(v92, v92);
    v94 = local_170;
    v95 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
    v96 = (uint128_t)as_u32(as_f32((uint32_t)v95) * 0.63661975f);
    v97 = v_shuffle32x4(v96, v96, 0, 0, 0, 0);
    v98 = v_ftosi_rtz32x4(v_fadd32x4(v97, (v97 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v99 = v_sitof32x4(v98);
    v100 = v_fmuladd32x4(v99, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v99, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v95));
    v101 = v_fmul32x4(v100, v100);
    v102 = v_fmuladd32x4(v101, v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v103 = v_fmuladd32x4(v_fmul32x4(v101, v100), v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v100);
    v104 = v98 & u128(0x100000001, 0x100000001);
    v105 = v_select32x4(v_eq32x4(v104, 0), v103, v102);
    v106 = v_select32x4(v_sub32x4(0, v104), v103, v102);
    *(uint128_t *)a4 = v_fadd32x4(v_fmuladd32x4(v_select32x4(v_eq32x4(v98 & u128(0x200000002, 0x200000002), 0), v105, v105 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)&local_16c[4], v_fneg32x4(v_fmul32x4(v_fmuladd32x4(v80, v_select32x4(v92, v90, v90 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v_fmuladd32x4(v71, v_shuffle32x4(v80, v80, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v80, v80, 2, 0, 5, 7), v72))), v_select32x4(v_eq32x4(v_sub32x4(v83, v93) & u128(0x200000002, 0x200000002), 0), v91, v91 ^ u128(0x8000000080000000, 0x8000000080000000)))), v_select32x4(v_eq32x4(v_sub32x4(v98, v93) & u128(0x200000002, 0x200000002), 0), v106, v106 ^ u128(0x8000000080000000, 0x8000000080000000))))), *(uint128_u *)a2);
    return;
}

void sub_14417a970(struct s_14417a970_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v10, v11, v12, v14, v15, v16, v17, v18, v19, v23, v29, v31,
        v36, v38, v39, v40;
    float v8, v9, v20, v21, v22, v24, v25, v26, v27, v28, v30, v32, v33, v34, v35, v37;
    uint64_t v13;

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    v1 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 16), *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v4), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1), 0x3f80000000000000);
    v7 = v_shuffle64x2(v6, v6, 1, 2);
    if (!(as_f32((uint32_t)v7) > -1.0f)) {
        v8 = -1.5707964f;
    } else if (!(1.0f > as_f32((uint32_t)v7))) {
        v8 = 1.5707964f;
    } else {
        v8 = as_f32((uint32_t)as_u128(asinf(v7)));
    }
    v9 = a1->f0x28_f32;
    v10 = a1->f0x20_32;
    v11 = a1->f0x24_32;
    if (!(v9 > -1.0f)) {
        v12 = 0xbfc90fdb;
    } else if (!(1.0f > v9)) {
        v12 = 0x3fc90fdb;
    } else {
        v12 = asinf(v9);
    }
    v13 = *(uint64_u *)atan2f;
    v14 = insert128(v12, as_u32(as_f32((uint32_t)v12) - v8), 0, 32);
    v15 = v_shuffle32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), (uint128_t)as_u32(v9), 4, 1, 2, 3);
    v16 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
    v17 = ((fn_t)v13)(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v11);
    v18 = v_fcmp_ugt32x4(0, v_fadd32x4(v_fmax_x86_32x4(v16, v15), u128(0xbf800000bf800000, 0xbf800000bf800000))) & v_shuffle32x4(v17, ((fn_t)v13)(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v6, v6, 1, 1, 3, 3)), 0, 4, 2, 3);
    v19 = sub_14073c0d0();
    v20 = a1->f0x30_f32;
    v21 = a1->f0x34_f32;
    v22 = as_f32((uint32_t)as_u128(tanf(v20 * 0.008726646f))) * as_f32((uint32_t)v19);
    v23 = atanf(v22);
    v24 = a1->f0x3c_f32;
    v25 = as_f32((uint32_t)v23) * 1.9999999f;
    v26 = a1->f0x40_f32;
    v27 = a1->f0x38_f32;
    v28 = v20 * 0.017453292f;
    v29 = v_fsub32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v30 = v25 * (v24 - v21);
    v31 = insert128(v23, as_u32(v30), 0, 32);
    v32 = v25 * (v21 + v24);
    v33 = v28 * (v27 + v26);
    v34 = v28 * (v26 - v27);
    v35 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v29)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v36 = fmodf(v35 + as_f32((uint32_t)v29), 6.2831855f);
    v37 = as_f32((uint32_t)v36) - v35;
    v38 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)(v37 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v36, as_u32(v37), 0, 32));
    v39 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v29) + 3.1415927f), v29, v38), v38);
    ((int32_t (*)(FD_ANYARGS))sub_145454f10)(v14,   &v40);
    *(float_u *)a2 = as_f32((uint32_t)v_select32x4(insert128(v39, (uint32_t)-(int32_t)(as_f32((uint32_t)v39) < v30), 0, 32), v31, insert128(v23, as_u32(f32_min_x86(v32, as_f32((uint32_t)v39))), 0, 32))) - as_f32((uint32_t)v39);
    *(float_u *)a3 = as_f32((uint32_t)v_select32x4(insert128(v40, (uint32_t)-(int32_t)(as_f32((uint32_t)v40) < v34), 0, 32), (uint128_t)as_u32(v34), (uint128_t)as_u32(f32_min_x86(v33, as_f32((uint32_t)v40))))) - as_f32((uint32_t)v40);
    return;
}

void sub_14417ac70(struct class_1465aec90 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v5, v6, v7, v10;
    struct s_14417ac70_32 *v3;
    float v4, v8, v9, v11, v12, v13;
    uint32_t v14;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = (void *)a1->f0x268_64;
    v2 = VCALL(v1, 66)(v1);
    v3 = (struct s_14417ac70_32 *)a1->f0x2d0_64;
    v4 = as_f32((uint32_t)v2) * v3->f0x150_f32;
    local_48 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_48, local_58);
    v5 = v_fsub32x4(*(uint128_t *)local_58, *(uint128_u *)a2);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = atan2f(v4, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32));
    v11 = as_f32((uint32_t)v10) + as_f32((uint32_t)v10);
    v12 = 0.017453292f * v3->f0x78_f32;
    *(uint32_u *)local_58 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 < v12), 0, 32), insert128(0x3c8efa35, as_u32(v12), 0, 32), insert128(0x3c8efa35, as_u32(f32_min_x86(0.017453292f * v3->f0x7c_f32, v11)), 0, 32));
    sub_14417b990(a1, local_58);
    v13 = *(float_u *)local_58 * 57.295776f;
    if (__builtin_expect(!!(!(v13 >= 1.0f) || !(130.0f >= v13)), 0)) {
        v14 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v13)), 0, 32));
    } else {
        v14 = as_u32(v13);
    }
    a1->f0x70_32 = v14;
    return;
}

void sub_14417adc0(struct class_1465aec90 *a1, void *a2)
{
    uint64_t rbx;
    uint32_t v1, v7, v9, v12, v15, v18, v33, v66;
    uint64_t v2, v4, v5, v6, v23, v28, v31, v32, v39, v45, v47, v55, v57, v65;
    uint128_t v3, v13, v19, v35, v36, v37, v38, v69, v71, v72;
    struct s_14417adc0_32 *v8, *v14, *v20, *v34;
    int32_t v10, v11, v16, v17;
    float v21, v22, v24, v25, v26, v27, v29, v30, v41, v44, v46, v48, v52, v54, v56, v58, v60, v62, v63,
        v64, v67, v70;
    uint8_t v40, v42, v43, v49, v50, v51, v59, v68;
    bool v53;
    void *v61;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;

    if (__builtin_expect(!!((uint8_t)sub_141cb4230(a1->f0x1c_32) == 0), 0)) {
        rbx = (rbx & 0xffffffffffffff00) | a1->f0x2c0_8;
        if ((uint8_t)sub_140005970((uint32_t)rbx) != 0) {
            v1 = a1->f0x2c4_32;
            if ((uint8_t)sub_1459cd3f0((uint32_t)rbx, v1) == 0) {
                v2 = v1;
                goto L_b4;
            }
        }
    }
    local_68 = *(uint128_t *)a2;
    sub_14417b6a0(a1, &local_68);
    local_78 = *(uint128_t *)a2;
    sub_14417b780(a1, &local_78);
    rbx = (rbx & 0xffffffffffffff00) | a1->f0x2c0_8;
    v2 = a1->f0x2c4_32;
L_b4:
    v3 = a1->f0x70_32;
    if ((uint8_t)sub_1459cd3f0((uint32_t)rbx, v2) != 0) {
        v4 = *(uint64_u *)&g_146df5b88;
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_146df5b88 = v6;
        v7 = (uint32_t)v6 & 0x7fff;
        if (!(((uint32_t)v5 & 0x7fff) > 0x3ffe)) {
            v3 = a1->f0x508_32;
            if (v7 <= 0x3ffe) {
                v14 = (struct s_14417adc0_32 *)a1->f0x2d0_64;
                if (__builtin_expect(!!(v8->f0x8c_8 == 1), 0)) {
                    v15 = v14->f0x84_32;
                    v16 = v14->f0x88_32 - v15;
                    v6 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
                    *(uint64_u *)&g_146df5b88 = v6;
                    v17 = (uint32_t)v6 & 0x7fff;
                    v18 = v15;
                    v19 = a1->f0x50c_32;
                    sub_14417b860(a1, v3, v19, f32_to_i32_trunc((float)v17 * 3.0517578e-5f * (float)v16) + v18);
                }
            }
        } else {
            v3 = a1->f0x50c_32;
            if (v7 <= 0x3ffe) {
                v8 = (struct s_14417adc0_32 *)a1->f0x2d0_64;
                if (__builtin_expect(!!(v14->f0x8d_8 == 1), 0)) {
                    v9 = v8->f0x84_32;
                    v10 = v8->f0x88_32 - v9;
                    v6 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
                    *(uint64_u *)&g_146df5b88 = v6;
                    v11 = (uint32_t)v6 & 0x7fff;
                    v12 = v9;
                    v13 = a1->f0x508_32;
                    sub_14417b860(a1, v3, v13, f32_to_i32_trunc((float)v11 * 3.0517578e-5f * (float)v10) + v12);
                }
            }
        }
        v20 = (struct s_14417adc0_32 *)a1->f0x2d0_64;
        v21 = v20->f0xa0_f32;
        if (v21 >= 0.0f) {
            v22 = v20->f0xa4_f32;
            if (v22 >= 0.0f) {
                v23 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
                v6 = (uint64_t)(uint32_t)v23 * 0x5cdcfaa7 + (v23 >> 32);
                a1->f0x518_f32 = f32_fma((float)(int32_t)((uint32_t)v23 & 0x7fff), (v22 - v21) * 3.051851e-5f, v21);
                v24 = v20->f0xc0_f32;
                v25 = v20->f0xc4_f32;
                *(uint64_u *)&g_146df5b88 = v6;
                a1->f0x4e8_32 = f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fff), (v25 - v24) * 3.051851e-5f, v24) * 1000.0f);
            }
        }
        v26 = v20->f0x90_f32;
        if (v26 >= 0.0f) {
            v27 = v20->f0x94_f32;
            if (v27 >= 0.0f) {
                v28 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
                a1->f0x51c_f32 = f32_fma((float)(int32_t)((uint32_t)v28 & 0x7fff), (v27 - v26) * 3.051851e-5f, v26);
                v29 = v20->f0xb0_f32;
                v30 = v20->f0xb4_f32;
                v31 = (uint64_t)(uint32_t)v28 * 0x5cdcfaa7 + (v28 >> 32);
                *(uint64_u *)&g_146df5b88 = v31;
                a1->f0x4ec_32 = f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v31 & 0x7fff), (v30 - v29) * 3.051851e-5f, v29) * 1000.0f);
            }
        }
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v32);
    v33 = (uint32_t)v32 - a1->f0x4d8_32;
    v34 = (struct s_14417adc0_32 *)a1->f0x2d0_64;
    v35 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(((char *)((void *)a1)) + 976));
    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    if (__builtin_expect(!!(v33 < v34->f0xf0_32), 0)) {
        if ((uint8_t)sub_1459cd3f0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x2c0_8, a1->f0x2c4_32) == 0) {
            v39 = __clobbered_rcx;
            goto L_b25;
        }
        if (v34->f0x8e_8 != 1) {
            v39 = __clobbered_rcx;
            goto L_b25;
        }
    }
    v40 = a1->f0x528_8;
    v39 = (__clobbered_rcx & 0xffffffffffffff00) | v40;
    if ((v40 & 4) == 0) {
        v41 = a1->f0x51c_f32;
        if (v41 >= 0.0f) {
            v42 = (v40 & 8) == 0;
            if (!(v41 * v41 >= as_f32((uint32_t)v38))) {
                v39 = (__clobbered_rcx & 0xffffffffffffff00) | v42;
            } else {
                v43 = v42 | v34->f0xf8_8;
                if (v43 == 0) {
                    v39 = (__clobbered_rcx & 0xffffffffffffff00) | v43;
                } else {
                    v44 = v34->f0xe0_f32;
                    v45 = *(uint64_u *)&g_146df5b88;
                    v46 = (v34->f0xe4_f32 - v44) * 3.051851e-5f;
                    v47 = (uint64_t)(uint32_t)v45 * 0x5cdcfaa7 + (v45 >> 32);
                    *(uint64_u *)&g_146df5b88 = v47;
                    v48 = f32_fma((float)(int32_t)((uint32_t)v47 & 0x7fff), v46, v44);
                    a1->f0x520_f32 = v48;
                    v49 = (uint8_t)sub_141cb4230(a1->f0x1c_32);
                    sub_14417b860(a1, *(uint32_u *)(v49 != 0 ? (uint64_t)&a1->f0x508_32 : (uint64_t)&a1->f0x70_32), v48 + a1->f0x50c_f32, v49 == 0 ? a1->f0x4ec_32 : 0);
                    v50 = (a1->f0x528_8 & 0xf3) | 4;
                    a1->f0x528_8 = v50;
                    v34 = (struct s_14417adc0_32 *)a1->f0x2d0_64;
                    v39 = ((uint64_t)a1 & 0xffffffffffffff00) | v50;
                }
            }
        }
    }
L_b25:
    if (__builtin_expect(!!(v33 < v34->f0xf4_32), 0)) {
        if ((uint8_t)sub_1459cd3f0((v39 & 0xffffffffffffff00) | a1->f0x2c0_8, a1->f0x2c4_32) == 0) goto L_b31;
        if (v34->f0x8e_8 != 1) goto L_b31;
    }
    v51 = a1->f0x528_8;
    if ((v51 & 8) == 0) {
        v52 = a1->f0x518_f32;
        if (v52 >= 0.0f) {
            v53 = (v51 & 4) == 0;
            if (as_f32((uint32_t)v38) >= v52 * v52 && (v53 | v34->f0xf8_8) != 0) {
                v54 = v34->f0xd0_f32;
                v55 = *(uint64_u *)&g_146df5b88;
                v56 = (v34->f0xd4_f32 - v54) * 3.051851e-5f;
                v57 = (uint64_t)(uint32_t)v55 * 0x5cdcfaa7 + (v55 >> 32);
                *(uint64_u *)&g_146df5b88 = v57;
                v58 = f32_fma((float)(int32_t)((uint32_t)v57 & 0x7fff), v56, v54);
                a1->f0x520_f32 = v58;
                v59 = (uint8_t)sub_141cb4230(a1->f0x1c_32);
                sub_14417b860(a1, *(uint32_u *)(v59 != 0 ? (uint64_t)&a1->f0x50c_32 : (uint64_t)&a1->f0x70_32), a1->f0x508_f32 - v58, v59 == 0 ? a1->f0x4e8_32 : 0);
                a1->f0x528_8 = (a1->f0x528_8 & 0xf3) | 8;
            }
        }
    }
L_b31:
    if ((a1->f0x528_8 & 2) != 0) {
        v60 = (float)(int64_t)(uint64_t)a1->f0x4e4_32;
        v61 = (void *)sub_144e76200();
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v61, 5))(v61)   != 0) {
            v60 = v60 / f32_max_x86(*(float_u *)(a1->f0x2d0_64 + 480), 1e-6f);
        }
        v62 = f32_min_x86(1.0f, (float)(int64_t)(uint64_t)a1->f0x4e0_32 / v60);
        if (!(v62 > 0.0f)) {
            v63 = 0.5f;
        } else if (!(1.0f > v62)) {
            v63 = -0.5f;
        } else {
            v63 = as_f32((uint32_t)as_u128(cosf(v62 * 3.1415927f))) * 0.5f;
        }
        v64 = a1->f0x510_f32;
        v3 = (uint128_t)as_u32(f32_fma(0.5f - v63, a1->f0x514_f32 - v64, v64));
        ((void (*)(FD_ANYARGS))sub_1419e4b80)(1,   &v65);
        v66 = (uint32_t)v65 + a1->f0x4e0_32;
        a1->f0x4e0_32 = v66;
        if ((float)(int64_t)(uint64_t)v66 > v60) {
            a1->f0x528_8 = a1->f0x528_8 & 0xfd;
            a1->f0x4e0_32 = 0;
        }
    }
    local_7c = a1->f0x508_32;
    v67 = a1->f0x50c_f32;
    sub_14417b890(a1, &local_7c);
    v68 = a1->f0x528_8;
    if ((v68 & 8) != 0) {
        local_7c = as_u32(as_f32(local_7c) - a1->f0x520_f32);
        v69 = (uint128_t)as_u32(v67);
    } else if ((v68 & 4) == 0) {
        v69 = (uint128_t)as_u32(v67);
    } else {
        v69 = (uint128_t)as_u32(v67 + a1->f0x520_f32);
    }
    v70 = as_f32(local_7c);
    v71 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(a1->f0x50c_f32 < v70), (uint128_t)as_u32(v70), v69);
    v72 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < v70), 0, 32), (uint128_t)as_u32(v70), insert128(v71, as_u32(f32_min_x86(as_f32((uint32_t)v71), as_f32((uint32_t)v3))), 0, 32));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v72) >= 1.0f) || !(130.0f >= as_f32((uint32_t)v72))), 0)) {
        v72 = v_select32x4(insert128(v72, (uint32_t)-(int32_t)(as_f32((uint32_t)v72) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, as_f32((uint32_t)v72))), 0, 32));
    }
    a1->f0x70_32 = v72;
    return;
}

void sub_14417b540(struct class_1465aec90 *a1)
{
    uint32_t v1;
    struct s_14417b540_33 *v2;
    float v3, v6, v7, v8, v10, v11;
    uint128_t v4, v9, v12, v14, v15, v16;
    struct s_14417b540_32 *v5;
    uint64_t v13;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint32_u *)(a1->f0x2d0_64 + 48);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14417b540_33 *)sub_14050e960(((struct s_1400016d0_33 *)(a1)), v1);
    if (v2 == NULL) {
        v2 = (struct s_14417b540_33 *)sub_14030a660(((struct s_1400016d0_33 *)(a1)), v1, 0.0, 1, 0);
        if (v2 == NULL) {
            return;
        }
    }
    v3 = *(float_u *)&g_14a95836c;
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 928);
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v4 = sub_1454a7a90(((struct s_140005a50_0 *)(&local_48)), ((struct s_140005a50_0 *)(&local_38)));
    v5 = (struct s_14417b540_32 *)a1->f0x2d0_64;
    v6 = as_f32((uint32_t)v4) * v3;
    v7 = v5->f0x34_f32;
    v8 = v5->f0x38_f32;
    v9 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32), (uint128_t)as_u32(f32_fma(-as_f32((uint32_t)v4), v3, -0.0f)), insert128(v4, as_u32(v6), 0, 32));
    v10 = v8 - v7;
    if (v10 >= 1e-6f) {
        v11 = (as_f32((uint32_t)v9) - v7) / v10;
        v12 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v11 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v11), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v11), 0, 32));
    } else {
        v12 = ~(uint128_t)(uint32_t)-(int32_t)(v8 <= as_f32((uint32_t)v9)) & 0x3f800000;
    }
    if ((a1->f0xc4_8 & 0xc) == 0) {
        v13 = sub_141cb4230(a1->f0x1c_32);
        v14 = v5->f0x40_32;
        if ((uint8_t)v13 != 0) {
            v15 = 0;
        } else {
            v15 = v5->f0x3c_32;
        }
    } else {
        v15 = 0;
        v14 = v5->f0x40_32;
    }
    ((void (*)(FD_ANYARGS))sub_140b6a2b0)(((char *)((void *)a1)) + 1120, v12, v15, v14, 0,   &v16);
    v2->f0x30_32 = v16;
    return;
}

void sub_14417b6a0(struct class_1465aec90 *a1, void *a2)
{
    void *v1;
    uint32_t v2;
    uint128_t v3, v5, v6, v7, v10;
    struct s_14417b6a0_32 *v4;
    float v8, v9, v11, v12;

    v1 = (void *)a1->f0x268_64;
    if (v1 == NULL) {
        v2 = *(uint32_u *)(a1->f0x2d0_64 + 120);
    } else {
        v3 = VCALL(v1, 66)(v1);
        v4 = (struct s_14417b6a0_32 *)a1->f0x2d0_64;
        v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 976), *(uint128_u *)a2);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        v10 = atan2f(as_f32((uint32_t)v3) * v4->f0x150_f32, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32));
        v11 = as_f32((uint32_t)v10) * 114.59155f;
        v12 = v4->f0x78_f32;
        v2 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 < v12), 0, 32), (uint128_t)as_u32(v12), (uint128_t)as_u32(f32_min_x86(v4->f0x7c_f32, v11)));
    }
    a1->f0x508_32 = v2;
    return;
}

void sub_14417b780(struct class_1465aec90 *a1, void *a2)
{
    void *v1;
    uint32_t v2;
    uint128_t v3, v5, v6, v7, v10;
    struct s_14417b780_32 *v4;
    float v8, v9, v11, v12;

    v1 = (void *)a1->f0x268_64;
    if (v1 == NULL) {
        v2 = *(uint32_u *)(a1->f0x2d0_64 + 120);
    } else {
        v3 = VCALL(v1, 66)(v1);
        v4 = (struct s_14417b780_32 *)a1->f0x2d0_64;
        v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 976), *(uint128_u *)a2);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        v10 = atan2f(as_f32((uint32_t)v3) * v4->f0x14c_f32, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32));
        v11 = as_f32((uint32_t)v10) * 114.59155f;
        v12 = v4->f0x78_f32;
        v2 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 < v12), 0, 32), (uint128_t)as_u32(v12), (uint128_t)as_u32(f32_min_x86(v4->f0x7c_f32, v11)));
    }
    a1->f0x50c_32 = v2;
    return;
}

void sub_14417b860(struct class_1465aec90 *a1, float a2, float a3, uint32_t a4)
{
    a1->f0x510_32 = as_u32(a2);
    a1->f0x514_32 = as_u32(a3);
    a1->f0x4e4_32 = a4;
    a1->f0x4e0_32 = 0;
    a1->f0x528_8 = a1->f0x528_8 | 2;
    return;
}

void sub_14417b890(struct class_1465aec90 *a1, void *a2)
{
    struct s_14417b890_32 *v1;
    struct s_144e40a00_0 *v2;
    float v3, v10, v11, v12, v13, v14;
    uint128_t v4, v5, v6, v8, v9;
    struct s_14417b890_33 *v7;
    uint128_t local_28;

    v1 = (struct s_14417b890_32 *)a1->f0x268_64;
    if (v1 == NULL || v1->f0x30_8 != 2) {
        return;
    }
    v2 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0.0f;
    } else {
        sub_144e40a00(v2, &local_28);
        v4 = local_28;
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    }
    v7 = (struct s_14417b890_33 *)a1->f0x2d0_64;
    v8 = v7->f0x168_64;
    v9 = v_fmul32x4(v8, v8);
    v10 = as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3));
    v11 = v10 - as_f32((uint32_t)v9);
    if (v11 >= 1e-6f) {
        v12 = (v3 - as_f32((uint32_t)v9)) / v11;
        v13 = as_f32((uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(1.0f, v12)));
    } else {
        v13 = as_f32((uint32_t)-(int32_t)(v10 <= v3) & 0x3f800000);
    }
    v14 = a1->f0x508_f32;
    *(float_u *)a2 = f32_fma(v13, v7->f0x80_f32 - v14, v14);
    sub_14417b990(a1, a2);
    return;
}

__regs_t sub_14417b990(struct class_1465aec90 *a1, void *a2)
{
    uint64_t rbx;
    uint32_t v1, v3;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_141cb4230(a1->f0x1c_32) == 0), 1)) {
        v1 = (rbx & 0xffffffffffffff00) | a1->f0x2c0_8;
        if ((uint8_t)sub_140005970(v1) != 0) {
            if ((uint8_t)sub_1459cd3f0(v1, a1->f0x2c4_32) == 0) {
                ((void (*)(FD_ANYARGS))sub_140b6a2b0)(((char *)((void *)a1)) + 1204, *(uint32_u *)a2, *(uint32_u *)(a1->f0x2d0_64 + 324), 1.0f, 1,   &v2);
                v3 = a1->f0x4b4_32;
                *(uint32_u *)a2 = v3;
                return __regs(  v2,   v3);
            }
        }
    }
    return __tailcall(sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 1204)), *(uint32_u *)a2));
}

void *sub_14417ba30(uint128_t a1, uint128_t a2, void *a3)
{
    struct s_14417ba30_32 *v1;
    uint32_t v2, v6, v8, v11;
    uint128_t v3, v7, v9, v13, v14, v15, v16;
    void *v4, *v5;
    struct s_14417ba30_33 *v10, *v12;
    uint8_t v17;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499fed00));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return NULL;
    }
    v4 = (void *)v1->f0x0_64;
    v3 = *(uint128_t *)a3;
    v5 = (void *)v1->f0x28_64;
    v6 = v1->f0x30_32;
    v7 = insert128(a1, as_u32(as_f32((uint32_t)a1) * as_f32((uint32_t)a1)), 0, 32);
    v8 = v2 - 1;
    v9 = insert128(a2, as_u32(as_f32((uint32_t)a2) * as_f32((uint32_t)a2)), 0, 32);
    v10 = NULL;
    do {
        v11 = v8 & 0x1ffff;
        if ((((~*(uint32_u *)(((char *)(v5)) + ((uint64_t)v11 << 2)) & v6) != 0) | (v4 == NULL)) != 0) goto continue_b7;
        v12 = (struct s_14417ba30_33 *)(*(uint64_u *)(((char *)(v4)) + v11 * v1->f0x8_32 + 8) & 0xfffffffffffffff0);
        if ((uint8_t)sub_141960cf0(v12->f0x9c_32) == 0) goto continue_b7;
        local_a8 = *(uint128_t *)(((char *)((void *)v12)) + 112);
        sub_144dc3790(&local_a8, &local_98);
        v13 = v_fsub32x4(local_98, v3);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = (uint8_t)(v_fcmp_ole32x4(v7, v16) & v_fcmp_olt32x4(v16, v9)) & 1;
        if (__builtin_expect(!!(v17 != 0), 0)) {
            v9 = v16;
        }
        v10 = v17 != 0 ? v12 : v10;
    continue_b7:
        v8 = v8 - 1;
    } while (v8 != -1);
    if (v10 != NULL) {
        sub_144d9c130(sub_144d9c140(8, 128));
        return (void *)v10;
    }
    return NULL;
}

uint128_t sub_14417bb80(struct class_1465aec90 *a1, float a2, uint8_t a3)
{
    float v1, v3, v5;
    uint64_t v2, v4;
    uint128_t v6;

    if (((uint32_t (*)(FD_ANYARGS))a1->vt->vf34__purecall)(a1)   == 0) {
        v1 = 0.0f;
    } else {
        v1 = a2 / (float)(int64_t)(uint64_t)((uint32_t (*)(FD_ANYARGS))a1->vt->vf34__purecall)(a1);
    }
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (float)(int32_t)a1->f0x4d4_32;
    v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    v5 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), 3.051851e-5f, v3) * v1;
    v6 = v_select32x4(insert128(__clobbered_xmm2, (uint32_t)-(int32_t)(v5 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5 + 3.1415927f), insert128(__clobbered_xmm2, as_u32(v5), 0, 32), insert128(__clobbered_xmm2, as_u32(v5 + 6.2831855f), 0, 32)), insert128(__clobbered_xmm2, as_u32(v5 + -6.2831855f), 0, 32));
    if (a3 != 0) {
        v6 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    return v6;
}

int8_t sub_14417bc60(void *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    uint128_t v3, v5, v7, v11, v12;
    float v4, v6, v9, v10, v14, v15, v17, v18, v19, v20, v21, v23;
    bool v8, v16, v22;
    uint8_t v13;

    v1 = (void *)a5;
    v2 = *(uint64_u *)v1;
    if (!(as_f32((uint32_t)v2) >= 0.0f) || !(3.1415927f >= as_f32((uint32_t)(v2 >> 32)))) {
        v3 = v_fcmp_uge32x4((uint128_t)v2, 0) & v_fmin_x86_32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), (uint128_t)v2);
        *(uint64_u *)v1 = v3;
    } else {
        v3 = v2;
    }
    v4 = as_f32((uint32_t)a3) - as_f32((uint32_t)a4);
    v5 = insert128(a3, as_u32(v4), 0, 32);
    v6 = as_f32((uint32_t)a4) + as_f32((uint32_t)a3);
    v7 = insert128(a4, as_u32(v6), 0, 32);
    v8 = !(0.0f > as_f32((uint32_t)a2));
    if (v8 || !(v6 > 3.1415927f)) {
        if (as_f32((uint32_t)a2) > 0.0f && -3.1415927f > v4) {
            v9 = 6.2831855f;
            v7 = insert128(a4, as_u32(v6 + v9), 0, 32);
            v5 = insert128(a3, as_u32(v4 + v9), 0, 32);
        }
    } else {
        v10 = -6.2831855f;
        v7 = insert128(a4, as_u32(v6 + v10), 0, 32);
        v5 = insert128(a3, as_u32(v4 + v10), 0, 32);
    }
    v11 = v_shuffle32x4(v3, v3, 1, 1, 3, 3);
    v12 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (__builtin_expect(!!(!v8), 0)) {
        v3 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (!(0.0f > as_f32((uint32_t)a2))) {
        v12 = v11;
    }
    v13 = (uint8_t)((uint32_t)v_fcmp_ugt32x4(v5, v3) | (uint32_t)v_fcmp_ugt32x4(v12, v7)) & 1;
    if (v13 == 0) {
        v14 = as_f32((uint32_t)a2);
        *(float_u *)a1 = v14;
        return v13;
    }
    v15 = as_f32((uint32_t)(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & 0xc0490fdb));
    v16 = !(as_f32((uint32_t)v5) >= as_f32((uint32_t)v3));
    if (__builtin_expect(!!(!v16), 1)) {
        if (__builtin_expect(!!(as_f32((uint32_t)v12) >= as_f32((uint32_t)v7)), 0)) {
            v17 = (as_f32((uint32_t)a2) - v15) * 0.31830987f;
            v18 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(f32_min_x86(1.0f, v17))), as_f32((uint32_t)v5) - (as_f32((uint32_t)v7) + as_f32((uint32_t)v3)) + as_f32((uint32_t)v12), as_f32((uint32_t)v3));
            v14 = as_f32((uint32_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < v18), 0, 32), insert128(v7, as_u32(as_f32((uint32_t)v7) - as_f32((uint32_t)v5) + v18), 0, 32), insert128(v5, as_u32(v18), 0, 32)));
            *(float_u *)a1 = v14;
            return v13;
        }
    }
    if (__builtin_expect(!!(as_f32((uint32_t)v7) >= as_f32((uint32_t)v3)), 0)) {
        if (as_f32((uint32_t)v12) >= as_f32((uint32_t)v7)) {
            v19 = (as_f32((uint32_t)a2) - v15) * 0.31830987f;
            v14 = f32_fma(as_f32((uint32_t)(~insert128(a2, (uint32_t)-(int32_t)(v19 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v19)), 0, 32))), as_f32((uint32_t)v12) - as_f32((uint32_t)v7), as_f32((uint32_t)v7));
            *(float_u *)a1 = v14;
            return v13;
        }
    }
    v20 = (as_f32((uint32_t)a2) - v15) * 0.31830987f;
    v21 = f32_min_x86(1.0f, v20);
    v22 = v20 < 0.0f;
    if (__builtin_expect(!!(v16 || !(as_f32((uint32_t)v12) >= as_f32((uint32_t)v5))), 0)) {
        v23 = as_f32((uint32_t)v12) - as_f32((uint32_t)v3);
    } else {
        v23 = as_f32((uint32_t)v5) - as_f32((uint32_t)v3);
    }
    v14 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)v22 & as_u32(v21)), v23, as_f32((uint32_t)v3));
    *(float_u *)a1 = v14;
    return v13;
}

void sub_14417be50(struct class_1465aec90 *a1, void *a2, uint128_t a3, void *a4, uint64_t a5)
{
    struct s_14417be50_33 *v1;
    struct s_144e40a00_0 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    float v16, v17;
    struct s_14417be50_32 *v18;
    void *v19;
    uint128_t local_68;

    if (*(uint8_t *)(a1->f0x2d0_64 + 340) == 1) {
        v1 = (struct s_14417be50_33 *)a1->f0x268_64;
        if (((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1) {
            v2 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
            if (v2 == NULL) {
                v3 = 0;
            } else {
                sub_144e40a00(v2, &local_68);
                v3 = local_68;
            }
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if (as_f32((uint32_t)v6) >= 1e-12f) {
                v7 = rsqrtps(v6);
                v8 = v_fcmp_olt32x4(0, v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
                v9 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)a2), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)(((char *)(a2)) + 16)), 0, 0, 1, 2, 7);
                v12 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)(((char *)(a2)) + 32)), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v15 = atan2f(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
                v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
                v17 = as_f32((uint32_t)a3) - as_f32(~(int32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v16) ^ 0x80000000), v16) + -1.0f) & (uint32_t)v15);
                a3 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v17 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17 + 3.1415927f), insert128(a3, as_u32(v17), 0, 32), insert128(a3, as_u32(v17 + 6.2831855f), 0, 32)), insert128(a3, as_u32(v17 + -6.2831855f), 0, 32));
            }
        }
    }
    v18 = (struct s_14417be50_32 *)a1->f0x2d0_64;
    if (f32_max_x86(as_f32((uint32_t)(a3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a3)) > f32_fma(v18->f0x160_f32, -0.017453292f, 3.1415927f)) {
        v19 = (void *)a5;
        *(float_u *)a4 = v18->f0x158_f32 * *(float_u *)a4;
        *(float_u *)v19 = v18->f0x15c_f32 * *(float_u *)v19;
    }
    return;
}

int8_t sub_14417c060(struct class_1465aec90 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v14, v15;
    v256_t v3, v4, v5, v6, v7, v8;
    uint128_t v9, v10, v11, v12;
    void *v13;
    uint8_t v16;
    uint128_t local_dd8;
    uint8_t local_dc8[40];
    uint8_t local_da0[1240];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_dc8)));
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8c8, local_dc8, 1280);
    } else {
        v1 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8c8[32] = v1;
            }
            memcpy(local_8a0, local_da0, v2);
            *(uint32_u *)&local_8c8[36] = v1;
        }
        v3 = *(v256_u *)&local_da0[1024];
        v4 = *(v256_u *)&local_da0[1101];
        v5 = *(v256_u *)&local_da0[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_da0[1056];
        v6 = *(v256_u *)&local_da0[1144];
        *(v256_u *)&local_8a0[1101] = v4;
        *(v256_u *)&local_8a0[1088] = v5;
        *(v256_u *)&local_8a0[1024] = v3;
        v7 = *(v256_u *)&local_da0[1176];
        *(v256_u *)local_428 = v6;
        v8 = *(v256_u *)&local_da0[1208];
        *(v256_u *)&local_428[32] = v7;
        *(v256_u *)&local_428[64] = v8;
    }
    *(ptr_u *)local_8c8 = local_428;
    *(uint64_u *)&local_8a0[1096] = sub_14073fd80();
    *(uint64_u *)&local_8a0[1104] = 0x400000;
    v9 = a1->f0x500_32;
    v10 = *(uint128_t *)a2;
    v11 = v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 912));
    v12 = *(uint32_u *)(a1->f0x2d0_64 + 100);
    v13 = (void *)sub_144febb80(local_8c8);
    *(uint128_t *)local_dc8 = v_fsub32x4(v10, v11);
    local_dd8 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    *(uint128_t *)&local_dc8[16] = v_fadd32x4(v11, v10);
    sub_1453159b0(v13, local_dc8, &local_dd8);
    v14 = sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 0);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v15 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v15 && v15 != 0), 0)) {
        sub_144d9c130(v15);
    }
    v16 = (uint8_t)v14 ^ 1;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return v16;
}

void class_1465aec90::dtor(uint64_t a2)
{
    void *v1, *v2, *v3, *v4;
    struct class_1465b2330 *v5, *v6;
    struct s_1450cb0e0_0 *v7;

    this->vt = ((struct class_1465aec90_vtbl *)((void *)&g_1465aec90));
    v1 = (void *)this->f0x3f8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a2 = __clobbered_rdx;
    }
    v2 = (void *)this->f0x400_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        a2 = __clobbered_rdx;
    }
    v3 = (void *)this->f0x408_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
        a2 = __clobbered_rdx;
    }
    v4 = (void *)this->f0x410_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
        a2 = __clobbered_rdx;
    }
    v5 = (struct class_1465b2330 *)this->f0x420_64;
    if (v5 != NULL) {
        sub_140d250e0(v5);
        v6 = (struct class_1465b2330 *)this->f0x420_64;
        if (v6 != NULL) {
            v6->vt->vf0_deleting_dtor(v6, 1);
        }
        this->f0x420_64 = 0;
        a2 = __clobbered_rdx;
    }
    v7 = (struct s_1450cb0e0_0 *)this->f0x360_64;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, ((char *)((void *)this)) + 864);
        a2 = __clobbered_rdx;
    }
    this->f0x360_64 = 0;
    ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->dtor(a2); return;
}

void sub_14417c3b0(struct s_14417c3b0_0 *a1, uint128_t a2)
{
    float v1;
    uint64_t v2, v3;

    v1 = f32_max_x86(as_f32((uint32_t)(a2 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a2));
    if (1e-6f > v1) {
        v1 = 0.0f;
    } else {
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_146df5b88 = v3;
        a1->f0x504_32 = *(uint32_u *)(g_14615d3c8 + ((uint64_t)(((uint32_t)v3 & 0x7fff) < 0x3fff) << 2));
        *(uint64_u *)(((char *)((void *)a1)) + 912) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 920) = 0x3f800000;
    }
    a1->f0x500_f32 = v1;
    return;
}

void sub_14417c440(struct s_14417c440_0 *a1, uint128_t a2, void *a3, float a4, uint32_t a5)
{
    uint32_t v1;
    float v2;
    void *v3, *v4;
    uint128_t v5;

    v1 = a5;
    v2 = f32_max_x86(as_f32((uint32_t)(a2 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a2));
    if (!(1e-6f > v2)) {
        a1->f0x500_f32 = v2;
        a1->f0x504_32 = 0x3f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 912) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 920) = 0x3f800000;
        v3 = (void *)a1->f0x268_64;
        v4 = *(ptr_u *)v3;
        v5 = ((uint32_t (*)(FD_ANYARGS))VTCALL(v4, 66))(v3, v4, 1e-6f);
        a1->f0x3f0_64 = v_fmul32x4((uint128_t)*(uint64_u *)a3, v_shuffle32x4(v5, v5, 0, 0, 0, 0));
        a1->f0x4fc_32 = as_u32(a4);
        a1->f0x524_32 = v1;
        a1->f0x529_8 = a1->f0x529_8 | 8;
    } else {
        a1->f0x500_32 = 0;
    }
    return;
}

void sub_14417c510(struct s_14417c510_0 *a1, uint128_t a2)
{
    float v1;
    uint64_t v2, v3, v5, v7;
    uint32_t v4;
    uint128_t v6, v8, v9, v10, v11, v12, v13;

    v1 = f32_max_x86(as_f32((uint32_t)(a2 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a2));
    if (1e-6f > v1) {
        v1 = 0.0f;
        a1->f0x500_f32 = v1;
        return;
    }
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    if (((uint32_t)v3 & 0x7fff) < 0x3fff) {
        v4 = 0x3f800000;
    } else {
        v4 = 0xbf800000;
    }
    a1->f0x504_32 = v4;
    v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    if (__builtin_expect(!!(((uint32_t)v5 & 0x7fff) < 0x3fff), 1)) {
        v6 = 0x3f800000;
    } else {
        v6 = 0xbf800000;
    }
    v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_146df5b88 = v7;
    if (((uint32_t)v7 & 0x7fff) < 0x3fff) {
        v8 = 0x3f800000;
    } else {
        v8 = 0xbf800000;
    }
    v9 = v_shuffle32x4(v_shuffle32x4(v8, v6, 0, 4, -1, -1), v8, 0, 1, -1, 4);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    *(uint128_t *)(((char *)((void *)a1)) + 912) = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v12), v_fmul32x4(v9, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13)), 0x3f800000);
    a1->f0x500_f32 = v1;
    return;
}

struct class_1465aede0 *class_1465aede0::ctor(struct s_141c80690_1 *a2)
{
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    ((struct class_1465ae2f0 *)((struct class_1465ae2f0 *)this))->ctor(a2);
    this->vt = ((struct class_1465aede0_vtbl *)((void *)&g_1465aede0));
    this->f0x2d0_64 = (uint64_t)a2;
    *(uint64_u *)(((char *)((void *)this)) + 736) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 744) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 752) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 760) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 768) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 776) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 816) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 784) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 832) = v256(0, 0, 0, 0);
    sub_144a28580(((struct s_144a28580_0 *)(((char *)((void *)this)) + 864)));
    sub_144a28580(((struct s_144a28580_0 *)(((char *)((void *)this)) + 904)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 944)));
    local_48 = 0;
    local_58 = 0;
    local_68 = 0;
    sub_1408aaf10(((struct s_1408aaf10_0 *)(((char *)((void *)this)) + 976)), &local_68, &local_58, &local_48, 0x3f800000);
    local_78 = 0;
    local_88 = 0;
    local_98 = 0;
    sub_1408aaf10(((struct s_1408aaf10_0 *)(((char *)((void *)this)) + 1056)), &local_98, &local_88, &local_78, 0x3f800000);
    local_a8 = 0;
    local_b8 = 0;
    local_c8 = 0;
    sub_1408aaf10(((struct s_1408aaf10_0 *)(((char *)((void *)this)) + 1136)), &local_c8, &local_b8, &local_a8, 0x3f800000);
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 1216)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 1244)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 1272)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 1300)));
    *(uint64_u *)(((char *)((void *)this)) + 1328) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 1336) = 0;
    this->f0x540_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 1348) = 0;
    this->f0x554_64 = 0x3f800000;
    this->f0x55c_8 = this->f0x55c_8 & 0xf8;
    return this;
}

int8_t class_1465aede0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xd7082681 && a2 != 0xda28390e) {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0xfe12ce88);
    }
    return v1;
}

void *class_1465aede0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xda28390e;
    return a2;
}

int8_t class_1465aede0::vf23()
{
    struct class_1465aede0 *self = this;
    uint64_t v1, v8, v9, v12, v18, v36, v163, v165, v167;
    uint8_t v2, v3, v37, v72, v160, v168, v169, v170;
    void *v4, *v7, *v40, *v49, *v51, *v64, *v66, *v68, *v70, *v110, *v132;
    uint128_t v5, v6, v15, v16, v17, v21, v23, v24, v27, v28, v42, v45, v46, v47, v50, v52, v55, v56,
        v58, v59, v60, v61, v62, v63, v65, v67, v69, v71, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v102, v103, v105, v109,
        v111, v112, v113, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v134, v136, v137, v138, v139, v140, v141, v143, v144, v145, v146, v147,
        v148, v149, v151, v152, v153, v154, v155, v156, v157, v158, v159, v161, v162, v164, v166;
    struct s_14417c860_32 *v10, *v19, *v104, *v106;
    uint32_t v11, v14, v39, v100, v101, v135;
    int32_t v13;
    struct s_14417c860_33 *v20, *v73, *v107, *v150;
    struct s_144e40a00_0 *v22;
    float v25, v26, v29, v30, v31, v32, v33, v34, v35, v41, v43, v44, v48, v53, v54, v57, v98, v99, v108,
        v114, v133, v142;
    uint16_t v38;
    struct s_14417c860_34 *v97;
    uint32_t local_19c;
    uint8_t local_198[64];
    uint8_t local_158[80];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = sub_141cb4230(self->f0x1c_32);
    if ((uint8_t)v1 == 0) {
        v2 = self->f0x55c_8;
        v3 = v2;
        if ((v2 & 1) == 0) {
            return 0;
        }
        if (self->f0x258_64 == 0) {
            self->f0x55c_8 = v3 & 0xfe;
            return 0;
        }
        v4 = ((char *)((void *)self)) + 600;
    } else {
        if (self->f0x258_64 == 0) {
            v3 = self->f0x55c_8;
            self->f0x55c_8 = v3 & 0xfe;
            return 0;
        }
        sub_14417d710(self);
        v4 = ((char *)((void *)self)) + 600;
    }
    if (*(uint16_u *)(self->f0x2d0_64 + 136) == 0) {
        self->f0x55c_8 = self->f0x55c_8 & 0xfe;
        return 0;
    }
    v5 = *(uint128_t *)(self->f0x258_64 + 112);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = ((char *)((void *)self)) + 784;
    *(uint128_t *)v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v8);
    if ((float)(int64_t)(uint64_t)((uint32_t)v8 - self->f0x538_32) >= self->f0x54c_f32) {
        v9 = *(uint64_u *)&g_146df5b88;
        v10 = (struct s_14417c860_32 *)self->f0x2d0_64;
        v11 = v10->f0x88_16;
        v12 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        *(uint64_u *)&g_146df5b88 = v12;
        v13 = f32_to_i32_trunc((float)(int32_t)v11 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v12 & 0x7fff));
        if (self->f0x540_32 != (uint32_t)v13) {
            v14 = v13;
        } else {
            v14 = (v13 + 1) % v11;
        }
        sub_14417d7b0(self, ((struct s_14417d7b0_1 *)(((uint64_t)v14 << 6) + v10->f0x80_64)));
        self->f0x540_32 = v14;
    }
    if (*(uint8_t *)(self->f0x2d0_64 + 297) == 1) {
        if ((uint8_t)sub_141cb4230(self->f0x1c_32) != 0) {
            v15 = self->f0x320_32;
            v16 = self->f0x324_32;
            v17 = self->f0x328_32;
            local_e8 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)self)) + 768), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)self)) + 752), v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_t *)(((char *)((void *)self)) + 736), *(uint128_u *)v7)));
            v18 = sub_14416ecd0(((struct s_1400016d0_33 *)(self->f0x258_64)), &local_e8);
            self->f0x55c_8 = (self->f0x55c_8 & 0xfd) | (((uint8_t)v18 ^ 1) << 1);
        }
    }
    sub_14417da90(self);
    v19 = (struct s_14417c860_32 *)self->f0x2d0_64;
    v20 = (struct s_14417c860_33 *)self->f0x258_64;
    v21 = v19->f0x98_32;
    if (((uint32_t)28 >> (v20->f0x30_32 & 0x1f)) & 1) {
        v22 = (struct s_144e40a00_0 *)sub_1450bb780(v20->f0x9c_32);
        v23 = *(uint128_t *)(((char *)((void *)v20)) + 80);
        if (v22 == NULL) {
            v24 = 0;
        } else {
            sub_144e40a00(v22, local_198);
            v24 = *(uint128_t *)local_198;
            v19 = (struct s_14417c860_32 *)self->f0x2d0_64;
            v21 = v19->f0x98_32;
        }
        v25 = v19->f0x90_f32;
        v26 = v19->f0x94_f32;
        v27 = v_shuffle32x4(v_fmul32x4(v24, v23), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v26 - v25;
        v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
        v31 = f32_max_x86(as_f32(as_u32(v30) ^ 0x80000000), v30);
        v32 = v19->f0x9c_f32;
        if (__builtin_expect(!!(v29 >= 1e-6f), 0)) {
            v33 = (v31 - v25) / v29;
            v34 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v33 < 0.0f) & as_u32(f32_min_x86(1.0f, v33))), v32 - as_f32((uint32_t)v21), as_f32((uint32_t)v21));
        } else {
            v34 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v26 <= v31), (uint128_t)as_u32(v32), v21));
        }
        if (!(v34 > 0.0f)) {
            v35 = 0.5f;
        } else if (!(1.0f > v34)) {
            v35 = -0.5f;
        } else {
            v35 = as_f32((uint32_t)as_u128(cosf(v34 * 3.1415927f))) * 0.5f;
        }
        v21 = insert128(0x3f000000, as_u32(0.5f - v35), 0, 32);
    }
    v36 = sub_141cb4230(self->f0x1c_32);
    v37 = 1;
    if ((uint8_t)v36 == 0) {
        v38 = self->f0xc4_16;
        if (__builtin_expect(!!(((uint8_t)v38 & 4) != 0), 0)) {
            v21 = 0;
        } else {
            v39 = ((uint32_t)v38 >> 3) & 1;
            if (v39 != 0) {
                v21 = 0;
                v37 = v39;
            } else {
                v37 = v39;
            }
        }
    } else {
        v21 = 0;
    }
    v40 = ((char *)((void *)v19)) + 160;
    v41 = *(float_u *)&g_14a958364;
    v42 = *(uint128_t *)&self->f0x320_32;
    v43 = *(float_u *)(self->f0x53c_32 > 2 ? (uint64_t)v40 : (uint64_t)v19 + 48);
    *(uint128_t *)(((char *)((void *)self)) + 1008) = v42;
    self->f0x410_32 = v21;
    v44 = f32_max_x86(0.0f, v43);
    local_19c = as_u32(v43);
    self->f0x414_f32 = v44;
    if (1e-6f >= f32_max_x86(as_f32((uint32_t)v21 ^ 0x80000000), as_f32((uint32_t)v21))) {
        *(uint128_t *)(((char *)((void *)self)) + 976) = v42;
        *(uint128_t *)(((char *)((void *)self)) + 992) = *(uint128_t *)(((char *)((void *)self)) + 1024);
        v45 = *(uint128_t *)(((char *)((void *)self)) + 816);
        v46 = *(uint128_t *)(((char *)((void *)self)) + 832);
        *(uint128_t *)(((char *)((void *)self)) + 1088) = v45;
        self->f0x460_32 = v21;
        self->f0x464_f32 = v44;
        *(uint128_t *)(((char *)((void *)self)) + 1056) = v45;
        *(uint128_t *)(((char *)((void *)self)) + 1072) = *(uint128_t *)(((char *)((void *)self)) + 1104);
        *(uint128_t *)(((char *)((void *)self)) + 1168) = v46;
        self->f0x4b0_32 = v21;
        self->f0x4b4_f32 = v44;
        *(uint128_t *)(((char *)((void *)self)) + 1136) = v46;
        *(uint128_t *)(((char *)((void *)self)) + 1152) = *(uint128_t *)(((char *)((void *)self)) + 1184);
        v47 = v42;
    } else {
        v48 = v41 * as_f32((uint32_t)v21);
        v49 = ((char *)((void *)self)) + 976;
        v50 = *(uint128_t *)v49;
        v51 = ((char *)((void *)self)) + 992;
        v52 = *(uint128_t *)v51;
        v53 = as_f32((uint32_t)v21) * as_f32((uint32_t)v21) * v41;
        v54 = v53 * v41;
        v55 = v_shuffle32x4((uint128_t)as_u32(v41), (uint128_t)as_u32(v41), 0, 0, 0, 0);
        v56 = v_shuffle32x4((uint128_t)as_u32(v53), (uint128_t)as_u32(v53), 0, 0, 0, 0);
        v57 = f32_fma(v44, v48 + v48, 1.0f);
        v58 = v_shuffle32x4((uint128_t)as_u32(v54), (uint128_t)as_u32(v54), 0, 0, 0, 0);
        v59 = v_shuffle32x4((uint128_t)as_u32(v57), (uint128_t)as_u32(v57), 0, 0, 0, 0);
        v60 = *(uint128_t *)(((char *)((void *)self)) + 816);
        v61 = *(uint128_t *)(((char *)((void *)self)) + 832);
        v62 = (uint128_t)as_u32(1.0f / (v57 + v54));
        v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
        v47 = v_fmul32x4(v_fmuladd32x4(v52, v55, v_fmuladd32x4(v50, v59, v_fmul32x4(v58, v42))), v63);
        *(uint128_t *)v49 = v47;
        *(uint128_t *)v51 = v_fmul32x4(v_fmuladd32x4(v56, v_fsub32x4(v42, v50), v52), v63);
        *(uint128_t *)(((char *)((void *)self)) + 1088) = v60;
        self->f0x460_32 = v21;
        self->f0x464_f32 = v44;
        v64 = ((char *)((void *)self)) + 1056;
        v65 = *(uint128_t *)v64;
        v66 = ((char *)((void *)self)) + 1072;
        v67 = *(uint128_t *)v66;
        v45 = v_fmul32x4(v_fmuladd32x4(v67, v55, v_fmuladd32x4(v65, v59, v_fmul32x4(v60, v58))), v63);
        *(uint128_t *)v64 = v45;
        *(uint128_t *)v66 = v_fmul32x4(v_fmuladd32x4(v56, v_fsub32x4(v60, v65), v67), v63);
        *(uint128_t *)(((char *)((void *)self)) + 1168) = v61;
        self->f0x4b0_32 = v21;
        self->f0x4b4_f32 = v44;
        v68 = ((char *)((void *)self)) + 1136;
        v69 = *(uint128_t *)v68;
        v70 = ((char *)((void *)self)) + 1152;
        v71 = *(uint128_t *)v70;
        v46 = v_fmul32x4(v63, v_fmuladd32x4(v71, v55, v_fmuladd32x4(v69, v59, v_fmul32x4(v61, v58))));
        *(uint128_t *)v68 = v46;
        *(uint128_t *)v70 = v_fmul32x4(v63, v_fmuladd32x4(v56, v_fsub32x4(v61, v69), v71));
    }
    v72 = self->f0x55c_8;
    v3 = v72;
    if (__builtin_expect(!!((v72 & 2) != 0), 1)) {
        v47 = v_fmul32x4(v47, u128(0xbf8000003f800000, 0x3f800000bf800000));
        v45 = v_fmul32x4(v45, u128(0xbf8000003f800000, 0x3f800000bf800000));
        v46 = v_fmul32x4(v46, u128(0xbf8000003f800000, 0x3f800000bf800000));
    }
    v73 = (struct s_14417c860_33 *)self->f0x258_64;
    v74 = (uint32_t)v47;
    v75 = *(uint128_t *)(((char *)((void *)v73)) + 64);
    v76 = *(uint128_t *)(((char *)((void *)v73)) + 112);
    v77 = *(uint128_t *)(((char *)((void *)v73)) + 80);
    v78 = *(uint128_t *)(((char *)((void *)v73)) + 96);
    v79 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v80 = v_fmuladd32x4(v78, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v77, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmuladd32x4(v75, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v76)));
    v81 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v79), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v79, v79);
    v82 = v_shuffle32x4(v80, v76, 0, 1, 2, 7);
    v83 = v_fround_rtz32x4(v_fmul32x4(v81, v82));
    v84 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v83));
    v85 = v_shuffle32x4(v_shuffle32x4(v80, v_fmuladd32x4(v_fneg32x4(v83), u128(0x4200000042000000, 0x4200000042000000), v82), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v76), 0, 1, 2, 7);
    v86 = (uint32_t)v45;
    v87 = v_fmuladd32x4(v78, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v77, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmuladd32x4(v75, v_shuffle32x4(v86, v86, 0, 0, 0, 0), v76)));
    v88 = v_shuffle32x4(v87, v76, 0, 1, 2, 7);
    v89 = v_fround_rtz32x4(v_fmul32x4(v81, v88));
    v90 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v89));
    v91 = v_shuffle32x4(v_shuffle32x4(v87, v_fmuladd32x4(v_fneg32x4(v89), u128(0x4200000042000000, 0x4200000042000000), v88), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v76), 0, 1, 2, 7);
    v92 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v85, v85, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v93 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v91, v91, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v94 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v92, v92, 1, 3), v85), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v93, v93, 1, 3), v_fneg32x4(v91)));
    v95 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
    v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
    if (1e-12f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7)))) {
        self->f0x55c_8 = v3 & 0xfe;
        return 0;
    }
    *(uint128_t *)&local_198[32] = v75;
    *(uint128_t *)&local_198[48] = v77;
    *(uint128_t *)&local_158[16] = v78;
    *(uint128_t *)&local_158[32] = v46;
    v97 = (struct s_14417c860_34 *)sub_140512ae0();
    if (__builtin_expect(!!(v97 == NULL), 1)) {
        v98 = 0.0f;
        v99 = 0.0f;
    } else {
        v100 = ((uint64_t)v20 & 0xffffffffffffff00) | self->f0x2c0_8;
        if ((uint8_t)sub_140005970(v100) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_1459cd3f0(v100, self->f0x2c4_32) != 0), 0)) {
                v98 = 0.0f;
                v99 = 0.0f;
            } else {
                sub_14501bda0(v97->f0x308_64, v97->f0x2a45_8, local_198, v97->f0x2c94_16, v97->f0x2c96_8);
                v101 = *(uint32_u *)&g_14a9b3f50;
                v102 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_198))))), v101);
                sub_14501bda0(v97->f0x308_64, v97->f0x2a45_8, local_198, v97->f0x2c88_16, v97->f0x2c8a_8);
                v99 = as_f32((uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_198))))), v101) ^ 0x80000000);
                v98 = as_f32((uint32_t)v102);
            }
        } else {
            v98 = 0.0f;
            v99 = 0.0f;
        }
    }
    if (f32_max_x86(as_f32(as_u32(v98) ^ 0x80000000), v98) >= 1e-6f) {
        v103 = 0x3f800000;
    } else {
        v103 = insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f <= f32_max_x86(as_f32(as_u32(v99) ^ 0x80000000), v99)), 0, 32) & 0x3f800000;
    }
    v104 = (struct s_14417c860_32 *)self->f0x2d0_64;
    ((void (*)(FD_ANYARGS))sub_140b6a2b0)(((char *)((void *)self)) + 1300, v103, v104->f0x11c_32, v104->f0x120_32, 0,   &v105);
    v106 = (struct s_14417c860_32 *)self->f0x2d0_64;
    v107 = (struct s_14417c860_33 *)self->f0x258_64;
    v108 = as_f32((uint32_t)v105) * v106->f0x118_f32;
    v109 = (uint128_t)as_u32(v99 * v108);
    v110 = ((char *)((void *)self)) + 848;
    v111 = *(uint128_t *)v110;
    v112 = (uint128_t)as_u32(v98 * v108);
    v113 = v_fmuladd32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v107)) + 96), v_fmuladd32x4(0, *(uint128_u *)(((char *)((void *)v107)) + 80), v_fmuladd32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v107)) + 64), v111)));
    v114 = v106->f0x124_f32;
    if (0.0f > v114 || (v115 = v_shuffle32x4(v_fmul32x4(v113, v113), 0, 0, 1, 2, 7), v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7)), v114 * v114 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7))))) {
        *(uint128_t *)v110 = v113;
        v111 = v113;
    }
    *(uint128_t *)&local_158[64] = v85;
    v117 = v_shuffle32x4(v_fadd32x4(v85, v111), *(uint128_u *)&local_158[64], 0, 1, 2, 7);
    v118 = v_fround_rtz32x4(v_fmul32x4(v81, v117));
    v119 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v118));
    v120 = v_shuffle32x4(v_shuffle32x4(v117, v_fmuladd32x4(v118, u128(0xc2000000c2000000, 0xc2000000c2000000), v117), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v117), 0, 1, 2, 7);
    *(uint128_t *)&local_198[16] = v120;
    *(uint128_t *)&local_158[48] = v_sub16x8(v91, v120);
    v121 = v_shuffle32x4(v_fsub32x4(v91, v120), *(uint128_u *)&local_158[48], 0, 1, 2, 7);
    v122 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v121, v121, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v123 = v_fmuladd32x4(v_shuffle64x2(v122, v122, 1, 3), 0x4200000042000000, v121);
    v124 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7);
    v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
    v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
    v127 = rsqrtps(v126);
    v128 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v126), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v127, v127), v126), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v127, v127), v123), 0x3f80000000000000);
    v129 = v_shuffle64x2(v128, v128, 1, 2);
    v130 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32((uint32_t)v129 ^ 0x80000000), as_f32((uint32_t)v129)) + -1.0f) & as_u128(atan2f(v128 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v128, v128, 1, 1, 3, 3)));
    if (!(as_f32((uint32_t)v129) > -1.0f)) {
        v131 = 0xbfc90fdb;
    } else if (!(1.0f > as_f32((uint32_t)v129))) {
        v131 = 0x3fc90fdb;
    } else {
        v131 = asinf(v129);
    }
    v132 = ((char *)((void *)self)) + 944;
    v133 = 0.017453292f * v106->f0xd0_f32;
    v134 = v_select32x4(insert128(v131, (uint32_t)-(int32_t)(as_f32((uint32_t)v131) < v133), 0, 32), insert128(0x3c8efa35, as_u32(v133), 0, 32), insert128(0x3c8efa35, as_u32(f32_min_x86(0.017453292f * v106->f0xd4_f32, as_f32((uint32_t)v131))), 0, 32));
    v135 = v106->f0xe0_32;
    if (v37 != 0) {
        v136 = 0;
    } else {
        v136 = v106->f0xdc_32;
    }
    ((void (*)(FD_ANYARGS))sub_140b6a2b0)(v132, v134, v136, v135, 0,   &v137);
    v138 = sinf(v130);
    v139 = cosf(v130);
    v140 = sinf(v137);
    v141 = cosf(v137);
    if (__builtin_expect(!!(*(uint8_t *)(self->f0x2d0_64 + 216) == 1 && (v142 = as_f32((uint32_t)v134) - as_f32((uint32_t)v131), f32_max_x86(as_f32(as_u32(v142) ^ 0x80000000), v142) >= 1e-6f)), 1)) {
        self->f0x55c_8 = self->f0x55c_8 & 0xfe;
        return 0;
    }
    v143 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32((uint32_t)v140 ^ 0x80000000), as_f32((uint32_t)v140)) + -1.0f) & as_u128(atan2f(as_f32((uint32_t)v138) * as_f32((uint32_t)v141), as_f32((uint32_t)v139) * as_f32((uint32_t)v141)));
    if (!(as_f32((uint32_t)v140) > -1.0f)) {
        v144 = 0xbfc90fdb;
        v145 = local_19c;
        v146 = *(uint128_t *)&local_198[16];
        v147 = *(uint128_t *)&local_198[32];
        v148 = *(uint128_t *)&local_198[48];
    } else {
        v148 = *(uint128_t *)&local_198[48];
        v147 = *(uint128_t *)&local_198[32];
        v146 = *(uint128_t *)&local_198[16];
        if (!(1.0f > as_f32((uint32_t)v140))) {
            v144 = 0x3fc90fdb;
        } else {
            v144 = asinf(v140);
        }
        v145 = local_19c;
    }
    sub_145ed6470(((char *)((void *)self)) + 32, v143, v144, 0.0f);
    ((void (*)(FD_ANYARGS))sub_140b6a2b0)(((char *)((void *)self)) + 1216, self->f0x550_32, v21, v145, 0,   &v149);
    if (!(as_f32((uint32_t)v149) >= 1.0f)) {
        v149 = v_select32x4(insert128(v149, (uint32_t)-(int32_t)(as_f32((uint32_t)v149) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, as_f32((uint32_t)v149))), 0, 32));
    } else if (!(130.0f >= as_f32((uint32_t)v149))) {
        v149 = v_select32x4(insert128(v149, (uint32_t)-(int32_t)(as_f32((uint32_t)v149) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, as_f32((uint32_t)v149))), 0, 32));
    }
    self->f0x70_32 = v149;
    v150 = (struct s_14417c860_33 *)self->f0x258_64;
    if (((uint32_t)28 >> (v150->f0x30_32 & 0x1f)) & 1) {
        sub_14417dff0(self, v150, ((struct s_1407bdfc0_0 *)(self->f0x2d0_64 + 168)), ((struct s_14076ff70_0 *)(((char *)((void *)self)) + 1272)));
    }
    v151 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v146, v146, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)local_198 = v_fmuladd32x4(v_shuffle64x2(v151, v151, 1, 3), 0x4200000042000000, v146);
    if ((self->f0x55c_8 & 4) != 0) {
        v152 = *(uint128_t *)&local_158[32];
        v153 = (uint32_t)v152;
        v154 = v_fmuladd32x4(v_shuffle32x4(v152, v152, 2, 2, 6, 6), *(uint128_t *)&local_158[16], v_fmuladd32x4(v_shuffle32x4(v152, v152, 1, 1, 5, 5), v148, v_fmuladd32x4(v_shuffle32x4(v153, v153, 0, 0, 0, 0), v147, v76)));
        v155 = v_shuffle32x4(v154, v76, 0, 1, 2, 7);
        v156 = v_fround_rtz32x4(v_fmul32x4(v81, v155));
        v157 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v156));
        v158 = v_shuffle32x4(v_shuffle32x4(v154, v_fmuladd32x4(v_fneg32x4(v156), u128(0x4200000042000000, 0x4200000042000000), v155), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v157, v157, 0, 0, 0, 0), v76), 0, 1, 2, 7);
        v159 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v158, v158, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)local_158 = v_fmuladd32x4(v_shuffle64x2(v159, v159, 1, 3), 0x4200000042000000, v158);
    } else {
        local_108 = *(uint128_t *)(*(uint64_u *)v4 + 112);
        sub_144dc3790(&local_108, local_158);
    }
    if ((uint8_t)sub_14417e1a0(self, local_198, local_158) == 0) {
        v160 = self->f0x55c_8;
    } else {
        v161 = *(uint128_t *)local_198;
        v162 = v_fround_rtz32x4(v_fmul32x4(v81, v161));
        v163 = v_truncsats32to16x4(v_ftosi_rtz32x4(v162));
        v164 = v_shuffle32x4(v_shuffle32x4(v161, v_fmuladd32x4(v162, u128(0xc2000000c2000000, 0xc2000000c2000000), v161), 4, 5, 2, 3), ((uint128_t)v163 << 64) | v163, 0, 1, 2, 4);
        *(uint128_t *)(((char *)((void *)self)) + 80) = v164;
        v165 = sub_14073fd80();
        v166 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v164, v164, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_f8 = v_fmuladd32x4(v_shuffle64x2(v166, v166, 1, 3), 0x4200000042000000, v164);
        v167 = sub_14417e2c0(self, ((struct s_1400044d0_16 *)(&local_f8)), v165, __noarg);
        v168 = self->f0x55c_8;
        if ((uint8_t)v167 == 0) {
            v169 = v168 | 1;
            v170 = 1;
            self->f0x55c_8 = v169;
            return v170;
        }
        v160 = v168;
    }
    v169 = v160 & 0xfe;
    v170 = 0;
    self->f0x55c_8 = v169;
    return v170;
}

uint64_t class_1465aede0::vf28()
{
    if (*(uint8_t *)(this->f0x2d0_64 + 296) == 0) {
        return 0;
    }
    return this->f0x268_64;
}

int8_t class_1465aede0::vf36()
{
    return this->f0x55c_8 & 1;
}

uint64_t sub_14417d710(struct class_1465aede0 *a1)
{
    struct s_14417d710_32 *v1;
    uint128_t v2, v4;
    void *v3;
    v256_t v5;

    v1 = (struct s_14417d710_32 *)a1->f0x258_64;
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v3 = (void *)(a1->f0x2d0_64 + 64);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = *(v256_u *)(((char *)((void *)v1)) + 64);
    a1->f0x300_64 = v1->f0x60_64;
    a1->f0x308_64 = v1->f0x68_64;
    *(v256_u *)(((char *)((void *)a1)) + 736) = v5;
    *(uint128_t *)(((char *)((void *)a1)) + 784) = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v2);
    a1->f0x53c_32 = 0;
    sub_14417d7b0(a1, ((struct s_14417d7b0_1 *)(v3)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14076ff70)(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 1300)), 0.0f)));
}

void sub_14417d7b0(struct class_1465aede0 *a1, struct s_14417d7b0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v23, v27, v28;
    void *v5;
    uint32_t v12;
    struct s_14417d7b0_32 *v19;
    float v20, v21, v25, v26, v29, v30, v31, v32, v33, v34, v35;
    struct s_144e40a00_0 *v22;
    struct s_14417d7b0_33 *v24;
    uint64_t v36, v37, v38;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    *(uint128_t *)&a1->f0x320_32 = *(uint128_t *)a2;
    *(uint128_t *)&a1->f0x330_32 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    *(uint128_t *)(((char *)((void *)a1)) + 832) = *(uint128_t *)(((char *)((void *)a2)) + 32);
    a1->f0x550_32 = a2->f0x34_32;
    a1->f0x55c_8 = (a1->f0x55c_8 & 0xfb) | (a2->f0x30_8 << 2);
    v1 = a1->f0x320_32;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 784);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 736);
    v4 = a1->f0x324_32;
    v5 = ((char *)((void *)a1)) + 752;
    v6 = *(uint128_t *)v5;
    v7 = a1->f0x328_32;
    v8 = a1->f0x334_32;
    v9 = a1->f0x338_32;
    v10 = *(uint128_t *)(((char *)((void *)a1)) + 768);
    v11 = a1->f0x330_32;
    v12 = a1->f0x2f8_32;
    v13 = v_fadd32x4(v_fmuladd32x4(v10, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v2))), v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v6, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v1, v1, 0, 0, 0, 0), v2)))));
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v16), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13), 0x3f80000000000000);
    local_58 = v18;
    local_68 = *(uint128_t *)v5;
    a1->f0x544_32 = (uint32_t)sub_1454a7a90(((struct s_140005a50_0 *)(&local_68)), ((struct s_140005a50_0 *)(&local_58)));
    a1->f0x548_32 = (uint32_t)sub_140c76630(v12, v_shuffle64x2(v18, v18, 1, 2));
    v19 = (struct s_14417d7b0_32 *)a1->f0x258_64;
    v20 = (float)(int64_t)(uint64_t)a2->f0x38_32;
    v21 = (float)(int64_t)(uint64_t)a2->f0x3c_32;
    if (((uint32_t)28 >> (v19->f0x30_32 & 0x1f)) & 1) {
        v22 = (struct s_144e40a00_0 *)sub_1450bb780(v19->f0x9c_32);
        if (v22 == NULL) {
            v23 = 0;
        } else {
            sub_144e40a00(v22, &local_78);
            v23 = local_78;
        }
        v24 = (struct s_14417d7b0_33 *)a1->f0x2d0_64;
        v25 = v24->f0x90_f32;
        v26 = v24->f0x94_f32;
        v27 = v_shuffle32x4(v_fmul32x4(v23, *(uint128_u *)(((char *)((void *)v19)) + 80)), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v26 - v25;
        v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
        v31 = f32_max_x86(as_f32(as_u32(v30) ^ 0x80000000), v30);
        v32 = v24->f0xa4_f32;
        if (v29 >= 1e-6f) {
            v33 = (v31 - v25) / v29;
            v34 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v33 < 0.0f) & as_u32(f32_min_x86(1.0f, v33))), v32 + -1.0f, 1.0f);
        } else {
            v34 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v26 <= v31), (uint128_t)as_u32(v32), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        }
        v20 = v34 * v20;
        v35 = v34 * v21;
    } else {
        v35 = v21;
    }
    v36 = *(uint64_u *)&g_146df5b88;
    v37 = (uint64_t)(uint32_t)v36 * 0x5cdcfaa7 + (v36 >> 32);
    *(uint64_u *)&g_146df5b88 = v37;
    a1->f0x54c_f32 = f32_fma((float)(int32_t)((uint32_t)v37 & 0x7fff), (v35 - v20) * 3.051851e-5f, v20);
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v38);
    a1->f0x538_32 = v38;
    a1->f0x53c_32 = a1->f0x53c_32 + 1;
    return;
}

void sub_14417da90(struct class_1465aede0 *a1)
{
    uint128_t v1, v3, v4, v5, v7, v8, v9, v10, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69;
    void *v2, *v6, *v12;
    struct s_14417da90_32 *v11;
    uint32_t v15;
    float v24, v32, v33, v34, v51, v52, v53;
    uint64_t v27;
    uint8_t v28;
    uint16_t v29;
    struct s_14417da90_33 *v30, *v31;
    uint32_t local_b0;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0x320_32;
    v2 = ((char *)((void *)a1)) + 736;
    v3 = *(uint128_t *)v2;
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 784);
    v5 = a1->f0x324_32;
    v6 = ((char *)((void *)a1)) + 752;
    v7 = *(uint128_t *)v6;
    v8 = a1->f0x328_32;
    v9 = a1->f0x334_32;
    v10 = a1->f0x338_32;
    v11 = (struct s_14417da90_32 *)a1->f0x258_64;
    v12 = ((char *)((void *)a1)) + 768;
    v13 = *(uint128_t *)v12;
    v14 = a1->f0x330_32;
    v15 = v11->f0x58_32;
    v16 = v_fadd32x4(v_fmuladd32x4(v13, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v4))), v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v7, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v1, v1, 0, 0, 0, 0), v4)))));
    local_a8 = *(uint128_t *)(((char *)((void *)v11)) + 80);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v19), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16), 0x3f80000000000000);
    local_98 = v21;
    v22 = sub_1454a7a90(((struct s_140005a50_0 *)(&local_a8)), ((struct s_140005a50_0 *)(&local_98)));
    v23 = sub_140c76630(v15, v_shuffle64x2(v21, v21, 1, 2));
    v24 = as_f32((uint32_t)v22) - a1->f0x544_f32;
    v25 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v24 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v24 + 3.1415927f), insert128(v22, as_u32(v24), 0, 32), insert128(v22, as_u32(v24 + 6.2831855f), 0, 32)), insert128(v22, as_u32(v24 + -6.2831855f), 0, 32));
    v26 = sub_1452a1570(insert128(v23, as_u32(as_f32((uint32_t)v23) - a1->f0x548_f32), 0, 32));
    v27 = sub_141cb4230(a1->f0x1c_32);
    v28 = 1;
    if ((uint8_t)v27 == 0) {
        v29 = a1->f0xc4_16;
        if (((uint8_t)v29 & 4) == 0) {
            v28 = ((uint32_t)v29 & 8) >> 3;
        }
    }
    local_ac = v25;
    local_b0 = v26;
    v30 = (struct s_14417da90_33 *)a1->f0x2d0_64;
    sub_144a285b0(((struct s_144a28580_0 *)(((char *)((void *)a1)) + 864)), &local_ac, insert128(0x3c8efa35, as_u32(0.017453292f * v30->f0xbc_f32), 0, 32), insert128(0x3c8efa35, as_u32(0.017453292f * v30->f0xc0_f32), 0, 32), v30->f0xcc_32, v28);
    v31 = (struct s_14417da90_33 *)a1->f0x2d0_64;
    sub_144a285b0(((struct s_144a28580_0 *)(((char *)((void *)a1)) + 904)), &local_b0, insert128(0x3c8efa35, as_u32(0.017453292f * v31->f0xc4_f32), 0, 32), insert128(0x3c8efa35, as_u32(0.017453292f * v31->f0xc8_f32), 0, 32), v31->f0xcc_32, v28);
    v32 = as_f32(local_ac);
    v33 = v32 - as_f32((uint32_t)v25);
    if (__builtin_expect(!!(f32_max_x86(as_f32(as_u32(v33) ^ 0x80000000), v33) >= 1e-6f), 0)) {
        v34 = v32 - as_f32((uint32_t)v22) + a1->f0x544_f32;
        v35 = (uint128_t)as_u32(v34 * 0.63661975f);
        v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
        v37 = (v36 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v38 = v_ftosi_rtz32x4(v_fadd32x4(v36, v37));
        v39 = v_sitof32x4(v38);
        v40 = v_fmuladd32x4(v39, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v39, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0)));
        v41 = v_fmul32x4(v40, v40);
        v42 = v_fmuladd32x4(v_fmul32x4(v41, v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v40);
        v43 = v38 & u128(0x100000001, 0x100000001);
        v44 = v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v45 = v_select32x4(v_eq32x4(v43, 0), v42, v44);
        v46 = v_select32x4(v_sub32x4(0, v43), v42, v44);
        v47 = *(uint128_t *)v2;
        v48 = v_select32x4(v_eq32x4(v38 & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000));
        v49 = v_select32x4(v_eq32x4(v_sub32x4(v38, v_eq32x4(v37, v37)) & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000));
        v50 = *(uint128_t *)v6;
        *(uint128_t *)v2 = v_fmuladd32x4(v50, v48, v_fmul32x4(v47, v49));
        *(uint128_t *)v6 = v_fmuladd32x4(v_fneg32x4(v47), v48, v_fmul32x4(v49, v50));
    }
    v51 = as_f32(local_b0);
    v52 = v51 - as_f32((uint32_t)v26);
    if (f32_max_x86(as_f32(as_u32(v52) ^ 0x80000000), v52) >= 1e-6f) {
        v53 = v51 - as_f32((uint32_t)v23) + a1->f0x548_f32;
        v54 = (uint128_t)as_u32(v53 * 0.63661975f);
        v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
        v56 = (v55 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v57 = v_ftosi_rtz32x4(v_fadd32x4(v55, v56));
        v58 = v_sitof32x4(v57);
        v59 = v_fmuladd32x4(v58, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v58, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v53), (uint128_t)as_u32(v53), 0, 0, 0, 0)));
        v60 = v_fmul32x4(v59, v59);
        v61 = v_fmuladd32x4(v_fmul32x4(v60, v59), v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v59);
        v62 = v57 & u128(0x100000001, 0x100000001);
        v63 = v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v64 = v_select32x4(v_eq32x4(v62, 0), v61, v63);
        v65 = v_select32x4(v_sub32x4(0, v62), v61, v63);
        v66 = v_select32x4(v_eq32x4(v57 & u128(0x200000002, 0x200000002), 0), v64, v64 ^ u128(0x8000000080000000, 0x8000000080000000));
        v67 = v_select32x4(v_eq32x4(v_sub32x4(v57, v_eq32x4(v56, v56)) & u128(0x200000002, 0x200000002), 0), v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000));
        v68 = *(uint128_t *)v6;
        v69 = *(uint128_t *)v12;
        *(uint128_t *)v6 = v_fmuladd32x4(v69, v66, v_fmul32x4(v67, v68));
        *(uint128_t *)v12 = v_fmuladd32x4(v_fneg32x4(v68), v66, v_fmul32x4(v67, v69));
    }
    return;
}

void sub_14417dff0(struct class_1465aede0 *a1, struct s_14417dff0_1 *a2, struct s_14417dff0_2 *a3, struct s_140b6a2b0_0 *a4)
{
    uint32_t v1;
    struct s_14417dff0_32 *v2;
    struct s_144e40a00_0 *v3;
    uint128_t v4, v6, v7, v15, v16, v17;
    float v5, v8, v9, v10, v11, v12, v13, v14;
    uint128_t local_78;

    v1 = a3->f0x0_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14417dff0_32 *)sub_14050e960(((struct s_1400016d0_33 *)(a1)), v1);
    if (v2 == NULL) {
        v2 = (struct s_14417dff0_32 *)sub_14030a660(((struct s_1400016d0_33 *)(a1)), v1, 0.0, 1, 0);
        if (v2 == NULL) {
            return;
        }
    }
    v3 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        sub_144e40a00(v3, &local_78);
        v4 = local_78;
    }
    v5 = a3->f0x8_f32;
    v6 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(((char *)((void *)a2)) + 80)), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8);
    v10 = a3->f0x4_f32;
    v11 = v5 - v10;
    if (v11 >= 1e-6f) {
        v12 = (v9 - v10) / v11;
        if (0.0f > v12) {
            v13 = 0.5f;
        } else {
            v14 = f32_min_x86(1.0f, v12);
            if (!(v14 > 0.0f)) {
                v13 = 0.5f;
            } else if (!(1.0f > v14)) {
                v13 = -0.5f;
            } else {
                v13 = as_f32((uint32_t)as_u128(cosf(v14 * 3.1415927f))) * 0.5f;
            }
        }
    } else if (!(v9 >= v5)) {
        v13 = 0.5f;
    } else {
        v13 = -0.5f;
    }
    v15 = insert128(0x3f000000, as_u32(0.5f - v13), 0, 32);
    if ((uint8_t)sub_141cb4230(a1->f0x1c_32) != 0) {
        v16 = 0;
    } else {
        v16 = a3->f0xc_32;
    }
    ((void (*)(FD_ANYARGS))sub_140b6a2b0)(a4, v15, v16, 1.0f, 0,   &v17);
    v2->f0x30_32 = ~insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v17))), 0, 32);
    return;
}

uint64_t sub_14417e1a0(struct class_1465aede0 *a1, void *a2, void *a3)
{
    uint128_t v1, v4, v5, v6, v7, v10, v11, v12, v13;
    float v2, v8, v9, v14;
    struct s_14417e1a0_32 *v3;
    uint64_t v15;
    uint128_t local_48;

    local_48 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a2;
    sub_14417e5d0(a1, a2, &local_48);
    v2 = a1->f0x558_f32;
    v3 = (struct s_14417e1a0_32 *)a1->f0x2d0_64;
    if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2) > v3->f0x100_f32)) {
        v4 = *(uint128_t *)a3;
        v5 = v_fsub32x4(v4, *(uint128_u *)a2);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        v10 = v_fsub32x4(v4, v1);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32(rsqrtss((uint32_t)v13));
        v15 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)), 0, 32) & insert128(v13, as_u32(f32_fma(f32_fma(-0.5f, v14 * v14 * as_f32((uint32_t)v13), 0.5f), v14, v14) * as_f32((uint32_t)v13)), 0, 32))) * v3->f0xfc_f32 > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(-0.5f, v9 * v9 * v8, 0.5f), v9, v9) * v8)));
    } else {
        v15 = 0;
    }
    return v15;
}

int32_t sub_14417e2c0(struct class_1465aede0 *a1, struct s_14417e2c0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_14417e2c0_32 *v1, *v15;
    uint128_t v2, v4, v5, v16, v17;
    uint32_t v3, v7;
    uint64_t v6, v8, v19, v20;
    v256_t v9, v10, v11, v12, v13, v14;
    struct s_140f0a560_0 *v18;
    uint32_t local_dcc;
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = (struct s_14417e2c0_32 *)a1->f0x2d0_64;
    if (__builtin_expect(!!(v1->f0x104_8 == 0), 1)) {
        v2 = *(uint128_t *)a2;
        v3 = v1->f0x108_32;
        v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v5 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), v2));
        v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
        *(uint128_t *)local_8c8 = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v6 << 64) | v6, 0, 1, 2, 4);
        *(uint32_u *)&local_8c8[16] = v3;
        *(uint32_u *)&local_8c8[20] = 0x3f000000;
        if ((uint8_t)sub_140352630(((struct s_140049ac0_43 *)(local_8c8)), ((char *)((void *)a1)) + 1328, &local_dcc, a4) != 0) {
            if (*(float_u *)(a1->f0x2d0_64 + 268) + as_f32(local_dcc) > a2->f0x8_f32) {
                return (a3 & 0xffffffffffffff00) | 1;
            }
        }
    }
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_140f0a580(((struct s_140f0a580_0 *)(local_db8)));
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
    } else {
        v7 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v7 != 0) {
            v8 = (uint64_t)v7 << 2;
            if (v7 >= 257) {
                *(uint32_u *)&local_8c8[32] = v7;
            }
            memcpy(local_8a0, local_d90, v8);
            *(uint32_u *)&local_8c8[36] = v7;
        }
        v9 = *(v256_u *)&local_d90[1024];
        v10 = *(v256_u *)&local_d90[1101];
        v11 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
        v12 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_8a0[1101] = v10;
        *(v256_u *)&local_8a0[1088] = v11;
        *(v256_u *)&local_8a0[1024] = v9;
        v13 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_428 = v12;
        v14 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_428[32] = v13;
        *(v256_u *)&local_428[48] = v14;
    }
    *(ptr_u *)local_8c8 = local_428;
    *(uint64_u *)&local_8a0[1096] = a3;
    *(uint64_u *)&local_8a0[1104] = 0x400000;
    *(uint8_t *)&local_8a0[1129] = 1;
    v15 = (struct s_14417e2c0_32 *)a1->f0x2d0_64;
    v16 = *(uint128_t *)a2;
    v17 = (uint128_t)as_u32(v15->f0xf8_f32 * v15->f0xec_f32);
    v18 = (struct s_140f0a560_0 *)sub_144febb80(local_8c8);
    *(uint128_t *)local_db8 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    local_dc8 = v16;
    sub_140f0a560(v18, &local_dc8, local_db8);
    v19 = sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 0);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v20 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v20 && v20 != 0), 0)) {
        sub_144d9c130(v20);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return v19;
}

void sub_14417e5d0(struct class_1465aede0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4, v12, v26;
    uint32_t v3;
    v256_t v5, v6, v7, v8, v9, v10;
    uint16_t v11;
    struct s_14417e5d0_33 *v13, *v15;
    void *v14, *v21;
    struct s_14417e5d0_34 *v16;
    struct s_14417e5d0_35 *v17, *v23;
    uint128_t v18, v19, v20, v22, v25;
    float v24;
    uint8_t local_e28[16];
    uint128_t local_e18;
    uint8_t local_e08[32];
    uint8_t local_de8[40];
    uint8_t local_dc0[1256];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = ((uint64_t)(sub_14520d610()));
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x258_64;
    if (v2 == 0) {
        return;
    }
    *(uint64_u *)local_e28 = v1;
    *(uint64_u *)&local_e28[8] = v2;
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_de8)));
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8d8, local_de8, 1296);
    } else {
        v3 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v3 != 0) {
            v4 = (uint64_t)v3 << 2;
            if (v3 >= 257) {
                *(uint32_u *)&local_8d8[32] = v3;
            }
            memcpy(local_8b0, local_dc0, v4);
            *(uint32_u *)&local_8d8[36] = v3;
        }
        v5 = *(v256_u *)&local_dc0[1056];
        v6 = *(v256_u *)&local_dc0[1088];
        v7 = *(v256_u *)&local_dc0[1024];
        *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_dc0[1101];
        *(v256_u *)&local_8b0[1088] = v6;
        *(v256_u *)&local_8b0[1056] = v5;
        v8 = *(v256_u *)&local_dc0[1144];
        v9 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)&local_8b0[1024] = v7;
        *(v256_u *)local_438 = v8;
        *(v256_u *)&local_438[32] = v9;
        v10 = *(v256_u *)&local_dc0[1224];
        *(v256_u *)&local_438[64] = *(v256_u *)&local_dc0[1208];
        *(v256_u *)&local_438[80] = v10;
    }
    *(ptr_u *)local_8d8 = local_438;
    *(uint64_u *)&local_de8[16] = 0;
    *(uint128_t *)local_de8 = 0;
    *(uint64_u *)&local_de8[24] = 0x20ffffffff;
    *(uint32_u *)&local_de8[32] = 0;
    *(uint8_t *)&local_de8[36] = 0;
    *(ptr_u *)&local_438[376] = local_de8;
    sub_144ec6720();
    v11 = *(uint16_u *)&local_de8[28];
    v12 = (uint32_t)v11 << 6;
    v13 = (struct s_14417e5d0_33 *)sub_144f97130(v12);
    if (__builtin_expect(!!(v11 != 0 && v13 != NULL), 1)) {
        v14 = ((char *)((void *)v13)) + v12;
        v15 = v13;
        do {
            *(v256_u *)(((char *)((void *)v15)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v15 = v256(0, 0, 0, 0);
            v15->f0x20_64 = 0xffffffff00000000;
            v15->f0x28_16 = 0xffff;
            v15 = ((struct s_1400dd220_37 *)(((char *)((void *)v15)) + 64));
        } while (v15 != v14);
    }
    *(ptr_u *)local_de8 = v13;
    sub_144ec6670();
    *(uint8_t *)&local_de8[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(*(uint64_u *)local_de8)), *(uint16_u *)&local_de8[28], 0);
    v16 = ((struct s_140f770d0_45 *)(*(ptr_u *)local_8d8));
    v16->f0x10_64 = (uint64_t)local_de8;
    *(uint64_u *)&local_8b0[1096] = 0x8840021c4;
    *(uint64_u *)&local_8b0[1104] = 0x400000;
    *(uint32_u *)&local_2a8[568] = 4;
    v16->f0x1f_8 = v16->f0x1f_8 & 0xfc;
    v16->f0x8_64 = sub_1452b3730(4);
    sub_1451ae770(((struct s_140095710_0 *)(local_8d8)), local_e28, 2, 0);
    v17 = (struct s_14417e5d0_35 *)a1->f0x2d0_64;
    v19 = *(uint128_t *)a3;
    v18 = *(uint128_t *)a2;
    v20 = (uint128_t)as_u32(v17->f0xf0_f32 * v17->f0xec_f32);
    v21 = (void *)sub_144febb80(local_8d8);
    *(uint128_t *)local_e08 = v19;
    local_e18 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    *(uint128_t *)&local_e08[16] = v18;
    sub_1453159b0(v21, local_e08, &local_e18);
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0) == 0) {
        v22 = 0x3f800000;
    } else {
        v22 = *(uint32_u *)(*(uint64_u *)local_de8 + 44);
    }
    if ((uint8_t)sub_141cb4230(a1->f0x1c_32) != 0) {
        sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 1244)), 1.0f);
    }
    if (!(a1->f0x554_f32 > as_f32((uint32_t)v22))) {
        v23 = (struct s_14417e5d0_35 *)a1->f0x2d0_64;
        sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 1244)), v22, v23->f0x110_32, v23->f0x114_32, 1);
        v24 = a1->f0x4dc_f32;
    } else {
        sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 1244)), v22);
        v24 = as_f32((uint32_t)v22);
    }
    v25 = *(uint128_t *)a3;
    *(uint128_t *)a2 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)a2, v25), v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0), v25);
    a1->f0x554_f32 = v24;
    sub_144e510e0(((struct class_1463708a0 *)(local_de8)));
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v26 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v26 && v26 != 0), 0)) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return;
}

struct class_1465aef10 *class_1465aef10::ctor(struct s_141c80690_1 *a2)
{
    ((struct class_1465ae2f0 *)((struct class_1465ae2f0 *)this))->ctor(a2);
    this->vt = ((struct class_1465aef10_vtbl *)((void *)&g_1465aef10));
    this->f0x2d0_64 = (uint64_t)a2;
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)this)) + 728)), 21600.0f, 21600.0f);
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)this)) + 752)), 21600.0f, 21600.0f);
    *(uint128_u *)(((char *)((void *)this)) + 776) = 0;
    this->f0x320_64 = 127;
    this->f0x318_64 = 0xffffffff00000000;
    this->f0x328_32 = 0;
    this->f0x334_32 = 1000;
    *(uint64_u *)(((char *)((void *)this)) + 832) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)this)) + 840) = 0x4880000046a8c000;
    *(uint64_u *)(((char *)((void *)this)) + 848) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)this)) + 856) = 0x4880000046a8c000;
    *(uint64_u *)(((char *)((void *)this)) + 864) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)this)) + 872) = 0x4880000046a8c000;
    this->f0x370_32 = 0;
    this->f0x374_32 = *(uint32_u *)&g_14a958358;
    this->f0x378_64 = 0;
    this->f0x380_64 = 0x3f80000000000000;
    this->f0x388_8 = (this->f0x388_8 & 0xc0) | 0x22;
    return this;
}

struct class_1465aef10 *class_1465aef10::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2, v5, v9, v11;
    struct s_14417eb50_32 *v3;
    int32_t v4, v6, v7, v8, v10;
    bool v12;

    this->f0x30c_32 = 0;
    v1 = this->f0x310_64;
    if (v1 == 0) {
        v2 = a2;
    } else {
        sub_144d9c130(v1);
        v2 = __clobbered_rdx;
    }
    this->f0x308_32 = 0;
    this->f0x310_64 = 0;
    ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->dtor(v2);
    if ((uint32_t)a2 == 0) {
        return this;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149a631f0));
    v4 = ((uint64_t)this - v3->f0x0_64) / v3->f0x8_32;
    v5 = v3->f0x20_64;
    v6 = ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0x7f000000) | v4) + 0x1000000;
    v7 = (v6 & 0x7f000000) != 0 ? v6 : (v4 & 0xffffff) | 0x1000000;
    v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    v10 = v7 & 0x7f000000;
    v9 = v7 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v5 & 0xffffff) | v10;
        v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v9) + 0x100000000);
        v12 = v5 == v11;
        if (v5 != v11) {
            v5 = v12 ? v5 : v11;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, this);
    }
    return this;
}

int8_t class_1465aef10__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xd7082681 && a2 != 0x2a88ca2c) {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0xfe12ce88);
    }
    return v1;
}

void *class_1465aef10__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x2a88ca2c;
    return a2;
}

int8_t class_1465aef10::vf23()
{
    uint128_t xmm0;
    uint8_t v1, v2, v4;
    uint64_t v3, v5, v124;
    void *v6, *v12, *v14, *v119, *v120;
    uint128_t v7, v10, v16, v28, v29, v30, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v121,
        v122, v123;
    uint32_t v8, v9, v125;
    struct s_14417eca0_32 *v11;
    uint16_t v13;
    float v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v31, v33, v64, v81;
    uint32_t local_14c;
    uint8_t local_148[80];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    if (__builtin_expect(!!(this->f0x268_64 == 0), 0)) {
        this->f0x388_8 = this->f0x388_8 & 0xfd;
    } else {
        v1 = this->f0x388_8;
        v2 = v1;
        if (this->f0x258_64 != 0) {
            if ((v1 & 4) == 0) {
                v3 = ((int8_t (*)(FD_ANYARGS))sub_14417f630)(this,   &xmm0);
                v4 = (this->f0x388_8 & 0xfd) | ((uint8_t)v3 << 1);
                this->f0x388_8 = v4;
                v2 = v4;
            }
            if ((v2 & 2) == 0) {
                return 0;
            }
            v5 = sub_141cb4230(this->f0x1c_32);
            v6 = (void *)this->f0x2d0_64;
            if ((uint8_t)v5 != 0) {
                v7 = 0;
            } else {
                v7 = *(uint32_u *)(((char *)(v6)) + 176);
            }
            v8 = this->f0x374_32;
            v9 = *(uint32_u *)&g_14a958358;
            v10 = sub_145210d50(*(uint32_u *)(((char *)(v6)) + 152), insert128(xmm0, as_u32((float)(int64_t)(uint64_t)v9), 0, 32), insert128(xmm0, as_u32((float)(int64_t)(uint64_t)v8), 0, 32), insert128(xmm0, as_u32((float)(int64_t)(uint64_t)(*(uint32_u *)(((char *)(v6)) + 140) + v8)), 0, 32), 0, 0x3f800000);
            v11 = (struct s_14417eca0_32 *)sub_145073c10();
            v12 = ((char *)((void *)this)) + 864;
            v13 = v11->f0xbfc_16;
            *(uint128_t *)local_148 = *(uint128_t *)v12;
            v14 = (void *)this->f0x2d0_64;
            if (__builtin_expect(!!(v13 != 0 && *(float_u *)(((char *)(v14)) + 80) > as_f32((uint32_t)v10)), 1)) {
                sub_14417fd40(this, ((struct s_1400044d0_16 *)(local_148)), v7);
                v15 = this->f0x348_f32;
                local_f8 = *(uint128_t *)(this->f0x258_64 + 112);
                sub_144dc3790(&local_f8, &local_d8);
                v16 = v_fadd32x4(local_d8, *(uint128_u *)(((char *)((void *)this)) + 848));
                *(uint128_t *)(((char *)((void *)this)) + 832) = v16;
                v17 = as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2));
                v18 = v17 - v15;
                if (!(v18 > 1e-6f)) {
                    v14 = (void *)this->f0x2d0_64;
                    if (!(*(float_u *)(((char *)(v14)) + 172) > v18)) {
                        this->f0x2f0_f32 = v17;
                    } else {
                        v19 = *(float_u *)&g_14a958364;
                        this->f0x2f8_f32 = v17;
                        this->f0x300_32 = v7;
                        this->f0x304_32 = 0x3f800000;
                        if (1e-6f >= f32_max_x86(as_f32((uint32_t)v7 ^ 0x80000000), as_f32((uint32_t)v7))) {
                            this->f0x2f0_f32 = v17;
                            v20 = this->f0x2fc_f32;
                            v21 = v17;
                        } else {
                            v22 = this->f0x2f0_f32;
                            v23 = this->f0x2f4_f32;
                            v24 = as_f32((uint32_t)v7) * as_f32((uint32_t)v7) * v19;
                            v25 = v24 * v19;
                            v26 = f32_fma(v19, as_f32((uint32_t)v7) + as_f32((uint32_t)v7), 1.0f);
                            v27 = 1.0f / (v26 + v25);
                            v21 = f32_fma(v23, v19, f32_fma(v22, v26, v25 * v17)) * v27;
                            this->f0x2f0_f32 = v21;
                            v20 = f32_fma(v24, v17 - v22, v23) * v27;
                        }
                        this->f0x2f4_f32 = v20;
                        this->f0x348_f32 = v21;
                    }
                } else {
                    this->f0x348_f32 = v15;
                    v14 = (void *)this->f0x2d0_64;
                }
            }
            *(uint128_t *)v12 = *(uint128_t *)local_148;
            v28 = *(uint128_t *)(((char *)((void *)this)) + 832);
            v29 = insert128(v10, as_u32(as_f32((uint32_t)v10) * *(float_u *)(((char *)(v14)) + 168)), 0, 32);
            v30 = *(uint128_t *)local_148;
            v31 = (1.0f - as_f32((uint32_t)v10)) * this->f0x384_f32;
            v32 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v10), *(float_u *)(((char *)(v14)) + ((uint64_t)((this->f0x388_8 & 0x28) != 32) << 2) + 156), this->f0x348_f32));
            v33 = *(float_u *)(g_1465af040 + ((int64_t)(int32_t)this->f0x37c_32 << 2)) + *(float_u *)(((char *)(v14)) + 164);
            v34 = v_shuffle32x4(v28, v32, 0, 1, 4, 3);
            local_e8 = v34;
            if (__builtin_expect(!!((uint8_t)sub_14417feb0(this, &local_e8, v9) != 0), 1)) {
                return 0;
            }
            v35 = v_fsub32x4(v30, v28);
            *(uint128_t *)&local_148[64] = v32;
            *(uint128_t *)&local_148[48] = v34;
            *(uint128_t *)&local_148[16] = v29;
            local_14c = v10;
            v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = rsqrtps(v38);
            v40 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v38), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v35), 0x3f80000000000000);
            v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = rsqrtps(v43);
            v45 = v_fcmp_olt32x4(0, v43) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v40);
            v46 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
            v47 = v_shuffle32x4(v45, v45, 2, 0, 5, 7);
            v48 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v45, v45, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v_fneg32x4(v47), 0x3f80000000000000, v_fmul32x4(v46, 0x3f800000)));
            v49 = v_fmuladd32x4(v_fneg32x4(v46), v_shuffle32x4(v48, v48, 2, 0, 5, 7), v_fmul32x4(v47, v_shuffle32x4(v48, v48, 1, 2, 4, 7)));
            v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = rsqrtps(v52);
            v54 = v_fmul32x4(v49, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53));
            v55 = v_shuffle32x4(v54, v54, 2, 0, 5, 7);
            *(uint128_t *)&local_148[32] = v54;
            v56 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
            v57 = v_fmuladd32x4(v_fneg32x4(v56), v47, v_fmul32x4(v55, v46));
            v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v61 = rsqrtps(v60);
            v62 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v57);
            v63 = v_fmuladd32x4(v_fneg32x4(v55), v_shuffle32x4(v62, v62, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 7), v56));
            v64 = v31 * v33;
            v65 = (uint128_t)as_u32(v64 * 0.63661975f);
            v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
            v67 = v_ftosi_rtz32x4(v_fadd32x4((v66 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v66));
            v68 = v_sitof32x4(v67);
            v69 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v68, v_fmuladd32x4(v68, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v64), (uint128_t)as_u32(v64), 0, 0, 0, 0)));
            v70 = v_fmul32x4(v69, v69);
            v71 = v_fmuladd32x4(v_fmul32x4(v70, v69), v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v69);
            v72 = v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v73 = v67 & u128(0x100000001, 0x100000001);
            v74 = v_select32x4(v_eq32x4(v73, 0), v71, v72);
            v75 = v_select32x4(v_sub32x4(0, v73), v71, v72);
            v76 = v_eq32x4(v67 & u128(0x200000002, 0x200000002), 0);
            v77 = v_select32x4(v76, v74, v74 ^ u128(0x8000000080000000, 0x8000000080000000));
            v78 = v_select32x4(v_eq32x4(v_sub32x4(v67, v_eq32x4(v74, v74)) & u128(0x200000002, 0x200000002), 0), v75, v75 ^ u128(0x8000000080000000, 0x8000000080000000));
            v79 = v_fmuladd32x4(v63, v77, v_fmul32x4(v62, v78));
            v80 = v_fmuladd32x4(v_fneg32x4(v62), v77, v_fmul32x4(v63, v78));
            v81 = as_f32((uint32_t)*(uint128_t *)&local_148[16]);
            v82 = (uint128_t)as_u32(v81 * 0.63661975f);
            v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
            v84 = v_ftosi_rtz32x4(v_fadd32x4(v83, (v83 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v85 = v_sitof32x4(v84);
            v86 = v_fmuladd32x4(v85, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v85, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v81), (uint128_t)as_u32(v81), 0, 0, 0, 0)));
            v87 = v_fmul32x4(v86, v86);
            v88 = v_fmuladd32x4(v_fmul32x4(v87, v86), v_fmuladd32x4(v87, v_fmuladd32x4(v87, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v86);
            v89 = v84 & u128(0x100000001, 0x100000001);
            v90 = v_fmuladd32x4(v87, v_fmuladd32x4(v87, v_fmuladd32x4(v87, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v91 = v_select32x4(v_eq32x4(v89, 0), v88, v90);
            v92 = v_select32x4(v_sub32x4(0, v89), v88, v90);
            v93 = v_select32x4(v_eq32x4(v84 & u128(0x200000002, 0x200000002), 0), v91, v91 ^ u128(0x8000000080000000, 0x8000000080000000));
            v94 = v_select32x4(v_eq32x4(v_sub32x4(v84, v_eq32x4(v76, v76)) & u128(0x200000002, 0x200000002), 0), v92, v92 ^ u128(0x8000000080000000, 0x8000000080000000));
            v95 = *(uint128_t *)&local_148[32];
            v96 = v_fmuladd32x4(v95, v93, v_fmul32x4(v80, v94));
            v97 = v_fmuladd32x4(v_fneg32x4(v93), v80, v_fmul32x4(v94, v95));
            v98 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
            v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
            v100 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
            v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
            v102 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
            v103 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
            v104 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
            v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
            v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
            v107 = rsqrtps(v106);
            v108 = rsqrtps(v102);
            v109 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v107, v107), v106), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107), v79);
            v110 = rsqrtps(v103);
            v111 = v_fmul32x4(v96, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v108, v108), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108));
            v112 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v110, v110), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v110, v110), v97);
            v113 = v_shuffle32x4(v_fmul32x4(v112, v111), 0, 0, 1, 2, 7);
            v114 = v_shuffle32x4(v_fmul32x4(v109, v112), 0, 0, 1, 2, 7);
            v115 = v_shuffle32x4(v_fmul32x4(v109, v111), 0, 0, 1, 2, 7);
            v116 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
            v117 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
            v118 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
            if ((~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v106, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v102, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v103, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & v_eq32x4(v62, v62)) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v79 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v96 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v97 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    *(uint128_t *)(((char *)((void *)this)) + 32) = v79;
                    v119 = ((char *)((void *)this)) + 48;
                    *(uint128_t *)v119 = v_shuffle32x4(v96, *(uint128_u *)v119, 0, 1, 2, 7);
                    v120 = ((char *)((void *)this)) + 64;
                    *(uint128_t *)v120 = v_shuffle32x4(v97, *(uint128_u *)v120, 0, 1, 2, 7);
                }
            }
            v121 = *(uint128_t *)&local_148[48];
            v122 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v123 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v122), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v122, v122), v121));
            v124 = v_truncsats32to16x4(v_ftosi_rtz32x4(v123));
            v125 = local_14c;
            *(uint128_t *)(((char *)((void *)this)) + 80) = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v123), u128(0x4200000042000000, 0x4200000042000000), v121), (uint128_t)*(uint32_u *)&local_148[64], 0, 1, 4, 3), ((uint128_t)v124 << 64) | v124, 0, 1, 2, 4);
            sub_144180a60(this, v125);
            return (this->f0x388_8 & 2) >> 1;
        }
        this->f0x388_8 = v1 & 0xfd;
    }
    return 0;
}

void class_1465aef10::vf35(uint32_t a2)
{
    this->f0x370_32 = a2;
    return;
}

int8_t class_1465aef10::vf36()
{
    return (this->f0x388_8 & 2) >> 1;
}

int8_t sub_14417f630(struct class_1465aef10 *a1)
{
    uint8_t v1, v3, v10, v11, v14;
    struct s_14417f630_32 *v2, *v4, *v6, *v13;
    uint64_t v5, v9, v21, v24, v54, v56, v80, v81;
    uint128_t v7, v8, v16, v19, v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v53, v55, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v78, v79;
    struct s_14417f630_34 *v12;
    void *v15, *v76, *v77;
    uint32_t v17, v18, v20, v51;
    uint8_t local_13d;
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0x388_8 & 0xf7;
    a1->f0x388_8 = v1;
    a1->f0x30c_32 = 0;
    v2 = (struct s_14417f630_32 *)a1->f0x258_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = v1;
        v4 = NULL;
        v5 = 0;
        v6 = NULL;
    } else {
        v7 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_c8 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
        v9 = ((uint64_t)(sub_14196e5b0(&local_c8)));
        v10 = (a1->f0x388_8 & 0xf7) | ((v9 != 0) << 3);
        v3 = v10;
        a1->f0x388_8 = v10;
        v6 = (struct s_14417f630_32 *)a1->f0x258_64;
        v11 = v6->f0x30_8;
        if (v11 == 2) {
            v4 = v6;
            v5 = 0;
            v6 = NULL;
        } else if (v11 != 3) {
            v4 = NULL;
            v5 = 0;
            v6 = NULL;
        } else {
            v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)(sub_144ea4d00() + 200)));
            if (v4 != NULL) {
                v12 = (struct s_14417f630_34 *)sub_144dd7540(v6->f0x9c_32);
                if (v12 != NULL) {
                    v5 = v12->f0x588_64;
                    goto L_b9;
                }
            }
            v5 = 0;
        }
    }
L_b9:
    local_13c = 0xbf800000;
    sub_1407fdf90(((struct s_1407fdf90_0 *)(sub_144ea4d00())), &local_13c);
    v13 = v4 != NULL ? v4 : v6;
    local_13d = 0;
    if ((uint8_t)sub_144180e40(a1, ((struct s_140014c20_0 *)(&local_138)), v13, v4, v5, ((uint64_t)(&local_13d))) == 0) {
        return 0;
    }
    v14 = (v3 & 0xef) | (local_13d << 4);
    a1->f0x388_8 = v14;
    if ((uint8_t)sub_1441815a0(((struct s_144180aa0_33 *)(a1->f0x2d0_64)), v14, v4, v5, local_13c) == 0) {
        return 0;
    }
    local_d8 = local_138;
    if ((uint8_t)sub_144181610(a1, &local_d8, v13, v4) == 0) {
        return 0;
    }
    sub_14417fd40(a1, ((struct s_1400044d0_16 *)(((char *)((void *)a1)) + 864)), 0.0);
    a1->f0x388_8 = a1->f0x388_8 | 4;
    local_118 = *(uint128_t *)(a1->f0x268_64 + 112);
    sub_144dc3790(&local_118, local_e8);
    v15 = ((char *)((void *)a1)) + 832;
    v16 = *(uint128_t *)v15;
    v17 = *(uint32_u *)&local_e8[8];
    v18 = a1->f0x348_32;
    v19 = v_fsub32x4(*(uint128_t *)local_e8, v16);
    local_128 = *(uint128_t *)(a1->f0x258_64 + 112);
    sub_144dc3790(&local_128, &local_f8);
    *(uint128_t *)(((char *)((void *)a1)) + 848) = v_fsub32x4(v16, local_f8);
    a1->f0x2f8_32 = v18;
    a1->f0x2f0_32 = v18;
    v20 = a1->f0x2e4_32;
    a1->f0x2f4_32 = a1->f0x2fc_32;
    a1->f0x2e0_32 = v17;
    a1->f0x2d8_32 = v17;
    a1->f0x2dc_32 = v20;
    v21 = *(uint64_u *)&g_146df5b88;
    v22 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
    v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_fcmp_olt32x4(0, v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v19);
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    v32 = v_fcmp_olt32x4(0, v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27);
    v33 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
    v34 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
    v35 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v32, v32, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v34, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v33, 0x3f800000)));
    v36 = v_fmuladd32x4(v_fneg32x4(v33), v_shuffle32x4(v35, v35, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v35, v35, 1, 2, 4, 7), v34));
    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rsqrtps(v39);
    v41 = v_fmul32x4(v36, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40));
    v42 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
    v43 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
    v44 = v_fmuladd32x4(v_fneg32x4(v43), v34, v_fmul32x4(v42, v33));
    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = rsqrtps(v47);
    v49 = v_fmul32x4(v44, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48));
    v50 = v_fmuladd32x4(v_fneg32x4(v42), v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7), v43));
    if (((uint32_t)v24 & 0x7fff) < 0x3fff) {
        v51 = 0x3f800000;
    } else {
        v51 = 0xbf800000;
    }
    a1->f0x384_32 = v51;
    v52 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = (uint64_t)(uint32_t)v24 * 0x5cdcfaa7 + (v24 >> 32);
    v55 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v56 = (uint64_t)(uint32_t)v54 * 0x5cdcfaa7 + (v54 >> 32);
    v57 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
    a1->f0x37c_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v54 & 0x7fff) * 9.1552734e-5f);
    *(uint64_u *)&g_146df5b88 = v56;
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    a1->f0x388_8 = (a1->f0x388_8 & 0xdf) | ((((uint32_t)v56 & 0x7fff) < 0x3fff) << 5);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = rsqrtps(v62);
    v64 = rsqrtps(v55);
    v65 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v49);
    v66 = rsqrtps(v59);
    v67 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v50);
    v68 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v41);
    v69 = v_shuffle32x4(v_fmul32x4(v67, v68), 0, 0, 1, 2, 7);
    v70 = v_shuffle32x4(v_fmul32x4(v65, v68), 0, 0, 1, 2, 7);
    v71 = v_shuffle32x4(v_fmul32x4(v67, v65), 0, 0, 1, 2, 7);
    v72 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v73 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    v74 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v75 = v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    if ((~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v62, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v55, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v59, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v75), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & v_eq32x4(v75, v75)) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v49 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v41 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            *(uint128_t *)(((char *)((void *)a1)) + 32) = v49;
            v76 = ((char *)((void *)a1)) + 48;
            *(uint128_t *)v76 = v_shuffle32x4(v50, *(uint128_u *)v76, 0, 1, 2, 7);
            v77 = ((char *)((void *)a1)) + 64;
            *(uint128_t *)v77 = v_shuffle32x4(v41, *(uint128_u *)v77, 0, 1, 2, 7);
        }
    }
    v78 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v79 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v78), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v78, v78), v16));
    v80 = v_truncsats32to16x4(v_ftosi_rtz32x4(v79));
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v79), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), ((uint128_t)v80 << 64) | v80, 0, 1, 2, 4);
    local_108 = *(uint128_t *)v15;
    v81 = sub_14417feb0(a1, &local_108, 0);
    return (uint8_t)v81 ^ 1;
}

void sub_14417fd40(struct class_1465aef10 *a1, struct s_14417fd40_1 *a2, uint128_t a3)
{
    float v1, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint128_t v2, v3, v4;
    uint128_t local_58;
    uint128_t local_48;

    local_48 = *(uint128_t *)(a1->f0x268_64 + 112);
    sub_144dc3790(&local_48, &local_58);
    a2->f0x8_f32 = a2->f0x8_f32 + a1->f0x380_f32;
    *(uint128_t *)a2 = local_58;
    if ((uint8_t)sub_144180aa0(a1, ((struct s_1400044d0_16 *)(&local_58))) == 0) {
        v1 = a2->f0x8_f32;
    } else {
        v2 = local_58;
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
        *(uint128_t *)a2 = v4;
        v1 = as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2));
    }
    v5 = *(float_u *)&g_14a958364;
    a1->f0x2e0_f32 = v1;
    a1->f0x2e8_32 = a3;
    a1->f0x2ec_32 = 0x3f800000;
    if (1e-6f >= f32_max_x86(as_f32((uint32_t)a3 ^ 0x80000000), as_f32((uint32_t)a3))) {
        a1->f0x2d8_f32 = v1;
        v6 = a1->f0x2e4_f32;
    } else {
        v7 = a1->f0x2dc_f32;
        v8 = as_f32((uint32_t)a3) * as_f32((uint32_t)a3) * v5;
        v9 = v8 * v5;
        v10 = f32_fma(v5, as_f32((uint32_t)a3) + as_f32((uint32_t)a3), 1.0f);
        v11 = 1.0f / (v10 + v9);
        v12 = a1->f0x2d8_f32;
        v13 = f32_fma(v7, v5, f32_fma(v12, v10, v9 * v1)) * v11;
        a1->f0x2d8_f32 = v13;
        v6 = f32_fma(v8, v1 - v12, v7) * v11;
        v1 = v13;
    }
    a1->f0x2dc_f32 = v6;
    a2->f0x8_f32 = v1;
    return;
}

int32_t sub_14417feb0(struct class_1465aef10 *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2, v3, v4, v24, v25, v26, v27, v28, v30, v31, v32, v33, v34, v73, v76;
    uint64_t v5, v8, v16, v18, v21, v35, v36, v40, v41, v45, v46, v51, v52, v56, v65, v68, v82, v83, v84,
        v85;
    uint32_t v6, v7, v37, v38, v43, v55, v67;
    v256_t v9, v10, v11, v12, v13, v14, v57, v58, v59, v60, v61, v62;
    struct s_14417feb0_33 *v15;
    struct s_14417feb0_35 *v17;
    struct s_14417feb0_36 *v19;
    uint8_t v20, v22, v79;
    struct s_14417feb0_37 *v23, *v49, *v50;
    float v29, v74, v75, v77;
    void *v39, *v42, *v47, *v48, *v54, *v66, *v80, *v81;
    struct class_1466228f0 *v44;
    struct s_1401d89d0_1 *v53;
    struct s_14417feb0_40 *v63;
    struct s_14417feb0_41 *v64;
    struct s_14417feb0_43 *v69;
    struct s_14417feb0_44 *v70;
    struct s_14417feb0_38 *v71, *v72;
    struct s_14417feb0_45 *v78;
    uint128_t local_18a8;
    uint8_t local_1898[64];
    uint8_t local_1858[117];
    uint8_t local_17d8[146];
    uint8_t local_1738[32];
    uint8_t local_1718[37];
    uint8_t local_16e8[48];
    uint8_t local_16a8[32];
    uint8_t local_1688[40];
    uint8_t local_1660[1144];
    uint8_t local_11e8[400];
    uint8_t local_1058[572];
    uint8_t local_e18[40];
    uint8_t local_df0[8];
    uint8_t local_de8[1248];
    uint8_t local_908[17];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    __chkstk();
    *(uint128_u *)&local_1858[20] = 0;
    *(uint128_u *)&local_1858[8] = 0;
    *(uint32_u *)&local_1858[44] = 0;
    *(uint8_t *)&local_1858[48] = 0;
    *(uint64_u *)&local_1858[36] = 0x41200000;
    *(uint128_u *)&local_1858[56] = 0;
    *(uint64_u *)&local_1858[80] = 0;
    *(ptr_u *)local_1858 = (void *)&g_1466e1998;
    sub_1453e9f50();
    *(uint8_t *)&local_1858[116] = 0;
    *(uint64_u *)&local_1858[72] = 0x8840021c4;
    v1 = *(uint128_t *)a2;
    *(uint8_t *)&local_1858[88] = 2;
    v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v3 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2);
    v4 = v_fround_rtz32x4(v_fmul32x4(v3, v1));
    v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
    *(uint128_t *)&local_1858[96] = v_shuffle32x4(v_shuffle32x4(v1, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v1), 4, 5, 2, 3), ((uint128_t)v5 << 64) | v5, 0, 1, 2, 4);
    v6 = *(uint32_u *)(a1->f0x2d0_64 + 116);
    *(uint8_t *)&local_908[16] = 20;
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    *(uint32_u *)&local_1858[112] = v6;
    sub_140f0a580(((struct s_140f0a580_0 *)(local_16a8)));
    if (*(uint8_t *)(*(uint64_u *)local_16a8 + 30) != 3) {
        memcpy(local_8e8, local_16a8, 1264);
    } else {
        *(v256_u *)local_8e8 = *(v256_u *)local_16a8;
        v7 = *(uint32_u *)&local_1688[4];
        *(uint64_u *)&local_8e8[32] = 256;
        if (v7 != 0) {
            v8 = (uint64_t)v7 << 2;
            if (v7 >= 257) {
                *(uint32_u *)&local_8e8[32] = v7;
            }
            memcpy(local_8c0, &local_1688[8], v8);
            *(uint32_u *)&local_8e8[36] = v7;
        }
        v9 = *(v256_u *)&local_1660[992];
        v10 = *(v256_u *)&local_1660[1069];
        v11 = *(v256_u *)&local_1660[1056];
        *(v256_u *)&local_8c0[1056] = *(v256_u *)&local_1660[1024];
        v12 = *(v256_u *)&local_1660[1112];
        *(v256_u *)&local_8c0[1101] = v10;
        *(v256_u *)&local_8c0[1088] = v11;
        *(v256_u *)&local_8c0[1024] = v9;
        v13 = *(v256_u *)local_11e8;
        *(v256_u *)local_448 = v12;
        v14 = *(v256_u *)&local_11e8[16];
        *(v256_u *)&local_448[32] = v13;
        *(v256_u *)&local_448[48] = v14;
    }
    *(ptr_u *)local_1718 = local_16e8;
    *(uint128_u *)&local_1718[8] = 0;
    *(uint64_u *)&local_1718[24] = 0x1ffffffff;
    *(uint32_u *)&local_1718[32] = 0;
    *(uint8_t *)&local_1718[36] = 0;
    *(ptr_u *)local_8e8 = local_448;
    *(ptr_u *)local_908 = (void *)&g_1466e1980;
    *(ptr_u *)&local_448[376] = local_1718;
    *(v256_u *)&local_16e8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_16e8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_16e8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_16e8[40] = 0xffff;
    sub_144f65500(((struct class_146208640 *)(local_448)), local_16e8, 1, 0);
    v15 = ((struct s_140e14d70_35 *)(*(ptr_u *)local_8e8));
    v15->f0x10_64 = (uint64_t)local_1718;
    *(uint32_u *)&local_2b8[568] = 384;
    v15->f0x1f_8 = v15->f0x1f_8 | 4;
    v16 = *(uint64_u *)local_8e8 + 31;
    *(uint8_t *)v16 = (*(uint8_t *)v16 & 0xfc) | 2;
    v17 = ((struct s_140007210_32 *)(*(ptr_u *)local_8e8));
    v17->f0x8_64 = sub_1452b3730(384);
    v18 = sub_140fef080(((struct s_140fef080_0 *)(local_908)), ((struct s_140fef080_1 *)(local_1858)));
    v19 = (struct s_14417feb0_36 *)sub_144e74830();
    if (__builtin_expect(!!(v19->f0x25e_8 != 0 || v19->f0x258_32 == 3), 1)) {
        v20 = (uint8_t)sub_141cb4230(a1->f0x1c_32);
    } else {
        v20 = 0;
    }
    v21 = ((uint64_t)local_1718 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v18 == 0), 1)) {
        if (__builtin_expect(!!(*(uint32_u *)(a1->f0x2d0_64 + 136) + a1->f0x374_32 >= a3), 1)) {
            v22 = v20;
        } else {
            v22 = v20 | (a1->f0x268_64 == a1->f0x258_64);
        }
        if (v22 != 0) {
            if ((uint8_t)sub_144180aa0(a1, ((struct s_1400044d0_16 *)(&local_18a8))) == 0) {
                v23 = (struct s_14417feb0_37 *)a1->f0x268_64;
                v24 = *(uint128_t *)(((char *)((void *)v23)) + 112);
                v25 = (uint128_t)as_u32(a1->f0x380_f32 + v23->f0x78_f32);
                *(uint128_t *)&local_1898[48] = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
                v26 = v_shuffle32x4(v24, *(uint128_u *)&local_1898[48], 0, 1, 6, 3);
                local_18a8 = v26;
            } else {
                v26 = local_18a8;
            }
            v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v28 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v27, v27, 1, 3)), 0x4200000042000000, v_fneg32x4(v26)), *(uint128_u *)a2);
            v29 = *(float_u *)(a1->f0x2d0_64 + 184);
            v30 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            if (v29 * v29 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)))) {
                *(uint128_u *)&local_17d8[20] = 0;
                *(uint128_u *)&local_17d8[8] = 0;
                *(uint8_t *)&local_17d8[48] = 0;
                *(uint32_u *)&local_17d8[44] = 0;
                *(uint64_u *)&local_17d8[36] = 0x41200000;
                *(uint128_u *)&local_17d8[56] = 0;
                *(uint64_u *)&local_17d8[80] = 0;
                sub_1453e9f50();
                sub_1453e9f50();
                *(ptr_u *)local_17d8 = (void *)&g_1466e19c8;
                v32 = local_18a8;
                *(uint64_u *)&local_17d8[72] = 0x8840021c4;
                *(uint8_t *)&local_17d8[88] = 4;
                *(uint16_u *)&local_17d8[144] = 1;
                *(uint128_t *)&local_17d8[96] = v32;
                *(uint64_u *)&local_17d8[24] = a1->f0x258_64;
                v33 = *(uint128_t *)a2;
                v34 = v_fround_rtz32x4(v_fmul32x4(v33, v3));
                v35 = v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
                *(uint128_t *)&local_17d8[112] = v_shuffle32x4(v_shuffle32x4(v33, v_fmuladd32x4(v34, u128(0xc2000000c2000000, 0xc2000000c2000000), v33), 4, 5, 2, 3), ((uint128_t)v35 << 64) | v35, 0, 1, 2, 4);
                v36 = sub_141cb4230(a1->f0x1c_32);
                v37 = *(uint32_u *)(a1->f0x2d0_64 + ((uint64_t)((uint8_t)v36 ^ 1) << 2) + 120);
                *(uint128_t *)local_1898 = 0;
                *(uint32_u *)&local_17d8[128] = v37;
                *(uint64_u *)&local_1898[24] = 127;
                *(uint64_u *)&local_1898[16] = 0xffffffff00000000;
                *(uint32_u *)&local_1898[32] = 0;
                *(uint32_u *)&local_1898[44] = 1000;
                v38 = a1->f0x30c_32;
                if (v38 != 0) {
                    v39 = (void *)a1->f0x310_64;
                    v40 = (uint64_t)v38 << 2;
                    v41 = 0;
                    do {
                        v42 = ((char *)(v39)) + v41;
                        v43 = *(uint32_u *)v42;
                        if (v43 == 0) goto continue_b26;
                        v44 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                        v45 = v43 >> 16;
                        v46 = v44->f0x28_64 + ((uint32_t)(uint16_t)v43 << 4);
                        if (*(uint16_u *)(v46 + 8) != (uint16_t)(v43 >> 16)) goto continue_b26;
                        v47 = *(ptr_u *)v46;
                        if (v47 == NULL) goto continue_b26;
                        if (VCALL(v47, 6)(v47, v44, v45)   != 0) {
                            v48 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)v42 << 4));
                            sub_1453ab2d0(((struct s_1400016d0_33 *)(VCALL(v48, 6)(v48))), 0, ((struct s_140003fc0_0 *)(local_1898)));
                        }
                    continue_b26:
                        v41 = v41 + 4;
                    } while (v40 != v41);
                }
                v49 = (struct s_14417feb0_37 *)a1->f0x268_64;
                if (v49 != NULL && (uint64_t)v49 != a1->f0x258_64 && v49->f0x38_64 != 0) {
                    sub_1453ab2d0(v49, 0, ((struct s_140003fc0_0 *)(local_1898)));
                    v50 = (struct s_14417feb0_37 *)a1->f0x268_64;
                    if (v50->f0x30_8 == 3) {
                        v51 = ((uint64_t)(sub_144f3a1d0(v50->f0x9c_32)));
                        if (v51 != 0) {
                            v52 = ((uint64_t)(sub_145097680(((struct s_140407090_0 *)(v51 + 5136)), 0)));
                            if (v52 != 0) {
                                v53 = ((struct s_1400016d0_33 *)(*(ptr_u *)v52));
                                if (v53 != NULL) {
                                    v54 = (void *)(v52 + 128);
                                    if (sub_1401d89d0(((struct s_1401eb240_34 *)(v54)), v53) != 0) {
                                        sub_1453ab2d0(((struct s_1400016d0_33 *)(sub_1401d89d0(((struct s_1401eb240_34 *)(v54)), ((struct s_1400016d0_33 *)(*(uint64_u *)v52))))), 0, ((struct s_140003fc0_0 *)(local_1898)));
                                    }
                                }
                            }
                        }
                    }
                }
                *(ptr_u *)&local_17d8[8] = local_1898;
                *(uint8_t *)&local_16a8[16] = 20;
                *(uint32_u *)&local_11e8[368] = 0;
                *(uint128_u *)&local_11e8[376] = 0;
                *(ptr_u *)&local_11e8[392] = local_1058;
                *(uint32_u *)&local_11e8[384] = 6;
                *(uint64_u *)&local_1058[48] = 128;
                *(uint32_u *)&local_1058[568] = 0;
                sub_144f63ee0(((struct s_14010a590_0 *)(local_e18)));
                if (*(uint8_t *)(*(uint64_u *)local_e18 + 30) != 3) {
                    memcpy(local_1688, local_e18, 1296);
                } else {
                    *(v256_u *)local_1688 = *(v256_u *)local_e18;
                    v55 = *(uint32_u *)&local_e18[36];
                    *(uint64_u *)&local_1688[32] = 256;
                    if (v55 != 0) {
                        v56 = (uint64_t)v55 << 2;
                        if (v55 >= 257) {
                            *(uint32_u *)&local_1688[32] = v55;
                        }
                        memcpy(local_1660, local_df0, v56);
                        *(uint32_u *)&local_1688[36] = v55;
                    }
                    v57 = *(v256_u *)&local_de8[1048];
                    v58 = *(v256_u *)&local_de8[1080];
                    v59 = *(v256_u *)&local_de8[1016];
                    *(v256_u *)&local_1660[1101] = *(v256_u *)&local_de8[1093];
                    *(v256_u *)&local_1660[1088] = v58;
                    *(v256_u *)&local_1660[1056] = v57;
                    v60 = *(v256_u *)&local_de8[1136];
                    v61 = *(v256_u *)&local_de8[1168];
                    *(v256_u *)&local_1660[1024] = v59;
                    *(v256_u *)local_11e8 = v60;
                    *(v256_u *)&local_11e8[32] = v61;
                    v62 = *(v256_u *)&local_de8[1216];
                    *(v256_u *)&local_11e8[64] = *(v256_u *)&local_de8[1200];
                    *(v256_u *)&local_11e8[80] = v62;
                }
                *(ptr_u *)local_e18 = local_de8;
                *(uint128_u *)&local_e18[8] = 0;
                *(uint64_u *)&local_e18[24] = 0x1ffffffff;
                *(uint32_u *)&local_e18[32] = 0;
                *(uint8_t *)&local_e18[36] = 0;
                *(ptr_u *)local_1688 = local_11e8;
                *(ptr_u *)local_16a8 = (void *)&g_1466e19b0;
                *(ptr_u *)&local_11e8[376] = local_e18;
                *(v256_u *)&local_de8[16] = v256(0, 0, 0, 0);
                *(v256_u *)local_de8 = v256(0, 0, 0, 0);
                *(uint64_u *)&local_de8[32] = 0xffffffff00000000;
                *(uint16_u *)&local_de8[40] = 0xffff;
                sub_144f65500(((struct class_146208640 *)(local_11e8)), local_de8, 1, 0);
                v63 = ((struct s_14417feb0_40 *)(*(ptr_u *)local_1688));
                v63->f0x10_64 = (uint64_t)local_e18;
                *(uint32_u *)&local_1058[568] = 256;
                v63->f0x1f_8 = (v63->f0x1f_8 & 0xfc) | 2;
                v64 = ((struct s_14417feb0_41 *)(*(ptr_u *)local_1688));
                v64->f0x8_64 = sub_1452b3730(256);
                v65 = sub_140fef080(((struct s_140fef080_0 *)(local_16a8)), ((struct s_140fef080_1 *)(local_17d8)));
                v66 = *(ptr_u *)&local_11e8[376];
                v21 = (uint32_t)v65;
                if (*(uint16_u *)&local_e18[30] != 0 && (void *)v66 == local_e18) {
                    v67 = *(uint32_u *)(*(uint64_u *)local_e18 + 32);
                    v68 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v67 << 4);
                    if (*(uint16_u *)(v68 + 8) == (uint16_t)(v67 >> 16)) {
                        v69 = ((struct s_14417feb0_43 *)(*(ptr_u *)v68));
                        if (v69 != NULL) {
                            v70 = (struct s_14417feb0_44 *)v69->f0x48_64;
                            if (((v70 == NULL) | ((v69->f0x154_8 & 1) == 0)) == 0) {
                                if (v70->f0x30_8 == 4) {
                                    v71 = (struct s_14417feb0_38 *)a1->f0x258_64;
                                    v72 = v71->f0x30_8 == 3 ? v71 : NULL;
                                    class_1462e68f0__vf71((struct class_1462e68f0 *)v70, local_1738);
                                    v73 = v_fsub32x4(*(uint128_t *)&local_1738[16], *(uint128_u *)local_1738);
                                    v74 = *(float_u *)(a1->f0x2d0_64 + 132);
                                    v75 = as_f32((uint32_t)v73) * as_f32((uint32_t)v_shuffle32x4(v73, v73, 1, 1, 3, 3));
                                    v76 = insert128(v73, as_u32(v75), 0, 32);
                                    v77 = v75 * as_f32((uint32_t)v_shuffle64x2(v73, v73, 1, 2));
                                    v78 = (struct s_14417feb0_45 *)sub_144eaa5a0(v70->f0x9c_32);
                                    v79 = 1;
                                    if (v78 != NULL) {
                                        v80 = (void *)v78->f0x348_64;
                                        if (v80 != NULL) {
                                            if (VCALL(v80, 11)(v80, v76)   != 0) {
                                                v81 = *(ptr_u *)(((char *)(sub_144eaa5a0(v70->f0x9c_32))) + 840);
                                                if (v81 == NULL) {
                                                    v82 = 0;
                                                } else {
                                                    v82 = VCALL(v81, 11)(v81);
                                                }
                                                v79 = v82 != (uint64_t)v72;
                                            }
                                        }
                                    }
                                    v21 = (v21 & 0xffffffffffffff00) | ((uint8_t)v65 & v79 & (v77 > v74));
                                }
                            }
                        }
                    }
                }
                sub_144e510e0(((struct class_1463708a0 *)(local_e18)));
                *(ptr_u *)local_16a8 = (void *)&g_1465b2370;
                *(uint64_u *)&local_1058[48] = 128;
                *(uint32_u *)&local_11e8[388] = 0;
                v83 = *(uint64_u *)&local_11e8[392];
                if (__builtin_expect(!!((uint64_t)local_1058 != v83 && v83 != 0), 0)) {
                    sub_144d9c130(v83);
                }
                *(uint32_u *)&local_11e8[384] = 6;
                *(uint64_u *)&local_11e8[392] = 0;
                sub_144f67c80(((struct s_140095710_0 *)(local_1688)));
                *(uint32_u *)&local_1898[4] = 0;
                v84 = *(uint64_u *)&local_1898[8];
                if (v84 != 0) {
                    sub_144d9c130(v84);
                }
            }
        } else {
            v21 = 0;
        }
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_1718)));
    *(ptr_u *)local_908 = (void *)&g_1465b2370;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v85 = *(uint64_u *)&local_448[392];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v85 && v85 != 0), 0)) {
        sub_144d9c130(v85);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return v21;
}

void sub_144180a60(struct class_1465aef10 *a1, float a2)
{
    struct s_144180a60_32 *v1;
    float v2, v3;

    v1 = (struct s_144180a60_32 *)a1->f0x2d0_64;
    v2 = v1->f0x90_f32;
    v3 = f32_fma(a2, v1->f0x94_f32 - v2, v2);
    a1->f0x7c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3), (uint128_t)as_u32(v3), u128(0x3f8000003f800000, 0x3f8000003f800000));
    return;
}

int8_t sub_144180aa0(struct class_1465aef10 *a1, struct s_144180aa0_1 *a2)
{
    struct s_144180aa0_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;
    struct s_144180aa0_34 *v5;
    struct s_144180aa0_35 *v6;
    struct s_144180aa0_36 *v7;
    uint64_t v8;
    float v9, v10;
    uint128_t v11, v12, v13, v14, v15, v16;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_144180aa0_32 *)a1->f0x268_64;
    v2 = v1->f0x30_8;
    if (__builtin_expect(!!(v2 != 3), 0)) {
        return v2 == 3;
    }
    v3 = v1->f0x9c_32;
    v4 = *(uint32_u *)(a1->f0x2d0_64 + 96);
    v5 = (struct s_144180aa0_34 *)sub_144fa1050(v3);
    if (v5 != NULL) {
        v6 = (struct s_144180aa0_35 *)sub_144fa1020(v3);
        v7 = (struct s_144180aa0_36 *)v6->f0x10_64;
        if (v7->f0x0_32 != v4) {
            if (v7->f0x4_32 == v4) {
                v8 = 1;
            } else if (v7->f0x8_32 == v4) {
                v8 = 2;
            } else if (v7->f0xc_32 == v4) {
                v8 = 3;
            } else if (v7->f0x10_32 == v4) {
                v8 = 4;
            } else if (v7->f0x14_32 == v4) {
                v8 = 5;
            } else if (v7->f0x18_32 == v4) {
                v8 = 6;
            } else if (v7->f0x1c_32 == v4) {
                v8 = 7;
            } else if (v7->f0x20_32 == v4) {
                v8 = 8;
            } else if (v7->f0x24_32 == v4) {
                v8 = 9;
            } else if (v7->f0x28_32 == v4) {
                v8 = 10;
            } else if (v7->f0x2c_32 == v4) {
                v8 = 11;
            } else if (v7->f0x30_32 == v4) {
                v8 = 12;
            } else if (v7->f0x34_32 == v4) {
                v8 = 13;
            } else if (v7->f0x38_32 == v4) {
                v8 = 14;
            } else if (v7->f0x3c_32 == v4) {
                v8 = 15;
            } else if (v7->f0x40_32 == v4) {
                v8 = 16;
            } else if (v7->f0x44_32 == v4) {
                v8 = 17;
            } else if (v7->f0x48_32 == v4) {
                v8 = 18;
            } else if (v7->f0x4c_32 == v4) {
                v8 = 19;
            } else if (v7->f0x50_32 == v4) {
                v8 = 20;
            } else if (v7->f0x54_32 == v4) {
                v8 = 21;
            } else if (v7->f0x58_32 == v4) {
                v8 = 22;
            } else if (v7->f0x5c_32 == v4) {
                v8 = 23;
            } else if (v7->f0x60_32 == v4) {
                v8 = 24;
            } else if (v7->f0x64_32 == v4) {
                v8 = 25;
            } else if (v7->f0x68_32 == v4) {
                v8 = 26;
            } else if (v7->f0x6c_32 == v4) {
                v8 = 27;
            } else if (v7->f0x70_32 == v4) {
                v8 = 28;
            } else if (v7->f0x74_32 == v4) {
                v8 = 29;
            } else if (v7->f0x78_32 == v4) {
                v8 = 30;
            } else if (v7->f0x7c_32 == v4) {
                v8 = 31;
            } else if (v7->f0x80_32 == v4) {
                v8 = 32;
            } else if (v7->f0x84_32 == v4) {
                v8 = 33;
            } else if (v7->f0x88_32 == v4) {
                v8 = 34;
            } else if (v7->f0x8c_32 == v4) {
                v8 = 35;
            } else if (v7->f0x90_32 == v4) {
                v8 = 36;
            } else if (v7->f0x94_32 == v4) {
                v8 = 37;
            } else if (v7->f0x98_32 == v4) {
                v8 = 38;
            } else if (v7->f0x9c_32 == v4) {
                v8 = 39;
            } else if (v7->f0xa0_32 == v4) {
                v8 = 40;
            } else {
                if (v7->f0xa4_32 != v4) goto L_144180d4d;
                v8 = 41;
            }
        } else {
            v8 = 0;
        }
        if (*(uint16_u *)(((char *)((void *)v6)) + (v8 << 1) + 24) != 0xffff) {
            sub_1439abee0(v6, v4, a2);
            goto L_144180d86;
        }
    L_144180d4d:
        if (((v4 == 0x34c53e77) | (uint8_t)sub_1439ac630(v5->f0x8_64, v4, a2)) == 0) {
            sub_145225ca0(v6, &local_48, 0);
            *(uint128_t *)a2 = local_48;
        }
    }
L_144180d86:
    v9 = a2->f0x8_f32 - *(float_u *)(a1->f0x268_64 + 120);
    v10 = *(float_u *)(a1->f0x2d0_64 + 180);
    if (v10 > v9) {
        v11 = (uint128_t)as_u32(v10 - v9);
        v12 = *(uint128_t *)a2;
        local_58 = v12;
        v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v14 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v11, v11, -1, -1, 4, -1), v12), local_58, 0, 1, 2, 7);
        v15 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), v14));
        v16 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v14), 0, 1, 2, 7);
    }
    return v2 == 3;
}

int8_t sub_144180e40(struct class_1465aef10 *a1, struct s_144180e40_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v3, *v4, *v52, *v61, *v67, *v101;
    uint64_t v2;
    uint32_t v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v53, v54, v55, v56, v57, v58, v59, v60, v62, v63, v64, v65,
        v66, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v102, v103, v104,
        v105, v106, v107, v108;
    float v42;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (void *)a6;
    v2 = a5;
    v3 = (void *)a1->f0x2d0_64;
    v4 = (void *)a1->f0x268_64;
    v5 = *(uint32_u *)(((char *)(v3)) + 48);
    if (((v5 == 0) & (v4 == a3)) != 0) {
        return 0;
    }
    if (v5 <= 4) {
        switch ((uint64_t)v5) {
        case 0:
            v6 = *(uint128_t *)(((char *)(a3)) + 112);
            v7 = *(uint128_t *)(((char *)(v4)) + 112);
            v8 = v_sub16x8(v6, v7);
            local_c8 = v8;
            v9 = v_shuffle32x4(v_fsub32x4(v6, v7), v8, 0, 1, 2, 7);
            v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v11 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
            goto L_b11;
        case 1:
            v12 = *(uint128_t *)(((char *)(a3)) + 64);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = rsqrtps(v15);
            v17 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v16, v_fneg32x4(v16));
            break;
        case 2:
            v12 = *(uint128_t *)(((char *)(a3)) + 64);
            v18 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = rsqrtps(v20);
            v17 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21);
            break;
        case 3:
            goto L_1441810cb;
        case 4:
            v22 = *(uint32_u *)(((char *)(v3)) + 52);
            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            v24 = (uint128_t)as_u32(as_f32((uint32_t)v23) * 0.63661975f);
            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v26 = (v25 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v27 = v_ftosi_rtz32x4(v_fadd32x4(v25, v26));
            v28 = v_sitof32x4(v27);
            v29 = v_fmuladd32x4(v28, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v28, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v23));
            v30 = v_fmul32x4(v29, v29);
            v31 = v_fmuladd32x4(v_fmul32x4(v30, v29), v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v29);
            v32 = v27 & u128(0x100000001, 0x100000001);
            v33 = v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v34 = v_select32x4(v_eq32x4(v32, 0), v31, v33);
            v35 = v_select32x4(v_sub32x4(0, v32), v31, v33);
            v11 = v_fmuladd32x4(v_fneg32x4(v_select32x4(v_eq32x4(v27 & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000))), *(uint128_u *)(((char *)(a3)) + 64), v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v27, v_eq32x4(v26, v26)) & u128(0x200000002, 0x200000002), 0), v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)(((char *)(a3)) + 80)));
            goto L_b11;
        default:
            __unreachable();
        }
        v11 = v_fmul32x4(v17, v12);
        goto L_b11;
    }
L_1441810cb:
    v36 = *(uint128_t *)(((char *)(a3)) + 80);
    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rsqrtps(v39);
    v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36);
    *(uint128_t *)a2 = v41;
    v42 = as_f32((uint32_t)v_shuffle64x2(v41, v41, 1, 2));
    if (f32_max_x86(as_f32(as_u32(v42) ^ 0x80000000), v42) > 0.97f) {
        v43 = *(uint128_t *)(((char *)(a3)) + 96);
        v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = rsqrtps(v46);
        v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43);
    L_b11:
        *(uint128_t *)a2 = v11;
    }
    if (((v2 == 0) | (a4 == NULL)) == 0) {
        if (*(uint32_u *)(a1->f0x2d0_64 + 48) - 1 <= 1) {
            v48 = *(uint128_t *)(v2 + 112);
            v49 = *(uint128_t *)(((char *)(a4)) + 112);
            v50 = v_sub16x8(v48, v49);
            local_d8 = v50;
            v51 = v_shuffle32x4(v_fsub32x4(v48, v49), v50, 0, 1, 2, 7);
            v52 = ((char *)(a4)) + 64;
            v53 = *(uint128_t *)v52;
            v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v51, v51, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v55 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v58 = rsqrtps(v57);
            v59 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v54, v54, 1, 3), 0x4200000042000000, v51), v53), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58)), 0, 0, 1, 2, 7);
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            *(uint8_t *)v1 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7))) > 1e-6f;
            v61 = ((char *)(a4)) + 80;
            v62 = *(uint128_t *)v61;
            v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v66 = rsqrtps(v65);
            *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v62);
            v67 = (void *)a1->f0x2d0_64;
            v68 = *(uint32_u *)(((char *)(v67)) + ((uint64_t)((uint32_t)*(uint8_t *)v1 ^ 1) << 2) + 84);
            v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
            v70 = (uint128_t)as_u32(0.63661975f * as_f32((uint32_t)v69));
            v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
            v72 = v_ftosi_rtz32x4(v_fadd32x4(v71, (v71 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v73 = v_sitof32x4(v72);
            v74 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v73, v_fmuladd32x4(v73, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v69));
            v75 = v_fmul32x4(v74, v74);
            v76 = v_fmuladd32x4(v_fmul32x4(v75, v74), v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v74);
            v77 = v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v78 = v72 & u128(0x100000001, 0x100000001);
            v79 = v_select32x4(v_eq32x4(v78, 0), v76, v77);
            v80 = v_select32x4(v_sub32x4(0, v78), v76, v77);
            v81 = v_eq32x4(v79, v79);
            v82 = *(uint32_u *)(((char *)(v67)) + 92);
            v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
            v84 = (uint128_t)as_u32(as_f32((uint32_t)v83) * 0.63661975f);
            v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
            v86 = v_ftosi_rtz32x4(v_fadd32x4(v85, (v85 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v87 = v_sitof32x4(v86);
            v88 = v_fmuladd32x4(v87, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v87, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v83));
            v89 = v_fmul32x4(v88, v88);
            v90 = v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v91 = v_fmuladd32x4(v_fmul32x4(v89, v88), v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v88);
            v92 = v86 & u128(0x100000001, 0x100000001);
            v93 = v_select32x4(v_eq32x4(v92, 0), v91, v90);
            v94 = v_select32x4(v_sub32x4(0, v92), v91, v90);
            *(uint128_t *)a2 = v_fmuladd32x4(v_select32x4(v_eq32x4(v86 & u128(0x200000002, 0x200000002), 0), v93, v93 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)(((char *)(a4)) + 96), v_fneg32x4(v_fmul32x4(v_fmuladd32x4(v_select32x4(v_eq32x4(v72 & u128(0x200000002, 0x200000002), 0), v79, v79 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)v52, v_fneg32x4(v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v72, v81) & u128(0x200000002, 0x200000002), 0), v80, v80 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)v61))), v_select32x4(v_eq32x4(v_sub32x4(v86, v81) & u128(0x200000002, 0x200000002), 0), v94, v94 ^ u128(0x8000000080000000, 0x8000000080000000)))));
        }
    }
    a2->f0x8_32 = 0;
    v95 = *(uint128_t *)a2;
    v96 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
    v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
    v99 = rsqrtps(v98);
    v100 = v_fcmp_olt32x4(0, v98) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99), v95);
    *(uint128_t *)a2 = v100;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v101 = (void *)a1->f0x2d0_64;
        if (*(uint32_u *)(((char *)(v101)) + 48) != 0) {
            v2 = ((uint64_t)(sub_145073c10()));
            v102 = v_shuffle32x4(0, *(uint128_u *)(v2 + 400), 4, 5, 2, 7);
            v103 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
            v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
            v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
            v106 = rsqrtps(v105);
            v107 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v105) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v106, v106), v105), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v106, v106), v102), v100), 0, 0, 1, 2, 7);
            v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7))) >= *(float_u *)(((char *)(v101)) + 56)), 0)) {
                return 0;
            }
        }
    }
    return 1;
}

int8_t sub_1441815a0(struct s_1441815a0_0 *a1, uint8_t a2, void *a3, uint64_t a4, uint32_t a5)
{
    float v1;
    uint8_t v2;

    v1 = as_f32(a5);
    v2 = a3 == NULL;
    if (((a4 != 0) | v2) == 0) {
        if ((!(-1e-6f > v1) || a1->f0xbd_8 == 0) && (!(v1 > 1e-6f) || a1->f0xbe_8 == 0)) {
            return 1;
        }
    } else if ((v2 & (a1->f0x30_32 == 3) & ((a2 & 8) == 0)) == 0) {
        return 1;
    }
    return 0;
}

int32_t sub_144181610(struct class_1465aef10 *a1, void *a2, struct s_144181610_2 *a3, struct s_144181610_3 *a4)
{
    struct s_144181610_32 *v1;
    uint128_t v2, v5, v6, v10, v11, v15, v16, v25, v26;
    struct s_144181610_33 *v3;
    bool v4;
    float v7, v9, v12, v14, v82;
    void *v8, *v31, *v37, *v44, *v49, *v57, *v66, *v75;
    uint32_t v13, v17, v34, v35, v38, v39, v46, v47, v50, v51, v54, v55, v58, v59, v63, v64, v67, v68,
        v72, v73, v76, v77, v81;
    uint64_t v18, v29, v36, v40, v41, v42, v48, v52, v56, v60, v65, v69, v74, v78, v79, v80, v83;
    v256_t v19, v20, v21, v22, v23, v24;
    struct s_144181610_35 *v27;
    uint16_t v28;
    struct s_144181610_36 *v30, *v32;
    struct s_144181610_38 *v33;
    struct s_1401d89d0_1 *v43;
    struct s_144181610_40 *v45;
    struct s_144181610_42 *v53;
    struct s_144181610_43 *v61;
    struct s_144181610_44 *v62;
    struct s_144181610_45 *v70;
    struct s_144181610_46 *v71;
    uint64_t local_e60;
    uint128_t local_e58;
    uint8_t local_e48[32];
    uint8_t local_e28[40];
    uint8_t local_e00[1256];
    uint8_t local_918[40];
    uint8_t local_8f0[1133];
    uint8_t local_478[400];
    uint8_t local_2e8[572];

    v1 = (struct s_144181610_32 *)sub_144f820f0();
    v2 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v3 = (struct s_144181610_33 *)a1->f0x2d0_64;
    v4 = a4 != NULL;
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v2);
    v7 = *(float_u *)(((char *)((void *)v3)) + ((uint64_t)v4 << 3) + 100);
    a1->f0x380_f32 = v7;
    v8 = ((char *)((void *)a1)) + 832;
    *(uint128_t *)v8 = v6;
    v9 = as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2)) + v7;
    a1->f0x348_f32 = v9;
    v10 = v3->f0x80_32;
    v11 = *(uint128_t *)a2;
    if ((a1->f0x388_8 & 8) != 0) {
        v12 = as_f32(v3->f0x48_32);
        v13 = v3->f0x4c_32;
        if (v4) {
            v14 = 0.0f;
        } else {
            v14 = v3->f0x68_f32;
        }
    } else {
        v12 = as_f32(v3->f0x3c_32);
        if (__builtin_expect(!!(v4), 0)) {
            v14 = 0.0f;
            v13 = v3->f0x44_32;
        } else {
            v13 = v3->f0x40_32;
            v14 = v3->f0x68_f32;
        }
    }
    v15 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v11, *(uint128_u *)v8);
    local_e60 = (uint64_t)a2;
    a1->f0x348_f32 = v14 + v9;
    v16 = v13;
    *(uint128_t *)v8 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_t *)a2, *(uint128_u *)v8);
    *(uint32_u *)&local_478[368] = 0;
    *(uint128_u *)&local_478[376] = 0;
    *(ptr_u *)&local_478[392] = local_2e8;
    *(uint32_u *)&local_478[384] = 6;
    *(uint64_u *)&local_2e8[48] = 128;
    *(uint32_u *)&local_2e8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_e28)));
    if (*(uint8_t *)(*(uint64_u *)local_e28 + 30) != 3) {
        memcpy(local_918, local_e28, 1296);
    } else {
        v17 = *(uint32_u *)&local_e28[36];
        *(v256_u *)local_918 = *(v256_u *)local_e28;
        *(uint64_u *)&local_918[32] = 256;
        if (v17 != 0) {
            v18 = (uint64_t)v17 << 2;
            if (v17 >= 257) {
                *(uint32_u *)&local_918[32] = v17;
            }
            memcpy(local_8f0, local_e00, v18);
            *(uint32_u *)&local_918[36] = v17;
        }
        v19 = *(v256_u *)&local_e00[1056];
        v20 = *(v256_u *)&local_e00[1088];
        v21 = *(v256_u *)&local_e00[1024];
        *(v256_u *)&local_8f0[1101] = *(v256_u *)&local_e00[1101];
        *(v256_u *)&local_8f0[1088] = v20;
        *(v256_u *)&local_8f0[1056] = v19;
        v22 = *(v256_u *)&local_e00[1144];
        v23 = *(v256_u *)&local_e00[1176];
        *(v256_u *)&local_8f0[1024] = v21;
        *(v256_u *)local_478 = v22;
        *(v256_u *)&local_478[32] = v23;
        v24 = *(v256_u *)&local_e00[1224];
        *(v256_u *)&local_478[64] = *(v256_u *)&local_e00[1208];
        *(v256_u *)&local_478[80] = v24;
    }
    *(uint64_u *)&local_e28[16] = 0;
    *(uint128_t *)local_e28 = 0;
    *(uint64_u *)&local_e28[24] = 0x1ffffffff;
    *(uint32_u *)&local_e28[32] = 0;
    *(ptr_u *)local_918 = local_478;
    *(uint8_t *)&local_e28[36] = 0;
    v25 = *(uint128_t *)v8;
    v26 = *(uint32_u *)(a1->f0x2d0_64 + 112);
    v27 = (struct s_144181610_35 *)sub_144febb80(local_918);
    *(uint128_t *)local_e48 = v15;
    local_e58 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    *(uint128_t *)&local_e48[16] = v25;
    sub_1453159b0(v27, local_e48, &local_e58);
    v27->f0x60_8 = 1;
    *(ptr_u *)&local_478[376] = local_e28;
    sub_144ec6720();
    v28 = *(uint16_u *)&local_e28[28];
    v29 = (uint32_t)v28 << 6;
    v30 = (struct s_144181610_36 *)sub_144f97130(v29);
    if (__builtin_expect(!!(v28 != 0 && v30 != NULL), 1)) {
        v31 = ((char *)((void *)v30)) + v29;
        v32 = v30;
        do {
            *(v256_u *)(((char *)((void *)v32)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v32 = v256(0, 0, 0, 0);
            v32->f0x20_64 = 0xffffffff00000000;
            v32->f0x28_16 = 0xffff;
            v32 = ((struct s_1400dd220_37 *)(((char *)((void *)v32)) + 64));
        } while (v32 != v31);
    }
    *(ptr_u *)local_e28 = v30;
    sub_144ec6670();
    *(uint8_t *)&local_e28[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_918)), ((void *)(*(uint64_u *)local_e28)), *(uint16_u *)&local_e28[28], 0);
    *(ptr_u *)(*(uint64_u *)local_918 + 16) = local_e28;
    ((void (*)(FD_ANYARGS))sub_144f64030)(local_918, a3, 0, 0);
    v33 = (struct s_144181610_38 *)a3->f0x38_64;
    if (v33 != NULL) {
        v34 = v33->f0x10_32;
        v35 = a1->f0x30c_32;
        if (v35 != a1->f0x308_32) {
            v36 = v35;
            v37 = (void *)a1->f0x310_64;
        } else {
            v38 = v35 + 32;
            v37 = (void *)sub_144d9c140(4, (uint64_t)v38 << 2);
            v39 = a1->f0x30c_32;
            if (__builtin_expect(!!(v39 != 0), 0)) {
                memcpy(v37, ((void *)(a1->f0x310_64)), (uint64_t)v39 << 2);
            }
            v40 = a1->f0x310_64;
            if (__builtin_expect(!!(v40 != 0), 0)) {
                sub_144d9c130(v40);
            }
            a1->f0x310_64 = (uint64_t)v37;
            a1->f0x308_32 = v38;
            v36 = a1->f0x30c_32;
        }
        a1->f0x30c_32 = v36 + 1;
        *(uint32_u *)(((char *)(v37)) + ((uint64_t)(uint32_t)v36 << 2)) = v34;
        if (a3->f0x30_8 == 3) {
            v41 = ((uint64_t)(sub_144f3a1d0(a3->f0x9c_32)));
            if (v41 != 0) {
                v42 = ((uint64_t)(sub_145097680(((struct s_140407090_0 *)(v41 + 5136)), 0)));
                if (v42 != 0) {
                    v43 = ((struct s_1400016d0_33 *)(*(ptr_u *)v42));
                    if (v43 != NULL) {
                        v44 = (void *)(v42 + 128);
                        if (sub_1401d89d0(((struct s_1401eb240_34 *)(v44)), v43) != 0) {
                            if (*(uint64_u *)(((char *)(sub_1401d89d0(((struct s_1401eb240_34 *)(v44)), ((struct s_1400016d0_33 *)(*(uint64_u *)v42))))) + 56) != 0) {
                                v45 = (struct s_144181610_40 *)sub_1401d89d0(((struct s_1401eb240_34 *)(v44)), ((struct s_1400016d0_33 *)(*(uint64_u *)v42)));
                                v46 = a1->f0x30c_32;
                                v47 = *(uint32_u *)(v45->f0x38_64 + 16);
                                if (v46 != a1->f0x308_32) {
                                    v48 = v46;
                                    v49 = (void *)a1->f0x310_64;
                                } else {
                                    v50 = v46 + 32;
                                    v49 = (void *)sub_144d9c140(4, (uint64_t)v50 << 2);
                                    v51 = a1->f0x30c_32;
                                    if (__builtin_expect(!!(v51 != 0), 0)) {
                                        memcpy(v49, ((void *)(a1->f0x310_64)), (uint64_t)v51 << 2);
                                    }
                                    v52 = a1->f0x310_64;
                                    if (__builtin_expect(!!(v52 != 0), 0)) {
                                        sub_144d9c130(v52);
                                    }
                                    a1->f0x310_64 = (uint64_t)v49;
                                    a1->f0x308_32 = v50;
                                    v48 = a1->f0x30c_32;
                                }
                                a1->f0x30c_32 = v48 + 1;
                                *(uint32_u *)(((char *)(v49)) + ((uint64_t)(uint32_t)v48 << 2)) = v47;
                            }
                        }
                    }
                }
            }
        }
    }
    if ((((void *)a4 == a3) | (a4 == NULL)) == 0) {
        sub_144f64030(((struct s_140095710_0 *)(local_918)), a4, 0);
        v53 = (struct s_144181610_42 *)a4->f0x38_64;
        if (v53 != NULL) {
            v54 = v53->f0x10_32;
            v55 = a1->f0x30c_32;
            if (v55 != a1->f0x308_32) {
                v56 = v55;
                v57 = (void *)a1->f0x310_64;
            } else {
                v58 = v55 + 32;
                v57 = (void *)sub_144d9c140(4, (uint64_t)v58 << 2);
                v59 = a1->f0x30c_32;
                if (__builtin_expect(!!(v59 != 0), 0)) {
                    memcpy(v57, ((void *)(a1->f0x310_64)), (uint64_t)v59 << 2);
                }
                v60 = a1->f0x310_64;
                if (__builtin_expect(!!(v60 != 0), 0)) {
                    sub_144d9c130(v60);
                }
                a1->f0x310_64 = (uint64_t)v57;
                a1->f0x308_32 = v58;
                v56 = a1->f0x30c_32;
            }
            a1->f0x30c_32 = v56 + 1;
            *(uint32_u *)(((char *)(v57)) + ((uint64_t)(uint32_t)v56 << 2)) = v54;
        }
    }
    v61 = (struct s_144181610_43 *)v1->f0x1e8_64;
    if (v61 != NULL) {
        sub_144f64030(((struct s_140095710_0 *)(local_918)), v61, 0);
        v62 = (struct s_144181610_44 *)v61->f0x38_64;
        if (v62 != NULL) {
            v63 = v62->f0x10_32;
            v64 = a1->f0x30c_32;
            if (v64 != a1->f0x308_32) {
                v65 = v64;
                v66 = (void *)a1->f0x310_64;
            } else {
                v67 = v64 + 32;
                v66 = (void *)sub_144d9c140(4, (uint64_t)v67 << 2);
                v68 = a1->f0x30c_32;
                if (__builtin_expect(!!(v68 != 0), 0)) {
                    memcpy(v66, ((void *)(a1->f0x310_64)), (uint64_t)v68 << 2);
                }
                v69 = a1->f0x310_64;
                if (__builtin_expect(!!(v69 != 0), 0)) {
                    sub_144d9c130(v69);
                }
                a1->f0x310_64 = (uint64_t)v66;
                a1->f0x308_32 = v67;
                v65 = a1->f0x30c_32;
            }
            a1->f0x30c_32 = v65 + 1;
            *(uint32_u *)(((char *)(v66)) + ((uint64_t)(uint32_t)v65 << 2)) = v63;
        }
    }
    v70 = (struct s_144181610_45 *)v1->f0x1d8_64;
    if (__builtin_expect(!!(v70 != NULL), 1)) {
        sub_144f64030(((struct s_140095710_0 *)(local_918)), v70, 0);
        v71 = (struct s_144181610_46 *)v70->f0x38_64;
        if (v71 != NULL) {
            v72 = v71->f0x10_32;
            v73 = a1->f0x30c_32;
            if (v73 != a1->f0x308_32) {
                v74 = v73;
                v75 = (void *)a1->f0x310_64;
            } else {
                v76 = v73 + 32;
                v75 = (void *)sub_144d9c140(4, (uint64_t)v76 << 2);
                v77 = a1->f0x30c_32;
                if (__builtin_expect(!!(v77 != 0), 0)) {
                    memcpy(v75, ((void *)(a1->f0x310_64)), (uint64_t)v77 << 2);
                }
                v78 = a1->f0x310_64;
                if (__builtin_expect(!!(v78 != 0), 0)) {
                    sub_144d9c130(v78);
                }
                a1->f0x310_64 = (uint64_t)v75;
                a1->f0x308_32 = v76;
                v74 = a1->f0x30c_32;
            }
            a1->f0x30c_32 = v74 + 1;
            *(uint32_u *)(((char *)(v75)) + ((uint64_t)(uint32_t)v74 << 2)) = v72;
            v70 = (struct s_144181610_45 *)(uint64_t)v72;
        }
    }
    v79 = sub_145e8e710();
    *(uint64_u *)&local_8f0[1096] = *(uint8_t *)(a1->f0x2d0_64 + 188) != 0 ? v79 : v79 & 0xfffffffffff7ffff;
    *(uint64_u *)&local_8f0[1104] = 0x600000;
    v80 = sub_1400d0610(((struct s_140095710_0 *)(local_918)), 0);
    v81 = ((uint64_t)v70 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v80 != 0), 1)) {
        v82 = as_f32(v13) * *(float_u *)(*(uint64_u *)local_e28 + 44);
        if (v12 > v82) {
            v81 = 0;
        } else {
            *(uint128_t *)v8 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v82), (uint128_t)as_u32(v82), 0, 0, 0, 0), *(uint128_u *)local_e60, v6);
        }
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_e28)));
    *(uint64_u *)&local_2e8[48] = 128;
    *(uint32_u *)&local_478[388] = 0;
    v83 = *(uint64_u *)&local_478[392];
    if (__builtin_expect(!!((uint64_t)local_2e8 != v83 && v83 != 0), 1)) {
        sub_144d9c130(v83);
    }
    *(uint32_u *)&local_478[384] = 6;
    *(uint64_u *)&local_478[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_918)));
    return v81;
}

struct class_1465af050 *class_1465af050::ctor(struct s_144181f50_1 *a2)
{
    struct s_144181f50_1 *v1, *v32;
    float v2, v3, v4, v5, v6, v7, v8, v10, v16, v18, v20, v22, v24, v25, v26, v27, v44;
    uint64_t v9, v11, v12, v13, v14, v15, v17, v19, v21, v23, v33, v36, v39, v40;
    void *v28, *v29, *v30, *v31, *v35, *v38, *v41, *v42;
    uint32_t v34, v45;
    uint16_t v37;
    struct s_144181f50_32 *v43;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    ((struct class_1465ae2f0 *)((struct class_1465ae2f0 *)this))->ctor(((struct s_141c80690_1 *)(a2)));
    this->vt = ((struct class_1465af050_vtbl *)((void *)&g_1465af050));
    this->f0x2d0_64 = (uint64_t)a2;
    sub_1417c82d0(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 736)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 764)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 792)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 820)));
    *(uint64_u *)(((char *)((void *)this)) + 848) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)this)) + 856) = 0x4880000046a8c000;
    this->f0x360_64 = 0;
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 880)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 908)));
    local_98 = 0;
    local_a8 = 0;
    local_b8 = 0;
    sub_1408aaf10(((struct s_1408aaf10_0 *)(((char *)((void *)this)) + 944)), &local_b8, &local_a8, &local_98, 0x3f800000);
    this->f0x400_64 = 0;
    this->f0x408_32 = 0;
    this->f0x410_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)this)) + 1072) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1056) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 1152) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)this)) + 1160) = 0x4880000046a8c000;
    *(uint128_t *)(((char *)((void *)this)) + 1168) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1184) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)this)) + 1192) = 0x4880000046a8c000;
    v1 = (struct s_144181f50_1 *)this->f0x2d0_64;
    this->f0x4c0_32 = v1->f0x34_32;
    *(v256_u *)(((char *)((void *)this)) + 1236) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1220) = v256(0, 0, 0, 0);
    v2 = v1->f0x70_f32;
    this->f0x4f4_f32 = v2;
    v3 = v1->f0x90_f32;
    this->f0x4f8_f32 = v3;
    v4 = v1->f0xb0_f32;
    this->f0x4fc_f32 = v4;
    v5 = v1->f0xf0_f32;
    this->f0x500_f32 = v5;
    v6 = v1->f0x110_f32;
    this->f0x504_f32 = v6;
    this->f0x508_32 = 0;
    v7 = v1->f0x140_f32;
    this->f0x50c_f32 = v7;
    v8 = v1->f0xd0_f32;
    this->f0x510_f32 = v8;
    this->f0x518_32 = 0;
    v9 = v1->f0x188_64;
    this->f0x514_32 = v9;
    this->f0x51c_64 = ((uint64_t)(uint32_t)v9 << 32) | (uint32_t)(v9 >> 32);
    *(uint64_u *)(((char *)((void *)this)) + 1316) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 1324) = 0;
    this->f0x534_64 = 0xbf800000bf800000;
    *(v256_u *)(((char *)((void *)this)) + 1340) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1369) = v256(0, 0, 0, 0);
    this->f0x579_8 = this->f0x579_8 & 0xe0;
    v10 = v1->f0x80_f32;
    v11 = *(uint64_u *)&g_146df5b88;
    v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
    v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
    v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
    this->f0x4f4_f32 = f32_fma((float)(int32_t)((uint32_t)v12 & 0x7fff), (v1->f0x84_f32 - v10) * 3.051851e-5f, v10) * v2;
    v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
    v16 = v1->f0xa0_f32;
    v17 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
    this->f0x4f8_f32 = f32_fma((float)(int32_t)((uint32_t)v13 & 0x7fff), (v1->f0xa4_f32 - v16) * 3.051851e-5f, v16) * v3;
    v18 = v1->f0xc0_f32;
    v19 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
    this->f0x4fc_f32 = f32_fma((float)(int32_t)((uint32_t)v14 & 0x7fff), (v1->f0xc4_f32 - v18) * 3.051851e-5f, v18) * v4;
    v20 = v1->f0x100_f32;
    v21 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
    this->f0x500_f32 = f32_fma((float)(int32_t)((uint32_t)v15 & 0x7fff), (v1->f0x104_f32 - v20) * 3.051851e-5f, v20) * v5;
    v22 = v1->f0xe0_f32;
    v23 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
    this->f0x510_f32 = f32_fma((float)(int32_t)((uint32_t)v17 & 0x7fff), (v1->f0xe4_f32 - v22) * 3.051851e-5f, v22) * v8;
    v24 = v1->f0x120_f32;
    this->f0x504_f32 = f32_fma((float)(int32_t)((uint32_t)v19 & 0x7fff) * 3.051851e-5f, v1->f0x124_f32 - v24, v24) * v6;
    v25 = v1->f0x130_f32;
    this->f0x508_f32 = f32_fma((float)(int32_t)((uint32_t)v21 & 0x7fff) * 3.051851e-5f, v1->f0x134_f32 - v25, v25);
    v26 = v1->f0x150_f32;
    v27 = v1->f0x154_f32;
    *(uint64_u *)&g_146df5b88 = v23;
    this->f0x50c_f32 = f32_fma((float)(int32_t)((uint32_t)v23 & 0x7fff) * 3.051851e-5f, v27 - v26, v26) * v7;
    v28 = (void *)((void * (*)(FD_ANYARGS))sub_1411c5ea0)(v1->f0x234_32, *(uint64_u *)&g_146ddb6f0, __noarg);
    if (v28 != NULL) {
        this->f0x548_64 = sub_1411c5f00(v28, 0xb442603d);
    }
    v29 = (void *)sub_1411c5ea0(*(uint32_u *)(this->f0x2d0_64 + 568), ((struct class_14659e650 *)(*(uint64_u *)&g_146ddb6f0)));
    if (v29 != NULL) {
        this->f0x550_64 = sub_1411c5f00(v29, 0xb442603d);
    }
    v30 = (void *)sub_1411c5ea0(*(uint32_u *)(this->f0x2d0_64 + 572), ((struct class_14659e650 *)(*(uint64_u *)&g_146ddb520)));
    if (v30 != NULL) {
        this->f0x558_64 = sub_1411c5f00(v30, 0x74ab6150);
    }
    v31 = (void *)sub_1411c5ea0(*(uint32_u *)(this->f0x2d0_64 + 576), ((struct class_14659e650 *)(*(uint64_u *)&g_146ddb520)));
    if (v31 != NULL) {
        this->f0x560_64 = sub_1411c5f00(v31, 0x74ab6150);
    }
    v32 = (struct s_144181f50_1 *)this->f0x2d0_64;
    if (v32->f0x330_16 != 0) {
        v33 = 0;
        do {
            v34 = *(uint32_u *)(v32->f0x328_64 + (v33 << 2));
            if (v34 == 0) goto continue_b17;
            v35 = (void *)sub_1411c5ea0(v34, ((struct class_14659e650 *)(*(uint64_u *)&g_146ddbca0)));
            if (v35 == NULL) goto continue_b17;
            v36 = sub_1411c5f00(v35, 0xd1581153);
            v37 = this->f0x408_16;
            v38 = (void *)this->f0x400_64;
            if (v37 != this->f0x40a_16) {
                v39 = v37;
            } else {
                v40 = (uint64_t)v37 << 3;
                v41 = (void *)sub_144d9c140(8, v40 + 128);
                memcpy(v41, v38, v40);
                if (v38 != NULL) {
                    sub_144d9c130(((uint64_t)(v38)));
                }
                this->f0x40a_16 = v37 + 16;
                this->f0x400_64 = (uint64_t)v41;
                v39 = this->f0x408_16;
                v38 = v41;
            }
            this->f0x408_16 = v39 + 1;
            *(uint64_u *)(((char *)(v38)) + ((uint64_t)(uint16_t)v39 << 3)) = v36;
        continue_b17:
            v32 = (struct s_144181f50_1 *)this->f0x2d0_64;
            v33 = v33 + 1;
        } while (v33 < v32->f0x330_16);
    }
    v42 = (void *)sub_1411c5ea0(v32->f0x338_32, ((struct class_14659e650 *)(*(uint64_u *)&g_146ddbd38)));
    if (v42 != NULL) {
        this->f0x568_64 = sub_1411c5f00(v42, 0xd62ef305);
    }
    v43 = ((struct s_140005a50_0 *)(*(ptr_u *)(this->f0x2d0_64 + 88)));
    if (v43 == NULL) {
        v44 = 0.0f;
    } else {
        v45 = v43->f0x4_32;
        if (v45 == 0) {
            v44 = 0.0f;
        } else {
            v44 = 1.0f / (float)(int64_t)(uint64_t)v45;
        }
    }
    this->f0x544_32 = as_u32(v44);
    return this;
}

struct class_1465af050 *class_1465af050::deleting_dtor(uint64_t a2)
{
    struct s_144182610_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->dtor(a2);
    if ((uint32_t)a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149a631f0));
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
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int8_t class_1465af050__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xd7082681 && a2 != 0x77dcf630) {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0xfe12ce88);
    }
    return v1;
}

void *sub_144182710(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x77dcf630;
    return a2;
}

int8_t class_1465af050::vf23()
{
    struct class_1465af050 *self = this;
    void *r15;
    uint64_t rbp;
    uint64_t rbx;
    uint64_t v1, v2, v21, v26, v28, v37, v115, v187, v200, v237, v274, v293, v294, v298, v317, v321, v322,
        v325, v326, v343;
    struct s_144182720_32 *v3, *v199, *v277, *v320, *v324;
    void *v4, *v20, *v33, *v41, *v45, *v46, *v47, *v83, *v87, *v88, *v90, *v91, *v92, *v194, *v195, *v196,
        *v223, *v224, *v228, *v229, *v230, *v241, *v263, *v299, *v344;
    uint128_t v5, v6, v7, v15, v18, v23, v24, v42, v43, v44, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v79, v80, v81, v84,
        v85, v86, v89, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113, v114, v116, v117, v119, v120, v121, v122, v123, v124, v125,
        v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v139, v141, v142, v143,
        v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159,
        v160, v161, v162, v163, v164, v171, v174, v175, v179, v180, v181, v182, v183, v184, v185, v186,
        v189, v190, v191, v192, v193, v197, v198, v206, v207, v208, v209, v210, v211, v214, v215, v216,
        v225, v226, v227, v231, v232, v233, v234, v235, v236, v240, v242, v246, v247, v248, v249, v250,
        v251, v252, v253, v254, v255, v256, v257, v262, v264, v268, v269, v271, v272, v296, v297, v315,
        v329, v330, v331, v332, v333, v334, v335, v336, v339, v340, v341, v342, v345, v346, v347, v348,
        v349, v350, v351, v352, v353, v354, v355, v356, v357, v358, v359, v360, v361, v362, v363, v364,
        v365, v366, v367, v368, v369, v370, v371, v372, v373, v374, v375, v376, v377, v378, v379, v380,
        v381, v382, v383, v384, v385, v386, v387, v388, v389, v390, v394, v395, v396, v397, v398, v399,
        v400, v401, v402, v403, v404, v405, v406, v407, v408, v409, v410, v411, v412, v413, v414, v415,
        v416, v417, v418, v419, v420, v421, v422, v423, v428, v431, v432, v433, v434, v435, v436, v437,
        v438, v439, v440, v441, v442, v443, v444, v445, v446, v447, v448, v449, v450, v451, v452, v453,
        v454, v455, v456, v457;
    struct s_144182720_33 *v8, *v165, *v188, *v270, *v282, *v300, *v328, *v391;
    uint32_t v9, v17, v22, v25, v31, v34, v35, v36, v38, v39, v40, v61, v62, v74, v76, v77, v78, v82,
        v138, v140, v166, v204, v217, v219, v220, v222, v239, v259, v261, v273, v275, v278, v327, v337,
        v338, v424, v426, v458, v460, v462;
    float v10, v11, v12, v13, v14, v16, v19, v75, v118, v167, v168, v169, v170, v172, v173, v176, v177,
        v178, v212, v213, v221, v238, v243, v244, v245, v258, v260, v265, v266, v267, v281, v283, v284,
        v285, v286, v287, v288, v289, v290, v291, v292, v301, v302, v303, v304, v305, v306, v307, v308,
        v309, v310, v311, v312, v313, v314;
    struct s_144182720_35 *v27, *v30;
    uint8_t v29, v201, v202, v203, v205, v276, v280, v295, v425, v427, v459, v461, v463;
    struct s_144182720_36 *v32;
    struct s_144182720_37 *v218;
    struct s_145e89ba0_0 *v279;
    uint16_t v316, v318;
    struct s_144a29f70_0 *v319;
    struct s_144a2a3e0_0 *v323;
    struct s_145e8a0c0_0 *v392;
    v256_t v393, v430;
    struct s_145e8a0c0_0 *v429;
    uint8_t local_288[16];
    uint8_t local_278[32];
    uint8_t local_258[32];
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[64];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    if ((uint8_t)sub_141cb4230(self->f0x1c_32) == 0) {
        rbx = (rbx & 0xffffffffffffff00) | self->f0x2c0_8;
        if ((uint8_t)sub_140005970((uint32_t)rbx) != 0) {
            if ((uint8_t)sub_1459cd3f0((uint32_t)rbx, self->f0x2c4_32) == 0) goto L_b4;
        }
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v1);
    self->f0x4ec_32 = v1;
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v2);
    self->f0x4c4_32 = v2;
L_b4:
    v3 = (struct s_144182720_32 *)self->f0x268_64;
    if (v3 == NULL) {
        self->f0x578_8 = self->f0x578_8 & 0xfe;
        return 0 & 1;
    }
    v4 = ((char *)((void *)self)) + 1200;
    local_208 = *(uint128_t *)v4;
    sub_144185e30(v3, *(uint8_t *)(self->f0x2d0_64 + 701), local_128);
    v5 = *(uint128_t *)&local_128[48];
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    *(uint128_t *)v4 = v7;
    if ((self->f0x578_8 & 1) == 0) {
        self->sub_144185ea0();
        v8 = (struct s_144182720_33 *)self->f0x2d0_64;
        if (v8->f0x20b_8 == 1) {
            v9 = self->f0x1c_32;
            if ((uint8_t)sub_141cb4230(v9) == 0) {
                if ((uint8_t)sub_140005970(((uint64_t)v9 & 0xffffffffffffff00) | self->f0x2c0_8) != 0) goto L_b13;
            }
            v10 = self->f0x430_f32;
            v11 = self->f0x420_f32;
            v12 = self->f0x424_f32;
            v13 = self->f0x434_f32;
            v14 = v8->f0x268_f32;
            v15 = sub_1408aedb0(f32_min_x86(v11, v10) - v14, f32_min_x86(v12, v13) - v14, v14 + f32_max_x86(v11, v10), f32_max_x86(v12, v13) + v14);
            v16 = as_f32((uint32_t)v15) + v8->f0x26c_f32;
            if (v16 > self->f0x4b8_f32) {
                self->f0x578_8 = self->f0x578_8 & 0xfe;
            } else if (v16 > self->f0x428_f32) {
                self->f0x578_8 = self->f0x578_8 & 0xfe;
            } else if (v16 > self->f0x438_f32) {
                self->f0x578_8 = self->f0x578_8 & 0xfe;
            }
        }
    L_b13:
        if ((self->f0x578_8 & 1) == 0) {
            return 0 & 1;
        }
    }
    v17 = self->f0x4c0_32;
    if (v17 == 0) {
        v18 = 0x3f800000;
    } else {
        v19 = (float)(int64_t)(uint64_t)v17;
        v20 = (void *)sub_144e76200();
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v20, 5))(v20)   != 0) {
            self->vt->vf40(self);
            v19 = v19 / f32_max_x86(*(float_u *)(self->f0x2d0_64 + 696), 1e-6f);
        }
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v21);
        v22 = (uint32_t)v21 - self->f0x4c4_32;
        if (v22 < f32_to_i32_trunc(v19) || (self->f0x579_8 & 0x10) == 0) {
            v18 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v22 / v19);
        } else {
            v18 = insert128(0x3f800000, as_u32(1.0f - (float)(int32_t)(v22 - (self->f0x4c0_32 + *(uint32_u *)(self->f0x2d0_64 + 676))) / v19), 0, 32);
        }
    }
    v23 = ~insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v18))), 0, 32);
    if (!(as_f32((uint32_t)v23) > 0.0f)) {
        v24 = 0;
    } else if (!(1.0f > as_f32((uint32_t)v23))) {
        v24 = 0x3f800000;
    } else {
        v24 = sinf(as_f32((uint32_t)v23) * 1.5707964f);
    }
    v25 = (rbx & 0xffffffffffffff00) | self->f0x2c0_8;
    v26 = sub_140005970(v25);
    *(uint128_t *)&local_278[16] = v23;
    if ((uint8_t)v26 != 0) {
        if (*(uint8_t *)(self->f0x2d0_64 + 522) == 0 && (self->f0x579_8 & 1) == 0) {
            v27 = ((struct s_14003d350_38 *)(*(ptr_u *)(sub_14510c5f0() + 40)));
            v28 = sub_144ea4d00();
            if (v27 != NULL) {
                v29 = (*(int8_t *)(v28 + 306) < 0) & *(uint8_t *)(v28 + 307);
                v30 = v29 == 0 ? v27 : NULL;
                if (v27->f0x30_8 == 2 && v29 == 0) {
                    v31 = self->f0x410_32;
                    v32 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                    if (v31 != 0x1ffff) {
                        v33 = (void *)v32->f0x28_64;
                        v34 = v32->f0x30_32;
                        v35 = v31 & 0x1ffff;
                        v36 = *(uint32_u *)(((char *)(v33)) + ((uint64_t)v35 << 2));
                        if ((~v36 & v34) == 0 && (v36 & 0x7fe0000) == (v31 & 0xfffe0000) && (uint64_t)v30 == v32->f0x8_32 * v35 + v32->f0x0_64) {
                            v37 = v35;
                            v38 = v34;
                            v39 = v31;
                            v40 = v37;
                            goto L_b114;
                        }
                    }
                    v41 = ((char *)((void *)v30)) + 112;
                    v42 = *(uint128_t *)v41;
                    v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v44 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v43, v43, 1, 3), v_fneg32x4(v42)), *(uint128_u *)&self->f0x420_32);
                    v45 = ((char *)((void *)v30)) + 64;
                    v46 = ((char *)((void *)v30)) + 80;
                    v47 = ((char *)((void *)v30)) + 96;
                    v48 = v_shuffle32x4(v_fmul32x4(v44, *(uint128_u *)v45), 0, 0, 1, 2, 7);
                    v49 = v_shuffle32x4(v_fmul32x4(v44, *(uint128_u *)v46), 0, 0, 1, 2, 7);
                    v50 = v_shuffle32x4(v_fmul32x4(v44, *(uint128_u *)v47), 0, 0, 1, 2, 7);
                    v51 = v_fadd32x4(v_shuffle32x4(v50, v49, 0, 2, 4, 6), v_shuffle32x4(v50, v49, 1, 3, 5, 7));
                    v52 = v_fadd32x4(v_shuffle32x4(v48, v49, 0, 2, 4, 6), v_shuffle32x4(v48, v49, 1, 3, 5, 7));
                    *(uint128_t *)&self->f0x450_32 = v_fadd32x4(v_shuffle32x4(v52, v51, 0, 2, 4, 6), v_shuffle32x4(v52, v51, 1, 3, 5, 7));
                    v53 = *(uint128_t *)v41;
                    v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v53, v53, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v55 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v54, v54, 1, 3), v_fneg32x4(v53)), *(uint128_u *)&self->f0x430_32);
                    v56 = v_shuffle32x4(v_fmul32x4(v55, *(uint128_u *)v45), 0, 0, 1, 2, 7);
                    v57 = v_shuffle32x4(v_fmul32x4(v55, *(uint128_u *)v46), 0, 0, 1, 2, 7);
                    v58 = v_shuffle32x4(v_fmul32x4(v55, *(uint128_u *)v47), 0, 0, 1, 2, 7);
                    v59 = v_fadd32x4(v_shuffle32x4(v58, v57, 0, 2, 4, 6), v_shuffle32x4(v58, v57, 1, 3, 5, 7));
                    v60 = v_fadd32x4(v_shuffle32x4(v56, v57, 0, 2, 4, 6), v_shuffle32x4(v56, v57, 1, 3, 5, 7));
                    *(uint128_t *)&self->f0x460_32 = v_fadd32x4(v_shuffle32x4(v60, v59, 0, 2, 4, 6), v_shuffle32x4(v60, v59, 1, 3, 5, 7));
                    v61 = (uint32_t)(((uint64_t)v30 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
                    v62 = (*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v61 << 2)) & 0xfffe0000) | v61;
                    self->f0x410_32 = v62;
                    v63 = *(uint128_t *)(((char *)((void *)self)) + 80);
                    v64 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v63, v63, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v65 = *(uint128_t *)v41;
                    v66 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v65, v65, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v67 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v64, v64, 1, 3), v63), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v66, v66, 1, 3), v_fneg32x4(v65)));
                    v68 = v_shuffle32x4(v_fmul32x4(v67, *(uint128_u *)v45), 0, 0, 1, 2, 7);
                    v69 = v_shuffle32x4(v_fmul32x4(v67, *(uint128_u *)v46), 0, 0, 1, 2, 7);
                    v70 = v_shuffle32x4(v_fmul32x4(v67, *(uint128_u *)v47), 0, 0, 1, 2, 7);
                    v71 = v_fadd32x4(v_shuffle32x4(v70, v69, 0, 2, 4, 6), v_shuffle32x4(v70, v69, 1, 3, 5, 7));
                    v72 = v_fadd32x4(v_shuffle32x4(v68, v69, 0, 2, 4, 6), v_shuffle32x4(v68, v69, 1, 3, 5, 7));
                    v73 = v_fadd32x4(v_shuffle32x4(v72, v71, 0, 2, 4, 6), v_shuffle32x4(v72, v71, 1, 3, 5, 7));
                    *(uint128_t *)(((char *)((void *)self)) + 976) = v73;
                    *(uint128_t *)(((char *)((void *)self)) + 944) = v73;
                    *(uint128_t *)(((char *)((void *)self)) + 960) = *(uint128_t *)(((char *)((void *)self)) + 992);
                    if (v62 == 0x1ffff) {
                        v74 = v24;
                        v75 = as_f32((uint32_t)v23);
                        goto L_b31;
                    }
                    v32 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                    v33 = (void *)v32->f0x28_64;
                    v37 = v61;
                    v38 = v32->f0x30_32;
                    v39 = v62;
                    v40 = v61;
                    goto L_b114;
                }
            }
            v76 = self->f0x410_32;
            if (v76 == 0x1ffff) {
                v74 = v24;
                v75 = as_f32((uint32_t)v23);
                goto L_b31;
            }
            v32 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v37 = v76 & 0x1ffff;
            v33 = (void *)v32->f0x28_64;
            v77 = v32->f0x30_32;
            v78 = *(uint32_u *)(((char *)(v33)) + (v37 << 2));
            if ((~v78 & v77) != 0) {
                v38 = v77;
                v39 = v76;
                v40 = v37;
            } else if ((v78 & 0x7fe0000) != (v76 & 0xfffe0000)) {
                v38 = v77;
                v39 = v76;
                v40 = v37;
            } else {
                if (v32->f0x0_64 != 0) {
                    self->f0x410_32 = 0x1ffff;
                    v79 = *(uint128_t *)(((char *)((void *)self)) + 80);
                    v80 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v79, v79, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v81 = v_fmuladd32x4(v_shuffle64x2(v80, v80, 1, 3), 0x4200000042000000, v79);
                    *(uint128_t *)(((char *)((void *)self)) + 976) = v81;
                    *(uint128_t *)(((char *)((void *)self)) + 944) = v81;
                    *(uint128_t *)(((char *)((void *)self)) + 960) = *(uint128_t *)(((char *)((void *)self)) + 992);
                    v74 = v24;
                    v75 = as_f32((uint32_t)v23);
                    goto L_b31;
                }
                v38 = v77;
                v39 = v76;
                v40 = v37;
            }
        L_b114:
            v82 = *(uint32_u *)(((char *)(v33)) + (v37 << 2));
            if ((~v82 & v38) != 0 || (v82 & 0x7fe0000) != (v39 & 0xfffe0000)) {
                v74 = v24;
                v75 = as_f32((uint32_t)v23);
                goto L_b31;
            }
            v83 = (void *)v32->f0x0_64;
            if (v83 == NULL) {
                v74 = v24;
                v75 = as_f32((uint32_t)v23);
                goto L_b31;
            }
            v84 = self->f0x450_32;
            v85 = self->f0x454_32;
            v86 = self->f0x458_32;
            v87 = ((char *)(v83)) + v40 * v32->f0x8_32;
            v88 = ((char *)(v87)) + 112;
            v89 = *(uint128_t *)v88;
            v90 = ((char *)(v87)) + 64;
            v91 = ((char *)(v87)) + 80;
            v92 = ((char *)(v87)) + 96;
            v93 = v_fmuladd32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), *(uint128_u *)v92, v_fmuladd32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), *(uint128_u *)v91, v_fmuladd32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), *(uint128_u *)v90, v89)));
            v94 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v95 = v_shuffle32x4(v93, v89, 0, 1, 2, 7);
            v96 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v94), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v94, v94);
            v97 = v_fround_rtz32x4(v_fmul32x4(v96, v95));
            v98 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v97));
            v99 = v_shuffle32x4(v_shuffle32x4(v93, v_fmuladd32x4(v_fneg32x4(v97), u128(0x4200000042000000, 0x4200000042000000), v95), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v89), 0, 1, 2, 7);
            v100 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v99, v99, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&self->f0x420_32 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v100, v100, 1, 3), v99);
            v101 = self->f0x460_32;
            v102 = *(uint128_t *)v88;
            v103 = self->f0x464_32;
            v104 = self->f0x468_32;
            v105 = v_fmuladd32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), *(uint128_u *)v92, v_fmuladd32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), *(uint128_u *)v91, v_fmuladd32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), *(uint128_u *)v90, v102)));
            v106 = v_shuffle32x4(v105, v102, 0, 1, 2, 7);
            v107 = v_fround_rtz32x4(v_fmul32x4(v106, v96));
            v108 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v107));
            v109 = v_shuffle32x4(v_shuffle32x4(v105, v_fmuladd32x4(v_fneg32x4(v107), u128(0x4200000042000000, 0x4200000042000000), v106), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v102), 0, 1, 2, 7);
            v110 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v109, v109, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&self->f0x430_32 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v110, v110, 1, 3), v109);
            v74 = v24;
            v75 = as_f32((uint32_t)v23);
            goto L_b31;
        }
    }
    *(uint128_t *)&local_258[16] = v24;
    v111 = *(uint128_t *)local_128;
    v112 = *(uint128_t *)&local_128[16];
    v113 = *(uint128_t *)&local_128[32];
    if ((((uint8_t)v26 ^ 1) | (uint8_t)sub_141cb4230(self->f0x1c_32)) == 0) {
        if ((uint8_t)sub_1459cd3f0(v25, self->f0x2c4_32) == 0) {
            v114 = *(uint128_t *)(((char *)((void *)self)) + 1136);
            goto L_b30;
        }
    }
    v115 = *(uint64_u *)atan2f;
    v116 = ((fn_t)v115)(v112 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v112, v112, 1, 1, 3, 3));
    v117 = ((fn_t)v115)(v113, v111);
    v118 = as_f32((uint32_t)v_shuffle64x2(v112, v112, 1, 2));
    v119 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v118) ^ 0x80000000), v118) + -1.0f), v117, v116);
    self->f0x524_32 = v_select32x4(insert128(v119, (uint32_t)-(int32_t)(as_f32((uint32_t)v119) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v119) + 3.1415927f), v119, insert128(v119, as_u32(as_f32((uint32_t)v119) + 6.2831855f), 0, 32)), insert128(v119, as_u32(as_f32((uint32_t)v119) + -6.2831855f), 0, 32));
    *(uint128_t *)(((char *)((void *)self)) + 1136) = v7;
    v114 = v7;
L_b30:
    v120 = self->f0x524_32;
    v121 = (uint128_t)as_u32(self->f0x524_f32 * 0.63661975f);
    v122 = v_shuffle32x4(v121, v121, 0, 0, 0, 0);
    v123 = v_ftosi_rtz32x4(v_fadd32x4(v122, (v122 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v124 = v_sitof32x4(v123);
    v125 = v_fmuladd32x4(v124, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v124, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v120, v120, 0, 0, 0, 0)));
    v126 = v_fmul32x4(v125, v125);
    v127 = v_fmuladd32x4(v126, v_fmuladd32x4(v126, v_fmuladd32x4(v126, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v128 = v_fmuladd32x4(v_fmul32x4(v126, v125), v_fmuladd32x4(v126, v_fmuladd32x4(v126, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v125);
    v129 = v123 & u128(0x100000001, 0x100000001);
    v130 = v_select32x4(v_eq32x4(v129, 0), v128, v127);
    v131 = v_select32x4(v_sub32x4(0, v129), v128, v127);
    v132 = v_eq32x4(v123 & u128(0x200000002, 0x200000002), 0);
    v133 = v_select32x4(v132, v130, v130 ^ u128(0x8000000080000000, 0x8000000080000000));
    v134 = v_eq32x4(v132, v132);
    v135 = v_select32x4(v_eq32x4(v_sub32x4(v123, v134) & u128(0x200000002, 0x200000002), 0), v131, v131 ^ u128(0x8000000080000000, 0x8000000080000000));
    v136 = v_fmuladd32x4(v_fneg32x4(v133), 0x3f800000, v_fmul32x4(v135, 0x3f80000000000000));
    v137 = v_fmuladd32x4(v133, 0x3f80000000000000, v_fmul32x4(0x3f800000, v135));
    v138 = *(uint128_t *)&local_278[16];
    v139 = self->f0x454_32;
    v140 = *(uint128_t *)&local_258[16];
    v141 = v_select32x4(v_eq32x4(v_sub32x4(0, v134) & u128(0x200000002, 0x200000002), 0), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v142 = v_fmuladd32x4(0, u128(0x3f800000, 0x0), v_fmul32x4(v136, v141));
    v143 = v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v136, v_fmul32x4(v141, u128(0x3f800000, 0x0)));
    v144 = self->f0x458_32;
    v145 = v_fmuladd32x4(v_fneg32x4(v143), 0, v_fmul32x4(v137, v141));
    v146 = v_fmuladd32x4(0, v137, v_fmul32x4(v143, v141));
    v147 = self->f0x528_32;
    v148 = v_fmuladd32x4(v_fsub32x4(v7, v114), v_shuffle32x4(v147, v147, 0, 0, 0, 0), v114);
    v149 = self->f0x450_32;
    *(uint128_t *)&self->f0x420_32 = v_fmuladd32x4(v146, v_shuffle32x4(v144, v144, 0, 0, 0, 0), v_fmuladd32x4(v142, v_shuffle32x4(v139, v139, 0, 0, 0, 0), v_fmuladd32x4(v145, v_shuffle32x4(v149, v149, 0, 0, 0, 0), v148)));
    v150 = self->f0x460_32;
    v151 = self->f0x464_32;
    v152 = self->f0x468_32;
    *(uint128_t *)&self->f0x430_32 = v_fmuladd32x4(v146, v_shuffle32x4(v152, v152, 0, 0, 0, 0), v_fmuladd32x4(v142, v_shuffle32x4(v151, v151, 0, 0, 0, 0), v_fmuladd32x4(v145, v_shuffle32x4(v150, v150, 0, 0, 0, 0), v148)));
    v74 = v140;
    v75 = as_f32(v138);
L_b31:
    v153 = *(uint128_t *)&self->f0x420_32;
    *(uint128_t *)local_288 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v74, (uint128_t)v74, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)&self->f0x430_32, v153), v153);
    *(uint128_t *)local_278 = *(uint128_t *)v4;
    local_218 = *(uint128_t *)v4;
    if ((uint8_t)sub_144187a40(self, local_288, &local_208, local_278) == 0) {
        return 0 & 1;
    }
    v154 = *(uint128_t *)local_278;
    v155 = v_fsub32x4(v154, *(uint128_u *)local_288);
    v156 = v_shuffle32x4(v_fmul32x4(v155, v155), 0, 0, 1, 2, 7);
    v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
    v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
    v159 = rsqrtps(v158);
    v160 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v159, v159), v158), u128(0x3f0000003f000000, 0x3f0000003f000000)), v159, v159);
    v161 = v_fcmp_olt32x4(0, v158) & v_fmul32x4(v160, v155);
    v162 = v_shuffle32x4(v161, v161, 2, 3, 4, 5);
    v163 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32((uint32_t)v162 ^ 0x80000000), as_f32((uint32_t)v162)) + -1.0f) & as_u128(atan2f(v161 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v161, v161, 1, 1, 7, 7)));
    if (!(as_f32((uint32_t)v162) > -1.0f)) {
        v164 = 0xbfc90fdb;
    } else if (!(1.0f > as_f32((uint32_t)v162))) {
        v164 = 0x3fc90fdb;
    } else {
        v164 = asinf(v162);
    }
    v165 = (struct s_144182720_33 *)self->f0x2d0_64;
    v166 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v158) & v_fmul32x4(v160, v158);
    v167 = v165->f0x228_f32;
    v168 = v165->f0x22c_f32;
    v169 = v168 - v167;
    if (v169 >= 1e-6f) {
        v170 = (v75 - v167) / v169;
        if (!(0.0f > v170)) {
            v171 = *(uint128_u *)&v165->f0x218_32;
            v172 = f32_min_x86(1.0f, v170);
            if (!(v172 > 0.0f)) {
                v173 = 0.5f;
                goto L_b54;
            }
            if (!(1.0f > v172)) {
                v173 = -0.5f;
                goto L_b54;
            }
            v173 = as_f32((uint32_t)as_u128(cosf(v172 * 3.1415927f))) * 0.5f;
            goto L_b54;
        }
    } else if (v75 >= v168) {
        v171 = *(uint128_u *)&v165->f0x218_32;
        v173 = -0.5f;
        goto L_b54;
    }
    v171 = *(uint128_u *)&v165->f0x218_32;
    v173 = 0.5f;
L_b54:
    v174 = v_shuffle64x2(v171, v171, 1, 2);
    v175 = v_shuffle32x4(v171, v171, 3, 3, 7, 7);
    v176 = as_f32((uint32_t)v_shuffle32x4(v171, v171, 1, 1, 3, 3));
    v177 = 0.5f - v173;
    v178 = f32_fma(v177, as_f32((uint32_t)v174) - as_f32((uint32_t)v171), as_f32((uint32_t)v171)) * 0.017453292f;
    v179 = v_select32x4(insert128(v164, (uint32_t)-(int32_t)(as_f32((uint32_t)v164) < v178), 0, 32), insert128(v174, as_u32(v178), 0, 32), insert128(v175, as_u32(f32_min_x86(f32_fma(v177, as_f32((uint32_t)v175) - v176, v176) * 0.017453292f, as_f32((uint32_t)v164))), 0, 32));
    v180 = sinf(v163);
    v181 = cosf(v163);
    v182 = sinf(v179);
    v183 = cosf(v179);
    v184 = v166;
    v185 = insert128(v183, as_u32(as_f32((uint32_t)v183) * as_f32((uint32_t)v180 ^ 0x80000000)), 0, 32);
    v186 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v185, insert128(v183, as_u32(as_f32((uint32_t)v183) * as_f32((uint32_t)v181)), 0, 32), 0, 4, 2, 3), v182, 0, 1, 4, 3), v185, 0, 1, 2, 4)), v_shuffle32x4(v184, v184, 0, 0, 0, 0), v154);
    v187 = sub_144a20400(local_258, ((struct s_14076ff70_0 *)(((char *)((void *)self)) + 908)), v165->f0x280_32, v165->f0x284_32, v165->f0x27c_32);
    v188 = ((struct s_144182720_33 *)(((char *)((void *)self)) + 32));
    v189 = *(uint32_u *)local_258;
    v190 = *(uint32_u *)&local_258[4];
    v191 = v_shuffle32x4(v190, v190, 0, 0, 0, 0);
    v192 = *(uint32_u *)&local_258[8];
    v193 = v_shuffle32x4(v192, v192, 0, 0, 0, 0);
    v194 = ((char *)((void *)self)) + 1168;
    v195 = ((char *)((void *)self)) + 48;
    v196 = ((char *)((void *)self)) + 64;
    v197 = v_fmuladd32x4(v193, *(uint128_u *)v196, v_fmuladd32x4(v191, *(uint128_u *)v195, v_fmuladd32x4(*(uint128_t *)v188, v_shuffle32x4(v189, v189, 0, 0, 0, 0), *(uint128_u *)v194)));
    v198 = v_fadd32x4(v197, v186);
    *(uint128_t *)v194 = v197;
    *(uint128_t *)local_288 = v198;
    v199 = (struct s_144182720_32 *)self->f0x268_64;
    if (v199 == NULL) {
        v200 = (uint64_t)local_258;
    } else if (v199->f0x30_8 != 2) {
        v200 = (uint64_t)local_258;
    } else {
        v201 = v199->f0xfa_8;
        v202 = (uint8_t)(((v187 & 0xffffffffffffff00) | v201) - 5) < 2;
        v200 = ((uint64_t)local_258 & 0xffffffffffffff00) | v202;
        v203 = v201 == 1;
        v204 = (rbp & 0xffffffffffffff00) | v203;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v199, 144))(v199, 1, v191, v193)   == 0) {
            rbp = v204;
        } else {
            v205 = v203 | v202;
            rbp = (rbp & 0xffffffffffffff00) | v205;
            if (v205 != 0) goto L_b61;
        }
    }
    v206 = *(uint128_t *)local_278;
    v207 = v_fsub32x4(v206, v198);
    v208 = v_fmul32x4(v207, v207);
    v209 = (uint32_t)v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
    v210 = v_shuffle32x4(v209, v209, 0, 0, 0, 0);
    v211 = rsqrtps(v210);
    v212 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v210) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v211, v211), v210), u128(0x3f0000003f000000, 0x3f0000003f000000)), v211, v211), v210)));
    if (v212 > 0.0f) {
        v213 = *(float_u *)(self->f0x2d0_64 + 80);
        if (v213 > v212) {
            v214 = v_shuffle32x4((uint128_t)as_u32(v212), (uint128_t)as_u32(v212), 0, 0, 0, 0);
            v215 = rcpps(v214);
            *(uint64_u *)local_288 = v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v215, v214, u128(0xbf800000bf800000, 0xbf800000bf800000))), v215, v215), v207)), v_shuffle32x4((uint128_t)as_u32(v213), (uint128_t)as_u32(v213), 0, 0, 0, 0), v206);
        }
    }
L_b61:
    ((uint64_t (*)(FD_ANYARGS))sub_144187be0)(self,   &v216);
    v217 = self->f0x410_32;
    if (v217 != 0x1ffff) {
        v218 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v219 = v217 & 0x1ffff;
        v220 = *(uint32_u *)(v218->f0x28_64 + ((uint64_t)v219 << 2));
        if ((~v220 & v218->f0x30_32) == 0) {
            if ((v220 & 0x7fe0000) == (v217 & 0xfffe0000)) {
                r15 = (void *)v218->f0x0_64;
                if (r15 != NULL) {
                    v221 = *(float_u *)&g_14a958364;
                    v222 = self->f0x1c_32;
                    v223 = ((char *)(r15)) + v219 * v218->f0x8_32;
                    v224 = ((char *)(v223)) + 112;
                    v225 = *(uint128_t *)v224;
                    v226 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v225, v225, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v227 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v226, v226, 1, 3)), 0x4200000042000000, v_fneg32x4(v225)), *(uint128_u *)local_288);
                    v228 = ((char *)(v223)) + 64;
                    v229 = ((char *)(v223)) + 80;
                    v230 = ((char *)(v223)) + 96;
                    v231 = v_shuffle32x4(v_fmul32x4(v227, *(uint128_u *)v228), 0, 0, 1, 2, 7);
                    v232 = v_shuffle32x4(v_fmul32x4(v227, *(uint128_u *)v229), 0, 0, 1, 2, 7);
                    v233 = v_shuffle32x4(v_fmul32x4(v227, *(uint128_u *)v230), 0, 0, 1, 2, 7);
                    v234 = v_fadd32x4(v_shuffle32x4(v233, v232, 0, 2, 4, 6), v_shuffle32x4(v233, v232, 1, 3, 5, 7));
                    v235 = v_fadd32x4(v_shuffle32x4(v231, v232, 0, 2, 4, 6), v_shuffle32x4(v231, v232, 1, 3, 5, 7));
                    v236 = v_fadd32x4(v_shuffle32x4(v235, v234, 0, 2, 4, 6), v_shuffle32x4(v235, v234, 1, 3, 5, 7));
                    if (__builtin_expect(!!((uint8_t)sub_141cb4230(v222) != 0), 0)) {
                        v237 = v222;
                        v238 = 0.0f;
                    } else {
                        v239 = (v200 & 0xffffffffffffff00) | self->f0x2c0_8;
                        if ((uint8_t)sub_140005970(v239) == 0) {
                            v237 = v239;
                            v238 = 0.0f;
                        } else if ((uint8_t)sub_1459cd3f0(v239, self->f0x2c4_32) == 0) {
                            v238 = as_f32((uint32_t)v216);
                            v237 = __clobbered_rcx;
                        } else {
                            v237 = __clobbered_rcx;
                            v238 = 0.0f;
                        }
                    }
                    *(uint128_t *)(((char *)((void *)self)) + 976) = v236;
                    self->f0x3f0_f32 = v238;
                    self->f0x3f4_32 = 0x3f800000;
                    if (1e-6f >= f32_max_x86(as_f32(as_u32(v238) ^ 0x80000000), v238)) {
                        *(uint128_t *)(((char *)((void *)self)) + 960) = *(uint128_t *)(((char *)((void *)self)) + 992);
                    } else {
                        v240 = *(uint128_t *)(((char *)((void *)self)) + 944);
                        v241 = ((char *)((void *)self)) + 960;
                        v243 = v221 * (v238 * v238);
                        v242 = *(uint128_t *)v241;
                        v244 = v221 * v243;
                        v245 = f32_fma(v238, v221 + v221, 1.0f);
                        v246 = (uint128_t)as_u32(1.0f / (v244 + v245));
                        v247 = v_shuffle32x4(v246, v246, 0, 0, 0, 0);
                        *(uint128_t *)v241 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v236, v240), v_shuffle32x4((uint128_t)as_u32(v243), (uint128_t)as_u32(v243), 0, 0, 0, 0), v242), v247);
                        v236 = v_fmul32x4(v_fmuladd32x4(v242, v_shuffle32x4((uint128_t)as_u32(v221), (uint128_t)as_u32(v221), 0, 0, 0, 0), v_fmuladd32x4(v240, v_shuffle32x4((uint128_t)as_u32(v245), (uint128_t)as_u32(v245), 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v244), (uint128_t)as_u32(v244), 0, 0, 0, 0), v236))), v247);
                    }
                    *(uint128_t *)(((char *)((void *)self)) + 944) = v236;
                    v248 = (uint32_t)v236;
                    v249 = *(uint128_t *)v224;
                    v250 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v251 = v_fmuladd32x4(v_shuffle32x4(v236, v236, 2, 2, 6, 6), *(uint128_u *)v230, v_fmuladd32x4(v_shuffle32x4(v236, v236, 1, 1, 5, 5), *(uint128_u *)v229, v_fmuladd32x4(v_shuffle32x4(v248, v248, 0, 0, 0, 0), *(uint128_u *)v228, v249)));
                    v252 = v_shuffle32x4(v251, v249, 0, 1, 2, 7);
                    v253 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v250), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v250, v250), v252));
                    v254 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v253));
                    v255 = v_shuffle32x4(v_shuffle32x4(v251, v_fmuladd32x4(v_fneg32x4(v253), u128(0x4200000042000000, 0x4200000042000000), v252), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v254, v254, 0, 0, 0, 0), v249), 0, 1, 2, 7);
                    v256 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v255, v255, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v257 = v_fmuladd32x4(v_shuffle64x2(v256, v256, 1, 3), 0x4200000042000000, v255);
                    goto L_b79;
                }
            }
        }
    }
    v258 = *(float_u *)&g_14a958364;
    v259 = self->f0x1c_32;
    if ((uint8_t)sub_141cb4230(v259) != 0) {
        v237 = v259;
        v260 = 0.0f;
    } else {
        v261 = (v200 & 0xffffffffffffff00) | self->f0x2c0_8;
        if ((uint8_t)sub_140005970(v261) == 0) {
            v237 = v261;
            v260 = 0.0f;
        } else if ((uint8_t)sub_1459cd3f0(v261, self->f0x2c4_32) == 0) {
            v260 = as_f32((uint32_t)v216);
            v237 = __clobbered_rcx;
        } else {
            v237 = __clobbered_rcx;
            v260 = 0.0f;
        }
    }
    v257 = *(uint128_t *)local_288;
    *(uint128_t *)(((char *)((void *)self)) + 976) = v257;
    self->f0x3f0_f32 = v260;
    self->f0x3f4_32 = 0x3f800000;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v260) ^ 0x80000000), v260)) {
        *(uint128_t *)(((char *)((void *)self)) + 960) = *(uint128_t *)(((char *)((void *)self)) + 992);
        *(uint128_t *)(((char *)((void *)self)) + 944) = v257;
    } else {
        v262 = *(uint128_t *)(((char *)((void *)self)) + 944);
        v263 = ((char *)((void *)self)) + 960;
        v265 = v258 * (v260 * v260);
        v264 = *(uint128_t *)v263;
        v266 = v258 * v265;
        v267 = f32_fma(v260, v258 + v258, 1.0f);
        v268 = (uint128_t)as_u32(1.0f / (v266 + v267));
        v269 = v_shuffle32x4(v268, v268, 0, 0, 0, 0);
        *(uint128_t *)v263 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v257, v262), v_shuffle32x4((uint128_t)as_u32(v265), (uint128_t)as_u32(v265), 0, 0, 0, 0), v264), v269);
        v257 = v_fmul32x4(v_fmuladd32x4(v264, v_shuffle32x4((uint128_t)as_u32(v258), (uint128_t)as_u32(v258), 0, 0, 0, 0), v_fmuladd32x4(v262, v_shuffle32x4((uint128_t)as_u32(v267), (uint128_t)as_u32(v267), 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v266), (uint128_t)as_u32(v266), 0, 0, 0, 0), v257))), v269);
        *(uint128_t *)(((char *)((void *)self)) + 944) = v257;
    }
L_b79:
    *(uint128_t *)local_288 = v257;
    v270 = (struct s_144182720_33 *)self->f0x2d0_64;
    if (__builtin_expect(!!(v270->f0x20a_8 != 0 || (self->f0x579_8 & 1) != 0), 1)) {
        if ((uint32_t)sub_1459cd420((v237 & 0xffffffffffffff00) | self->f0x2c0_8, self->f0x2c4_32) != 0) {
            local_138 = *(uint128_t *)local_288;
            v271 = *(uint128_t *)(((char *)((void *)self)) + 80);
            v272 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v271, v271, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_148 = v_fmuladd32x4(v_shuffle64x2(v272, v272, 1, 3), 0x4200000042000000, v271);
            if ((uint8_t)sub_144187c60(&local_148, &local_138) != 0) {
                self->f0x578_8 = self->f0x578_8 & 0xfe;
                return 0 & 1;
            }
            v270 = (struct s_144182720_33 *)self->f0x2d0_64;
        }
    }
    if (v270->f0x20d_8 == 1) {
        v273 = self->f0x1c_32;
        if ((uint8_t)sub_141cb4230(v273) == 0) {
            if ((uint8_t)sub_140005970(((uint64_t)v273 & 0xffffffffffffff00) | self->f0x2c0_8) != 0) goto L_b86;
        }
        if ((int8_t)self->f0x578_8 >= 0) {
            local_158 = *(uint128_t *)local_288;
            if ((uint8_t)sub_14416ecd0(((struct s_1400016d0_33 *)(self->f0x268_64)), &local_158) == 0) {
                self->f0x578_8 = self->f0x578_8 & 0xfe;
                return 0 & 1;
            }
        }
    }
L_b86:
    if ((self->f0x579_8 & 4) != 0) {
        *(uint128_t *)local_278 = *(uint128_t *)(((char *)((void *)self)) + 1184);
    }
    local_168 = *(uint128_t *)local_288;
    if (((uint8_t (*)(FD_ANYARGS))self->vt->vf38)(self, &local_168, local_278)   != 0) {
        v274 = __clobbered_rcx;
    } else {
        self->f0x578_8 = self->f0x578_8 & 0xfe;
        v275 = self->f0x1c_32;
        if (__builtin_expect(!!((uint8_t)sub_141cb4230(v275) != 0), 0)) {
            return 0 & 1;
        }
        v274 = ((uint64_t)v275 & 0xffffffffffffff00) | self->f0x2c0_8;
        if ((uint8_t)sub_140005970(v274) == 0) {
            return 0 & 1;
        }
    }
    v276 = self->f0x579_8;
    if (__builtin_expect(!!((v276 & 2) != 0 || *(uint8_t *)(self->f0x2d0_64 + 560) == 1), 0)) {
        v277 = (struct s_144182720_32 *)self->f0x268_64;
        v278 = v277->f0x30_32;
        if (((uint32_t)28 >> (v278 & 0x1f)) & 1) {
            if ((uint8_t)v278 != 3) {
                v274 = 1368;
            } else if (sub_144f03110(v277->f0x9c_32) != 0) {
                v274 = 1376;
            } else {
                v274 = 1368;
            }
            v279 = ((struct s_145e89ba0_0 *)(*(ptr_u *)(((char *)((void *)self)) + v274)));
            if (v279 != NULL) {
                v280 = v276 & 8;
                if (v280 == 0) {
                    v281 = 0.0f;
                } else {
                    v282 = (struct s_144182720_33 *)self->f0x2d0_64;
                    v283 = v282->f0x2ac_f32;
                    v284 = v282->f0x2b0_f32;
                    v285 = v284 - v283;
                    if (v285 >= 1e-6f) {
                        v286 = (as_f32((uint32_t)*(uint128_t *)&local_278[16]) - v283) / v285;
                        if (0.0f > v286) {
                            v287 = 0.5f;
                            v281 = (0.5f - v287) * v282->f0x2a8_f32;
                            goto L_b192;
                        }
                        v288 = f32_min_x86(1.0f, v286);
                        if (!(v288 > 0.0f)) {
                            v289 = 0.5f;
                            v281 = (0.5f - v289) * v282->f0x2a8_f32;
                            goto L_b192;
                        }
                        if (1.0f > v288) {
                            v290 = as_f32((uint32_t)as_u128(cosf(v288 * 3.1415927f))) * 0.5f;
                            v281 = (0.5f - v290) * v282->f0x2a8_f32;
                            goto L_b192;
                        }
                        v291 = -0.5f;
                    } else {
                        if (!(as_f32((uint32_t)*(uint128_t *)&local_278[16]) >= v284)) {
                            v292 = 0.5f;
                            v281 = (0.5f - v292) * v282->f0x2a8_f32;
                            goto L_b192;
                        }
                        v291 = -0.5f;
                    }
                    v281 = (0.5f - v291) * v282->f0x2a8_f32;
                }
            L_b192:
                *(uint128_t *)local_1f8 = 0;
                v293 = sub_141cb4230(self->f0x1c_32);
                v294 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v293 == 0) {
                    rbp = (rbp & 0xffffffffffffff00) | self->f0x2c0_8;
                    if ((uint8_t)sub_140005970((uint32_t)rbp) != 0) {
                        v294 = (uint32_t)sub_1459cd3f0((uint32_t)rbp, self->f0x2c4_32);
                    }
                }
                v295 = v280 >> 3;
                v296 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v297 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v296), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v296, v296), v257));
                v298 = v_truncsats32to16x4(v_ftosi_rtz32x4(v297));
                local_178 = v_shuffle32x4(v_shuffle32x4(v257, v_fmuladd32x4(v_fneg32x4(v297), u128(0x4200000042000000, 0x4200000042000000), v257), 4, 5, 2, 3), ((uint128_t)v298 << 64) | v298, 0, 1, 2, 4);
                sub_145e89ba0(v279, v277, &local_178, v294, ((uint64_t)(local_1f8)), v281);
                *(uint128_t *)local_278 = v_fadd32x4(*(uint128_t *)local_278, *(uint128_u *)local_1f8);
                v274 = __clobbered_rcx;
            } else {
                v295 = 0;
            }
        } else {
            v274 = 28;
            v295 = 0;
        }
    } else {
        v295 = 0;
    }
    v299 = ((char *)((void *)self)) + 1152;
    *(uint128_t *)v299 = *(uint128_t *)local_278;
    v300 = (struct s_144182720_33 *)self->f0x2d0_64;
    v301 = v300->f0x1fc_f32;
    v302 = v300->f0x200_f32;
    v303 = v302 - v301;
    if (v303 >= 1e-6f) {
        v304 = (as_f32((uint32_t)*(uint128_t *)&local_278[16]) - v301) / v303;
        if (__builtin_expect(!!(!(0.0f > v304)), 1)) {
            v305 = f32_min_x86(1.0f, v304);
            if (__builtin_expect(!!(!(v305 > 0.0f)), 0)) {
                v306 = 0.5f;
            } else if (!(1.0f > v305)) {
                v306 = -0.5f;
            } else {
                v306 = as_f32((uint32_t)as_u128(cosf(v305 * 3.1415927f))) * 0.5f;
                v274 = __clobbered_rcx;
            }
        } else {
            v306 = 0.5f;
        }
    } else if (!(as_f32((uint32_t)*(uint128_t *)&local_278[16]) >= v302)) {
        v306 = 0.5f;
    } else {
        v306 = -0.5f;
    }
    v307 = v300->f0x1f4_f32;
    self->f0x488_f32 = f32_fma(0.5f - v306, v300->f0x1f8_f32 - v307, v307 + self->f0x488_f32);
    if ((v295 | ((self->f0x579_8 & 8) == 0)) == 0) {
        v308 = v300->f0x2ac_f32;
        v309 = v300->f0x2b0_f32;
        v310 = v309 - v308;
        if (v310 >= 1e-6f) {
            v311 = (as_f32((uint32_t)*(uint128_t *)&local_278[16]) - v308) / v310;
            if (0.0f > v311) {
                v312 = 0.5f;
            } else {
                v313 = f32_min_x86(1.0f, v311);
                if (!(v313 > 0.0f)) {
                    v312 = 0.5f;
                } else if (!(1.0f > v313)) {
                    v312 = -0.5f;
                } else {
                    v312 = as_f32((uint32_t)as_u128(cosf(v313 * 3.1415927f))) * 0.5f;
                }
            }
        } else if (!(as_f32((uint32_t)*(uint128_t *)&local_278[16]) >= v309)) {
            v312 = 0.5f;
        } else {
            v312 = -0.5f;
        }
        v314 = (0.5f - v312) * v300->f0x2a8_f32;
        sub_1441716e0(local_1f8, ((struct s_1400016d0_33 *)(self->f0x268_64)));
        *(uint128_t *)v299 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v314), (uint128_t)as_u32(v314), 0, 0, 0, 0), *(uint128_t *)local_1f8, *(uint128_u *)v299);
        v274 = __clobbered_rcx;
    }
    if ((uint32_t)sub_1459cd420((v274 & 0xffffffffffffff00) | self->f0x2c0_8, self->f0x2c4_32) != 0) {
        v315 = *(uint128_t *)local_288;
        *(uint8_t *)&local_1f8[36] = 0;
        *(uint128_t *)local_1f8 = v315;
        *(uint128_t *)&local_1f8[16] = *(uint128_t *)local_278;
        *(uint32_u *)&local_1f8[32] = self->f0x70_32;
        sub_14417a170(((struct s_14417a170_0 *)(self->f0x2d0_64 + 704)), ((struct s_1406046d0_16 *)(local_1f8)), ((struct s_14417a170_2 *)(((char *)((void *)self)) + 736)), v299);
    }
    v316 = self->f0x408_16;
    if (v316 != 0) {
        v317 = 0;
        v318 = v316;
        do {
            v319 = ((struct s_144a29c30_0 *)(*(ptr_u *)(self->f0x400_64 + (v317 << 3))));
            if (v319 == NULL) goto continue_b144;
            local_228 = *(uint128_t *)local_288;
            v320 = (struct s_144182720_32 *)self->f0x268_64;
            v321 = sub_141cb4230(self->f0x1c_32);
            v322 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            if ((uint8_t)v321 == 0) {
                rbp = (rbp & 0xffffffffffffff00) | self->f0x2c0_8;
                if ((uint8_t)sub_140005970((uint32_t)rbp) != 0) {
                    v322 = (uint32_t)sub_1459cd3f0((uint32_t)rbp, self->f0x2c4_32);
                }
            }
            sub_144a29f70(v319, v322, v320, &local_228, ((uint64_t)(v299)));
            v318 = self->f0x408_16;
        continue_b144:
            v317 = v317 + 1;
        } while (v317 < v318);
    }
    v323 = (struct s_144a2a3e0_0 *)self->f0x568_64;
    if (__builtin_expect(!!(v323 != NULL), 1)) {
        local_238 = *(uint128_t *)v299;
        v324 = (struct s_144182720_32 *)self->f0x268_64;
        v325 = sub_141cb4230(self->f0x1c_32);
        v326 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        if ((uint8_t)v325 == 0) {
            v327 = (rbp & 0xffffffffffffff00) | self->f0x2c0_8;
            if ((uint8_t)sub_140005970(v327) != 0) {
                v326 = (uint32_t)sub_1459cd3f0(v327, self->f0x2c4_32);
            }
        }
        sub_144a2a3e0(v323, v326, v324, &local_238, ((uint64_t)(local_288)));
        v257 = *(uint128_t *)local_288;
    }
    v328 = (struct s_144182720_33 *)self->f0x2d0_64;
    v329 = v_fsub32x4(*(uint128_t *)v299, v257);
    v330 = v_shuffle32x4(v_fmul32x4(v329, v329), 0, 0, 1, 2, 7);
    v331 = v_fadd32x4(v_shuffle32x4(v330, v330, 0, 2, 4, 6), v_shuffle32x4(v330, v330, 1, 3, 5, 7));
    v332 = v_fadd32x4(v_shuffle32x4(v331, v331, 0, 2, 4, 6), v_shuffle32x4(v331, v331, 1, 3, 5, 7));
    v333 = rsqrtps(v332);
    v334 = v_fcmp_olt32x4(0, v332) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v333, v333), v332), u128(0x3f0000003f000000, 0x3f0000003f000000)), v333, v333), v329);
    if (v328->f0x214_8 == 1) {
        v335 = v_shuffle64x2(v334, v334, 1, 2);
        if (!(as_f32((uint32_t)v335) > -1.0f)) {
            v336 = 0xbfc90fdb;
        } else if (!(1.0f > as_f32((uint32_t)v335))) {
            v336 = 0x3fc90fdb;
        } else {
            v336 = asinf(v335);
        }
        if (v328->f0x218_f32 * 0.017453292f > as_f32((uint32_t)v336) || as_f32((uint32_t)v336) > v328->f0x21c_f32 * 0.017453292f) {
            self->f0x578_8 = self->f0x578_8 & 0xfe;
            v337 = self->f0x1c_32;
            if ((uint8_t)sub_141cb4230(v337) != 0) {
                return 0 & 1;
            }
            if ((uint8_t)sub_140005970(((uint64_t)v337 & 0xffffffffffffff00) | self->f0x2c0_8) == 0) {
                return 0 & 1;
            }
        }
    }
    v338 = self->f0x1c_32;
    if (__builtin_expect(!!((uint8_t)sub_141cb4230(v338) == 0), 0)) {
        if ((uint8_t)sub_140005970(((uint64_t)v338 & 0xffffffffffffff00) | self->f0x2c0_8) != 0) goto L_b167;
    }
    local_188 = *(uint128_t *)v195;
    v339 = *(uint128_t *)(((char *)((void *)self)) + 80);
    v340 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v339, v339, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_198 = v_fmuladd32x4(v_shuffle64x2(v340, v340, 1, 3), 0x4200000042000000, v339);
    if ((uint8_t)sub_14416fe50(&local_198, &local_188) != 0) {
        self->f0x578_8 = self->f0x578_8 & 0xfe;
        return 0 & 1;
    }
L_b167:
    v341 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v342 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v341), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v341, v341), v257));
    v343 = v_truncsats32to16x4(v_ftosi_rtz32x4(v342));
    v344 = ((char *)((void *)self)) + 80;
    *(uint128_t *)v344 = v_shuffle32x4(v_shuffle32x4(v257, v_fmuladd32x4(v_fneg32x4(v342), u128(0x4200000042000000, 0x4200000042000000), v257), 4, 5, 2, 3), ((uint128_t)v343 << 64) | v343, 0, 1, 2, 4);
    v345 = v_shuffle32x4(v_fmul32x4(v334, v334), 0, 0, 1, 2, 7);
    v346 = v_fadd32x4(v_shuffle32x4(v345, v345, 0, 2, 4, 6), v_shuffle32x4(v345, v345, 1, 3, 5, 7));
    v347 = v_fadd32x4(v_shuffle32x4(v346, v346, 0, 2, 4, 6), v_shuffle32x4(v346, v346, 1, 3, 5, 7));
    v348 = rsqrtps(v347);
    v349 = v_fcmp_olt32x4(0, v347) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v348, v348), v347), u128(0x3f0000003f000000, 0x3f0000003f000000)), v348, v348), v334);
    v350 = v_shuffle32x4(v349, v349, 1, 2, 4, 7);
    v351 = v_shuffle32x4(v349, v349, 2, 0, 5, 7);
    v352 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v349, v349, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v351, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v350, 0x3f800000)));
    v353 = v_fmuladd32x4(v_fneg32x4(v350), v_shuffle32x4(v352, v352, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v352, v352, 1, 2, 4, 7), v351));
    v354 = v_shuffle32x4(v_fmul32x4(v353, v353), 0, 0, 1, 2, 7);
    v355 = v_fadd32x4(v_shuffle32x4(v354, v354, 0, 2, 4, 6), v_shuffle32x4(v354, v354, 1, 3, 5, 7));
    v356 = v_fadd32x4(v_shuffle32x4(v355, v355, 0, 2, 4, 6), v_shuffle32x4(v355, v355, 1, 3, 5, 7));
    v357 = rsqrtps(v356);
    v358 = v_fmul32x4(v353, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v357, v357), v356), u128(0x3f0000003f000000, 0x3f0000003f000000)), v357, v357));
    v359 = v_shuffle32x4(v358, v358, 2, 0, 5, 7);
    v360 = v_shuffle32x4(v358, v358, 1, 2, 4, 7);
    v361 = v_fmuladd32x4(v_fneg32x4(v360), v351, v_fmul32x4(v359, v350));
    v362 = v_shuffle32x4(v_fmul32x4(v361, v361), 0, 0, 1, 2, 7);
    v363 = v_fadd32x4(v_shuffle32x4(v362, v362, 0, 2, 4, 6), v_shuffle32x4(v362, v362, 1, 3, 5, 7));
    v364 = v_fadd32x4(v_shuffle32x4(v363, v363, 0, 2, 4, 6), v_shuffle32x4(v363, v363, 1, 3, 5, 7));
    v365 = rsqrtps(v364);
    v366 = v_fmul32x4(v361, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v365, v365), v364), u128(0x3f0000003f000000, 0x3f0000003f000000)), v365, v365));
    v367 = v_fmuladd32x4(v_fneg32x4(v359), v_shuffle32x4(v366, v366, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v366, v366, 2, 0, 5, 7), v360));
    v368 = v_shuffle32x4(v_fmul32x4(v358, v358), 0, 0, 1, 2, 7);
    v369 = v_fadd32x4(v_shuffle32x4(v368, v368, 0, 2, 4, 6), v_shuffle32x4(v368, v368, 1, 3, 5, 7));
    v370 = v_shuffle32x4(v_fmul32x4(v367, v367), 0, 0, 1, 2, 7);
    v371 = v_fadd32x4(v_shuffle32x4(v370, v370, 0, 2, 4, 6), v_shuffle32x4(v370, v370, 1, 3, 5, 7));
    v372 = v_fadd32x4(v_shuffle32x4(v369, v369, 0, 2, 4, 6), v_shuffle32x4(v369, v369, 1, 3, 5, 7));
    v373 = v_fadd32x4(v_shuffle32x4(v371, v371, 0, 2, 4, 6), v_shuffle32x4(v371, v371, 1, 3, 5, 7));
    v374 = v_shuffle32x4(v_fmul32x4(v366, v366), 0, 0, 1, 2, 7);
    v375 = v_fadd32x4(v_shuffle32x4(v374, v374, 0, 2, 4, 6), v_shuffle32x4(v374, v374, 1, 3, 5, 7));
    v376 = v_fadd32x4(v_shuffle32x4(v375, v375, 0, 2, 4, 6), v_shuffle32x4(v375, v375, 1, 3, 5, 7));
    v377 = rsqrtps(v376);
    v378 = v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v376, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v373, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v372) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    v379 = rsqrtps(v373);
    v380 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v377, v377), v376), u128(0x3f0000003f000000, 0x3f0000003f000000)), v377, v377), v366);
    v381 = rsqrtps(v372);
    v382 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v379, v379), v373), u128(0x3f0000003f000000, 0x3f0000003f000000)), v379, v379), v367);
    v383 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v381, v381), v372), u128(0x3f0000003f000000, 0x3f0000003f000000)), v381, v381), v358);
    v384 = v_shuffle32x4(v_fmul32x4(v382, v383), 0, 0, 1, 2, 7);
    v385 = v_shuffle32x4(v_fmul32x4(v380, v383), 0, 0, 1, 2, 7);
    v386 = v_shuffle32x4(v_fmul32x4(v382, v380), 0, 0, 1, 2, 7);
    v387 = v_fadd32x4(v_shuffle32x4(v384, v384, 0, 2, 4, 6), v_shuffle32x4(v384, v384, 1, 3, 5, 7));
    v388 = v_fadd32x4(v_shuffle32x4(v385, v385, 0, 2, 4, 6), v_shuffle32x4(v385, v385, 1, 3, 5, 7));
    v389 = v_fadd32x4(v_shuffle32x4(v386, v386, 0, 2, 4, 6), v_shuffle32x4(v386, v386, 1, 3, 5, 7));
    if ((~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v389, v389, 0, 2, 4, 6), v_shuffle32x4(v389, v389, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v388, v388, 0, 2, 4, 6), v_shuffle32x4(v388, v388, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v387, v387, 0, 2, 4, 6), v_shuffle32x4(v387, v387, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v378) & v_eq32x4(v378, v378)) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v366 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v367 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v358 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    *(uint128_t *)v188 = v366;
                    *(uint128_t *)v195 = v_shuffle32x4(v367, *(uint128_u *)v195, 0, 1, 2, 7);
                    *(uint128_t *)v196 = v_shuffle32x4(v358, *(uint128_u *)v196, 0, 1, 2, 7);
                }
            }
        }
    }
    local_1a8 = *(uint128_t *)local_278;
    v390 = *(uint128_t *)local_288;
    local_1b8 = v390;
    sub_144187ec0(self, &local_1b8, &local_1a8);
    if ((uint8_t)sub_144188600(self, local_288, &local_218) == 0) {
        self->f0x578_8 = self->f0x578_8 & 0xfe;
        return 0 & 1;
    }
    v391 = (struct s_144182720_33 *)self->f0x2d0_64;
    self->f0x74_f32 = f32_max_x86(v391->f0x204_f32, 0.01f);
    if ((self->f0x578_8 & 4) == 0 && v391->f0x231_8 != 1) {
        self->f0x579_8 = self->f0x579_8 & 0xfb;
        return self->f0x578_8 & 1;
    }
    if (*(uint8_t *)(self->f0x268_64 + 48) != 2) {
        v392 = (struct s_145e8a0c0_0 *)self->f0x550_64;
        if (v392 == NULL) {
            v391 = v188;
            self->f0x579_8 = self->f0x579_8 & 0xfb;
            return self->f0x578_8 & 1;
        }
        v393 = *(v256_u *)v188;
        *(v256_u *)&local_1f8[16] = *(v256_u *)v195;
        *(v256_u *)local_1f8 = v393;
        v394 = *(uint128_t *)v344;
        v395 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v394, v394, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v396 = *(uint128_t *)local_258;
        v397 = v_shuffle32x4(v_fmul32x4(v396, v396), 0, 0, 1, 2, 7);
        v398 = v_fadd32x4(v_shuffle32x4(v397, v397, 0, 2, 4, 6), v_shuffle32x4(v397, v397, 1, 3, 5, 7));
        *(uint128_t *)&local_1f8[48] = v_fmuladd32x4(v_shuffle64x2(v395, v395, 1, 3), 0x4200000042000000, v394);
        ((int32_t (*)(FD_ANYARGS))sub_145e8a0c0)(v392, local_1f8, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v398, v398, 0, 2, 4, 6), v_shuffle32x4(v398, v398, 1, 3, 5, 7))) >= 1e-12f,   &v391);
        v399 = *(uint128_t *)&local_1f8[16];
        v400 = *(uint128_t *)&local_1f8[32];
        v401 = *(uint128_t *)local_1f8;
        v402 = v_shuffle32x4(v_fmul32x4(v400, v400), 0, 0, 1, 2, 7);
        v403 = v_shuffle32x4(v_fmul32x4(v399, v399), 0, 0, 1, 2, 7);
        v404 = v_fadd32x4(v_shuffle32x4(v403, v403, 0, 2, 4, 6), v_shuffle32x4(v403, v403, 1, 3, 5, 7));
        v405 = v_fadd32x4(v_shuffle32x4(v402, v402, 0, 2, 4, 6), v_shuffle32x4(v402, v402, 1, 3, 5, 7));
        v406 = v_fadd32x4(v_shuffle32x4(v405, v405, 0, 2, 4, 6), v_shuffle32x4(v405, v405, 1, 3, 5, 7));
        v407 = v_fadd32x4(v_shuffle32x4(v404, v404, 0, 2, 4, 6), v_shuffle32x4(v404, v404, 1, 3, 5, 7));
        v408 = v_shuffle32x4(v_fmul32x4(v401, v401), 0, 0, 1, 2, 7);
        v409 = v_fadd32x4(v_shuffle32x4(v408, v408, 0, 2, 4, 6), v_shuffle32x4(v408, v408, 1, 3, 5, 7));
        v410 = v_fadd32x4(v_shuffle32x4(v409, v409, 0, 2, 4, 6), v_shuffle32x4(v409, v409, 1, 3, 5, 7));
        v411 = rsqrtps(v410);
        v412 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v411, v411), v410), u128(0x3f0000003f000000, 0x3f0000003f000000)), v411, v411), v401);
        v413 = rsqrtps(v407);
        v414 = rsqrtps(v406);
        v415 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v413, v413), v407), u128(0x3f0000003f000000, 0x3f0000003f000000)), v413, v413), v399);
        v416 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v414, v414), v406), u128(0x3f0000003f000000, 0x3f0000003f000000)), v414, v414), v400);
        v417 = v_shuffle32x4(v_fmul32x4(v416, v415), 0, 0, 1, 2, 7);
        v418 = v_shuffle32x4(v_fmul32x4(v412, v416), 0, 0, 1, 2, 7);
        v419 = v_shuffle32x4(v_fmul32x4(v412, v415), 0, 0, 1, 2, 7);
        v420 = v_fadd32x4(v_shuffle32x4(v417, v417, 0, 2, 4, 6), v_shuffle32x4(v417, v417, 1, 3, 5, 7));
        v421 = v_fadd32x4(v_shuffle32x4(v418, v418, 0, 2, 4, 6), v_shuffle32x4(v418, v418, 1, 3, 5, 7));
        v422 = v_fadd32x4(v_shuffle32x4(v419, v419, 0, 2, 4, 6), v_shuffle32x4(v419, v419, 1, 3, 5, 7));
        v423 = v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v422, v422, 0, 2, 4, 6), v_shuffle32x4(v422, v422, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v421, v421, 0, 2, 4, 6), v_shuffle32x4(v421, v421, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v420, v420, 0, 2, 4, 6), v_shuffle32x4(v420, v420, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        if ((~(v423 & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v410, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v407) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v406) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & v_eq32x4(v423, v423)) != 0) {
            self->f0x579_8 = self->f0x579_8 & 0xfb;
            return self->f0x578_8 & 1;
        }
        v424 = movemask32x4(v_fcmp_olt32x4(v401 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v425 = ~(uint8_t)v424;
        if ((v425 & 7) != 0) {
            v391 = (struct s_144182720_33 *)(((uint64_t)v424 & 0xffffffffffffff00) | v425);
            self->f0x579_8 = self->f0x579_8 & 0xfb;
            return self->f0x578_8 & 1;
        }
        v426 = movemask32x4(v_fcmp_olt32x4(v399 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v427 = ~(uint8_t)v426;
        if (__builtin_expect(!!((v427 & 7) != 0), 1)) {
            v391 = (struct s_144182720_33 *)(((uint64_t)v426 & 0xffffffffffffff00) | v427);
            self->f0x579_8 = self->f0x579_8 & 0xfb;
            return self->f0x578_8 & 1;
        }
        v428 = v_fcmp_olt32x4(v400 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
    } else {
        v429 = (struct s_145e8a0c0_0 *)self->f0x548_64;
        if (v429 == NULL) {
            v391 = v188;
            self->f0x579_8 = self->f0x579_8 & 0xfb;
            return self->f0x578_8 & 1;
        }
        v430 = *(v256_u *)v188;
        *(v256_u *)&local_1f8[16] = *(v256_u *)v195;
        *(v256_u *)local_1f8 = v430;
        v431 = *(uint128_t *)v344;
        v432 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v431, v431, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v433 = *(uint128_t *)local_258;
        v434 = v_shuffle32x4(v_fmul32x4(v433, v433), 0, 0, 1, 2, 7);
        v435 = v_fadd32x4(v_shuffle32x4(v434, v434, 0, 2, 4, 6), v_shuffle32x4(v434, v434, 1, 3, 5, 7));
        *(uint128_t *)&local_1f8[48] = v_fmuladd32x4(v_shuffle64x2(v432, v432, 1, 3), 0x4200000042000000, v431);
        ((int32_t (*)(FD_ANYARGS))sub_145e8a0c0)(v429, local_1f8, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v435, v435, 0, 2, 4, 6), v_shuffle32x4(v435, v435, 1, 3, 5, 7))) >= 1e-12f,   &v391);
        v399 = *(uint128_t *)&local_1f8[16];
        v400 = *(uint128_t *)&local_1f8[32];
        v401 = *(uint128_t *)local_1f8;
        v436 = v_shuffle32x4(v_fmul32x4(v400, v400), 0, 0, 1, 2, 7);
        v437 = v_shuffle32x4(v_fmul32x4(v399, v399), 0, 0, 1, 2, 7);
        v438 = v_fadd32x4(v_shuffle32x4(v437, v437, 0, 2, 4, 6), v_shuffle32x4(v437, v437, 1, 3, 5, 7));
        v439 = v_fadd32x4(v_shuffle32x4(v436, v436, 0, 2, 4, 6), v_shuffle32x4(v436, v436, 1, 3, 5, 7));
        v440 = v_fadd32x4(v_shuffle32x4(v439, v439, 0, 2, 4, 6), v_shuffle32x4(v439, v439, 1, 3, 5, 7));
        v441 = v_fadd32x4(v_shuffle32x4(v438, v438, 0, 2, 4, 6), v_shuffle32x4(v438, v438, 1, 3, 5, 7));
        v442 = v_shuffle32x4(v_fmul32x4(v401, v401), 0, 0, 1, 2, 7);
        v443 = v_fadd32x4(v_shuffle32x4(v442, v442, 0, 2, 4, 6), v_shuffle32x4(v442, v442, 1, 3, 5, 7));
        v444 = v_fadd32x4(v_shuffle32x4(v443, v443, 0, 2, 4, 6), v_shuffle32x4(v443, v443, 1, 3, 5, 7));
        v445 = rsqrtps(v444);
        v446 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v445, v445), v444), u128(0x3f0000003f000000, 0x3f0000003f000000)), v445, v445), v401);
        v447 = rsqrtps(v441);
        v448 = rsqrtps(v440);
        v449 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v447, v447), v441), u128(0x3f0000003f000000, 0x3f0000003f000000)), v447, v447), v399);
        v450 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v448, v448), v440), u128(0x3f0000003f000000, 0x3f0000003f000000)), v448, v448), v400);
        v451 = v_shuffle32x4(v_fmul32x4(v450, v449), 0, 0, 1, 2, 7);
        v452 = v_shuffle32x4(v_fmul32x4(v446, v450), 0, 0, 1, 2, 7);
        v453 = v_shuffle32x4(v_fmul32x4(v446, v449), 0, 0, 1, 2, 7);
        v454 = v_fadd32x4(v_shuffle32x4(v451, v451, 0, 2, 4, 6), v_shuffle32x4(v451, v451, 1, 3, 5, 7));
        v455 = v_fadd32x4(v_shuffle32x4(v452, v452, 0, 2, 4, 6), v_shuffle32x4(v452, v452, 1, 3, 5, 7));
        v456 = v_fadd32x4(v_shuffle32x4(v453, v453, 0, 2, 4, 6), v_shuffle32x4(v453, v453, 1, 3, 5, 7));
        v457 = v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v456, v456, 0, 2, 4, 6), v_shuffle32x4(v456, v456, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v455, v455, 0, 2, 4, 6), v_shuffle32x4(v455, v455, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v454, v454, 0, 2, 4, 6), v_shuffle32x4(v454, v454, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        if ((~(v457 & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v444, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v441) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v440) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & v_eq32x4(v457, v457)) != 0) {
            self->f0x579_8 = self->f0x579_8 & 0xfb;
            return self->f0x578_8 & 1;
        }
        v458 = movemask32x4(v_fcmp_olt32x4(v401 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v459 = ~(uint8_t)v458;
        if ((v459 & 7) != 0) {
            v391 = (struct s_144182720_33 *)(((uint64_t)v458 & 0xffffffffffffff00) | v459);
            self->f0x579_8 = self->f0x579_8 & 0xfb;
            return self->f0x578_8 & 1;
        }
        v460 = movemask32x4(v_fcmp_olt32x4(v399 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v461 = ~(uint8_t)v460;
        if ((v461 & 7) != 0) {
            v391 = (struct s_144182720_33 *)(((uint64_t)v460 & 0xffffffffffffff00) | v461);
            self->f0x579_8 = self->f0x579_8 & 0xfb;
            return self->f0x578_8 & 1;
        }
        v428 = v_fcmp_olt32x4(v400 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
    }
    v462 = movemask32x4(v428);
    v463 = ~(uint8_t)v462;
    v391 = (struct s_144182720_33 *)(((uint64_t)v462 & 0xffffffffffffff00) | v463);
    if ((v463 & 7) == 0) {
        *(uint128_t *)v188 = v401;
        *(uint128_t *)v195 = v_shuffle32x4(v399, *(uint128_u *)v195, 0, 1, 2, 7);
        *(uint128_t *)v196 = v_shuffle32x4(v400, *(uint128_u *)v196, 0, 1, 2, 7);
    }
    self->f0x579_8 = self->f0x579_8 & 0xfb;
    return self->f0x578_8 & 1;
}

uint64_t class_1465af050::vf28()
{
    if (*(uint8_t *)(this->f0x2d0_64 + 700) == 0) {
        return 0;
    }
    return this->f0x268_64;
}

void class_1465af050::vf35(uint32_t a2)
{
    this->f0x4f0_32 = a2;
    return;
}

int8_t class_1465af050::vf36()
{
    return this->f0x578_8 & 1;
}

int8_t class_1465af050::vf38(void *a2, void *a3)
{
    uint64_t rax;
    struct s_144184960_32 *v1, *v2, *v15, *v21, *v28, *v29, *v51, *v57, *v66, *v73, *v74, *v77, *v98;
    bool v3, v38, v47, v70;
    uint8_t v4, v5, v6, v7, v8, v10, v12, v58, v59, v60, v68, v96, v97, v103;
    uint64_t v9, v53, v55, v64, v65, v67, v69, v72, v83, v86, v88, v99, v102, v104, v105, v106, v107;
    uint128_t v11, v13, v20, v23, v24, v25, v26, v31, v32, v34, v35, v40, v42, v43, v44, v52, v61, v62,
        v63, v78, v79, v81, v82, v84, v85;
    float v14, v22, v27, v30, v33, v36, v37, v41, v45, v46, v48, v49, v50;
    struct s_144184960_33 *v16;
    void *v17, *v56, *v76, *v80;
    uint32_t v18, v54, v71, v87, v95, v100;
    struct s_144e40a00_0 *v19;
    struct s_144e40a00_0 *v39;
    struct s_144184960_36 *v75;
    v256_t v89, v90, v91, v92, v93, v94;
    int32_t v101;
    uint64_t local_ed8;
    uint64_t local_ed0;
    uint8_t local_ec8[48];
    uint8_t local_e98[129];
    uint128_t local_e08;
    uint8_t local_df8[32];
    uint8_t local_dd8[40];
    uint8_t local_db0[1133];
    uint8_t local_938[400];
    uint8_t local_7a8[572];
    uint8_t local_568[40];
    uint8_t local_540[1224];

    v1 = (struct s_144184960_32 *)this->f0x268_64;
    v2 = v1->f0x30_8 != 2 ? NULL : v1;
    v3 = v2 == NULL;
    if (v3) {
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
    } else {
        v8 = v2->f0xfa_8;
        v5 = (v8 == 1) | ((uint8_t)(((rax & 0xffffffffffffff00) | v8) - 5) < 2);
        v9 = VCALL(v2, 144)(v2, 1);
        v10 = v2->f0xfa_8;
        v4 = (uint8_t)(((v9 & 0xffffffffffffff00) | v10) - 7) < 2;
        v6 = v9;
        v7 = (uint8_t)(v10 - 12) < 3;
    }
    v11 = *(uint128_t *)a3;
    v12 = this->f0x579_8 & 1;
    local_ed0 = (uint64_t)a3;
    local_ed8 = (uint64_t)a2;
    v13 = v_fsub32x4(v11, *(uint128_u *)a2);
    if (v12 == 0) {
        v14 = 1.0f;
    } else {
        v15 = (struct s_144184960_32 *)this->f0x268_64;
        if (v15 == NULL || v15->f0x30_8 != 3) {
            v14 = 1.0f;
        } else {
            v16 = (struct s_144184960_33 *)sub_144da10f0(v15->f0x9c_32);
            if (v16 == NULL) {
                v14 = 1.0f;
            } else {
                v17 = (void *)sub_145203960(((void *)(v16->f0x650_64)), ((void *)(v16->f0x660_64)), 68, 1);
                if (v17 == NULL) {
                    v14 = 1.0f;
                } else if (VCALL(v17, 155)(v17)   == 0) {
                    v14 = 1.0f;
                } else {
                    v18 = *(uint32_u *)(VCALL(v17, 155)(v17)   + 156);
                    v19 = (struct s_144e40a00_0 *)sub_1450bb780(v18);
                    if (v19 == NULL) {
                        v20 = 0;
                    } else {
                        sub_144e40a00(v19, local_df8);
                        v20 = *(uint128_t *)local_df8;
                    }
                    v21 = (struct s_144184960_32 *)this->f0x2d0_64;
                    v22 = v21->f0x250_f32;
                    v23 = v_shuffle32x4(v_fmul32x4(v20, *(uint128_u *)(((char *)((void *)v15)) + 80)), 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    v26 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v27 = (f32_max_x86(as_f32((uint32_t)v26), as_f32((uint32_t)v25)) - v22) / (v21->f0x254_f32 - v22);
                    v14 = 0.8f - this->f0x528_f32 + as_f32((uint32_t)v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v27 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v27), 0.5f, 1.0f)), 0, 32)));
                }
            }
        }
    }
    v28 = (struct s_144184960_32 *)this->f0x268_64;
    v29 = (struct s_144184960_32 *)this->f0x2d0_64;
    if (__builtin_expect(!!(v28 == NULL), 0)) {
        v30 = 1.0f;
    } else if (v29->f0x160_8 != 0) {
        v30 = v29->f0x210_f32;
    } else {
        v31 = VCALL(v28, 66)(v28);
        v29 = (struct s_144184960_32 *)this->f0x2d0_64;
        if (!(as_f32((uint32_t)v31) > v29->f0x70_f32)) {
            v30 = 1.0f;
            v28 = (struct s_144184960_32 *)__clobbered_rcx;
        } else {
            v28 = (struct s_144184960_32 *)__clobbered_rcx;
            v30 = v29->f0x210_f32;
        }
    }
    v32 = v_fmul32x4(v13, v13);
    if (v29->f0x209_8 != 1) {
        v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
    } else {
        v34 = v_shuffle32x4(v32, 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
    }
    v36 = as_f32(rsqrtss(as_u32(v33)));
    v37 = f32_fma(f32_fma(v36 * v36 * v33, -0.5f, 0.5f), v36, v36) * v33;
    v38 = 1.1754944e-38f <= v33;
    if (!v3) {
        v39 = (struct s_144e40a00_0 *)sub_1450bb780(v2->f0x9c_32);
        if (v39 == NULL) {
            v40 = 0;
        } else {
            sub_144e40a00(v39, local_df8);
            v40 = *(uint128_t *)local_df8;
            v29 = (struct s_144184960_32 *)this->f0x2d0_64;
        }
        v41 = v29->f0x250_f32;
        v42 = v_shuffle32x4(v_fmul32x4(v40, *(uint128_u *)(((char *)((void *)v2)) + 80)), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = (f32_max_x86(as_f32((uint32_t)(v44 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v44)) - v41) / (v29->f0x254_f32 - v41);
        v46 = f32_min_x86(1.0f, v45);
        v47 = v45 < 0.0f;
        if (v4 == 0) {
            v48 = as_f32(v29->f0x258_32);
        } else {
            v48 = as_f32(v29->f0x25c_32);
        }
        v14 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)v47 & as_u32(v46)), v48 + -1.0f, 1.0f);
        v28 = (struct s_144184960_32 *)__clobbered_rcx;
    }
    v49 = v14 * v30;
    if ((v5 & v6) != 1) {
        v50 = v49 * v29->f0x48_f32;
    } else {
        v50 = v49 * v29->f0x4c_f32;
    }
    if (__builtin_expect(!!(as_f32((uint32_t)-(int32_t)v38 & as_u32(v37)) > v50), 1)) {
        return 0;
    }
    v51 = (struct s_144184960_32 *)this->f0x268_64;
    if (__builtin_expect(!!((v7 | (v51 == NULL)) == 0), 1)) {
        if ((uint32_t)sub_1459cd420(((uint64_t)v28 & 0xffffffffffffff00) | this->f0x2c0_8, this->f0x2c4_32) == 0) {
            this->f0x4e0_32 = 0;
            v28 = (struct s_144184960_32 *)__clobbered_rcx;
        } else {
            v52 = v29->f0x68_64;
            if ((uint8_t)sub_144185630(v51, v52, v_shuffle32x4(v52, v52, 1, 1, 3, 3)) != 0) {
                this->f0x4e0_32 = 0;
                v28 = (struct s_144184960_32 *)__clobbered_rcx;
            } else {
                ((void (*)(FD_ANYARGS))sub_1419e4b80)(1,   &v53);
                v54 = (uint32_t)v53 + this->f0x4e0_32;
                this->f0x4e0_32 = v54;
                v28 = (struct s_144184960_32 *)this->f0x2d0_64;
                if (v54 >= v28->f0x2b4_32) {
                    return 0;
                }
            }
        }
    }
    v55 = sub_1459cd3f0(((uint64_t)v28 & 0xffffffffffffff00) | this->f0x2c0_8, this->f0x2c4_32);
    v56 = (void *)local_ed0;
    if (__builtin_expect(!!((uint8_t)v55 != 0 && this->f0x268_64 != 0), 1)) {
        v57 = (struct s_144184960_32 *)this->f0x2d0_64;
        v58 = v57->f0x31c_8;
        v59 = v58 ^ 1;
        if (__builtin_expect(!!(v58 != 1), 0)) {
            v60 = v59;
        } else {
            *(uint128_t *)local_df8 = 0;
            *(uint64_u *)&local_df8[24] = 127;
            *(uint64_u *)&local_df8[16] = 0xffffffff00000000;
            *(uint32_u *)local_dd8 = 0;
            *(uint32_u *)&local_dd8[12] = 1000;
            sub_1453ab2d0(((struct s_1400016d0_33 *)(this->f0x268_64)), 0, ((struct s_140003fc0_0 *)(local_df8)));
            v61 = *(uint128_t *)local_ed8;
            *(uint8_t *)local_e98 = 0;
            v62 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v63 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v62), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v62, v62), v61));
            v64 = v_truncsats32to16x4(v_ftosi_rtz32x4(v63));
            *(uint128_t *)local_568 = v_shuffle32x4(v_shuffle32x4(v61, v_fmuladd32x4(v_fneg32x4(v63), u128(0x4200000042000000, 0x4200000042000000), v61), 4, 5, 2, 3), ((uint128_t)v64 << 64) | v64, 0, 1, 2, 4);
            v65 = sub_14073fd80();
            v66 = (struct s_144184960_32 *)this->f0x2d0_64;
            v67 = sub_144172e40(local_568, ((struct s_144171d80_32 *)(this->f0x268_64)), v66->f0x320_32, v66->f0x178_f32 * v66->f0x17c_f32, v65, ((uint64_t)(local_df8)), ((uint64_t)(local_e98)), 0);
            v68 = *(uint8_t *)local_e98;
            *(uint32_u *)&local_df8[4] = 0;
            v69 = *(uint64_u *)&local_df8[8];
            v70 = (uint8_t)v67 != 0;
            v71 = v70 ? 0 : (uint32_t)(v68 ^ 1);
            if (v69 != 0) {
                sub_144d9c130(v69);
            }
            if (v70) {
                return 0;
            }
            v60 = (uint8_t)v71 | v59;
            v56 = (void *)local_ed0;
        }
        if ((v60 & 1) == 0) goto L_b42;
    }
    local_e08 = *(uint128_t *)local_ed8;
    if ((uint8_t)sub_144185690(this, &local_e08) != 0) {
        return 0;
    }
L_b42:
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v72);
    if ((this->f0x578_8 & 2) != 0) {
        v73 = (struct s_144184960_32 *)this->f0x2d0_64;
        if ((uint32_t)v72 - this->f0x4cc_32 > v73->f0x44_32) {
            return 0;
        }
        *(uint128_t *)v56 = *(uint128_t *)(((char *)((void *)this)) + 1088);
    } else {
        if (v3) {
            v74 = (struct s_144184960_32 *)this->f0x268_64;
            if (v74 != NULL && v74->f0x30_8 == 3) {
                v75 = (struct s_144184960_36 *)sub_144da10f0(v74->f0x9c_32);
                if (v75 != NULL) {
                    v76 = (void *)sub_145203960(((void *)(v75->f0x650_64)), ((void *)(v75->f0x660_64)), 68, 1);
                    if (v76 != NULL) {
                        VCALL(v76, 155)(v76);
                    }
                }
            }
        }
        *(uint128_t *)local_ec8 = 0;
        *(uint64_u *)&local_ec8[24] = 127;
        *(uint64_u *)&local_ec8[16] = 0xffffffff00000000;
        *(uint32_u *)&local_ec8[32] = 0;
        *(uint32_u *)&local_ec8[44] = 1000;
        v77 = (struct s_144184960_32 *)this->f0x268_64;
        if (v77 != NULL) {
            sub_1453ab2d0(((struct s_1400016d0_33 *)(v77)), 0, ((struct s_140003fc0_0 *)(local_ec8)));
            if (!v3) {
                sub_14416be70(((struct s_1400016d0_33 *)(v2)), ((struct s_140003fc0_0 *)(local_ec8)));
            }
        }
        *(uint128_t *)&local_e98[16] = 0;
        *(uint32_u *)&local_e98[32] = 0;
        *(uint32_u *)&local_e98[44] = 0;
        *(uint8_t *)&local_e98[48] = 0;
        v78 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint64_u *)&local_e98[36] = 0x41200000;
        *(uint128_u *)&local_e98[56] = 0;
        *(uint64_u *)&local_e98[80] = 0;
        *(ptr_u *)local_e98 = (void *)&g_1466e19f8;
        *(uint8_t *)&local_e98[128] = 0;
        *(uint64_u *)&local_e98[72] = 0x8840021c4;
        *(uint8_t *)&local_e98[88] = 4;
        *(ptr_u *)&local_e98[8] = local_ec8;
        v79 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v78), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v78, v78);
        *(uint64_u *)&local_e98[24] = this->vt->vf4(this);
        v80 = (void *)local_ed8;
        v81 = *(uint128_t *)v56;
        v82 = v_fround_rtz32x4(v_fmul32x4(v79, v81));
        v83 = v_truncsats32to16x4(v_ftosi_rtz32x4(v82));
        *(uint128_t *)&local_e98[96] = v_shuffle32x4(v_shuffle32x4(v81, v_fmuladd32x4(v_fneg32x4(v82), u128(0x4200000042000000, 0x4200000042000000), v81), 4, 5, 2, 3), ((uint128_t)v83 << 64) | v83, 0, 1, 2, 4);
        v84 = *(uint128_t *)v80;
        *(uint8_t *)&local_df8[16] = 20;
        *(uint32_u *)&local_938[368] = 0;
        *(uint128_u *)&local_938[376] = 0;
        *(ptr_u *)&local_938[392] = local_7a8;
        *(uint32_u *)&local_938[384] = 6;
        *(uint64_u *)&local_7a8[48] = 128;
        *(uint32_u *)&local_7a8[568] = 0;
        v85 = v_fround_rtz32x4(v_fmul32x4(v79, v84));
        v86 = v_truncsats32to16x4(v_ftosi_rtz32x4(v85));
        *(uint128_t *)&local_e98[112] = v_shuffle32x4(v_shuffle32x4(v84, v_fmuladd32x4(v_fneg32x4(v85), u128(0x4200000042000000, 0x4200000042000000), v84), 4, 5, 2, 3), ((uint128_t)v86 << 64) | v86, 0, 1, 2, 4);
        sub_1451ae520(((struct s_14010a590_0 *)(local_568)));
        if (*(uint8_t *)(*(uint64_u *)local_568 + 30) != 3) {
            memcpy(local_dd8, local_568, 1264);
        } else {
            v87 = *(uint32_u *)&local_568[36];
            *(v256_u *)local_dd8 = *(v256_u *)local_568;
            *(uint64_u *)&local_dd8[32] = 256;
            if (v87 != 0) {
                v88 = (uint64_t)v87 << 2;
                if (v87 >= 257) {
                    *(uint32_u *)&local_dd8[32] = v87;
                }
                memcpy(local_db0, local_540, v88);
                *(uint32_u *)&local_dd8[36] = v87;
            }
            v89 = *(v256_u *)&local_540[1024];
            v90 = *(v256_u *)&local_540[1101];
            v91 = *(v256_u *)&local_540[1088];
            *(v256_u *)&local_db0[1056] = *(v256_u *)&local_540[1056];
            v92 = *(v256_u *)&local_540[1144];
            *(v256_u *)&local_db0[1101] = v90;
            *(v256_u *)&local_db0[1088] = v91;
            *(v256_u *)&local_db0[1024] = v89;
            v93 = *(v256_u *)&local_540[1176];
            *(v256_u *)local_938 = v92;
            v94 = *(v256_u *)&local_540[1192];
            *(v256_u *)&local_938[32] = v93;
            *(v256_u *)&local_938[48] = v94;
        }
        *(ptr_u *)local_dd8 = local_938;
        *(ptr_u *)local_df8 = (void *)&g_1466e1a30;
        if (__builtin_expect(!!((uint8_t)sub_140fef080(((struct s_140fef080_0 *)(local_df8)), ((struct s_140fef080_1 *)(local_e98))) == 0), 0)) {
            this->f0x4c8_32 = v72;
        } else {
            v95 = (uint32_t)v72 - this->f0x4c8_32;
            v96 = this->f0x578_8;
            v97 = v96;
            v98 = (struct s_144184960_32 *)this->f0x2d0_64;
            if ((v96 & 8) == 0) {
                if (v95 > (v98->f0x40_32 * 3) >> 2) {
                    v99 = *(uint64_u *)&g_146df5b88;
                    v100 = v98->f0x180_32;
                    v101 = v98->f0x184_32 - v100;
                    v102 = (uint64_t)(uint32_t)v99 * 0x5cdcfaa7 + (v99 >> 32);
                    *(uint64_u *)&g_146df5b88 = v102;
                    sub_144185950(this, this->f0x70_32, v98->f0x188_32, f32_to_i32_trunc((float)v101 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v102 & 0x7fff)) + v100);
                    v103 = this->f0x578_8 | 8;
                    this->f0x578_8 = v103;
                    v98 = (struct s_144184960_32 *)this->f0x2d0_64;
                    v97 = v103;
                }
            }
            if (v95 > v98->f0x40_32) {
                if (v98->f0x44_32 == 0) {
                    *(ptr_u *)local_df8 = (void *)&g_1465b2370;
                    *(uint64_u *)&local_7a8[48] = 128;
                    *(uint32_u *)&local_938[388] = 0;
                    v104 = *(uint64_u *)&local_938[392];
                    if (__builtin_expect(!!((uint64_t)local_7a8 != v104 && v104 != 0), 1)) {
                        sub_144d9c130(v104);
                    }
                    *(uint32_u *)&local_938[384] = 6;
                    *(uint64_u *)&local_938[392] = 0;
                    sub_144f67c80(((struct s_140095710_0 *)(local_dd8)));
                    *(uint32_u *)&local_ec8[4] = 0;
                    v105 = *(uint64_u *)&local_ec8[8];
                    if (v105 == 0) {
                        return 0;
                    }
                    sub_144d9c130(v105);
                    return 0;
                }
                this->f0x578_8 = v97 | 2;
                *(uint128_t *)(((char *)((void *)this)) + 1088) = *(uint128_t *)v56;
                this->f0x4cc_32 = v72;
            }
        }
        *(ptr_u *)local_df8 = (void *)&g_1465b2370;
        *(uint64_u *)&local_7a8[48] = 128;
        *(uint32_u *)&local_938[388] = 0;
        v106 = *(uint64_u *)&local_938[392];
        if (__builtin_expect(!!((uint64_t)local_7a8 != v106 && v106 != 0), 0)) {
            sub_144d9c130(v106);
        }
        *(uint32_u *)&local_938[384] = 6;
        *(uint64_u *)&local_938[392] = 0;
        ((void (*)(FD_ANYARGS))sub_144f67c80)(local_dd8,   &v73);
        *(uint32_u *)&local_ec8[4] = 0;
        v107 = *(uint64_u *)&local_ec8[8];
        if (v107 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v107,   &v73);
        }
    }
    return 1;
}

uint64_t class_1465af050::vf39(uint64_t x1)
{
    void *v1;
    int8_t v2;

    v1 = (void *)this->f0x268_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    if (*(uint8_t *)(((char *)(v1)) + 48) != 2) {
        return (uint64_t)v1;
    }
    v2 = *(uint8_t *)(((char *)(v1)) + 250);
    if ((uint8_t)(v2 - 12) <= 2) {
        return v2;
    }
    if ((uint8_t)(v2 - 7) <= 1) {
        return v2;
    }
    if (v2 <= 6 && ((uint32_t)98 >> ((uint32_t)v2 & 0x1f)) & 1) {
        return v2;
    }
    return v2;
}

struct s_1438209f0_36 *class_1465af050::vf40()
{
    struct s_144a25650_0 *v1;
    struct s_144a25650_0 *v2;
    struct s_144a255f0_0 *v3;
    struct s_144a255f0_0 *v4;
    struct s_144185570_16 *v5;
    float v6;

    v1 = (struct s_144a25650_0 *)this->f0x548_64;
    if (v1 != NULL) {
        sub_144a25650(v1, *(uint32_u *)(this->f0x2d0_64 + 696));
    }
    v2 = (struct s_144a25650_0 *)this->f0x550_64;
    if (v2 != NULL) {
        sub_144a25650(v2, *(uint32_u *)(this->f0x2d0_64 + 696));
    }
    v3 = (struct s_144a255f0_0 *)this->f0x558_64;
    if (v3 != NULL) {
        sub_144a255f0(v3, *(uint32_u *)(this->f0x2d0_64 + 696));
    }
    v4 = (struct s_144a255f0_0 *)this->f0x560_64;
    if (v4 != NULL) {
        sub_144a255f0(v4, *(uint32_u *)(this->f0x2d0_64 + 696));
    }
    v5 = (struct s_144185570_16 *)this->f0x2d0_64;
    v6 = v5->f0x2b8_f32;
    this->f0x388_32 = ~(uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32);
    return v5;
}

int8_t sub_144185630(void *a1, uint128_t a2, uint128_t a3)
{
    uint128_t local_48;
    uint8_t local_38[16];

    local_48 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_48, local_38);
    return sub_144185d80(local_38, a2, a3);
}

int32_t sub_144185690(struct class_1465af050 *a1, void *a2)
{
    uint32_t v1, v9;
    uint64_t v2, v16, v17;
    v256_t v3, v4, v5, v6, v7, v8;
    struct s_144185690_33 *v10;
    float v11, v13;
    uint128_t v12;
    struct s_140f0a560_0 *v14;
    struct s_1400d0320_1 *v15;
    uint128_t local_db8;
    uint8_t local_da8[40];
    uint8_t local_d80[1224];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    *(uint32_u *)&local_418[368] = 0;
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    sub_140f0a580(((struct s_140f0a580_0 *)(local_da8)));
    if (*(uint8_t *)(*(uint64_u *)local_da8 + 30) != 3) {
        memcpy(local_8b8, local_da8, 1264);
    } else {
        v1 = *(uint32_u *)&local_da8[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_da8;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8b8[32] = v1;
            }
            memcpy(local_890, local_d80, v2);
            *(uint32_u *)&local_8b8[36] = v1;
        }
        v3 = *(v256_u *)&local_d80[1024];
        v4 = *(v256_u *)&local_d80[1101];
        v5 = *(v256_u *)&local_d80[1088];
        *(v256_u *)&local_890[1056] = *(v256_u *)&local_d80[1056];
        v6 = *(v256_u *)&local_d80[1144];
        *(v256_u *)&local_890[1101] = v4;
        *(v256_u *)&local_890[1088] = v5;
        *(v256_u *)&local_890[1024] = v3;
        v7 = *(v256_u *)&local_d80[1176];
        *(v256_u *)local_418 = v6;
        v8 = *(v256_u *)&local_d80[1192];
        *(v256_u *)&local_418[32] = v7;
        *(v256_u *)&local_418[48] = v8;
    }
    *(ptr_u *)local_8b8 = local_418;
    *(uint64_u *)&local_890[1096] = sub_14073fd80();
    *(uint64_u *)&local_890[1104] = 0x400000;
    v9 = a1->f0x1c_32;
    if (__builtin_expect(!!((uint8_t)sub_141cb4230(v9) != 0), 0)) {
        v10 = (struct s_144185690_33 *)a1->f0x2d0_64;
        v11 = as_f32(v10->f0x17c_32);
    } else if ((uint8_t)sub_140005970(((uint64_t)v9 & 0xffffffffffffff00) | a1->f0x2c0_8) == 0) {
        v10 = (struct s_144185690_33 *)a1->f0x2d0_64;
        v11 = as_f32(v10->f0x17c_32);
    } else {
        v11 = 1.0f;
        v10 = (struct s_144185690_33 *)a1->f0x2d0_64;
    }
    v13 = v11 * v10->f0x174_f32 * v10->f0x178_f32;
    v12 = *(uint128_t *)a2;
    v14 = (struct s_140f0a560_0 *)sub_144febb80(local_8b8);
    *(uint128_t *)local_da8 = v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0);
    local_db8 = v12;
    sub_140f0a560(v14, &local_db8, local_da8);
    *(uint8_t *)&local_890[1129] = 1;
    v15 = (struct s_1400d0320_1 *)a1->f0x258_64;
    if (v15 != NULL) {
        sub_144f64030(((struct s_140095710_0 *)(local_8b8)), v15, 224);
    }
    v16 = sub_1400d0610(((struct s_140095710_0 *)(local_8b8)), 0);
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v17 = *(uint64_u *)&local_418[392];
    if (__builtin_expect(!!((uint64_t)local_288 != v17 && v17 != 0), 0)) {
        sub_144d9c130(v17);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
    return v16;
}

void sub_144185950(struct class_1465af050 *a1, float a2, float a3, uint32_t a4)
{
    a1->f0x52c_32 = as_u32(a2);
    a1->f0x530_32 = as_u32(a3);
    a1->f0x4d0_32 = a4;
    a1->f0x4d4_32 = 0;
    a1->f0x578_8 = a1->f0x578_8 | 0x10;
    return;
}

int8_t sub_144185980(struct s_144185980_0 *a1, void *a2, uint128_t a3, uint128_t a4)
{
    uint64_t v1;
    uint8_t v2;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v69, v70;
    struct s_144185980_32 *v5;
    float v68, v71;

    v1 = *(uint64_u *)&g_14a94d9f0;
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = *(uint128_t *)a2;
        v4 = insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)as_u128(tanf(a1->f0x50_f32 * 0.008726646f)))), 0, 32);
        v5 = (struct s_144185980_32 *)sub_144e3bfa0(((void *)(v1)));
        v6 = *(uint128_t *)(((char *)((void *)v5)) + 128);
        v7 = *(uint128_t *)(((char *)((void *)v5)) + 176);
        v8 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)v5)) + 144), v4, 0, 4, 2, 3);
        v9 = *(uint128_t *)a1;
        v10 = *(uint128_t *)(((char *)((void *)a1)) + 48);
        v11 = v_shuffle32x4(*(uint128_t *)&a1->f0x20_32, 0, 0, 4, 1, 5);
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v10);
        v14 = *(uint128_u *)&a1->f0x10_32 ^ u128(0x8000000080000000, 0x8000000080000000);
        v15 = v_shuffle32x4(v9, v14, 0, 4, 1, 5);
        v16 = a1->f0x28_32;
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = (uint32_t)v13;
        v19 = a1->f0x10_32;
        v20 = a1->f0x20_32;
        v21 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v9, v14, 2, 6, 3, 7), v17, 0, 4, 1, 5), 0, 0, 1, 2, 7), v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v15, v11, 2, 6, 3, 7), v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v15, v11, 0, 4, 1, 5))));
        v22 = a1->f0x0_32;
        v23 = a1->f0x14_32;
        v24 = v_fneg32x4(*(uint128_t *)(((char *)((void *)v5)) + 160));
        v25 = a1->f0x24_32;
        v26 = a1->f0x4_32;
        v27 = v_fneg32x4(v7);
        v28 = v_fmuladd32x4(v27, u128(0x8000000080000000, 0x8000000080000000), v_fmuladd32x4(v8, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v6))));
        v29 = a1->f0x18_32;
        v30 = a1->f0x8_32;
        v31 = v_fmuladd32x4(v27, u128(0x8000000080000000, 0x8000000080000000), v_fmuladd32x4(v8, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v6))));
        v32 = v5->f0x3c_32;
        v33 = v5->f0x0_32;
        v34 = v_fmuladd32x4(v27, u128(0x8000000080000000, 0x8000000080000000), v_fmuladd32x4(v8, v17, v_fmuladd32x4(v24, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v6))));
        v35 = (uint32_t)v21;
        v36 = v5->f0x8_32;
        v37 = v5->f0xc_32;
        v38 = v5->f0x2c_32;
        v39 = v5->f0x14_32;
        v40 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v21, v21, 1, 1, 5, 5), v7), v_fmuladd32x4(v24, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v6))));
        v41 = v5->f0x4_32;
        v42 = v5->f0x1c_32;
        v43 = v5->f0x10_32;
        v44 = v_fmuladd32x4(v40, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v28))));
        v45 = v5->f0x18_32;
        v46 = v5->f0x24_32;
        v47 = v5->f0x20_32;
        v48 = v_fmuladd32x4(v40, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v28))));
        v49 = v5->f0x28_32;
        v50 = v5->f0x34_32;
        v51 = v5->f0x30_32;
        v52 = v_fmuladd32x4(v40, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v28))));
        v53 = v5->f0x38_32;
        v54 = *(uint128_t *)(((char *)((void *)v5)) + 528);
        v55 = *(uint128_t *)(((char *)((void *)v5)) + 512);
        v56 = (uint32_t)v44;
        v57 = *(uint128_t *)(((char *)((void *)v5)) + 544);
        v58 = v_fmuladd32x4(v40, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v28))));
        v59 = *(uint128_t *)(((char *)((void *)v5)) + 560);
        v60 = (uint32_t)v48;
        v61 = (uint32_t)v52;
        v62 = (uint32_t)v58;
        v63 = (uint32_t)v3;
        v64 = v_fmuladd32x4(v_fmuladd32x4(v57, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v55, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v52, v52, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), v54)))), v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_fmuladd32x4(v_fmuladd32x4(v57, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v55, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v44, v44, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), v54)))), v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v57, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v55, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v48, v48, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v48, v48, 1, 1, 5, 5), v54)))), v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_fmuladd32x4(v57, v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v55, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v58, v58, 3, 3, 7, 7), v_fmul32x4(v54, v_shuffle32x4(v58, v58, 1, 1, 5, 5))))))));
        v65 = v_shuffle32x4(v64, v64, 3, 3, 7, 7);
        v66 = rcpps(v65);
        v67 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v66, v65, u128(0xbf800000bf800000, 0xbf800000bf800000))), v66, v66), v64);
        v68 = as_f32((uint32_t)v67) / (float)*(int32_u *)&g_1499fecf8;
        v69 = insert128(v67, as_u32(v68), 0, 32);
        if (as_f32((uint32_t)a3) >= v68) {
            v2 = 0;
        } else {
            v70 = v_shuffle32x4(v67, v67, 1, 1, 3, 3);
            v71 = as_f32((uint32_t)v70) / (float)*(int32_u *)&g_1499fecfc;
            v2 = !(v71 >= as_f32((uint32_t)a4)) & (uint8_t)(v_fcmp_ugt32x4(a4, v69) & v_fcmp_ugt32x4(insert128(v70, as_u32(v71), 0, 32), a3));
        }
    }
    return v2;
}

int8_t sub_144185d80(void *a1, uint128_t a2, uint128_t a3)
{
    uint64_t v1;
    uint8_t v2;
    struct s_144f1d350_0 *v3;
    float v4, v5;
    uint8_t local_48[8];
    uint128_t local_38;

    v1 = *(uint64_u *)&g_14a94d9f0;
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = (struct s_144f1d350_0 *)sub_144e3bfa0(((void *)(v1)));
        local_38 = *(uint128_t *)a1;
        sub_144f1d2e0(v3, local_48, ((struct s_140005a50_0 *)(&local_38)));
        v4 = *(float_u *)local_48 / (float)*(int32_u *)&g_1499fecf8;
        if (as_f32((uint32_t)a2) >= v4) {
            v2 = 0;
        } else {
            v5 = *(float_u *)&local_48[4] / (float)*(int32_u *)&g_1499fecfc;
            v2 = !(v5 >= as_f32((uint32_t)a3)) & (uint8_t)(v_fcmp_ugt32x4(a3, (uint128_t)as_u32(v4)) & v_fcmp_ugt32x4((uint128_t)as_u32(v5), a2));
        }
    }
    return v2;
}

void sub_144185e30(void *a1, uint8_t a2, void *a3)
{
    v256_t v1, v5;
    void *v2, *v3;
    uint64_t v4;

    v1 = *(v256_u *)(((char *)(a1)) + 64);
    v2 = ((char *)(a3)) + 32;
    *(v256_u *)v2 = *(v256_u *)(((char *)(a1)) + 96);
    *(v256_u *)a3 = v1;
    if ((a2 & 1) != 0) {
        if (sub_145073c10() != 0) {
            v3 = *(ptr_u *)(((char *)(sub_145073c10())) + 2320);
            if (v3 != NULL) {
                v4 = ((uint64_t)(sub_141144c00(((struct s_1405cb100_0 *)(((char *)(v3)) + 408)))));
                v5 = *(v256_u *)(v4 + 48);
                *(v256_u *)a3 = *(v256_u *)(v4 + 16);
                *(v256_u *)v2 = v5;
            }
        }
    }
    return;
}

void class_1465af050::sub_144185ea0()
{
    struct class_1465af050 *self = this;
    uint64_t v1, v5, v33, v60, v61, v63, v69, v70, v98, v100, v149, v152, v163, v185, v187, v198, v201,
        v204, v223, v227, v239, v240, v241;
    struct s_144185ea0_32 *v2, *v15, *v94;
    uint32_t v3, v71, v97, v190, v203, v206, v207, v217, v229, v242;
    int32_t v4, v64;
    struct s_144185ea0_33 *v6, *v7, *v9, *v25, *v99, *v186, *v188, *v218;
    struct s_1450bc1b0_1 *v8;
    bool v10;
    uint8_t v11, v12, v66, v67, v73, v74, v181, v220;
    void *v13, *v38, *v95, *v172, *v189, *v205, *v208, *v209, *v213, *v225, *v228, *v230, *v231, *v235,
        *v238;
    uint128_t v14, v17, v20, v21, v22, v26, v27, v28, v29, v30, v31, v32, v34, v35, v37, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v75,
        v76, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v96, v101, v102, v104,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v129, v130, v131, v132, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v143, v144, v145, v146, v147, v148, v150, v151, v153, v154, v155, v156, v157,
        v158, v159, v160, v161, v162, v164, v165, v166, v167, v168, v169, v170, v171, v173, v174, v175,
        v176, v177, v178, v182, v183, v184, v193, v194, v195, v196, v197, v199, v200, v202, v221, v222,
        v224, v226;
    float v16, v19, v23, v24, v36, v62, v65, v68, v72, v77, v78, v79, v103, v105, v128, v133, v179, v180;
    struct s_144e40a00_0 *v18;
    struct s_1453ab2d0_0 *v191;
    struct s_144185ea0_36 *v192;
    v256_t v210, v211, v212, v214, v215, v216, v232, v233, v234, v236, v237;
    struct s_14416be70_0 *v219;
    uint32_t local_19ec;
    uint32_t local_19e8;
    uint32_t local_19e4;
    uint64_t local_19e0;
    uint8_t local_19d8[8];
    uint64_t local_19d0;
    uint64_t local_19c8;
    uint64_t local_19c0;
    uint128_t local_19b8;
    uint128_t local_19a8;
    uint8_t local_1998[208];
    uint8_t local_18c8[64];
    uint128_t local_1888;
    uint128_t local_1878;
    uint128_t local_1868;
    uint8_t local_1858[146];
    uint8_t local_17b8[129];
    uint128_t local_1728;
    uint128_t local_1718;
    uint128_t local_1708;
    uint8_t local_16f8[32];
    uint8_t local_16d8[40];
    uint8_t local_16b0[992];
    uint8_t local_12d0[32];
    uint8_t local_12b0[88];
    uint8_t local_1258[32];
    uint8_t local_1238[372];
    uint8_t local_10c0[24];
    uint8_t local_10a8[572];
    uint8_t local_e68[17];
    uint8_t local_e48[40];
    uint8_t local_e20[1024];
    uint8_t local_a20[120];
    uint8_t local_9a8[372];
    uint8_t local_830[24];
    uint8_t local_818[572];
    uint8_t local_5d8[40];
    uint8_t local_5b0[1024];
    uint8_t local_1b0[120];
    uint8_t local_138[80];

    __chkstk();
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (struct s_144185ea0_32 *)self->f0x2d0_64;
    v3 = v2->f0x30_32;
    v4 = v2->f0x34_32 - v3;
    v5 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    self->f0x4c0_32 = f32_to_i32_trunc((float)v4 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v5 & 0x7fff)) + v3;
    v6 = (struct s_144185ea0_33 *)self->f0x268_64;
    if (v2->f0x3c_8 == 1) {
        v7 = v6->f0x30_8 == 3 ? v6 : NULL;
        v2 = (struct s_144185ea0_32 *)sub_14520d610();
        if ((void *)v7 == v2) {
            v2 = (struct s_144185ea0_32 *)sub_144ea4d00();
            v8 = (struct s_1450bc1b0_1 *)v2->f0xe8_64;
            if (v8 != NULL) {
                ((void (*)(FD_ANYARGS))sub_1450bc1b0)(((char *)((void *)self)) + 608, v8,   &v2);
                v6 = (struct s_144185ea0_33 *)self->f0x268_64;
            }
        }
    }
    v9 = v6->f0x30_8 == 2 ? v6 : NULL;
    v10 = v9 == NULL;
    if (v10) {
        *(uint64_u *)local_19d8 = 0;
        v11 = 0;
    } else {
        v12 = v9->f0xfa_8;
        *(uint64_u *)local_19d8 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((uint8_t)(v12 - 12) < 3);
        v11 = (v12 == 1) | ((uint8_t)((((uint64_t)v2 & 0xffffffffffffff00) | v12) - 5) < 2);
    }
    v13 = (void *)v6->f0x0_64;
    *(uint128_t *)&local_1998[144] = *(uint128_t *)(((char *)((void *)v6)) + 80);
    v14 = VTCALL(v13, 66)(v6);
    v15 = (struct s_144185ea0_32 *)self->f0x2d0_64;
    if (v15->f0x160_8 != 1) {
        v16 = v15->f0x70_f32;
        if (!(as_f32((uint32_t)v14) > v16)) {
            v14 = 0x3f800000;
        } else {
            self->f0x4f4_f32 = v16;
            self->f0x4f8_32 = v15->f0x90_32;
            v14 = insert128(v14, as_u32(as_f32((uint32_t)v14) * v15->f0x210_f32 / v16), 0, 32);
        }
    } else {
        self->f0x508_f32 = as_f32((uint32_t)v14) * self->f0x508_f32;
    }
    if (v10) {
        v17 = 0x3f800000;
    } else {
        v18 = (struct s_144e40a00_0 *)sub_1450bb780(v9->f0x9c_32);
        if (__builtin_expect(!!(v18 == NULL), 0)) {
            v19 = 0.0f;
        } else {
            v20 = *(uint128_t *)(((char *)((void *)v9)) + 80);
            sub_144e40a00(v18, &local_1708);
            v21 = v_shuffle32x4(v_fmul32x4(v20, local_1708), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v15 = (struct s_144185ea0_32 *)self->f0x2d0_64;
            v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
        }
        v23 = v15->f0x250_f32;
        v24 = (f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19) - v23) / (v15->f0x254_f32 - v23);
        v17 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v24 < 0.0f) & as_u32(f32_min_x86(1.0f, v24))), v15->f0x260_f32 + -1.0f, 1.0f));
    }
    if (__builtin_expect(!!(v15->f0x208_8 == 1), 0)) {
        v25 = (struct s_144185ea0_33 *)self->f0x268_64;
        v26 = *(uint128_t *)(((char *)((void *)v25)) + 112);
        v27 = *(uint128_t *)&v25->f0x40_32;
        v28 = *(uint128_t *)(((char *)((void *)v25)) + 80);
        v29 = *(uint128_t *)&v25->f0x60_32;
        v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        if (v15->f0x168_8 == 1) {
            v31 = v_select32x4(v_eq32x4(v_sub32x4(u128(0x200000002, 0x200000002), v_eq32x4(v30, v30)) & u128(0x200000002, 0x200000002), 0), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v32 = v_fmuladd32x4(v_fneg32x4(v27), u128(0xb3bbbd2eb3bbbd2e, 0xb3bbbd2eb3bbbd2e), v_fmul32x4(v28, v31));
            v27 = v_fmuladd32x4(v28, u128(0xb3bbbd2eb3bbbd2e, 0xb3bbbd2eb3bbbd2e), v_fmul32x4(v31, v27));
            v28 = v32;
        }
        v33 = *(uint64_u *)atan2f;
        v34 = ((fn_t)v33)(v28 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v28, v28, 1, 1, 3, 3));
        v35 = ((fn_t)v33)(v29, v27);
        v36 = as_f32((uint32_t)v_shuffle64x2(v28, v28, 1, 2));
        v37 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v36) ^ 0x80000000), v36) + -1.0f), v35, v34);
        v38 = (void *)sub_144e76200();
        VCALL(v38, 24)(v38, &local_1718);
        v39 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v26), local_1718);
        v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = rsqrtps(v42);
        v44 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v42), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v39), 0x3f800000);
        v45 = v_fmul32x4(v28, v28);
        v46 = v_fmul32x4(v44, v44);
        v47 = v_fmul32x4(v28, v44);
        v48 = (uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))));
        v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
        v51 = rsqrtps(v50);
        v52 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v_shuffle32x4(v48, v48, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v53 = v52 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v54 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v53);
        v55 = rsqrtps(v54);
        v56 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v54) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v54);
        v57 = v_fmul32x4(v52, v52);
        v58 = v_fmuladd32x4(v_fmul32x4(v57, v57), v_fmuladd32x4(v53, v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v53, v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v59 = v_select32x4(v52, v_fmuladd32x4(v_fneg32x4(v58), v56, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v58, v56)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v60 = sub_145b58c10(((struct s_1400016d0_33 *)(self->f0x268_64)), 0);
        v61 = *(uint64_u *)&g_146df5b88;
        v15 = (struct s_144185ea0_32 *)self->f0x2d0_64;
        v62 = v15->f0x16c_f32;
        v63 = (uint64_t)(uint32_t)v61 * 0x5cdcfaa7 + (v61 >> 32);
        *(uint64_u *)&g_146df5b88 = v63;
        v64 = (uint32_t)v63 & 0x7fff;
        v65 = (float)v64;
        if ((uint8_t)v60 == 0) {
            *(uint32_u *)local_e68 = 0;
            local_1728 = v_shuffle32x4((uint128_t)as_u32(v62), (uint128_t)as_u32(v62), -1, 4, -1, -1);
            if ((uint8_t)sub_14417bc60(local_e68, insert128(v17, as_u32(f32_fma(v62 * 6.103702e-5f, v65, -v62)), 0, 32), v59, v15->f0x170_f32 * 0.017453292f, ((uint64_t)(&local_1728))) == 0) {
                return;
            }
            v66 = v11 | self->f0x579_8;
        } else {
            v67 = self->f0x579_8;
            if (((v67 & 1) != 0 && (v68 = as_f32((uint32_t)v59) * 57.295776f, 25.0f > as_f32((uint32_t)v_select32x4(insert128(v59, (uint32_t)-(int32_t)(v68 < 0.0f), 0, 32), insert128(0x42652ee0, as_u32(f32_fma(-as_f32((uint32_t)v59), 57.295776f, -0.0f)), 0, 32), insert128(v59, as_u32(v68), 0, 32))))) || v15->f0x20c_8 == 1) {
                self->f0x578_8 = self->f0x578_8 | 0x80;
                v69 = v63 >> 32;
                v70 = (uint64_t)(uint32_t)v63 * 0x5cdcfaa7 + v69;
                *(uint64_u *)&g_146df5b88 = v70;
                v71 = (uint32_t)v70 & 0x7fff;
                v63 = v71;
                v60 = (v69 & 0xffffffffffffff00) | (uint8_t)(2 - (v71 < 0x3fff));
            }
            v72 = v62 * 3.051851e-5f;
            v73 = v15->f0x168_8;
            if (__builtin_expect(!!((((uint8_t)v60 == 2) & v73) != 0), 1)) {
                v74 = 1;
            } else {
                v74 = (v73 ^ 1) & ((uint8_t)v60 == 1);
            }
            *(uint32_u *)local_e68 = 0;
            v75 = (uint128_t)as_u32(v72 * v65);
            local_1868 = v_shuffle32x4((uint128_t)as_u32(v72), (uint128_t)v15->f0x16c_32, -1, 4, -1, -1);
            v76 = (uint128_t)as_u32(v15->f0x170_f32 * 0.017453292f);
            if (v74 != 0) {
                v75 = v75 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            if ((uint8_t)sub_14417bc60(local_e68, v75, v59, v76, ((uint64_t)(&local_1868))) == 0) {
                return;
            }
            v66 = v11 | v67;
        }
        v77 = *(float_u *)local_e68;
        if ((v66 & 1) != 0 && v77 > v15->f0x264_f32 * 0.017453292f) {
            self->f0x4f4_f32 = as_f32((uint32_t)v17) * v15->f0x70_f32;
        }
        v78 = as_f32((uint32_t)v37) + v77;
        v79 = as_f32((uint32_t)v_select32x4(insert128(v37, (uint32_t)-(int32_t)(v78 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v78 + 3.1415927f), insert128(v37, as_u32(v78), 0, 32), insert128(v37, as_u32(v78 + 6.2831855f), 0, 32)), insert128(v37, as_u32(v78 + -6.2831855f), 0, 32)));
        v80 = (uint128_t)as_u32(v79 * 0.63661975f);
        v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
        v82 = (v81 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v83 = v_ftosi_rtz32x4(v_fadd32x4(v81, v82));
        v84 = v_sitof32x4(v83);
        v85 = v_fmuladd32x4(v84, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v84, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v79), (uint128_t)as_u32(v79), 0, 0, 0, 0)));
        v86 = v_fmul32x4(v85, v85);
        v87 = v_fmuladd32x4(v86, v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v88 = v_fmuladd32x4(v_fmul32x4(v86, v85), v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v85);
        v89 = v83 & u128(0x100000001, 0x100000001);
        v90 = v_select32x4(v_sub32x4(0, v89), v88, v87);
        v91 = v_select32x4(v_eq32x4(v89, 0), v88, v87);
        *(uint128_t *)&local_1998[144] = v_shuffle32x4(v_shuffle32x4(0, v_select32x4(v_eq32x4(v83 & u128(0x200000002, 0x200000002), 0), v91 ^ u128(0x8000000080000000, 0x8000000080000000), v91), 4, 1, 2, 3), v_select32x4(v_eq32x4(v_sub32x4(v83, v_eq32x4(v82, v82)) & u128(0x200000002, 0x200000002), 0), v90, v90 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
    }
    sub_144188bb0(((void *)(self->f0x268_64)), v15->f0x2bd_8, local_18c8);
    v92 = *(uint128_t *)local_18c8;
    v93 = self->vt->vf39(self);
    v94 = (struct s_144185ea0_32 *)self->f0x2d0_64;
    local_19ec = v93;
    if (__builtin_expect(!!(v94->f0x160_8 != 0), 0)) {
        local_19ec = as_u32(as_f32((uint32_t)v14) * as_f32(local_19ec));
    }
    if (v94->f0x38_32 == 0) {
        return;
    }
    v95 = ((char *)((void *)self)) + 1056;
    *(uint128_t *)&local_1998[128] = v92;
    local_19e8 = v14;
    *(ptr_u *)&local_1998[72] = v95;
    *(ptr_u *)&local_1998[120] = ((char *)((void *)self)) + 1120;
    *(ptr_u *)&local_1998[112] = local_830;
    local_19c0 = (uint64_t)local_818;
    *(ptr_u *)&local_1998[104] = local_a20;
    *(ptr_u *)&local_1998[96] = local_12d0;
    local_19c8 = (uint64_t)local_9a8;
    local_19a8 = u128(0x100000001, 0x100000001);
    *(ptr_u *)&local_1998[88] = local_1258;
    *(ptr_u *)&local_1998[80] = local_10c0;
    local_19d0 = (uint64_t)local_10a8;
    *(ptr_u *)&local_1998[64] = local_12b0;
    local_19e0 = (uint64_t)local_1238;
    *(ptr_u *)&local_1998[56] = local_1b0;
    *(ptr_u *)&local_1998[48] = local_138;
    local_19b8 = u128(0x200000002, 0x200000002);
    *(uint128_t *)&local_1998[192] = 0;
    v96 = *(uint128_t *)local_18c8;
    *(uint64_u *)&local_1998[176] = 0x3f8000003f800000;
    *(uint64_u *)&local_1998[184] = 0x3f8000003f800000;
    *(uint128_t *)&local_1998[160] = v96;
    *(uint64_u *)&local_18c8[32] = 0x3f0000003f000000;
    *(uint64_u *)&local_18c8[40] = 0x3f0000003f000000;
    *(uint64_u *)&local_18c8[48] = 0;
    *(uint64_u *)&local_18c8[56] = 0x3f800000;
    *(uint64_u *)&local_18c8[16] = 0x200000002;
    *(uint64_u *)&local_18c8[24] = 0x200000002;
    v97 = 0;
    v98 = (uint64_t)local_830;
    do {
        v99 = (struct s_144185ea0_33 *)self->f0x268_64;
        v100 = *(uint64_u *)atan2f;
        v101 = v99->f0x40_32;
        v102 = v99->f0x60_32;
        v103 = v99->f0x58_f32;
        v104 = ((fn_t)v100)(*(uint128_u *)(((char *)((void *)v99)) + 80) ^ u128(0x8000000080000000, 0x8000000080000000), v99->f0x54_32);
        v105 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v103) ^ 0x80000000), v103) + -1.0f), ((fn_t)v100)(v102, v101), v104));
        v106 = (uint128_t)as_u32(v105 * 0.63661975f);
        v107 = v_shuffle32x4(v106, v106, 0, 0, 0, 0);
        v108 = v_ftosi_rtz32x4(v_fadd32x4(v107, (v107 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_18c8[32]));
        v109 = v_sitof32x4(v108);
        v110 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v109, v_fmuladd32x4(v109, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v105), (uint128_t)as_u32(v105), 0, 0, 0, 0)));
        v111 = v_fmul32x4(v110, v110);
        v112 = v_fmuladd32x4(v_fmul32x4(v111, v110), v_fmuladd32x4(v111, v_fmuladd32x4(v111, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v110);
        v113 = v108 & local_19a8;
        v114 = local_19b8;
        v115 = v_fmuladd32x4(v111, v_fmuladd32x4(v111, v_fmuladd32x4(v111, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v116 = v_select32x4(v_eq32x4(v113, 0), v112, v115);
        v117 = v_select32x4(v_sub32x4(0, v113), v112, v115);
        v118 = *(uint128_t *)&local_1998[144];
        v119 = v_select32x4(v_eq32x4(v108 & v114, 0), v116, v116 ^ u128(0x8000000080000000, 0x8000000080000000));
        v120 = v_select32x4(v_eq32x4(v_sub32x4(v108, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v114, 0), v117, v117 ^ u128(0x8000000080000000, 0x8000000080000000));
        v121 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v119, v_fmul32x4(v120, 0x3f80000000000000));
        v122 = *(uint128_t *)&local_1998[176];
        v123 = v_fmuladd32x4(v119, 0x3f80000000000000, v_fmul32x4(v120, 0x3f800000));
        v124 = *(uint128_t *)&local_1998[192];
        v125 = v_fmuladd32x4(v_fneg32x4(v124), v121, *(uint128_u *)&local_18c8[48]);
        v126 = v_fmuladd32x4(v124, u128(0x3f800000, 0x0), v_fmul32x4(v121, v122));
        v127 = v_fmuladd32x4(v_fneg32x4(v125), v124, v_fmul32x4(v123, v122));
        v128 = self->f0x4f4_f32;
        v129 = (uint128_t)as_u32(as_f32((uint32_t)v14) * v128);
        v130 = v_fmuladd32x4(v_fneg32x4(v118), v_shuffle32x4(v129, v129, 0, 0, 0, 0), v92);
        *(uint128_t *)v95 = v130;
        self->f0x428_f32 = as_f32((uint32_t)v_shuffle64x2(v130, v130, 1, 2)) + as_f32(local_19ec);
        v131 = v_shuffle32x4(v_fmul32x4(v126, v118), 0, 0, 1, 2, 7);
        v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
        v133 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7)));
        if (!(0.0f > v133)) {
            v134 = v127;
            v135 = v126;
        } else {
            v136 = *(uint128_t *)&local_18c8[16];
            v137 = v_sitof32x4(v136);
            v138 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v137, v_fmuladd32x4(v137, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
            v139 = v_fmul32x4(v138, v138);
            v140 = v_fmuladd32x4(v139, v_fmuladd32x4(v139, v_fmuladd32x4(v139, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v141 = local_19b8;
            v142 = v_fmuladd32x4(v_fmul32x4(v139, v138), v_fmuladd32x4(v139, v_fmuladd32x4(v139, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v138);
            v143 = v136 & local_19a8;
            v144 = v_select32x4(v_eq32x4(v143, 0), v142, v140);
            v145 = v_select32x4(v_sub32x4(0, v143), v142, v140);
            v146 = v_select32x4(v_eq32x4(v136 & v141, 0), v144, v144 ^ u128(0x8000000080000000, 0x8000000080000000));
            v147 = v_select32x4(v_eq32x4(v141 & v_sub32x4(v136, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v145, v145 ^ u128(0x8000000080000000, 0x8000000080000000));
            v134 = v_fmuladd32x4(v126, v146, v_fmul32x4(v147, v127));
            v135 = v_fmuladd32x4(v_fneg32x4(v127), v146, v_fmul32x4(v147, v126));
        }
        v148 = v_fmul32x4(v125, *(uint128_u *)&local_1998[176]);
        v149 = *(uint64_u *)&g_146df5b88;
        local_19e4 = v97;
        v150 = v_fmuladd32x4(v123, *(uint128_u *)&local_1998[192], v148);
        v151 = *(uint128_t *)v95;
        if (__builtin_expect(!!(!(f32_max_x86(as_f32(as_u32(v133) ^ 0x80000000), v133) > 0.9f)), 0)) {
            v152 = (uint64_t)local_1998;
        } else {
            v149 = (uint64_t)(uint32_t)v149 * 0x5cdcfaa7 + (v149 >> 32);
            if (__builtin_expect(!!((int32_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v149 & 0x7fff) * 0.00030517578f) < 6), 1)) {
                v153 = local_19b8;
                v154 = local_19a8 & u128(0x100000001, 0x100000001);
                v155 = v_select32x4(v_eq32x4(v154, 0), u128(0xbf3504f3bf3504f3, 0xbf3504f3bf3504f3), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3));
                v156 = u128(0x100000001, 0x100000001);
                v157 = v_select32x4(v_sub32x4(0, v154), u128(0xbf3504f3bf3504f3, 0xbf3504f3bf3504f3), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3));
                v158 = v_select32x4(v_eq32x4(v153 & u128(0x100000001, 0x100000001), 0), v155, v155 ^ u128(0x8000000080000000, 0x8000000080000000));
            } else {
                v153 = local_19b8;
                v156 = u128(0xffffffffffffffff, 0xffffffffffffffff);
                v157 = u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3);
                v158 = v_select32x4(v_eq32x4(v153, 0), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), u128(0xbf3504f3bf3504f3, 0xbf3504f3bf3504f3));
            }
            v159 = v_select32x4(v_eq32x4(v_sub32x4(v156, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v153, 0), v157, v157 ^ u128(0x8000000080000000, 0x8000000080000000));
            v14 = local_19e8;
            v152 = (uint64_t)local_1998;
            v92 = *(uint128_t *)&local_1998[128];
            v160 = v_fmuladd32x4(v135, v158, v_fmul32x4(v159, v134));
            v135 = v_fmuladd32x4(v_fneg32x4(v134), v158, v_fmul32x4(v159, v135));
            v134 = v160;
        }
        v161 = *(uint128_t *)&local_1998[160];
        v162 = self->f0x508_32;
        v163 = (uint64_t)(uint32_t)v149 * 0x5cdcfaa7 + (v149 >> 32);
        v164 = (uint128_t)as_u32(as_f32((uint32_t)v14) * (v128 + self->f0x4f8_f32));
        v165 = v_fsub32x4(v151, v161);
        v166 = v_fmuladd32x4(v150, v_shuffle32x4(v162, v162, 0, 0, 0, 0), v_fmuladd32x4(v135, v_shuffle32x4(v164, v164, 0, 0, 0, 0), v_fmuladd32x4(0, v134, v151)));
        v167 = v_shuffle32x4(v_fmul32x4(v127, v165), 0, 0, 1, 2, 7);
        v168 = v_shuffle32x4(v_fmul32x4(v126, v165), 0, 0, 1, 2, 7);
        v169 = v_shuffle32x4(v_fmul32x4(v150, v165), 0, 0, 1, 2, 7);
        v170 = v_fadd32x4(v_shuffle32x4(v169, v168, 0, 2, 4, 6), v_shuffle32x4(v169, v168, 1, 3, 5, 7));
        v171 = v_fadd32x4(v_shuffle32x4(v167, v168, 0, 2, 4, 6), v_shuffle32x4(v167, v168, 1, 3, 5, 7));
        v172 = ((char *)((void *)self)) + 1072;
        *(uint128_t *)v172 = v166;
        *(uint128_t *)(((char *)((void *)self)) + 1104) = v_fadd32x4(v_shuffle32x4(v171, v170, 0, 2, 4, 6), v_shuffle32x4(v171, v170, 1, 3, 5, 7));
        v173 = v_fsub32x4(v166, v161);
        v174 = v_shuffle32x4(v_fmul32x4(v173, v127), 0, 0, 1, 2, 7);
        v175 = v_shuffle32x4(v_fmul32x4(v173, v126), 0, 0, 1, 2, 7);
        v176 = v_shuffle32x4(v_fmul32x4(v173, v150), 0, 0, 1, 2, 7);
        v177 = v_fadd32x4(v_shuffle32x4(v176, v175, 0, 2, 4, 6), v_shuffle32x4(v176, v175, 1, 3, 5, 7));
        v178 = v_fadd32x4(v_shuffle32x4(v174, v175, 0, 2, 4, 6), v_shuffle32x4(v174, v175, 1, 3, 5, 7));
        *(uint128_t *)&self->f0x460_32 = v_fadd32x4(v_shuffle32x4(v178, v177, 0, 2, 4, 6), v_shuffle32x4(v178, v177, 1, 3, 5, 7));
        v179 = (float)(int32_t)((uint32_t)v163 & 0x7fff) * 3.051851e-5f;
        *(uint64_u *)&g_146df5b88 = v163;
        v180 = v94->f0x288_f32;
        v181 = (self->f0x579_8 & 0xf7) | ((v180 > v179) << 3);
        self->f0x579_8 = v181;
        if (v180 > v179) {
            *(uint128_t *)*(uint64_u *)&local_1998[120] = *(uint128_t *)(((char *)((void *)v94)) + 656);
            v182 = self->f0x460_32;
            v183 = self->f0x464_32;
            v184 = self->f0x468_32;
            v185 = (uint64_t)(uint32_t)v163 * 0x5cdcfaa7 + (v163 >> 32);
            *(uint128_t *)v172 = v_fmuladd32x4(v_shuffle32x4(v184, v184, 0, 0, 0, 0), v150, v_fmuladd32x4(v_shuffle32x4(v183, v183, 0, 0, 0, 0), v126, v_fmuladd32x4(v_shuffle32x4(v182, v182, 0, 0, 0, 0), v127, *(uint128_u *)&local_1998[160])));
            *(uint64_u *)&g_146df5b88 = v185;
            self->f0x579_8 = (v181 & 0xef) | ((v94->f0x2a0_f32 > (float)(int32_t)((uint32_t)v185 & 0x7fff) * 3.051851e-5f) << 4);
        }
        *(uint128_t *)local_1998 = 0;
        *(uint64_u *)&local_1998[24] = 127;
        *(uint64_u *)&local_1998[16] = 0xffffffff00000000;
        *(uint32_u *)&local_1998[32] = 0;
        *(uint32_u *)&local_1998[44] = 1000;
        sub_1453ab2d0(((struct s_1400016d0_33 *)(self->f0x268_64)), 0, ((struct s_140003fc0_0 *)(v152)));
        v186 = (struct s_144185ea0_33 *)self->f0x268_64;
        if (__builtin_expect(!!(v186->f0x30_8 == 2), 1)) {
            v187 = sub_144eb3780(v186->f0x9c_32);
            if (v187 == 0) {
                v188 = v186;
            } else {
                v189 = (void *)(v187 + 64);
                v190 = 0;
                for (;;) {
                    if (v190 >= (uint32_t)sub_14083e670(*(uint8_t *)(*(uint64_u *)(v186->f0x20_64 + 248) + 2117))) break;
                    v191 = (struct s_1453ab2d0_0 *)sub_144db6390(v189, v190);
                    if (v191 != NULL) {
                        sub_1453ab2d0(v191, 0, ((struct s_140003fc0_0 *)(local_1998)));
                    }
                    v190 = v190 + 1;
                }
                v188 = (struct s_144185ea0_33 *)self->f0x268_64;
            }
            sub_14416be70(v188, ((struct s_140003fc0_0 *)(local_1998)));
            v98 = *(uint64_u *)&local_1998[112];
            if (*(uint8_t *)local_19d8 == 0) {
                v152 = (uint64_t)local_1998;
            } else {
                v192 = (struct s_144185ea0_36 *)sub_140830a10(v186);
                if (v192 == NULL) {
                    v152 = (uint64_t)local_1998;
                } else {
                    do {
                        sub_1453ab2d0(v192, 0, ((struct s_140003fc0_0 *)(local_1998)));
                        v192 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(sub_144e2a320(v192->f0x9c_32))) + 40)));
                    } while (v192 != NULL);
                    v152 = (uint64_t)local_1998;
                }
            }
        }
        v193 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v194 = *(uint128_t *)v172;
        v195 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v193), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v193, v193);
        v196 = *(uint128_t *)v95;
        *(uint128_u *)&local_1858[20] = 0;
        *(uint128_u *)&local_1858[8] = 0;
        *(uint32_u *)&local_1858[44] = 0;
        *(uint8_t *)&local_1858[48] = 0;
        v197 = v_fround_rtz32x4(v_fmul32x4(v195, v196));
        v198 = v_truncsats32to16x4(v_ftosi_rtz32x4(v197));
        v199 = v_shuffle32x4(v_shuffle32x4(v196, v_fmuladd32x4(v_fneg32x4(v197), u128(0x4200000042000000, 0x4200000042000000), v196), 4, 5, 2, 3), ((uint128_t)v198 << 64) | v198, 0, 1, 2, 4);
        v200 = v_fround_rtz32x4(v_fmul32x4(v195, v194));
        v201 = v_truncsats32to16x4(v_ftosi_rtz32x4(v200));
        v202 = v_shuffle32x4(v_shuffle32x4(v194, v_fmuladd32x4(v_fneg32x4(v200), u128(0x4200000042000000, 0x4200000042000000), v194), 4, 5, 2, 3), ((uint128_t)v201 << 64) | v201, 0, 1, 2, 4);
        *(uint64_u *)&local_1858[36] = 0x41200000;
        *(uint128_u *)&local_1858[56] = 0;
        *(uint64_u *)&local_1858[72] = 0x8840021c4;
        *(uint64_u *)&local_1858[80] = 0;
        *(uint8_t *)&local_1858[88] = *(uint8_t *)&local_1858[88] & 0xc0;
        *(ptr_u *)local_1858 = (void *)&g_1466e1968;
        sub_1453e9f50();
        *(uint128_t *)&local_1858[96] = *(uint128_t *)&g_1498c13b0;
        sub_1453e9f50();
        *(uint128_t *)&local_1858[112] = *(uint128_t *)&g_1498c13b0;
        *(uint32_u *)&local_1858[128] = 0;
        *(ptr_u *)local_1858 = (void *)&g_1466e19c8;
        *(uint64_u *)&local_1858[72] = 0x8840021c4;
        *(uint8_t *)&local_1858[88] = *(uint8_t *)&local_1858[88] | 4;
        *(uint16_u *)&local_1858[144] = 1;
        *(uint64_u *)&local_1858[8] = v152;
        *(uint64_u *)&local_1858[24] = self->vt->vf4(self);
        *(uint128_t *)&local_1858[96] = v199;
        *(uint128_t *)&local_1858[112] = v202;
        v203 = *(uint32_u *)(self->f0x2d0_64 + 356);
        v204 = local_19c0;
        *(uint8_t *)&local_e68[16] = 20;
        *(uint32_u *)&local_9a8[368] = 0;
        *(uint128_u *)v98 = 0;
        *(uint64_u *)&local_830[16] = v204;
        *(uint32_u *)&local_830[8] = 6;
        *(uint64_u *)&local_818[48] = 128;
        *(uint32_u *)&local_818[568] = 0;
        *(uint32_u *)&local_1858[128] = v203;
        sub_144f63ee0(((struct s_14010a590_0 *)(local_16f8)));
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)local_16f8 + 30) != 3), 0)) {
            memcpy(local_e48, local_16f8, 1296);
            v205 = (void *)local_19c8;
            v206 = local_19e4;
        } else {
            v207 = *(uint32_u *)&local_16d8[4];
            v206 = local_19e4;
            *(v256_u *)local_e48 = *(v256_u *)local_16f8;
            *(uint64_u *)&local_e48[32] = 256;
            if (v207 != 0) {
                if (v207 >= 257) {
                    *(uint32_u *)&local_e48[32] = v207;
                }
                memcpy(local_e20, &local_16d8[8], (uint64_t)v207 << 2);
                *(uint32_u *)&local_e48[36] = v207;
            }
            v208 = *(ptr_u *)&local_1998[96];
            v209 = *(ptr_u *)&local_1998[88];
            v210 = *(v256_u *)v208;
            v211 = *(v256_u *)(((char *)(v208)) + 32);
            v212 = *(v256_u *)(((char *)(v208)) + 64);
            v213 = *(ptr_u *)&local_1998[104];
            *(v256_u *)(((char *)(v213)) + 77) = *(v256_u *)(((char *)(v208)) + 77);
            *(v256_u *)(((char *)(v213)) + 64) = v212;
            *(v256_u *)(((char *)(v213)) + 32) = v211;
            *(v256_u *)v213 = v210;
            v214 = *(v256_u *)v209;
            v215 = *(v256_u *)(((char *)(v209)) + 32);
            v216 = *(v256_u *)(((char *)(v209)) + 64);
            v205 = (void *)local_19c8;
            *(v256_u *)(((char *)(v205)) + 80) = *(v256_u *)(((char *)(v209)) + 80);
            *(v256_u *)(((char *)(v205)) + 64) = v216;
            *(v256_u *)(((char *)(v205)) + 32) = v215;
            *(v256_u *)v205 = v214;
        }
        *(ptr_u *)local_e68 = (void *)&g_1466e19b0;
        *(ptr_u *)local_e48 = v205;
        if ((uint8_t)sub_140fef080(((struct s_140fef080_0 *)(local_e68)), ((struct s_140fef080_1 *)(local_1858))) != 0) {
            v217 = 1;
        } else {
            v218 = (struct s_144185ea0_33 *)self->f0x268_64;
            if (v218->f0x30_8 == 3) {
                v219 = (struct s_14416be70_0 *)sub_14416b480(v218->f0x9c_32);
                if (v219 != NULL) {
                    sub_14416be70(v219, ((struct s_140003fc0_0 *)(local_1998)));
                }
            }
            *(uint32_u *)&local_17b8[32] = 0;
            *(uint128_t *)&local_17b8[16] = 0;
            *(uint8_t *)&local_17b8[48] = 0;
            *(uint32_u *)&local_17b8[44] = 0;
            *(uint64_u *)&local_17b8[36] = 0x41200000;
            *(uint128_u *)&local_17b8[56] = 0;
            *(uint64_u *)&local_17b8[80] = 0;
            v220 = *(uint8_t *)&local_17b8[88];
            *(ptr_u *)local_17b8 = (void *)&g_1466e19f8;
            v221 = v_fround_rtz32x4(v_fmul32x4(v195, u128(0x4880000046a8c000, 0x4880000048800000)));
            v222 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v221), u128(0x4200000042000000, 0x4200000042000000), u128(0x4880000046a8c000, 0x4880000048800000)), 0x46a8c000, 0, 1, 4, 3);
            v223 = v_truncsats32to16x4(v_ftosi_rtz32x4(v221));
            v224 = v_shuffle32x4(v222, ((uint128_t)v223 << 64) | v223, 0, 1, 2, 4);
            *(uint128_t *)&local_17b8[96] = v224;
            *(uint128_t *)&local_17b8[112] = v224;
            *(uint8_t *)&local_17b8[128] = 0;
            *(uint64_u *)&local_17b8[72] = 0x8840021c4;
            *(uint8_t *)&local_17b8[88] = (v220 & 0xc0) | 4;
            *(ptr_u *)&local_17b8[8] = local_1998;
            *(uint64_u *)&local_17b8[24] = self->vt->vf4(self, v222, u128(0x4880000046a8c000, 0x4880000048800000));
            v225 = *(ptr_u *)&local_1998[80];
            *(uint8_t *)&local_16f8[16] = 20;
            *(uint32_u *)&local_1238[368] = 0;
            v226 = v_fround_rtz32x4(v_fmul32x4(v195, v92));
            *(uint128_u *)v225 = 0;
            *(uint64_u *)&local_10c0[16] = local_19d0;
            *(uint32_u *)&local_10c0[8] = 6;
            *(uint64_u *)&local_10a8[48] = 128;
            *(uint32_u *)&local_10a8[568] = 0;
            v227 = v_truncsats32to16x4(v_ftosi_rtz32x4(v226));
            *(uint128_t *)&local_17b8[96] = v_shuffle32x4(v_shuffle32x4(v92, v_fmuladd32x4(v_fneg32x4(v226), u128(0x4200000042000000, 0x4200000042000000), v92), 4, 5, 2, 3), ((uint128_t)v227 << 64) | v227, 0, 1, 2, 4);
            *(uint128_t *)&local_17b8[112] = v199;
            sub_1451ae520(((struct s_14010a590_0 *)(local_5d8)));
            if (*(uint8_t *)(*(uint64_u *)local_5d8 + 30) != 3) {
                memcpy(local_16d8, local_5d8, 1264);
                v228 = (void *)local_19e0;
            } else {
                v229 = *(uint32_u *)&local_5d8[36];
                *(v256_u *)local_16d8 = *(v256_u *)local_5d8;
                *(uint64_u *)&local_16d8[32] = 256;
                if (v229 != 0) {
                    if (v229 >= 257) {
                        *(uint32_u *)&local_16d8[32] = v229;
                    }
                    memcpy(local_16b0, local_5b0, (uint64_t)v229 << 2);
                    *(uint32_u *)&local_16d8[36] = v229;
                }
                v230 = *(ptr_u *)&local_1998[56];
                v231 = *(ptr_u *)&local_1998[48];
                v232 = *(v256_u *)v230;
                v233 = *(v256_u *)(((char *)(v230)) + 32);
                v234 = *(v256_u *)(((char *)(v230)) + 64);
                v235 = *(ptr_u *)&local_1998[64];
                *(v256_u *)(((char *)(v235)) + 77) = *(v256_u *)(((char *)(v230)) + 77);
                *(v256_u *)(((char *)(v235)) + 64) = v234;
                *(v256_u *)(((char *)(v235)) + 32) = v233;
                *(v256_u *)v235 = v232;
                v236 = *(v256_u *)v231;
                v237 = *(v256_u *)(((char *)(v231)) + 32);
                v228 = (void *)local_19e0;
                *(v256_u *)(((char *)(v228)) + 48) = *(v256_u *)(((char *)(v231)) + 48);
                *(v256_u *)(((char *)(v228)) + 32) = v237;
                *(v256_u *)v228 = v236;
            }
            *(ptr_u *)local_16f8 = (void *)&g_1466e1a30;
            *(ptr_u *)local_16d8 = v228;
            if ((uint8_t)sub_140fef080(((struct s_140fef080_0 *)(local_16f8)), ((struct s_140fef080_1 *)(local_17b8))) != 0) {
                v217 = 0;
            } else {
                v238 = *(ptr_u *)&local_1998[72];
                local_1878 = *(uint128_t *)local_18c8;
                local_1888 = *(uint128_t *)v238;
                sub_144188700(self, &local_1888, &local_1878);
                self->f0x4c8_32 = self->f0x4c4_32;
                self->f0x578_8 = self->f0x578_8 | 1;
                v217 = 1;
            }
            *(ptr_u *)local_16f8 = (void *)&g_1465b2370;
            *(uint64_u *)&local_10a8[48] = 128;
            *(uint32_u *)&local_10c0[12] = 0;
            v239 = *(uint64_u *)&local_10c0[16];
            if (__builtin_expect(!!(local_19d0 != v239 && v239 != 0), 0)) {
                sub_144d9c130(v239);
            }
            *(uint32_u *)&local_10c0[8] = 6;
            *(uint64_u *)&local_10c0[16] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_16d8)));
        }
        *(ptr_u *)local_e68 = (void *)&g_1465b2370;
        *(uint64_u *)&local_818[48] = 128;
        *(uint32_u *)&local_830[12] = 0;
        v240 = *(uint64_u *)&local_830[16];
        if (__builtin_expect(!!(local_19c0 != v240 && v240 != 0), 0)) {
            sub_144d9c130(v240);
        }
        *(uint32_u *)&local_830[8] = 6;
        *(uint64_u *)&local_830[16] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_e48)));
        *(uint32_u *)&local_1998[4] = 0;
        v241 = *(uint64_u *)&local_1998[8];
        if (v241 != 0) {
            sub_144d9c130(v241);
        }
        if (v217 != 0) {
            return;
        }
        v94 = (struct s_144185ea0_32 *)self->f0x2d0_64;
        v242 = v206 + 1;
        v97 = v242;
    } while (v97 < v94->f0x38_32);
    return;
}

int8_t sub_144187a40(struct class_1465af050 *a1, void *a2, void *a3, void *a4)
{
    float v1, v4, v6;
    uint128_t v2, v3, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v25, v26;
    struct s_144187a40_32 *v5;
    uint64_t v7;
    uint32_t v8;
    void *v23, *v24;

    v1 = a1->f0x540_f32;
    v2 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a2);
    v3 = v_fmul32x4(v2, v2);
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    a1->f0x540_f32 = v4;
    v5 = (struct s_144187a40_32 *)a1->f0x2d0_64;
    v6 = v5->f0x60_f32;
    if (!(v6 * v6 > v4) || !(v1 > v4)) {
        a1->f0x4e8_32 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_1419e4b80)(1,   &v7);
        v8 = (uint32_t)v7 + a1->f0x4e8_32;
        a1->f0x4e8_32 = v8;
        if (*(uint32_u *)(a1->f0x2d0_64 + 100) - 1 < v8) {
            return 0;
        }
        v9 = *(uint128_t *)a4;
        v10 = v_fsub32x4(v9, *(uint128_u *)a3);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = *(uint128_t *)a2;
        v16 = v_shuffle32x4(v_fsub32x4(v15, v9), 0, 0, 1, 6, 3);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
        v22 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v19), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16), v10), v_shuffle32x4(v21, v21, 0, 0, 0, 0));
        *(uint128_t *)a2 = v_fadd32x4(v22, v15);
        v23 = ((char *)((void *)a1)) + 1056;
        *(uint128_t *)v23 = v_fadd32x4(v22, *(uint128_u *)v23);
        v24 = ((char *)((void *)a1)) + 1072;
        *(uint128_t *)v24 = v_fadd32x4(v22, *(uint128_u *)v24);
        v25 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a2);
        v26 = v_fmul32x4(v25, v25);
        a1->f0x540_32 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v5 = (struct s_144187a40_32 *)(uint64_t)v8;
    }
    return 1;
}

uint64_t sub_144187be0(struct class_1465af050 *a1)
{
    struct s_144187be0_32 *v1, *v5;
    struct s_144187be0_33 *v2, *v6;
    uint128_t v3;
    uint64_t v4;

    v1 = (struct s_144187be0_32 *)a1->f0x2d0_64;
    v2 = (struct s_144187be0_33 *)v1->f0x58_64;
    if (v2 != NULL && v2->f0x4_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v3,   &v4);
        v5 = (struct s_144187be0_32 *)a1->f0x2d0_64;
        v6 = (struct s_144187be0_33 *)v5->f0x58_64;
        ((float (*)(FD_ANYARGS))sub_145210d50)(v6->f0x8_32, insert128(v3, as_u32((float)(int64_t)(uint64_t)((uint32_t)v4 - a1->f0x4ec_32) * a1->f0x544_f32), 0, 32), 0.0, 1.0f, v6->f0x0_32, v5->f0x54_32,   &v1);
    }
    return (uint64_t)v1;
}

int32_t sub_144187c60(void *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v12, v13;
    v256_t v3, v4, v5, v6, v7, v8;
    uint128_t v9, v10;
    void *v11;
    uint128_t local_dc8;
    uint128_t local_db8;
    uint8_t local_da8[40];
    uint8_t local_d80[1224];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    *(uint32_u *)&local_418[368] = 0;
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    sub_140682e10(((struct s_14010a590_0 *)(local_da8)));
    if (*(uint8_t *)(*(uint64_u *)local_da8 + 30) != 3) {
        memcpy(local_8b8, local_da8, 1264);
    } else {
        v1 = *(uint32_u *)&local_da8[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_da8;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8b8[32] = v1;
            }
            memcpy(local_890, local_d80, v2);
            *(uint32_u *)&local_8b8[36] = v1;
        }
        v3 = *(v256_u *)&local_d80[1024];
        v4 = *(v256_u *)&local_d80[1101];
        v5 = *(v256_u *)&local_d80[1088];
        *(v256_u *)&local_890[1056] = *(v256_u *)&local_d80[1056];
        v6 = *(v256_u *)&local_d80[1144];
        *(v256_u *)&local_890[1101] = v4;
        *(v256_u *)&local_890[1088] = v5;
        *(v256_u *)&local_890[1024] = v3;
        v7 = *(v256_u *)&local_d80[1176];
        *(v256_u *)local_418 = v6;
        v8 = *(v256_u *)&local_d80[1192];
        *(v256_u *)&local_418[32] = v7;
        *(v256_u *)&local_418[48] = v8;
    }
    *(ptr_u *)local_8b8 = local_418;
    *(uint64_u *)&local_890[1096] = 0x8840021c4;
    *(uint64_u *)&local_890[1104] = 0x400000;
    *(uint32_u *)&local_288[568] = 4;
    *(uint8_t *)&local_418[31] = *(uint8_t *)&local_418[31] & 0xfc;
    *(uint64_u *)&local_418[8] = sub_1452b3730(4);
    v10 = *(uint128_t *)a2;
    v9 = *(uint128_t *)a1;
    v11 = (void *)sub_14010a570(local_8b8);
    local_dc8 = v10;
    local_db8 = v9;
    sub_140682df0(v11, &local_db8, &local_dc8);
    v12 = sub_1400d0610(((struct s_140095710_0 *)(local_8b8)), 0);
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v13 = *(uint64_u *)&local_418[392];
    if (__builtin_expect(!!((uint64_t)local_288 != v13 && v13 != 0), 0)) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
    return v12;
}

void sub_144187ec0(struct class_1465af050 *a1, void *a2, void *a3)
{
    uint64_t rbp;
    uint32_t v1, v7, v9, v10, v14, v15, v31, v46, v47, v56, v58, v66;
    uint64_t v2, v4, v5, v6, v21, v26, v29, v30, v40, v42, v43, v51, v53, v65;
    uint128_t v3, v12, v17, v34, v35, v36, v37, v69, v71, v72;
    struct s_144187ec0_32 *v8, *v13, *v18, *v39, *v50;
    int32_t v11, v16, v54;
    float v19, v20, v22, v23, v24, v25, v27, v28, v38, v41, v44, v45, v49, v52, v55, v57, v60, v62, v63,
        v64, v67, v70;
    uint8_t v32, v33, v48, v59, v68;
    void *v61;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (__builtin_expect(!!((uint8_t)sub_141cb4230(a1->f0x1c_32) == 0), 0)) {
        rbp = (rbp & 0xffffffffffffff00) | a1->f0x2c0_8;
        if ((uint8_t)sub_140005970((uint32_t)rbp) != 0) {
            v1 = a1->f0x2c4_32;
            if ((uint8_t)sub_1459cd3f0((uint32_t)rbp, v1) == 0) {
                v2 = v1;
                goto L_b4;
            }
        }
    }
    local_68 = *(uint128_t *)a3;
    local_78 = *(uint128_t *)a2;
    sub_144188700(a1, &local_78, &local_68);
    local_88 = *(uint128_t *)a3;
    local_98 = *(uint128_t *)a2;
    sub_144188870(a1, &local_98, &local_88);
    rbp = (rbp & 0xffffffffffffff00) | a1->f0x2c0_8;
    v2 = a1->f0x2c4_32;
L_b4:
    v3 = a1->f0x70_32;
    if ((uint8_t)sub_1459cd3f0((uint32_t)rbp, v2) != 0) {
        v4 = *(uint64_u *)&g_146df5b88;
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_146df5b88 = v6;
        v7 = (uint32_t)v6 & 0x7fff;
        if (!(((uint32_t)v5 & 0x7fff) > 0x3ffe)) {
            v3 = a1->f0x51c_32;
            if (v7 <= 0x3ffe) {
                v13 = (struct s_144187ec0_32 *)a1->f0x2d0_64;
                v14 = v13->f0x180_32;
                v15 = v13->f0x184_32;
                v6 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
                *(uint64_u *)&g_146df5b88 = v6;
                v16 = (uint32_t)v6 & 0x7fff;
                v17 = a1->f0x520_32;
                sub_144185950(a1, v3, v17, f32_to_i32_trunc((float)v16 * 3.0517578e-5f * (float)(int32_t)(v15 - v14)) + v14);
            }
        } else {
            v3 = a1->f0x520_32;
            if (v7 <= 0x3ffe) {
                v8 = (struct s_144187ec0_32 *)a1->f0x2d0_64;
                v9 = v8->f0x180_32;
                v10 = v8->f0x184_32;
                v6 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
                *(uint64_u *)&g_146df5b88 = v6;
                v11 = (uint32_t)v6 & 0x7fff;
                v12 = a1->f0x51c_32;
                sub_144185950(a1, v3, v12, f32_to_i32_trunc((float)v11 * 3.0517578e-5f * (float)(int32_t)(v10 - v9)) + v9);
            }
        }
        v18 = (struct s_144187ec0_32 *)a1->f0x2d0_64;
        v19 = v18->f0x1b0_f32;
        if (v19 >= 0.0f) {
            v20 = v18->f0x1b4_f32;
            if (v20 >= 0.0f) {
                v21 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
                v6 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
                a1->f0x534_f32 = f32_fma((float)(int32_t)((uint32_t)v21 & 0x7fff), (v20 - v19) * 3.051851e-5f, v19);
                v22 = v18->f0x1d0_f32;
                v23 = v18->f0x1d4_f32;
                *(uint64_u *)&g_146df5b88 = v6;
                a1->f0x4d8_32 = f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fff), (v23 - v22) * 3.051851e-5f, v22) * 1000.0f);
            }
        }
        v24 = v18->f0x1a0_f32;
        if (v24 >= 0.0f) {
            v25 = v18->f0x1a4_f32;
            if (v25 >= 0.0f) {
                v26 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
                a1->f0x538_f32 = f32_fma((float)(int32_t)((uint32_t)v26 & 0x7fff), (v25 - v24) * 3.051851e-5f, v24);
                v27 = v18->f0x1c0_f32;
                v28 = v18->f0x1c4_f32;
                v29 = (uint64_t)(uint32_t)v26 * 0x5cdcfaa7 + (v26 >> 32);
                *(uint64_u *)&g_146df5b88 = v29;
                a1->f0x4dc_32 = f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v29 & 0x7fff), (v28 - v27) * 3.051851e-5f, v27) * 1000.0f);
            }
        }
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v30);
    v31 = (uint32_t)v30 - a1->f0x4ec_32;
    v32 = a1->f0x578_8;
    v33 = v32;
    v34 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3);
    v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    if (__builtin_expect(!!((v32 & 0x20) == 0), 0)) {
        v38 = a1->f0x538_f32;
        if (v38 >= 0.0f) {
            v39 = (struct s_144187ec0_32 *)a1->f0x2d0_64;
            if (((v32 & 0x40) == 0 || v39->f0x1f0_8 != 0) && v38 * v38 >= as_f32((uint32_t)v37) && v31 >= v39->f0x1e8_32) {
                v40 = *(uint64_u *)&g_146df5b88;
                v41 = v39->f0x1e4_f32;
                v42 = v40 >> 32;
                v43 = (uint64_t)(uint32_t)v40 * 0x5cdcfaa7 + v42;
                *(uint64_u *)&g_146df5b88 = v43;
                v44 = v41 * 3.051851e-5f * (float)(int32_t)((uint32_t)v43 & 0x7fff);
                a1->f0x53c_f32 = v44;
                v45 = v44 + a1->f0x520_f32;
                v46 = a1->f0x4dc_32;
                v47 = *(uint32_u *)((uint8_t)sub_1459cd3f0((v42 & 0xffffffffffffff00) | a1->f0x2c0_8, a1->f0x2c4_32) != 0 ? (uint64_t)&a1->f0x51c_32 : (uint64_t)&a1->f0x70_32);
                sub_144185950(a1, v47, v45, v46);
                v48 = (a1->f0x578_8 & 0x9f) | 0x20;
                a1->f0x578_8 = v48;
                v33 = v48;
            }
        }
    }
    if (__builtin_expect(!!((v33 & 0x40) == 0), 0)) {
        v49 = a1->f0x534_f32;
        if (v49 >= 0.0f) {
            v50 = (struct s_144187ec0_32 *)a1->f0x2d0_64;
            if (((v33 & 0x20) == 0 || v50->f0x1f0_8 != 0) && as_f32((uint32_t)v37) >= v49 * v49 && v31 >= v50->f0x1ec_32) {
                v51 = *(uint64_u *)&g_146df5b88;
                v52 = v50->f0x1e0_f32;
                v53 = (uint64_t)(uint32_t)v51 * 0x5cdcfaa7 + (v51 >> 32);
                *(uint64_u *)&g_146df5b88 = v53;
                v54 = (uint32_t)v53 & 0x7fff;
                v55 = v52 * 3.051851e-5f * (float)v54;
                a1->f0x53c_f32 = v55;
                v56 = a1->f0x4d8_32;
                v57 = a1->f0x51c_f32 - v55;
                v58 = *(uint32_u *)((uint8_t)sub_1459cd3f0(((uint64_t)(uint32_t)v54 & 0xffffffffffffff00) | a1->f0x2c0_8, a1->f0x2c4_32) != 0 ? (uint64_t)&a1->f0x520_32 : (uint64_t)&a1->f0x70_32);
                sub_144185950(a1, v58, v57, v56);
                v59 = (a1->f0x578_8 & 0x9f) | 0x40;
                a1->f0x578_8 = v59;
                v33 = v59;
            }
        }
    }
    if ((v33 & 0x10) != 0) {
        v60 = (float)(int64_t)(uint64_t)a1->f0x4d0_32;
        v61 = (void *)sub_144e76200();
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v61, 5))(v61)   != 0) {
            v60 = v60 / f32_max_x86(*(float_u *)(a1->f0x2d0_64 + 696), 1e-6f);
        }
        v62 = f32_min_x86(1.0f, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v60), insert128(__clobbered_xmm5, as_u32((float)(int64_t)(uint64_t)a1->f0x4d4_32 / v60), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000))));
        if (!(v62 > 0.0f)) {
            v63 = 0.5f;
        } else if (!(1.0f > v62)) {
            v63 = -0.5f;
        } else {
            v63 = as_f32((uint32_t)as_u128(cosf(v62 * 3.1415927f))) * 0.5f;
        }
        v64 = a1->f0x52c_f32;
        v3 = (uint128_t)as_u32(f32_fma(0.5f - v63, a1->f0x530_f32 - v64, v64));
        ((void (*)(FD_ANYARGS))sub_1419e4b80)(1,   &v65);
        v66 = (uint32_t)v65 + a1->f0x4d4_32;
        a1->f0x4d4_32 = v66;
        if ((float)(int64_t)(uint64_t)v66 > v60) {
            a1->f0x578_8 = a1->f0x578_8 & 0xef;
            a1->f0x4d4_32 = 0;
        }
    }
    local_9c = a1->f0x51c_32;
    v67 = a1->f0x520_f32;
    sub_1441889e0(a1, &local_9c);
    v68 = a1->f0x578_8;
    if ((v68 & 0x40) != 0) {
        local_9c = as_u32(as_f32(local_9c) - a1->f0x53c_f32);
        v69 = (uint128_t)as_u32(v67);
    } else if ((v68 & 0x20) == 0) {
        v69 = (uint128_t)as_u32(v67);
    } else {
        v69 = (uint128_t)as_u32(v67 + a1->f0x53c_f32);
    }
    v70 = as_f32(local_9c);
    v71 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(a1->f0x520_f32 < v70), (uint128_t)as_u32(v70), v69);
    v72 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < v70), 0, 32), (uint128_t)as_u32(v70), insert128(v71, as_u32(f32_min_x86(as_f32((uint32_t)v71), as_f32((uint32_t)v3))), 0, 32));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v72) >= 1.0f) || !(130.0f >= as_f32((uint32_t)v72))), 0)) {
        v72 = v_select32x4(insert128(v72, (uint32_t)-(int32_t)(as_f32((uint32_t)v72) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, as_f32((uint32_t)v72))), 0, 32));
    }
    a1->f0x70_32 = v72;
    return;
}

int32_t sub_144188600(struct class_1465af050 *a1, void *a2, void *a3)
{
    struct class_1465b2330 *v1;
    uint64_t v2, v4;
    uint8_t v3;
    uint8_t local_68[41];

    if (a1->f0x570_64 == 0) {
        v1 = (struct class_1465b2330 *)sub_144f97130(128);
        if (v1 != NULL) {
            ((struct class_1466c7160 *)((struct class_1466c7160 *)v1))->ctor();
            v1->vt = ((struct class_1465b2330_vtbl *)((void *)&g_1465b2330));
            v1->f0x14_8 = 1;
            sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)v1)) + 48)));
            sub_140d25170(v1);
        }
        a1->f0x570_64 = (uint64_t)v1;
        sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), ((struct s_1400016d0_33 *)(a1->f0x268_64)));
        sub_140d24f50(((struct class_1465b2330 *)(a1->f0x570_64)), ((struct s_1401013c0_1 *)(local_68)), -1.0f, 1);
    }
    *(uint128_t *)local_68 = *(uint128_t *)a2;
    *(uint128_t *)&local_68[16] = *(uint128_t *)a3;
    *(uint64_u *)&local_68[32] = a1->f0x268_64;
    v2 = sub_141cb4230(a1->f0x1c_32);
    if ((uint8_t)v2 != 0) {
        v3 = 1;
    } else {
        v4 = sub_140005970(((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | a1->f0x2c0_8);
        v3 = (uint8_t)v4 ^ 1;
    }
    *(uint8_t *)&local_68[40] = v3;
    return sub_14416b1d0(((struct s_14416b1f0_0 *)(a1->f0x2d0_64 + 748)), ((struct s_14416b1d0_1 *)(local_68)), ((char *)((void *)a1)) + 1252);
}

void sub_144188700(struct class_1465af050 *a1, void *a2, void *a3)
{
    struct s_144188700_32 *v1, *v4;
    uint32_t v2;
    uint128_t v3, v6, v9, v10, v11, v12, v15;
    float v5, v13, v14, v17, v18;
    struct s_144188700_34 *v7;
    void *v8;
    struct s_144188700_33 *v16;

    v1 = (struct s_144188700_32 *)a1->f0x268_64;
    if (v1 == NULL) {
        v2 = *(uint32_u *)(a1->f0x2d0_64 + 396);
    } else {
        v3 = VCALL(v1, 66)(v1);
        v4 = (struct s_144188700_32 *)a1->f0x268_64;
        v5 = as_f32((uint32_t)v3) * *(float_u *)(a1->f0x2d0_64 + 404);
        v6 = insert128(v3, as_u32(v5), 0, 32);
        if (v4 != NULL && v4->f0x30_8 == 3) {
            v7 = (struct s_144188700_34 *)sub_144da10f0(v4->f0x9c_32);
            if (v7 != NULL) {
                v8 = (void *)sub_145203960(((void *)(v7->f0x650_64)), ((void *)(v7->f0x660_64)), 68, 1);
                if (v8 != NULL) {
                    if (VCALL(v8, 155)(v8)   != 0) {
                        ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)VCALL(v8, 155)(v8),   &v9);
                        v6 = insert128(v9, as_u32(as_f32((uint32_t)v9) + v5), 0, 32);
                    }
                }
            }
        }
        v10 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        v14 = as_f32(rsqrtss(as_u32(v13)));
        v15 = atan2f(v6, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32));
        v16 = (struct s_144188700_33 *)a1->f0x2d0_64;
        v17 = as_f32((uint32_t)v15) * 114.59155f;
        v18 = v16->f0x18c_f32;
        v2 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v17 < v18), 0, 32), (uint128_t)as_u32(v18), (uint128_t)as_u32(f32_min_x86(v16->f0x188_f32, v17)));
    }
    a1->f0x51c_32 = v2;
    return;
}

void sub_144188870(struct class_1465af050 *a1, void *a2, void *a3)
{
    struct s_144188870_32 *v1, *v4;
    uint32_t v2;
    uint128_t v3, v6, v9, v10, v11, v12, v15;
    float v5, v13, v14, v17, v18;
    struct s_144188870_34 *v7;
    void *v8;
    struct s_144188870_33 *v16;

    v1 = (struct s_144188870_32 *)a1->f0x268_64;
    if (v1 == NULL) {
        v2 = *(uint32_u *)(a1->f0x2d0_64 + 396);
    } else {
        v3 = VCALL(v1, 66)(v1);
        v4 = (struct s_144188870_32 *)a1->f0x268_64;
        v5 = as_f32((uint32_t)v3) * *(float_u *)(a1->f0x2d0_64 + 408);
        v6 = insert128(v3, as_u32(v5), 0, 32);
        if (v4 != NULL && v4->f0x30_8 == 3) {
            v7 = (struct s_144188870_34 *)sub_144da10f0(v4->f0x9c_32);
            if (v7 != NULL) {
                v8 = (void *)sub_145203960(((void *)(v7->f0x650_64)), ((void *)(v7->f0x660_64)), 68, 1);
                if (v8 != NULL) {
                    if (VCALL(v8, 155)(v8)   != 0) {
                        ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)VCALL(v8, 155)(v8),   &v9);
                        v6 = insert128(v9, as_u32(as_f32((uint32_t)v9) + v5), 0, 32);
                    }
                }
            }
        }
        v10 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        v14 = as_f32(rsqrtss(as_u32(v13)));
        v15 = atan2f(v6, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32));
        v16 = (struct s_144188870_33 *)a1->f0x2d0_64;
        v17 = as_f32((uint32_t)v15) * 114.59155f;
        v18 = v16->f0x18c_f32;
        v2 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v17 < v18), 0, 32), (uint128_t)as_u32(v18), (uint128_t)as_u32(f32_min_x86(v16->f0x188_f32, v17)));
    }
    a1->f0x520_32 = v2;
    return;
}

void sub_1441889e0(struct class_1465af050 *a1, void *a2)
{
    struct s_1441889e0_32 *v1;
    struct s_144e40a00_0 *v2;
    float v3, v7, v8, v10, v11, v12;
    uint128_t v4, v5, v6;
    struct s_1441889e0_33 *v9;
    uint128_t local_38;

    v1 = (struct s_1441889e0_32 *)a1->f0x268_64;
    if (v1 != NULL && v1->f0x30_8 == 2) {
        v2 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
        if (v2 == NULL) {
            v3 = 0.0f;
        } else {
            sub_144e40a00(v2, &local_38);
            v4 = local_38;
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
            v8 = as_f32(rsqrtss(as_u32(v7)));
            v3 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7));
        }
        v9 = (struct s_1441889e0_33 *)a1->f0x2d0_64;
        v11 = a1->f0x51c_f32;
        v10 = v9->f0x270_f32;
        v12 = (f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3) - v10) / (v9->f0x274_f32 - v10);
        *(float_u *)a2 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(1.0f, v12))), v9->f0x190_f32 - v11, v11);
        sub_144188b10(a1, a2);
    }
    return;
}

__regs_t sub_144188b10(struct class_1465af050 *a1, void *a2)
{
    uint64_t rbx;
    uint32_t v1, v3;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_141cb4230(a1->f0x1c_32) == 0), 1)) {
        v1 = (rbx & 0xffffffffffffff00) | a1->f0x2c0_8;
        if ((uint8_t)sub_140005970(v1) != 0) {
            if ((uint8_t)sub_1459cd3f0(v1, a1->f0x2c4_32) == 0) {
                ((void (*)(FD_ANYARGS))sub_140b6a2b0)(((char *)((void *)a1)) + 880, *(uint32_u *)a2, *(uint32_u *)(a1->f0x2d0_64 + 632), 1.0f, 1,   &v2);
                v3 = a1->f0x370_32;
                *(uint32_u *)a2 = v3;
                return __regs(  v2,   v3);
            }
        }
    }
    return __tailcall(sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 880)), *(uint32_u *)a2));
}

void sub_144188bb0(void *a1, uint8_t a2, void *a3)
{
    uint128_t v1, v2;
    uint8_t local_58[64];

    sub_144185e30(a1, a2, local_58);
    v1 = *(uint128_t *)&local_58[48];
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    return;
}

void class_1465af050::dtor(uint64_t a2)
{
    void *v1, *v2, *v3, *v4, *v8, *v10;
    uint16_t v5, v7;
    uint64_t v6, v9, v13;
    struct class_1465b2330 *v11, *v12;
    struct s_1450cb0e0_0 *v14;

    this->vt = ((struct class_1465af050_vtbl *)((void *)&g_1465af050));
    v1 = (void *)this->f0x548_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x548_64 = 0;
        a2 = __clobbered_rdx;
    }
    v2 = (void *)this->f0x550_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        this->f0x550_64 = 0;
        a2 = __clobbered_rdx;
    }
    v3 = (void *)this->f0x558_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
        this->f0x558_64 = 0;
        a2 = __clobbered_rdx;
    }
    v4 = (void *)this->f0x560_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
        this->f0x560_64 = 0;
        a2 = __clobbered_rdx;
    }
    v5 = this->f0x408_16;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = *(ptr_u *)(this->f0x400_64 + (v6 << 3));
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
                v7 = this->f0x408_16;
                a2 = __clobbered_rdx;
            }
            v6 = v6 + 1;
        } while (v6 < v7);
    }
    v9 = this->f0x400_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
        a2 = __clobbered_rdx;
    }
    this->f0x400_64 = 0;
    this->f0x408_32 = 0;
    v10 = (void *)this->f0x568_64;
    if (v10 != NULL) {
        VCALL(v10, 0)(v10, 1);
        this->f0x568_64 = 0;
        a2 = __clobbered_rdx;
    }
    v11 = (struct class_1465b2330 *)this->f0x570_64;
    if (v11 != NULL) {
        sub_140d250e0(v11);
        v12 = (struct class_1465b2330 *)this->f0x570_64;
        if (v12 != NULL) {
            v12->vt->vf0_deleting_dtor(v12, 1);
        }
        this->f0x570_64 = 0;
        a2 = __clobbered_rdx;
    }
    if (this->f0x40a_16 != 0) {
        v13 = this->f0x400_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
            a2 = __clobbered_rdx;
        }
    }
    v14 = (struct s_1450cb0e0_0 *)this->f0x360_64;
    if (v14 != NULL) {
        sub_1450cb0e0(v14, ((char *)((void *)this)) + 864);
        a2 = __clobbered_rdx;
    }
    this->f0x360_64 = 0;
    ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->dtor(a2); return;
}

void sub_144188da0(struct s_144188da0_0 *a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x2d0_64;
    if (a2 == 2) {
        v2 = ((char *)(v1)) + 588;
    } else if (a2 != 1) {
        v2 = ((char *)(v1)) + 580;
    } else {
        v2 = ((char *)(v1)) + 584;
    }
    a1->f0x528_32 = *(uint32_u *)v2;
    return;
}

struct s_144188de0_0 *sub_144188de0(struct s_144188de0_0 *a1)
{
    *(uint64_u *)a1 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x4880000046a8c000;
    a1->f0x20_16 = 0;
    return a1;
}

struct class_1465af1a0 *class_1465af1a0::ctor(struct s_144188e10_1 *a2)
{
    struct class_1465af1a0 *self = this;
    struct s_144188e10_1 *v1;
    uint64_t v2, v5;
    float v3, v4;
    void *v6;

    ((struct class_1465ae2f0 *)((struct class_1465ae2f0 *)self))->ctor(((struct s_141c80690_1 *)(a2)));
    self->vt = ((struct class_1465af1a0_vtbl *)((void *)&g_1465af1a0));
    self->f0x2d0_64 = (uint64_t)a2;
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)self)) + 728)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)self)) + 756)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)self)) + 784)));
    *(uint128_t *)&self->f0x330_64 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 832) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)self)) + 840) = 0x4880000046a8c000;
    *(uint128_t *)(((char *)((void *)self)) + 848) = 0;
    self->f0x368_64 = 127;
    self->f0x360_64 = 0xffffffff00000000;
    self->f0x370_32 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 892) = 0xffffffff000003e8;
    *(uint64_u *)(((char *)((void *)self)) + 900) = 0;
    v1 = (struct s_144188e10_1 *)self->f0x2d0_64;
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = v1->f0x40_f32;
    v4 = v1->f0x44_f32;
    v5 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    self->f0x38c_f32 = f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), (v4 - v3) * 3.051851e-5f, v3);
    self->f0x390_32 = 0;
    self->f0x394_16 = 0;
    v6 = (void *)((void * (*)(FD_ANYARGS))sub_1411c5ea0)(v1->f0x15c_32, *(uint64_u *)&g_146ddb6f0, (uint8_t)v5);
    if (v6 != NULL) {
        self->f0x330_64 = sub_1411c5f00(v6, 0xb442603d);
    }
    return self;
}

struct class_1465af1a0 *class_1465af1a0::deleting_dtor(uint64_t a2)
{
    struct s_144188f50_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->dtor(a2);
    if ((uint32_t)a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149a631f0));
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
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int8_t class_1465af1a0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xb07ef7bd && a2 != 0xd7082681) {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0xfe12ce88);
    }
    return v1;
}

void *class_1465af1a0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb07ef7bd;
    return a2;
}

int8_t class_1465af1a0::vf23()
{
    struct s_144189060_32 *v1;
    uint8_t v2, v23, v24;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v28, v29, v34,
        v35, v36, v40;
    void *v4;
    uint64_t v17, v21, v22, v41;
    struct s_144189060_33 *v25, *v39;
    struct s_144189060_35 *v26;
    float v27, v33, v37, v38;
    struct s_144189060_36 *v30, *v31, *v32;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_144189060_32 *)this->f0x268_64;
    if (v1 == NULL) {
        this->f0x394_8 = 0;
        return 0;
    }
    if (__builtin_expect(!!(v1->f0x30_8 != 3), 0)) {
        this->f0x394_8 = 0;
        return 0;
    }
    if (this->f0x258_64 == 0) {
        sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 592)), v1);
    }
    if ((uint8_t)sub_141cb4230(this->f0x1c_32) != 0) {
        this->f0x395_8 = (uint8_t)sub_145f04070(((struct s_1400016d0_33 *)(this->f0x268_64)), *(uint32_u *)(this->f0x2d0_64 + 176));
        this->f0x338_64 = 0;
        *(uint64_u *)(((char *)((void *)this)) + 832) = 0x4880000048800000;
        *(uint64_u *)(((char *)((void *)this)) + 840) = 0x4880000046a8c000;
        sub_144189590(this);
    }
    sub_1441895f0(this, &local_e8);
    if (__builtin_expect(!!((uint8_t)sub_141cb4230(this->f0x1c_32) != 0), 1)) {
        local_68 = local_e8;
        v2 = (uint8_t)sub_1441896d0(this, ((struct s_1400044d0_16 *)(&local_68)));
        this->f0x394_8 = v2;
        if (v2 == 0) {
            return 0;
        }
    }
    v3 = *(uint128_t *)(((char *)((void *)this)) + 832);
    v4 = (void *)this->f0x338_64;
    if (v4 == NULL) {
        v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v6 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5);
    } else {
        v7 = *(uint128_t *)(((char *)(v4)) + 112);
        v8 = (uint32_t)v3;
        v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v10 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), *(uint128_u *)(((char *)(v4)) + 96), v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), *(uint128_u *)(((char *)(v4)) + 80), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)(v4)) + 64), v7)));
        v6 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9);
        v11 = v_shuffle32x4(v10, v7, 0, 1, 2, 7);
        v12 = v_fround_rtz32x4(v_fmul32x4(v6, v11));
        v13 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
        v14 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v7), 0, 1, 2, 7);
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v3 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
    }
    v16 = v_fround_rtz32x4(v_fmul32x4(v6, v3));
    v17 = v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
    v18 = v_shuffle32x4(v_shuffle32x4(v3, v_fmuladd32x4(v16, u128(0xc2000000c2000000, 0xc2000000c2000000), v3), 4, 5, 2, 3), ((uint128_t)v17 << 64) | v17, 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)this)) + 80) = v18;
    if (*(uint8_t *)(this->f0x2d0_64 + 329) == 1) {
        if ((uint8_t)sub_141cb4230(this->f0x1c_32) == 0) goto L_b13;
    }
    v19 = local_e8;
    local_88 = v18;
    v20 = v_fround_rtz32x4(v_fmul32x4(v19, v6));
    v21 = v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
    local_78 = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v20, u128(0xc2000000c2000000, 0xc2000000c2000000), v19), 4, 5, 2, 3), ((uint128_t)v21 << 64) | v21, 0, 1, 2, 4);
    if ((uint8_t)sub_14418a360(this, &local_88, &local_78) == 0) {
        this->f0x394_8 = 0;
        return 0;
    }
L_b13:
    local_b8 = v3;
    ((void (*)(FD_ANYARGS))sub_14418a3e0)(this, &local_b8,   &v22);
    if ((uint8_t)v22 != 0) {
        this->f0x394_8 = 0;
        return 0;
    }
    local_98 = v3;
    v23 = (uint8_t)sub_14418a470(this, &local_98);
    this->f0x394_8 = v23 ^ 1;
    if (v23 != 0) {
        return 0;
    }
    local_a8 = v3;
    v24 = (uint8_t)sub_14418a790(this, ((struct s_1400044d0_16 *)(&local_a8)), __noarg, __noarg);
    this->f0x394_8 = v24;
    if (v24 == 0) {
        return 0;
    }
    v25 = (struct s_144189060_33 *)this->f0x2d0_64;
    if (v25->f0x19c_8 == 1) {
        v26 = ((struct s_140316980_32 *)(*(ptr_u *)(((char *)(sub_145073c10())) + 568)));
        if (v26 != NULL) {
            v27 = *(float_u *)(((v26->f0x29c_8 & 2) == 0 ? (uint64_t)v26 + 32 : (uint64_t)v26 + 208) + 24);
            if (__builtin_expect(!!(!(v27 > -1.0f)), 0)) {
                v28 = 0xbfc90fdb;
            } else if (!(1.0f > v27)) {
                v28 = 0x3fc90fdb;
            } else {
                v28 = asinf(v27);
            }
            if (as_f32((uint32_t)v28) > v25->f0x198_f32 * 0.017453292f) {
                this->f0x394_8 = 0;
                return 0;
            }
        }
    }
    v29 = v25->f0x30_32;
    v31 = (struct s_144189060_36 *)this->f0x278_64;
    v30 = (struct s_144189060_36 *)this->f0x280_64;
    if (((uint64_t)v30 | (uint64_t)v31) != 0) {
        v32 = v30 != NULL ? v30 : v31;
        if (v32->f0x64_8 == 1) {
            v33 = v32->f0x60_f32;
            if (!(as_f32(as_u32(v33) & 0x7fffffff) > 1e-6f)) {
                v34 = 0x42340000;
            } else {
                v35 = atanf(12.0f / v33);
                v34 = insert128(v35, as_u32(as_f32((uint32_t)v35) * 114.59155f), 0, 32);
            }
            v29 = v_select32x4(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, as_f32((uint32_t)v34))), 0, 32));
        }
    }
    if ((uint8_t)sub_141cb4230(this->f0x1c_32) == 0) {
        ((void (*)(FD_ANYARGS))sub_140738410)(1,   &v36);
        v37 = f32_fma(as_f32((uint32_t)v36), this->f0x38c_f32, this->f0x390_f32);
        this->f0x390_f32 = v37;
        v29 = (uint128_t)as_u32(v37 + as_f32((uint32_t)v29));
    } else {
        this->f0x390_32 = 0;
    }
    if (!(as_f32((uint32_t)v29) >= 1.0f) || !(130.0f >= as_f32((uint32_t)v29))) {
        v38 = as_f32((uint32_t)v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, as_f32((uint32_t)v29))), 0, 32)));
    } else {
        v38 = as_f32((uint32_t)v29);
    }
    this->f0x70_f32 = v38;
    v39 = (struct s_144189060_33 *)this->f0x2d0_64;
    if (v39->f0x159_8 == 0) {
        if ((uint8_t)sub_141cb4230(this->f0x1c_32) == 0) goto L_b42;
    }
    v40 = local_e8;
    local_d8 = v3;
    local_c8 = v40;
    sub_14418a8c0(this, &local_c8, &local_d8);
    v39 = (struct s_144189060_33 *)this->f0x2d0_64;
L_b42:
    this->f0x74_f32 = f32_max_x86(v39->f0x50_f32, 0.01f);
    v41 = sub_14418b290(this);
    if ((uint8_t)v41 == 0) {
        return this->f0x394_8;
    }
    this->f0x394_8 = 0;
    return 0;
}

uint64_t class_1465af1a0::vf28()
{
    if (*(uint8_t *)(this->f0x2d0_64 + 421) == 0) {
        return 0;
    }
    return this->f0x268_64;
}

int8_t class_1465af1a0::vf36()
{
    return this->f0x394_8;
}

void sub_144189590(struct class_1465af1a0 *a1)
{
    void *v1;
    struct s_1453ab2d0_0 *v2;

    a1->f0x354_32 = 0;
    v1 = ((char *)((void *)a1)) + 848;
    sub_1453ab2d0(((struct s_1400016d0_33 *)(a1->f0x258_64)), 0, ((struct s_140003fc0_0 *)(v1)));
    v2 = (struct s_1453ab2d0_0 *)a1->f0x268_64;
    if (__builtin_expect(!!(a1->f0x258_64 == (uint64_t)v2), 0)) {
        return;
    }
    sub_1453ab2d0(v2, 0, ((struct s_140003fc0_0 *)(v1))); return;
}

uint64_t sub_1441895f0(struct class_1465af1a0 *a1, void *a2)
{
    struct s_1441895f0_32 *v1;
    uint64_t v2, v3, v6;
    uint32_t v4;
    uint128_t v5, v7, v8;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = (struct s_1441895f0_32 *)a1->f0x258_64;
    v2 = a1->f0x2d0_64;
    v3 = a1->f0x395_8 != 0 ? (uint64_t)192 : 96;
    if (v1->f0x30_8 == 3) {
        v4 = *(uint32_u *)(v2 + v3);
        if (v4 != 0) {
            v1 = (struct s_1441895f0_32 *)sub_140a8d6a0(*(uint64_u *)(((char *)(sub_144fa1050(v1->f0x9c_32))) + 8), v4, ((struct s_140066da0_32 *)(local_78)));
            v5 = *(uint128_t *)&local_78[48];
            goto L_b4;
        }
    }
    local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_88, local_78);
    v5 = *(uint128_t *)local_78;
L_b4:
    *(uint128_t *)a2 = v5;
    v6 = v2 + v3;
    v7 = *(uint128_t *)(v6 + 16);
    if (*(uint8_t *)(v6 + 32) == 1) {
        v1 = (struct s_1441895f0_32 *)a1->f0x258_64;
        v8 = (uint32_t)v7;
        v7 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)v1)) + 96), v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)v1)) + 80), v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 64))));
    }
    *(uint128_t *)a2 = v_fadd32x4(v7, *(uint128_u *)a2);
    return (uint64_t)v1;
}

int8_t sub_1441896d0(struct class_1465af1a0 *a1, struct s_1441896d0_1 *a2)
{
    float v1, v5, v9, v14, v15, v16, v17, v18, v32, v33, v36, v42, v47, v48, v52, v57, v58, v60, v79,
        v90, v104, v107, v108, v109, v110, v115, v116, v117, v121;
    uint128_t v2, v11, v19, v37, v38, v39, v43, v49, v50, v51, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v71, v74, v76, v77, v78, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v91, v92, v96,
        v97, v99, v102, v103, v105, v106, v111, v112, v113, v114, v125, v126, v127, v128, v129, v130,
        v131, v132;
    struct s_1441896d0_32 *v3;
    uint64_t v4, v6, v10, v21, v22, v26, v28, v34, v44, v45, v53, v56, v59, v75, v93, v95, v98, v100,
        v101, v118, v124;
    uint32_t v7, v8, v13, v25, v31, v35, v40, v70, v73, v120;
    void *v12, *v72;
    int32_t v20, v27, v46, v55;
    uint64_t v23, v24, v29, v30;
    uint8_t v41, v54, v119;
    struct s_140b9b700_0 *v94;
    struct s_1441896d0_33 *v122;
    struct s_140b9b700_0 *v123;
    uint8_t local_20c[4];
    uint32_t local_208;
    uint32_t local_204;
    uint8_t local_200[20];
    uint32_t local_1ec;
    uint8_t local_1e8[48];
    uint8_t local_1b8[12];
    uint8_t local_1a8[64];
    uint8_t local_168[48];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    local_208 = *(uint32_u *)(g_14615eac0 + ((uint64_t)((uint8_t)sub_145b58c10(((struct s_1400016d0_33 *)(a1->f0x268_64)), 0) == 1) << 2));
    sub_14418baa0(a1, local_1b8);
    v1 = *(float_u *)&local_1b8[8];
    if (!(v1 > -1.0f)) {
        v2 = 0xbfc90fdb;
    } else if (!(1.0f > v1)) {
        v2 = 0x3fc90fdb;
    } else {
        v2 = asinf(v1);
    }
    local_1ec = v2;
    v3 = (struct s_1441896d0_32 *)a1->f0x2d0_64;
    *(float_u *)local_200 = 0.017453292f * v3->f0x138_f32;
    local_204 = as_u32(0.017453292f * v3->f0x13c_f32);
    if (v3->f0x110_8 == 1) {
        sub_14418bbb0(a1, &local_208, ((struct s_1400044d0_16 *)(local_1b8)), &local_1ec, ((uint64_t)(local_200)), ((uint64_t)(&local_204)));
        v3 = (struct s_1441896d0_32 *)a1->f0x2d0_64;
        v2 = local_1ec;
    }
    if (v3->f0x1c0_8 == 1) {
        local_208 = local_208 ^ 0x80000000;
    }
    if (__builtin_expect(!!(v3->f0x1c1_8 == 0), 1)) {
        v4 = *(uint64_u *)&g_146df5b88;
        v5 = as_f32(local_208);
    } else {
        v6 = *(uint64_u *)&g_146df5b88;
        v5 = as_f32(local_208);
        v4 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        if (((uint32_t)v4 & 0x7fff) <= 0x3ffe) {
            v5 = as_f32(as_u32(v5) ^ 0x80000000);
        }
    }
    v7 = v3->f0x140_32;
    v8 = v3->f0x144_32;
    if (v7 == 0) {
        v9 = 1.0f;
    } else {
        v9 = (float)(int64_t)(uint64_t)v7;
    }
    v10 = a1->f0x395_8 != 0 ? (uint64_t)192 : 96;
    if (__builtin_expect(!!(v8 == 0), 0)) {
        v11 = 0x3f800000;
    } else {
        v11 = insert128(__clobbered_xmm2, as_u32((float)(int64_t)(uint64_t)v8), 0, 32);
    }
    v12 = ((char *)((void *)v3)) + v10;
    v13 = *(uint32_u *)&local_1b8[4];
    v14 = v3->f0x1b0_f32;
    v15 = v3->f0x1b4_f32;
    v16 = as_f32(local_204);
    v17 = *(float_u *)local_200;
    v18 = *(float_u *)&local_1b8[8];
    *(uint64_u *)&local_1e8[32] = *(uint64_u *)(((char *)(v12)) + 44);
    *(uint64_u *)&local_1e8[40] = 0;
    v19 = atan2f((uint128_t)*(uint32_u *)local_1b8 ^ u128(0x8000000080000000, 0x8000000080000000), v13);
    v20 = v7 + 1;
    v21 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    v22 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
    v23 = (uint32_t)v22 & 0x7fff;
    v24 = v23 / v20;
    if ((int32_t)v24 != v24) __trap("de");
    v25 = v23 % v20;
    v26 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
    v27 = v8 + 1;
    v28 = (uint64_t)(uint32_t)v26 * 0x5cdcfaa7 + (v26 >> 32);
    v29 = (uint32_t)v28 & 0x7fff;
    v30 = v29 / v27;
    if ((int32_t)v30 != v30) __trap("de");
    v31 = v29 % v27;
    v32 = *(float_u *)(((char *)(v12)) + 60);
    v33 = *(float_u *)(((char *)(v12)) + 64);
    *(uint64_u *)&local_1a8[40] = v10;
    *(ptr_u *)&local_1a8[48] = v3;
    v34 = (uint64_t)(uint32_t)v28 * 0x5cdcfaa7 + (v28 >> 32);
    *(uint64_u *)&local_1a8[56] = v34;
    *(uint64_u *)&g_146df5b88 = v34;
    if (__builtin_expect(!!(v8 != -1), 1)) {
        *(uint64_u *)&local_1a8[32] = (uint32_t)v27;
        *(uint32_u *)&local_200[16] = v31;
        v35 = v25 + v20;
        *(uint64_u *)&local_1e8[24] = 0;
        *(uint32_u *)&local_200[4] = v27 + v31;
        *(ptr_u *)&local_1e8[16] = ((char *)((void *)a1)) + 896;
        v36 = f32_max_x86(v16 - v17, 0.0f) * v5 / v9;
        v37 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)&local_1e8[32]);
        *(float_u *)&local_200[12] = as_f32((uint32_t)v37) + as_f32((uint32_t)v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < v14), 0, 32), (uint128_t)as_u32(v14), (uint128_t)as_u32(f32_min_x86(v15, as_f32((uint32_t)v2)))));
        *(float_u *)&local_200[8] = f32_max_x86(as_f32((uint32_t)v_shuffle32x4(v37, v37, 1, 1, 3, 3)) - as_f32((uint32_t)v37), 0.0f) / as_f32((uint32_t)v11);
        v38 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18) + -1.0f) & v19;
        *(uint128_t *)&local_168[32] = insert128(v38, as_u32(f32_fma(v5, v17, as_f32((uint32_t)v38))), 0, 32);
        v39 = (uint128_t)as_u32(f32_fma((v33 - v32) * 3.051851e-5f, (float)(int32_t)((uint32_t)v21 & 0x7fff), v32));
        *(uint128_t *)&local_1e8[32] = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
        v40 = 0;
        v41 = v27;
        v42 = 0.0f;
        v43 = (uint128_t)as_u32(v18);
        do {
            v44 = *(uint64_u *)&g_146df5b88;
            v45 = (uint64_t)(uint32_t)v44 * 0x5cdcfaa7 + (v44 >> 32);
            *(uint64_u *)&g_146df5b88 = v45;
            if (v3->f0x140_32 == -1) goto continue_b55;
            v46 = (int32_t)((*(uint8_t *)&local_1a8[56] & 0x10) == 0 ? *(uint32_u *)&local_200[4] - v40 : v40 + *(uint32_u *)&local_200[16]) % *(int32_u *)&local_1a8[32];
            v47 = *(float_u *)&local_200[8];
            v48 = v47 * (float)v46;
            v49 = ((uint128_t (*)(FD_ANYARGS))sub_1452a1570)(f32_fma(f32_fma(-v47, (float)(v46 + 1), v48) * -3.051851e-5f, (float)(int32_t)((uint32_t)v45 & 0x7fff), v48 + *(float_u *)&local_200[12]), __noarg, (uint8_t)v45);
            v50 = sinf(v49);
            v51 = cosf(v49);
            v52 = as_f32((uint32_t)(v51 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v53 = 0;
            v54 = 1;
            for (;;) {
                v55 = (int32_t)(((uint8_t)v26 & 0x10) == 0 ? v35 - (uint32_t)v53 : (uint32_t)v53 + v25) % v20;
                v56 = *(uint64_u *)&g_146df5b88;
                v57 = v36 * (float)v55;
                v58 = v57 + *(float_u *)&local_168[32];
                v59 = (uint64_t)(uint32_t)v56 * 0x5cdcfaa7 + (v56 >> 32);
                *(uint64_u *)&g_146df5b88 = v59;
                v60 = f32_fma((float)(int32_t)((uint32_t)v59 & 0x7fff), f32_fma(-v36, (float)(v55 + 1), v57) * -3.051851e-5f, v58);
                v61 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v60 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v60 + 3.1415927f), (uint128_t)as_u32(v60), (uint128_t)as_u32(v60 + 6.2831855f)), (uint128_t)as_u32(v60 + -6.2831855f));
                v62 = sinf(v61);
                v63 = cosf(v61);
                v64 = insert128(v62, as_u32(as_f32((uint32_t)v62) * v52), 0, 32);
                v65 = *(uint128_t *)a2;
                v66 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v64, insert128(v63, as_u32(as_f32((uint32_t)v63) * as_f32((uint32_t)v51)), 0, 32), 0, 4, 2, 3), v50, 0, 1, 4, 3), v64, 0, 1, 2, 4);
                v67 = v_fmuladd32x4(v_fneg32x4(v66), *(uint128_t *)&local_1e8[32], v65);
                if (__builtin_expect(!!((uint8_t)sub_141cb4230(a1->f0x1c_32) == 0), 0)) {
                    v68 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v69 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v68), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v68, v68);
                } else {
                    local_f8 = v67;
                    if ((uint8_t)sub_14416ecd0(((struct s_1400016d0_33 *)(a1->f0x268_64)), &local_f8) == 0) goto continue_b49;
                    local_108 = v66;
                    local_118 = v67;
                    if ((uint8_t)sub_14416fe50(&local_118, &local_108) != 0) goto continue_b49;
                    v70 = *(uint32_u *)(a1->f0x2d0_64 + 416);
                    local_128 = v67;
                    if ((uint8_t)sub_145dee090(&local_128, v70) != 0) goto continue_b49;
                    v71 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v72 = *(ptr_u *)&local_1e8[16];
                    v73 = *(uint32_u *)(a1->f0x2d0_64 + 376);
                    v69 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v71), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v71, v71);
                    v74 = v_fround_rtz32x4(v_fmul32x4(v69, v67));
                    v75 = v_truncsats32to16x4(v_ftosi_rtz32x4(v74));
                    *(uint128_t *)local_168 = v_shuffle32x4(v_shuffle32x4(v67, v_fmuladd32x4(v_fneg32x4(v74), u128(0x4200000042000000, 0x4200000042000000), v67), 4, 5, 2, 3), ((uint128_t)v75 << 64) | v75, 0, 1, 2, 4);
                    *(uint32_u *)&local_168[16] = v73;
                    *(uint32_u *)&local_168[20] = 0x3f000000;
                    if (__builtin_expect(!!((uint8_t)sub_140352630(((struct s_140049ac0_43 *)(local_168)), v72, local_1e8, __noarg) != 0), 0)) {
                        v76 = v_shuffle64x2(v67, v67, 1, 2);
                        v67 = v_shuffle32x4(v67, insert128(v76, as_u32(f32_max_x86(as_f32((uint32_t)v76), *(float_u *)(a1->f0x2d0_64 + 380) + *(float_u *)local_1e8)), 0, 32), 0, 1, 4, 3);
                    }
                    *(uint8_t *)local_20c = 0;
                    v77 = (uint128_t)as_u32(0.0f * *(float_u *)(a1->f0x2d0_64 + 404));
                    *(uint128_t *)local_1a8 = v_fadd32x4(v67, v_shuffle32x4(v77, v77, -1, -1, 4, -1));
                    v78 = sub_140039840(local_1a8, local_20c, 0, 0.0, 4);
                    if (*(uint8_t *)local_20c != 0) {
                        v79 = as_f32((uint32_t)v78);
                    } else {
                        *(uint128_t *)local_1a8 = v_fadd32x4(v67, v_shuffle32x4(v78, (uint128_t)*(uint32_u *)(a1->f0x2d0_64 + 404), -1, -1, 4, -1));
                        v79 = as_f32((uint32_t)sub_140039840(local_1a8, local_20c, 0, 0.0, 4));
                        if (*(uint8_t *)local_20c != 1) goto continue_b49;
                    }
                    v80 = v_shuffle64x2(v67, v67, 1, 2);
                    v81 = *(uint128_t *)a2;
                    v82 = v_fsub32x4(v81, v_shuffle32x4(v67, insert128(v80, as_u32(f32_max_x86(as_f32((uint32_t)v80), v79 + *(float_u *)(a1->f0x2d0_64 + 384))), 0, 32), 0, 1, 4, 3));
                    v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
                    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                    v86 = rsqrtps(v85);
                    v87 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000))), v86, v_fneg32x4(v86)), v_fmul32x4(v82, *(uint128_u *)&local_1e8[32]), v81);
                    if ((uint8_t)sub_140352630(((struct s_140049ac0_43 *)(local_168)), ((void *)(*(uint64_u *)&local_1e8[16])), local_1e8, __noarg) != 0) {
                        v88 = v_shuffle64x2(v87, v87, 1, 2);
                        v87 = v_shuffle32x4(v87, insert128(v88, as_u32(f32_max_x86(as_f32((uint32_t)v88), *(float_u *)(a1->f0x2d0_64 + 380) + *(float_u *)local_1e8)), 0, 32), 0, 1, 4, 3);
                    }
                    local_138 = v87;
                    v89 = sub_140039840(&local_138, local_20c, 0, 0.0, 4);
                    if (*(uint8_t *)local_20c != 1) goto continue_b49;
                    v3 = (struct s_1441896d0_32 *)a1->f0x2d0_64;
                    v90 = as_f32((uint32_t)v89) + v3->f0x188_f32;
                    if (v3->f0x1a4_8 != 0) {
                        v91 = insert128(v89, as_u32(v90), 0, 32);
                    } else {
                        v92 = v_shuffle64x2(v87, v87, 1, 2);
                        v91 = insert128(v92, as_u32(f32_max_x86(as_f32((uint32_t)v92), v90)), 0, 32);
                    }
                    *(uint64_u *)&local_1a8[24] = a1->f0x258_64;
                    *(uint64_u *)&local_1a8[16] = sub_144ea4d00();
                    v93 = ((uint64_t)(sub_14520d610()));
                    v94 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1a8[24]));
                    if ((uint64_t)v94 == v93) {
                        v95 = *(uint64_u *)(*(uint64_u *)&local_1a8[16] + 232);
                    } else {
                        v95 = ((uint64_t)(sub_140b9b700(v94)));
                    }
                    v67 = v_shuffle32x4(v87, v91, 0, 1, 4, 3);
                    if (v95 != 0) {
                        v67 = v_shuffle32x4(v67, insert128(v91, as_u32(f32_max_x86(as_f32((uint32_t)v91), v3->f0x14c_f32 + a2->f0x8_f32)), 0, 32), 0, 1, 4, 3);
                    }
                    v65 = *(uint128_t *)a2;
                }
                *(uint32_u *)local_20c = 0;
                v96 = v3->f0x14c_32;
                v97 = v_fround_rtz32x4(v_fmul32x4(v69, v67));
                v98 = v_truncsats32to16x4(v_ftosi_rtz32x4(v97));
                *(uint128_t *)local_168 = v_shuffle32x4(v_shuffle32x4(v67, v_fmuladd32x4(v_fneg32x4(v97), u128(0x4200000042000000, 0x4200000042000000), v67), 4, 5, 2, 3), ((uint128_t)v98 << 64) | v98, 0, 1, 2, 4);
                v99 = v_fround_rtz32x4(v_fmul32x4(v65, v69));
                v100 = v_truncsats32to16x4(v_ftosi_rtz32x4(v99));
                *(uint128_t *)local_1e8 = v_shuffle32x4(v_shuffle32x4(v65, v_fmuladd32x4(v_fneg32x4(v99), u128(0x4200000042000000, 0x4200000042000000), v65), 4, 5, 2, 3), ((uint128_t)v100 << 64) | v100, 0, 1, 2, 4);
                v101 = sub_14418b4c0(a1, local_1e8, local_168, v96, ((uint64_t)(local_20c)));
                v102 = *(uint128_t *)a2;
                v103 = v_fsub32x4(v67, v102);
                if ((uint8_t)v101 == 0) {
                    v104 = *(float_u *)local_20c;
                } else {
                    v105 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
                    v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                    v107 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7)));
                    v108 = as_f32(rsqrtss(as_u32(v107)));
                    v104 = *(float_u *)local_20c;
                    v109 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v107) & as_u32(f32_fma(f32_fma(v108 * v108 * v107, -0.5f, 0.5f), v108, v108) * v107));
                    if (v109 > 0.0f) {
                        v110 = v104 - *(float_u *)(a1->f0x2d0_64 + 396) / v109;
                        v104 = as_f32((uint32_t)~(int32_t)-(int32_t)(v110 < 0.0f) & as_u32(f32_min_x86(1.0f, v110)));
                    }
                }
                v11 = v_fmuladd32x4(v103, v_shuffle32x4((uint128_t)as_u32(v104), (uint128_t)as_u32(v104), 0, 0, 0, 0), v102);
                v111 = v_fsub32x4(v102, v11);
                v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
                v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                v115 = as_f32(rsqrtss((uint32_t)v114));
                v116 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v114)), 0, 32) & insert128(v114, as_u32(f32_fma(f32_fma(v115 * v115 * as_f32((uint32_t)v114), -0.5f, 0.5f), v115, v115) * as_f32((uint32_t)v114)), 0, 32)));
                if (!(v116 > v42)) {
                    v11 = v43;
                }
                v117 = f32_max_x86(v116, v42);
                if ((uint8_t)v101 == 0) goto L_b18;
                v42 = v117;
                v43 = v11;
            continue_b49:
                v3 = (struct s_1441896d0_32 *)a1->f0x2d0_64;
                v53 = v54;
                v41 = v53 + 1;
                if (v3->f0x140_32 + 1 > v54) {
                    v54 = v41;
                } else {
                    break;
                }
            }
        continue_b55:
            v118 = *(uint64_u *)&local_1e8[24];
            v119 = (uint8_t)v118 + 1;
            v120 = v3->f0x144_32 + 1;
            *(uint64_u *)&local_1e8[24] = (v118 & 0xffffffffffffff00) | v119;
            v40 = v119;
        } while (v120 > v119);
        v117 = v42;
        v11 = v43;
    } else {
        v117 = 0.0f;
    }
L_b18:
    v121 = *(float_u *)(*(uint64_u *)&local_1a8[48] + *(uint64_u *)&local_1a8[40] + 68);
    if (!(v117 >= v121)) {
        return v117 >= v121;
    }
    v122 = (struct s_1441896d0_33 *)sub_144ea4d00();
    v123 = (struct s_140b9b700_0 *)a1->f0x268_64;
    if ((uint64_t)v123 == ((uint64_t)(sub_14520d610()))) {
        v124 = v122->f0xe8_64;
    } else {
        v124 = ((uint64_t)(sub_140b9b700(v123)));
    }
    if (v124 == 0) {
        a1->f0x338_64 = 0;
    } else {
        a1->f0x338_64 = v124;
        v125 = *(uint128_t *)(v124 + 112);
        v126 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v125, v125, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v127 = v_fadd32x4(v11, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v126, v126, 1, 3)), 0x4200000042000000, v_fneg32x4(v125)));
        v128 = v_shuffle32x4(v_fmul32x4(v127, *(uint128_u *)(v124 + 64)), 0, 0, 1, 2, 7);
        v129 = v_shuffle32x4(v_fmul32x4(v127, *(uint128_u *)(v124 + 80)), 0, 0, 1, 2, 7);
        v130 = v_shuffle32x4(v_fmul32x4(v127, *(uint128_u *)(v124 + 96)), 0, 0, 1, 2, 7);
        v131 = v_fadd32x4(v_shuffle32x4(v130, v129, 0, 2, 4, 6), v_shuffle32x4(v130, v129, 1, 3, 5, 7));
        v132 = v_fadd32x4(v_shuffle32x4(v128, v129, 0, 2, 4, 6), v_shuffle32x4(v128, v129, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v132, v131, 0, 2, 4, 6), v_shuffle32x4(v132, v131, 1, 3, 5, 7));
    }
    *(uint128_t *)(((char *)((void *)a1)) + 832) = v11;
    return v117 >= v121;
}

int32_t sub_14418a360(struct class_1465af1a0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4;
    uint32_t v3, v5, v6;
    uint8_t local_1c[4];

    v1 = sub_14418b4c0(a1, a2, a3, *(uint32_u *)(a1->f0x2d0_64 + 336), ((uint64_t)(local_1c)));
    v2 = (uint32_t)v1;
    if ((uint8_t)v1 == 0) {
        a1->f0x384_32 = 0;
        v3 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_1419e4b80)(1,   &v4);
        v5 = (uint32_t)v4 + a1->f0x384_32;
        a1->f0x384_32 = v5;
        v3 = v5;
    }
    if ((uint8_t)sub_141cb4230(a1->f0x1c_32) == 0) {
        v6 = (v2 & 0xffffffffffffff00) | (uint8_t)(v3 <= *(uint32_u *)(a1->f0x2d0_64 + 368));
    } else {
        v6 = (v2 & 0xffffffffffffff00) | ((uint8_t)v1 ^ 1);
    }
    return v6;
}

void sub_14418a3e0(struct class_1465af1a0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;
    uint64_t v5;
    float v6, v7, v8;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    local_48 = *(uint128_t *)(a1->f0x258_64 + 112);
    sub_144dc3790(&local_48, &local_38);
    v2 = v_fsub32x4(v1, local_38);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = sub_141cb4230(a1->f0x1c_32);
    v6 = *(float_u *)(a1->f0x2d0_64 + 372);
    v7 = v6 * v6;
    if ((uint8_t)v5 == 0) {
        v8 = v7;
    } else {
        v8 = v7 * 0.5f;
    }
    return;
}

int32_t sub_14418a470(struct class_1465af1a0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v6;
    uint64_t v5, v10, v17, v18;
    struct s_14418a470_32 *v7;
    uint32_t v8, v9;
    v256_t v11, v12, v13, v14, v15, v16;
    uint8_t local_e68[160];
    uint8_t local_dc8[40];
    uint8_t local_da0[1240];
    uint8_t local_8c8[17];
    uint8_t local_8a8[40];
    uint8_t local_880[1133];
    uint8_t local_408[400];
    uint8_t local_278[572];

    v1 = ((char *)((void *)a1)) + 896;
    *(uint128_u *)&local_e68[20] = 0;
    *(uint128_u *)&local_e68[8] = 0;
    *(uint32_u *)&local_e68[44] = 0;
    *(uint8_t *)&local_e68[48] = 0;
    *(uint64_u *)&local_e68[36] = 0x41200000;
    *(uint128_u *)&local_e68[56] = 0;
    *(uint64_u *)&local_e68[80] = 0;
    *(uint8_t *)&local_e68[88] = 0;
    sub_1453e9f50();
    sub_1453e9f50();
    *(ptr_u *)local_e68 = (void *)&g_1465b2338;
    *(ptr_u *)&local_e68[144] = v1;
    *(uint64_u *)&local_e68[72] = sub_14073fd80() | 0x4200e1934c2;
    v2 = *(uint128_t *)a2;
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v2));
    v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
    v6 = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v5 << 64) | v5, 0, 1, 2, 4);
    *(uint128_t *)&local_e68[96] = v6;
    *(uint128_t *)&local_e68[112] = v6;
    v7 = (struct s_14418a470_32 *)a1->f0x2d0_64;
    *(uint32_u *)&local_e68[128] = v7->f0x154_32;
    *(uint32_u *)&local_e68[152] = v7->f0x178_32;
    v8 = v7->f0x184_32;
    *(uint8_t *)&local_8c8[16] = 20;
    *(uint32_u *)&local_408[368] = 0;
    *(uint128_u *)&local_408[376] = 0;
    *(ptr_u *)&local_408[392] = local_278;
    *(uint32_u *)&local_408[384] = 6;
    *(uint32_u *)&local_e68[156] = v8;
    *(uint64_u *)&local_278[48] = 128;
    *(uint32_u *)&local_278[568] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_dc8)));
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8a8, local_dc8, 1280);
    } else {
        v9 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8a8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8a8[32] = 256;
        if (v9 != 0) {
            v10 = (uint64_t)v9 << 2;
            if (v9 >= 257) {
                *(uint32_u *)&local_8a8[32] = v9;
            }
            memcpy(local_880, local_da0, v10);
            *(uint32_u *)&local_8a8[36] = v9;
        }
        v11 = *(v256_u *)&local_da0[1024];
        v12 = *(v256_u *)&local_da0[1101];
        v13 = *(v256_u *)&local_da0[1088];
        *(v256_u *)&local_880[1056] = *(v256_u *)&local_da0[1056];
        v14 = *(v256_u *)&local_da0[1144];
        *(v256_u *)&local_880[1101] = v12;
        *(v256_u *)&local_880[1088] = v13;
        *(v256_u *)&local_880[1024] = v11;
        v15 = *(v256_u *)&local_da0[1176];
        *(v256_u *)local_408 = v14;
        v16 = *(v256_u *)&local_da0[1208];
        *(v256_u *)&local_408[32] = v15;
        *(v256_u *)&local_408[64] = v16;
    }
    *(ptr_u *)local_8a8 = local_408;
    *(ptr_u *)local_8c8 = (void *)&g_1465b2350;
    v17 = sub_140fef080(((struct s_140fef080_0 *)(local_8c8)), ((struct s_140fef080_1 *)(local_e68)));
    *(ptr_u *)local_8c8 = (void *)&g_1465b2370;
    *(uint64_u *)&local_278[48] = 128;
    *(uint32_u *)&local_408[388] = 0;
    v18 = *(uint64_u *)&local_408[392];
    if (__builtin_expect(!!((uint64_t)local_278 != v18 && v18 != 0), 0)) {
        sub_144d9c130(v18);
    }
    *(uint32_u *)&local_408[384] = 6;
    *(uint64_u *)&local_408[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8a8)));
    return v17;
}

uint64_t sub_14418a790(struct class_1465af1a0 *a1, struct s_14418a790_1 *a2, uint64_t a3, uint64_t a4)
{
    uint128_t v1, v3, v4, v6;
    uint32_t v2;
    uint64_t v5;
    struct s_14418a790_32 *v7;
    uint8_t local_6d;
    uint32_t local_6c;
    uint128_t local_68;
    uint8_t local_58[12];
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = *(uint128_t *)a2;
    v2 = *(uint32_u *)(a1->f0x2d0_64 + 376);
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v1));
    v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
    *(uint128_t *)local_38 = v_shuffle32x4(v_shuffle32x4(v1, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v1), 4, 5, 2, 3), ((uint128_t)v5 << 64) | v5, 0, 1, 2, 4);
    *(uint32_u *)&local_38[16] = v2;
    *(uint32_u *)&local_38[20] = 0x3f000000;
    if ((uint8_t)sub_140352630(((struct s_140049ac0_43 *)(local_38)), ((char *)((void *)a1)) + 896, &local_6c, a4) != 0) {
        if (*(float_u *)(a1->f0x2d0_64 + 388) + as_f32(local_6c) > a2->f0x8_f32) {
            return 0;
        }
    }
    local_6d = 0;
    local_48 = *(uint128_t *)a2;
    v6 = sub_140039840(&local_48, &local_6d, 0, 0.0, 4);
    if (local_6d == 0) {
        local_68 = *(uint128_t *)(a1->f0x268_64 + 112);
        sub_144dc3790(&local_68, local_58);
        v6 = *(uint32_u *)&local_58[8];
    }
    v7 = (struct s_14418a790_32 *)a1->f0x2d0_64;
    return ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)v6) + v7->f0x188_f32 > a2->f0x8_f32);
}

void sub_14418a8c0(struct class_1465af1a0 *a1, void *a2, void *a3)
{
    uint64_t v1, v3, v33, v38, v95, v97, v99;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v34, v36, v37, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v83, v85, v92, v94, v96,
        v98, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129;
    float v32, v35, v39, v40, v55, v82, v84, v86, v93;
    struct s_14418a8c0_32 *v81, *v87, *v88;
    int32_t v89, v90;
    void *v91, *v102, *v130;
    struct s_145e8a0c0_0 *v100;
    v256_t v101;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[64];

    v1 = a1->f0x2d0_64;
    v2 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3);
    v3 = a1->f0x395_8 != 0 ? (uint64_t)192 : 96;
    local_178 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v6), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v2), 0x3f800000);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fcmp_olt32x4(0, v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
    v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v16 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v13, v13, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v15, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v14, 0x3f800000)));
    v17 = v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v16, v16, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 1, 2, 4, 7), v15));
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_fmul32x4(v17, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21));
    v23 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
    local_128 = v22;
    v24 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
    v25 = v_fmuladd32x4(v_fneg32x4(v24), v15, v_fmul32x4(v23, v14));
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rsqrtps(v28);
    v30 = v_fmul32x4(v25, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29));
    local_138 = v30;
    local_148 = v_fmuladd32x4(v_fneg32x4(v23), v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v24));
    v31 = sub_14073c0d0();
    v32 = a1->f0x70_f32;
    sub_1441716e0(&local_118, ((struct s_1400016d0_33 *)(a1->f0x268_64)));
    v33 = *(uint64_u *)atan2f;
    v34 = v_shuffle32x4(v_fmul32x4(v30, local_118), 0, 0, 1, 2, 7);
    v35 = v32 * (as_f32((uint32_t)v31) * 0.008726646f);
    v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v1 + v3;
    v39 = *(float_u *)(v38 + 36);
    local_168 = v37;
    v40 = as_f32((uint32_t)v_select32x4(insert128(v37, (uint32_t)-(int32_t)(as_f32((uint32_t)v37) <= 0.0f), 0, 32), (uint128_t)as_u32(v35 * v39), (uint128_t)as_u32(f32_fma(-v35, v39, -0.0f))));
    v41 = (uint128_t)as_u32(v40 * 0.63661975f);
    v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
    v43 = v_ftosi_rtz32x4(v_fadd32x4(v42, (v42 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v44 = v_sitof32x4(v43);
    v45 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v44, v_fmuladd32x4(v44, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v40), (uint128_t)as_u32(v40), 0, 0, 0, 0)));
    v46 = v_fmul32x4(v45, v45);
    v47 = v_fmuladd32x4(v_fmul32x4(v46, v45), v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v45);
    v48 = v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v49 = v43 & u128(0x100000001, 0x100000001);
    v50 = v_select32x4(v_eq32x4(v49, 0), v47, v48);
    v51 = v_select32x4(v_sub32x4(0, v49), v47, v48);
    v52 = v_select32x4(v_eq32x4(v43 & u128(0x200000002, 0x200000002), 0), v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000));
    v53 = v_eq32x4(v50, v50);
    *(uint128_t *)local_158 = v52;
    v54 = v_select32x4(v_eq32x4(v_sub32x4(v43, v53) & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000));
    v55 = v32 * 0.008726646f * *(float_u *)(v38 + 40);
    v56 = (uint128_t)as_u32(v55 * 0.63661975f);
    v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
    v58 = v_ftosi_rtz32x4(v_fadd32x4(v57, (v57 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v59 = v_sitof32x4(v58);
    v60 = v_fmuladd32x4(v59, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v59, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v55), (uint128_t)as_u32(v55), 0, 0, 0, 0)));
    v61 = v_fmul32x4(v60, v60);
    v62 = local_148;
    v63 = v_fmuladd32x4(v61, v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v64 = local_138;
    v65 = v_fmuladd32x4(v_fmul32x4(v61, v60), v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v60);
    v66 = v58 & u128(0x100000001, 0x100000001);
    v67 = v_fmuladd32x4(v_fneg32x4(v64), v52, v_fmul32x4(v62, v54));
    v68 = v_select32x4(v_eq32x4(v66, 0), v65, v63);
    v69 = v_select32x4(v_sub32x4(0, v66), v65, v63);
    v70 = v68 ^ u128(0x8000000080000000, 0x8000000080000000);
    v71 = local_128;
    v72 = v_select32x4(v_eq32x4(v58 & u128(0x200000002, 0x200000002), 0), v68, v70);
    v73 = v69 ^ u128(0x8000000080000000, 0x8000000080000000);
    v74 = v_select32x4(v_eq32x4(v_sub32x4(v58, v53) & u128(0x200000002, 0x200000002), 0), v69, v73);
    v75 = v_fmuladd32x4(v71, v72, v_fmul32x4(v67, v74));
    v76 = ((fn_t)v33)(v75 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v75, v75, 1, 1, 3, 3), v73, v70);
    ((fn_t)v33)(insert128(v74, as_u32(f32_fma(-as_f32((uint32_t)v72), as_f32((uint32_t)v67), as_f32((uint32_t)v74) * as_f32((uint32_t)v71))), 0, 32), insert128(v54, as_u32(f32_fma(as_f32((uint32_t)v62), *(float_u *)local_158, as_f32((uint32_t)v54) * as_f32((uint32_t)v64))), 0, 32),   &v77);
    v78 = v_shuffle64x2(v75, v75, 1, 2);
    v79 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32((uint32_t)v78 ^ 0x80000000), as_f32((uint32_t)v78)) + -1.0f), v77, v76);
    if (!(as_f32((uint32_t)v78) > -1.0f)) {
        v80 = 0xbfc90fdb;
    } else if (!(1.0f > as_f32((uint32_t)v78))) {
        v80 = 0x3fc90fdb;
    } else {
        v80 = asinf(v78);
    }
    v81 = (struct s_14418a8c0_32 *)a1->f0x2d0_64;
    v82 = v81->f0x160_f32;
    if (!(1e-6f > f32_max_x86(as_f32(as_u32(v82) ^ 0x80000000), v82))) {
        v83 = local_168;
        v84 = as_f32((uint32_t)v83) * -0.017453292f * v82;
        v85 = insert128(v83, as_u32(v84), 0, 32);
        if ((uint8_t)sub_141cb4230(a1->f0x1c_32) == 0) {
            sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 784)), v85, v81->f0x164_32, 1.0f, 1);
        } else {
            sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 784)), v84);
        }
        v79 = insert128(v79, as_u32(as_f32((uint32_t)v79) + a1->f0x310_f32), 0, 32);
    }
    v86 = as_f32((uint32_t)v79) - a1->f0x2d8_f32;
    if (!(v86 > 3.1415927f)) {
        if (-3.1415927f > v86) {
            v79 = insert128(v79, as_u32(as_f32((uint32_t)v79) + 6.2831855f), 0, 32);
        }
    } else {
        v79 = insert128(v79, as_u32(as_f32((uint32_t)v79) + -6.2831855f), 0, 32);
    }
    if ((uint8_t)sub_141cb4230(a1->f0x1c_32) == 0) {
        v87 = (struct s_14418a8c0_32 *)a1->f0x2d0_64;
        sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 728)), v79, v87->f0x168_32, v87->f0x16c_32, 1);
    } else {
        sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 728)), v79);
    }
    if ((uint8_t)sub_141cb4230(a1->f0x1c_32) == 0) {
        v88 = (struct s_14418a8c0_32 *)a1->f0x2d0_64;
        sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 756)), v80, v88->f0x168_32, v88->f0x16c_32, 1);
    } else {
        sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 756)), v80);
    }
    v89 = a1->f0x2d8_32;
    v90 = a1->f0x2f4_32;
    v91 = ((char *)((void *)a1)) + 32;
    v92 = atan2f((uint128_t)a1->f0x28_32 ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x48_32);
    v93 = a1->f0x38_f32;
    if ((uint8_t)sub_141cb4230(a1->f0x1c_32) == 0) {
        v94 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v93) ^ 0x80000000), v93) + -1.0f) & v92;
    } else {
        v95 = *(uint64_u *)&g_146df5b88;
        v96 = v_fmul32x4((uint128_t)*(uint64_u *)(v38 + 52), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        v97 = (uint64_t)(uint32_t)v95 * 0x5cdcfaa7 + (v95 >> 32);
        v98 = v_shuffle32x4(v96, v96, 1, 1, 3, 3);
        v99 = (uint64_t)(uint32_t)v97 * 0x5cdcfaa7 + (v97 >> 32);
        *(uint64_u *)&g_146df5b88 = v99;
        v94 = insert128(v98, as_u32(f32_fma((float)(int32_t)((uint32_t)v97 & 0x7fff), (as_f32((uint32_t)v98) - as_f32((uint32_t)v96)) * 3.051851e-5f, as_f32((uint32_t)v96))), 0, 32);
        if (((uint32_t)v99 & 0x7fff) >= 0x3fff) {
            v94 = v94 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    sub_145ed6470(v91, v89, v90, v94);
    v100 = (struct s_145e8a0c0_0 *)a1->f0x330_64;
    if (__builtin_expect(!!(v100 == NULL), 0)) {
        return;
    }
    v101 = *(v256_u *)v91;
    v102 = ((char *)((void *)a1)) + 48;
    *(v256_u *)&local_108[16] = *(v256_u *)v102;
    *(v256_u *)local_108 = v101;
    v103 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v104 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v103, v103, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_108[48] = v_fmuladd32x4(v_shuffle64x2(v104, v104, 1, 3), 0x4200000042000000, v103);
    sub_145e8a0c0(v100, ((struct s_140676570_33 *)(local_108)), 0);
    v105 = *(uint128_t *)&local_108[32];
    v106 = *(uint128_t *)&local_108[16];
    v107 = local_178;
    v108 = *(uint128_t *)local_108;
    v109 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
    v110 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
    v111 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
    v112 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
    v113 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
    v114 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
    v115 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
    v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
    v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
    v118 = rsqrtps(v117);
    v119 = rsqrtps(v114);
    v120 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v118, v118), v117), u128(0x3f0000003f000000, 0x3f0000003f000000)), v118, v118), v108);
    v121 = rsqrtps(v113);
    v122 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v119, v119), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v119, v119), v106);
    v123 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v121, v121), v113), u128(0x3f0000003f000000, 0x3f0000003f000000)), v121, v121), v105);
    v124 = v_shuffle32x4(v_fmul32x4(v123, v122), 0, 0, 1, 2, 7);
    v125 = v_shuffle32x4(v_fmul32x4(v120, v123), 0, 0, 1, 2, 7);
    v126 = v_shuffle32x4(v_fmul32x4(v120, v122), 0, 0, 1, 2, 7);
    v127 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
    v128 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
    v129 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
    if (~(v_fcmp_ole32x4(v_fmax_x86_32x4(v107 & v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7)), v_fmax_x86_32x4(v107 & v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7)) & v107)), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v107 & v_fadd32x4(v117, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_fmax_x86_32x4(v_fadd32x4(v114, u128(0xbf800000bf800000, 0xbf800000bf800000)) & v107, v107 & v_fadd32x4(v113, u128(0xbf800000bf800000, 0xbf800000bf800000)))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) != 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v107 & v108, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v107 & v106, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v107 & v105, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                *(uint128_t *)v91 = v108;
                *(uint128_t *)v102 = v_shuffle32x4(v106, *(uint128_u *)v102, 0, 1, 2, 7);
                v130 = ((char *)((void *)a1)) + 64;
                *(uint128_t *)v130 = v_shuffle32x4(v105, *(uint128_u *)v130, 0, 1, 2, 7);
            }
        }
    }
    return;
}

int8_t sub_14418b290(struct class_1465af1a0 *a1)
{
    struct s_14418b310_0 *v1;
    uint64_t v2;
    uint32_t v3;
    uint64_t local_10;

    if ((uint8_t)sub_141cb4230(a1->f0x1c_32) != 0 || *(int32_u *)(a1->f0x2d0_64 + 84) >= 0) {
        v1 = (struct s_14418b310_0 *)a1->f0x268_64;
        local_10 = 0x3f80000000000000;
        if ((uint8_t)sub_14418b310(v1, ((struct s_140196350_32 *)(&local_10)), ((struct s_144185980_0 *)(((char *)((void *)a1)) + 32))) == 0) {
            ((void (*)(FD_ANYARGS))sub_1419e4b80)(1,   &v2);
            v3 = (uint32_t)v2 + a1->f0x388_32;
            a1->f0x388_32 = v3;
            return v3 > *(uint32_u *)(a1->f0x2d0_64 + 84);
        }
        a1->f0x388_32 = 0;
    }
    return 0;
}

int32_t sub_14418b310(struct s_14418b310_0 *a1, struct s_14418b310_1 *a2, struct s_144185980_0 *a3)
{
    uint64_t rbx;
    uint32_t v1;
    void *v2;
    uint128_t v3, v4, v6, v8, v10, v16, v17;
    uint64_t v5, v7, v9, v11, v13, v15;
    uint8_t v12, v14;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a1 == NULL) {
        v1 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v2 = (void *)sub_144fa1020(a1->f0x9c_32);
        sub_145225c60(v2, &local_a8, 0);
        sub_145225c60(v2, &local_b8, 5);
        sub_145225c60(v2, &local_c8, 4);
        local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_58, &local_d8, 4);
        v3 = a2->f0x0_32;
        v4 = a2->f0x4_32;
        if (a3 == NULL) {
            v5 = sub_144185d80(&local_a8, v3, v4);
            v6 = a2->f0x0_64;
            v7 = sub_144185d80(&local_b8, v6, v_shuffle32x4(v6, v6, 1, 1, 3, 3));
            v8 = a2->f0x0_64;
            v9 = sub_144185d80(&local_c8, v8, v_shuffle32x4(v8, v8, 1, 1, 3, 3));
            v10 = a2->f0x0_64;
            v11 = sub_144185d80(&local_d8, v10, v_shuffle32x4(v10, v10, 1, 1, 3, 3));
            v12 = v9;
            v13 = (uint32_t)v5;
            v14 = v7;
        } else {
            local_68 = local_a8;
            v15 = sub_144185980(a3, &local_68, v3, v4);
            v16 = a2->f0x0_64;
            v17 = v_shuffle32x4(v16, v16, 1, 1, 3, 3);
            local_78 = local_b8;
            v14 = (uint8_t)sub_144185980(a3, &local_78, v16, v17);
            local_88 = local_c8;
            v12 = (uint8_t)sub_144185980(a3, &local_88, v16, v17);
            local_98 = local_d8;
            v11 = sub_144185980(a3, &local_98, v16, v17);
            v13 = (uint32_t)v15;
        }
        v1 = (v13 & 0xffffffffffffff00) | ((uint8_t)v13 | v14 | (v12 | (uint8_t)v11));
    }
    return v1;
}

int32_t sub_14418b4c0(struct class_1465af1a0 *a1, void *a2, void *a3, uint128_t a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t v1, v2, v3, v6;
    uint8_t v4;
    void *v5;
    uint32_t v7;

    v1 = a5;
    if (__builtin_expect(!!((uint8_t)sub_141cb4230(a1->f0x1c_32) == 0), 0)) {
        v2 = sub_145e8e710();
    } else {
        v2 = sub_144b8f900();
    }
    v3 = v2 & 0xfffffffffff7ffff;
    v4 = (uint8_t)sub_141cb4230(a1->f0x1c_32) ^ 1;
    v5 = ((char *)((void *)a1)) + 848;
    v6 = sub_14418b5c0(a2, a3, a4, v3, ((uint64_t)(v5)), v1, v4);
    v7 = (rbp & 0xffffffffffffff00) | 1;
    if ((uint8_t)v6 != 0) {
        return v7;
    }
    if ((uint8_t)sub_14418b5c0(a2, a3, a4, 0x80000, ((uint64_t)(v5)), v1, 0) != 0) {
        return v7;
    }
    if ((uint8_t)sub_141cb4230(a1->f0x1c_32) != 0 && *(uint8_t *)(a1->f0x2d0_64 + 344) == 1) {
        if ((uint8_t)sub_14416bae0(a2, a3, a4, ((struct s_1400095e0_32 *)(v5))) != 0) {
            return v7;
        }
    }
    return 0;
}

int32_t sub_14418b5c0(void *a1, void *a2, uint128_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1;
    uint64_t v2, v5, v14, v15, v16, v17, v19, v26, v28;
    uint128_t v3;
    uint32_t v4, v12, v27;
    v256_t v6, v7, v8, v9, v10, v11;
    void *v13, *v21, *v23;
    uint16_t v18;
    struct s_14418b5c0_36 *v20, *v22;
    struct s_14418b5c0_33 *v24;
    struct s_14418b5c0_34 *v25;
    uint8_t local_f08[37];
    uint8_t local_ed8[48];
    uint8_t local_e98[146];
    uint8_t local_df8[40];
    uint8_t local_dd0[1256];
    uint8_t local_8e8[17];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = a7;
    v2 = a5;
    *(uint32_u *)&local_e98[32] = 0;
    *(uint128_t *)&local_e98[16] = 0;
    *(uint32_u *)&local_e98[44] = 0;
    *(uint8_t *)&local_e98[48] = 0;
    *(uint64_u *)&local_e98[36] = 0x41200000;
    *(uint128_u *)&local_e98[56] = 0;
    *(uint64_u *)&local_e98[80] = 0;
    sub_1453e9f50();
    sub_1453e9f50();
    *(ptr_u *)local_e98 = (void *)&g_1466e19c8;
    *(uint8_t *)&local_e98[145] = 0;
    *(uint64_u *)&local_e98[72] = a4;
    *(uint64_u *)&local_e98[8] = v2;
    *(uint8_t *)&local_e98[44] = 1;
    *(uint128_t *)&local_e98[96] = *(uint128_t *)a1;
    v3 = *(uint128_t *)a2;
    *(ptr_u *)local_f08 = local_ed8;
    *(uint128_u *)&local_f08[8] = 0;
    *(uint64_u *)&local_f08[24] = 0x1ffffffff;
    *(uint32_u *)&local_f08[32] = 0;
    *(uint8_t *)&local_f08[36] = 0;
    *(uint8_t *)&local_8e8[16] = 20;
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_t *)&local_e98[112] = v3;
    *(uint32_u *)&local_e98[128] = a3;
    *(uint8_t *)&local_e98[88] = v1 | 4;
    *(uint8_t *)&local_e98[144] = 1;
    *(v256_u *)&local_ed8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_ed8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_ed8[32] = 0xffffffff00000000;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint16_u *)&local_ed8[40] = 0xffff;
    *(uint32_u *)&local_298[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_df8)));
    if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
        memcpy(local_8c8, local_df8, 1296);
    } else {
        v4 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 2;
            if (v4 >= 257) {
                *(uint32_u *)&local_8c8[32] = v4;
            }
            memcpy(local_8a0, local_dd0, v5);
            *(uint32_u *)&local_8c8[36] = v4;
        }
        v6 = *(v256_u *)&local_dd0[1056];
        v7 = *(v256_u *)&local_dd0[1088];
        v8 = *(v256_u *)&local_dd0[1024];
        *(v256_u *)&local_8a0[1101] = *(v256_u *)&local_dd0[1101];
        *(v256_u *)&local_8a0[1088] = v7;
        *(v256_u *)&local_8a0[1056] = v6;
        v9 = *(v256_u *)&local_dd0[1144];
        v10 = *(v256_u *)&local_dd0[1176];
        *(v256_u *)&local_8a0[1024] = v8;
        *(v256_u *)local_428 = v9;
        *(v256_u *)&local_428[32] = v10;
        v11 = *(v256_u *)&local_dd0[1224];
        *(v256_u *)&local_428[64] = *(v256_u *)&local_dd0[1208];
        *(v256_u *)&local_428[80] = v11;
    }
    v12 = *(uint32_u *)&local_f08[32];
    *(ptr_u *)local_8c8 = local_428;
    *(ptr_u *)local_8e8 = (void *)&g_1466e19b0;
    *(ptr_u *)&local_428[376] = local_f08;
    if (v12 == 3) {
        sub_144e71130(*(uint32_u *)&local_f08[24]);
        *(uint16_u *)&local_f08[30] = 0;
        *(uint32_u *)&local_f08[32] = 0;
        v13 = *(ptr_u *)local_f08;
        if (v13 == NULL) goto L_b21;
        memset(v13, 0, (uint32_t)*(uint16_u *)&local_f08[28] << 6);
        if (*(uint16_u *)&local_f08[28] != 0) {
            v14 = 0;
            v15 = 42;
            do {
                v14 = v14 + 1;
                v16 = *(uint64_u *)local_f08 + v15;
                *(uint64_u *)(v16 - 10) = 0xffffffff00000000;
                *(uint8_t *)v16 = 0;
                *(uint16_u *)(v16 - 2) = 0xffff;
                v15 = v15 + 64;
            } while (v14 < *(uint16_u *)&local_f08[28]);
        }
    }
    v17 = *(uint64_u *)local_f08;
    if (v17 == 0) {
    L_b21:
        sub_144ec6720();
        v18 = *(uint16_u *)&local_f08[28];
        v19 = (uint32_t)v18 << 6;
        v20 = (struct s_14418b5c0_36 *)sub_144f97130(v19);
        if (v18 != 0 && v20 != NULL) {
            v21 = ((char *)((void *)v20)) + v19;
            v22 = v20;
            do {
                *(v256_u *)(((char *)((void *)v22)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v22 = v256(0, 0, 0, 0);
                v22->f0x20_64 = 0xffffffff00000000;
                v22->f0x28_16 = 0xffff;
                v22 = ((struct s_1400dd220_37 *)(((char *)((void *)v22)) + 64));
            } while (v22 != v21);
        }
        *(ptr_u *)local_f08 = v20;
        sub_144ec6670();
        *(uint8_t *)&local_f08[36] = 1;
        v17 = *(uint64_u *)local_f08;
    }
    v23 = (void *)a6;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8c8)), ((void *)(v17)), *(uint16_u *)&local_f08[28], 0);
    v24 = ((struct s_140e14d70_35 *)(*(ptr_u *)local_8c8));
    v24->f0x10_64 = (uint64_t)local_f08;
    *(uint32_u *)&local_298[568] = 256;
    v24->f0x1f_8 = (v24->f0x1f_8 & 0xfc) | 2;
    v25 = ((struct s_140007210_32 *)(*(ptr_u *)local_8c8));
    v25->f0x8_64 = sub_1452b3730(256);
    v26 = sub_140fef080(((struct s_140fef080_0 *)(local_8e8)), ((struct s_140fef080_1 *)(local_e98)));
    if (*(uint64_u *)&local_428[376] != (uint64_t)local_f08 || *(uint16_u *)&local_f08[30] == 0) {
        v27 = 0x3f800000;
    } else {
        v27 = *(uint32_u *)(*(uint64_u *)local_f08 + 44);
    }
    *(uint32_u *)v23 = v27;
    *(ptr_u *)local_8e8 = (void *)&g_1465b2370;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v28 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v28 && v28 != 0), 0)) {
        sub_144d9c130(v28);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    sub_144e510e0(((struct class_1463708a0 *)(local_f08)));
    return v26;
}

void sub_14418baa0(struct class_1465af1a0 *a1, void *a2)
{
    uint64_t v1;
    struct s_14418baa0_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v9, v10, v11, v12;
    struct s_140070620_0 *v8;

    v1 = sub_144fca290(((struct class_1465ae260 *)(sub_144e74830())));
    v2 = (struct s_14418baa0_32 *)a1->f0x268_64;
    if ((uint8_t)v1 == 0) {
        sub_144171590(a2, v2, 0, *(uint8_t *)(a1->f0x2d0_64 + 328)); return;
    }
    if (v2 != NULL) {
        v3 = *(uint128_t *)(((char *)((void *)v2)) + 80);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
        if (v2->f0x30_8 == 3) {
            v8 = (struct s_140070620_0 *)sub_144d9f7c0(v2->f0x9c_32);
            if (v8 != NULL) {
                ((void (*)(FD_ANYARGS))sub_140070290)(v8,   &v9);
                v10 = sinf(v9);
                v11 = cosf(v9);
                v12 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
                *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v12, v11, 0, 4, -1, -1), v12, 0, 1, -1, 4);
            }
        }
        return;
    }
    v2 = NULL;
    sub_144171590(a2, v2, 0, *(uint8_t *)(a1->f0x2d0_64 + 328)); return;
}

void sub_14418bbb0(struct class_1465af1a0 *a1, void *a2, struct s_14418bbb0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_14418bbb0_32 *v1;
    uint32_t v2, v10, v12, v14, v15, v17, v18, v44, v46, v47, v64;
    int64_t v3, v20, v40, v65, v66, v69, v73, v74;
    void *v4, *v19, *v21, *v39, *v48, *v49, *v51, *v68;
    struct s_14418bbb0_33 *v5;
    struct s_14418bbb0_34 *v6, *v13;
    struct s_14418bbb0_35 *v7;
    struct s_14418bbb0_36 *v8;
    struct s_14418bbb0_38 *v9;
    uint8_t v11, v41, v42, v50;
    struct s_14418bbb0_48 *v16;
    uint128_t v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v70, v71, v72, v75, v76, v78;
    struct s_14418bbb0_40 *v34;
    struct s_14418bbb0_41 *v35, *v43;
    struct s_14418bbb0_42 *v36;
    struct s_14418bbb0_43 *v37;
    struct s_14418bbb0_45 *v38;
    struct s_14418bbb0_47 *v45;
    struct s_14418bbb0_49 *v67;
    float v77;
    uint8_t local_f8[64];
    uint8_t local_b8[34];
    uint8_t local_88[48];

    v1 = (struct s_14418bbb0_32 *)a1->f0x268_64;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x94821659)   == 0), 0)) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = ((uint64_t)(sub_144f3a1d0(v2)));
    if (v3 == 0) {
        return;
    }
    if ((uint64_t)v1 != ((uint64_t)(sub_14520d610()))) {
        return;
    }
    v4 = (void *)(v3 + 5136);
    *(ptr_u *)&local_f8[48] = local_b8;
    sub_144188de0(((struct s_140261fe0_0 *)(local_b8)));
    sub_144188de0(((struct s_140261fe0_0 *)(local_88)));
    *(uint16_u *)&local_f8[34] = 0;
    v5 = (struct s_14418bbb0_33 *)sub_1450e1520(v2);
    *(uint32_u *)&local_f8[44] = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    if (v5 != NULL) {
        v6 = (struct s_14418bbb0_34 *)v5->f0x88_64;
        if (v6 != NULL) {
            v7 = (struct s_14418bbb0_35 *)v6->f0x20_64;
            if (v7 != NULL) {
                v8 = (struct s_14418bbb0_36 *)v7->f0x28_64;
                if (v8 != NULL) {
                    if (*(int8_t *)(v8->f0x10_64 + 849) >= 0) {
                        if (__builtin_expect(!!(v8->f0x118_16 != 0), 1)) {
                            v9 = ((struct s_14418bbb0_38 *)(*(ptr_u *)v8->f0x110_64));
                            if (v9 != NULL && (*(uint32_u *)(v9->f0x10_64 + 28) & 0xfffffffe) == 2) goto L_14418bcbd;
                        }
                        *(uint8_t *)&local_b8[32] = 1;
                        v10 = (uint32_t)sub_144edcff0(((struct s_140407090_0 *)(v4)), 0);
                        *(uint32_u *)&local_f8[44] = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                        *(uint32_u *)&local_f8[40] = v10;
                        *(uint8_t *)(local_f8 + v10 + 34) = 1;
                        v11 = (~*(uint32_u *)(v8->f0x10_64 + 840) & 0x410) == 0;
                        *(uint8_t *)&local_b8[33] = v11;
                        v12 = (__clobbered_r8 & 0xffffffffffffff00) | v11;
                        v13 = (struct s_14418bbb0_34 *)v5->f0x88_64;
                        if (v13 == NULL) {
                            *(uint32_u *)&local_f8[36] = 0;
                            v14 = v12;
                            goto L_b13;
                        }
                        v15 = v13->f0x18_32;
                        v14 = v12;
                        if (v15 != 0x1ffff) {
                            v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                            v17 = v15 & 0x1ffff;
                            v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                            if ((~v18 & v16->f0x30_32) == 0) {
                                if ((v18 & 0x7fe0000) == (v15 & 0xfffe0000)) {
                                    v19 = (void *)v16->f0x0_64;
                                    if (v19 != NULL) {
                                        v20 = v17 * v16->f0x8_32;
                                        *(uint32_u *)&local_f8[44] = 0;
                                        v21 = ((char *)(v19)) + v20;
                                        v22 = *(uint128_t *)(((char *)(v21)) + 112);
                                        v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        *(uint128_t *)&local_b8[16] = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v22);
                                        v24 = *(uint128_t *)(((char *)(v21)) + 64);
                                        *(uint32_u *)&local_f8[36] = (v20 & 0xffffffffffffff00) | 1;
                                        *(ptr_u *)&local_f8[48] = local_88;
                                        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                                        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                                        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                                        v28 = rsqrtps(v27);
                                        v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24);
                                        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                                        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                                        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                                        v33 = rsqrtps(v32);
                                        *(uint128_t *)local_b8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29);
                                        goto L_b13;
                                    }
                                }
                            }
                        }
                        *(uint32_u *)&local_f8[36] = 0;
                        goto L_b13;
                    }
                L_14418bcbd:
                    *(uint32_u *)&local_f8[36] = 0;
                    *(uint32_u *)&local_f8[40] = 0;
                    v14 = 0;
                    goto L_b13;
                }
            }
        }
    }
    *(uint32_u *)&local_f8[36] = 0;
    *(uint32_u *)&local_f8[40] = 0;
    v14 = 0;
L_b13:
    v34 = (struct s_14418bbb0_40 *)sub_1450e1520(v1->f0x9c_32);
    if (v34 != NULL) {
        v35 = (struct s_14418bbb0_41 *)v34->f0xb0_64;
        if (v35 != NULL) {
            v36 = (struct s_14418bbb0_42 *)v35->f0x20_64;
            if (v36 != NULL) {
                v37 = (struct s_14418bbb0_43 *)v36->f0x28_64;
                if (v37 != NULL) {
                    if (*(int8_t *)(v37->f0x10_64 + 849) >= 0) {
                        if (v37->f0x118_16 != 0) {
                            v38 = ((struct s_14418bbb0_45 *)(*(ptr_u *)v37->f0x110_64));
                            if (v38 != NULL && (*(uint32_u *)(v38->f0x10_64 + 28) & 0xfffffffe) == 2) goto L_b31;
                        }
                        *(uint32_u *)&local_f8[60] = v14;
                        v39 = *(ptr_u *)&local_f8[48];
                        *(uint8_t *)(((char *)(v39)) + 32) = 1;
                        v40 = sub_144edcff0(((struct s_140407090_0 *)(v4)), 1);
                        v41 = *(uint32_u *)&local_f8[60];
                        *(uint8_t *)(local_f8 + (uint32_t)v40 + 34) = 1;
                        v42 = (*(uint32_u *)(v37->f0x10_64 + 840) & 0x410) == 1040;
                        *(uint8_t *)(((char *)(v39)) + 33) = v42;
                        v43 = (struct s_14418bbb0_41 *)v34->f0xb0_64;
                        if (v43 != NULL) {
                            v44 = v43->f0x18_32;
                            if (v44 != 0x1ffff) {
                                v45 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                                v46 = v44 & 0x1ffff;
                                v47 = *(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2));
                                if ((~v47 & v45->f0x30_32) == 0) {
                                    if ((v47 & 0x7fe0000) == (v44 & 0xfffe0000)) {
                                        v48 = (void *)v45->f0x0_64;
                                        if (v48 != NULL) {
                                            v49 = *(ptr_u *)&local_f8[48];
                                            v50 = *(uint8_t *)&local_f8[36];
                                            v51 = ((char *)(v48)) + v46 * v45->f0x8_32;
                                            v52 = *(uint128_t *)(((char *)(v51)) + 112);
                                            v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                            *(uint128_t *)(((char *)(v49)) + 16) = v_fmuladd32x4(v_shuffle64x2(v53, v53, 1, 3), 0x4200000042000000, v52);
                                            v54 = *(uint128_t *)(((char *)(v51)) + 64);
                                            v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                                            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                                            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                                            v58 = rsqrtps(v57);
                                            v59 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v54);
                                            v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                                            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                                            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                                            v63 = rsqrtps(v62);
                                            *(uint128_t *)v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v59);
                                            if (v50 == 0) {
                                                v64 = 1;
                                                goto L_b32;
                                            }
                                            if (*(uint8_t *)&local_f8[35] != 1) {
                                                v64 = 2;
                                                goto L_b32;
                                            }
                                            if (*(uint8_t *)&local_f8[34] != 1 || (v41 | v42) != 0) {
                                                v64 = 2;
                                                goto L_b32;
                                            }
                                            v65 = 300;
                                            v66 = 304;
                                            v64 = 2;
                                            goto L_b46;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b31:
    if (*(uint8_t *)&local_f8[44] != 0) {
        return;
    }
    v64 = 1;
L_b32:
    if (*(uint8_t *)&local_b8[32] != 1) {
        return;
    }
    if (*(uint8_t *)&local_b8[33] == 0) {
        if (*(uint8_t *)&local_f8[35] == 0) {
            if (*(uint8_t *)&local_f8[34] != 1) {
                return;
            }
            v65 = 284;
            v66 = 288;
        } else {
            v65 = 276;
            v66 = 280;
        }
    } else {
        v65 = 292;
        v66 = 296;
    }
    *(uint32_u *)a2 = *(uint32_u *)(g_14615d3c8 + ((uint64_t)(*(uint32_u *)&local_f8[40] == 1) << 2));
L_b46:
    v67 = (struct s_14418bbb0_49 *)a1->f0x2d0_64;
    v68 = (void *)a6;
    *(float_u *)a5 = 0.017453292f * *(float_u *)(((char *)((void *)v67)) + v65);
    *(float_u *)v68 = 0.017453292f * *(float_u *)(((char *)((void *)v67)) + v66);
    v69 = ((uint64_t)(((char *)(sub_144e74830())) + 736));
    v70 = cosf(0.017453292f * v67->f0x134_f32);
    v71 = *(uint128_t *)v69;
    v72 = (uint32_t)v70;
    v73 = (uint64_t)(v64 << 4) * 3;
    v74 = 0;
    for (;;) {
        v75 = v_shuffle32x4(v_fmul32x4(v71, *(uint128_u *)(local_f8 + v74 + 64)), 0, 0, 1, 2, 7);
        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)), v_shuffle32x4(v72, v72, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
        v74 = v74 + 48;
        if (v73 == v74) {
            return;
        }
    }
    v77 = a3->f0x8_f32;
    *(uint128_t *)a3 = *(uint128_t *)v69;
    if (!(v77 > -1.0f)) {
        v78 = 0xbfc90fdb;
    } else if (!(1.0f > v77)) {
        v78 = 0x3fc90fdb;
    } else {
        v78 = asinf(v77);
    }
    *(uint32_u *)a4 = v78 ^ u128(0x8000000080000000, 0x8000000080000000);
    return;
}

void class_1465af1a0::dtor(uint64_t a2)
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_1465af1a0_vtbl *)((void *)&g_1465af1a0));
    v1 = (void *)this->f0x330_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a2 = __clobbered_rdx;
    }
    this->f0x354_32 = 0;
    v2 = this->f0x358_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
        a2 = __clobbered_rdx;
    }
    this->f0x350_32 = 0;
    this->f0x358_64 = 0;
    ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->dtor(a2); return;
}

struct class_1465af2d0 *class_1465af2d0::ctor(struct s_14418c260_1 *a2)
{
    struct class_1465af2d0 *self = this;
    uint64_t v1, v2, v3, v4, v5, v10;
    struct s_14418c260_1 *v6;
    struct s_14418c260_32 *v7;
    float v8, v9;
    void *v11, *v12, *v13, *v14, *v15;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    ((struct class_1465ae2f0 *)((struct class_1465ae2f0 *)self))->ctor(((struct s_141c80690_1 *)(a2)));
    self->vt = ((struct class_1465af2d0_vtbl *)((void *)&g_1465af2d0));
    self->f0x2d0_64 = (uint64_t)a2;
    *(v256_u *)&self->f0x2d8_64 = v256(0, 0, 0, 0);
    self->f0x2f8_32 = 0x1ffff;
    local_38 = 0;
    local_48 = 0;
    local_58 = 0;
    sub_1408aaf10(((struct s_1408aaf10_0 *)(((char *)((void *)self)) + 768)), &local_58, &local_48, &local_38, 0x3f800000);
    *(uint64_u *)(((char *)((void *)self)) + 848) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 856) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 864) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 872) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 880) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 888) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 896) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 912) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 920) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 928) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 936) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 944) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 952) = 0x3f800000;
    *(v256_u *)(((char *)((void *)self)) + 960) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 992) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 1024) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)self)) + 1032) = 0x4880000046a8c000;
    *(v256_u *)(((char *)((void *)self)) + 1040) = v256(0, 0, 0, 0);
    self->f0x430_64 = 0xffffffff;
    self->f0x438_32 = *(uint32_u *)(self->f0x2d0_64 + 92);
    self->f0x43c_32 = 0;
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v1);
    self->f0x440_32 = v1;
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v2);
    self->f0x448_64 = 0xffffffff00000000;
    self->f0x444_32 = v2;
    self->f0x450_64 = 0;
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    v6 = (struct s_14418c260_1 *)self->f0x2d0_64;
    self->f0x458_8 = ((((uint32_t)v5 & 0x7fff) < 0x3fff) << 3) | ((((uint32_t)v4 & 0x7fff) < 0x3fff) << 2) | 2;
    v7 = (struct s_14418c260_32 *)v6->f0xd0_64;
    if (v7 != NULL) {
        v8 = v7->f0x20_f32;
        v9 = v7->f0x24_f32 + 1.0f;
        v10 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_146df5b88 = v10;
        self->f0x448_32 = f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v10 & 0x7fff) * 3.051851e-5f, v9 - v8, v8));
    }
    v11 = (void *)sub_1411c5ea0(v6->f0xa0_32, ((struct class_14659e650 *)(*(uint64_u *)&g_146ddb6f0)));
    if (v11 != NULL) {
        self->f0x2d8_64 = sub_1411c5f00(v11, 0xb442603d);
    }
    v12 = (void *)sub_1411c5ea0(*(uint32_u *)(self->f0x2d0_64 + 164), ((struct class_14659e650 *)(*(uint64_u *)&g_146ddb6f0)));
    if (v12 != NULL) {
        self->f0x2e0_64 = sub_1411c5f00(v12, 0xb442603d);
    }
    v13 = (void *)sub_1411c5ea0(*(uint32_u *)(self->f0x2d0_64 + 172), ((struct class_14659e650 *)(*(uint64_u *)&g_146ddb520)));
    if (v13 != NULL) {
        self->f0x2e8_64 = sub_1411c5f00(v13, 0x74ab6150);
    }
    v14 = (void *)sub_1411c5ea0(*(uint32_u *)(self->f0x2d0_64 + 176), ((struct class_14659e650 *)(*(uint64_u *)&g_146ddb520)));
    if (v14 != NULL) {
        self->f0x2f0_64 = sub_1411c5f00(v14, 0x74ab6150);
    }
    v15 = (void *)sub_1411c5ea0(*(uint32_u *)(self->f0x2d0_64 + 180), ((struct class_14659e650 *)(*(uint64_u *)&g_146ddbca0)));
    if (v15 != NULL) {
        self->f0x450_64 = sub_1411c5f00(v15, 0xd1581153);
    }
    return self;
}

struct class_1465af2d0 *class_1465af2d0::deleting_dtor(uint64_t a2)
{
    struct s_14418c590_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->dtor(a2);
    if ((uint32_t)a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149a631f0));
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
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int8_t class_1465af2d0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xd7082681 && a2 != 0x27a450bb) {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0xfe12ce88);
    }
    return v1;
}

void *class_1465af2d0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x27a450bb;
    return a2;
}

int32_t class_1465af2d0::vf23()
{
    uint64_t rbx;
    uint8_t v1, v5;
    v256_t v2;
    uint32_t v3, v4, v7;
    uint64_t v6, v8;
    uint8_t local_58[64];

    v1 = (uint8_t)sub_14418c7e0(this);
    this->f0x458_8 = (this->f0x458_8 & 0xfe) | v1;
    if (v1 != 0) {
        sub_14418c830(((void *)(this->f0x258_64)), ((struct s_1404b1080_1 *)(this->f0x2d0_64)), local_58);
        v2 = *(v256_u *)local_58;
        *(v256_u *)(((char *)((void *)this)) + 880) = *(v256_u *)&local_58[32];
        *(v256_u *)(((char *)((void *)this)) + 848) = v2;
        v3 = this->f0x1c_32;
        if ((uint8_t)sub_141cb4230(v3) == 0) {
            v4 = v3;
        } else {
            if ((uint8_t)sub_14418c8e0(this) == 0) {
                v5 = this->f0x458_8 & 0xfe;
                v6 = 0;
                this->f0x458_8 = v5;
                return v6;
            }
            v4 = this->f0x1c_32;
        }
        if (__builtin_expect(!!((uint8_t)sub_141cb4230(v4) == 0), 1)) {
            v7 = (rbx & 0xffffffffffffff00) | this->f0x2c0_8;
            if ((uint8_t)sub_140005970(v7) != 0) {
                if ((uint8_t)sub_1459cd3f0(v7, this->f0x2c4_32) == 0) {
                    v6 = sub_14418c970(this);
                    v5 = (this->f0x458_8 & 0xfe) | (uint8_t)v6;
                    this->f0x458_8 = v5;
                    return v6;
                }
            }
        }
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v8);
        this->f0x440_32 = v8;
        v6 = sub_14418c970(this);
        v5 = (this->f0x458_8 & 0xfe) | (uint8_t)v6;
        this->f0x458_8 = v5;
        return v6;
    }
    return 0;
}

uint64_t class_1465af2d0::vf28()
{
    if (*(uint8_t *)(this->f0x2d0_64 + 201) == 0) {
        return 0;
    }
    return this->f0x268_64;
}

int32_t class_1465af2d0::vf34()
{
    return *(uint32_u *)(this->f0x2d0_64 + 116);
}

void class_1465af2d0::vf35(uint32_t a2)
{
    this->f0x44c_32 = a2;
    return;
}

int8_t class_1465af2d0::vf36()
{
    return this->f0x458_8 & 1;
}

int8_t sub_14418c7e0(struct class_1465af2d0 *a1)
{
    uint64_t v1;
    uint8_t v2, v3;

    v1 = sub_141cb4230(a1->f0x1c_32);
    v2 = a1->f0x458_8;
    if (((uint8_t)v1 != 0 || (v2 & 1) != 0) && ((v2 & 2) == 0 || a1->f0x258_64 != 0)) {
        v3 = a1->f0x268_64 != 0;
    } else {
        v3 = 0;
    }
    return v3;
}

void sub_14418c830(void *a1, struct s_14418c830_1 *a2, void *a3)
{
    void *v1, *v3;
    v256_t v2, v5;
    uint64_t v4;

    *(uint64_u *)a3 = 0x3f800000;
    *(uint64_u *)(((char *)(a3)) + 8) = 0;
    *(uint64_u *)(((char *)(a3)) + 16) = 0x3f80000000000000;
    *(uint64_u *)(((char *)(a3)) + 24) = 0;
    v1 = ((char *)(a3)) + 32;
    *(uint64_u *)v1 = 0;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x3f800000;
    *(uint128_t *)(((char *)(a3)) + 48) = 0;
    if (a1 == NULL) {
        return;
    }
    v2 = *(v256_u *)(((char *)(a1)) + 64);
    *(v256_u *)v1 = *(v256_u *)(((char *)(a1)) + 96);
    *(v256_u *)a3 = v2;
    if (a2->f0xca_8 == 1) {
        if (sub_145073c10() != 0) {
            v3 = *(ptr_u *)(((char *)(sub_145073c10())) + 2320);
            if (v3 != NULL) {
                v4 = ((uint64_t)(sub_141144c00(((struct s_1405cb100_0 *)(((char *)(v3)) + 408)))));
                v5 = *(v256_u *)(v4 + 48);
                *(v256_u *)a3 = *(v256_u *)(v4 + 16);
                *(v256_u *)v1 = v5;
            }
        }
    }
    return;
}

int8_t sub_14418c8e0(struct class_1465af2d0 *a1)
{
    uint64_t v1, v3, v4;
    int32_t v2;

    ((void (*)(FD_ANYARGS))sub_14418ea60)(a1,   &v1);
    if ((int8_t)a1->f0x458_8 < 0) {
        return 1;
    }
    v2 = *(uint32_u *)(a1->f0x2d0_64 + 116);
    if (v2 != 0) {
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v4;
        a1->f0x44c_32 = f32_to_i32_trunc((float)v2 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v4 & 0x7fff));
    }
    v1 = sub_14418eb40(a1);
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    return 1;
}

int32_t sub_14418c970(struct class_1465af2d0 *a1)
{
    uint64_t rbp;
    struct s_14418c970_32 *rbx;
    uint128_t xmm15;
    void *v1, *v43, *v47, *v102, *v160, *v161, *v166, *v169, *v226, *v227;
    uint8_t v2;
    uint64_t v3, v4, v5, v14, v24, v60, v70, v71, v75, v77, v78, v81, v164;
    struct s_14418c970_32 *v6, *v16;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v27, v28, v29, v30, v31, v32, v33, v34, v44, v45, v46, v48,
        v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v64, v65, v66, v72, v73, v74, v82, v83, v84,
        v85, v89, v92, v93, v94, v99, v101, v103, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v162, v163, v165, v168,
        v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187,
        v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v202, v203, v204, v205,
        v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221,
        v222, v223, v224, v225;
    uint8_t v15, v69;
    uint32_t v17, v19, v20, v21, v22, v23, v25, v26, v35, v36, v37, v38, v39, v40, v41, v42, v61, v63,
        v67, v79, v80, v86, v87, v88, v98, v167;
    struct s_14418c970_35 *v18;
    struct s_14418c970_33 *v56, *v90, *v91;
    int64_t v62;
    struct s_145e89ba0_0 *v68;
    struct s_144a29f70_0 *v76;
    float v95, v96, v97, v100, v104, v105, v106;
    struct s_145e8a0c0_0 *v170;
    v256_t v171, v201;
    struct s_145e8a0c0_0 *v200;
    uint8_t local_248[16];
    uint32_t local_22c;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[64];
    uint128_t local_1c8;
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
    uint128_t local_e8;
    uint128_t local_d8;

    if (a1->f0x268_64 == 0) {
        return 0;
    }
    sub_14418dbe0(a1, ((struct s_1400044d0_16 *)(local_208)));
    v1 = ((char *)((void *)a1)) + 1024;
    *(uint128_t *)v1 = *(uint128_t *)local_208;
    v2 = a1->f0x458_8;
    v3 = (rbp & 0xffffffffffffff00) | (uint8_t)v2;
    if (v2 < 0) {
        v4 = __clobbered_rdx;
        v5 = __clobbered_r9;
    } else if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x2c0_8) == 0) {
        v6 = (struct s_14418c970_32 *)a1->f0x268_64;
        v7 = a1->f0x3f4_32;
        v8 = a1->f0x3f8_32;
        v9 = *(uint128_t *)(((char *)((void *)v6)) + 112);
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v11 = a1->f0x3f0_32;
        *(uint128_t *)(((char *)((void *)a1)) + 992) = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v6)) + 96), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v6)) + 80), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v6)) + 64), v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9))));
        if ((v2 & 2) == 0) {
            v4 = __clobbered_rdx;
            v5 = __clobbered_r9;
        } else {
            v12 = *(uint128_t *)(((char *)((void *)a1)) + 896);
            v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)(((char *)((void *)a1)) + 976) = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
            v4 = __clobbered_rdx;
            v5 = __clobbered_r9;
        }
    } else if (*(uint8_t *)(a1->f0x2d0_64 + 204) != 0) {
        v4 = __clobbered_rdx;
        v5 = __clobbered_r9;
    } else {
        rbx = ((struct s_1400016d0_33 *)(*(ptr_u *)(sub_14510c5f0() + 40)));
        v14 = sub_144ea4d00();
        if (rbx != NULL) {
            v15 = (*(int8_t *)(v14 + 306) < 0) & *(uint8_t *)(v14 + 307);
            v16 = v15 == 0 ? rbx : NULL;
            if (rbx->f0x30_8 == 2 && v15 == 0) {
                v17 = a1->f0x2f8_32;
                v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                if (__builtin_expect(!!(v17 != 0x1ffff), 0)) {
                    v5 = v18->f0x28_64;
                    v19 = v17 & 0x1ffff;
                    v20 = *(uint32_u *)(v5 + ((uint64_t)v19 << 2));
                    v21 = v18->f0x30_32;
                    v22 = ~v20 & v21;
                    if (v22 != 0) {
                        rbx = (struct s_14418c970_32 *)(uint64_t)v22;
                    } else {
                        v23 = v17 & 0xfffe0000;
                        if ((v20 & 0x7fe0000) != v23) {
                            rbx = (struct s_14418c970_32 *)(uint64_t)v23;
                        } else {
                            if (__builtin_expect(!!((uint64_t)v16 == v18->f0x8_32 * v19 + v18->f0x0_64), 0)) {
                                v24 = v19;
                                v25 = v21;
                                v4 = v17;
                                rbx = (struct s_14418c970_32 *)(uint64_t)v23;
                                v26 = v24;
                                goto L_b21;
                            }
                            rbx = (struct s_14418c970_32 *)(uint64_t)v23;
                        }
                    }
                }
                v27 = *(uint128_t *)(((char *)((void *)v16)) + 112);
                v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v29 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v28, v28, 1, 3)), 0x4200000042000000, v_fneg32x4(v27)), *(uint128_u *)(((char *)((void *)a1)) + 992));
                v30 = v_shuffle32x4(v_fmul32x4(v29, *(uint128_u *)(((char *)((void *)v16)) + 64)), 0, 0, 1, 2, 7);
                v31 = v_shuffle32x4(v_fmul32x4(v29, *(uint128_u *)(((char *)((void *)v16)) + 80)), 0, 0, 1, 2, 7);
                v32 = v_shuffle32x4(v_fmul32x4(v29, *(uint128_u *)(((char *)((void *)v16)) + 96)), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7));
                v34 = v_fadd32x4(v_shuffle32x4(v30, v31, 0, 2, 4, 6), v_shuffle32x4(v30, v31, 1, 3, 5, 7));
                *(uint128_t *)&a1->f0x3f0_32 = v_fadd32x4(v_shuffle32x4(v34, v33, 0, 2, 4, 6), v_shuffle32x4(v34, v33, 1, 3, 5, 7));
                v5 = v18->f0x28_64;
                v35 = (uint32_t)(((uint64_t)v16 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
                v36 = (*(uint32_u *)(v5 + ((uint64_t)v35 << 2)) & 0xfffe0000) | v35;
                a1->f0x2f8_32 = v36;
                if (__builtin_expect(!!(v36 == 0x1ffff), 0)) {
                    v4 = v36;
                    goto L_b25;
                }
                v5 = v18->f0x28_64;
                v24 = v35;
                v25 = v18->f0x30_32;
                v4 = v36;
                v26 = v35;
                goto L_b21;
            }
        }
        v37 = a1->f0x2f8_32;
        if (__builtin_expect(!!(v37 == 0x1ffff), 0)) {
            v4 = v37;
            v5 = __clobbered_r9;
            goto L_b25;
        }
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v24 = v37 & 0x1ffff;
        v5 = v18->f0x28_64;
        v38 = v18->f0x30_32;
        v39 = *(uint32_u *)(v5 + (v24 << 2));
        if ((~v39 & v38) != 0) {
            v25 = v38;
            v4 = v37;
            v26 = v24;
        } else if ((v39 & 0x7fe0000) != (v37 & 0xfffe0000)) {
            v25 = v38;
            v4 = v37;
            v26 = v24;
        } else {
            if (v18->f0x0_64 != 0) {
                a1->f0x2f8_32 = 0x1ffff;
                v4 = v37;
                goto L_b25;
            }
            v25 = v38;
            v4 = v37;
            v26 = v24;
        }
    L_b21:
        v40 = *(uint32_u *)(v5 + (v24 << 2));
        v41 = ~v40 & v25;
        if (v41 != 0) {
            v5 = v41;
        } else {
            v42 = (uint32_t)v4 & 0xfffe0000;
            if ((v40 & 0x7fe0000) != v42) {
                v4 = v42;
                v5 = v41;
            } else {
                v43 = (void *)v18->f0x0_64;
                if (v43 == NULL) {
                    v4 = v42;
                    v5 = v41;
                } else {
                    v44 = a1->f0x3f0_32;
                    v45 = a1->f0x3f4_32;
                    v46 = a1->f0x3f8_32;
                    v47 = ((char *)(v43)) + v26 * v18->f0x8_32;
                    v48 = *(uint128_t *)(((char *)(v47)) + 112);
                    v49 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v50 = v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)(((char *)(v47)) + 96), v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)(((char *)(v47)) + 80), v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)(((char *)(v47)) + 64), v48)));
                    v51 = v_shuffle32x4(v50, v48, 0, 1, 2, 7);
                    v52 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v49, v49), v51));
                    v53 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v52));
                    v54 = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), v51), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v48), 0, 1, 2, 7);
                    v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)(((char *)((void *)a1)) + 992) = v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v54);
                    v4 = v42;
                    v5 = v41;
                }
            }
        }
    }
L_b25:
    *(uint128_t *)local_248 = *(uint128_t *)(((char *)((void *)a1)) + 992);
    v56 = (struct s_14418c970_33 *)a1->f0x2d0_64;
    if (v56->f0xcc_8 == 1) {
        v57 = *(uint128_t *)(((char *)((void *)a1)) + 896);
        v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)local_248 = v_fadd32x4(v_fsub32x4(*(uint128_t *)local_248, *(uint128_u *)(((char *)((void *)a1)) + 976)), v_fmuladd32x4(v_shuffle64x2(v58, v58, 1, 3), 0x4200000042000000, v57));
        if (v56->f0xcd_8 == 1) {
            *(uint32_u *)&local_248[8] = a1->f0x3e8_32;
        }
        rbx = (struct s_14418c970_32 *)v56->f0xd0_64;
        if (__builtin_expect(!!(rbx != NULL), 1)) {
            v59 = *(uint128_t *)rbx;
            ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v60);
            v61 = a1->f0x440_32;
            v62 = (uint32_t)v60 - v61;
            if ((uint32_t)v60 >= v61) {
                v63 = a1->f0x448_32;
                if (v63 == 0) {
                    v59 = *(uint128_t *)(((char *)((void *)rbx)) + 16);
                } else {
                    sub_144a2a770(local_208, insert128(xmm15, as_u32((float)v62 / (float)(int64_t)(uint64_t)v63), 0, 32), rbx, ((char *)((void *)rbx)) + 16, rbx->f0x30_32);
                    v59 = *(uint128_t *)local_208;
                }
            }
            v56 = (struct s_14418c970_33 *)a1->f0x2d0_64;
            v64 = (uint128_t)as_u32(v56->f0x58_f32 * *(float_u *)(*(uint64_u *)(a1->f0x258_64 + 32) + 44));
            v65 = v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v59);
            v66 = (uint32_t)v65;
            *(uint128_t *)local_248 = v_fmuladd32x4(v_shuffle32x4(v65, v65, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)a1)) + 944), v_fmuladd32x4(v_shuffle32x4(v65, v65, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)a1)) + 928), v_fmuladd32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), *(uint128_t *)(((char *)((void *)a1)) + 912), *(uint128_u *)local_248)));
            v3 = (rbp & 0xffffffffffffff00) | a1->f0x458_8;
            v4 = __clobbered_rdx;
            v5 = __clobbered_r9;
        }
    }
    if (__builtin_expect(!!(((uint8_t)v3 & 0x40) != 0 || v56->f0xa8_8 == 1), 0)) {
        rbx = (struct s_14418c970_32 *)a1->f0x268_64;
        v67 = rbx->f0x30_32;
        if (((uint32_t)28 >> (v67 & 0x1f)) & 1) {
            v68 = (struct s_145e89ba0_0 *)a1->f0x2e8_64;
            v69 = (v68 == NULL) | ((uint8_t)v67 != 2);
            v4 = (v4 & 0xffffffffffffff00) | v69;
            if (__builtin_expect(!!(v69 == 1), 0)) {
                v68 = (struct s_145e89ba0_0 *)a1->f0x2f0_64;
                if (((v68 == NULL) | ((uint8_t)v67 != 3)) != 0) goto L_b39;
            }
            *(uint128_t *)local_208 = 0;
            v70 = sub_141cb4230(a1->f0x1c_32);
            v71 = (v5 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v70 == 0) {
                v3 = (v3 & 0xffffffffffffff00) | a1->f0x2c0_8;
                if ((uint8_t)sub_140005970((uint32_t)v3) != 0) {
                    v71 = (uint32_t)sub_1459cd3f0((uint32_t)v3, a1->f0x2c4_32);
                }
            }
            v72 = *(uint128_t *)local_248;
            v73 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v74 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v73), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v73, v73), v72));
            v75 = v_truncsats32to16x4(v_ftosi_rtz32x4(v74));
            local_d8 = v_shuffle32x4(v_shuffle32x4(v72, v_fmuladd32x4(v_fneg32x4(v74), u128(0x4200000042000000, 0x4200000042000000), v72), 4, 5, 2, 3), ((uint128_t)v75 << 64) | v75, 0, 1, 2, 4);
            sub_145e89ba0(v68, rbx, &local_d8, v71, ((uint64_t)(local_208)), 0);
            *(uint128_t *)v1 = v_fadd32x4(*(uint128_t *)v1, *(uint128_u *)local_208);
            v4 = __clobbered_rdx;
        }
    }
L_b39:
    *(uint128_t *)v1 = v_fadd32x4(*(uint128_t *)v1, *(uint128_u *)(((char *)((void *)a1)) + 1040));
    v76 = (struct s_144a29f70_0 *)a1->f0x450_64;
    if (v76 != NULL) {
        local_218 = *(uint128_t *)local_248;
        rbx = (struct s_14418c970_32 *)a1->f0x268_64;
        v77 = sub_141cb4230(a1->f0x1c_32);
        v78 = (v4 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v77 == 0) {
            v79 = (v3 & 0xffffffffffffff00) | a1->f0x2c0_8;
            if ((uint8_t)sub_140005970(v79) != 0) {
                v78 = (uint32_t)sub_1459cd3f0(v79, a1->f0x2c4_32);
            }
        }
        sub_144a29f70(v76, v78, rbx, &local_218, ((uint64_t)(v1)));
    }
    v80 = a1->f0x1c_32;
    if (__builtin_expect(!!((uint8_t)sub_141cb4230(v80) != 0), 0)) {
        v81 = v80;
    } else {
        v81 = ((uint64_t)v80 & 0xffffffffffffff00) | a1->f0x2c0_8;
        if ((uint8_t)sub_140005970(v81) != 0) goto L_b48;
    }
    if (*(uint8_t *)(a1->f0x2d0_64 + 184) == 1) {
        local_e8 = *(uint128_t *)local_248;
        if ((uint8_t)sub_14416ecd0(((struct s_1400016d0_33 *)(a1->f0x268_64)), &local_e8) == 0) {
            a1->f0x458_8 = a1->f0x458_8 & 0xfe;
            return 0;
        }
        v81 = __clobbered_rcx;
    }
L_b48:
    if ((a1->f0x458_8 & 0x10) != 0) {
        local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 976);
        if ((uint8_t)sub_14418dcb0(a1, local_248, &local_f8) == 0) {
            return 0;
        }
        v81 = __clobbered_rcx;
    }
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x2d0_64 + 204) == 1), 0)) {
        if ((uint32_t)sub_1459cd420((v81 & 0xffffffffffffff00) | a1->f0x2c0_8, a1->f0x2c4_32) != 0) {
            local_108 = *(uint128_t *)local_248;
            v82 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            v83 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v82, v82, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_118 = v_fmuladd32x4(v_shuffle64x2(v83, v83, 1, 3), 0x4200000042000000, v82);
            if ((uint8_t)sub_144187c60(&local_118, &local_108) != 0) {
                return 0;
            }
        }
    }
    local_178 = *(uint128_t *)(a1->f0x268_64 + 112);
    sub_144dc3790(&local_178, &local_228);
    local_128 = local_228;
    v84 = *(uint128_t *)local_248;
    local_138 = v84;
    if ((uint8_t)sub_14418e080(a1, &local_138, &local_128) != 0) {
        v85 = *(uint128_t *)local_248;
        v86 = *(uint32_u *)&local_248[8];
        local_22c = 0;
        v87 = a1->f0x1c_32;
        v88 = *(uint32_u *)(a1->f0x2d0_64 + 148);
        local_188 = v85;
        if ((uint8_t)sub_14418e150(v87, v88, &local_188, ((uint64_t)(&local_22c)), ((uint64_t)(((char *)((void *)a1)) + 1072))) != 0) {
            v89 = local_22c;
            v90 = (struct s_14418c970_33 *)a1->f0x2d0_64;
            if ((uint8_t)sub_14418e1f0(((struct s_14418e1f0_0 *)(v90)), v86, v89) != 0) {
                return 0;
            }
            if ((uint8_t)sub_14418e210(((struct s_14418e210_0 *)(v90)), v86, v89) != 0) {
                return 0;
            }
        }
        local_148 = *(uint128_t *)local_248;
        if (__builtin_expect(!!((uint8_t)sub_14418e230(a1, &local_148) != 0), 1)) {
            return 0;
        }
        v91 = (struct s_14418c970_33 *)a1->f0x2d0_64;
        v92 = local_228;
        v93 = v91->f0x6c_32;
        local_1a8 = v92;
        local_198 = v85;
        if (__builtin_expect(!!((uint8_t)sub_14418e490(v93, &local_198, &local_1a8) != 0), 0)) {
            return 0;
        }
        v94 = v91->f0x70_32;
        local_1c8 = v92;
        local_1b8 = v85;
        if ((uint8_t)sub_14418e4b0(v94, &local_1b8, &local_1c8) != 0) {
            return 0;
        }
        v95 = *(float_u *)&g_14a958364;
        v96 = v91->f0xc4_f32;
        if (__builtin_expect(!!((uint8_t)sub_141cb4230(a1->f0x1c_32) != 0), 0)) {
            v97 = 0.0f;
        } else {
            v98 = ((uint64_t)rbx & 0xffffffffffffff00) | a1->f0x2c0_8;
            if ((uint8_t)sub_140005970(v98) == 0) {
                v97 = 0.0f;
            } else if ((uint8_t)sub_1459cd3f0(v98, a1->f0x2c4_32) != 0) {
                v97 = 0.0f;
            } else {
                v97 = v91->f0xc0_f32;
            }
        }
        v99 = *(uint128_t *)v1;
        v100 = f32_max_x86(0.0f, v96);
        *(uint128_t *)(((char *)((void *)a1)) + 800) = v99;
        a1->f0x340_f32 = v97;
        a1->f0x344_f32 = v100;
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v97) ^ 0x80000000), v97)) {
            *(uint128_t *)(((char *)((void *)a1)) + 784) = *(uint128_t *)(((char *)((void *)a1)) + 816);
        } else {
            v101 = *(uint128_t *)(((char *)((void *)a1)) + 768);
            v102 = ((char *)((void *)a1)) + 784;
            v103 = *(uint128_t *)v102;
            v104 = f32_fma(v97, v95 * (v100 + v100), 1.0f);
            v105 = v97 * v97 * v95;
            v106 = v105 * v95;
            v107 = (uint128_t)as_u32(1.0f / (v106 + v104));
            v108 = v_shuffle32x4(v107, v107, 0, 0, 0, 0);
            *(uint128_t *)v102 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v99, v101), v_shuffle32x4((uint128_t)as_u32(v105), (uint128_t)as_u32(v105), 0, 0, 0, 0), v103), v108);
            v99 = v_fmul32x4(v_fmuladd32x4(v103, v_shuffle32x4((uint128_t)as_u32(v95), (uint128_t)as_u32(v95), 0, 0, 0, 0), v_fmuladd32x4(v101, v_shuffle32x4((uint128_t)as_u32(v104), (uint128_t)as_u32(v104), 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v106), (uint128_t)as_u32(v106), 0, 0, 0, 0), v99))), v108);
        }
        v109 = v_fsub32x4(v99, v85);
        *(uint128_t *)(((char *)((void *)a1)) + 768) = v99;
        v110 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
        v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
        v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
        v113 = rsqrtps(v112);
        v114 = v_fcmp_olt32x4(0, v112) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v113, v113), v112), u128(0x3f0000003f000000, 0x3f0000003f000000)), v113, v113), v109);
        v115 = v_shuffle32x4(v_fmul32x4(v114, v114), 0, 0, 1, 2, 7);
        v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
        v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
        v118 = rsqrtps(v117);
        v119 = v_fcmp_olt32x4(0, v117) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v118, v118), v117), u128(0x3f0000003f000000, 0x3f0000003f000000)), v118, v118), v114);
        v120 = v_shuffle32x4(v119, v119, 1, 2, 4, 7);
        v121 = v_shuffle32x4(v119, v119, 2, 0, 5, 7);
        v122 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v119, v119, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v121, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v120, 0x3f800000)));
        v123 = v_fmuladd32x4(v_fneg32x4(v120), v_shuffle32x4(v122, v122, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v122, v122, 1, 2, 4, 7), v121));
        v124 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7);
        v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
        v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
        v127 = rsqrtps(v126);
        v128 = v_fmul32x4(v123, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v127, v127), v126), u128(0x3f0000003f000000, 0x3f0000003f000000)), v127, v127));
        v129 = v_shuffle32x4(v128, v128, 2, 0, 5, 7);
        v130 = v_shuffle32x4(v128, v128, 1, 2, 4, 7);
        v131 = v_fmuladd32x4(v_fneg32x4(v130), v121, v_fmul32x4(v129, v120));
        v132 = v_shuffle32x4(v_fmul32x4(v131, v131), 0, 0, 1, 2, 7);
        v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
        v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
        v135 = rsqrtps(v134);
        v136 = v_fmul32x4(v131, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v135, v135), v134), u128(0x3f0000003f000000, 0x3f0000003f000000)), v135, v135));
        v137 = v_fmuladd32x4(v_fneg32x4(v129), v_shuffle32x4(v136, v136, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v136, v136, 2, 0, 5, 7), v130));
        v138 = v_shuffle32x4(v_fmul32x4(v128, v128), 0, 0, 1, 2, 7);
        v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
        v140 = v_shuffle32x4(v_fmul32x4(v137, v137), 0, 0, 1, 2, 7);
        v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
        v142 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
        v143 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
        v144 = v_shuffle32x4(v_fmul32x4(v136, v136), 0, 0, 1, 2, 7);
        v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
        v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
        v147 = rsqrtps(v146);
        v148 = v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v146, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v143, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v142) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        v149 = rsqrtps(v143);
        v150 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v147, v147), v146), u128(0x3f0000003f000000, 0x3f0000003f000000)), v147, v147), v136);
        v151 = rsqrtps(v142);
        v152 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v149, v149), v143), u128(0x3f0000003f000000, 0x3f0000003f000000)), v149, v149), v137);
        v153 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v151, v151), v142), u128(0x3f0000003f000000, 0x3f0000003f000000)), v151, v151), v128);
        v154 = v_shuffle32x4(v_fmul32x4(v152, v153), 0, 0, 1, 2, 7);
        v155 = v_shuffle32x4(v_fmul32x4(v150, v153), 0, 0, 1, 2, 7);
        v156 = v_shuffle32x4(v_fmul32x4(v152, v150), 0, 0, 1, 2, 7);
        v157 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
        v158 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
        v159 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
        if ((~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v148) & v_eq32x4(v148, v148)) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v136 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v137 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v128 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                        *(uint128_t *)(((char *)((void *)a1)) + 32) = v136;
                        v160 = ((char *)((void *)a1)) + 48;
                        *(uint128_t *)v160 = v_shuffle32x4(v137, *(uint128_u *)v160, 0, 1, 2, 7);
                        v161 = ((char *)((void *)a1)) + 64;
                        *(uint128_t *)v161 = v_shuffle32x4(v128, *(uint128_u *)v161, 0, 1, 2, 7);
                    }
                }
            }
        }
        v162 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v163 = v_fround_rtz32x4(v_fmul32x4(v85, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v162), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v162, v162)));
        v164 = v_truncsats32to16x4(v_ftosi_rtz32x4(v163));
        v165 = v_shuffle32x4(v_shuffle32x4(v85, v_fmuladd32x4(v_fneg32x4(v163), u128(0x4200000042000000, 0x4200000042000000), v85), 4, 5, 2, 3), ((uint128_t)v164 << 64) | v164, 0, 1, 2, 4);
        v166 = ((char *)((void *)a1)) + 80;
        *(uint128_t *)v166 = v165;
        a1->f0x74_f32 = f32_max_x86(v91->f0x30_f32, 0.01f);
        v167 = a1->f0x1c_32;
        if ((uint8_t)sub_141cb4230(v167) == 0) {
            if ((uint8_t)sub_140005970(((uint64_t)v167 & 0xffffffffffffff00) | a1->f0x2c0_8) != 0) goto L_b84;
        }
        if (__builtin_expect(!!(v91->f0xc8_8 == 0), 0)) {
            local_158 = *(uint128_t *)(((char *)((void *)a1)) + 48);
            v168 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v165, v165, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_168 = v_fmuladd32x4(v_shuffle64x2(v168, v168, 1, 3), 0x4200000042000000, v165);
            if ((uint8_t)sub_14416fe50(&local_168, &local_158) != 0) {
                a1->f0x458_8 = a1->f0x458_8 & 0xfe;
                return 0;
            }
        }
    L_b84:
        sub_14418e4e0(a1);
        if ((a1->f0x458_8 & 0x20) == 0) {
            v91 = (struct s_14418c970_33 *)(((uint64_t)v91 & 0xffffffffffffff00) | 1);
            if (*(uint8_t *)(a1->f0x2d0_64 + 156) != 1) {
                return (uint64_t)v91;
            }
        }
        v169 = ((char *)((void *)a1)) + 32;
        if (*(uint8_t *)(a1->f0x268_64 + 48) != 2) {
            v170 = (struct s_145e8a0c0_0 *)a1->f0x2e0_64;
            v91 = (struct s_14418c970_33 *)(((uint64_t)v91 & 0xffffffffffffff00) | 1);
            if (v170 == NULL) {
                return (uint64_t)v91;
            }
            v171 = *(v256_u *)v169;
            *(v256_u *)&local_208[16] = *(v256_u *)(((char *)((void *)a1)) + 48);
            *(v256_u *)local_208 = v171;
            v172 = *(uint128_t *)v166;
            v173 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v172, v172, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_208[48] = v_fmuladd32x4(v_shuffle64x2(v173, v173, 1, 3), 0x4200000042000000, v172);
            sub_145e8a0c0(v170, ((struct s_140676570_33 *)(local_208)), 0);
            v175 = *(uint128_t *)&local_208[32];
            v174 = *(uint128_t *)&local_208[16];
            v176 = *(uint128_t *)local_208;
            v177 = v_shuffle32x4(v_fmul32x4(v175, v175), 0, 0, 1, 2, 7);
            v178 = v_shuffle32x4(v_fmul32x4(v174, v174), 0, 0, 1, 2, 7);
            v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
            v180 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
            v181 = v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
            v182 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
            v183 = rsqrtps(v182);
            v184 = rsqrtps(v181);
            v185 = v_shuffle32x4(v_fmul32x4(v176, v176), 0, 0, 1, 2, 7);
            v186 = v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7));
            v187 = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
            v188 = rsqrtps(v187);
            v189 = v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v187, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v182, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v181) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
            v190 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v188, v188), v187), u128(0x3f0000003f000000, 0x3f0000003f000000)), v188, v188), v176);
            v191 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v183, v183), v182), u128(0x3f0000003f000000, 0x3f0000003f000000)), v183, v183), v174);
            v192 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v184, v184), v181), u128(0x3f0000003f000000, 0x3f0000003f000000)), v184, v184), v175);
            v193 = v_shuffle32x4(v_fmul32x4(v191, v192), 0, 0, 1, 2, 7);
            v194 = v_shuffle32x4(v_fmul32x4(v190, v192), 0, 0, 1, 2, 7);
            v195 = v_shuffle32x4(v_fmul32x4(v191, v190), 0, 0, 1, 2, 7);
            v196 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
            v197 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
            v198 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
            if ((~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v189) & v_eq32x4(v189, v189)) != 0) {
                return (uint64_t)v91;
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v176 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v174 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                return (uint64_t)v91;
            }
            v199 = v_fcmp_olt32x4(v175 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
        } else {
            v200 = (struct s_145e8a0c0_0 *)a1->f0x2d8_64;
            v91 = (struct s_14418c970_33 *)(((uint64_t)v91 & 0xffffffffffffff00) | 1);
            if (v200 == NULL) {
                return (uint64_t)v91;
            }
            v201 = *(v256_u *)v169;
            *(v256_u *)&local_208[16] = *(v256_u *)(((char *)((void *)a1)) + 48);
            *(v256_u *)local_208 = v201;
            v202 = *(uint128_t *)v166;
            v203 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v202, v202, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_208[48] = v_fmuladd32x4(v_shuffle64x2(v203, v203, 1, 3), 0x4200000042000000, v202);
            sub_145e8a0c0(v200, ((struct s_140676570_33 *)(local_208)), 0);
            v174 = *(uint128_t *)&local_208[16];
            v175 = *(uint128_t *)&local_208[32];
            v176 = *(uint128_t *)local_208;
            v204 = v_shuffle32x4(v_fmul32x4(v175, v175), 0, 0, 1, 2, 7);
            v205 = v_shuffle32x4(v_fmul32x4(v174, v174), 0, 0, 1, 2, 7);
            v206 = v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
            v207 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
            v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
            v209 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
            v210 = rsqrtps(v209);
            v211 = rsqrtps(v208);
            v212 = v_shuffle32x4(v_fmul32x4(v176, v176), 0, 0, 1, 2, 7);
            v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
            v214 = v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7));
            v215 = rsqrtps(v214);
            v216 = v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v214, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v209, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v208) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
            v217 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v215, v215), v214), u128(0x3f0000003f000000, 0x3f0000003f000000)), v215, v215), v176);
            v218 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v210, v210), v209), u128(0x3f0000003f000000, 0x3f0000003f000000)), v210, v210), v174);
            v219 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v211, v211), v208), u128(0x3f0000003f000000, 0x3f0000003f000000)), v211, v211), v175);
            v220 = v_shuffle32x4(v_fmul32x4(v218, v219), 0, 0, 1, 2, 7);
            v221 = v_shuffle32x4(v_fmul32x4(v217, v219), 0, 0, 1, 2, 7);
            v222 = v_shuffle32x4(v_fmul32x4(v218, v217), 0, 0, 1, 2, 7);
            v223 = v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7));
            v224 = v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7));
            v225 = v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
            if ((~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v216) & v_eq32x4(v216, v216)) != 0) {
                return (uint64_t)v91;
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v176 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v174 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                return (uint64_t)v91;
            }
            v199 = v_fcmp_olt32x4(v175 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
        }
        if ((~(uint8_t)movemask32x4(v199) & 7) != 0) {
            return (uint64_t)v91;
        }
        *(uint128_t *)v169 = v176;
        v226 = ((char *)((void *)a1)) + 48;
        *(uint128_t *)v226 = v_shuffle32x4(v174, *(uint128_u *)v226, 0, 1, 2, 7);
        v227 = ((char *)((void *)a1)) + 64;
        *(uint128_t *)v227 = v_shuffle32x4(v175, *(uint128_u *)v227, 0, 1, 2, 7);
        return (uint64_t)v91;
    }
    a1->f0x458_8 = a1->f0x458_8 & 0xfe;
    return 0;
}

void sub_14418dbe0(struct class_1465af2d0 *a1, struct s_14418dbe0_1 *a2)
{
    struct s_14418dbe0_32 *v1;
    void *v2;
    uint128_t v3, v4;
    float v5;
    uint128_t local_28;

    local_28 = *(uint128_t *)(a1->f0x268_64 + 112);
    sub_144dc3790(&local_28, a2);
    v1 = (struct s_14418dbe0_32 *)a1->f0x2d0_64;
    if (v1->f0xcb_8 == 1) {
        if (sub_145073c10() != 0) {
            v2 = *(ptr_u *)(((char *)(sub_145073c10())) + 2320);
            if (v2 != NULL) {
                v3 = *(uint128_t *)(((char *)(sub_141144c00(((struct s_1405cb100_0 *)(((char *)(v2)) + 408))))) + 64);
                v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
                v1 = (struct s_14418dbe0_32 *)a1->f0x2d0_64;
            }
        }
    }
    if (v1->f0xba_8 == 1) {
        v5 = a1->f0x420_f32;
        a2->f0x8_f32 = f32_fma(a1->f0x424_f32 - v5, v1->f0xbc_f32, v5) + a2->f0x8_f32;
    }
    return;
}

int8_t sub_14418dcb0(struct class_1465af2d0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v12, v23, v24;
    v256_t v5, v6, v7, v8, v9, v10;
    uint16_t v11;
    struct s_14418dcb0_33 *v13, *v15;
    void *v14, *v22;
    struct s_14418dcb0_35 *v16;
    struct s_1400d0320_1 *v17;
    struct s_14418dcb0_36 *v18;
    uint128_t v19, v20, v21;
    uint8_t v25;
    uint128_t local_e08;
    uint8_t local_df8[32];
    uint8_t local_dd8[40];
    uint8_t local_db0[1240];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = a1->f0x1c_32;
    if (__builtin_expect(!!((uint8_t)sub_141cb4230(v1) == 0), 1)) {
        v2 = sub_140005970(((uint64_t)v1 & 0xffffffffffffff00) | a1->f0x2c0_8);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
            return 1;
        }
    }
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_dd8)));
    if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
        memcpy(local_8d8, local_dd8, 1280);
    } else {
        v3 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v3 != 0) {
            v4 = (uint64_t)v3 << 2;
            if (v3 >= 257) {
                *(uint32_u *)&local_8d8[32] = v3;
            }
            memcpy(local_8b0, local_db0, v4);
            *(uint32_u *)&local_8d8[36] = v3;
        }
        v5 = *(v256_u *)&local_db0[1024];
        v6 = *(v256_u *)&local_db0[1101];
        v7 = *(v256_u *)&local_db0[1088];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_db0[1056];
        v8 = *(v256_u *)&local_db0[1144];
        *(v256_u *)&local_8b0[1101] = v6;
        *(v256_u *)&local_8b0[1088] = v7;
        *(v256_u *)&local_8b0[1024] = v5;
        v9 = *(v256_u *)&local_db0[1176];
        *(v256_u *)local_438 = v8;
        v10 = *(v256_u *)&local_db0[1208];
        *(v256_u *)&local_438[32] = v9;
        *(v256_u *)&local_438[64] = v10;
    }
    *(ptr_u *)local_8d8 = local_438;
    *(uint64_u *)&local_dd8[16] = 0;
    *(uint128_t *)local_dd8 = 0;
    *(uint64_u *)&local_dd8[24] = 0x20ffffffff;
    *(uint32_u *)&local_dd8[32] = 0;
    *(uint8_t *)&local_dd8[36] = 0;
    *(ptr_u *)&local_438[376] = local_dd8;
    sub_144ec6720();
    v11 = *(uint16_u *)&local_dd8[28];
    v12 = (uint32_t)v11 << 6;
    v13 = (struct s_14418dcb0_33 *)sub_144f97130(v12);
    if (__builtin_expect(!!(v11 != 0 && v13 != NULL), 1)) {
        v14 = ((char *)((void *)v13)) + v12;
        v15 = v13;
        do {
            *(v256_u *)(((char *)((void *)v15)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v15 = v256(0, 0, 0, 0);
            v15->f0x20_64 = 0xffffffff00000000;
            v15->f0x28_16 = 0xffff;
            v15 = ((struct s_1400dd220_37 *)(((char *)((void *)v15)) + 64));
        } while (v15 != v14);
    }
    *(ptr_u *)local_dd8 = v13;
    sub_144ec6670();
    *(uint8_t *)&local_dd8[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(*(uint64_u *)local_dd8)), *(uint16_u *)&local_dd8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_dd8;
    *(uint64_u *)&local_8b0[1096] = sub_145e8e710();
    *(uint64_u *)&local_8b0[1104] = 0x400000;
    *(uint32_u *)&local_2a8[568] = 4;
    v16 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_8d8));
    v16->f0x1f_8 = v16->f0x1f_8 & 0xfc;
    v16->f0x8_64 = sub_1452b3730(4);
    if ((a1->f0x458_8 & 2) != 0) {
        v17 = (struct s_1400d0320_1 *)a1->f0x258_64;
        if (v17 != NULL) {
            sub_144f64030(((struct s_140095710_0 *)(local_8d8)), v17, 224);
        }
    }
    v18 = (struct s_14418dcb0_36 *)a1->f0x2d0_64;
    v20 = *(uint128_t *)a2;
    v19 = *(uint128_t *)a3;
    v21 = (uint128_t)as_u32(v18->f0x44_f32 * v18->f0x40_f32);
    v22 = (void *)sub_144febb80(local_8d8);
    *(uint128_t *)local_df8 = v19;
    local_e08 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    *(uint128_t *)&local_df8[16] = v20;
    sub_1453159b0(v22, local_df8, &local_e08);
    v23 = sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0);
    sub_144e510e0(((struct class_1463708a0 *)(local_dd8)));
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v24 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v24 && v24 != 0), 1)) {
        sub_144d9c130(v24);
    }
    v25 = (uint8_t)v23 ^ 1;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return v25;
}

int8_t sub_14418e080(struct class_1465af2d0 *a1, void *a2, void *a3)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2;
    uint64_t v3, v5;
    void *v4;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)a3;
    local_38 = *(uint128_t *)a2;
    if ((uint8_t)sub_14418e710(a1, &local_38, &local_28) == 0) {
        a1->f0x43c_32 = 0;
        v1 = 1;
    } else if ((uint8_t)sub_141cb4230(a1->f0x1c_32) != 0) {
        a1->f0x43c_32 = 0;
        v1 = *(uint8_t *)(a1->f0x2d0_64 + 185);
    } else {
        v2 = (rbx & 0xffffffffffffff00) | a1->f0x2c0_8;
        if (__builtin_expect(!!((uint8_t)sub_140005970(v2) != 0), 0)) {
            if ((uint8_t)sub_1459cd3f0(v2, a1->f0x2c4_32) != 0) {
                a1->f0x43c_32 = 0;
                v1 = *(uint8_t *)(a1->f0x2d0_64 + 185);
            } else {
                ((void (*)(FD_ANYARGS))sub_1419e4b80)(1,   &v3);
                a1->f0x43c_32 = a1->f0x43c_32 + (uint32_t)v3;
                v1 = 1;
            }
        } else {
            a1->f0x43c_32 = 0;
            v1 = *(uint8_t *)(a1->f0x2d0_64 + 185);
        }
    }
    v4 = (void *)sub_144e76200();
    v5 = VCALL(v4, 5)(v4);
    return (a1->f0x43c_32 <= *(uint32_u *)(a1->f0x2d0_64 + ((uint64_t)(uint8_t)v5 << 2) + 76)) & v1;
}

int32_t sub_14418e150(uint32_t a1, float a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint128_t v1, v3, v4;
    void *v2;
    uint64_t v5, v6;
    uint8_t local_38[24];

    v1 = *(uint128_t *)a3;
    v2 = (void *)a5;
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v1));
    v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
    *(uint128_t *)local_38 = v_shuffle32x4(v_shuffle32x4(v1, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v1), 4, 5, 2, 3), ((uint128_t)v5 << 64) | v5, 0, 1, 2, 4);
    *(float_u *)&local_38[16] = a2;
    *(uint32_u *)&local_38[20] = 0x3f000000;
    if ((uint8_t)sub_141cb4230(a1) == 0) {
        v6 = a4;
    } else {
        sub_140352630(((struct s_140049ac0_43 *)(local_38)), v2, ((void *)(a4)), a4);
        v6 = __clobbered_r9;
    }
    return sub_140352630(((struct s_140049ac0_43 *)(local_38)), v2, ((void *)(a4)), v6);
}

int8_t sub_14418e1f0(struct s_14418e1f0_0 *a1, float a2, float a3)
{
    if (a1->f0x91_8 == 0) {
        return a3 + a1->f0x98_f32 > a2;
    }
    return 0;
}

int8_t sub_14418e210(struct s_14418e210_0 *a1, float a2, float a3)
{
    if (a1->f0x92_8 != 1) {
        return 0;
    }
    return a2 > a3 - a1->f0x98_f32;
}

int32_t sub_14418e230(struct class_1465af2d0 *a1, void *a2)
{
    uint64_t v1, v3, v14, v15;
    uint32_t v2;
    v256_t v4, v5, v6, v7, v8, v9;
    struct s_14418e230_33 *v10;
    uint128_t v11, v12;
    struct s_140f0a560_0 *v13;
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = sub_14073fd80() | 0x4200e1934c2;
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_140f0a580(((struct s_140f0a580_0 *)(local_db8)));
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
    } else {
        v2 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 2;
            if (v2 >= 257) {
                *(uint32_u *)&local_8c8[32] = v2;
            }
            memcpy(local_8a0, local_d90, v3);
            *(uint32_u *)&local_8c8[36] = v2;
        }
        v4 = *(v256_u *)&local_d90[1024];
        v5 = *(v256_u *)&local_d90[1101];
        v6 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
        v7 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_8a0[1101] = v5;
        *(v256_u *)&local_8a0[1088] = v6;
        *(v256_u *)&local_8a0[1024] = v4;
        v8 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_428 = v7;
        v9 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_428[32] = v8;
        *(v256_u *)&local_428[48] = v9;
    }
    *(ptr_u *)local_8c8 = local_428;
    *(uint64_u *)&local_8a0[1096] = v1;
    *(uint64_u *)&local_8a0[1104] = 0x400000;
    v10 = (struct s_14418e230_33 *)a1->f0x2d0_64;
    v11 = *(uint128_t *)a2;
    v12 = (uint128_t)as_u32(v10->f0x48_f32 * v10->f0x40_f32);
    v13 = (struct s_140f0a560_0 *)sub_144febb80(local_8c8);
    *(uint128_t *)local_db8 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    local_dc8 = v11;
    sub_140f0a560(v13, &local_dc8, local_db8);
    *(uint8_t *)&local_8a0[1129] = 1;
    v14 = sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 0);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v15 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v15 && v15 != 0), 0)) {
        sub_144d9c130(v15);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return v14;
}

uint64_t sub_14418e490(float a1, void *a2, void *a3)
{
    uint64_t rax;
    uint128_t v1, v2;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3);
    v2 = v_fmul32x4(v1, v1);
    return (rax & 0xffffffffffffff00) | (uint8_t)(a1 * a1 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))));
}

uint64_t sub_14418e4b0(float a1, void *a2, void *a3)
{
    uint64_t rax;
    uint128_t v1, v2, v3;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return (rax & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > a1 * a1);
}

void sub_14418e4e0(struct class_1465af2d0 *a1)
{
    uint64_t rbx;
    uint64_t v1, v6;
    uint32_t v2, v11, v14;
    uint8_t v3, v4, v7, v8, v9;
    void *v5, *v17, *v18;
    bool v10;
    uint128_t v12;
    struct s_14418e4e0_32 *v13;
    float v15, v16, v19, v20;

    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v1);
    v2 = (rbx & 0xffffffffffffff00) | a1->f0x2c0_8;
    if ((uint8_t)sub_1459cd3f0(v2, a1->f0x2c4_32) == 0) {
        v3 = 0;
    } else {
        v3 = *(uint8_t *)(a1->f0x2d0_64 + 104);
    }
    if ((uint8_t)sub_140005970(v2) == 0 || v3 != 0) {
        a1->f0x444_32 = v1;
        v4 = a1->f0x458_8;
        a1->f0x458_8 = (v4 & 0xf7) | (uint8_t)(v3 == 0 ? (uint32_t)(v4 & 8) : 8);
    }
    v5 = (void *)sub_144e76200();
    v6 = VCALL(v5, 5)(v5);
    v7 = a1->f0x458_8;
    v8 = v7;
    if ((v7 & 0xc) == 4) {
        if ((float)(int64_t)(uint64_t)a1->f0x43c_32 > (float)(int64_t)(uint64_t)*(uint32_u *)(a1->f0x2d0_64 + ((uint64_t)(uint8_t)v6 << 2) + 76) * 0.25f) {
            v9 = v7 | 8;
            a1->f0x444_32 = v1;
            a1->f0x458_8 = v9;
            v8 = v9;
        }
    }
    v10 = (v8 & 4) != 0;
    if (v10) {
        if (__builtin_expect(!!((uint8_t)sub_141cb4230(a1->f0x1c_32) == 0), 1)) {
            v11 = (rbx & 0xffffffffffffff00) | a1->f0x2c0_8;
            if ((uint8_t)sub_140005970(v11) != 0) {
                if ((uint8_t)sub_1459cd3f0(v11, a1->f0x2c4_32) == 0) goto L_b10;
            }
        }
        v12 = *(uint32_u *)(a1->f0x2d0_64 + 96);
        goto L_b27;
    }
L_b10:
    if ((v8 & 8) == 0) {
        v12 = a1->f0x438_32;
        goto L_b28;
    }
    v13 = (struct s_14418e4e0_32 *)a1->f0x2d0_64;
    v14 = v13->f0x64_32;
    if (v14 == 0) {
        v15 = 1.0f;
    } else {
        v15 = (float)(int64_t)(uint64_t)((uint32_t)v1 - a1->f0x444_32) / (float)(int64_t)(uint64_t)v14;
    }
    v16 = f32_min_x86(1.0f, v15);
    if (v10) {
        v17 = ((char *)((void *)v13)) + 96;
        v18 = ((char *)((void *)v13)) + 92;
    } else {
        v17 = ((char *)((void *)v13)) + 92;
        v18 = ((char *)((void *)v13)) + 96;
    }
    if (!(v16 > 0.0f)) {
        v19 = 0.5f;
    } else if (!(1.0f > v16)) {
        v19 = -0.5f;
    } else {
        v19 = as_f32((uint32_t)as_u128(cosf(v16 * 3.1415927f))) * 0.5f;
    }
    v20 = *(float_u *)v17;
    v12 = (uint128_t)as_u32(f32_fma(0.5f - v19, *(float_u *)v18 - v20, v20));
L_b27:
    a1->f0x438_32 = v12;
L_b28:
    if (__builtin_expect(!!(!(as_f32((uint32_t)v12) >= 1.0f) || !(130.0f >= as_f32((uint32_t)v12))), 0)) {
        v12 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, as_f32((uint32_t)v12))), 0, 32));
    }
    a1->f0x70_32 = v12;
    return;
}

int32_t sub_14418e710(struct class_1465af2d0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v10, v18, v19;
    v256_t v3, v4, v5, v6, v7, v8;
    uint16_t v9;
    struct s_14418e710_33 *v11, *v13;
    void *v12, *v17;
    struct s_1400d0320_1 *v14;
    uint128_t v15, v16;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_db8)));
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
    } else {
        v1 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8c8[32] = v1;
            }
            memcpy(local_8a0, local_d90, v2);
            *(uint32_u *)&local_8c8[36] = v1;
        }
        v3 = *(v256_u *)&local_d90[1024];
        v4 = *(v256_u *)&local_d90[1101];
        v5 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
        v6 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_8a0[1101] = v4;
        *(v256_u *)&local_8a0[1088] = v5;
        *(v256_u *)&local_8a0[1024] = v3;
        v7 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_428 = v6;
        v8 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_428[32] = v7;
        *(v256_u *)&local_428[48] = v8;
    }
    *(ptr_u *)local_8c8 = local_428;
    *(uint64_u *)&local_db8[16] = 0;
    *(uint128_t *)local_db8 = 0;
    *(uint64_u *)&local_db8[24] = 0x20ffffffff;
    *(uint32_u *)&local_db8[32] = 0;
    *(uint8_t *)&local_db8[36] = 0;
    *(ptr_u *)&local_428[376] = local_db8;
    sub_144ec6720();
    v9 = *(uint16_u *)&local_db8[28];
    v10 = (uint32_t)v9 << 6;
    v11 = (struct s_14418e710_33 *)sub_144f97130(v10);
    if (__builtin_expect(!!(v9 != 0 && v11 != NULL), 1)) {
        v12 = ((char *)((void *)v11)) + v10;
        v13 = v11;
        do {
            *(v256_u *)(((char *)((void *)v13)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v13 = v256(0, 0, 0, 0);
            v13->f0x20_64 = 0xffffffff00000000;
            v13->f0x28_16 = 0xffff;
            v13 = ((struct s_1400dd220_37 *)(((char *)((void *)v13)) + 64));
        } while (v13 != v12);
    }
    *(ptr_u *)local_db8 = v11;
    sub_144ec6670();
    *(uint8_t *)&local_db8[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8c8)), ((void *)(*(uint64_u *)local_db8)), *(uint16_u *)&local_db8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = local_db8;
    *(uint64_u *)&local_8a0[1096] = 0x4200e1934c2;
    *(uint64_u *)&local_8a0[1104] = 0x400000;
    v14 = (struct s_1400d0320_1 *)a1->f0x268_64;
    if (v14 != NULL) {
        ((void (*)(FD_ANYARGS))sub_144f64030)(local_8c8, v14, 224, 0);
    }
    v16 = *(uint128_t *)a3;
    v15 = *(uint128_t *)a2;
    v17 = (void *)sub_144febb80(local_8c8);
    local_dd8 = v16;
    local_dc8 = v15;
    sub_1451ae4b0(v17, &local_dc8, &local_dd8);
    v18 = sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 0);
    sub_144e510e0(((struct class_1463708a0 *)(local_db8)));
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v19 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v19 && v19 != 0), 0)) {
        sub_144d9c130(v19);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return v18;
}

void sub_14418ea60(struct class_1465af2d0 *a1)
{
    struct s_14418ea60_32 *v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7;
    float v8, v9;
    uint8_t local_58[32];

    v1 = (struct s_14418ea60_32 *)a1->f0x268_64;
    v2 = (void *)v1->f0x20_64;
    if (v2 == NULL) {
        VCALL(v1, 71)(v1, local_58);
        v3 = v_fsub32x4(*(uint128_t *)&local_58[16], *(uint128_u *)local_58);
        v1 = (struct s_14418ea60_32 *)a1->f0x268_64;
        v4 = v_fmul32x4(v3, u128(0x3f0000003f000000, 0x3f0000003f000000));
        v5 = v_fmuladd32x4(v_fneg32x4(v3), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x8000000080000000, 0x8000000080000000));
    } else {
        v4 = *(uint128_t *)(((char *)(v2)) + 64);
        v5 = *(uint128_t *)(((char *)(v2)) + 48);
    }
    if (v1->f0x30_8 == 3) {
        ((void (*)(FD_ANYARGS))sub_140bb8040)(v1->f0x9c_32,   &v6);
        v7 = v_shuffle64x2(v4, v4, 1, 2);
        v8 = as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2));
        v9 = (as_f32((uint32_t)v7) - v8) * 0.5f * (1.0f - as_f32((uint32_t)v6));
        v4 = v_shuffle32x4(v4, insert128(v7, as_u32(as_f32((uint32_t)v7) - v9), 0, 32), 0, 1, 4, 3);
        v5 = v_shuffle32x4(v5, insert128(v7, as_u32(v9 + v8), 0, 32), 0, 1, 4, 3);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 1056) = v_shuffle32x4(v_shuffle64x2(v4, v5, 1, 3), v5, 2, 0, 6, 6);
    return;
}

int32_t sub_14418eb40(struct class_1465af2d0 *a1)
{
    float v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v26, v27, v28, v29, v30, v31, v32, v33;
    void *v23, *v25;
    uint64_t v24;

    v1 = as_f32((uint32_t)as_u128(atan2f(a1->f0x354_32, a1->f0x364_32)));
    v2 = (uint128_t)as_u32(v1 * 0.63661975f);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_ftosi_rtz32x4(v_fadd32x4(v3, (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v5 = v_sitof32x4(v4);
    v6 = v_fmuladd32x4(v5, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v5, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0)));
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fmuladd32x4(v_fmul32x4(v6, v7), v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v6);
    v9 = v4 & u128(0x100000001, 0x100000001);
    v10 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = v_select32x4(v_eq32x4(v9, 0), v8, v10);
    v12 = v_select32x4(v_sub32x4(0, v9), v8, v10);
    v13 = v_eq32x4(v4 & u128(0x200000002, 0x200000002), 0);
    v14 = v_select32x4(v13, v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = v_eq32x4(v13, v13);
    v16 = v_select32x4(v_eq32x4(v_sub32x4(v4, v15) & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = v_fmuladd32x4(v14, 0x3f80000000000000, v_fmul32x4(v16, 0x3f800000));
    v18 = v_fmuladd32x4(v_fneg32x4(v14), 0x3f800000, v_fmul32x4(v16, 0x3f80000000000000));
    v19 = v_select32x4(v_eq32x4(v_sub32x4(0, v15) & u128(0x200000002, 0x200000002), 0), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v20 = v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v18, v_fmul32x4(v19, u128(0x3f800000, 0x0)));
    *(uint128_t *)(((char *)((void *)a1)) + 928) = v_fmuladd32x4(0, u128(0x3f800000, 0x0), v_fmul32x4(v18, v19));
    *(uint128_t *)(((char *)((void *)a1)) + 912) = v_fmuladd32x4(v_fneg32x4(v20), 0, v_fmul32x4(v17, v19));
    *(uint128_t *)(((char *)((void *)a1)) + 944) = v_fmuladd32x4(0, v17, v_fmul32x4(v20, v19));
    if ((a1->f0x458_8 & 2) != 0) {
        v21 = *(uint128_t *)(((char *)((void *)a1)) + 896);
        v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(((char *)((void *)a1)) + 976) = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v21);
        a1->f0x434_f32 = v1;
    }
    v23 = ((char *)((void *)a1)) + 992;
    v24 = sub_14418eef0(a1, v23);
    if ((uint8_t)v24 != 0) {
        v25 = (void *)a1->f0x268_64;
        v26 = *(uint128_t *)(((char *)(v25)) + 112);
        v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v28 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v27, v27, 1, 3)), 0x4200000042000000, v_fneg32x4(v26)), *(uint128_u *)v23);
        v29 = v_shuffle32x4(v_fmul32x4(v28, *(uint128_u *)(((char *)(v25)) + 64)), 0, 0, 1, 2, 7);
        v30 = v_shuffle32x4(v_fmul32x4(v28, *(uint128_u *)(((char *)(v25)) + 80)), 0, 0, 1, 2, 7);
        v31 = v_shuffle32x4(v_fmul32x4(v28, *(uint128_u *)(((char *)(v25)) + 96)), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v30, 0, 2, 4, 6), v_shuffle32x4(v31, v30, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v29, v30, 0, 2, 4, 6), v_shuffle32x4(v29, v30, 1, 3, 5, 7));
        *(uint128_t *)(((char *)((void *)a1)) + 1008) = v_fadd32x4(v_shuffle32x4(v33, v32, 0, 2, 4, 6), v_shuffle32x4(v33, v32, 1, 3, 5, 7));
        a1->f0x458_8 = a1->f0x458_8 | 0x10;
    }
    return v24;
}

int32_t sub_14418eef0(struct class_1465af2d0 *a1, void *a2)
{
    uint64_t v1, v6, v8;
    struct s_14418eef0_32 *v2;
    float v3, v4, v7, v9;
    int32_t v5, v10;
    uint128_t v11, v12, v13, v14, v15, v16, v17;
    uint32_t local_6c;

    local_6c = 0;
    v1 = sub_14418f030(a1, &local_6c);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_14418eef0_32 *)a1->f0x2d0_64;
    v3 = v2->f0x34_f32;
    if (v2->f0x3c_8 != 1) {
        v4 = v3;
        v5 = v1;
    } else {
        v6 = *(uint64_u *)&g_146df5b88;
        v7 = (v2->f0x38_f32 - v3) * 3.051851e-5f;
        v8 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)&g_146df5b88 = v8;
        v4 = f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fff), v7, v3);
        v5 = v1;
    }
    v10 = local_6c;
    v9 = v4 * 0.017453292f;
    v11 = sinf(v10);
    v12 = cosf(v10);
    v13 = sinf(v9);
    v14 = cosf(v9);
    v15 = insert128(v11, as_u32(as_f32((uint32_t)v11) * as_f32((uint32_t)v14 ^ 0x80000000)), 0, 32);
    v16 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v15, insert128(v14, as_u32(as_f32((uint32_t)v14) * as_f32((uint32_t)v12)), 0, 32), 0, 4, 2, 3), v13, 0, 1, 4, 3), v15, 0, 1, 2, 4);
    v17 = (uint32_t)sub_14418f340(((struct s_1400016d0_33 *)(a1->f0x258_64)), ((struct s_1406e8b00_32 *)(v2)));
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 976));
    return (uint64_t)v5;
}

int8_t sub_14418f030(struct class_1465af2d0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    float v10;
    uint128_t local_68;

    if (a1->f0x268_64 == a1->f0x258_64) {
        v1 = sub_14418f370(a1);
        if ((uint8_t)v1 == 0) {
            return 0;
        }
        v2 = a1->f0x434_32;
    } else {
        ((void (*)(FD_ANYARGS))sub_14418dbe0)(a1, &local_68,   &v1);
        v3 = v_fsub32x4(local_68, *(uint128_u *)(((char *)((void *)a1)) + 976));
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_fcmp_olt32x4(0, v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
        if ((a1->f0x458_8 & 2) != 0) {
            v9 = *(uint128_t *)(((char *)((void *)a1)) + 864);
            v10 = a1->f0x434_f32;
        } else {
            v10 = a1->f0x434_f32;
            v11 = sinf(v10);
            v12 = cosf(v10);
            v13 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
            v9 = v_shuffle32x4(v_shuffle32x4(v13, v12, 0, 4, -1, -1), v13, 0, 1, -1, 4);
            v1 = __clobbered_rax;
        }
        v14 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_fcmp_olt32x4(0, v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v9);
        v19 = v_fmul32x4(v8, v8);
        v20 = v_fmul32x4(v18, v18);
        v21 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))));
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = rsqrtps(v22);
        v24 = v_fmul32x4(v8, v18);
        v25 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7)), v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_shuffle32x4(v8, v8, 2, 0, 5, 7))));
        v26 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v27 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v_shuffle32x4(v26, v26, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v28 = v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v29 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v28);
        v30 = rsqrtps(v29);
        v31 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29);
        v32 = v_fmul32x4(v27, v27);
        v33 = v_fmuladd32x4(v_fmul32x4(v32, v32), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v34 = v_select32x4(v27, v_fmuladd32x4(v_fneg32x4(v33), v31, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v33, v31));
        v35 = v_select32x4(v_shuffle64x2(v25, v25, 1, 3), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000));
        v2 = insert128(v35, as_u32(as_f32((uint32_t)v35) + v10), 0, 32);
    }
    *(uint32_u *)a2 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v2) + 3.1415927f), v2, insert128(v2, as_u32(as_f32((uint32_t)v2) + 6.2831855f), 0, 32)), insert128(v2, as_u32(as_f32((uint32_t)v2) + -6.2831855f), 0, 32));
    return 1;
}

float sub_14418f340(struct s_14418f340_0 *a1, struct s_14418f340_1 *a2)
{
    float v1;

    if (a1 == NULL) {
        v1 = 0.0f;
    } else {
        v1 = a2->f0x58_f32 * *(float_u *)(a1->f0x20_64 + 44);
    }
    return f32_max_x86(a2->f0x54_f32, v1);
}

int32_t sub_14418f370(struct class_1465af2d0 *a1)
{
    uint64_t rsi;
    uint128_t xmm10;
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51;
    struct s_144e40a00_0 *v6;
    void *v28;
    float v52, v54, v57, v58;
    uint64_t v53, v55;
    struct s_14418f370_32 *v56;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((int32_t)a1->f0x44c_32 < 0) {
        return v1;
    }
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 864);
    v3 = atan2f(a1->f0x354_32, a1->f0x364_32);
    a1->f0x434_32 = v3;
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 896);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if (*(uint8_t *)(a1->f0x2d0_64 + 144) == 1) {
        v6 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(a1->f0x258_64 + 156));
        if (v6 != NULL) {
            sub_144e40a00(v6, local_88);
            v7 = *(uint128_t *)local_88;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v7, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v7, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = rsqrtps(v10);
                v12 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v10), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7), 0x3f800000);
                v13 = v_fmul32x4(v2, v2);
                v14 = v_fmul32x4(v12, v12);
                v15 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))));
                v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
                v17 = rsqrtps(v16);
                v18 = v_fmul32x4(v2, v12);
                v19 = (uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v_shuffle32x4(v19, v19, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v21 = v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v22 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v21);
                v23 = rsqrtps(v22);
                v24 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22);
                v25 = v_fmul32x4(v20, v20);
                v26 = v_fmuladd32x4(v_fmul32x4(v25, v25), v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v27 = v_select32x4(v20, v_fmuladd32x4(v_fneg32x4(v26), v24, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v26, v24)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v2 = v12;
                v3 = insert128(v27, as_u32(as_f32((uint32_t)v27) + a1->f0x434_f32), 0, 32);
            }
        }
    }
    v28 = (void *)sub_144e76200();
    VCALL(v28, 24)(v28, &local_68);
    v29 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4), local_68);
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = rsqrtps(v32);
    v34 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v32), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29), 0x3f800000);
    v35 = v_fmul32x4(v2, v2);
    v36 = v_fmul32x4(v34, v34);
    v37 = v_fmul32x4(v2, v34);
    v38 = (uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))));
    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    v41 = rsqrtps(v40);
    v42 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v_shuffle32x4(v38, v38, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v43 = v42 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v44 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v43);
    v45 = rsqrtps(v44);
    v46 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v44) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v44);
    v47 = v_fmul32x4(v42, v42);
    v48 = v_fmuladd32x4(v_fmul32x4(v47, v47), v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v49 = v_fmuladd32x4(v_fneg32x4(v48), v46, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb));
    v50 = v_fmul32x4(v48, v46);
    v51 = v_select32x4(v42, v49, v50) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v52 = (float)(int64_t)(uint64_t)((uint32_t (*)(FD_ANYARGS))a1->vt->vf34__purecall)(a1, u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v50, v49);
    v53 = *(uint64_u *)&g_146df5b88;
    v54 = (float)(int32_t)a1->f0x44c_32;
    v55 = (uint64_t)(uint32_t)v53 * 0x5cdcfaa7 + (v53 >> 32);
    *(uint64_u *)&g_146df5b88 = v55;
    v56 = (struct s_14418f370_32 *)a1->f0x2d0_64;
    *(uint32_u *)local_88 = 0;
    v57 = f32_fma((float)(int32_t)((uint32_t)v55 & 0x7fff), 3.051851e-5f, v54) * 6.2831855f / v52;
    local_78 = *(uint128_t *)(((char *)((void *)v56)) + 128);
    if ((uint8_t)sub_14417bc60(local_88, v_select32x4(insert128(xmm10, (uint32_t)-(int32_t)(v57 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v57), insert128(xmm10, as_u32(v57), 0, 32), insert128(xmm10, as_u32(v57 + 6.2831855f), 0, 32)), insert128(xmm10, as_u32(v57 + -6.2831855f), 0, 32)), v51, v56->f0x78_32, ((uint64_t)(&local_78))) == 0) {
        v1 = 0;
    } else {
        v58 = as_f32((uint32_t)v3) + *(float_u *)local_88;
        a1->f0x434_32 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v58 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v58), insert128(v3, as_u32(v58), 0, 32), insert128(v3, as_u32(v58 + 6.2831855f), 0, 32)), insert128(v3, as_u32(v58 + -6.2831855f), 0, 32));
    }
    return v1;
}

void class_1465af2d0::dtor(uint64_t a2)
{
    void *v1, *v2, *v3, *v4, *v5;

    this->vt = ((struct class_1465af2d0_vtbl *)((void *)&g_1465af2d0));
    v1 = (void *)this->f0x2d8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x2d8_64 = 0;
        a2 = __clobbered_rdx;
    }
    v2 = (void *)this->f0x2e0_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        this->f0x2e0_64 = 0;
        a2 = __clobbered_rdx;
    }
    v3 = (void *)this->f0x2e8_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
        this->f0x2e8_64 = 0;
        a2 = __clobbered_rdx;
    }
    v4 = (void *)this->f0x2f0_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
        this->f0x2f0_64 = 0;
        a2 = __clobbered_rdx;
    }
    v5 = (void *)this->f0x450_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
        this->f0x450_64 = 0;
        a2 = __clobbered_rdx;
    }
    ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->dtor(a2); return;
}
