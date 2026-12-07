#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144822e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/scene/scene_14003a4c0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2a60.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3840.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d70.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/scene/scene_1403283c0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/physics/physics_14037cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/animation/animation_1403dfe10.h"
#include "americas/src/sub_story/game/text/text_14042aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2cb0.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/audio/audio_14061ae30.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/physics/physics_140653e50.h"
#include "americas/src/sub_story/game/network/network_140686490.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c3c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140795e60.h"
#include "americas/src/sub_story/game/peds/peds_1407c2e40.h"
#include "americas/src/sub_story/game/peds/peds_1407c2e90.h"
#include "americas/src/sub_story/game/audio/audio_140865b90.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/system/system_1408bbbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140963260.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/audio/audio_140a31230.h"
#include "americas/src/sub_story/game/network/network_140b58c40.h"
#include "americas/src/sub_story/game/system/system_140b60ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6a600.h"
#include "americas/src/sub_story/game/control/control_140bda890.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1550.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1640.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_140da0070.h"
#include "americas/src/sub_story/game/script/script_140e11390.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f0d0.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/audio/audio_140e61470.h"
#include "americas/src/sub_story/game/audio/audio_140e614e0.h"
#include "americas/src/sub_story/game/audio/audio_140e61580.h"
#include "americas/src/sub_story/game/vfx/vfx_140efa960.h"
#include "americas/src/sub_story/game/vfx/vfx_140efab90.h"
#include "americas/src/sub_story/game/stats/stats_140efabe0.h"
#include "americas/src/sub_story/game/system/system_140f36800.h"
#include "americas/src/sub_story/game/audio/audio_141079dd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410872a0.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/streaming/streaming_1413a1b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1d30.h"
#include "americas/src/sub_story/game/peds/peds_141434990.h"
#include "americas/src/sub_story/game/animation/animation_1414d23f0.h"
#include "americas/src/sub_story/game/audio/audio_14155a0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/animation/animation_141657090.h"
#include "americas/src/sub_story/game/network/network_1416e09b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417869e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/scene/scene_1418fb030.h"
#include "americas/src/sub_story/game/vfx/vfx_141981ad0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b21600.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/animation/animation_141b94330.h"
#include "americas/src/sub_story/game/stats/stats_141ba8920.h"
#include "americas/src/sub_story/game/system/system_141ba8980.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141bcdcf0.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/script/script_14257fc70.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/animation/animation_142b8a1a0.h"
#include "americas/src/sub_story/game/animation/animation_142bc4a70.h"
#include "americas/src/sub_story/game/camera/camera_1430a5900.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/task/ai_143c4a1d0.h"
#include "americas/src/sub_story/game/physics/physics_143efa780.h"
#include "americas/src/sub_story/game/physics/physics_143efa870.h"
#include "americas/src/sub_story/game/audio/audio_143efa900.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/audio/audio_1440ae940.h"
#include "americas/src/sub_story/game/task/ai_14415bdc0.h"
#include "americas/src/sub_story/game/physics/physics_14415bf40.h"
#include "americas/src/sub_story/game/camera/camera_14415bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14415c090.h"
#include "americas/src/sub_story/game/camera/camera_14415c380.h"
#include "americas/src/sub_story/game/camera/camera_14415c790.h"
#include "americas/src/sub_story/game/camera/camera_14415c830.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/peds/peds_1448089d0.h"
#include "americas/src/sub_story/game/physics/physics_144817790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da4db0.h"
#include "americas/src/sub_story/game/network/network_144da5670.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/system/system_144e3f360.h"
#include "americas/src/sub_story/game/peds/peds_144e3f570.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/system/system_145121fe0.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d290.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/animation/animation_14521d420.h"
#include "americas/src/sub_story/game/animation/animation_14521d490.h"
#include "americas/src/sub_story/game/network/network_14522d750.h"
#include "americas/src/sub_story/game/task/ai_145250f70.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f3810.h"
#include "americas/src/sub_story/game/task/ai_1453dd470.h"
#include "americas/src/sub_story/game/task/ai_1453de3f0.h"
#include "americas/src/sub_story/game/animation/animation_1453de6c0.h"
#include "americas/src/sub_story/game/audio/audio_145403d10.h"
#include "americas/src/sub_story/game/physics/physics_1454524e0.h"
#include "americas/src/sub_story/game/network/network_14553d6e0.h"
#include "americas/src/sub_story/game/peds/peds_1455d31d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"
#include "americas/src/sub_story/game/network/network_145f2a970.h"

struct class_14667fa50 *class_14667fa50::ctor(void *a2)
{
    this->vt = ((struct class_14667fa50_vtbl *)((void *)&g_14667fa50));
    ((struct class_14667fd18 *)((struct class_14667fd18 *)((uint64_t)this + 8)))->ctor_2(a2);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 152);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 168);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 184);
    this->f0xc4_32 = 0x3f800000;
    return this;
}

struct class_14667fcc0 *class_14667fcc0::vf0()
{
    struct class_14667fcc0 *v1;

    v1 = (struct class_14667fcc0 *)sub_144f97130(296);
    if (v1 != NULL) {
        ((struct class_14667fcc0 *)(v1))->ctor_2(this);
    }
    return v1;
}

uint64_t class_14667fcc0__vf1(void)
{
    return (uint64_t)&g_149e4fb90;
}

struct class_14667fcc0 *class_14667fcc0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_14667fcc0_vtbl *)((void *)&g_14667fcc0));
    this->f0xec_32 = 0;
    v1 = this->f0xf0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xe8_32 = 0;
    this->f0xf0_64 = 0;
    this->vt = ((struct class_14667fcc0_vtbl *)((void *)&g_14667fa50));
    this->f0xb4_32 = 0;
    v2 = this->f0xb8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    this->f0xa4_32 = 0;
    v3 = this->f0xa8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    this->f0x94_32 = 0;
    v4 = this->f0x98_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    ((struct class_146209118 *)((struct class_146209118 *)((uint64_t)this + 8)))->dtor_3();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

int32_t class_14667fcc0::vf3()
{
    uint32_t local_18;
    uint32_t local_14;

    local_14 = 0;
    local_18 = this->f0xec_32;
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(&local_18)), 4);
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 248)), 4);
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 252)), 4);
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 256)), 4);
    return local_14;
}

int32_t class_14667fa50::vf8(uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v4, v5, v8, v9, v10, v14, v15, v21;
    void *v2, *v3, *v7, *v16, *v19, *v20, *v22;
    struct s_144823040_32 *v6;
    float v11;
    uint64_t v12, v13, v17, v18;
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];

    v1 = a5;
    *(uint128_t *)local_68 = 0;
    v2 = (void *)(uint64_t)this->vt;
    local_70 = (uint64_t)local_68;
    local_78 = v1;
    ((struct class_14667fa50_vtbl *)v2)->vf10(this, v1, 0.0, a3, a4);
    v3 = *(ptr_u *)&local_68[8];
    v4 = *(uint32_u *)&local_68[4];
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = (struct s_144823040_32 *)a6;
        v7 = ((char *)(v3)) + ((uint64_t)v4 << 3);
        v8 = v6->f0x4_32;
        v9 = v6->f0x0_32;
        do {
            v10 = *(uint32_u *)v3;
            v11 = this->f0xc4_f32 * *(float_u *)(((char *)(v3)) + 4);
            if (v8 != v9) {
                v12 = v8;
                v13 = v6->f0x8_64;
            } else {
                v14 = (v9 < 2 ? 1 : v9 >> 1) + v9;
                v13 = sub_144d9c140(4, ((uint64_t)v14 << 2) + ((uint64_t)v14 << 3));
                v15 = v6->f0x4_32;
                v16 = (void *)v6->f0x8_64;
                if (v15 != 0) {
                    v17 = ((uint64_t)v15 << 2) + ((uint64_t)v15 << 3);
                    v18 = 0;
                    do {
                        v19 = (void *)(v13 + v18);
                        if (v19 != NULL) {
                            v20 = ((char *)(v16)) + v18;
                            *(uint32_u *)v19 = *(uint32_u *)v20;
                            *(uint32_u *)(((char *)(v19)) + 8) = *(uint32_u *)(((char *)(v20)) + 8);
                        }
                        v18 = v18 + 12;
                    } while (v17 != v18);
                }
                if (v16 == NULL) {
                    v12 = v15;
                } else {
                    sub_144d9c130(((uint64_t)(v16)));
                    v12 = v6->f0x4_32;
                }
                v6->f0x8_64 = v13;
                v6->f0x0_32 = v14;
                v9 = v14;
            }
            v21 = v12 + 1;
            v6->f0x4_32 = v21;
            if (v13 != 0) {
                v22 = (void *)(v13 + (uint64_t)(uint32_t)v12 * 12);
                *(uint32_u *)v22 = v10;
                *(float_u *)(((char *)(v22)) + 8) = v11;
            }
            v3 = ((char *)(v3)) + 8;
            v8 = v21;
        } while (v3 != v7);
        v3 = *(ptr_u *)&local_68[8];
        v5 = *(uint32_u *)&local_68[4];
    }
    *(uint32_u *)&local_68[4] = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    return v5;
}

int32_t class_14667fcc0::vf9(uint8_t a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3;

    v1 = (uint32_t)sub_14415c110(this->f0xe8_32);
    v2 = a2 != 0 ? v1 + 296 : v1;
    v3 = sub_140e4f0d0(this->f0x90_32);
    v4 = (uint32_t)sub_141898b50(this->f0xa0_32) + (uint32_t)v3 + v2;
    return v4;
}

void class_146209118::dtor_3()
{
    struct s_144823200_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v6, v7;

    v1 = (struct s_144823200_32 *)this->f0x20_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        this->f0x20_64 = 0;
    }
    v3 = (void *)this->f0x28_64;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3, 1);
    }
    this->f0x64_32 = 0;
    v4 = this->f0x68_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x54_32 = 0;
    v5 = this->f0x58_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 64)));
    v6 = this->f0x48_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x48_64 = 0;
    this->f0x34_32 = 0;
    v7 = this->f0x38_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->vt = ((struct class_146209118_vtbl *)((void *)&g_146209118));
    sub_144faf870(this); return;
}

uint64_t class_14667fa50::vf6(struct s_140026960_0 *a2, void *a3)
{
    void *v1;
    struct s_1448232e0_32 *v2;
    struct s_1448232e0_33 *v3;
    uint32_t v4, v5;
    uint32_t local_88;
    uint8_t local_80[56];

    v1 = ((char *)((void *)this)) + 8;
    ((struct class_146209118 *)((struct class_146209118 *)local_80))->ctor_14();
    *(uint32_u *)&local_80[16] = 1;
    *(v256_u *)&local_80[24] = v256(0, 0, 0, 0);
    *(ptr_u *)local_80 = (void *)&g_14668c160;
    ((struct class_14668c160 *)((struct class_14668c160 *)local_80))->vf2(((struct s_140f369f0_1 *)(v1)), 1, 1);
    *(ptr_u *)local_80 = (void *)&g_14668c160;
    local_88 = *(uint32_u *)a3;
    this->vt->vf5__purecall(this, &local_88, local_80);
    sub_141ba8920(this, ((void *)(a2->f0x20_64)), ((void *)(*(uint64_u *)&local_80[32])));
    *(ptr_u *)local_80 = (void *)&g_14668c160;
    ((struct class_14668c160 *)((struct class_14668c160 *)local_80))->vf3();
    *(ptr_u *)local_80 = (void *)&g_14669e9b0;
    v2 = ((struct s_1448232e0_32 *)(*(ptr_u *)&local_80[40]));
    if (v2 != NULL) {
        v3 = (struct s_1448232e0_33 *)v2->f0x18_64;
        v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
        if (v3 != NULL) {
            v5 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
        }
    }
    *(ptr_u *)local_80 = (void *)&g_146209118;
    return sub_144faf870(((struct class_146209118 *)(local_80)));
}

struct class_14667fcc0 *class_14667fcc0::ctor_2(struct class_14667fcc0 *a2)
{
    struct class_14667fcc0 *self = this;
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    ((struct class_14667fa50 *)((struct class_14667fa50 *)self))->ctor_2(((struct class_14667fa50 *)(a2)));
    self->vt = ((struct class_14667fcc0_vtbl *)((void *)&g_14667fcc0));
    *(uint128_u *)&self->f0xe8_32 = 0;
    v1 = a2->f0xec_32;
    if (v1 != 0) {
        v3 = (uint64_t)v1 << 5;
        v2 = (void *)a2->f0xf0_64;
        v4 = (void *)sub_144d9c140(32, v3);
        self->f0xf0_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        self->f0xe8_32 = v1;
        memcpy(v4, v2, v3);
        self->f0xec_32 = v1;
    }
    self->f0xf8_64 = a2->f0xf8_64;
    self->f0x100_32 = a2->f0x100_32;
    self->f0x104_8 = a2->f0x104_8;
    return self;
}

struct class_14667fa50 *class_14667fa50::ctor_2(struct class_14667fa50 *a2)
{
    struct class_14667fa50 *self = this;
    uint32_t v1, v5, v9;
    void *v2, *v4, *v6, *v8, *v10, *v12;
    uint64_t v3, v7, v11;

    self->vt = ((struct class_14667fa50_vtbl *)((void *)&g_14667fa50));
    ((struct class_14667fd18 *)((struct class_14667fd18 *)((uint64_t)self + 8)))->ctor(((struct s_144823650_1 *)(((char *)((void *)a2)) + 8)));
    *(uint128_u *)&self->f0x90_32 = 0;
    v1 = a2->f0x94_32;
    if (v1 != 0) {
        v3 = (uint64_t)v1 << 2;
        v2 = (void *)a2->f0x98_64;
        v4 = (void *)sub_144d9c140(4, v3);
        self->f0x98_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        self->f0x90_32 = v1;
        memcpy(v4, v2, v3);
        self->f0x94_32 = v1;
    }
    *(uint128_u *)&self->f0xa0_32 = 0;
    v5 = a2->f0xa4_32;
    if (v5 != 0) {
        v7 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 5);
        v6 = (void *)a2->f0xa8_64;
        v8 = (void *)sub_144d9c140(16, v7);
        self->f0xa8_64 = (uint64_t)v8;
        if (v8 == NULL) {
            __trap("bp");
        }
        self->f0xa0_32 = v5;
        memcpy(v8, v6, v7);
        self->f0xa4_32 = v5;
    }
    *(uint128_u *)&self->f0xb0_32 = 0;
    v9 = a2->f0xb4_32;
    if (v9 != 0) {
        v11 = (uint64_t)v9 << 5;
        v10 = (void *)a2->f0xb8_64;
        v12 = (void *)sub_144d9c140(32, v11);
        self->f0xb8_64 = (uint64_t)v12;
        if (v12 == NULL) {
            __trap("bp");
        }
        self->f0xb0_32 = v9;
        memcpy(v12, v10, v11);
        self->f0xb4_32 = v9;
    }
    self->f0xc0_64 = a2->f0xc0_64;
    self->f0xc8_8 = a2->f0xc8_8;
    return self;
}

struct class_14667fd18 *class_14667fd18::ctor(struct s_144823650_1 *a2)
{
    struct class_14667fd18 *self = this;
    struct class_1465a20b8 *v1, *v3;
    uint32_t v2, v4, v8;
    void *v5, *v6, *v9, *v10;
    uint64_t v7, v11;
    uint64_t local_50;
    uint8_t local_48[32];

    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->f0x10_32 = 1;
    self->f0x18_64 = 0;
    self->vt = ((struct class_14667fd18_vtbl *)((void *)&g_14667fd18));
    sub_1452f3810(((char *)((void *)self)) + 32);
    sub_1416e09b0(((char *)((void *)self)) + 40);
    *(v256_u *)&self->f0x50_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 48) = v256(0, 0, 0, 0);
    v1 = (struct class_1465a20b8 *)self->f0x20_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            v1->vt->vf0_deleting_dtor(v1, 1);
        }
        self->f0x20_64 = 0;
    }
    v3 = (struct class_1465a20b8 *)sub_144f97130(128);
    if (v3 != NULL) {
        ((struct class_1465a20b8 *)(v3))->ctor_3(((struct s_1440a51a0_1 *)(a2->f0x20_64)));
    }
    self->f0x20_64 = (uint64_t)v3;
    *(ptr_u *)local_48 = &local_50;
    *(ptr_u *)&local_48[8] = (void *)sub_144823850;
    local_50 = (uint64_t)self;
    *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_144823860(((struct s_14031c590_0 *)(a2)), ((struct s_140007b80_0 *)(local_48)));
    sub_1448238b0(self, ((void *)(a2->f0x28_64)));
    if ((void *)a2 != self) {
        self->f0x54_32 = 0;
        v4 = a2->f0x54_32;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v5 = (void *)a2->f0x58_64;
            v6 = (void *)self->f0x58_64;
            v7 = (uint64_t)v4 << 2;
            if (self->f0x50_32 < v4) {
                if (__builtin_expect(!!(v6 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v6)));
                }
                self->f0x58_64 = 0;
                self->f0x50_32 = 0;
                v6 = (void *)sub_144d9c140(4, v7);
                self->f0x58_64 = (uint64_t)v6;
                if (v6 == NULL) {
                    __trap("bp");
                }
                self->f0x50_32 = v4;
            }
            memcpy(v6, v5, v7);
            self->f0x54_32 = v4;
        }
        self->f0x64_32 = 0;
        v8 = a2->f0x64_32;
        if (v8 != 0) {
            v9 = (void *)a2->f0x68_64;
            v10 = (void *)self->f0x68_64;
            v11 = (uint64_t)v8 << 2;
            if (self->f0x60_32 < v8) {
                if (v10 != NULL) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
                self->f0x68_64 = 0;
                self->f0x60_32 = 0;
                v10 = (void *)sub_144d9c140(4, v11);
                self->f0x68_64 = (uint64_t)v10;
                if (v10 == NULL) {
                    __trap("bp");
                }
                self->f0x60_32 = v8;
            }
            memcpy(v10, v9, v11);
            self->f0x64_32 = v8;
        }
    }
    self->f0x70_32 = a2->f0x70_32;
    self->f0x7c_8 = a2->f0x7c_8;
    return self;
}

int32_t sub_144823850(void *a1, void *a2)
{
    return sub_1448238e0(((struct class_14667fd18 *)(*(uint64_u *)a1)), a2);
}

void sub_144823860(struct s_144823860_0 *a1, struct s_144823860_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5;

    v1 = a1->f0x34_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = a2->f0x0_64;
        v4 = *(uint64_u *)(a1->f0x38_64 + (v2 << 3));
        v5 = a2->f0x8_64;
        if (v3 == 0) {
            ((fn_t)v5)(v4);
        } else {
            ((fn_t)v5)(v3, v4);
        }
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}

void sub_1448238b0(struct s_1448238b0_0 *a1, void *a2)
{
    uint64_t v1;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = VCALL(a2, 0)(a2);
    }
    a1->f0x28_64 = v1;
    return;
}

int32_t sub_1448238e0(struct s_1448238e0_0 *a1, void *a2)
{
    uint64_t v1, v16, v17, v19, v23;
    uint32_t v2, v4, v6, v7, v10, v11, v12, v13, v14, v15, v18, v21, v22;
    void *v3, *v8, *v20;
    uint128_t v5, v9;
    uint32_t local_4c;
    uint8_t local_48[17];

    v1 = VCALL(a2, 15)(a2);
    v2 = a1->f0x40_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x48_64;
        v4 = v2 - 1;
        v5 = (uint8_t)v1 & 0x7f;
        v6 = (uint32_t)v1 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(v3)) + (uint64_t)v7 * 144;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(((char *)(v8)) + ((uint64_t)v12 << 3) + 16) != (uint32_t)v1) goto continue_144823950;
                    if ((v12 | (v7 << 4)) == -1) goto break_b10;
                    return v4;
                continue_144823950:
                    v13 = (v11 - 1) & v11;
                    v11 = v13;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b10:
    v14 = a1->f0x34_32;
    local_4c = v1;
    sub_1410872a0(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 64)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
    if (*(uint8_t *)&local_48[16] == 1) {
        v15 = *(uint32_u *)&local_48[12];
        v16 = (uint64_t)(v15 >> 4) * 144 + *(uint64_u *)local_48 + ((uint64_t)(v15 & 0xf) << 3);
        *(uint32_u *)(v16 + 16) = v1;
        *(uint32_u *)(v16 + 20) = v14;
    }
    v17 = VCALL(a2, 0)(a2);
    v18 = a1->f0x34_32;
    if (v18 != a1->f0x30_32) {
        v19 = v18;
        v20 = (void *)a1->f0x38_64;
    } else {
        v21 = (v18 > 1 ? v18 >> 1 : 1) + v18;
        v20 = (void *)sub_144d9c140(8, (uint64_t)v21 << 3);
        v22 = a1->f0x34_32;
        if (v22 != 0) {
            memcpy(v20, ((void *)(a1->f0x38_64)), (uint64_t)v22 << 3);
        }
        v23 = a1->f0x38_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
        a1->f0x38_64 = (uint64_t)v20;
        a1->f0x30_32 = v21;
        v19 = a1->f0x34_32;
    }
    a1->f0x34_32 = v19 + 1;
    *(uint64_u *)(((char *)(v20)) + ((uint64_t)(uint32_t)v19 << 3)) = v17;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2)   != 0) {
        a1->f0x70_32 = a1->f0x34_32 - 1;
    }
    return sub_144823a70(a1);
}

int32_t sub_144823a70(struct s_144823a90_0 *a1)
{
    sub_144823a90(a1);
    return sub_144823b00(a1);
}

void sub_144823a90(struct s_144823a90_0 *a1)
{
    uint32_t v1, v2, v6, v8;
    void *v3;
    uint64_t v4, v5;
    struct s_144823a90_32 *v7;

    v1 = a1->f0x34_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x38_64;
        v4 = (uint64_t)v1 << 3;
        v5 = 0;
        v6 = 0;
        do {
            v7 = ((struct s_14042aa70_34 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            VCALL(v7, 3)(v7, v6);
            v8 = (uint32_t)sub_1404e8550(v7->f0xc_16) + v6;
            v5 = v5 + 8;
            v6 = v8;
        } while (v4 != v5);
        v2 = v8 << 2;
    }
    a1->f0x7a_16 = v2;
    a1->f0x78_16 = (uint16_t)sub_144823b90(v2);
    return;
}

int32_t sub_144823b00(struct s_144823b00_0 *a1)
{
    uint64_t v1;

    v1 = sub_144823b20(a1->f0x34_32, ((void *)(a1->f0x38_64)));
    a1->f0x74_32 = v1;
    return v1;
}

int32_t sub_144823b20(uint32_t a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;
    uint32_t local_30;
    uint32_t local_2c;

    local_30 = 0;
    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a1 << 3;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(a2)) + v3);
            local_2c = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 14))(v4);
            sub_144809190(&local_30, ((struct s_1453de3f0_1 *)(&local_2c)), 4);
            v3 = v3 + 8;
        } while (v2 != v3);
        v1 = local_30;
    }
    return v1;
}

int32_t sub_144823b90(uint64_t a1)
{
    return (uint32_t)(a1 + 31) & 0xffe0;
}

struct class_14667fd18 *class_14667fd18::deleting_dtor(uint32_t a2)
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->dtor_3();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

struct class_14667fd18 *class_14667fd18::ctor_2(void *a2)
{
    uint32_t v1, v4, v6, v7;
    void *v2, *v5;
    uint64_t v3;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 1;
    this->f0x18_64 = 0;
    this->vt = ((struct class_14667fd18_vtbl *)((void *)&g_14667fd18));
    sub_1452f3810(((char *)((void *)this)) + 32);
    sub_1416e09b0(((char *)((void *)this)) + 40);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 56);
    v1 = this->f0x34_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x38_64;
        v3 = (uint64_t)v1 << 3;
        do {
            sub_140da0070(v2);
            v2 = ((char *)(v2)) + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
    }
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 72);
    v4 = this->f0x40_32 << 4;
    v5 = (void *)this->f0x48_64;
    v6 = 0;
    while (v4 != v6) {
        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v6 >> 4) * 144 + (v6 & 0xf)))) break;
        v7 = v6 + 1;
        v6 = v7;
    }
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 88);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 104);
    return this;
}

struct class_14667fcc0 *class_14667fcc0::ctor_3()
{
    ((struct class_14667fa50 *)((struct class_14667fa50 *)this))->ctor_3(1);
    this->vt = ((struct class_14667fcc0_vtbl *)((void *)&g_14667fcc0));
    *(uint128_u *)(((char *)((void *)this)) + 232) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 244) = 0;
    this->f0x104_8 = 1;
    return this;
}

struct class_14667fa50 *class_14667fa50::ctor_3(uint8_t a2)
{
    struct class_14667fa50 *self = this;
    self->vt = ((struct class_14667fa50_vtbl *)((void *)&g_14667fa50));
    ((struct class_146209118 *)((struct class_146209118 *)&self->f0x8_64))->ctor_14();
    self->f0x18_32 = 1;
    self->f0x20_64 = 0;
    self->f0x8_64 = (uint64_t)&g_14667fd18;
    sub_1452f3810(((char *)((void *)self)) + 40);
    sub_1416e09b0(((char *)((void *)self)) + 48);
    *(v256_u *)(((char *)((void *)self)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 160) = v256(0, 0, 0, 0);
    self->f0xc4_32 = 0x3f800000;
    self->f0xc8_8 = a2;
    return self;
}

struct class_14667fc50 *class_14667fc50::ctor(void *a2)
{
    ((struct class_14667fab0 *)((struct class_14667fab0 *)this))->ctor(a2);
    this->vt = ((struct class_14667fc50_vtbl *)((void *)&g_14667fc50));
    sub_14037cbc0(((char *)((void *)this)) + 280, a2);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 408);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 424);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 440);
    this->f0x1c0_16 = 256;
    return this;
}

struct class_14667fab0 *class_14667fab0::ctor(void *a2)
{
    ((struct class_14667fa50 *)((struct class_14667fa50 *)this))->ctor(a2);
    this->vt = ((struct class_14667fab0_vtbl *)((void *)&g_14667fab0));
    sub_144824b90(((struct s_140001830_35 *)(((char *)((void *)this)) + 232)), ((void *)(*(uint64_u *)a2)));
    sub_144824b90(((struct s_140001830_35 *)(((char *)((void *)this)) + 256)), ((void *)(*(uint64_u *)a2)));
    return this;
}

struct class_14667fc50 *class_14667fc50::vf0()
{
    struct class_14667fc50 *v1;

    v1 = (struct class_14667fc50 *)sub_144f97130(456);
    if (v1 != NULL) {
        ((struct class_14667fc50 *)(v1))->ctor_2(this);
    }
    return v1;
}

uint64_t class_14667fc50__vf1(void)
{
    return (uint64_t)&g_149e4fb58;
}

struct class_14667fc50 *class_14667fc50::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_14667fc50_vtbl *)((void *)&g_14667fc50));
    this->f0x1b4_32 = 0;
    v1 = this->f0x1b8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x1b0_32 = 0;
    this->f0x1b8_64 = 0;
    this->f0x1a4_32 = 0;
    v2 = this->f0x1a8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x1a0_32 = 0;
    this->f0x1a8_64 = 0;
    this->f0x194_32 = 0;
    v3 = this->f0x198_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x190_32 = 0;
    this->f0x198_64 = 0;
    sub_14415bdc0(((struct s_140e115b0_0 *)(((char *)((void *)this)) + 280)));
    ((struct class_14667fab0 *)((struct class_14667fab0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 200);
    }
    return this;
}

int32_t class_14667fc50::vf3()
{
    uint32_t v1, v4;
    struct s_1453de3f0_1 *v2;
    uint64_t v3, v6;
    struct s_1453de3f0_1 *v5;
    uint32_t local_28;
    uint8_t local_24[4];

    local_28 = 0;
    v1 = this->f0x14c_32;
    *(uint32_u *)local_24 = v1;
    sub_144809190(&local_28, ((struct s_1453de3f0_1 *)(local_24)), 4);
    if (v1 != 0) {
        v2 = (struct s_1453de3f0_1 *)this->f0x150_64;
        v3 = (uint64_t)v1 << 4;
        do {
            sub_144809190(&local_28, v2, 16);
            v2 = ((struct s_1453de3f0_1 *)(((char *)((void *)v2)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    v4 = this->f0x15c_32;
    *(uint32_u *)local_24 = v4;
    sub_144809190(&local_28, ((struct s_1453de3f0_1 *)(local_24)), 4);
    if (v4 != 0) {
        v5 = (struct s_1453de3f0_1 *)this->f0x160_64;
        v6 = (uint64_t)v4 << 4;
        do {
            sub_144809190(&local_28, v5, 16);
            v5 = ((struct s_1453de3f0_1 *)(((char *)((void *)v5)) + 16));
            v6 = v6 - 16;
        } while (v6 != 0);
    }
    *(uint8_t *)local_24 = 0;
    sub_144809190(&local_28, ((struct s_1453de3f0_1 *)(local_24)), 1);
    *(uint8_t *)local_24 = this->f0x17c_8;
    sub_144809190(&local_28, ((struct s_1453de3f0_1 *)(local_24)), 1);
    *(uint32_u *)local_24 = this->f0x12c_32;
    sub_144809190(&local_28, ((struct s_1453de3f0_1 *)(local_24)), 4);
    return local_28;
}

int32_t class_14667fc50::vf4()
{
    return this->f0x12c_32;
}

int32_t class_14667fc50::vf5(void *a2, struct s_140026960_0 *a3)
{
    uint32_t v1;
    void *v2;

    v1 = (uint32_t)sub_140cb1640(this->f0x80_16);
    v2 = (void *)(((uint64_t)(*(uint32_u *)(this->f0x198_64 + ((uint64_t)*(uint32_u *)a2 << 2)) * v1) << 5) + this->f0x1b8_64);
    sub_140963260(v2, ((char *)(v2)) + (v1 << 5), ((void *)(a3->f0x20_64)));
    return 0xffffffff;
}

int32_t class_14667fc50::vf9(uint8_t a2)
{
    uint64_t v1;

    v1 = sub_14415c830(((struct s_140e115b0_0 *)(((char *)((void *)this)) + 280)));
    return ((this->f0x1b4_32 + this->f0x1a4_32) << 5) + (uint32_t)((a2 == 0 ? (uint32_t)v1 : (uint32_t)(v1 + 456)) + ((uint64_t)this->f0x194_32 << 2));
}

uint64_t class_14667fc50::vf10(uint64_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm4;
    uint128_t ymm4h;
    uint128_t xmm5;
    uint8_t v1, v6;
    uint32_t v2, v7, v19, v37, v48;
    uint64_t v3, v4, v5, v8, v10, v11, v13, v20, v21, v22, v24, v25, v27, v30, v39, v40;
    v256_t v9, v12, v14, v15, v16, v18, v28, v29, v31, v32, v33, v35, v44;
    uint128_t v17, v34, v41, v42, v45, v46;
    struct s_144824130_32 *v23;
    struct s_144824130_34 *v26;
    void *v36, *v38, *v43, *v47;
    uint8_t local_98[32];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = this->f0x1c1_8;
    *(uint32_u *)&local_98[28] = a3;
    *(uint64_u *)&local_98[16] = a2;
    v2 = (uint32_t)v1 << 4;
    __chkstk();
    v3 = (uint64_t)local_98 - v2;
    if (v1 == 0) {
        v4 = 0;
    } else {
        v5 = 0;
        do {
            *(uint64_u *)(v3 + v5) = 0x3f8000003f800000;
            *(uint64_u *)(((char *)((void *)(v3 + v5))) + 8) = 0x3f8000003f800000;
            v5 = v5 + 16;
        } while (v2 != v5);
        v4 = v2;
    }
    v6 = this->f0x1c0_8;
    *(ptr_u *)&local_98[8] = this;
    v7 = (uint32_t)v6 << 2;
    v8 = v3 + v7;
    if ((uint8_t)sub_144df8950(0) == 0) {
        if ((uint32_t)v4 != v7) {
            v9 = concat256_128(ymm4h, xmm4);
            v10 = v4 - v7 - 4;
            v11 = ((v10 >> 2) + 8) & 0xfffffffffffffff8;
            v12 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v13 = 0;
            do {
                v14 = v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0);
                v15 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v14, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v14, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)));
                v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v_eq32x8(v9, v9));
                v17 = ((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16));
                v18 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v17, v17, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=rw",   v13,   v8,   0,   trunc128_256(v18),   0,   extract128_256(v18, 128));
                v13 = v13 + 8;
            } while (v11 != v13);
            xmm5 = 0;
        }
    } else {
        sub_14522da80(((void *)(v8)), (int64_t)(v4 - v7) >> 2);
        xmm5 = __clobbered_xmm5;
    }
    v19 = a5;
    v20 = a6;
    v21 = (v2 + 15) & 0xfffffff0;
    __chkstk();
    v22 = v3 - v21;
    v23 = ((struct s_144824130_32 *)(*(ptr_u *)&local_98[16]));
    v24 = v22 - 32;
    v25 = sub_140cb1640(*(uint16_u *)(v23->f0x28_64 + 120));
    v26 = ((struct s_1406c3c20_33 *)(*(ptr_u *)&local_98[8]));
    if (v6 != 0) {
        if (__builtin_expect(!!((uint32_t)v25 == 0), 0)) {
            v27 = (uint32_t)((uint64_t)v6 + 7) & 0xfffffff8;
            v28 = zext256_64((uint64_t)v6 - 1);
            v29 = xor256(v_shuffle64x4(v28, v28, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v30 = 0;
            do {
                v31 = v_shuffle64x4(zext256_64(v30), zext256_64(v30), 0, 0, 0, 0);
                v32 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v31, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v31, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29)));
                v33 = xor256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), v_eq32x8(zext256_128(xmm5), zext256_128(xmm5)));
                v34 = ((uint128_t)v_truncsats32to16x4(extract128_256(v33, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v33));
                v35 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v34, v34, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=rw",   v30,   v22,   0.0,   trunc128_256(v35),   0,   extract128_256(v35, 128));
                v30 = v30 + 8;
            } while (v27 != v30);
        } else {
            v36 = (void *)v23->f0x20_64;
            v37 = (uint32_t)v25 << 5;
            v38 = (void *)v26->f0x1a8_64;
            v39 = 0;
            do {
                v40 = 0;
                v41 = 0;
                v42 = 0;
                do {
                    v43 = ((char *)(v38)) + v40;
                    v44 = v_fmuladd32x8(*(v256_t *)(((char *)(v36)) + v40), *(v256_u *)v43, concat256_128(v42, v41));
                    v40 = v40 + 32;
                    v41 = trunc128_256(v44);
                    v42 = extract128_256(v44, 128);
                } while (v37 != (uint32_t)v40);
                v45 = v_fadd32x4(v_shuffle32x4(trunc128_256(v44), extract128_256(v44, 128), 0, 2, 4, 6), v_shuffle32x4(trunc128_256(v44), extract128_256(v44, 128), 1, 3, 5, 7));
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                *(uint32_u *)(v22 + (v39 << 2)) = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                v39 = v39 + 1;
                v38 = ((char *)(v43)) + 32;
            } while (v39 != v6);
        }
    }
    memset(((void *)(v22 + ((uint64_t)v6 << 2))), 0, (((uint64_t)v1 << 2) - v6) << 2);
    v47 = ((char *)((void *)v26)) + 280;
    v48 = *(uint32_u *)&local_98[28];
    *(uint32_u *)(v22 - 16) = v19;
    *(uint64_u *)v24 = v20;
    *(uint32_u *)(v22 - 24) = 2;
    return sub_140e115b0(((struct s_140e115b0_0 *)(v47)), v48, ((void *)(v3)), ((void *)(v22)), __unset(stack_28), __unset(stack_30), __unset(stack_38));
}

int32_t class_14667fab0::vf11(struct s_140026960_0 *a2)
{
    uint64_t v1, v6;
    void *v2, *v3, *v4, *v7;
    uint32_t v5;

    v1 = sub_140cb1640(this->f0x80_16);
    if ((uint32_t)v1 != 0) {
        v2 = (void *)this->f0xf0_64;
        v3 = (void *)this->f0x108_64;
        v4 = (void *)a2->f0x20_64;
        v5 = (uint32_t)v1 << 5;
        v6 = 0;
        do {
            v7 = ((char *)(v4)) + v6;
            *(v256_t *)v7 = v_fmul32x8(v_fsub32x8(*(v256_t *)v7, *(v256_u *)(((char *)(v2)) + v6)), *(v256_u *)(((char *)(v3)) + v6));
            v6 = v6 + 32;
        } while (v5 != (uint32_t)v6);
        v1 = v5;
    }
    return v1;
}

int32_t class_14667fab0::vf12(struct s_140026960_0 *a2)
{
    uint64_t v1, v6;
    void *v2, *v3, *v4, *v9;
    uint32_t v5;
    v256_t v7, v8;

    v1 = sub_140cb1640(this->f0x80_16);
    if ((uint32_t)v1 != 0) {
        v2 = (void *)this->f0xf0_64;
        v3 = (void *)this->f0x108_64;
        v4 = (void *)a2->f0x20_64;
        v5 = (uint32_t)v1 << 5;
        v6 = 0;
        do {
            v7 = *(v256_t *)(((char *)(v3)) + v6);
            v8 = concat256_128(rcpps(extract128_256(v7, 128)), rcpps(trunc128_256(v7)));
            v9 = ((char *)(v4)) + v6;
            *(v256_t *)v9 = v_fadd32x8(and256(v_fcmp_une32x8(v7, xor256(v7, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000))), v_fmul32x8(v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v7, v8, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v8, v8), *(v256_u *)v9)), *(v256_u *)(((char *)(v2)) + v6));
            v6 = v6 + 32;
        } while (v5 != (uint32_t)v6);
        v1 = v5;
    }
    return v1;
}

void class_14667fab0::dtor()
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = ((struct class_14667fab0_vtbl *)((void *)&g_14667fab0));
    this->f0x104_32 = 0;
    v1 = this->f0x108_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x100_32 = 0;
    this->f0x108_64 = 0;
    this->f0xec_32 = 0;
    v2 = this->f0xf0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xe8_32 = 0;
    this->f0xf0_64 = 0;
    this->vt = ((struct class_14667fab0_vtbl *)((void *)&g_14667fa50));
    this->f0xb4_32 = 0;
    v3 = this->f0xb8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    this->f0xa4_32 = 0;
    v4 = this->f0xa8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    this->f0x94_32 = 0;
    v5 = this->f0x98_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    ((struct class_146209118 *)((struct class_146209118 *)((uint64_t)this + 8)))->dtor_3(); return;
}

struct class_14667fc50 *class_14667fc50::ctor_2(struct class_14667fc50 *a2)
{
    struct class_14667fc50 *self = this;
    uint32_t v1, v5, v9;
    void *v2, *v4, *v6, *v8, *v10, *v12;
    uint64_t v3, v7, v11;

    ((struct class_14667fab0 *)((struct class_14667fab0 *)self))->ctor_2(((struct class_14667fab0 *)(a2)));
    self->vt = ((struct class_14667fc50_vtbl *)((void *)&g_14667fc50));
    sub_144824930(((struct s_140e115b0_0 *)(((char *)((void *)self)) + 280)), ((struct s_144824930_1 *)(((char *)((void *)a2)) + 280)));
    *(uint128_u *)&self->f0x190_32 = 0;
    v1 = a2->f0x194_32;
    if (v1 != 0) {
        v3 = (uint64_t)v1 << 2;
        v2 = (void *)a2->f0x198_64;
        v4 = (void *)sub_144d9c140(4, v3);
        self->f0x198_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        self->f0x190_32 = v1;
        memcpy(v4, v2, v3);
        self->f0x194_32 = v1;
    }
    *(uint128_u *)&self->f0x1a0_32 = 0;
    v5 = a2->f0x1a4_32;
    if (v5 != 0) {
        v7 = (uint64_t)v5 << 5;
        v6 = (void *)a2->f0x1a8_64;
        v8 = (void *)sub_144d9c140(32, v7);
        self->f0x1a8_64 = (uint64_t)v8;
        if (v8 == NULL) {
            __trap("bp");
        }
        self->f0x1a0_32 = v5;
        memcpy(v8, v6, v7);
        self->f0x1a4_32 = v5;
    }
    *(uint128_u *)&self->f0x1b0_32 = 0;
    v9 = a2->f0x1b4_32;
    if (v9 != 0) {
        v11 = (uint64_t)v9 << 5;
        v10 = (void *)a2->f0x1b8_64;
        v12 = (void *)sub_144d9c140(32, v11);
        self->f0x1b8_64 = (uint64_t)v12;
        if (v12 == NULL) {
            __trap("bp");
        }
        self->f0x1b0_32 = v9;
        memcpy(v12, v10, v11);
        self->f0x1b4_32 = v9;
    }
    self->f0x1c0_8 = a2->f0x1c0_8;
    self->f0x1c1_8 = a2->f0x1c1_8;
    return self;
}

struct class_14667fab0 *class_14667fab0::ctor_2(struct class_14667fab0 *a2)
{
    struct class_14667fab0 *self = this;
    uint32_t v1, v5;
    void *v2, *v4, *v6, *v8;
    uint64_t v3, v7;

    ((struct class_14667fa50 *)((struct class_14667fa50 *)self))->ctor_2(((struct class_14667fa50 *)(a2)));
    self->vt = ((struct class_14667fab0_vtbl *)((void *)&g_14667fab0));
    *(uint128_u *)&self->f0xe8_32 = 0;
    v1 = a2->f0xec_32;
    if (v1 != 0) {
        v3 = (uint64_t)v1 << 5;
        v2 = (void *)a2->f0xf0_64;
        v4 = (void *)sub_144d9c140(32, v3);
        self->f0xf0_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        self->f0xe8_32 = v1;
        memcpy(v4, v2, v3);
        self->f0xec_32 = v1;
    }
    self->f0xf8_64 = a2->f0xf8_64;
    *(uint128_u *)&self->f0x100_32 = 0;
    v5 = a2->f0x104_32;
    if (v5 != 0) {
        v7 = (uint64_t)v5 << 5;
        v6 = (void *)a2->f0x108_64;
        v8 = (void *)sub_144d9c140(32, v7);
        self->f0x108_64 = (uint64_t)v8;
        if (v8 == NULL) {
            __trap("bp");
        }
        self->f0x100_32 = v5;
        memcpy(v8, v6, v7);
        self->f0x104_32 = v5;
    }
    self->f0x110_64 = a2->f0x110_64;
    return self;
}

struct s_144824930_0 *sub_144824930(struct s_144824930_0 *a1, struct s_144824930_1 *a2)
{
    uint32_t v1, v5, v9, v13, v17, v21;
    void *v2, *v4, *v6, *v8, *v14, *v16, *v18, *v20, *v22, *v24;
    uint64_t v3, v7, v11, v15, v19, v23;
    struct s_14415c380_1 *v10;
    struct s_14415c380_0 *v12;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v3 = (uint64_t)v1 << 4;
        v2 = (void *)a2->f0x8_64;
        v4 = (void *)sub_144d9c140(16, v3);
        a1->f0x8_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        a1->f0x0_32 = v1;
        memcpy(v4, v2, v3);
        a1->f0x4_32 = v1;
    }
    *(uint128_u *)&a1->f0x10_32 = 0;
    v5 = a2->f0x14_32;
    if (v5 != 0) {
        v7 = (uint64_t)v5 << 2;
        v6 = (void *)a2->f0x18_64;
        v8 = (void *)sub_144d9c140(4, v7);
        a1->f0x18_64 = (uint64_t)v8;
        if (v8 == NULL) {
            __trap("bp");
        }
        a1->f0x10_32 = v5;
        memcpy(v8, v6, v7);
        a1->f0x14_32 = v5;
    }
    *(uint128_u *)&a1->f0x20_32 = 0;
    v9 = a2->f0x24_32;
    if (v9 != 0) {
        v10 = (struct s_14415c380_1 *)a2->f0x28_64;
        v11 = ((uint64_t)v9 << 2) + ((uint64_t)v9 << 4);
        v12 = (struct s_14415c380_0 *)sub_144d9c140(4, v11);
        a1->f0x28_64 = (uint64_t)v12;
        if (v12 == NULL) {
            __trap("bp");
        }
        a1->f0x20_32 = v9;
        do {
            if (v12 != NULL) {
                sub_14415c380(v12, v10);
            }
            v12 = ((struct s_14415c380_0 *)(((char *)((void *)v12)) + 20));
            v10 = ((struct s_14415c380_0 *)(((char *)((void *)v10)) + 20));
            v11 = v11 - 20;
        } while (v11 != 0);
        a1->f0x24_32 = v9;
    }
    *(uint128_u *)&a1->f0x30_32 = 0;
    v13 = a2->f0x34_32;
    if (v13 != 0) {
        v15 = (uint64_t)v13 << 4;
        v14 = (void *)a2->f0x38_64;
        v16 = (void *)sub_144d9c140(16, v15);
        a1->f0x38_64 = (uint64_t)v16;
        if (v16 == NULL) {
            __trap("bp");
        }
        a1->f0x30_32 = v13;
        memcpy(v16, v14, v15);
        a1->f0x34_32 = v13;
    }
    *(uint128_u *)&a1->f0x40_32 = 0;
    v17 = a2->f0x44_32;
    if (v17 != 0) {
        v19 = (uint64_t)v17 << 4;
        v18 = (void *)a2->f0x48_64;
        v20 = (void *)sub_144d9c140(16, v19);
        a1->f0x48_64 = (uint64_t)v20;
        if (v20 == NULL) {
            __trap("bp");
        }
        a1->f0x40_32 = v17;
        memcpy(v20, v18, v19);
        a1->f0x44_32 = v17;
    }
    *(uint128_u *)&a1->f0x50_32 = 0;
    v21 = a2->f0x54_32;
    if (v21 != 0) {
        v23 = (uint64_t)v21 << 4;
        v22 = (void *)a2->f0x58_64;
        v24 = (void *)sub_144d9c140(16, v23);
        a1->f0x58_64 = (uint64_t)v24;
        if (v24 == NULL) {
            __trap("bp");
        }
        a1->f0x50_32 = v21;
        memcpy(v24, v22, v23);
        a1->f0x54_32 = v21;
    }
    a1->f0x70_64 = a2->f0x70_64;
    *(uint128_u *)(((char *)((void *)a1)) + 96) = *(uint128_u *)(((char *)((void *)a2)) + 96);
    return a1;
}

struct s_144824b90_0 *sub_144824b90(struct s_144824b90_0 *a1, void *a2)
{
    sub_144da62a0(a2, ((char *)((void *)a1)) + 8);
    a1->f0x10_64 = 0;
    return a1;
}

struct class_14667fbf0 *class_14667fbf0::ctor(void *a2)
{
    ((struct class_14667fa50 *)((struct class_14667fa50 *)this))->ctor(a2);
    this->vt = ((struct class_14667fbf0_vtbl *)((void *)&g_14667fbf0));
    sub_14037cbc0(((char *)((void *)this)) + 232, a2);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 360);
    return this;
}

struct class_14667fbf0 *class_14667fbf0::vf0()
{
    struct class_14667fbf0 *v1;

    v1 = (struct class_14667fbf0 *)sub_144f97130(400);
    if (v1 != NULL) {
        ((struct class_14667fbf0 *)(v1))->ctor_2(this);
    }
    return v1;
}

uint64_t class_14667fbf0__vf1(void)
{
    return (uint64_t)&g_149e4fb20;
}

struct class_14667fbf0 *class_14667fbf0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_14667fbf0_vtbl *)((void *)&g_14667fbf0));
    this->f0x164_32 = 0;
    v1 = this->f0x168_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x160_32 = 0;
    this->f0x168_64 = 0;
    sub_14415bdc0(((struct s_140e115b0_0 *)(((char *)((void *)this)) + 232)));
    this->vt = ((struct class_14667fbf0_vtbl *)((void *)&g_14667fa50));
    this->f0xb4_32 = 0;
    v2 = this->f0xb8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    this->f0xa4_32 = 0;
    v3 = this->f0xa8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    this->f0x94_32 = 0;
    v4 = this->f0x98_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    ((struct class_146209118 *)((struct class_146209118 *)((uint64_t)this + 8)))->dtor_3();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

int32_t class_14667fbf0::vf3()
{
    uint32_t v1, v4;
    struct s_1453de3f0_1 *v2;
    uint64_t v3, v6;
    struct s_1453de3f0_1 *v5;
    uint32_t local_28;
    uint8_t local_24[4];

    local_28 = 0;
    v1 = this->f0x11c_32;
    *(uint32_u *)local_24 = v1;
    sub_144809190(&local_28, ((struct s_1453de3f0_1 *)(local_24)), 4);
    if (v1 != 0) {
        v2 = (struct s_1453de3f0_1 *)this->f0x120_64;
        v3 = (uint64_t)v1 << 4;
        do {
            sub_144809190(&local_28, v2, 16);
            v2 = ((struct s_1453de3f0_1 *)(((char *)((void *)v2)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    v4 = this->f0x12c_32;
    *(uint32_u *)local_24 = v4;
    sub_144809190(&local_28, ((struct s_1453de3f0_1 *)(local_24)), 4);
    if (v4 != 0) {
        v5 = (struct s_1453de3f0_1 *)this->f0x130_64;
        v6 = (uint64_t)v4 << 4;
        do {
            sub_144809190(&local_28, v5, 16);
            v5 = ((struct s_1453de3f0_1 *)(((char *)((void *)v5)) + 16));
            v6 = v6 - 16;
        } while (v6 != 0);
    }
    *(uint8_t *)local_24 = 0;
    sub_144809190(&local_28, ((struct s_1453de3f0_1 *)(local_24)), 1);
    *(uint8_t *)local_24 = this->f0x14c_8;
    sub_144809190(&local_28, ((struct s_1453de3f0_1 *)(local_24)), 1);
    *(uint32_u *)local_24 = this->f0xfc_32;
    sub_144809190(&local_28, ((struct s_1453de3f0_1 *)(local_24)), 4);
    return local_28;
}

int32_t class_14667fbf0::vf5(void *a2, struct s_140026960_0 *a3)
{
    sub_14415c790(((struct s_140e115b0_0 *)(((char *)((void *)this)) + 232)), *(uint32_u *)(this->f0x168_64 + ((uint64_t)*(uint32_u *)a2 << 2)), ((void *)(a3->f0x20_64)));
    return 0xffffffff;
}

int32_t class_14667fbf0::vf9(uint8_t a2)
{
    uint64_t v1;

    v1 = sub_14415c830(((struct s_140e115b0_0 *)(((char *)((void *)this)) + 232)));
    return (a2 == 0 ? (uint32_t)v1 : (uint32_t)(v1 + 400)) + ((uint64_t)this->f0x164_32 << 2);
}

uint64_t class_14667fbf0::vf10(struct s_140026960_0 *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    return sub_140e115b0(((struct s_140e115b0_0 *)(((char *)((void *)this)) + 232)), a3, ((void *)(this->f0xb8_64)), ((void *)(a2->f0x20_64)), a6, 2, a5);
}

struct class_14667fbf0 *class_14667fbf0::ctor_2(struct class_14667fbf0 *a2)
{
    struct class_14667fbf0 *self = this;
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    ((struct class_14667fa50 *)((struct class_14667fa50 *)self))->ctor_2(((struct class_14667fa50 *)(a2)));
    self->vt = ((struct class_14667fbf0_vtbl *)((void *)&g_14667fbf0));
    sub_144824930(((struct s_140e115b0_0 *)(((char *)((void *)self)) + 232)), ((struct s_144824930_1 *)(((char *)((void *)a2)) + 232)));
    *(uint128_u *)&self->f0x160_32 = 0;
    v1 = a2->f0x164_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x168_64;
        v3 = (uint64_t)v1 << 2;
        v4 = (void *)sub_144d9c140(4, v3);
        self->f0x168_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        self->f0x160_32 = v1;
        memcpy(v4, v2, v3);
        self->f0x164_32 = v1;
    }
    return self;
}

struct class_14667fb80 *class_14667fb80::ctor(void *a2)
{
    ((struct class_14667fab0 *)((struct class_14667fab0 *)this))->ctor(a2);
    this->vt = ((struct class_14667fb80_vtbl *)((void *)&g_14667fb80));
    sub_14415bf40(((struct s_141981ba0_0 *)(((char *)((void *)this)) + 280)), a2);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 368);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 384);
    this->f0x188_8 = 0;
    return this;
}

struct class_14667fb80 *class_14667fb80::vf0()
{
    struct class_14667fb80 *v1;

    v1 = (struct class_14667fb80 *)sub_144f97130(400);
    if (v1 != NULL) {
        ((struct class_14667fb80 *)(v1))->ctor_2(this);
    }
    return v1;
}

uint64_t class_14667fb80__vf1(void)
{
    return (uint64_t)&g_149e4fae8;
}

struct class_14667fb80 *class_14667fb80::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v6, v7, v10, v12, v13, v14;
    void *v4, *v8, *v9, *v11;
    uint32_t v5;

    this->vt = ((struct class_14667fb80_vtbl *)((void *)&g_14667fb80));
    this->f0x17c_32 = 0;
    v1 = this->f0x180_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x178_32 = 0;
    this->f0x180_64 = 0;
    this->f0x16c_32 = 0;
    v2 = this->f0x170_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x168_32 = 0;
    this->f0x170_64 = 0;
    this->f0x14c_32 = 0;
    v3 = this->f0x150_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x148_32 = 0;
    this->f0x150_64 = 0;
    v4 = (void *)this->f0x140_64;
    v5 = this->f0x13c_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 5;
        v7 = 0;
        do {
            v8 = ((char *)(v4)) + v7;
            *(uint32_u *)(((char *)(v8)) + 20) = 0;
            v9 = ((char *)(v8)) + 24;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(((char *)(v8)) + 16) = 0;
            *(uint64_u *)v9 = 0;
            *(uint32_u *)(((char *)(v8)) + 4) = 0;
            v11 = ((char *)(v8)) + 8;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)v8 = 0;
            *(uint64_u *)v11 = 0;
            v7 = v7 + 32;
        } while (v6 != v7);
        v4 = (void *)this->f0x140_64;
    }
    this->f0x13c_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x138_32 = 0;
    this->f0x140_64 = 0;
    this->f0x12c_32 = 0;
    v13 = this->f0x130_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    this->f0x128_32 = 0;
    this->f0x130_64 = 0;
    this->f0x11c_32 = 0;
    v14 = this->f0x120_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0x118_32 = 0;
    this->f0x120_64 = 0;
    ((struct class_14667fab0 *)((struct class_14667fab0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

int32_t class_14667fb80::vf3()
{
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    local_14 = 0;
    local_18 = this->f0x15e_16;
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(&local_18)), 4);
    local_1c = this->f0x158_32;
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(&local_1c)), 4);
    return local_14;
}

int32_t class_14667fb80::vf5(void *a2, struct s_140026960_0 *a3)
{
    uint32_t v1;
    void *v2;

    v1 = (uint32_t)sub_140cb1640(this->f0x80_16);
    v2 = (void *)(((uint64_t)(*(uint32_u *)a2 * v1) << 5) + this->f0x180_64);
    sub_140963260(v2, ((char *)(v2)) + (v1 << 5), ((void *)(a3->f0x20_64)));
    return *(uint32_u *)(this->f0x98_64 + ((uint64_t)*(uint32_u *)a2 << 2));
}

int32_t class_14667fb80::vf9(uint8_t a2)
{
    uint64_t v1;

    v1 = sub_14415c090(((struct s_141981ba0_0 *)(((char *)((void *)this)) + 280)));
    return this->f0xa4_32 * 48 + (uint32_t)((a2 == 0 ? (uint32_t)v1 : (uint32_t)(v1 + 400)) + ((uint64_t)this->f0x94_32 << 2));
}

uint64_t class_14667fb80::vf10(struct s_144825330_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm4;
    uint128_t ymm4h;
    uint128_t xmm5;
    uint8_t v1;
    uint64_t v2, v3, v4, v6, v7, v8, v10, v17, v18, v19, v20, v21, v24, v33, v34, v41, v43;
    v256_t v5, v9, v11, v12, v13, v15, v22, v23, v25, v26, v27, v29, v38;
    uint128_t v14, v28, v35, v36, v39, v40;
    uint32_t v16, v31, v42;
    void *v30, *v32, *v37;
    uint8_t local_98[12];
    uint8_t local_88[12];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = this->f0x188_8;
    v2 = (uint64_t)v1 << 2;
    v3 = (uint32_t)(v2 + 15) & 0xfffffff0;
    __chkstk();
    v4 = (uint64_t)local_98 - v3;
    if ((uint8_t)sub_144df8950(0x3f800000) == 0) {
        if (v1 != 0) {
            v5 = concat256_128(ymm4h, xmm4);
            v6 = (uint64_t)v1 + 0x3fffffffffffffff;
            v7 = v6 & 0x3fffffffffffffff;
            v8 = v7 - ((uint32_t)v6 & 7) + 8;
            v9 = or256(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v10 = 0;
            do {
                v11 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
                v12 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
                v13 = xor256(v_shuffle64x4(v12, v12, 0, 2, 1, 3), v_eq32x8(v5, v5));
                v14 = ((uint128_t)v_truncsats32to16x4(extract128_256(v13, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v13));
                v15 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v14, v14, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=rw",   v10,   v4,   u128(0x3f8000003f800000, 0x3f8000003f800000),   trunc128_256(v15),   u128(0x3f8000003f800000, 0x3f8000003f800000),   extract128_256(v15, 128));
                v10 = v10 + 8;
            } while (v8 != v10);
            xmm5 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        }
    } else {
        sub_14522da80(((void *)(v4)), v1);
        xmm5 = __clobbered_xmm5;
    }
    v16 = a5;
    v17 = ((uint32_t)v2 + 15) & 0xfffffff0;
    __chkstk();
    v18 = v4 - v17;
    v19 = v18 - 32;
    v20 = sub_140cb1640(*(uint16_u *)(a2->f0x28_64 + 120));
    if (__builtin_expect(!!(v1 != 0), 1)) {
        if ((uint32_t)v20 == 0) {
            v21 = (uint32_t)((uint64_t)v1 + 7) & 0xfffffff8;
            v22 = zext256_64((uint64_t)v1 - 1);
            v23 = xor256(v_shuffle64x4(v22, v22, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v24 = 0;
            do {
                v25 = v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0);
                v26 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)));
                v27 = xor256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), v_eq32x8(zext256_128(xmm5), zext256_128(xmm5)));
                v28 = ((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27));
                v29 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v28, v28, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=rw",   v24,   v18,   0.0,   trunc128_256(v29),   0,   extract128_256(v29, 128));
                v24 = v24 + 8;
            } while (v21 != v24);
        } else {
            v30 = (void *)a2->f0x20_64;
            v31 = (uint32_t)v20 << 5;
            v32 = (void *)this->f0x170_64;
            v33 = 0;
            do {
                v34 = 0;
                v35 = 0;
                v36 = 0;
                do {
                    v37 = ((char *)(v32)) + v34;
                    v38 = v_fmuladd32x8(*(v256_t *)(((char *)(v30)) + v34), *(v256_u *)v37, concat256_128(v36, v35));
                    v34 = v34 + 32;
                    v35 = trunc128_256(v38);
                    v36 = extract128_256(v38, 128);
                } while (v31 != (uint32_t)v34);
                v39 = v_fadd32x4(v_shuffle32x4(trunc128_256(v38), extract128_256(v38, 128), 0, 2, 4, 6), v_shuffle32x4(trunc128_256(v38), extract128_256(v38, 128), 1, 3, 5, 7));
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                *(uint32_u *)(v18 + (v33 << 2)) = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v33 = v33 + 1;
                v32 = ((char *)(v37)) + 32;
            } while (v33 != v1);
        }
    }
    v41 = this->f0x98_64;
    v42 = this->f0x94_32;
    *(uint64_u *)local_88 = v4;
    *(uint32_u *)&local_88[8] = v1;
    *(uint64_u *)local_98 = v41;
    *(uint32_u *)&local_98[8] = v42;
    v43 = a6;
    *(ptr_u *)(v18 - 48) = local_98;
    *(uint32_u *)(v18 - 16) = v16;
    *(uint32_u *)v19 = a4;
    *(uint32_u *)(v18 - 40) = a3;
    *(uint64_u *)(v18 - 24) = v43;
    return sub_141981ba0(((struct s_141981ba0_0 *)(((char *)((void *)this)) + 280)), v18, v1, ((struct s_14001b020_1 *)(local_88)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
}

void sub_144825630(struct s_144825630_0 *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2, *v11, *v17, *v23, *v32, *v35, *v39, *v45, *v55, *v56, *v57, *v58, *v63, *v67, *v71;
    uint64_t v3;
    uint32_t v4, v5, v9, v12, v14, v18, v24, v26, v28, v29, v33, v36, v38, v40, v43, v46, v47, v48, v52,
        v54, v59, v62, v64, v68, v69, v70, v72, v73, v74, v75;
    float v6, v7, v10, v20, v25, v30, v34, v41, v44, v49, v50, v53, v60, v61, v65, v66;
    uint64_t v8, v13, v15, v16, v19, v21, v22, v27, v31, v37, v42, v51;

    v1 = ((char *)(a3)) - 4;
    v2 = ((char *)(a2)) + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 3 << 2);
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 2;
    if (v3 < 41) {
        v5 = *(uint32_u *)v2;
        v4 = *(uint32_u *)a2;
        v6 = *(float_u *)(((char *)(a4)) + ((uint64_t)v5 << 2));
        if (!(*(float_u *)(((char *)(a4)) + ((uint64_t)v4 << 2)) > v6)) {
            v7 = v6;
            v8 = v5;
        } else {
            *(uint32_u *)v2 = v4;
            *(uint32_u *)a2 = v5;
            v8 = *(uint32_u *)v2;
            v7 = *(float_u *)(((char *)(a4)) + (v8 << 2));
        }
        v9 = *(uint32_u *)v1;
        v10 = *(float_u *)(((char *)(a4)) + ((uint64_t)v9 << 2));
        if (!(v7 > v10)) {
            v11 = v2;
        } else {
            *(uint32_u *)v1 = v8;
            *(uint32_u *)v2 = v9;
            v12 = *(uint32_u *)a2;
            if (!(*(float_u *)(((char *)(a4)) + ((uint64_t)v12 << 2)) > v10)) {
                v11 = v2;
            } else {
                *(uint32_u *)v2 = v12;
                *(uint32_u *)a2 = v9;
                v11 = v2;
            }
        }
    } else {
        v13 = v3 + 1;
        v14 = *(uint32_u *)a2;
        v15 = v13 >> 3;
        v16 = v15 << 2;
        v17 = ((char *)(a2)) + v16;
        v18 = *(uint32_u *)v17;
        v19 = v15 << 1;
        v20 = *(float_u *)(((char *)(a4)) + ((uint64_t)v18 << 2));
        if (!(*(float_u *)(((char *)(a4)) + ((uint64_t)v14 << 2)) > v20)) {
            v21 = v18;
        } else {
            *(uint32_u *)v17 = v14;
            *(uint32_u *)a2 = v18;
            v21 = *(uint32_u *)v17;
            v20 = *(float_u *)(((char *)(a4)) + (v21 << 2));
        }
        v22 = v13 & 0xfffffffffffffff8;
        v23 = ((char *)(a2)) + v22;
        v24 = *(uint32_u *)v23;
        v25 = *(float_u *)(((char *)(a4)) + ((uint64_t)v24 << 2));
        if (v20 > v25) {
            *(uint32_u *)v23 = v21;
            *(uint32_u *)v17 = v24;
            v26 = *(uint32_u *)a2;
            if (*(float_u *)(((char *)(a4)) + ((uint64_t)v26 << 2)) > v25) {
                *(uint32_u *)v17 = v26;
                *(uint32_u *)a2 = v24;
            }
        }
        v27 = -v15;
        v28 = *(uint32_u *)(((char *)(v2)) - v16);
        v29 = *(uint32_u *)v2;
        v30 = *(float_u *)(((char *)(a4)) + ((uint64_t)v29 << 2));
        if (!(*(float_u *)(((char *)(a4)) + ((uint64_t)v28 << 2)) > v30)) {
            v31 = v29;
        } else {
            *(uint32_u *)v2 = v28;
            *(uint32_u *)(((char *)(v2)) + (v27 << 2)) = v29;
            v31 = *(uint32_u *)v2;
            v30 = *(float_u *)(((char *)(a4)) + (v31 << 2));
        }
        v32 = ((char *)(v2)) + v16;
        v33 = *(uint32_u *)v32;
        v34 = *(float_u *)(((char *)(a4)) + ((uint64_t)v33 << 2));
        if (v30 > v34) {
            *(uint32_u *)v32 = v31;
            *(uint32_u *)v2 = v33;
            v35 = ((char *)(v2)) + (v27 << 2);
            v36 = *(uint32_u *)v35;
            if (*(float_u *)(((char *)(a4)) + ((uint64_t)v36 << 2)) > v34) {
                *(uint32_u *)v2 = v36;
                *(uint32_u *)v35 = v33;
            }
        }
        v37 = -v19;
        v38 = *(uint32_u *)(((char *)(v1)) - v22);
        v39 = ((char *)(v1)) + (v27 << 2);
        v40 = *(uint32_u *)v39;
        v41 = *(float_u *)(((char *)(a4)) + ((uint64_t)v40 << 2));
        if (!(*(float_u *)(((char *)(a4)) + ((uint64_t)v38 << 2)) > v41)) {
            v42 = v40;
        } else {
            *(uint32_u *)v39 = v38;
            *(uint32_u *)(((char *)(v1)) + (v37 << 2)) = v40;
            v42 = *(uint32_u *)v39;
            v41 = *(float_u *)(((char *)(a4)) + (v42 << 2));
        }
        v43 = *(uint32_u *)v1;
        v44 = *(float_u *)(((char *)(a4)) + ((uint64_t)v43 << 2));
        if (v41 > v44) {
            *(uint32_u *)v1 = v42;
            *(uint32_u *)v39 = v43;
            v45 = ((char *)(v1)) + (v37 << 2);
            v46 = *(uint32_u *)v45;
            if (*(float_u *)(((char *)(a4)) + ((uint64_t)v46 << 2)) > v44) {
                *(uint32_u *)v39 = v46;
                *(uint32_u *)v45 = v43;
            }
        }
        v47 = *(uint32_u *)v17;
        v48 = *(uint32_u *)v2;
        v49 = *(float_u *)(((char *)(a4)) + ((uint64_t)v48 << 2));
        if (!(*(float_u *)(((char *)(a4)) + ((uint64_t)v47 << 2)) > v49)) {
            v50 = v49;
            v51 = v48;
        } else {
            *(uint32_u *)v2 = v47;
            *(uint32_u *)v17 = v48;
            v51 = *(uint32_u *)v2;
            v50 = *(float_u *)(((char *)(a4)) + (v51 << 2));
        }
        v52 = *(uint32_u *)v39;
        v53 = *(float_u *)(((char *)(a4)) + ((uint64_t)v52 << 2));
        if (!(v50 > v53)) {
            v11 = v2;
        } else {
            *(uint32_u *)v39 = v51;
            *(uint32_u *)v2 = v52;
            v54 = *(uint32_u *)v17;
            if (!(*(float_u *)(((char *)(a4)) + ((uint64_t)v54 << 2)) > v53)) {
                v11 = v2;
            } else {
                *(uint32_u *)v2 = v54;
                *(uint32_u *)v17 = v52;
                v11 = v2;
            }
        }
    }
    while ((uint64_t)v11 > (uint64_t)a2) {
        v55 = ((char *)(v11)) - 4;
        if (f32_lessgreater(*(float_u *)(((char *)(a4)) + ((uint64_t)*(uint32_u *)v55 << 2)), *(float_u *)(((char *)(a4)) + ((uint64_t)*(uint32_u *)v11 << 2)))) break;
        v11 = v55;
    }
    v56 = ((char *)(v2)) + 4;
    while ((uint64_t)v56 < (uint64_t)a3) {
        if (f32_lessgreater(*(float_u *)(((char *)(a4)) + ((uint64_t)*(uint32_u *)v56 << 2)), *(float_u *)(((char *)(a4)) + ((uint64_t)*(uint32_u *)v11 << 2)))) break;
        v56 = ((char *)(v56)) + 4;
    }
    v57 = v56;
    v58 = v11;
    for (;;) {
        if ((uint64_t)v56 < (uint64_t)a3) {
            v59 = *(uint32_u *)v56;
            v60 = *(float_u *)(((char *)(a4)) + ((uint64_t)*(uint32_u *)v11 << 2));
            v61 = *(float_u *)(((char *)(a4)) + ((uint64_t)v59 << 2));
            if (!(v61 > v60)) {
                if (v60 > v61) goto L_b39;
                if (v56 != v57) {
                    v62 = *(uint32_u *)v57;
                    *(uint32_u *)v57 = v59;
                    *(uint32_u *)v56 = v62;
                }
                v57 = ((char *)(v57)) + 4;
            }
            v56 = ((char *)(v56)) + 4;
            continue;
        }
    L_b39:
        if ((uint64_t)v58 > (uint64_t)a2) {
            for (;;) {
                v63 = ((char *)(v58)) - 4;
                v64 = *(uint32_u *)v63;
                v65 = *(float_u *)(((char *)(a4)) + ((uint64_t)*(uint32_u *)v11 << 2));
                v66 = *(float_u *)(((char *)(a4)) + ((uint64_t)v64 << 2));
                if (!(v65 > v66)) {
                    if (v66 > v65) break;
                    v67 = ((char *)(v11)) - 4;
                    if (v58 == v11) {
                        v11 = v67;
                    } else {
                        v68 = *(uint32_u *)v67;
                        *(uint32_u *)v67 = v64;
                        *(uint32_u *)v63 = v68;
                        v11 = v67;
                    }
                }
                if ((uint64_t)v63 <= (uint64_t)a2) goto L_b49;
                v58 = v63;
            }
        }
        v63 = v58;
    L_b49:
        if (v56 == a3 && v63 == a2) {
            a1->f0x0_64 = (uint64_t)v11;
            a1->f0x8_64 = (uint64_t)v57;
            return;
        }
        if (v63 == a2) {
            v69 = *(uint32_u *)v11;
            if (v57 == v56) {
                v70 = v69;
            } else {
                *(uint32_u *)v11 = *(uint32_u *)v57;
                *(uint32_u *)v57 = v69;
                v70 = *(uint32_u *)v11;
            }
            *(uint32_u *)v11 = *(uint32_u *)v56;
            *(uint32_u *)v56 = v70;
            v56 = ((char *)(v56)) + 4;
            v11 = ((char *)(v11)) + 4;
            v57 = ((char *)(v57)) + 4;
            v58 = a2;
        } else {
            v58 = ((char *)(v63)) - 4;
            if (v56 == a3) {
                v71 = ((char *)(v11)) - 4;
                v72 = *(uint32_u *)v71;
                if (v63 == v11) {
                    v73 = v72;
                } else {
                    v74 = *(uint32_u *)v58;
                    *(uint32_u *)v58 = v72;
                    *(uint32_u *)v71 = v74;
                    v73 = v74;
                }
                v57 = ((char *)(v57)) - 4;
                *(uint32_u *)v71 = *(uint32_u *)v57;
                *(uint32_u *)v57 = v73;
                v11 = v71;
            } else {
                v75 = *(uint32_u *)v56;
                *(uint32_u *)v56 = *(uint32_u *)v58;
                *(uint32_u *)v58 = v75;
                v56 = ((char *)(v56)) + 4;
            }
        }
    }
}

struct class_14667fb80 *class_14667fb80::ctor_2(struct class_14667fb80 *a2)
{
    struct class_14667fb80 *self = this;
    uint32_t v1, v5, v9, v13, v17;
    void *v2, *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v18, *v20;
    uint64_t v3, v7, v11, v15, v19;

    ((struct class_14667fab0 *)((struct class_14667fab0 *)self))->ctor_2(((struct class_14667fab0 *)(a2)));
    self->vt = ((struct class_14667fb80_vtbl *)((void *)&g_14667fb80));
    *(uint128_u *)&self->f0x118_32 = 0;
    v1 = a2->f0x11c_32;
    if (v1 != 0) {
        v3 = (uint64_t)v1 << 5;
        v2 = (void *)a2->f0x120_64;
        v4 = (void *)sub_144d9c140(32, v3);
        self->f0x120_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        self->f0x118_32 = v1;
        memcpy(v4, v2, v3);
        self->f0x11c_32 = v1;
    }
    *(uint128_u *)&self->f0x128_32 = 0;
    v5 = a2->f0x12c_32;
    if (v5 != 0) {
        v7 = (uint64_t)v5 << 2;
        v6 = (void *)a2->f0x130_64;
        v8 = (void *)sub_144d9c140(4, v7);
        self->f0x130_64 = (uint64_t)v8;
        if (v8 == NULL) {
            __trap("bp");
        }
        self->f0x128_32 = v5;
        memcpy(v8, v6, v7);
        self->f0x12c_32 = v5;
    }
    sub_144825c30(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 312)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 312)));
    *(uint128_u *)&self->f0x148_32 = 0;
    v9 = a2->f0x14c_32;
    if (v9 != 0) {
        v11 = (uint64_t)v9 << 2;
        v10 = (void *)a2->f0x150_64;
        v12 = (void *)sub_144d9c140(4, v11);
        self->f0x150_64 = (uint64_t)v12;
        if (v12 == NULL) {
            __trap("bp");
        }
        self->f0x148_32 = v9;
        memcpy(v12, v10, v11);
        self->f0x14c_32 = v9;
    }
    *(uint128_u *)(((char *)((void *)self)) + 344) = *(uint128_u *)(((char *)((void *)a2)) + 344);
    *(uint128_u *)&self->f0x168_32 = 0;
    v13 = a2->f0x16c_32;
    if (v13 != 0) {
        v15 = (uint64_t)v13 << 5;
        v14 = (void *)a2->f0x170_64;
        v16 = (void *)sub_144d9c140(32, v15);
        self->f0x170_64 = (uint64_t)v16;
        if (v16 == NULL) {
            __trap("bp");
        }
        self->f0x168_32 = v13;
        memcpy(v16, v14, v15);
        self->f0x16c_32 = v13;
    }
    *(uint128_u *)&self->f0x178_32 = 0;
    v17 = a2->f0x17c_32;
    if (v17 != 0) {
        v19 = (uint64_t)v17 << 5;
        v18 = (void *)a2->f0x180_64;
        v20 = (void *)sub_144d9c140(32, v19);
        self->f0x180_64 = (uint64_t)v20;
        if (v20 == NULL) {
            __trap("bp");
        }
        self->f0x178_32 = v17;
        memcpy(v20, v18, v19);
        self->f0x17c_32 = v17;
    }
    self->f0x188_8 = a2->f0x188_8;
    return self;
}

struct s_144825c30_0 *sub_144825c30(struct s_144825c30_0 *a1, struct s_144825c30_1 *a2)
{
    uint32_t v1, v8, v13;
    void *v2, *v6, *v7, *v9, *v11, *v12, *v14, *v16;
    uint64_t v3, v4, v5, v10, v15;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = (uint64_t)v1 << 5;
    v4 = sub_144d9c140(8, v3);
    a1->f0x8_64 = v4;
    if (v4 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = v1;
    v5 = 0;
    do {
        v6 = (void *)(v4 + v5);
        if (v6 == NULL) goto continue_b10;
        *(uint128_u *)v6 = 0;
        v7 = ((char *)(v2)) + v5;
        v8 = *(uint32_u *)(((char *)(v7)) + 4);
        if (v8 != 0) {
            v9 = *(ptr_u *)(((char *)(v7)) + 8);
            v10 = (uint64_t)v8 << 5;
            v11 = (void *)sub_144d9c140(32, v10);
            *(ptr_u *)(((char *)(v6)) + 8) = v11;
            if (v11 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)v6 = v8;
            memcpy(v11, v9, v10);
            *(uint32_u *)(((char *)(v6)) + 4) = v8;
        }
        v12 = ((char *)(v6)) + 16;
        *(uint128_u *)v12 = 0;
        v13 = *(uint32_u *)(((char *)(v7)) + 20);
        if (v13 == 0) goto continue_b10;
        v14 = *(ptr_u *)(((char *)(v7)) + 24);
        v15 = (uint64_t)v13 << 5;
        v16 = (void *)sub_144d9c140(32, v15);
        *(ptr_u *)(((char *)(v6)) + 24) = v16;
        if (v16 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)v12 = v13;
        memcpy(v16, v14, v15);
        *(uint32_u *)(((char *)(v6)) + 20) = v13;
    continue_b10:
        v5 = v5 + 32;
    } while (v3 != v5);
    a1->f0x4_32 = v1;
    return a1;
}

struct class_14667fb20 *class_14667fb20::vf0()
{
    struct class_14667fb20 *v1;

    v1 = (struct class_14667fb20 *)sub_144f97130(344);
    if (v1 != NULL) {
        ((struct class_14667fb20 *)(v1))->ctor_2(this);
    }
    return v1;
}

uint64_t class_14667fb20__vf1(void)
{
    return (uint64_t)&g_149e4fab0;
}

struct class_14667fb20 *class_14667fb20::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v4, v5, v8, v10, v11, v12, v13, v14, v15;
    void *v2, *v6, *v7, *v9;
    uint32_t v3;

    this->vt = ((struct class_14667fb20_vtbl *)((void *)&g_14667fb20));
    this->f0x11c_32 = 0;
    v1 = this->f0x120_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x118_32 = 0;
    this->f0x120_64 = 0;
    v2 = (void *)this->f0x110_64;
    v3 = this->f0x10c_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 5;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            *(uint32_u *)(((char *)(v6)) + 20) = 0;
            v7 = ((char *)(v6)) + 24;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(((char *)(v6)) + 16) = 0;
            *(uint64_u *)v7 = 0;
            *(uint32_u *)(((char *)(v6)) + 4) = 0;
            v9 = ((char *)(v6)) + 8;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)v6 = 0;
            *(uint64_u *)v9 = 0;
            v5 = v5 + 32;
        } while (v4 != v5);
        v2 = (void *)this->f0x110_64;
    }
    this->f0x10c_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x108_32 = 0;
    this->f0x110_64 = 0;
    this->f0xfc_32 = 0;
    v11 = this->f0x100_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0xf8_32 = 0;
    this->f0x100_64 = 0;
    this->f0xec_32 = 0;
    v12 = this->f0xf0_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0xe8_32 = 0;
    this->f0xf0_64 = 0;
    this->vt = ((struct class_14667fb20_vtbl *)((void *)&g_14667fa50));
    this->f0xb4_32 = 0;
    v13 = this->f0xb8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    this->f0xa4_32 = 0;
    v14 = this->f0xa8_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    this->f0x94_32 = 0;
    v15 = this->f0x98_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    ((struct class_146209118 *)((struct class_146209118 *)((uint64_t)this + 8)))->dtor_3();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

int32_t class_14667fb20::vf3()
{
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    local_14 = 0;
    local_18 = this->f0x12e_16;
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(&local_18)), 4);
    local_1c = this->f0x128_32;
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(&local_1c)), 4);
    return local_14;
}

int32_t class_14667fb20::vf4()
{
    return this->f0x128_32;
}

int32_t class_14667fb20::vf5(void *a2, struct s_140026960_0 *a3)
{
    sub_14415bfc0(((struct s_141981ba0_0 *)(((char *)((void *)this)) + 232)), *(uint32_u *)a2, ((void *)(a3->f0x20_64)));
    return *(uint32_u *)(this->f0x98_64 + ((uint64_t)*(uint32_u *)a2 << 2));
}

int32_t class_14667fb20::vf9(uint8_t a2)
{
    uint64_t v1;

    v1 = sub_14415c090(((struct s_141981ba0_0 *)(((char *)((void *)this)) + 232)));
    return this->f0xa4_32 * 48 + (uint32_t)((a2 == 0 ? (uint32_t)v1 : (uint32_t)(v1 + 344)) + ((uint64_t)this->f0x94_32 << 2));
}

struct class_14667fb20 *class_14667fb20::ctor_2(struct class_14667fb20 *a2)
{
    struct class_14667fb20 *self = this;
    uint32_t v1, v5, v9;
    void *v2, *v4, *v6, *v8, *v10, *v12;
    uint64_t v3, v7, v11;

    ((struct class_14667fa50 *)((struct class_14667fa50 *)self))->ctor_2(((struct class_14667fa50 *)(a2)));
    self->vt = ((struct class_14667fb20_vtbl *)((void *)&g_14667fb20));
    *(uint128_u *)&self->f0xe8_32 = 0;
    v1 = a2->f0xec_32;
    if (v1 != 0) {
        v3 = (uint64_t)v1 << 5;
        v2 = (void *)a2->f0xf0_64;
        v4 = (void *)sub_144d9c140(32, v3);
        self->f0xf0_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        self->f0xe8_32 = v1;
        memcpy(v4, v2, v3);
        self->f0xec_32 = v1;
    }
    *(uint128_u *)&self->f0xf8_32 = 0;
    v5 = a2->f0xfc_32;
    if (v5 != 0) {
        v7 = (uint64_t)v5 << 2;
        v6 = (void *)a2->f0x100_64;
        v8 = (void *)sub_144d9c140(4, v7);
        self->f0x100_64 = (uint64_t)v8;
        if (v8 == NULL) {
            __trap("bp");
        }
        self->f0xf8_32 = v5;
        memcpy(v8, v6, v7);
        self->f0xfc_32 = v5;
    }
    sub_144825c30(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 264)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 264)));
    *(uint128_u *)&self->f0x118_32 = 0;
    v9 = a2->f0x11c_32;
    if (v9 != 0) {
        v11 = (uint64_t)v9 << 2;
        v10 = (void *)a2->f0x120_64;
        v12 = (void *)sub_144d9c140(4, v11);
        self->f0x120_64 = (uint64_t)v12;
        if (v12 == NULL) {
            __trap("bp");
        }
        self->f0x118_32 = v9;
        memcpy(v12, v10, v11);
        self->f0x11c_32 = v9;
    }
    *(uint128_u *)(((char *)((void *)self)) + 296) = *(uint128_u *)(((char *)((void *)a2)) + 296);
    return self;
}

void sub_144826260(struct s_144826260_0 *a1)
{
    *(v256_u *)&a1->f0x15c_32 = *(v256_u *)&g_147bdd21c;
    *(v256_u *)(((char *)((void *)a1)) + 336) = *(v256_u *)&g_147bdd210;
    a1->f0x180_32 = (uint32_t)sub_1418fb150(0.001f, a1->f0x3c_32);
    a1->f0x208_32 = (uint32_t)sub_1418fb150(0.0f, a1->f0x158_32);
    a1->f0x20c_32 = (uint32_t)sub_1418fb150(0.0f, a1->f0x15c_32);
    a1->f0x210_32 = (uint32_t)sub_1418fb150(0.0f, a1->f0x160_32);
    a1->f0x214_32 = (uint32_t)sub_1418fb150(0.0f, a1->f0x164_32);
    a1->f0x218_32 = (uint32_t)sub_1418fb150(0.0f, a1->f0x168_32);
    a1->f0x28_32 = a1->f0x154_32;
    return;
}

void sub_144826340(struct s_144826340_0 *a1, struct s_144826340_1 *a2)
{
    uint32_t v1, v2, v30, v37, v38, v39;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v31, v32, v33;
    uint8_t v34, v35, v36;
    uint8_t local_132;
    uint8_t local_131;
    uint64_t local_130;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[32];
    uint8_t local_e8[48];
    uint8_t local_b8[48];

    memcpy(((char *)((void *)a1)) + 80, a2, 256);
    v1 = a2->f0x60_32;
    a1->f0x2c_32 = v1;
    a1->f0x30_32 = v1;
    v2 = a2->f0x64_32;
    a1->f0x40_32 = v2;
    a1->f0x44_32 = v2;
    sub_1448266b0(local_108, ((struct s_14003d350_38 *)(a2)), a1->f0x174_8);
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 208);
    v4 = *(uint128_t *)&a2->f0xa0_32;
    v5 = *(uint128_t *)(((char *)((void *)a2)) + 176);
    v6 = *(uint128_t *)(((char *)((void *)a2)) + 192);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v3);
    v9 = v_shuffle32x4(v6, v_shuffle32x4(v4, v5, 0, 5, 2, 3), 4, 5, 2, 3);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 6), v_shuffle32x4(v9, v9, 1, 2, 4, 5));
    v11 = v_fadd32x4(v10, v_shuffle32x4(v9, v9, 0, 1, 6, 4));
    v12 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v9, v10), v11, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = rsqrtps(v12);
    v14 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v4, 2, 0, 5, 4);
    v15 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v6, 0, 5, 2, 3);
    v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 4);
    v17 = v_fadd32x4(v14, v16);
    v18 = v_fsub32x4(v14, v16);
    v19 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13));
    v20 = a2->f0xc8_32;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v_shuffle32x4(v17, v18, 1, 0, 4, 6);
    v23 = v_shuffle32x4(v17, v18, 0, 5, 2, 3);
    v24 = (uint32_t)v19;
    v25 = a2->f0xa0_32;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = a2->f0xb4_32;
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = (uint32_t)v_fcmp_olt32x4(0, v11);
    *(uint128_t *)local_b8 = v_select32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), v_shuffle32x4(v18, v12, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v26, v21) & v_fcmp_olt32x4(v28, v21), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_shuffle32x4(v22, v12, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v26, v28), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v23, v23, 1, 2), v12, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v17, v22, 0, 2, 4, 6), v12, 4, 1, 2, 3)))));
    *(uint64_u *)&local_b8[16] = v8;
    *(uint32_u *)&local_b8[24] = (uint32_t)(v8 >> 64);
    *(uint64_u *)&local_b8[28] = 0x3f80000000000000;
    *(uint64_u *)&local_b8[36] = 0x3f8000003f800000;
    *(uint32_u *)&local_b8[44] = 0;
    v30 = a2->f0xe8_32;
    *(uint64_u *)local_118 = a2->f0xe0_64;
    *(uint32_u *)&local_118[8] = v30;
    *(uint32_u *)&local_118[12] = 0;
    v31 = a2->f0xf0_32;
    local_130 = (uint64_t)&a1->f0x180_32;
    a1->f0x180_32 = (uint32_t)sub_1418fb150(0.001f, v31);
    v32 = *(uint128_t *)local_108;
    v33 = *(uint128_t *)&local_108[16];
    v35 = a1->f0x178_8;
    v34 = a1->f0x179_8;
    v36 = a1->f0x176_8;
    v37 = a1->f0x16c_32;
    v38 = a1->f0x170_32;
    local_131 = a1->f0x177_8;
    local_132 = a1->f0x175_8;
    *(uint128_t *)local_e8 = v32;
    *(uint64_u *)&local_e8[16] = v33;
    *(uint32_u *)&local_e8[24] = (uint32_t)(v33 >> 64);
    *(uint64_u *)&local_e8[28] = 0x3f80000000000000;
    *(uint64_u *)&local_e8[36] = 0x3f8000003f800000;
    *(uint32_u *)&local_e8[44] = 0;
    v39 = a1->f0x40_32;
    sub_142179db0(((struct s_142179db0_0 *)(local_b8)), ((struct s_14005d3e0_0 *)(local_128)), ((struct s_14005d3e0_0 *)(local_118)));
    sub_14217be30(((struct s_14217be30_0 *)(local_130)), ((void *)(a1->f0x20_64)), a2->f0x60_32, ((uint64_t)(local_128)), ((uint64_t)(local_b8)), v39, ((uint64_t)(local_e8)), v37, v38, local_132, v36, local_131, v35, v34);
    return;
}

void sub_1448266b0(void *a1, struct s_1448266b0_1 *a2, uint8_t a3)
{
    uint128_t v1, v2;
    void *v3;

    *(v256_u *)a1 = *(v256_u *)(a2->f0x30_8 != 0 ? (uint64_t)a2 + 64 : (uint64_t)a2 + 16);
    if ((a3 & 1) != 0) {
        v1 = *(uint128_t *)(((char *)((void *)a2)) + 208);
        v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v3 = ((char *)(a1)) + 16;
        *(uint128_t *)v3 = v_shuffle32x4(v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1), *(uint128_u *)v3, 4, 5, 2, 7);
    }
    return;
}

void sub_144826710(struct s_144826710_0 *a1, void *a2, float a3)
{
    bool v1;
    uint8_t v2, v8;
    float v3, v4, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v20, v21, v22, v23, v26, v28, v47, v50,
        v51, v52, v53;
    uint128_t v7, v17, v18, v19, v24, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v48, v49, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68;
    uint32_t v25, v27;

    v1 = f32_unordered(a3, 0.0f);
    if (f32_lessgreater(a3, 0.0f) || v1) {
        v2 = a1->f0x10_8;
        v3 = a1->f0x8_f32 + -1.0f;
        if (v2 != 1) {
            v4 = 0.0f;
            v5 = a1->f0x24_f32;
        } else {
            v4 = a1->f0x14_f32;
            v6 = a1->f0x24_f32;
            v5 = f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6);
        }
        v7 = *(uint128_t *)a1;
        v8 = a1->f0x18_8;
        if (v8 != 1) {
            v9 = a1->f0x28_f32;
            v10 = 0.0f;
        } else {
            v11 = a1->f0x28_f32;
            v9 = f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11);
            v10 = a1->f0x1c_f32;
        }
        v12 = f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3);
        v13 = a1->f0x34_f32;
        v14 = a1->f0x38_f32;
        v15 = v5 * 0.033333335f;
        v16 = v9 * 0.033333335f;
        v17 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v18 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v19 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
        v20 = a1->f0x2c_f32;
        v21 = a1->f0x30_f32;
        v22 = 0.0f;
        v23 = 0.0f;
        v24 = 0;
        v25 = a1->f0x20_32;
        for (;;) {
            v26 = v22 + 0.033333335f;
            v27 = as_u32(v26);
            if (__builtin_expect(!!(v2 == 0), 1)) {
                v28 = v23 + v15;
            } else if (!(v4 > v23)) {
                v28 = f32_max_x86(v4, v23 - v15);
            } else {
                v28 = f32_min_x86(v4, v23 + v15);
            }
            if (v8 == 0) {
                v25 = as_u32(as_f32(v25) + v16);
            } else if (!(v10 > as_f32(v25))) {
                v25 = as_u32(f32_max_x86(v10, as_f32(v25) - v16));
            } else {
                v25 = as_u32(f32_min_x86(v10, as_f32(v25) + v16));
            }
            v29 = v25;
            v30 = (uint128_t)as_u32(as_f32(v25) * 0.63661975f);
            v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
            v32 = v_ftosi_rtz32x4(v_fadd32x4(v31, (v31 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v33 = v_sitof32x4(v32);
            v34 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v33, v_fmuladd32x4(v33, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v29, v29, 0, 0, 0, 0)));
            v35 = v_fmul32x4(v34, v34);
            v36 = v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v37 = v_fmuladd32x4(v_fmul32x4(v35, v34), v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v34);
            v38 = v32 & u128(0x100000001, 0x100000001);
            v39 = v_select32x4(v_eq32x4(v38, 0), v37, v36);
            v40 = v_select32x4(v_sub32x4(0, v38), v37, v36);
            v41 = v_fmul32x4(v_select32x4(v_eq32x4(v32 & u128(0x200000002, 0x200000002), 0), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
            v42 = v_select32x4(v_eq32x4(v_sub32x4(v32, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000));
            v43 = v_fmul32x4(v_shuffle32x4(v42, v42, 1, 0, 7, 7), 0x3f800000);
            v44 = v_fadd32x4(v41, v43);
            v45 = v_shuffle32x4(v_shuffle32x4(v44, v44, 0, 0, 6, 5), v_fsub32x4(v43, v41), 5, 1, -1, 3);
            if (!(1e-6f >= v12)) {
                v46 = v_fmuladd32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7), v19, v_fmul32x4(v_shuffle32x4(v45, v45, 1, 2, 4, 7), v17));
                v45 = v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7), v18));
            }
            if (!(v14 > v13)) {
                v47 = f32_min_x86(v13, f32_fma(v26, v20, v14));
            } else {
                v47 = f32_max_x86(v13, f32_fma(-v26, v21, v14));
            }
            v48 = (uint128_t)as_u32(v47 * 0.033333335f);
            v49 = v_fmul32x4(v45, v_shuffle32x4(v48, v48, 0, 0, 0, 0));
            if (!(v26 > a3)) {
                v22 = as_f32(v27);
                v23 = v28;
                v24 = v_fadd32x4(v49, v24);
            } else {
                break;
            }
        }
        v50 = a3 - v22;
        if (v50 != 0.0f) {
            v51 = v50 * 29.999998f;
            v52 = as_f32((uint32_t)~(int32_t)-(int32_t)(v51 < 0.0f) & as_u32(f32_min_x86(1.0f, v51)));
        } else {
            v52 = 0.0f;
        }
        v53 = f32_fma(v52, v28 - v23, v23);
        v54 = (uint128_t)as_u32(v53 * 0.31830987f);
        v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
        v56 = (uint128_t)as_u32(v53 * 0.5f);
        v57 = v_ftosi_rtz32x4(v_fadd32x4(v55, (v55 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v58 = v_sitof32x4(v57);
        v59 = v_fmuladd32x4(v58, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v58, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v56, v56, 0, 0, 0, 0)));
        v60 = v_fmul32x4(v59, v59);
        v61 = v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v62 = v_fmuladd32x4(v_fmul32x4(v60, v59), v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v59);
        v63 = v57 & u128(0x100000001, 0x100000001);
        v64 = v_select32x4(v_eq32x4(v63, 0), v62, v61);
        v65 = v_select32x4(v_sub32x4(0, v63), v62, v61);
        v66 = v_eq32x4(v57 & u128(0x200000002, 0x200000002), 0);
        v67 = v_shuffle32x4(v_fmul32x4(v_select32x4(v66, v64, v64 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f800000, 0x0)), v_select32x4(v_eq32x4(v_sub32x4(v57, v_eq32x4(v66, v66)) & u128(0x200000002, 0x200000002), 0), v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        v68 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v52), (uint128_t)as_u32(v52), 0, 0, 0, 0), v49, v24);
    } else {
        v67 = u128(0x3f80000000000000, 0x0);
        v68 = 0;
    }
    *(uint128_t *)a2 = v67;
    *(uint128_t *)(((char *)(a2)) + 16) = v68;
    return;
}

void sub_144826ca0(struct s_144826ca0_0 *a1, float a2, float a3, float a4)
{
    float v1;

    v1 = 1.0f / (a4 + 1.0f);
    a1->f0x34_f32 = v1 * a3;
    a1->f0x38_f32 = v1 * a2;
    return;
}

void sub_144826cd0(struct s_144826cd0_0 *a1, float a2, struct s_144826cd0_2 *a3, void *a4)
{
    v256_t v1;
    uint32_t v2;
    uint64_t v3, v4, v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31;
    uint8_t local_68[36];

    v1 = *(v256_u *)a4;
    *(v256_u *)(((char *)((void *)a1)) + 784) = *(v256_u *)(((char *)(a4)) + 32);
    *(v256_u *)(((char *)((void *)a1)) + 752) = v1;
    a1->f0x330_8 = 0;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        v4 = 0;
        do {
            v5 = (uint64_t)a1 + v4 + 48;
            *(float_u *)v5 = *(float_u *)v5 - a2;
            v4 = v4 + 48;
        } while (v3 != v4);
    }
    v6 = *(uint128_t *)a3;
    v7 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    v8 = *(uint128_t *)(((char *)((void *)a3)) + 32);
    v9 = v_shuffle32x4(v8, v_shuffle32x4(v6, v7, 0, 5, 2, 3), 4, 5, 2, 3);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 6), v_shuffle32x4(v9, v9, 1, 2, 4, 5));
    v11 = v_fadd32x4(v10, v_shuffle32x4(v9, v9, 0, 1, 6, 4));
    v12 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v9, v10), v11, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = rsqrtps(v12);
    v14 = v_shuffle32x4(v_shuffle32x4(v7, v8, 4, 5, 2, 3), v6, 2, 0, 5, 4);
    v15 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v8, 0, 5, 2, 3);
    v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 4);
    v17 = v_fadd32x4(v14, v16);
    v18 = v_fsub32x4(v14, v16);
    v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v20 = a3->f0x28_32;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v_shuffle32x4(v17, v18, 4, 1, 2, 3);
    v23 = v_shuffle32x4(v17, v18, 0, 5, 2, 3);
    v24 = (uint32_t)v19;
    v25 = a3->f0x0_32;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = a3->f0x14_32;
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = (uint32_t)v_fcmp_olt32x4(0, v11);
    *(uint128_t *)local_68 = v_select32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), v_shuffle32x4(v18, v12, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v26, v21) & v_fcmp_olt32x4(v28, v21), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v17, v18, 1, 0, 6, 6), v12, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v26, v28), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v23, v23, 1, 2), v12, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v22, v22, 0, 2, 5, 4), v12, 4, 1, 2, 3)))));
    v30 = *(uint128_t *)(((char *)((void *)a3)) + 48);
    v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_68[16] = v_fmuladd32x4(v_shuffle64x2(v31, v31, 1, 3), 0x4200000042000000, v30);
    *(uint32_u *)&local_68[32] = 0;
    sub_144826ec0(a1, local_68);
    return;
}

void sub_144826ec0(struct s_144826ec0_0 *a1, void *a2)
{
    uint32_t v1, v2;
    v256_t v3;
    void *v4;

    v1 = a1->f0x4_32;
    if (v1 >= a1->f0x0_32) {
        v2 = (a1->f0x2e0_32 + 1) % v1;
    } else {
        a1->f0x4_32 = v1 + 1;
        v2 = v1;
    }
    a1->f0x2e0_32 = v2;
    v3 = *(v256_u *)a2;
    v4 = ((char *)((void *)a1)) + (uint64_t)v2 * 48;
    *(v256_u *)(((char *)(v4)) + 32) = *(v256_u *)(((char *)(a2)) + 16);
    *(v256_u *)(((char *)(v4)) + 16) = v3;
    return;
}

void sub_144826f20(struct s_144826f20_0 *a1, void *a2, uint128_t a3, struct s_144826f20_3 *a4)
{
    uint32_t v1, v2, v111;
    struct s_144826f20_32 *v3;
    float v4, v7, v8, v43;
    uint128_t v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152,
        v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163;
    struct s_144826f20_33 *v6;
    uint64_t v112;

    if (as_f32((uint32_t)a3) > 0.0f) {
        sub_144826710(((struct s_144826710_0 *)(((char *)((void *)a1)) + 752)), a2, a3); return;
    }
    *(v256_u *)a2 = *(v256_u *)&g_14614f7a0;
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = (struct s_144826f20_32 *)sub_144827910(a1, v2);
        v4 = v3->f0x20_f32;
        if (!(as_f32((uint32_t)a3) > v4)) goto continue_14482702b;
        if (v2 == 0) {
            *(uint128_t *)(((char *)(a2)) + 16) = 0;
            v5 = u128(0x3f80000000000000, 0x0);
            break;
        }
        if (v2 >= v1 - 1) {
            return;
        }
        v6 = (struct s_144826f20_33 *)sub_144827910(a1, v2 - 1);
        v7 = v6->f0x20_f32;
        v8 = v7 - v4;
        if (!(v8 > 1e-6f)) {
            return;
        }
        v9 = *(uint128_t *)(((char *)((void *)a4)) + 32);
        v10 = *(uint128_t *)(((char *)((void *)a4)) + 16);
        v11 = *(uint128_t *)(((char *)((void *)a4)) + 48);
        v12 = *(uint128_t *)a4;
        v13 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
        v14 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
        v15 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
        v16 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
        v17 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v10, v_shuffle32x4(v9, v10, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v20 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v11);
        v21 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
        v22 = v_fmuladd32x4(v_fneg32x4(v15), v14, v_fmul32x4(v13, v21));
        v23 = v_fmuladd32x4(v_fneg32x4(v17), v13, v_fmul32x4(v15, v16));
        v24 = v_fmuladd32x4(v_fneg32x4(v21), v16, v_fmul32x4(v14, v17));
        v25 = v_shuffle32x4(v_fmul32x4(v22, v9), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_shuffle32x4(v24, 0, 0, 4, 1, 5);
        v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v29 = rcpps(v28);
        v30 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29);
        v31 = v_shuffle32x4(v23, v22, 0, 4, 1, 5);
        v32 = v_shuffle32x4(v_shuffle32x4(v23, v22, 2, 6, 3, 7), v_shuffle32x4(v24, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v33 = v_shuffle32x4(v31, v27, 0, 4, 1, 5);
        v34 = v_shuffle32x4(v31, v27, 2, 6, 3, 7);
        v35 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)v6)) + 16), v20), v30);
        v36 = (uint32_t)v35;
        v37 = rcpps(v18);
        v38 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37);
        v39 = v_fmul32x4(v30, v_fsub32x4(*(uint128_t *)(((char *)((void *)v3)) + 16), v20));
        v40 = (uint32_t)v39;
        v41 = a4->f0x28_32;
        v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
        v43 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 == v7), 0x3f800000, insert128(a3, as_u32((as_f32((uint32_t)a3) - v4) / v8), 0, 32)));
        v44 = v_shuffle32x4((uint128_t)as_u32(v43), (uint128_t)as_u32(v43), 0, 0, 0, 0);
        v45 = a4->f0x14_32;
        v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
        v47 = v_fmul32x4(v_fmuladd32x4(v32, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v33))), v38);
        v48 = a4->f0x0_32;
        v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
        *(uint128_t *)(((char *)(a2)) + 16) = v_fmuladd32x4(v_fneg32x4(v44), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v33)))), v38, v47), v47);
        v50 = v_shuffle32x4(v9, v_shuffle32x4(v12, v10, 0, 5, 2, 3), 4, 5, 2, 3);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 6), v_shuffle32x4(v50, v50, 1, 2, 4, 5));
        v52 = v_fadd32x4(v51, v_shuffle32x4(v50, v50, 0, 1, 6, 4));
        v53 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v50, v51), v52, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v54 = rsqrtps(v53);
        v55 = v_shuffle32x4(v_shuffle32x4(v10, v9, 4, 5, 2, 3), v12, 2, 0, 5, 4);
        v56 = v_shuffle32x4(v_shuffle32x4(v12, v10, 4, 5, 2, 3), v9, 0, 5, 2, 3);
        v57 = v_shuffle32x4(v56, v56, 1, 2, 4, 4);
        v58 = v_fadd32x4(v55, v57);
        v59 = v_fsub32x4(v55, v57);
        v60 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v53, v_fmul32x4(v54, v54)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v61 = v_shuffle32x4(v58, v59, 4, 1, 2, 3);
        v62 = v_shuffle32x4(v58, v59, 0, 5, 2, 3);
        v63 = (uint32_t)v60;
        v64 = (uint32_t)v_fcmp_olt32x4(0, v52);
        v65 = v_select32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v60, v60, 3, 3, 7, 7), v_shuffle32x4(v59, v53, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v49, v42) & v_fcmp_olt32x4(v46, v42), v_fmul32x4(v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v58, v59, 1, 0, 6, 6), v53, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v49, v46), v_fmul32x4(v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v62, v62, 1, 2), v53, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v61, v61, 0, 2, 5, 4), v53, 4, 1, 2, 3)))));
        v66 = *(uint128_t *)v6;
        v67 = v_shuffle32x4(v65, v65, 3, 3, 7, 7);
        v68 = (uint32_t)v65;
        v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
        v70 = v_shuffle32x4(v65, v65, 1, 1, 5, 5);
        v71 = v66 ^ u128(0x8000000080000000, 0x8000000080000000);
        v72 = v_shuffle32x4(v71, v66, 0, 5, 2, 7);
        v73 = v_shuffle32x4(v71, v66, 4, 1, 2, 7);
        v74 = *(uint128_t *)v3;
        v75 = v74 ^ u128(0x8000000080000000, 0x8000000080000000);
        v76 = v_fneg32x4(v_shuffle32x4(v65, v65, 2, 2, 6, 6));
        v77 = v_fmuladd32x4(v76, v_shuffle32x4(v73, v73, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v70, v_shuffle64x2(v66, v71, 1, 2), v_fmuladd32x4(v69, v_shuffle32x4(v72, v72, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v67, v66))))));
        v78 = v_shuffle32x4(v75, v74, 0, 5, 2, 7);
        v79 = v_shuffle32x4(v75, v74, 4, 1, 2, 7);
        v80 = v_fmuladd32x4(v76, v_shuffle32x4(v79, v79, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v70, v_shuffle64x2(v74, v75, 1, 2), v_fmuladd32x4(v69, v_shuffle32x4(v78, v78, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v67, v74))))));
        v81 = v_fmul32x4(v80, v77);
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        v84 = rcpps(v83);
        v85 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v83), v83, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v86 = rsqrtps(v85);
        v87 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v85) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v85);
        v88 = v_fmul32x4(v87, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v83, v84, u128(0xbf800000bf800000, 0xbf800000bf800000))), v84, v84));
        v89 = rcpps(v88);
        v90 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v88 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v91 = v_select32x4(v90, v_fmuladd32x4(v_fmuladd32x4(v88, v89, u128(0xbf800000bf800000, 0xbf800000bf800000)), v89, v_fneg32x4(v89)), v88);
        v92 = v_fmul32x4(v91, v91);
        v93 = v_fmul32x4(v92, v92);
        v94 = v83 ^ u128(0x8000000080000000, 0x8000000080000000);
        v95 = v87 ^ u128(0x8000000080000000, 0x8000000080000000);
        v96 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v93, v93), v91), v_fmuladd32x4(v92, v_fmuladd32x4(v92, v_fmuladd32x4(v92, v_fmuladd32x4(v92, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v92, v91), v_fmuladd32x4(v92, v_fmuladd32x4(v92, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v90 & ((v88 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v91)));
        v97 = (uint128_t)as_u32(1.0f - v43);
        v98 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v83, v94), v_select32x4(v_fcmp_olt32x4(v95, v87), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v83, v94), v_fadd32x4(v96, v_select32x4(v_fcmp_olt32x4(v87, v95), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v96)), v_shuffle32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v44, 0, 4, 1, 5));
        v99 = v_fround_rne32x4(v_fmul32x4(v98, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v100 = v_fmuladd32x4(v99, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v98);
        v101 = v_fmul32x4(v100, v100);
        v102 = v_fmuladd32x4(v101, v_fmuladd32x4(v101, v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v103 = rcpps(v87);
        v104 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v99) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v102, v100), v_fmuladd32x4(v_fneg32x4(v100), v102, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v87, v103, u128(0xbf800000bf800000, 0xbf800000bf800000))), v103, v103));
        v105 = (uint32_t)v104;
        v106 = v_fmuladd32x4(v77, v_shuffle32x4(v104, v104, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v80));
        v107 = v_fmul32x4(v106, v106);
        v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
        v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
        v110 = rsqrtps(v109);
        *(uint128_t *)a2 = v_select32x4(v_fcmp_oeq32x4(v87, v95), v80, v_fmul32x4(v106, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v110, v110), v109), u128(0x3f0000003f000000, 0x3f0000003f000000)), v110, v110)));
        return;
    continue_14482702b:
        v111 = v2 + 1;
        if (v1 == v111) {
            v112 = ((uint64_t)(sub_144827910(a1, v1 - 1)));
            v113 = *(uint128_t *)a4;
            v114 = *(uint128_t *)(((char *)((void *)a4)) + 48);
            v115 = *(uint128_t *)(((char *)((void *)a4)) + 16);
            v116 = *(uint128_t *)(((char *)((void *)a4)) + 32);
            v117 = v_shuffle32x4(v115, v115, 2, 0, 5, 7);
            v118 = v_shuffle32x4(v113, v113, 2, 0, 1, 3);
            v119 = v_shuffle32x4(v115, v115, 1, 2, 4, 7);
            v120 = v_shuffle32x4(v116, v116, 2, 0, 5, 7);
            v121 = v_shuffle32x4(v116, v116, 1, 2, 4, 7);
            v122 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v114, v114, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v123 = v_shuffle32x4(v113, v113, 1, 2, 0, 3);
            v124 = v_fmuladd32x4(v_fneg32x4(v119), v118, v_fmul32x4(v123, v117));
            v125 = v_fadd32x4(v_shuffle32x4(v115, v_shuffle32x4(v116, v115, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v126 = v_fmuladd32x4(v_fneg32x4(v121), v117, v_fmul32x4(v119, v120));
            v127 = v_fmuladd32x4(v_fneg32x4(v123), v120, v_fmul32x4(v118, v121));
            v128 = v_shuffle32x4(v_fmul32x4(v124, v116), 0, 0, 1, 2, 7);
            v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
            v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
            v131 = rcpps(v130);
            v132 = v_shuffle32x4(v127, 0, 0, 4, 1, 5);
            v133 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v131, v130, u128(0xbf800000bf800000, 0xbf800000bf800000)), v131, v_fneg32x4(v131)), v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v122, v122, 1, 3), 0x4200000042000000, v114), *(uint128_u *)(v112 + 16)));
            v134 = v_shuffle32x4(v126, v124, 0, 4, 1, 5);
            v135 = (uint32_t)v133;
            v136 = rcpps(v125);
            v137 = a4->f0x28_32;
            v138 = v_shuffle32x4(v137, v137, 0, 0, 0, 0);
            v139 = a4->f0x0_32;
            v140 = v_shuffle32x4(v139, v139, 0, 0, 0, 0);
            v141 = a4->f0x14_32;
            v142 = v_shuffle32x4(v141, v141, 0, 0, 0, 0);
            *(uint128_t *)(((char *)(a2)) + 16) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v126, v124, 2, 6, 3, 7), v_shuffle32x4(v127, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v133, v133, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v134, v132, 2, 6, 3, 7), v_shuffle32x4(v133, v133, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), v_shuffle32x4(v134, v132, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v136, v125, u128(0xbf800000bf800000, 0xbf800000bf800000)), v136, v_fneg32x4(v136)));
            v143 = v_shuffle32x4(v116, v_shuffle32x4(v113, v115, 0, 5, 2, 3), 4, 5, 2, 3);
            v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 2, 0, 5, 6), v_shuffle32x4(v143, v143, 1, 2, 4, 5));
            v145 = v_fadd32x4(v144, v_shuffle32x4(v143, v143, 0, 1, 6, 4));
            v146 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v143, v144), v145, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v147 = rsqrtps(v146);
            v148 = v_shuffle32x4(v_shuffle32x4(v115, v116, 4, 5, 2, 3), v113, 2, 0, 5, 4);
            v149 = v_shuffle32x4(v_shuffle32x4(v113, v115, 4, 5, 2, 3), v116, 0, 5, 2, 3);
            v150 = v_shuffle32x4(v149, v149, 1, 2, 4, 4);
            v151 = v_fadd32x4(v148, v150);
            v152 = v_fsub32x4(v148, v150);
            v153 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v147, v147), v146), u128(0x3f0000003f000000, 0x3f0000003f000000)), v147, v147), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v154 = v_shuffle32x4(v151, v152, 4, 1, 2, 3);
            v155 = v_shuffle32x4(v151, v152, 0, 5, 2, 3);
            v156 = (uint32_t)v153;
            v157 = (uint32_t)v_fcmp_olt32x4(0, v145);
            v158 = v_select32x4(v_shuffle32x4(v157, v157, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v153, v153, 3, 3, 7, 7), v_shuffle32x4(v152, v146, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v140, v138) & v_fcmp_olt32x4(v142, v138), v_fmul32x4(v_shuffle32x4(v153, v153, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v151, v152, 1, 0, 6, 6), v146, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v140, v142), v_fmul32x4(v_shuffle32x4(v153, v153, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v155, v155, 1, 2), v146, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v154, v154, 0, 2, 5, 4), v146, 4, 1, 2, 3), v_shuffle32x4(v156, v156, 0, 0, 0, 0)))));
            v159 = *(uint128_t *)v112;
            v160 = (uint32_t)v158;
            v161 = v159 ^ u128(0x8000000080000000, 0x8000000080000000);
            v162 = v_shuffle32x4(v161, v159, 0, 5, 2, 7);
            v163 = v_shuffle32x4(v161, v159, 4, 1, 2, 7);
            v5 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v158, v158, 2, 2, 6, 6)), v_shuffle32x4(v163, v163, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v158, v158, 1, 1, 5, 5), v_shuffle64x2(v159, v161, 1, 2), v_fmuladd32x4(v_shuffle32x4(v160, v160, 0, 0, 0, 0), v_shuffle32x4(v162, v162, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v158, v158, 3, 3, 7, 7), v159))))));
            break;
        }
        v2 = v111;
    }
    *(uint128_t *)a2 = v5;
    return;
}

void *sub_144827910(struct s_144827910_0 *a1, uint32_t a2)
{
    int32_t v1;

    v1 = a1->f0x2e0_32 - a2;
    return ((char *)((void *)a1)) + (uint64_t)(((v1 >> 31) & a1->f0x4_32) + v1) * 48 + 16;
}

struct class_1466804e0 *sub_144827930(struct class_1466804e0 *a1, uint64_t a2, uint8_t a3, uint64_t a4)
{
    a1->vt = ((struct class_1466804e0_vtbl *)((void *)a4));
    a1->f0x8_64 = a2;
    a1->f0x10_32 = 0xbf800000;
    a1->f0x14_8 = a3;
    return a1;
}

struct s_144827950_0 *sub_144827950(struct s_144827950_0 *a1, uint64_t a2, uint64_t a3)
{
    a1->f0x0_64 = a2;
    a1->f0x8_64 = a3;
    a1->f0x20_64 = (uint64_t)a1 + 48;
    a1->f0x10_64 = 4;
    return a1;
}

void sub_144827970(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149e4fa98;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149e4fa98 = 0;
    *(uint8_t *)&g_149e4faa0 = 0;
    *(uint8_t *)&g_149e4faa8 = 0;
    return;
}

void sub_1448279b0(void)
{
    uint64_t rcx;
    void *v1;
    uint64_t v2, v3;
    struct s_1448279b0_32 *v4;

    if (*(uint8_t *)&g_149e4faa0 != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_149e4fa98;
    v2 = 0;
    v3 = (rcx & 0xffffffffffff0000) | 6;
    do {
        v4 = ((struct s_14002eb40_36 *)(*(ptr_u *)(((char *)(v1)) + (v2 << 3))));
        if (v4 != NULL) {
            ((fn_t)v4->f0x28_64)(v3);
            v3 = *(uint8_t *)&g_149e4faa0 != 0 ? (uint32_t)6 : 0;
            v1 = *(ptr_u *)&g_149e4fa98;
        }
        v2 = v2 + 1;
    } while (v2 < (uint16_t)v3);
    return;
}

void sub_144827a10(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    void *v1;
    v256_t v2;

    if (a4 >= a1) {
        *(uint64_u *)a3 = 0;
        *(uint64_u *)(((char *)(a3)) + 8) = 0x3f80000000000000;
        *(uint128_t *)(((char *)(a3)) + 16) = 0;
        *(uint64_u *)(((char *)(a3)) + 32) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(a3)) + 40) = 0x3f8000003f800000;
        return;
    }
    v1 = ((char *)(a2)) + (uint64_t)a4 * 48;
    v2 = *(v256_u *)v1;
    *(v256_u *)(((char *)(a3)) + 16) = *(v256_u *)(((char *)(v1)) + 16);
    *(v256_u *)a3 = v2;
    return;
}

void sub_144827a70(struct class_14667fcc0 *a1, struct s_144827a70_1 *a2)
{
    uint32_t v1, v3, v6, v7, v30;
    void *v2, *v5, *v14, *v36;
    uint64_t v4, v8, v9, v11, v12, v33, v35;
    v256_t v10, v13, v17, v18, v19, v20, v22, v25, v26, v27, v31, v32, v34;
    uint128_t v15, v16, v21, v23, v24, v28, v29;

    v1 = (a2->f0x8_32 + 7) >> 3;
    if (a1->f0xb4_32 >= v1) {
        v2 = (void *)a1->f0xb8_64;
    } else if (a1->f0xb0_32 >= v1) {
        v2 = (void *)a1->f0xb8_64;
    } else {
        v2 = (void *)sub_144d9c140(32, (uint64_t)v1 << 5);
        v3 = a1->f0xb4_32;
        if (v3 != 0) {
            memcpy(v2, ((void *)(a1->f0xb8_64)), (uint64_t)v3 << 5);
        }
        v4 = a1->f0xb8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        a1->f0xb8_64 = (uint64_t)v2;
        a1->f0xb0_32 = v1;
    }
    a1->f0xb4_32 = v1;
    *(v256_t *)(((char *)(v2)) + ((uint64_t)(v1 - 1) << 5)) = v256(0, 0, 0, 0);
    v5 = (void *)a2->f0x0_64;
    sub_140963260(v5, ((char *)(v5)) + ((uint64_t)a2->f0x8_32 << 2), ((void *)(a1->f0xb8_64)));
    v6 = a2->f0x8_32;
    if (v6 == 0) {
        v7 = 0;
        v8 = v6;
    } else {
        v9 = a2->f0x0_64;
        v10 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v11 = (uint64_t)v6 + 0x3fffffffffffffff;
        v12 = v11 & 0x3fffffffffffffff;
        v8 = v12 - ((uint32_t)v11 & 7) + 8;
        v13 = or256(v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v14 = NULL;
        v15 = 0;
        v16 = 0;
        do {
            v17 = v_shuffle64x4(zext256_64((uint64_t)v14), zext256_64((uint64_t)v14), 0, 0, 0, 0);
            v18 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)));
            v19 = v_shuffle64x4(v18, v18, 0, 2, 1, 3);
            v20 = xor256(v19, v_eq32x8(v10, v10));
            v21 = ((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20));
            v22 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v21, v21, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   v9,   v14,   trunc128_256(v22),   extract128_256(v22, 128),   &v23,   &v24);
            v14 = ((char *)(v14)) + 8;
            v25 = concat256_128(v16, v15);
            v26 = v_fadd32x8(v25, concat256_128(v23, v24));
            v15 = trunc128_256(v26);
            v16 = extract128_256(v26, 128);
        } while (v8 != (uint64_t)v14);
        v27 = v_select32x8(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v25, v26);
        v28 = v_fadd32x4(v_shuffle32x4(extract128_256(v27, 128), trunc128_256(v27), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v27, 128), trunc128_256(v27), 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    }
    a1->f0xc0_32 = v7;
    if (!(1e-6f > f32_max_x86(as_f32(v7 ^ 0x80000000), as_f32(v7)))) {
        v30 = a1->f0xb4_32;
        if (v30 != 0) {
            v31 = zext256_32(v7);
            v32 = v_shuffle32x8(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0);
            v8 = a1->f0xb8_64;
            v33 = (uint64_t)v30 << 5;
            v34 = concat256_128(rcpps(extract128_256(v32, 128)), rcpps(trunc128_256(v32)));
            v35 = 0;
            do {
                v36 = (void *)(v8 + v35);
                *(v256_t *)v36 = v_fmul32x8(v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v34, v32, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v34, v34), *(v256_u *)v36);
                v35 = v35 + 32;
            } while (v33 != v35);
        }
        if ((uint8_t)sub_140005970((v8 & 0xffffffffffffff00) | a1->f0x84_8) == 0) {
            a1->f0xc4_32 = 0x3f800000;
        } else {
            a1->f0xc4_32 = (uint32_t)sub_144827cf0(((struct s_144827cf0_0 *)(((char *)((void *)a1)) + 8)), a1->f0xb8_64);
        }
    } else {
        a1->f0xc0_32 = 0x3f800000;
    }
    return;
}

float sub_144827cf0(struct s_144827cf0_0 *a1, uint64_t a2)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1, v2;
    float v3;
    uint64_t v4, v6, v11;
    v256_t v5, v7, v8, v12, v13, v14, v15, v17, v22, v23, v24, v25;
    uint128_t v9, v10, v16, v18, v19, v20, v21, v26, v27;

    if (a1->f0x54_32 == 0) {
        v1 = 0x3f800000;
    } else {
        v2 = (uint32_t)sub_140efa9a0(a1->f0x7a_16);
        if (v2 == 0) {
            v3 = 0.0f;
        } else {
            v4 = a1->f0x58_64;
            v5 = concat256_128(ymm4h, xmm4);
            v6 = (v2 + 7) & 0xfffffff8;
            v7 = zext256_64((uint64_t)v2 - 1);
            v8 = xor256(v_shuffle64x4(v7, v7, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v9 = 0;
            v10 = 0;
            v11 = 0;
            do {
                v12 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
                v13 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
                v14 = v_shuffle64x4(v13, v13, 0, 2, 1, 3);
                v15 = xor256(v14, v_eq32x8(v5, v5));
                v16 = ((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15));
                v17 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v16, v16, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=read",   v4,   v11,   trunc128_256(v17),   extract128_256(v17, 128),   &v18,   &v19);
                __unknown("unlifted vmaskmovps mem=read",   v11,   a2,   trunc128_256(v17),   extract128_256(v17, 128),   &v20,   &v21);
                v11 = v11 + 8;
                v22 = concat256_128(v18, v19);
                v23 = concat256_128(v10, v9);
                v24 = v_fmuladd32x8(v_fmul32x8(v22, v22), concat256_128(v20, v21), v23);
                v9 = trunc128_256(v24);
                v10 = extract128_256(v24, 128);
            } while (v6 != v11);
            v25 = v_select32x8(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v23, v24);
            v26 = v_fadd32x4(v_shuffle32x4(extract128_256(v25, 128), trunc128_256(v25), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v25, 128), trunc128_256(v25), 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
        }
        v1 = as_u32(1.0f / v3);
    }
    return as_f32(v1);
}

void sub_144827e30(void)
{
    if (*(uint8_t *)&g_149e4fa90 == 1) {
        sub_1448279b0();
        sub_144827970();
        *(uint8_t *)&g_149e4fa90 = 0;
    }
    return;
}

uint64_t sub_144827e60(struct s_144827e60_0 *a1, struct s_144827e60_1 *a2, struct s_144827e60_2 *a3, struct s_144827e60_3 *a4, uint64_t a5, uint8_t a6)
{
    uint128_t xmm6;
    uint64_t v1, v5, v12, v13, v14, v18, v19, v20, v23, v26, v27, v28, v29, v30, v32, v34, v39, v41, v42,
        v43, v44, v45, v46, v49, v51, v53, v54, v57, v58, v61, v67, v69, v74, v76, v77, v79, v80, v85,
        v86, v87;
    uint32_t v2, v3, v4, v8, v10, v16, v17, v21, v24, v31, v33, v35, v36, v38, v68, v71, v72, v73, v75,
        v78, v81, v91;
    struct class_14667fcc0 *v6;
    uint8_t v7, v40;
    struct s_144827e60_32 *v9;
    void *v11, *v15, *v22, *v25, *v37, *v47, *v48, *v50, *v59, *v70, *v88;
    v256_t v52, v55, v56, v60, v62, v63, v64, v66, v82, v89, v90;
    uint128_t v65, v83, v84;
    uint8_t local_118[176];

    v1 = (uint64_t)local_118 & 0xffffffffffffffe0;
    v2 = (uint32_t)sub_140efa9a0(a1->f0x7a_16);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 0;
    }
    if (a2->f0x0_64 == 0 || a3->f0x0_64 == 0) {
        return 0;
    }
    v3 = a2->f0x8_32;
    v4 = v3 / v2;
    if (v3 % v2 != 0) {
        return 0;
    }
    v5 = v1 + 40;
    *(uint32_u *)v5 = v4;
    if (__builtin_expect(!!(v2 > 255), 1)) {
        return 0;
    }
    if (a3->f0x8_32 != v2) {
        return 0;
    }
    v6 = (struct class_14667fcc0 *)sub_144f97130(296);
    if (v6 != NULL) {
        ((struct class_14667fcc0 *)(v6))->ctor_3();
    }
    sub_144828440(((struct s_144827cf0_0 *)(((char *)((void *)v6)) + 8)), ((struct s_144823650_1 *)(a1)));
    v7 = a6;
    v8 = *(uint32_u *)v5;
    v6->f0x104_8 = v7;
    v6->f0xf8_32 = v8;
    v6->f0xfc_32 = v2;
    v6->f0x100_32 = v7 != 0 ? (v2 + 15) >> 4 : (v2 + 7) >> 3;
    v9 = (struct s_144827e60_32 *)a5;
    v10 = v9->f0x8_32;
    v11 = (void *)v9->f0x0_64;
    v12 = (uint64_t)v10 << 2;
    if (__builtin_expect(!!(v6->f0x90_32 < v10), 0)) {
        v13 = v1 + 48;
        *(ptr_u *)v13 = v11;
        v6->f0x94_32 = 0;
        v14 = v1 + 56;
        *(uint64_u *)v14 = v12;
        sub_14571fe80(((struct s_140196e10_32 *)(((char *)((void *)v6)) + 144)), v10);
        v15 = (void *)v6->f0x98_64;
        v11 = *(ptr_u *)v13;
        v12 = *(uint64_u *)v14;
        v16 = v3;
    } else {
        v17 = v6->f0x94_32;
        v15 = (void *)v6->f0x98_64;
        if (v17 >= v10) {
            v16 = v3;
        } else {
            v18 = v1 + 48;
            *(uint32_u *)v18 = v3;
            memcpy(v15, v11, (uint64_t)v17 << 2);
            v19 = v6->f0x94_32;
            v20 = v19 << 2;
            v15 = (void *)(v20 + v6->f0x98_64);
            v11 = ((char *)(v11)) + v20;
            v12 = (v10 - v19) << 2;
            v16 = *(uint32_u *)v18;
        }
    }
    memcpy(v15, v11, v12);
    v6->f0x94_32 = v10;
    v21 = a4->f0x8_32;
    v22 = (void *)a4->f0x0_64;
    v23 = ((uint64_t)v21 << 4) + ((uint64_t)v21 << 5);
    if (v6->f0xa0_32 >= v21) {
        v24 = v6->f0xa4_32;
        v25 = (void *)v6->f0xa8_64;
        if (v24 < v21) {
            memcpy(v25, v22, ((uint64_t)v24 << 4) + ((uint64_t)v24 << 5));
            v26 = v6->f0xa4_32;
            v27 = v21 - v26;
            v28 = (v26 << 4) + (v26 << 5);
            v25 = (void *)(v28 + v6->f0xa8_64);
            v22 = ((char *)(v22)) + v28;
            v23 = (v27 << 4) + (v27 << 5);
        }
    } else {
        v29 = v1 + 48;
        *(ptr_u *)v29 = v22;
        v6->f0xa4_32 = 0;
        v30 = v1 + 56;
        *(uint64_u *)v30 = v23;
        v25 = (void *)sub_144d9c140(16, v23);
        v31 = v6->f0xa4_32;
        if (v31 != 0) {
            memcpy(v25, ((void *)(v6->f0xa8_64)), ((uint64_t)v31 << 4) + ((uint64_t)v31 << 5));
        }
        v32 = v6->f0xa8_64;
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
        v22 = *(ptr_u *)v29;
        v23 = *(uint64_u *)v30;
        v6->f0xa8_64 = (uint64_t)v25;
        v6->f0xa0_32 = v21;
    }
    memcpy(v25, v22, v23);
    v6->f0xa4_32 = v21;
    v33 = *(uint32_u *)v5;
    v34 = v1 + 160;
    v35 = a3->f0x8_32;
    *(uint64_u *)v34 = a3->f0x0_64;
    *(uint32_u *)(v1 + 168) = v35;
    sub_144827a70(v6, ((struct s_140004ce0_1 *)(v34)));
    v36 = v6->f0x100_32 * v33;
    if (v6->f0xec_32 < v36) {
        if (v6->f0xe8_32 < v36) {
            v37 = (void *)sub_144d9c140(32, (uint64_t)v36 << 5);
            v38 = v6->f0xec_32;
            if (v38 != 0) {
                memcpy(v37, ((void *)(v6->f0xf0_64)), (uint64_t)v38 << 5);
            }
            v39 = v6->f0xf0_64;
            if (v39 != 0) {
                sub_144d9c130(v39);
            }
            v6->f0xf0_64 = (uint64_t)v37;
            v6->f0xe8_32 = v36;
        }
    }
    v40 = a6;
    v6->f0xec_32 = v36;
    if (v40 == 0) {
        if (v2 > v16) {
            return (uint64_t)v6;
        }
        v41 = v1 + 48;
        *(uint64_u *)v41 = v2;
        *(uint64_u *)v5 = v2 << 2;
        v42 = v1 + 56;
        *(uint64_u *)v42 = v33;
        v43 = sub_144df8950(0);
        v44 = v1 + 39;
        *(uint8_t *)v44 = v43;
        v45 = v1 + 128;
        *(v256_t *)v45 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v46 = 0;
        do {
            v47 = (void *)v6->f0xf0_64;
            v48 = (void *)(((uint64_t)(v2 * (uint32_t)v46) << 2) + a2->f0x0_64);
            v49 = (uint64_t)(v6->f0x100_32 * (uint32_t)v46) << 5;
            v50 = ((char *)(v47)) + v49;
            sub_140963260(v48, ((char *)(v48)) + (*(uint64_u *)v41 << 2), v50);
            v51 = (uint64_t)(v6->f0x100_32 << 3) << 2;
            if (*(uint8_t *)v44 == 0) {
                v53 = *(uint64_u *)v5;
                v52 = *(v256_t *)v45;
                v54 = v51 - v53;
                v55 = concat256_128(__clobbered_ymm6h, xmm6);
                v56 = v_eq32x8(v55, v55);
                if (v51 == v53) {
                    xmm6 = trunc128_256(v56);
                    goto continue_b55;
                }
                v57 = v54 - 4;
                v58 = ((v57 >> 2) + 8) & 0xfffffffffffffff8;
                v59 = ((char *)(v47)) + *(uint64_u *)v5 + v49;
                v60 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v57), zext256_64(v57), 0, 0, 0, 0), 2), v52);
                v61 = 0;
                do {
                    v62 = v_shuffle64x4(zext256_64(v61), zext256_64(v61), 0, 0, 0, 0);
                    v63 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v62, v256(0x7, 0x6, 0x5, 0x4)), v52), v60)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v62, v256(0x3, 0x2, 0x1, 0x0)), v52), v60)));
                    v64 = xor256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), v56);
                    v65 = ((uint128_t)v_truncsats32to16x4(extract128_256(v64, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v64));
                    v66 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v65, v65, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=rw",   v61,   v59,   trunc128_256(v66),   0,   extract128_256(v66, 128),   0);
                    v61 = v61 + 8;
                } while (v58 != v61);
                xmm6 = trunc128_256(v56);
            } else {
                v67 = *(uint64_u *)v5;
                sub_14522da80(((char *)(v50)) + v67, (int64_t)(v51 - v67) >> 2);
            }
        continue_b55:
            v46 = v46 + 1;
        } while (v46 < *(uint64_u *)v42);
        return (uint64_t)v6;
    }
    if (v2 > v16) {
        return (uint64_t)v6;
    }
    v69 = v6->f0xf0_64;
    v68 = v2 - 8;
    v70 = (void *)a2->f0x0_64;
    v71 = 0;
    do {
        v72 = v68;
        v73 = v2;
        v74 = v69;
        v75 = 0;
        do {
            v76 = v72 + (uint64_t)(v72 == 0);
            v77 = v73 + (uint64_t)(v73 == 0);
            v78 = v75 | 8;
            if (v78 <= v2) {
                *(v256_t *)(v1 + 64) = *(v256_u *)v70;
                v70 = ((char *)(v70)) + 32;
            } else {
                *(v256_t *)(v1 + 64) = v256(0, 0, 0, 0);
                if (v2 > v75) {
                    v79 = v77 << 2;
                    v80 = 0;
                    do {
                        *(uint32_u *)(v1 + v80 + 64) = *(uint32_u *)(((char *)(v70)) + v80);
                        v80 = v80 + 4;
                    } while (v79 != v80);
                    v70 = ((char *)(v70)) + v80;
                }
            }
            v81 = v75 + 16;
            if (__builtin_expect(!!(v81 <= v2), 0)) {
                v82 = *(v256_u *)v70;
                v83 = trunc128_256(v82);
                v84 = extract128_256(v82, 128);
                v70 = ((char *)(v70)) + 32;
            } else {
                v85 = v1 + 96;
                *(v256_t *)v85 = v256(0, 0, 0, 0);
                if (v2 <= v78) {
                    v83 = 0;
                    v84 = 0;
                    goto continue_b45;
                }
                v86 = v76 << 2;
                v87 = 0;
                do {
                    v88 = ((char *)(v70)) + v87;
                    *(uint32_u *)(v1 + v87 + 96) = *(uint32_u *)v88;
                    v87 = v87 + 4;
                } while (v86 != v87);
                v89 = *(v256_t *)v85;
                v83 = trunc128_256(v89);
                v84 = extract128_256(v89, 128);
                v70 = ((char *)(v88)) + 4;
            }
        continue_b45:
            v90 = *(v256_t *)(v1 + 64);
            v69 = v74 + 32;
            v72 = v72 - 16;
            v73 = v73 - 16;
            __unknown("unlifted vcvtps2ph mem=rw",   v74,   v83,   v84);
            __unknown("unlifted vcvtps2ph mem=rw",   v74,   trunc128_256(v90),   extract128_256(v90, 128));
            v74 = v69;
            v75 = v81;
        } while (v75 < v2);
        v91 = v71 + 1;
        v71 = v91;
    } while (v71 < v33);
    return (uint64_t)v6;
}

struct s_144828440_0 *sub_144828440(struct s_144828440_0 *a1, struct s_144828440_1 *a2)
{
    struct class_1465a20b8 *v1;
    uint32_t v2, v7;
    void *v3, *v8;
    uint64_t v4, v5, v6, v9, v10, v11;
    uint64_t local_50;
    uint8_t local_48[32];

    v1 = (struct class_1465a20b8 *)sub_144f97130(128);
    if (v1 != NULL) {
        ((struct class_1465a20b8 *)(v1))->ctor_3(((struct s_1440a51a0_1 *)(a2->f0x20_64)));
    }
    a1->f0x20_64 = (uint64_t)v1;
    a1->f0x7c_8 = a2->f0x7c_8;
    if ((void *)a2 != a1) {
        a1->f0x54_32 = 0;
        v2 = a2->f0x54_32;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v4 = (uint64_t)v2 << 2;
            v3 = (void *)a2->f0x58_64;
            if (a1->f0x50_32 < v2) {
                v5 = a1->f0x58_64;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
                a1->f0x58_64 = 0;
                a1->f0x50_32 = 0;
                v6 = sub_144d9c140(4, v4);
                a1->f0x58_64 = v6;
                if (__builtin_expect(!!(v6 == 0), 1)) {
                    __trap("bp");
                }
                a1->f0x50_32 = v2;
            }
            memcpy(((void *)(a1->f0x58_64)), v3, v4);
            a1->f0x54_32 = v2;
        }
        a1->f0x64_32 = 0;
        v7 = a2->f0x64_32;
        if (v7 != 0) {
            v9 = (uint64_t)v7 << 2;
            v8 = (void *)a2->f0x68_64;
            if (a1->f0x60_32 < v7) {
                v10 = a1->f0x68_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                a1->f0x68_64 = 0;
                a1->f0x60_32 = 0;
                v11 = sub_144d9c140(4, v9);
                a1->f0x68_64 = v11;
                if (v11 == 0) {
                    __trap("bp");
                }
                a1->f0x60_32 = v7;
            }
            memcpy(((void *)(a1->f0x68_64)), v8, v9);
            a1->f0x64_32 = v7;
        }
    }
    sub_1448238b0(((struct class_14667fd18 *)(a1)), ((void *)(a2->f0x28_64)));
    *(ptr_u *)local_48 = &local_50;
    *(ptr_u *)&local_48[8] = (void *)sub_144823850;
    local_50 = (uint64_t)a1;
    *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_144823860(((struct s_14031c590_0 *)(a2)), ((struct s_140007b80_0 *)(local_48)));
    a1->f0x70_32 = a2->f0x70_32;
    return a1;
}

void sub_1448285e0(struct s_1448285e0_0 *a1)
{
    uint64_t v1;

    v1 = ((uint64_t)a1 + 15) & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(uint8_t *)v1 = 1;
    }
    a1->f0x50_64 = (uint64_t)sub_144828610;
    a1->f0x58_64 = (uint64_t)sub_1422b2820;
    a1->f0x60_64 = (uint64_t)sub_140004380;
    return;
}

uint64_t sub_144828610(void *a1, struct s_144827e60_0 *a2, struct s_144828610_2 *a3, struct s_144828610_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_144828610_32 *v1;
    struct s_144828610_33 *v2;
    uint8_t v3;
    uint32_t v4, v6, v8, v10;
    uint64_t v5, v7, v9;
    uint8_t local_70[12];
    uint8_t local_60[12];
    uint8_t local_50[12];
    uint8_t local_40[12];

    v1 = (struct s_144828610_32 *)a5;
    v2 = (struct s_144828610_33 *)a6;
    v3 = *(uint8_t *)a1;
    v4 = a4->f0x8_32;
    v5 = a3->f0x0_64;
    v6 = a3->f0x8_32;
    v7 = v1->f0x0_64;
    v8 = v1->f0x8_32;
    v9 = v2->f0x0_64;
    v10 = v2->f0x8_32;
    *(uint64_u *)local_60 = a4->f0x0_64;
    *(uint32_u *)&local_60[8] = v4;
    *(uint64_u *)local_50 = v7;
    *(uint32_u *)&local_50[8] = v8;
    *(uint64_u *)local_40 = v9;
    *(uint32_u *)&local_40[8] = v10;
    *(uint64_u *)local_70 = v5;
    *(uint32_u *)&local_70[8] = v6;
    return sub_144827e60(a2, ((struct s_140004ce0_1 *)(local_70)), ((struct s_14001b020_1 *)(local_60)), ((struct s_140004ce0_1 *)(local_50)), ((uint64_t)(local_40)), v3);
}

struct class_14667fd18 *class_14667fd18::ctor_3(struct s_14070f6b0_34 *a2, struct s_14001b020_1 *a3)
{
    uint32_t v1;
    uint8_t local_28[12];

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 1;
    this->f0x18_64 = 0;
    this->vt = ((struct class_14667fd18_vtbl *)((void *)&g_14667fd18));
    sub_1452f3810(((char *)((void *)this)) + 32);
    sub_1416e09b0(((char *)((void *)this)) + 40);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    this->f0x70_32 = 0xffffffff;
    *(uint64_u *)local_28 = a3->f0x0_64;
    v1 = a3->f0x8_32;
    *(uint32_u *)&local_28[8] = v1;
    sub_144828750(this, ((struct s_140004ce0_1 *)(local_28)));
    sub_1448287b0(this, a2);
    sub_144828930(this);
    sub_144828bf0(this);
    sub_144828c00(this);
    return this;
}

void sub_144828750(struct class_14667fd18 *a1, struct s_144828750_1 *a2)
{
    uint64_t v1, v2, v3;
    uint64_t local_28;

    if (a2->f0x8_32 != 0) {
        v1 = 0;
        do {
            v2 = a2->f0x0_64 + (v1 << 3);
            *(uint64_u *)v2 = 0;
            v3 = *(uint64_u *)v2;
            local_28 = v3;
            sub_144828e40(a1, &local_28);
            v1 = v1 + 1;
        } while (v1 < a2->f0x8_32);
    }
    return;
}

void sub_1448287b0(struct class_14667fd18 *a1, struct s_1440a57a0_0 *a2)
{
    struct class_1465a20b8 *v1, *v3, *v10;
    uint32_t v2, v4, v11;
    void *v5, *v8, *v9, *v12, *v14;
    uint64_t v6, v7, v13, v15, v16;
    uint8_t local_78[16];
    uint8_t local_68[24];
    uint8_t local_50[32];

    v1 = (struct class_1465a20b8 *)a1->f0x20_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            v1->vt->vf0_deleting_dtor(v1, 1);
        }
        a1->f0x20_64 = 0;
    }
    v3 = (struct class_1465a20b8 *)sub_144f97130(128);
    if (v3 != NULL) {
        ((struct class_1465a20b8 *)(v3))->ctor_2();
    }
    a1->f0x20_64 = (uint64_t)v3;
    *(uint128_t *)local_78 = 0;
    v4 = a1->f0x34_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x38_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(((char *)(v5)) + v7);
            VCALL(v8, 11)(v8, local_78);
            v7 = v7 + 8;
        } while (v6 != v7);
    }
    v9 = (void *)a1->f0x28_64;
    if (v9 != NULL) {
        VCALL(v9, 4)(v9, local_78);
    }
    v10 = (struct class_1465a20b8 *)a1->f0x20_64;
    v11 = *(uint32_u *)&local_78[4];
    *(ptr_u *)local_68 = a2;
    *(uint128_u *)&local_68[8] = 0;
    if (v11 != 0) {
        v13 = (uint64_t)v11 << 2;
        v12 = *(ptr_u *)&local_78[8];
        v14 = (void *)sub_144d9c140(4, v13);
        *(ptr_u *)&local_68[16] = v14;
        if (v14 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&local_68[8] = v11;
        memcpy(v14, v12, v13);
        *(uint32_u *)&local_68[12] = v11;
    }
    *(ptr_u *)local_50 = local_68;
    *(ptr_u *)&local_50[8] = (void *)sub_144828d70;
    *(ptr_u *)&local_50[16] = (void *)sub_144828dc0;
    *(ptr_u *)&local_50[24] = (void *)sub_14107ad00;
    sub_1440a70b0(v10, a2, local_50);
    *(uint32_u *)&local_68[12] = 0;
    v15 = *(uint64_u *)&local_68[16];
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    *(uint32_u *)&local_78[4] = 0;
    v16 = *(uint64_u *)&local_78[8];
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    return;
}

void sub_144828930(struct class_14667fd18 *a1)
{
    uint32_t v1, v7, v9, v11, v13, v14, v15, v18, v21, v23;
    void *v2, *v5, *v6, *v8, *v12, *v22, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38,
        *v39, *v40, *v41, *v42, *v43;
    uint64_t v3, v4, v10, v16, v17, v19, v20, v25, v26, v27;
    bool v24;
    uint8_t local_38[16];

    *(uint128_t *)local_38 = 0;
    v1 = a1->f0x34_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x38_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            VCALL(v5, 13)(v5, local_38);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = (void *)a1->f0x28_64;
    if (v6 != NULL) {
        VCALL(v6, 7)(v6, local_38);
    }
    a1->f0x64_32 = 0;
    v7 = *(uint32_u *)&local_38[4];
    if (a1->f0x60_32 < v7) {
        v8 = (void *)sub_144d9c140(4, (uint64_t)v7 << 2);
        v9 = a1->f0x64_32;
        if (v9 != 0) {
            memcpy(v8, ((void *)(a1->f0x68_64)), (uint64_t)v9 << 2);
        }
        v10 = a1->f0x68_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x68_64 = (uint64_t)v8;
        a1->f0x60_32 = v7;
    }
    v11 = *(uint32_u *)local_38;
    v12 = *(ptr_u *)&local_38[8];
    v13 = v11 << 4;
    if (v13 == 0) {
        v14 = 0;
    } else {
        v14 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v12)) + (uint64_t)(v14 >> 4) * 80 + (v14 & 0xf)))) break;
            v15 = v14 + 1;
            if (v13 == v15) {
                v14 = v13;
                break;
            }
            v14 = v15;
        }
    }
    v16 = (uint64_t)v13 * 5;
    v17 = (uint64_t)(v14 >> 4) * 80 + ((uint64_t)(v14 & 0xf) << 2);
    if (v17 == v16) {
        v18 = v11;
    } else {
        v19 = v16 + 16;
        v20 = v17 + 16;
        do {
            v22 = (void *)a1->f0x68_64;
            v21 = a1->f0x64_32;
            a1->f0x64_32 = v21 + 1;
            *(uint32_u *)(((char *)(v22)) + ((uint64_t)v21 << 2)) = *(uint32_u *)(((char *)(v12)) + v20);
            if (v14 == v13) {
                v23 = v13;
                goto continue_b27;
            }
            v23 = v14 + 1;
            for (;;) {
                v24 = v23 == v13;
                if (v23 >= v13) {
                    if (v24) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v12)) + (uint64_t)(v23 >> 4) * 80 + (v23 & 0xf)))) goto continue_b27;
                v23 = v23 + 1;
            }
            v23 = v13;
        continue_b27:
            v20 = (uint64_t)(v23 >> 4) * 80 + ((uint64_t)(v23 & 0xf) << 2) + 16;
            v14 = v23;
        } while (v20 != v19);
        v12 = *(ptr_u *)&local_38[8];
        v18 = *(uint32_u *)local_38;
    }
    if (v18 != 0) {
        v25 = v18;
        v26 = (v25 << 4) + (v25 << 6);
        v27 = 0;
        do {
            v28 = ((char *)(v12)) + v27;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v28)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v28)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v28)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v28)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v28)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v28)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v28)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v28)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v28)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v28)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v28)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v28)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v28)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v28)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v28)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v27 = v27 + 80;
        } while (v26 != v27);
        v12 = *(ptr_u *)&local_38[8];
    }
    *(uint32_u *)&local_38[4] = 0;
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    return;
}

void sub_144828bf0(struct class_14667fd18 *a1)
{
    a1->f0x7c_8 = a1->f0x7c_8 | 1;
    return;
}

void sub_144828c00(struct class_14667fd18 *a1)
{
    uint64_t rdx;
    void *v1, *v3, *v7, *v12;
    uint32_t v2, v4, v6, v11, v14;
    uint64_t v5, v8, v9, v10, v13, v15, v16;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_70[12];
    uint8_t local_60[12];
    uint8_t local_50[12];

    *(uint128_t *)local_98 = 0;
    *(uint128_t *)local_88 = 0;
    v1 = (void *)a1->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 6)(v1, local_88, local_98);
    }
    v2 = (uint32_t)sub_140efa9a0(a1->f0x7a_16);
    if (a1->f0x54_32 >= v2) {
        v3 = (void *)a1->f0x58_64;
    } else if (a1->f0x50_32 >= v2) {
        v3 = (void *)a1->f0x58_64;
    } else {
        v3 = (void *)sub_144d9c140(4, v2 << 2);
        v4 = a1->f0x54_32;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            memcpy(v3, ((void *)(a1->f0x58_64)), (uint64_t)v4 << 2);
        }
        v5 = a1->f0x58_64;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            sub_144d9c130(v5);
        }
        a1->f0x58_64 = (uint64_t)v3;
        a1->f0x50_32 = v2;
    }
    a1->f0x54_32 = v2;
    v6 = a1->f0x34_32;
    if (v6 != 0) {
        v7 = (void *)a1->f0x38_64;
        v8 = (uint64_t)v6 << 3;
        v9 = 0;
        do {
            v10 = *(uint64_u *)&local_98[8];
            v11 = *(uint32_u *)&local_98[4];
            v12 = *(ptr_u *)(((char *)(v7)) + v9);
            v13 = *(uint64_u *)&local_88[8];
            *(ptr_u *)local_50 = v3;
            *(uint32_u *)&local_50[8] = v2;
            *(uint64_u *)local_60 = v10;
            *(uint32_u *)&local_60[8] = v11;
            v14 = *(uint32_u *)&local_88[4];
            *(uint64_u *)local_70 = v13;
            *(uint32_u *)&local_70[8] = v14;
            VCALL(v12, 7)(v12, rdx, local_70, local_60, local_50);
            v9 = v9 + 8;
        } while (v8 != v9);
    }
    *(uint32_u *)&local_98[4] = 0;
    v15 = *(uint64_u *)&local_98[8];
    if (__builtin_expect(!!(v15 != 0), 0)) {
        sub_144d9c130(v15);
    }
    *(uint32_u *)&local_88[4] = 0;
    v16 = *(uint64_u *)&local_88[8];
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    return;
}

struct s_144828d70_0 *sub_144828d70(struct s_144828d70_0 *a1, struct s_144828d70_1 *a2, int32_t a3)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_c;

    if ((int32_t)a2->f0xc_32 <= a3) {
        v1 = 0xffffffff;
        v2 = 0;
    } else {
        v2 = sub_140047dc0(((struct s_14002cb00_35 *)(a2->f0x0_64)), *(uint32_u *)(a2->f0x10_64 + ((uint64_t)(uint32_t)a3 << 2)), &local_c);
        if ((uint8_t)v2 == 0) {
            v1 = 0xffffffff;
        } else {
            v1 = local_c;
        }
    }
    a1->f0x0_32 = v1;
    a1->f0x4_8 = v2;
    return a1;
}

void sub_144828dc0(struct s_144828dc0_0 *a1, struct s_144828dc0_1 *a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_64 = a2->f0x0_64;
    *(uint128_u *)&a1->f0x8_32 = 0;
    v1 = a2->f0xc_32;
    if (v1 != 0) {
        v3 = (uint64_t)v1 << 2;
        v2 = (void *)a2->f0x10_64;
        v4 = (void *)sub_144d9c140(4, v3);
        a1->f0x10_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        a1->f0x8_32 = v1;
        memcpy(v4, v2, v3);
        a1->f0xc_32 = v1;
    }
    return;
}

void sub_144828e40(struct class_14667fd18 *a1, void *a2)
{
    void *v1, *v4, *v9, *v14, *v16, *v24;
    uint64_t v2, v17, v20, v21, v23, v27;
    uint32_t v3, v5, v7, v8, v11, v12, v13, v15, v18, v19, v22, v25, v26;
    uint128_t v6, v10;
    uint32_t local_4c;
    uint8_t local_48[17];

    v1 = *(ptr_u *)a2;
    v2 = VCALL(v1, 15)(v1);
    v3 = a1->f0x40_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x48_64;
        v5 = v3 - 1;
        v6 = (uint8_t)v2 & 0x7f;
        v7 = (uint32_t)v2 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v4)) + (uint64_t)v8 * 144;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 3) + 16) == (uint32_t)v2) {
                        if ((v13 | (v8 << 4)) == -1) goto break_b9;
                        v14 = *(ptr_u *)a2;
                        if (v14 == NULL) {
                            return;
                        }
                        VCALL(v14, 2)(v14, 1); return;
                    }
                    v15 = (v12 - 1) & v12;
                    v12 = v15;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b9:
    v16 = *(ptr_u *)a2;
    v17 = VCALL(v16, 8)(v16);
    v18 = a1->f0x34_32;
    if ((uint8_t)v17 != 0) {
        a1->f0x70_32 = v18;
    }
    local_4c = v2;
    sub_1410872a0(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 64)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
    if (*(uint8_t *)&local_48[16] == 1) {
        v19 = *(uint32_u *)&local_48[12];
        v20 = (uint64_t)(v19 >> 4) * 144 + *(uint64_u *)local_48 + ((uint64_t)(v19 & 0xf) << 3);
        *(uint32_u *)(v20 + 16) = v2;
        *(uint32_u *)(v20 + 20) = v18;
    }
    v21 = *(uint64_u *)a2;
    *(uint64_u *)a2 = 0;
    v22 = a1->f0x34_32;
    if (v22 != a1->f0x30_32) {
        v23 = v22;
        v24 = (void *)a1->f0x38_64;
    } else {
        v25 = (v22 > 1 ? v22 >> 1 : 1) + v22;
        v24 = (void *)sub_144d9c140(8, (uint64_t)v25 << 3);
        v26 = a1->f0x34_32;
        if (v26 != 0) {
            memcpy(v24, ((void *)(a1->f0x38_64)), (uint64_t)v26 << 3);
        }
        v27 = a1->f0x38_64;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
        a1->f0x38_64 = (uint64_t)v24;
        a1->f0x30_32 = v25;
        v23 = a1->f0x34_32;
    }
    a1->f0x34_32 = v23 + 1;
    *(uint64_u *)(((char *)(v24)) + ((uint64_t)(uint32_t)v23 << 3)) = v21;
    sub_144823a70(a1);
    v14 = *(ptr_u *)a2;
    if (v14 == NULL) {
        return;
    }
    VCALL(v14, 2)(v14, 1); return;
}

void class_1466803a0::vf9(float a2, float a3)
{
    this->f0x58_32 = as_u32(a2);
    this->f0x5c_32 = as_u32(a3);
    this->f0x60_32 = this->f0x60_32 + 1;
    return;
}

struct class_146680580 *class_146680580::deleting_dtor(uint32_t a2)
{
    uint32_t v1;
    struct s_140993d40_0 *v2;
    uint64_t v3;

    v1 = this->f0xd4_32;
    if (v1 != 0) {
        v2 = ((struct class_146699e40 *)(((char *)((void *)this)) + 288));
        v3 = (uint64_t)v1 * 560;
        do {
            sub_140993d40(v2);
            v2 = ((struct class_146699e40 *)(((char *)((void *)v2)) + 560));
            v3 = v3 - 560;
        } while (v3 != 0);
    }
    this->f0xd0_64 = 2;
    this->vt = ((struct class_146680580_vtbl *)((void *)&g_146680320));
    sub_14521d280(((struct s_140b0ad20_0 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

uint64_t class_146680580::vf2()
{
    return ((uint64_t)(this->vf1(0)));
}

void *class_146680580::vf3(void *a2, uint128_t a3, struct s_140006c10_32 *a4)
{
    struct s_144826f20_0 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint8_t local_78[64];

    v1 = ((struct s_144826f20_0 *)(*(ptr_u *)(this->f0xc0_64 + 72)));
    if (v1 == NULL) {
        *(uint64_u *)a2 = 0;
        *(uint64_u *)(((char *)(a2)) + 8) = 0x3f80000000000000;
        *(uint128_t *)(((char *)(a2)) + 16) = 0;
    } else {
        v2 = *(uint128_t *)a4;
        v3 = a4->f0xc_32;
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = v_fadd32x4(v2, v2);
        v6 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v7 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
        v8 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v9 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
        v10 = v_fmuladd32x4(v7, v5, v_fmul32x4(v8, v4));
        v11 = v_fmuladd32x4(v_fneg32x4(v4), v9, v_fmul32x4(v6, v5));
        v12 = v_fmuladd32x4(v_fneg32x4(v9), v7, v_fneg32x4(v_fmuladd32x4(v6, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)&local_78[48] = *(uint128_t *)(((char *)((void *)a4)) + 16);
        *(uint128_t *)local_78 = v_shuffle32x4(v11, v_shuffle32x4(v12, v10, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_78[16] = v_shuffle32x4(v_shuffle32x4(v11, v12, 0, 5, 2, 3), v10, 0, 1, 6, -1);
        *(uint128_t *)&local_78[32] = v_shuffle32x4(v_shuffle32x4(v10, v11, 0, 5, 2, 3), v12, 0, 1, 6, -1);
        sub_144826f20(v1, a2, a3, ((struct s_140118050_0 *)(local_78)));
    }
    return a2;
}

void *class_146680580::vf4(void *a2, uint128_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22;
    uint64_t v11, v23;
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];

    *(v256_u *)local_c8 = *(v256_u *)&g_14614f7a0;
    sub_140276e60(((struct s_140034e90_1 *)(*(uint64_u *)(this->f0xc0_64 + 40))), 0x7e58c0a0, 0x103ca38a, 0, ((uint64_t)(local_c8)), 1);
    v1 = *(uint128_t *)&local_c8[16];
    v2 = *(uint128_t *)local_c8;
    v3 = *(uint32_u *)&local_c8[12];
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = *(uint32_u *)local_c8;
    v6 = *(uint32_u *)&local_c8[4];
    v7 = *(uint32_u *)&local_c8[8];
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)local_e8 = v2;
    v9 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8);
    v10 = v_fround_rtz32x4(v_fmul32x4(v9, v1));
    v11 = v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
    *(uint128_t *)&local_e8[16] = v_shuffle32x4(v_shuffle32x4(v1, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v1), 4, 5, 2, 3), ((uint128_t)v11 << 64) | v11, 0, 1, 2, 4);
    this->vf3(local_108, insert128(a3, as_u32(as_f32((uint32_t)a3) - this->f0x58_f32), 0, 32), ((struct s_140006c10_32 *)(local_e8)));
    v12 = *(uint128_t *)&local_108[16];
    v13 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v14 = *(uint128_t *)local_108;
    v15 = v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7));
    v16 = v_fmuladd32x4(v15, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v13, v_shuffle32x4(v12, v12, 2, 0, 5, 7)));
    v17 = v_fadd32x4(v16, v16);
    v18 = v_fadd32x4(v_fmuladd32x4(v4, v17, v_fadd32x4(v1, v12)), v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v13)));
    v19 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
    v20 = v_shuffle32x4(v19, v14, 0, 5, 2, 7);
    v21 = v_shuffle32x4(v19, v14, 4, 1, 2, 7);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v21, v21, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle64x2(v14, v19, 1, 2), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v20, v20, 3, 2, 5, 4), v_fmul32x4(v4, v14))));
    v22 = v_fround_rtz32x4(v_fmul32x4(v9, v18));
    v23 = v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
    *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), ((uint128_t)v23 << 64) | v23, 0, 1, 2, 4);
    return a2;
}

void class_146680580::vf10()
{
    ((struct class_146680320 *)((struct class_146680320 *)this))->vf10();
    this->f0xb0_32 = 0xffffffff;
    this->f0xa0_32 = 0xbf800000;
    return;
}

struct class_146680440 *class_146680440::ctor(uint64_t a2)
{
    uint64_t v1;
    void *v2;

    ((struct class_146680320 *)((struct class_146680320 *)this))->ctor(1, a2);
    this->f0xa0_32 = 0xbf800000;
    this->f0xb0_32 = 0xffffffff;
    this->f0xc0_64 = 0;
    sub_1448294c0(((struct s_1448294c0_0 *)(((char *)((void *)this)) + 208)));
    v1 = 4624;
    do {
        v2 = ((char *)((void *)this)) + v1;
        *(uint32_u *)(((char *)(v2)) - 16) = 0xbf800000;
        *(uint32_u *)v2 = 0xffffffff;
        v1 = v1 + 64;
    } while (v1 != 0x3210);
    *(uint64_u *)(((char *)((void *)this)) + 0x31e0) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 0x31e8) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 0x31f0) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 0x3200) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 0x3208) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 0x3210) = 0;
    this->vt = ((struct class_146680440_vtbl *)((void *)&g_146680440));
    this->f0x3220_64 = 0;
    return this;
}

struct s_1448294c0_0 *sub_1448294c0(struct s_1448294c0_0 *a1)
{
    *(uint128_t *)a1 = 0;
    a1->f0x30_32 = 0xbf800000;
    sub_144e3f570(((struct s_140034e90_1 *)(((char *)((void *)a1)) + 64)));
    sub_140328550(((struct class_146699e40 *)(((char *)((void *)a1)) + 128)));
    a1->f0x260_32 = 0xffffffff;
    a1->f0x264_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 624) = 0;
    a1->f0x2a0_32 = 0xbf800000;
    sub_144e3f570(((struct s_140034e90_1 *)(((char *)((void *)a1)) + 688)));
    sub_140328550(((struct class_146699e40 *)(((char *)((void *)a1)) + 752)));
    a1->f0x4d0_32 = 0xffffffff;
    a1->f0x4d4_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1248) = 0;
    a1->f0x510_32 = 0xbf800000;
    sub_144e3f570(((struct s_140034e90_1 *)(((char *)((void *)a1)) + 1312)));
    sub_140328550(((struct class_146699e40 *)(((char *)((void *)a1)) + 1376)));
    a1->f0x740_32 = 0xffffffff;
    a1->f0x744_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1872) = 0;
    a1->f0x780_32 = 0xbf800000;
    sub_144e3f570(((struct s_140034e90_1 *)(((char *)((void *)a1)) + 1936)));
    sub_140328550(((struct class_146699e40 *)(((char *)((void *)a1)) + 2000)));
    a1->f0x9b0_32 = 0xffffffff;
    a1->f0x9b4_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 2496) = 0;
    a1->f0x9f0_32 = 0xbf800000;
    sub_144e3f570(((struct s_140034e90_1 *)(((char *)((void *)a1)) + 2560)));
    sub_140328550(((struct class_146699e40 *)(((char *)((void *)a1)) + 2624)));
    a1->f0xc20_32 = 0xffffffff;
    a1->f0xc24_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 3120) = 0;
    a1->f0xc60_32 = 0xbf800000;
    sub_144e3f570(((struct s_140034e90_1 *)(((char *)((void *)a1)) + 3184)));
    sub_140328550(((struct class_146699e40 *)(((char *)((void *)a1)) + 3248)));
    a1->f0xe90_32 = 0xffffffff;
    a1->f0xe94_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 3744) = 0;
    a1->f0xed0_32 = 0xbf800000;
    sub_144e3f570(((struct s_140034e90_1 *)(((char *)((void *)a1)) + 3808)));
    sub_140328550(((struct class_146699e40 *)(((char *)((void *)a1)) + 3872)));
    a1->f0x1100_32 = 0xffffffff;
    a1->f0x1104_8 = 0;
    return a1;
}

void sub_144829650(struct class_146680440 *a1, uint64_t a2, uint64_t a3)
{
    struct class_14655f2f0 *v1;
    uint128_t v2, v3, v4, v5, v7, v8;
    uint64_t v6, v9;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = ((struct class_14655f2f0 *)(*(ptr_u *)(a1->f0x3220_64 + 8)));
    sub_141b94330(&local_68, v1, a3, 0);
    sub_140e57ce0(&local_78, v1);
    v2 = local_68;
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)(((char *)((void *)a1)) + 0x31e0) = local_78;
    v4 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3);
    v5 = v_fround_rtz32x4(v_fmul32x4(v4, v2));
    v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
    *(uint128_t *)(((char *)((void *)a1)) + 0x31f0) = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v6 << 64) | v6, 0, 1, 2, 4);
    sub_141b94330(&local_88, v1, __noarg, 0);
    sub_140e57ce0(&local_98, v1);
    v7 = local_88;
    *(uint128_t *)(((char *)((void *)a1)) + 0x3200) = local_98;
    v8 = v_fround_rtz32x4(v_fmul32x4(v4, v7));
    v9 = v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
    *(uint128_t *)(((char *)((void *)a1)) + 0x3210) = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), ((uint128_t)v9 << 64) | v9, 0, 1, 2, 4);
    return;
}

struct class_146680440 *class_146680440::deleting_dtor(uint32_t a2)
{
    sub_14482acc0(((struct class_146680320 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

uint64_t class_1466803a0::sub_1448297d0()
{
    uint64_t rdx;
    uint128_t v1;

    v1 = this->vt->vf14(this, rdx);
    return this->vt->vf2(this, v1);
}

uint64_t class_1466803a0::sub_144829800(uint128_t a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4;
    uint32_t v5;
    struct s_144829800_32 *v6, *v8, *v10, *v12, *v14, *v16, *v18;
    float v7, v9, v11, v13, v15, v17, v19;
    int32_t v20, v21, v23, v24, v26, v27, v29, v30, v31, v33;
    bool v22, v25, v28, v32, v34;

    v1 = this->vt->vf8__purecall(this);
    v2 = this->vt->vf7__purecall(this);
    if ((uint8_t)v1 == 0) {
        a2 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(v2, as_u32(f32_min_x86(as_f32((uint32_t)v2), as_f32((uint32_t)a2))), 0, 32);
    } else if (0.0f > as_f32((uint32_t)a2) || !(as_f32((uint32_t)v2) > as_f32((uint32_t)a2))) {
        v3 = fmodf(a2, v2);
        v4 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.0f), 0, 32), insert128(v3, as_u32(as_f32((uint32_t)v3) + as_f32((uint32_t)v2)), 0, 32), v3);
        a2 = insert128(v4, (uint32_t)-(int32_t)!(as_f32((uint32_t)v4) < 0.0f), 0, 32) & (insert128(v2, (uint32_t)-(int32_t)!(as_f32((uint32_t)v2) <= as_f32((uint32_t)v4)), 0, 32) & v4);
    }
    v5 = this->f0x60_32;
    v6 = ((struct s_141435150_0 *)(((char *)((void *)this)) + 208));
    v7 = this->f0x100_f32 - as_f32((uint32_t)a2);
    if (__builtin_expect(!!(0.004166667f >= f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7)), 0)) {
        v6->f0x260_32 = v5;
        return (uint64_t)v6;
    }
    v8 = ((struct s_141435150_0 *)(((char *)((void *)this)) + 832));
    v9 = this->f0x370_f32 - as_f32((uint32_t)a2);
    if (0.004166667f >= f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9)) {
        v6 = v8;
    } else {
        v10 = ((struct s_141435150_0 *)(((char *)((void *)this)) + 1456));
        v11 = this->f0x5e0_f32 - as_f32((uint32_t)a2);
        if (0.004166667f >= f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11)) {
            v6 = v10;
        } else {
            v12 = ((struct s_141435150_0 *)(((char *)((void *)this)) + 2080));
            v13 = this->f0x850_f32 - as_f32((uint32_t)a2);
            if (0.004166667f >= f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13)) {
                v6 = v12;
            } else {
                v14 = ((struct s_141435150_0 *)(((char *)((void *)this)) + 2704));
                v15 = this->f0xac0_f32 - as_f32((uint32_t)a2);
                if (0.004166667f >= f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15)) {
                    v6 = v14;
                } else {
                    v16 = ((struct s_141435150_0 *)(((char *)((void *)this)) + 3328));
                    v17 = this->f0xd30_f32 - as_f32((uint32_t)a2);
                    if (__builtin_expect(!!(0.004166667f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v17) ^ u128(0x8000000080000000, 0x8000000080000000))), v17)), 0)) {
                        v6 = v16;
                    } else {
                        v18 = ((struct s_141435150_0 *)(((char *)((void *)this)) + 3952));
                        v19 = this->f0xfa0_f32 - as_f32((uint32_t)a2);
                        if (!(0.004166667f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v19) ^ u128(0x8000000080000000, 0x8000000080000000))), v19))) {
                            v20 = this->f0x330_32;
                            v21 = this->f0x5a0_32;
                            v22 = v21 < v20;
                            v23 = v22 ? v21 : v20;
                            v24 = this->f0x810_32;
                            v25 = v24 < v23;
                            v26 = this->f0xa80_32;
                            v27 = v25 ? v24 : v23;
                            v28 = v26 < v27;
                            v29 = this->f0xcf0_32;
                            v30 = v28 ? v26 : v27;
                            v31 = this->f0xf60_32;
                            v32 = v29 < v30;
                            v33 = v32 ? v29 : v30;
                            v34 = v31 < v33;
                            v6 = (struct s_144829800_32 *)((int32_t)this->f0x11d0_32 < (v34 ? v31 : v33) ? (uint64_t)v18 : (v34 ? (uint64_t)v16 : (v32 ? (uint64_t)v14 : (v28 ? (uint64_t)v12 : (v25 ? (uint64_t)v10 : (v22 ? (uint64_t)v8 : (uint64_t)v6))))));
                            this->vt->vf17__purecall(this, v6, a2, (uint32_t)v29);
                            return (uint64_t)v6;
                        }
                        v6 = v18;
                    }
                }
            }
        }
    }
    v6->f0x260_32 = v5;
    return (uint64_t)v6;
}

void *class_1466803a0::sub_144829a60(void *a2, uint128_t a3, struct s_14007c4d0_32 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21,
        v22, v23, v24, v25, v26;
    uint64_t v20;
    uint128_t local_78;
    uint8_t local_68[32];

    this->vt->vf4(this, local_68, insert128(a3, as_u32(as_f32((uint32_t)a3) + this->f0x58_f32), 0, 32));
    v1 = *(uint128_t *)&local_68[16];
    v2 = *(uint128_t *)(((char *)((void *)a4)) + 16);
    local_78 = v_sub16x8(v1, v2);
    v3 = v_shuffle32x4(v_fsub32x4(v1, v2), local_78, 0, 1, 2, 7);
    v4 = *(uint128_t *)a4;
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v5, v5, 1, 3), v3);
    v7 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v9 = v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7));
    v10 = v_fmuladd32x4(v9, v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7), v8));
    v11 = v_fadd32x4(v10, v10);
    v12 = a4->f0xc_32;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = a4->f0x8_32;
    v15 = v_fadd32x4(v_fmuladd32x4(v13, v11, v6), v_fmuladd32x4(v9, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v8)));
    v16 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v17 = a4->f0x4_32;
    v18 = v_fround_rtz32x4(v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16)));
    v19 = a4->f0x0_32;
    v20 = v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
    v21 = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), ((uint128_t)v20 << 64) | v20, 0, 1, 2, 4);
    v22 = *(uint128_t *)local_68;
    v23 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
    v24 = v_shuffle32x4(v23, v22, 0, 5, 2, 7);
    v25 = v_shuffle32x4(v23, v22, 4, 1, 2, 7);
    v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0)), v_shuffle32x4(v25, v25, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle64x2(v22, v23, 1, 2), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v24, v24, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v22, v13))))));
    *(uint128_t *)(((char *)(a2)) + 16) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v26, v26, 1, 3), v21);
    return a2;
}

void *class_1466803a0::sub_144829c00(void *a2, uint128_t a3)
{
    struct class_1466803a0 *self = this;
    struct s_144829c00_32 *v1, *v8;
    uint32_t v2, v14;
    uint64_t v3, v6, v36, v60, v76, v98, v118;
    float v4, v13;
    void *v5, *v83;
    int32_t v7, v9;
    bool v10;
    uint128_t v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v77, v78, v79, v80, v81, v82, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v117, v119, v120, v121, v122, v123, v124, v125, v126,
        v127;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[32];

    v1 = ((struct s_14385b3c0_33 *)(((char *)((void *)self)) + 4576));
    v2 = self->f0x60_32;
    v3 = 0;
    for (;;) {
        v4 = *(float_u *)(((char *)((void *)self)) + v3 + 4608) - as_f32((uint32_t)a3);
        if (0.004166667f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4)) {
            v5 = ((char *)((void *)v1)) + v3;
            *(uint32_u *)(((char *)(v5)) + 48) = v2;
            *(v256_u *)a2 = *(v256_u *)v5;
            break;
        }
        if (v3 == 8128) {
            v6 = 0;
            v7 = 0x7fffffff;
            v8 = v1;
            do {
                v9 = *(uint32_u *)(((char *)((void *)self)) + v6 + 4624);
                v10 = v9 < v7;
                v8 = (struct s_144829c00_32 *)(v10 ? (uint64_t)v1 + v6 : (uint64_t)v8);
                v6 = v6 + 64;
                v7 = v10 ? v9 : v7;
            } while (v6 != 8192);
            v11 = self->vt->vf7__purecall(self, 0.004166667f);
            if (((uint8_t (*)(FD_ANYARGS))self->vt->vf8__purecall)(self)   == 0) {
                v12 = ~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32) & insert128(v11, as_u32(f32_min_x86(as_f32((uint32_t)v11), as_f32((uint32_t)a3))), 0, 32);
                v13 = 0.0f;
            } else if (1e-6f > f32_max_x86(as_f32((uint32_t)(v11 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v11))) {
                v12 = 0;
                v13 = 0.0f;
            } else if (0.0f > as_f32((uint32_t)a3) || as_f32((uint32_t)a3) >= as_f32((uint32_t)v11)) {
                v13 = f32_round_floor(as_f32((uint32_t)a3) / as_f32((uint32_t)v11));
                v12 = insert128(v11, as_u32(f32_fma(-v13, as_f32((uint32_t)v11), as_f32((uint32_t)a3))), 0, 32);
            } else {
                v12 = a3;
                v13 = 0.0f;
            }
            v8->f0x20_32 = a3;
            v8->f0x30_32 = self->f0x60_32;
            self->vt->vf18__purecall(self, local_e8, v12);
            *(v256_u *)v8 = *(v256_u *)local_e8;
            v14 = f32_to_i64_trunc(as_f32(as_u32(v13) & 0x7fffffff));
            if (__builtin_expect(!!(v14 != 0), 1)) {
                if (!(0.0f > v13)) {
                    v15 = *(uint128_t *)(((char *)((void *)self)) + 0x31f0);
                    v16 = *(uint128_t *)(((char *)((void *)self)) + 0x3210);
                    local_f8 = v_sub16x8(v16, v15);
                    v17 = v_shuffle32x4(v_fsub32x4(v16, v15), local_f8, 0, 1, 2, 7);
                    v18 = *(uint128_t *)&self->f0x3200_32;
                    v19 = self->f0x31e8_32;
                    v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v21 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v17);
                    v22 = *(uint128_t *)&self->f0x31e0_32;
                    v23 = v_shuffle32x4(v22 ^ u128(0x8000000080000000, 0x8000000080000000), v22, 0, 1, 2, 7);
                    v24 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
                    v25 = v_fneg32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7));
                    v26 = v_fmuladd32x4(v25, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v24));
                    v27 = v_fadd32x4(v26, v26);
                    v28 = self->f0x31ec_32;
                    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
                    v30 = self->f0x31e4_32;
                    v31 = v_fadd32x4(v_fmuladd32x4(v29, v27, v21), v_fmuladd32x4(v25, v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v24)));
                    v32 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v33 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32, v32);
                    v34 = v_fround_rtz32x4(v_fmul32x4(v31, v33));
                    v35 = self->f0x31e0_32;
                    v36 = v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
                    v37 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v38 = v_shuffle32x4(v37, v18, 0, 5, 2, 7);
                    v39 = v_shuffle32x4(v37, v18, 4, 1, 2, 7);
                    v40 = v_shuffle32x4(v_shuffle32x4(v31, v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), v31), 4, 5, 2, 3), ((uint128_t)v36 << 64) | v36, 0, 1, 2, 4);
                    v41 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0)), v_shuffle32x4(v39, v39, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle64x2(v18, v37, 1, 2), v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v38, v38, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v18, v29))))));
                } else {
                    v15 = *(uint128_t *)(((char *)((void *)self)) + 0x31f0);
                    v42 = *(uint128_t *)(((char *)((void *)self)) + 0x3210);
                    local_108 = v_sub16x8(v15, v42);
                    v43 = v_shuffle32x4(v_fsub32x4(v15, v42), local_108, 0, 1, 2, 7);
                    v44 = self->f0x3208_32;
                    v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v46 = v_fmuladd32x4(v_shuffle64x2(v45, v45, 1, 3), 0x4200000042000000, v43);
                    v47 = *(uint128_t *)&self->f0x3200_32;
                    v22 = *(uint128_t *)&self->f0x31e0_32;
                    v48 = v_shuffle32x4(v47 ^ u128(0x8000000080000000, 0x8000000080000000), v47, 0, 1, 2, 7);
                    v49 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
                    v50 = v_fneg32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7));
                    v51 = v_fmuladd32x4(v50, v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7), v49));
                    v52 = v_fadd32x4(v51, v51);
                    v53 = self->f0x320c_32;
                    v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
                    v55 = self->f0x3204_32;
                    v56 = v_fadd32x4(v_fmuladd32x4(v54, v52, v46), v_fmuladd32x4(v50, v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7), v49)));
                    v57 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v33 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v57), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v57, v57);
                    v58 = v_fround_rtz32x4(v_fmul32x4(v56, v33));
                    v59 = self->f0x3200_32;
                    v60 = v_truncsats32to16x4(v_ftosi_rtz32x4(v58));
                    v61 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v62 = v_shuffle32x4(v61, v22, 0, 5, 2, 7);
                    v63 = v_shuffle32x4(v61, v22, 4, 1, 2, 7);
                    v40 = v_shuffle32x4(v_shuffle32x4(v56, v_fmuladd32x4(v_fneg32x4(v58), u128(0x4200000042000000, 0x4200000042000000), v56), 4, 5, 2, 3), ((uint128_t)v60 << 64) | v60, 0, 1, 2, 4);
                    v41 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0)), v_shuffle32x4(v63, v63, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle64x2(v22, v61, 1, 2), v_fmuladd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle32x4(v62, v62, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v22, v54))))));
                }
                local_168 = u128(0x8000000080000000, 0x8000000080000000);
                local_158 = v22;
                local_148 = v15;
                v64 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v65 = v_fmuladd32x4(v_shuffle64x2(v64, v64, 1, 3), 0x4200000042000000, v40);
                v66 = v41 ^ u128(0x8000000080000000, 0x8000000080000000);
                v67 = v_shuffle32x4(v66, v41, 0, 5, 2, 7);
                v68 = v_shuffle32x4(v66, v41, 4, 1, 2, 7);
                do {
                    v69 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
                    v70 = v_fneg32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7));
                    v71 = v_fmuladd32x4(v70, v_shuffle32x4(v65, v65, 1, 2, 4, 7), v_fmul32x4(v69, v_shuffle32x4(v65, v65, 2, 0, 5, 7)));
                    v72 = v_fadd32x4(v71, v71);
                    v73 = v_shuffle32x4(v22, v22, 3, 3, 7, 7);
                    v74 = v_fadd32x4(v_fmuladd32x4(v73, v72, v65), v_fmuladd32x4(v70, v_shuffle32x4(v72, v72, 1, 2, 4, 7), v_fmul32x4(v69, v_shuffle32x4(v72, v72, 2, 0, 5, 7))));
                    v75 = v_fround_rtz32x4(v_fmul32x4(v33, v74));
                    v76 = v_truncsats32to16x4(v_ftosi_rtz32x4(v75));
                    v77 = v_shuffle32x4(v_shuffle32x4(v74, v_fmuladd32x4(v_fneg32x4(v75), u128(0x4200000042000000, 0x4200000042000000), v74), 4, 5, 2, 3), ((uint128_t)v76 << 64) | v76, 0, 1, 2, 4);
                    local_118 = v77;
                    v78 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v79 = v_shuffle32x4(v_fadd32x4(v77, v_fmuladd32x4(v_shuffle64x2(v78, v78, 1, 3), 0x4200000042000000, v15)), local_118, 0, 1, 2, 7);
                    v80 = v_fround_rtz32x4(v_fmul32x4(v79, v33));
                    v81 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v80));
                    v15 = v_shuffle32x4(v_shuffle32x4(v79, v_fmuladd32x4(v_fneg32x4(v80), u128(0x4200000042000000, 0x4200000042000000), v79), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v79), 0, 1, 2, 7);
                    v82 = (uint32_t)v22;
                    v22 = v_fmuladd32x4(v_shuffle32x4(v68, v68, 1, 0, 7, 6), v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle64x2(v41, v66, 1, 2), v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v67, v67, 3, 2, 5, 4), v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmul32x4(v73, v41))));
                    v14 = v14 - 1;
                } while (v14 != 0);
                v83 = ((char *)((void *)v8)) + 16;
                v84 = *(uint128_t *)v83;
                v85 = local_148;
                local_128 = v_sub16x8(v84, v85);
                v86 = v_shuffle32x4(v_fsub32x4(v84, v85), local_128, 0, 1, 2, 7);
                v87 = local_158;
                v88 = local_168;
                v89 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v86, v86, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v90 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v89, v89, 1, 3), v86);
                v91 = v_shuffle32x4(v88 ^ v87, v87, 0, 1, 2, 7);
                v92 = v_shuffle32x4(v91, v91, 1, 2, 4, 7);
                v93 = v_fneg32x4(v_shuffle32x4(v91, v91, 2, 0, 5, 7));
                v94 = v_fmuladd32x4(v93, v_shuffle32x4(v90, v90, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v90, v90, 2, 0, 5, 7), v92));
                v95 = v_fadd32x4(v94, v94);
                v96 = v_fadd32x4(v_fmuladd32x4(v93, v_shuffle32x4(v95, v95, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v95, v95, 2, 0, 5, 7), v92)), v_fmuladd32x4(v95, v_shuffle32x4(v87, v87, 3, 3, 7, 7), v90));
                v97 = v_fround_rtz32x4(v_fmul32x4(v96, v33));
                v98 = v_truncsats32to16x4(v_ftosi_rtz32x4(v97));
                v99 = v_shuffle32x4(v_shuffle32x4(v96, v_fmuladd32x4(v_fneg32x4(v97), u128(0x4200000042000000, 0x4200000042000000), v96), 4, 5, 2, 3), ((uint128_t)v98 << 64) | v98, 0, 1, 2, 4);
                *(uint128_t *)v83 = v99;
                v100 = *(uint128_t *)v8;
                v101 = self->f0x31ec_32;
                v102 = self->f0x31e0_32;
                v103 = self->f0x31e4_32;
                v104 = self->f0x31e8_32;
                v105 = v88 ^ v100;
                v106 = v_shuffle32x4(v105, v100, 0, 5, 2, 7);
                v107 = v_shuffle32x4(v105, v100, 4, 1, 2, 7);
                v108 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v99, v99, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v109 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v108, v108, 1, 3), v99);
                v110 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
                v111 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0)), v_shuffle32x4(v107, v107, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_shuffle64x2(v100, v105, 1, 2), v_fmuladd32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_shuffle32x4(v106, v106, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v100))))));
                v112 = v_fneg32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7));
                v113 = v_fmuladd32x4(v112, v_shuffle32x4(v109, v109, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v109, v109, 2, 0, 5, 7), v110));
                *(uint128_t *)v8 = v111;
                v114 = v_fadd32x4(v113, v113);
                v115 = v_shuffle32x4(v22, v22, 3, 3, 7, 7);
                v116 = v_fadd32x4(v_fmuladd32x4(v112, v_shuffle32x4(v114, v114, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v114, v114, 2, 0, 5, 7), v110)), v_fmuladd32x4(v115, v114, v109));
                v117 = v_fround_rtz32x4(v_fmul32x4(v116, v33));
                v118 = v_truncsats32to16x4(v_ftosi_rtz32x4(v117));
                v119 = v_shuffle32x4(v_shuffle32x4(v116, v_fmuladd32x4(v_fneg32x4(v117), u128(0x4200000042000000, 0x4200000042000000), v116), 4, 5, 2, 3), ((uint128_t)v118 << 64) | v118, 0, 1, 2, 4);
                local_138 = v119;
                v120 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v121 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v120, v120, 1, 3), v15), v119), local_138, 0, 1, 2, 7);
                v122 = v_fround_rtz32x4(v_fmul32x4(v121, v33));
                v123 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v122));
                v124 = (uint32_t)v22;
                *(uint128_t *)v83 = v_shuffle32x4(v_shuffle32x4(v121, v_fmuladd32x4(v_fneg32x4(v122), u128(0x4200000042000000, 0x4200000042000000), v121), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v121), 0, 1, 2, 7);
                v125 = v88 ^ v111;
                v126 = v_shuffle32x4(v125, v111, 0, 5, 2, 7);
                v127 = v_shuffle32x4(v125, v111, 4, 1, 2, 7);
                *(uint128_t *)v8 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_shuffle32x4(v127, v127, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_shuffle64x2(v111, v125, 1, 2), v_fmuladd32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_shuffle32x4(v126, v126, 3, 2, 5, 4), v_fmul32x4(v111, v115))));
            }
            *(uint128_u *)a2 = *(uint128_u *)v8;
            *(uint128_u *)(((char *)(a2)) + 16) = *(uint128_u *)(((char *)((void *)v8)) + 16);
            break;
        }
        v3 = v3 + 64;
    }
    return a2;
}

void *class_1466803a0::sub_14482a460(void *a2)
{
    struct s_14482a460_32 *v1;
    struct s_1400746e0_0 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[12];
    uint8_t local_38[12];

    v1 = (struct s_14482a460_32 *)this->vt->vf1(this, 0);
    if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(v1->f0x8_64)), 0xbad1f873, &local_4c) != 0) {
        if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(v1->f0x8_64)), 0xb0cf01c3, &local_50) != 0) {
            v2 = (struct s_1400746e0_0 *)v1->f0x8_64;
            sub_144e1ecf0(v2, local_38, local_4c);
            sub_144e1ecf0(v2, local_48, local_50);
            v3 = *(uint128_t *)(((char *)((void *)v1)) + 16);
            v4 = (uint128_t)as_u32((*(float_u *)&local_48[8] + *(float_u *)&local_38[8]) * 0.5f);
            v5 = v_shuffle32x4(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v3, 0, 1, 2, 7);
            v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
            v7 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
            v8 = v_fmuladd32x4(v7, v_shuffle32x4(v4, v4, -1, 4, -1, -1), v_fmul32x4(v_shuffle32x4(0, v4, 4, 1, 2, 3), v6));
            v9 = v_fadd32x4(v8, v8);
            v10 = v1->f0x1c_32;
            v11 = v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v4, v4, -1, -1, 4, -1)), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
            *(uint128_t *)a2 = v11;
            return a2;
        }
    }
    v11 = u128(0x3f80000000000000, 0x0);
    *(uint128_t *)a2 = v11;
    return a2;
}

struct s_14482a580_1 *class_1466803a0::sub_14482a580(struct s_14482a580_1 *a2)
{
    struct s_14482a580_32 *v1;
    struct s_14482a580_33 *v2;
    float v3, v4, v5, v6, v7;

    v1 = (struct s_14482a580_32 *)this->vt->vf1(this, 0);
    v2 = (struct s_14482a580_33 *)this->vt->vf1(this, 0xffffffff);
    v3 = v2->f0x30_f32;
    v4 = v1->f0x30_f32;
    v5 = v4 - v3;
    if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000))), v5)) {
        v2 = (struct s_14482a580_33 *)this->vt->vf1(this, 1);
        v6 = v2->f0x30_f32;
        v7 = v1->f0x30_f32;
        v5 = v7 - v6;
        if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000))), v5)) {
            v2 = NULL;
            v5 = 0.0f;
        } else if (v7 > v6) {
            v5 = as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf7__purecall)(this)) + v5;
        }
    } else if (v3 > v4) {
        v5 = as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf7__purecall)(this)) + v5;
    }
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_f32 = v5;
    return a2;
}

uint64_t class_146680440::vf7()
{
    void *v1;

    v1 = *(ptr_u *)(this->f0x3220_64 + 8);
    return VCALL(v1, 4)(v1);
}

int8_t class_146680440::vf8()
{
    return *(uint8_t *)(this->f0x3220_64 + 20);
}

uint64_t class_1466803a0::sub_14482a690()
{
    uint64_t v1, v3;
    void *v2;

    ((struct class_146680580 *)((struct class_146680580 *)this))->vf10();
    this->f0x330_32 = 0xffffffff;
    this->f0x100_32 = 0xbf800000;
    this->f0x5a0_32 = 0xffffffff;
    this->f0x370_32 = 0xbf800000;
    this->f0x810_32 = 0xffffffff;
    this->f0x5e0_32 = 0xbf800000;
    this->f0xa80_32 = 0xffffffff;
    this->f0x850_32 = 0xbf800000;
    this->f0xcf0_32 = 0xffffffff;
    this->f0xac0_32 = 0xbf800000;
    this->f0xf60_32 = 0xffffffff;
    this->f0xd30_32 = 0xbf800000;
    this->f0x11d0_32 = 0xffffffff;
    this->f0xfa0_32 = 0xbf800000;
    v1 = 0;
    for (;;) {
        v2 = ((char *)((void *)this)) + v1;
        *(uint32_u *)(((char *)(v2)) + 4624) = 0xffffffff;
        *(uint32_u *)(((char *)(v2)) + 4608) = 0xbf800000;
        v3 = v1 + 64;
        if (v1 != 8128) {
            v1 = v3;
        } else {
            break;
        }
    }
    return v3;
}

uint64_t sub_14482a730(struct s_14482a730_0 *a1)
{
    return a1->f0x3220_64;
}

__regs_t class_1466803a0::sub_14482a740(int32_t a2)
{
    uint128_t xmm0;
    float v1;
    uint128_t v2, v5, v6, v7;
    uint64_t v3, v4;

    v1 = (float)a2 / this->f0x5c_f32 + this->f0x58_f32;
    v2 = insert128(xmm0, as_u32(v1), 0, 32);
    v3 = this->vt->vf8__purecall(this);
    v4 = this->vt->vf7__purecall(this,   &v5);
    if ((uint8_t)v3 == 0) {
        v2 = ~insert128(xmm0, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32) & insert128(v5, as_u32(f32_min_x86(as_f32((uint32_t)v5), v1)), 0, 32);
    } else if (0.0f > v1 || !(as_f32((uint32_t)v5) > v1)) {
        ((float (*)(FD_ANYARGS))fmodf)(v1, v5,   &v6);
        v7 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32), insert128(v6, as_u32(as_f32((uint32_t)v6) + as_f32((uint32_t)v5)), 0, 32), v6);
        v2 = insert128(v7, (uint32_t)-(int32_t)!(as_f32((uint32_t)v7) < 0.0f), 0, 32) & (insert128(v5, (uint32_t)-(int32_t)!(as_f32((uint32_t)v5) <= as_f32((uint32_t)v7)), 0, 32) & v7);
        v4 = __clobbered_rax;
    }
    return __regs(  v4,   v2);
}

uint64_t class_146680440::vf17(struct s_14482a800_1 *a2, float a3)
{
    uint64_t r8;
    struct s_14482a800_33 *v1;
    void *v2, *v3, *v4, *v8;
    uint64_t v5, v7, v12;
    struct s_140276e60_0 *v6;
    uint128_t v9, v10, v11;
    uint8_t local_58[32];

    v1 = ((struct s_1401f1940_35 *)(*(ptr_u *)(this->f0x8_64 + 32)));
    if (__builtin_expect(!!(a2->f0x264_8 == 0), 1)) {
        a2->f0x264_8 = 1;
        if (v1->f0x6c_16 != 0) {
            v2 = ((char *)((void *)a2)) + 128;
            sub_1400b8ca0(((struct class_146699e40 *)(v2)), v1, 0);
            a2->f0x8_64 = (uint64_t)v2;
            v3 = ((char *)((void *)this)) + 16;
            if (this->f0x40_32 == 0) {
                sub_14482aa90(((struct s_14482a800_32 *)(this->f0x8_64)), ((struct s_140075a70_38 *)(v3)));
            }
            v4 = ((char *)((void *)a2)) + 64;
            sub_14521d420(((struct s_140034e90_1 *)(v4)), ((struct s_140075a70_38 *)(v3)), 0, 0, 1);
            ((void (*)(FD_ANYARGS))sub_1453de6c0)(v4, v1, 0, &g_14abbebc8);
            v5 = *(uint64_u *)this->f0x3220_64;
            if (v5 == 0) {
                r8 = __clobbered_r8;
            } else {
                a2->f0x50_64 = v5;
                r8 = __clobbered_r8;
            }
        }
    }
    v6 = ((struct s_140034e90_1 *)(((char *)((void *)a2)) + 64));
    a2->f0x0_64 = (uint64_t)v6;
    a2->f0x30_32 = as_u32(a3);
    a2->f0x260_32 = this->f0x60_32;
    if (v1->f0x6c_16 == 0) {
        v7 = ((uint64_t)(this->vf18(local_58)));
        *(v256_u *)(((char *)((void *)a2)) + 16) = *(v256_u *)local_58;
    } else {
        sub_14521d490(((struct class_14655f2f0 *)(*(uint64_u *)(this->f0x3220_64 + 8))), v6, r8);
        v8 = ((char *)((void *)a2)) + 128;
        a2->f0x8_64 = (uint64_t)v8;
        ((void (*)(FD_ANYARGS))sub_144da5670)(a2->f0x0_64, v8, 0, &g_14abbebc8);
        sub_144da4db0(((struct class_146699e40 *)(v8)));
        *(v256_u *)local_58 = *(v256_u *)&g_14614f7a0;
        v7 = sub_140276e60(((struct s_140034e90_1 *)(a2->f0x0_64)), 0x7e58c0a0, 0x103ca38a, 0, ((uint64_t)(local_58)), 1);
        v9 = *(uint128_t *)&local_58[16];
        v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint128_t *)(((char *)((void *)a2)) + 16) = *(uint128_t *)local_58;
        v11 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), v9));
        v12 = v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
        *(uint128_t *)(((char *)((void *)a2)) + 32) = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), ((uint128_t)v12 << 64) | v12, 0, 1, 2, 4);
    }
    return v7;
}

void *class_146680440::vf18(void *a2)
{
    uint128_t xmm2;
    struct class_14655f2f0 *v1;
    uint128_t v2, v3, v4, v5, v6;
    uint64_t v7;
    uint128_t local_38;

    v1 = ((struct class_14655f2f0 *)(*(ptr_u *)(this->f0x3220_64 + 8)));
    v1->vt->vf4__purecall(v1,   &v2);
    v3 = (uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v2)) & insert128(xmm2, as_u32(as_f32((uint32_t)xmm2) / as_f32((uint32_t)v2)), 0, 32);
    sub_141b94330(&local_38, v1, __noarg, 0);
    ((int32_t (*)(FD_ANYARGS))sub_140e57ce0)(a2, v1, v3);
    v4 = local_38;
    v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v6 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5), v4));
    v7 = v_truncsats32to16x4(v_ftosi_rtz32x4(v6));
    *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v_shuffle32x4(v4, v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), v4), 4, 5, 2, 3), ((uint128_t)v7 << 64) | v7, 0, 1, 2, 4);
    return a2;
}

void sub_14482aa90(struct s_14482aa90_0 *a1, struct s_1403706f0_0 *a2)
{
    void *v1, *v4, *v8, *v11, *v15, *v16, *v20;
    uint32_t v2, v5, v6, v9, v12, v13, v17;
    uint64_t v3, v7, v10, v14, v18, v19;
    uint8_t local_98[16];
    uint64_t local_88;
    uint8_t local_80[32];
    uint8_t local_60[64];

    ((struct class_14667a8a0 *)((struct class_14667a8a0 *)local_60))->ctor(a1->f0x20_64);
    sub_144db8f30(((struct class_14667a880 *)(local_60)), a2);
    local_88 = (uint64_t)local_98;
    *(ptr_u *)local_80 = &local_88;
    *(uint128_t *)local_98 = 0;
    *(ptr_u *)&local_80[8] = (void *)sub_14482aca0;
    *(ptr_u *)&local_80[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    sub_144823860(((struct s_14031c590_0 *)(a1)), ((struct s_140007b80_0 *)(local_80)));
    v1 = (void *)a1->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 5)(v1, local_98);
    }
    v2 = *(uint32_u *)&local_98[4];
    if (v2 != *(uint32_u *)local_98) {
        v3 = v2;
        v4 = *(ptr_u *)&local_98[8];
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(4, ((uint64_t)v5 << 2) + ((uint64_t)v5 << 3));
        v6 = *(uint32_u *)&local_98[4];
        if (v6 != 0) {
            memcpy(v4, ((void *)(*(uint64_u *)&local_98[8])), ((uint64_t)v6 << 2) + ((uint64_t)v6 << 3));
        }
        v7 = *(uint64_u *)&local_98[8];
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(ptr_u *)&local_98[8] = v4;
        *(uint32_u *)local_98 = v5;
        v3 = *(uint32_u *)&local_98[4];
    }
    *(uint32_u *)&local_98[4] = v3 + 1;
    v8 = ((char *)(v4)) + (uint64_t)(uint32_t)v3 * 12;
    *(uint64_u *)v8 = 0xff8e853400000000;
    *(uint8_t *)(((char *)(v8)) + 8) = 2;
    v9 = *(uint32_u *)&local_98[4];
    if (v9 != *(uint32_u *)local_98) {
        v10 = v9;
        v11 = *(ptr_u *)&local_98[8];
    } else {
        v12 = (v9 > 1 ? v9 >> 1 : 1) + v9;
        v11 = (void *)sub_144d9c140(4, ((uint64_t)v12 << 2) + ((uint64_t)v12 << 3));
        v13 = *(uint32_u *)&local_98[4];
        if (v13 != 0) {
            memcpy(v11, ((void *)(*(uint64_u *)&local_98[8])), ((uint64_t)v13 << 2) + ((uint64_t)v13 << 3));
        }
        v14 = *(uint64_u *)&local_98[8];
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        *(ptr_u *)&local_98[8] = v11;
        *(uint32_u *)local_98 = v12;
        v10 = *(uint32_u *)&local_98[4];
    }
    *(uint32_u *)&local_98[4] = v10 + 1;
    v15 = ((char *)(v11)) + (uint64_t)(uint32_t)v10 * 12;
    *(uint64_u *)v15 = 0xff8e853400000000;
    *(uint8_t *)(((char *)(v15)) + 8) = 0;
    v16 = *(ptr_u *)&local_98[8];
    v17 = *(uint32_u *)&local_98[4];
    if (v17 != 0) {
        v18 = ((uint64_t)v17 << 2) + ((uint64_t)v17 << 3);
        v19 = 0;
        do {
            v20 = ((char *)(v16)) + v19;
            sub_1403706f0(a2, *(uint32_u *)(((char *)(v20)) + 4), *(uint32_u *)v20, *(uint8_t *)(((char *)(v20)) + 8));
            v19 = v19 + 12;
        } while (v18 != v19);
        v16 = *(ptr_u *)&local_98[8];
    }
    *(uint32_u *)&local_98[4] = 0;
    if (v16 != NULL) {
        sub_144d9c130(((uint64_t)(v16)));
    }
    return;
}

uint64_t sub_14482aca0(void *a1, void *a2)
{
    return VCALL(a2, 12)(a2, *(uint64_u *)a1);
}

void sub_14482acc0(struct class_146680320 *a1)
{
    sub_144e3f360(((struct s_140034e90_1 *)(((char *)((void *)a1)) + 272)));
    sub_144e3f360(((struct s_140034e90_1 *)(((char *)((void *)a1)) + 896)));
    sub_144e3f360(((struct s_140034e90_1 *)(((char *)((void *)a1)) + 1520)));
    sub_144e3f360(((struct s_140034e90_1 *)(((char *)((void *)a1)) + 2144)));
    sub_144e3f360(((struct s_140034e90_1 *)(((char *)((void *)a1)) + 2768)));
    sub_144e3f360(((struct s_140034e90_1 *)(((char *)((void *)a1)) + 3392)));
    sub_144e3f360(((struct s_140034e90_1 *)(((char *)((void *)a1)) + 4016)));
    ((struct class_146680320 *)(a1))->ctor_2(); return;
}

void class_146680320::ctor_2()
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7;

    v1 = ((char *)((void *)this)) + 272;
    this->vt = ((struct class_146680320_vtbl *)((void *)&g_1466803a0));
    sub_144e3f360(((struct s_140034e90_1 *)(v1)));
    v2 = ((char *)((void *)this)) + 896;
    sub_144e3f360(((struct s_140034e90_1 *)(v2)));
    v3 = ((char *)((void *)this)) + 1520;
    sub_144e3f360(((struct s_140034e90_1 *)(v3)));
    v4 = ((char *)((void *)this)) + 2144;
    sub_144e3f360(((struct s_140034e90_1 *)(v4)));
    v5 = ((char *)((void *)this)) + 2768;
    sub_144e3f360(((struct s_140034e90_1 *)(v5)));
    v6 = ((char *)((void *)this)) + 3392;
    sub_144e3f360(((struct s_140034e90_1 *)(v6)));
    v7 = ((char *)((void *)this)) + 4016;
    sub_144e3f360(((struct s_140034e90_1 *)(v7)));
    sub_140993d40(((struct class_146699e40 *)(((char *)((void *)this)) + 4080)));
    sub_144e3f350(((struct s_140034e90_1 *)(v7)));
    sub_140993d40(((struct class_146699e40 *)(((char *)((void *)this)) + 3456)));
    sub_144e3f350(((struct s_140034e90_1 *)(v6)));
    sub_140993d40(((struct class_146699e40 *)(((char *)((void *)this)) + 2832)));
    sub_144e3f350(((struct s_140034e90_1 *)(v5)));
    sub_140993d40(((struct class_146699e40 *)(((char *)((void *)this)) + 2208)));
    sub_144e3f350(((struct s_140034e90_1 *)(v4)));
    sub_140993d40(((struct class_146699e40 *)(((char *)((void *)this)) + 1584)));
    sub_144e3f350(((struct s_140034e90_1 *)(v3)));
    sub_140993d40(((struct class_146699e40 *)(((char *)((void *)this)) + 960)));
    sub_144e3f350(((struct s_140034e90_1 *)(v2)));
    sub_140993d40(((struct class_146699e40 *)(((char *)((void *)this)) + 336)));
    sub_144e3f350(((struct s_140034e90_1 *)(v1)));
    this->vt = ((struct class_146680320_vtbl *)((void *)&g_146680320));
    sub_14521d280(((struct s_140b0ad20_0 *)(((char *)((void *)this)) + 16))); return;
}

void sub_14482ae70(void *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint128_t v2;

    v1 = *(uint32_u *)a3;
    v2 = *(uint32_u *)(((char *)(a2)) + ((uint64_t)v1 << 2));
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v2, (uint128_t)*(uint32_u *)(((char *)(a2)) + ((uint64_t)(v1 + 1) << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(a2)) + ((uint64_t)(v1 + 2) << 2)), 0, 1, 4, 3), v2, 0, 1, 2, 4);
    *(uint32_u *)a3 = v1 + 3;
    return;
}

struct class_1466801b8 *class_1466801b8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_1466801b8::dtor()
{
    void *v1;
    struct class_1465a28b0 *v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11;

    this->vt = ((struct class_1466801b8_vtbl *)((void *)&g_1466801b8));
    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1, 1);
        this->f0x20_64 = 0;
    }
    v2 = (struct class_1465a28b0 *)this->f0x48_64;
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 1);
    }
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 368)));
    v3 = this->f0x178_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x178_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 352)));
    v4 = this->f0x168_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x168_64 = 0;
    v5 = this->f0x158_64;
    this->f0x154_32 = 0;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x150_32 = 0;
    this->f0x158_64 = 0;
    sub_14482b0a0(((struct s_14482b0a0_0 *)(((char *)((void *)this)) + 192)));
    this->f0xb4_32 = 0;
    v6 = this->f0xb8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 160)));
    v7 = this->f0xa8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0xa8_64 = 0;
    v8 = this->f0x98_64;
    this->f0x94_32 = 0;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    this->f0x74_32 = 0;
    v9 = this->f0x78_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    this->f0x64_32 = 0;
    v10 = this->f0x68_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x54_32 = 0;
    v11 = this->f0x58_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 56)));
    this->vt = ((struct class_1466801b8_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}

void sub_14482b0a0(struct s_14482b0a0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v8, v9, v12, v13;
    void *v6, *v10, *v11;
    uint32_t v7;

    a1->f0x64_32 = 0;
    v1 = a1->f0x68_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    a1->f0x54_32 = 0;
    v2 = a1->f0x58_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x44_32 = 0;
    v3 = a1->f0x48_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x34_32 = 0;
    v4 = a1->f0x38_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x24_32 = 0;
    v5 = a1->f0x28_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    v6 = (void *)a1->f0x18_64;
    v7 = a1->f0x14_32;
    if (v7 != 0) {
        v8 = (uint64_t)v7 << 4;
        v9 = 0;
        do {
            v10 = ((char *)(v6)) + v9;
            *(uint32_u *)(((char *)(v10)) + 4) = 0;
            v11 = ((char *)(v10)) + 8;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)v10 = 0;
            *(uint64_u *)v11 = 0;
            v9 = v9 + 16;
        } while (v8 != v9);
        v6 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v13 = a1->f0x8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

int8_t sub_14482b1e0(struct s_14482b1e0_0 *a1, uint32_t a2, struct s_14482b1e0_2 *a3)
{
    void *v1, *v3, *v6;
    uint32_t v2, v7, v10;
    uint64_t v4, v5, v8;
    float v9, v11, v12;

    v1 = (void *)a1->f0x18_64;
    if (*(uint32_u *)v1 > a2) {
        return 0;
    }
    v2 = a1->f0x14_32;
    if (*(uint32_u *)(((char *)(v1)) + ((uint64_t)(v2 - 1) << 2)) <= a2) {
        return 0;
    }
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = v2;
        v3 = v1;
        do {
            v5 = v4 >> 1;
            v6 = ((char *)(v3)) + (v5 << 2);
            v7 = *(uint32_u *)v6;
            v4 = v7 > a2 ? v5 : ~v5 + v4;
            v3 = (void *)(v7 <= a2 ? (uint64_t)v6 + 4 : (uint64_t)v3);
        } while ((int64_t)v4 > 0);
    }
    v8 = a1->f0x8_64 + (uint64_t)((uint32_t)(((uint64_t)v3 - (uint64_t)v1) >> 2) - 1) * 24;
    a3->f0x0_32 = *(uint16_u *)(v8 + 12);
    a3->f0x4_32 = *(uint32_u *)v3 - 1;
    v9 = *(float_u *)(v8 + 4);
    a3->f0xc_f32 = v9;
    v10 = *(uint32_u *)(((char *)(v3)) - 4);
    v12 = 1.0f / v9;
    v11 = *(float_u *)v8;
    a3->f0x8_f32 = f32_fma(v12, (float)(int64_t)(uint64_t)(a2 - v10), v11);
    a3->f0x10_f32 = v11;
    a3->f0x14_f32 = (float)(int64_t)(uint64_t)(~v10 + *(uint32_u *)v3) * v12;
    a3->f0x18_32 = *(uint32_u *)(v8 + 8);
    return 1;
}

int32_t sub_14482b2d0(void *a1, void *a2, uint64_t a3)
{
    return *(uint32_u *)(((char *)(a1)) + ((uint64_t)*(uint16_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)(a3 + 1) << 1)) << 2)) - *(uint32_u *)(((char *)(a1)) + ((uint64_t)*(uint16_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)a3 << 1)) << 2));
}

void sub_14482b2f0(struct s_14482b2f0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0x24_32 <= a3), 0)) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)(a1->f0x18_64 + ((uint64_t)*(uint16_u *)(a1->f0x28_64 + ((uint64_t)a3 << 1)) << 2));
    }
    *(uint32_u *)a2 = v1;
    return;
}

int8_t sub_14482b320(struct s_14482b320_0 *a1, uint32_t a2, struct s_14482b320_2 *a3)
{
    void *v1, *v3, *v6;
    uint32_t v2, v7, v12, v14, v15;
    uint64_t v4, v5, v8, v13;
    float v9, v11;
    uint16_t v10;

    v1 = (void *)a1->f0x58_64;
    if (*(uint32_u *)v1 > a2) {
        return 0;
    }
    v2 = a1->f0x54_32;
    if (*(uint32_u *)(((char *)(v1)) + ((uint64_t)(v2 - 1) << 2)) <= a2) {
        return 0;
    }
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = v2;
        v3 = v1;
        do {
            v5 = v4 >> 1;
            v6 = ((char *)(v3)) + (v5 << 2);
            v7 = *(uint32_u *)v6;
            v4 = v7 > a2 ? v5 : ~v5 + v4;
            v3 = (void *)(v7 <= a2 ? (uint64_t)v6 + 4 : (uint64_t)v3);
        } while ((int64_t)v4 > 0);
    }
    v8 = a1->f0x8_64 + (uint64_t)((uint32_t)(((uint64_t)v3 - (uint64_t)v1) >> 2) - 1) * 24;
    v9 = *(float_u *)(v8 + 8);
    v10 = *(uint16_u *)(v8 + 14);
    v11 = (float)(int64_t)(uint64_t)(a2 - *(uint32_u *)(((char *)(v3)) - 4)) / v9 + *(float_u *)v8;
    a3->f0x20_32 = v10;
    a3->f0x28_f32 = v11;
    a3->f0x30_32 = *(uint32_u *)(a1->f0x38_64 + ((uint64_t)(a2 - *(uint32_u *)v1) << 2));
    v12 = *(uint8_t *)(a1->f0x28_64 + v10);
    a3->f0x10_64 = ((uint32_t)*(uint16_u *)(v8 + 12) << 2) + a1->f0x48_64;
    a3->f0x18_32 = v12;
    v13 = a1->f0x18_64 + ((uint32_t)v10 << 4);
    v14 = *(uint32_u *)(v13 + 4);
    a3->f0x0_64 = *(uint64_u *)(v13 + 8);
    a3->f0x8_32 = v14;
    v15 = *(uint32_u *)v3 - 1;
    a3->f0x24_32 = v15;
    a3->f0x2c_f32 = v9;
    return 1;
}

struct class_1466801b8 *class_1466801b8::ctor_2()
{
    struct class_1466801b8 *self = this;
    uint64_t v1, v3, v4, v5, v8, v9, v12, v13, v14;
    struct class_1465a28b0 *v2;
    uint32_t v6, v10;
    void *v7, *v11, *v15, *v16;

    v1 = __undef64();
    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->f0x10_32 = 1;
    self->f0x18_64 = 0;
    self->vt = ((struct class_1466801b8_vtbl *)((void *)&g_1466801b8));
    sub_1413a1b50(((char *)((void *)self)) + 32);
    *(uint128_u *)(((char *)((void *)self)) + 40) = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)self)) + 56)), 0, 0);
    self->f0x190_32 = 0;
    *(v256_u *)&self->f0x48_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 336) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 352) = v256(0, 0, 0, 0);
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v2 = (struct class_1465a28b0 *)sub_144d9c140(8, 40);
    } else {
        v3 = *(uint64_u *)&g_149e4ff20;
        v4 = (v3 + 7) & 0xfffffffffffffff8;
        v5 = v4 - v3;
        if (v4 + 40 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v2 = (struct class_1465a28b0 *)(v4 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v6 = *(uint32_u *)&g_149e4ff10;
        v7 = *(ptr_u *)&g_149e4ff08;
        v8 = v5 + 40;
        if ((uint32_t)v6 != *(uint32_u *)&g_149e4ff14) {
            v9 = (uint32_t)v6;
        } else {
            v10 = v6 + 16;
            if (v6 == -16) {
                v11 = NULL;
                v12 = 0;
            } else {
                v11 = (void *)sub_144d9c140(8, ((int64_t)v10 << 3) + ((int64_t)v10 << 4));
                v12 = v10;
            }
            v13 = ((int64_t)v6 << 3) + ((int64_t)v6 << 4);
            memcpy(v11, v7, v13);
            v14 = (v12 << 3) + (v12 << 4);
            do {
                v15 = ((char *)(v11)) + v13;
                if (__builtin_expect(!!(v15 != NULL), 0)) {
                    *(uint128_u *)v15 = 0;
                    *(uint8_t *)(((char *)(v15)) + 16) = 0;
                }
                v13 = v13 + 24;
            } while (v14 != v13);
            if (v7 != NULL) {
                sub_144d9c130(((uint64_t)(v7)));
            }
            *(uint32_u *)&g_149e4ff14 = v10;
            *(ptr_u *)&g_149e4ff08 = v11;
            v9 = *(uint32_u *)&g_149e4ff10;
            v7 = v11;
        }
        *(uint32_u *)&g_149e4ff10 = v9 + 1;
        v16 = ((char *)(v7)) + (uint64_t)(uint32_t)v9 * 24;
        *(ptr_u *)v16 = v2;
        *(uint64_u *)(((char *)(v16)) + 8) = v8;
        *(uint8_t *)(((char *)(v16)) + 16) = 1;
        *(uint32_u *)(((char *)(v16)) + 17) = v1;
        *(uint32_u *)(((char *)(v16)) + 20) = (uint32_t)(v1 >> 24);
        ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)((uint8_t)v1, (uint8_t)(uint32_t)(v1 >> 24));
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v8;
    }
    if (v2 != NULL) {
        ((struct class_1465a28b0 *)(v2))->ctor();
    }
    self->f0x48_64 = (uint64_t)v2;
    return self;
}

void *sub_14482b620(struct s_14482b620_0 *a1)
{
    uint64_t v1, v2, v5, v7, v9, v10, v11, v15, v18, v21, v23, v26, v27, v29, v30, v32, v33, v36, v43,
        v44, v46, v47, v50, v51, v53, v54, v56, v58, v62, v64, v67, v68, v70, v71, v73, v76, v83, v84,
        v85, v89, v92, v93, v94, v96, v97, v98, v99, v100, v101, v103, v104, v105, v107, v108, v110, v111,
        v113, v117, v121, v122, v126, v128, v129, v130, v131, v135, v137, v138, v139, v142, v143, v146,
        v151, v153, v154, v157, v158, v159, v160, v161, v166, v167, v168, v169, v173, v174, v191, v192,
        v193, v194, v195;
    struct class_1466801b8 *v3;
    uint32_t v4, v6, v8, v12, v13, v14, v17, v20, v22, v24, v34, v39, v41, v57, v59, v60, v61, v63, v65,
        v75, v79, v81, v88, v90, v91, v95, v102, v114, v116, v120, v123, v124, v132, v133, v141, v147,
        v149, v162, v163, v172;
    void *v16, *v25, *v28, *v31, *v37, *v48, *v49, *v66, *v69, *v72, *v74, *v77, *v86, *v87, *v106, *v109,
        *v112, *v115, *v118, *v125, *v127, *v134, *v136, *v144, *v145, *v155, *v156, *v164, *v165, *v171,
        *v175, *v176, *v177, *v178, *v179, *v180, *v181, *v182, *v183, *v184, *v185, *v186, *v187, *v188,
        *v189, *v190;
    struct s_14482f280_0 *v19;
    struct s_14482b620_32 *v35;
    struct s_14482b620_33 *v38, *v42;
    struct s_14482b620_34 *v40, *v45;
    uint8_t v52, v55;
    struct s_14482b620_35 *v78, *v82;
    struct s_14482b620_36 *v80;
    uint128_t v119;
    struct s_14290fdd0_0 *v140, *v148;
    struct s_14290fdd0_1 *v150, *v152;
    struct s_1440a5590_1 *v170;
    uint8_t local_5b8[48];
    uint8_t local_588[64];
    uint8_t local_548[16];
    uint8_t local_538[16];
    uint8_t local_528[64];
    uint8_t local_4e8[96];
    uint8_t local_488[16];
    uint128_t local_478;
    uint8_t local_468[12];
    uint8_t local_458[17];
    uint8_t local_258[12];

    *(v256_u *)&local_588[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4e8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_588 = v256(0, 0, 0, 0);
    *(v256_u *)local_4e8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_528[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_528 = v256(0, 0, 0, 0);
    *(uint128_t *)local_5b8 = 0;
    *(uint128_t *)local_538 = 0;
    *(uint128_t *)local_548 = 0;
    *(uint128_t *)local_488 = 0;
    v1 = sub_14482c740(a1, ((uint64_t)(local_538)), ((uint64_t)(local_548)), ((uint64_t)(local_588)), ((uint64_t)(local_528)), ((uint64_t)(local_5b8)), ((uint64_t)(local_488)));
    v2 = *(uint64_u *)&local_488[8];
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v3 = NULL;
    } else {
        v4 = *(uint32_u *)&local_488[4];
        v5 = *(uint64_u *)&local_548[8];
        v6 = *(uint32_u *)&local_548[4];
        v7 = *(uint64_u *)&local_538[8];
        v8 = *(uint32_u *)&local_538[4];
        local_478 = *(uint128_u *)(((char *)((void *)a1)) + 120);
        v9 = a1->f0x0_64;
        v10 = a1->f0x58_64;
        *(uint64_u *)local_458 = v2;
        *(uint32_u *)&local_458[8] = v4;
        *(uint64_u *)local_258 = v5;
        *(uint32_u *)&local_258[8] = v6;
        *(uint64_u *)local_468 = v7;
        *(uint32_u *)&local_468[8] = v8;
        v11 = ((fn_t)v10)(((uint64_t)a1 + 23) & 0xfffffffffffffff0, v9, local_468, &local_478, local_258, local_458);
        if (v11 == 0) {
            v3 = NULL;
        } else {
            *(uint64_u *)&local_4e8[80] = v11;
            v3 = (struct class_1466801b8 *)sub_144f97130(448);
            if (v3 == NULL) {
                v12 = (uint32_t)(uint64_t)v3;
            } else {
                ((struct class_1466801b8 *)(v3))->ctor_2();
                v12 = v3->f0xa0_32;
            }
            v13 = a1->f0x90_32;
            *(ptr_u *)&local_5b8[40] = ((char *)((void *)v3)) + 160;
            if (v12 * 1392 / 100 >= v13) {
                v14 = v13;
            } else {
                sub_14482f0a0(((struct s_140005570_0 *)(((char *)((void *)v3)) + 160)), v13);
                v14 = a1->f0x90_32;
            }
            v15 = v14;
            if (v3->f0xb4_32 < v14) {
                if (v3->f0xb0_32 < v14) {
                    v16 = (void *)sub_144d9c140(1, v15);
                    v17 = v3->f0xb4_32;
                    if (v17 != 0) {
                        memcpy(v16, ((void *)(v3->f0xb8_64)), v17);
                    }
                    v18 = v3->f0xb8_64;
                    if (v18 != 0) {
                        sub_144d9c130(v18);
                    }
                    v3->f0xb8_64 = (uint64_t)v16;
                    v3->f0xb0_32 = v14;
                    v15 = a1->f0x90_32;
                }
            }
            v3->f0xb4_32 = v14;
            if (a1->f0xa8_8 != 1) {
                v19 = ((struct s_140005570_0 *)(*(ptr_u *)&local_5b8[40]));
            } else {
                v20 = v3->f0x94_32;
                v19 = ((struct s_140005570_0 *)(*(ptr_u *)&local_5b8[40]));
                if (v20 < (uint32_t)v15) {
                    v21 = (uint32_t)v15;
                    if (v3->f0x90_32 >= (uint32_t)v15) {
                        v22 = v20;
                        v23 = v3->f0x98_64;
                    } else {
                        v23 = sub_144d9c140(8, v21 << 4);
                        v24 = v3->f0x94_32;
                        if (v24 != 0) {
                            v25 = (void *)v3->f0x98_64;
                            v26 = (uint64_t)v24 << 4;
                            v27 = 0;
                            do {
                                v28 = (void *)(v23 + v27);
                                if (v28 != NULL) {
                                    *(uint128_u *)v28 = *(uint128_u *)(((char *)(v25)) + v27);
                                }
                                v27 = v27 + 16;
                            } while (v26 != v27);
                        }
                        v29 = v3->f0x98_64;
                        if (v29 != 0) {
                            sub_144d9c130(v29);
                        }
                        v3->f0x98_64 = v23;
                        v3->f0x90_32 = v15;
                        v22 = v3->f0x94_32;
                    }
                    if (v22 != (uint32_t)v15) {
                        v30 = (uint64_t)v22 << 4;
                        v31 = (void *)(v23 + v30);
                        v32 = (v21 << 4) - v30;
                        do {
                            if (v31 != NULL) {
                                sub_144db8cb0(v31);
                                *(uint64_u *)(((char *)(v31)) + 8) = 0;
                            }
                            v31 = ((char *)(v31)) + 16;
                            v32 = v32 - 16;
                        } while (v32 != 0);
                    }
                }
                v3->f0x94_32 = v15;
                v15 = a1->f0x90_32;
            }
            *(ptr_u *)&local_5b8[32] = a1;
            *(ptr_u *)&local_5b8[24] = v3;
            if (__builtin_expect(!!((uint32_t)v15 != 0), 1)) {
                v33 = (uint32_t)v15;
                v34 = 0;
                v35 = (struct s_14482b620_32 *)(a1->f0x88_64 + 24);
                v36 = (v33 << 3) + (v33 << 5);
                do {
                    if (a1->f0xa8_8 != 0) {
                        v37 = ((char *)((void *)v35)) - 8;
                        v38 = ((struct s_14482b620_33 *)(*(ptr_u *)v37));
                        v39 = atomic_add32((uint64_t)&v38->f0x10_32, 1);
                        v40 = (struct s_14482b620_34 *)v38->f0x18_64;
                        if (v40 != NULL) {
                            v41 = atomic_add32((uint64_t)&v40->f0x10_32, 1);
                        }
                        v42 = ((struct s_14482b620_33 *)(*(ptr_u *)v37));
                        v43 = ((uint32_t)(uint16_t)v34 << 4) + v3->f0x98_64;
                        if (v42 == NULL) {
                            v44 = 0;
                        } else {
                            v45 = (struct s_14482b620_34 *)v42->f0x18_64;
                            if (v45 == NULL) {
                                v44 = 0;
                            } else {
                                v46 = v42->f0x28_64;
                                v47 = v45->f0x38_64;
                                v48 = (void *)((int8_t)v42->f0x37_8 < 0 ? (uint64_t)&v42->f0x28_64 : (v46 == 0 ? (uint64_t)&g_14678d1bb : v46));
                                *(uint64_u *)&local_4e8[88] = (int8_t)v45->f0x47_8 < 0 ? (uint64_t)&v45->f0x38_64 : (v47 == 0 ? (uint64_t)&g_14678d1bb : v47);
                                sub_140643cd0();
                                sub_140643cd0();
                                v49 = (void *)sub_1454524e0(v48);
                                sub_14553d6e0(local_458, 512, v49);
                                sub_140643cd0();
                                sub_14128b9b0(local_258, 512, v48);
                                if ((uint32_t)strcmp(local_258, v48) == 0) {
                                    v44 = (uint32_t)sub_144fc21d0(local_458, 0);
                                    v3 = ((struct class_1466801b8 *)(*(ptr_u *)&local_5b8[24]));
                                } else {
                                    v50 = ((uint64_t)(strchr(local_258, 58)));
                                    v3 = ((struct class_1466801b8 *)(*(ptr_u *)&local_5b8[24]));
                                    if (__builtin_expect(!!(v50 == 0), 0)) {
                                        v51 = (uint64_t)local_258;
                                        *(uint32_u *)&local_5b8[16] = (v50 & 0xffffffffffffff00) | *(uint8_t *)v51;
                                    } else {
                                        v51 = v50 + 1;
                                        v52 = *(uint8_t *)v51;
                                        if (v52 == 92 || v52 == 47) {
                                            v51 = v50 + 2;
                                            v53 = v51;
                                            *(uint32_u *)&local_5b8[16] = (v53 & 0xffffffffffffff00) | *(uint8_t *)v51;
                                        } else {
                                            *(uint32_u *)&local_5b8[16] = v52;
                                        }
                                    }
                                    v54 = sub_144fc21d0(local_458, 0);
                                    v55 = *(uint8_t *)&local_5b8[16];
                                    *(uint64_u *)&local_5b8[16] = (uint32_t)v54;
                                    v56 = sub_144fc21d0(((void *)(v55 == 0 ? *(uint64_u *)&local_4e8[88] : v51)), 0);
                                    v44 = (v56 << 32) + *(uint64_u *)&local_5b8[16];
                                }
                                v19 = ((struct s_140005570_0 *)(*(ptr_u *)&local_5b8[40]));
                            }
                        }
                        *(uint64_u *)(v43 + 8) = v44;
                        *(ptr_u *)v43 = v42;
                    }
                    *(uint8_t *)(v3->f0xb8_64 + (uint16_t)v34) = v35->f0xc_8;
                    sub_14482f280(v19, ((struct s_1400155c0_1 *)(local_458)), v35);
                    if (*(uint8_t *)&local_458[16] == 1) {
                        v57 = *(uint32_u *)&local_458[12];
                        v58 = ((v57 & 0xf) << 4) + ((uint64_t)(v57 >> 4) * 272 + *(uint64_u *)local_458);
                        *(uint64_u *)(v58 + 16) = v35->f0x0_64;
                        *(uint16_u *)(v58 + 24) = v34;
                    }
                    a1 = ((struct s_14482b620_0 *)(*(ptr_u *)&local_5b8[32]));
                    v34 = v34 + 1;
                    v35 = ((struct s_140268fb0_1 *)(((char *)((void *)v35)) + 40));
                    v36 = v36 - 40;
                } while (v36 != 0);
            }
            v59 = a1->f0xa0_32;
            if (v3->f0x160_32 * 1392 / 100 >= v59) {
                v60 = v59;
            } else {
                sub_14482f0a0(((struct s_140005570_0 *)(((char *)((void *)v3)) + 352)), v59);
                v60 = a1->f0xa0_32;
            }
            if (a1->f0xa8_8 != 0) {
                v61 = v3->f0x154_32;
                if (v61 < v60) {
                    v62 = v60;
                    if (v3->f0x150_32 >= v60) {
                        v63 = v61;
                        v64 = v3->f0x158_64;
                    } else {
                        v64 = sub_144d9c140(8, v62 << 4);
                        v65 = v3->f0x154_32;
                        if (v65 != 0) {
                            v66 = (void *)v3->f0x158_64;
                            v67 = (uint64_t)v65 << 4;
                            v68 = 0;
                            do {
                                v69 = (void *)(v64 + v68);
                                if (v69 != NULL) {
                                    *(uint128_u *)v69 = *(uint128_u *)(((char *)(v66)) + v68);
                                }
                                v68 = v68 + 16;
                            } while (v67 != v68);
                        }
                        v70 = v3->f0x158_64;
                        if (v70 != 0) {
                            sub_144d9c130(v70);
                        }
                        v3->f0x158_64 = v64;
                        v3->f0x150_32 = v60;
                        v63 = v3->f0x154_32;
                    }
                    if (v63 != v60) {
                        v71 = (uint64_t)v63 << 4;
                        v72 = (void *)(v64 + v71);
                        v73 = (v62 << 4) - v71;
                        do {
                            if (v72 != NULL) {
                                sub_140b59340(v72);
                                *(uint32_u *)(((char *)(v72)) + 8) = 0;
                            }
                            v72 = ((char *)(v72)) + 16;
                            v73 = v73 - 16;
                        } while (v73 != 0);
                    }
                }
                v3->f0x154_32 = v60;
                v60 = a1->f0xa0_32;
            }
            if (v60 != 0) {
                v74 = (void *)(a1->f0x98_64 + 24);
                v75 = 0;
                v76 = (uint64_t)v60 << 5;
                do {
                    if (a1->f0xa8_8 == 1) {
                        v77 = ((char *)(v74)) - 8;
                        v78 = ((struct s_14482b620_35 *)(*(ptr_u *)v77));
                        v79 = atomic_add32((uint64_t)&v78->f0x10_32, 1);
                        v80 = (struct s_14482b620_36 *)v78->f0x18_64;
                        if (v80 != NULL) {
                            v81 = atomic_add32((uint64_t)&v80->f0x10_32, 1);
                        }
                        v82 = ((struct s_14482b620_35 *)(*(ptr_u *)v77));
                        v83 = ((uint32_t)(uint16_t)v75 << 4) + v3->f0x158_64;
                        if (v82 == NULL || v82->f0x18_64 == 0) {
                            v84 = 0;
                        } else {
                            v85 = v82->f0x30_64;
                            v86 = (void *)((int8_t)v82->f0x3f_8 < 0 ? (uint64_t)&v82->f0x30_64 : (v85 == 0 ? (uint64_t)&g_14678d1bb : v85));
                            sub_140643cd0();
                            sub_140643cd0();
                            v87 = (void *)sub_1454524e0(v86);
                            sub_14553d6e0(local_458, 512, v87);
                            a1 = ((struct s_14482b620_0 *)(*(ptr_u *)&local_5b8[32]));
                            v84 = sub_144fc21d0(local_458, 0);
                        }
                        *(uint32_u *)(v83 + 8) = v84;
                        *(ptr_u *)v83 = v82;
                    }
                    sub_14482f280(((struct s_140005570_0 *)(((char *)((void *)v3)) + 352)), ((struct s_1400155c0_1 *)(local_458)), v74);
                    if (*(uint8_t *)&local_458[16] == 1) {
                        v88 = *(uint32_u *)&local_458[12];
                        v89 = ((v88 & 0xf) << 4) + ((uint64_t)(v88 >> 4) * 272 + *(uint64_u *)local_458);
                        *(uint64_u *)(v89 + 16) = *(uint64_u *)v74;
                        *(uint16_u *)(v89 + 24) = v75;
                    }
                    v74 = ((char *)(v74)) + 32;
                    v75 = v75 + 1;
                    v76 = v76 - 32;
                } while (v76 != 0);
            }
            v3->f0x20_64 = *(uint64_u *)&local_4e8[80];
            sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)v3)) + 368)));
            v90 = *(uint32_u *)&local_5b8[4];
            v91 = *(uint32_u *)local_5b8;
            if ((((v91 & 0xfffffff) == 0) & (v90 != 0)) != 1) {
                v3->f0x170_32 = v91;
                v3->f0x174_32 = v90;
                *(uint32_u *)local_5b8 = 0;
                v92 = v3->f0x178_64;
                *(uint32_u *)&local_5b8[4] = 0;
                if (v92 != 0) {
                    sub_144d9c130(v92);
                }
                v93 = *(uint64_u *)&local_5b8[8];
                *(uint64_u *)&local_5b8[8] = 0;
                v3->f0x178_64 = v93;
                v94 = (uint64_t)local_5b8;
            } else {
                if (v90 < 14) {
                    v95 = 1;
                } else {
                    v96 = mulhi_u64((uint64_t)v90 * 100 + 86, 0x2f149902f149903) - 1;
                    v97 = (v96 >> 1) | v96;
                    v98 = (v97 >> 2) | v97;
                    v99 = (v98 >> 4) | v98;
                    v100 = (v99 >> 8) | v99;
                    v101 = (v100 >> 16) | v100;
                    v95 = (((v101 >> 32) | v101) + 1) >> 4;
                }
                v102 = v3->f0x170_32;
                if (__builtin_expect(!!(v102 >= v95), 0)) {
                    v103 = v102;
                } else {
                    v104 = v3->f0x178_64;
                    if (v104 != 0) {
                        sub_144d9c130(v104);
                    }
                    v103 = v95;
                    v3->f0x178_64 = 0;
                    v3->f0x170_32 = 0;
                    v105 = sub_144d9c140(16, (v103 << 4) + (v103 << 7));
                    v3->f0x178_64 = v105;
                    if (v105 == 0) {
                        __trap("bp");
                    }
                    v3->f0x170_32 = v95;
                }
                v106 = (void *)v3->f0x178_64;
                v107 = (v103 << 4) + (v103 << 7);
                v108 = 0;
                do {
                    *(uint64_u *)(((char *)(v106)) + v108) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v106)) + v108 + 8) = 0x8080808080808080;
                    v108 = v108 + 144;
                } while (v107 != v108);
                a1 = ((struct s_14482b620_0 *)(*(ptr_u *)&local_5b8[32]));
                if (v91 != 0) {
                    v109 = *(ptr_u *)&local_5b8[8];
                    v110 = (uint64_t)v91 * 144 + (uint64_t)v109;
                    do {
                        v111 = 0;
                        do {
                            v112 = ((char *)(v109)) + v111;
                            if (sub_overflow_s8(0, *(uint8_t *)v112)) goto continue_b105;
                            v113 = (uint64_t)v109 + (v111 << 3) + 16;
                            v114 = *(uint32_u *)v113;
                            v116 = v3->f0x170_32 - 1;
                            v115 = (void *)v3->f0x178_64;
                            v117 = (v114 >> 7) & v116;
                            for (;;) {
                                v118 = ((char *)(v115)) + v117 * 144;
                                v119 = *(uint128_t *)v118;
                                v120 = movemask8x16(v_select8x16(v119, v_neg8x16(v119), v119) & v_ne8x16(v119, 0));
                                if (v120 != 0) break;
                                v117 = ((uint32_t)v117 + 1) & v116;
                            }
                            v121 = ctz32(v120);
                            *(uint8_t *)(((char *)(v118)) + v121) = (uint8_t)v114 & 0x7f;
                            *(uint64_u *)(((char *)(v118)) + (v121 << 3) + 16) = *(uint64_u *)v113;
                            *(uint8_t *)v112 = 128;
                        continue_b105:
                            v111 = v111 + 1;
                        } while (v111 != 16);
                        v109 = ((char *)(v109)) + 144;
                    } while ((uint64_t)v109 != v110);
                }
                v3->f0x174_32 = v90;
                v94 = (uint64_t)&local_5b8[4];
            }
            v3->f0x54_32 = 0;
            *(uint32_u *)v94 = 0;
            v122 = v3->f0x58_64;
            if (v122 != 0) {
                sub_144d9c130(v122);
            }
            v123 = *(uint32_u *)&local_588[4];
            v124 = *(uint32_u *)local_588;
            if (((v124 != 0) | (v123 == 0)) != 1) {
                v3->f0x58_64 = 0;
                v3->f0x50_32 = 0;
                v125 = (void *)sub_144d9c140(4, ((uint64_t)v123 << 3) + ((uint64_t)v123 << 4));
                v3->f0x58_64 = (uint64_t)v125;
                if (v125 == NULL) {
                    __trap("bp");
                }
                v126 = *(uint32_u *)&local_588[4];
                v127 = *(ptr_u *)&local_588[8];
                v3->f0x50_32 = v123;
                memcpy(v125, v127, (v126 << 3) + (v126 << 4));
                v128 = v3->f0x58_64;
                v129 = *(uint64_u *)local_588;
                *(uint32_u *)local_588 = 0;
                v3->f0x50_64 = v129;
                *(uint32_u *)&local_588[4] = 0;
                if (v128 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v128, 0);
                }
            } else {
                v3->f0x50_32 = v124;
                v3->f0x54_32 = v123;
                *(uint32_u *)&local_588[4] = 0;
            }
            *(uint64_u *)&local_588[8] = 0;
            v130 = *(uint64_u *)&local_588[8];
            *(uint32_u *)local_588 = 0;
            v3->f0x58_64 = v130;
            sub_140641050(((struct s_140641050_0 *)(((char *)((void *)v3)) + 96)), ((struct s_140058f30_0 *)(&local_588[16])));
            sub_14257fc70(((struct s_1419ce470_32 *)(((char *)((void *)v3)) + 112)), ((struct s_140058f30_0 *)(&local_588[32])));
            *(uint128_u *)(((char *)((void *)v3)) + 128) = *(uint128_t *)&local_588[48];
            v3->f0xc4_32 = 0;
            v131 = v3->f0xc8_64;
            if (v131 != 0) {
                sub_144d9c130(v131);
            }
            v132 = *(uint32_u *)&local_528[4];
            v133 = *(uint32_u *)local_528;
            if (((v133 != 0) | (v132 == 0)) != 1) {
                v3->f0xc8_64 = 0;
                v3->f0xc0_32 = 0;
                v134 = (void *)sub_144d9c140(4, ((uint64_t)v132 << 3) + ((uint64_t)v132 << 4));
                v3->f0xc8_64 = (uint64_t)v134;
                if (v134 == NULL) {
                    __trap("bp");
                }
                v135 = *(uint32_u *)&local_528[4];
                v136 = *(ptr_u *)&local_528[8];
                v3->f0xc0_32 = v132;
                memcpy(v134, v136, (v135 << 3) + (v135 << 4));
                v137 = v3->f0xc8_64;
                v138 = *(uint64_u *)local_528;
                *(uint32_u *)local_528 = 0;
                v3->f0xc0_64 = v138;
                *(uint32_u *)&local_528[4] = 0;
                if (v137 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v137, 0);
                }
            } else {
                v3->f0xc0_32 = v133;
                v3->f0xc4_32 = v132;
                *(uint32_u *)&local_528[4] = 0;
            }
            v139 = *(uint64_u *)&local_528[8];
            *(uint64_u *)&local_528[8] = 0;
            *(uint32_u *)local_528 = 0;
            v3->f0xc8_64 = v139;
            v140 = (struct s_14290fdd0_0 *)v3->f0xd8_64;
            v141 = v3->f0xd4_32;
            if (v141 != 0) {
                v142 = (uint64_t)v141 << 4;
                v143 = 0;
                do {
                    v144 = ((char *)((void *)v140)) + v143;
                    *(uint32_u *)(((char *)(v144)) + 4) = 0;
                    v145 = ((char *)(v144)) + 8;
                    v146 = *(uint64_u *)v145;
                    if (v146 != 0) {
                        sub_144d9c130(v146);
                    }
                    *(uint32_u *)v144 = 0;
                    *(uint64_u *)v145 = 0;
                    v143 = v143 + 16;
                } while (v142 != v143);
                v140 = (struct s_14290fdd0_0 *)v3->f0xd8_64;
            }
            v3->f0xd4_32 = 0;
            if (v140 != NULL) {
                sub_144d9c130(((uint64_t)(v140)));
            }
            v147 = *(uint32_u *)&local_528[20];
            v3->f0xd8_64 = 0;
            v3->f0xd0_32 = 0;
            if (v147 != 0) {
                if (*(uint32_u *)&local_528[16] == 0) {
                    v3->f0xd8_64 = 0;
                    v3->f0xd0_32 = 0;
                    v148 = (struct s_14290fdd0_0 *)sub_144d9c140(8, (uint64_t)v147 << 4);
                    v3->f0xd8_64 = (uint64_t)v148;
                    if (v148 == NULL) {
                        __trap("bp");
                    }
                    v3->f0xd0_32 = v147;
                    v149 = *(uint32_u *)&local_528[20];
                    if (v149 != 0) {
                        v150 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_528[24]));
                        v151 = (uint64_t)v149 << 4;
                        v152 = v150;
                        v153 = v151;
                        do {
                            if (v148 != NULL) {
                                *(uint128_u *)v148 = 0;
                                sub_14290fdd0(v148, v152);
                            }
                            v148 = ((struct s_140058f30_0 *)(((char *)((void *)v148)) + 16));
                            v152 = ((struct s_140058f30_0 *)(((char *)((void *)v152)) + 16));
                            v153 = v153 - 16;
                        } while (v153 != 0);
                        v154 = 0;
                        do {
                            v155 = ((char *)((void *)v150)) + v154;
                            *(uint32_u *)(((char *)(v155)) + 4) = 0;
                            v156 = ((char *)(v155)) + 8;
                            v157 = *(uint64_u *)v156;
                            if (v157 != 0) {
                                sub_144d9c130(v157);
                            }
                            *(uint32_u *)v155 = 0;
                            *(uint64_u *)v156 = 0;
                            v154 = v154 + 16;
                        } while (v151 != v154);
                        v148 = (struct s_14290fdd0_0 *)v3->f0xd8_64;
                    }
                    v158 = *(uint64_u *)&local_528[16];
                    *(uint64_u *)&local_528[16] = 0;
                    v3->f0xd0_64 = v158;
                    if (v148 == NULL) goto L_b149;
                    sub_144d9c130(((uint64_t)(v148)));
                    goto L_b149;
                }
            }
            v159 = *(uint64_u *)&local_528[16];
            *(uint64_u *)&local_528[16] = 0;
            v3->f0xd0_64 = v159;
        L_b149:
            v160 = *(uint64_u *)&local_528[24];
            *(uint64_u *)&local_528[24] = 0;
            v3->f0xd8_64 = v160;
            v3->f0xe4_32 = 0;
            *(uint32_u *)&local_528[16] = 0;
            v161 = v3->f0xe8_64;
            if (v161 != 0) {
                sub_144d9c130(v161);
            }
            v162 = *(uint32_u *)&local_528[36];
            v163 = *(uint32_u *)&local_528[32];
            if (__builtin_expect(!!(((v163 != 0) | (v162 == 0)) != 1), 0)) {
                v3->f0xe8_64 = 0;
                v3->f0xe0_32 = 0;
                v164 = (void *)sub_144d9c140(1, v162);
                v3->f0xe8_64 = (uint64_t)v164;
                if (__builtin_expect(!!(v164 == NULL), 1)) {
                    __trap("bp");
                }
                v3 = ((struct class_1466801b8 *)(*(ptr_u *)&local_5b8[24]));
                v165 = *(ptr_u *)&local_528[40];
                v166 = *(uint32_u *)&local_528[36];
                v3->f0xe0_32 = v162;
                memcpy(v164, v165, v166);
                v167 = v3->f0xe8_64;
                v168 = *(uint64_u *)&local_528[32];
                a1 = ((struct s_14482b620_0 *)(*(ptr_u *)&local_5b8[32]));
                *(uint32_u *)&local_528[32] = 0;
                v3->f0xe0_64 = v168;
                *(uint32_u *)&local_528[36] = 0;
                if (v167 != 0) {
                    sub_144d9c130(v167);
                }
            } else {
                v3->f0xe0_32 = v163;
                v3->f0xe4_32 = v162;
                *(uint32_u *)&local_528[36] = 0;
            }
            v169 = *(uint64_u *)&local_528[40];
            *(uint64_u *)&local_528[40] = 0;
            *(uint32_u *)&local_528[32] = 0;
            v3->f0xe8_64 = v169;
            sub_142bc4a70(((struct s_140058f30_0 *)(((char *)((void *)v3)) + 240)), ((struct s_140058f30_0 *)(&local_528[48])));
            sub_142bc4a70(((struct s_140058f30_0 *)(((char *)((void *)v3)) + 256)), ((struct s_140058f30_0 *)(local_4e8)));
            sub_140641050(((struct s_140641050_0 *)(((char *)((void *)v3)) + 272)), ((struct s_140058f30_0 *)(&local_4e8[16])));
            sub_14257fc70(((struct s_1419ce470_32 *)(((char *)((void *)v3)) + 288)), ((struct s_140058f30_0 *)(&local_4e8[32])));
            *(v256_u *)(((char *)((void *)v3)) + 304) = *(v256_u *)&local_4e8[48];
            v3->f0x194_32 = (uint32_t)sub_14482f430(v3->f0x94_32, ((void *)(v3->f0x98_64)));
            v170 = (struct s_1440a5590_1 *)a1->f0xb0_64;
            if (v170 != NULL) {
                sub_1440a5590(((struct class_1465a28b0 *)(v3->f0x48_64)), v170);
            }
            sub_140b60ab0(((struct s_140070be0_0 *)(local_458)));
            v2 = *(uint64_u *)&local_488[8];
            *(uint128_u *)(((char *)((void *)v3)) + 40) = *(uint128_u *)local_458;
        }
    }
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v171 = *(ptr_u *)&local_5b8[8];
    v172 = *(uint32_u *)local_5b8;
    if (v172 != 0) {
        v173 = ((uint64_t)v172 << 4) + ((uint64_t)v172 << 7);
        v174 = 0;
        do {
            v175 = ((char *)(v171)) + v174;
            if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                *(uint8_t *)v175 = 128;
            }
            v176 = ((char *)(v175)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                *(uint8_t *)v176 = 128;
            }
            v177 = ((char *)(v175)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                *(uint8_t *)v177 = 128;
            }
            v178 = ((char *)(v175)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                *(uint8_t *)v178 = 128;
            }
            v179 = ((char *)(v175)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                *(uint8_t *)v179 = 128;
            }
            v180 = ((char *)(v175)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                *(uint8_t *)v180 = 128;
            }
            v181 = ((char *)(v175)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                *(uint8_t *)v181 = 128;
            }
            v182 = ((char *)(v175)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                *(uint8_t *)v182 = 128;
            }
            v183 = ((char *)(v175)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                *(uint8_t *)v183 = 128;
            }
            v184 = ((char *)(v175)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                *(uint8_t *)v184 = 128;
            }
            v185 = ((char *)(v175)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                *(uint8_t *)v185 = 128;
            }
            v186 = ((char *)(v175)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                *(uint8_t *)v186 = 128;
            }
            v187 = ((char *)(v175)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v187)) {
                *(uint8_t *)v187 = 128;
            }
            v188 = ((char *)(v175)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v188)) {
                *(uint8_t *)v188 = 128;
            }
            v189 = ((char *)(v175)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                *(uint8_t *)v189 = 128;
            }
            v190 = ((char *)(v175)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v190)) {
                *(uint8_t *)v190 = 128;
            }
            v174 = v174 + 144;
        } while (v173 != v174);
    }
    if (v171 != NULL) {
        sub_144d9c130(((uint64_t)(v171)));
    }
    *(uint32_u *)&local_548[4] = 0;
    v191 = *(uint64_u *)&local_548[8];
    if (v191 != 0) {
        sub_144d9c130(v191);
    }
    *(uint32_u *)&local_538[4] = 0;
    v192 = *(uint64_u *)&local_538[8];
    if (v192 != 0) {
        sub_144d9c130(v192);
    }
    sub_14482b0a0(((struct s_14482b0a0_0 *)(local_528)));
    *(uint32_u *)&local_588[36] = 0;
    v193 = *(uint64_u *)&local_588[40];
    if (v193 != 0) {
        sub_144d9c130(v193);
    }
    *(uint32_u *)&local_588[32] = 0;
    *(uint64_u *)&local_588[40] = 0;
    *(uint32_u *)&local_588[20] = 0;
    v194 = *(uint64_u *)&local_588[24];
    if (v194 != 0) {
        sub_144d9c130(v194);
    }
    *(uint32_u *)&local_588[16] = 0;
    *(uint64_u *)&local_588[24] = 0;
    *(uint32_u *)&local_588[4] = 0;
    v195 = *(uint64_u *)&local_588[8];
    if (v195 != 0) {
        sub_144d9c130(v195);
    }
    return (void *)v3;
}

int32_t sub_14482c740(struct s_14482c740_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_14482c740_32 *v1;
    uint32_t v2, v4, v6, v8, v11, v12, v13, v15, v16, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29,
        v31, v46, v48, v52, v54, v56, v58, v60, v63, v64, v65, v67, v68, v71, v72, v73, v74, v75, v76,
        v77, v79, v80, v81, v83, v98, v100, v104, v110, v112, v116, v121, v123, v124, v125, v127, v131,
        v133, v135, v138, v142, v144, v146, v147, v149, v152, v153, v155, v157, v158, v159, v160, v161,
        v162, v165, v166, v167, v169, v172, v173, v175, v176, v180, v181, v182, v183, v185, v192, v204,
        v207, v208, v210, v211, v212, v215, v219, v221, v223, v226, v228, v231, v234, v235, v248, v253,
        v254, v256, v257, v260, v264, v266, v270, v274, v275, v278, v279, v280, v282, v283, v284, v285,
        v288, v289, v290, v291, v293, v295, v297, v298, v299, v300, v302, v303, v304, v307, v308, v309,
        v310, v330, v333, v334, v335, v341, v344, v345, v347, v350, v353, v354, v368, v371, v372, v374,
        v377, v378, v380, v383, v384, v386, v389, v390, v392, v393, v396, v397, v401, v404, v405, v414,
        v417, v418, v420, v423, v424, v426, v429, v430, v438, v439, v441, v446, v449, v450, v454, v457,
        v458, v466, v470, v473, v474, v476, v496, v501, v502, v505, v506;
    struct s_14482c740_34 *v3;
    struct s_14482c740_36 *v5;
    void *v7, *v9, *v17, *v26, *v42, *v44, *v47, *v50, *v59, *v61, *v69, *v78, *v94, *v96, *v99, *v102,
        *v111, *v114, *v115, *v119, *v126, *v130, *v134, *v151, *v171, *v184, *v187, *v188, *v206, *v214,
        *v218, *v222, *v225, *v230, *v242, *v243, *v251, *v255, *v258, *v261, *v271, *v272, *v276, *v286,
        *v294, *v296, *v301, *v305, *v312, *v332, *v339, *v343, *v355, *v362, *v370, *v376, *v382, *v388,
        *v395, *v403, *v407, *v416, *v422, *v428, *v440, *v443, *v445, *v448, *v453, *v456, *v462, *v463,
        *v469, *v475, *v478, *v495, *v500, *v504;
    bool v10, v62;
    uint8_t v14, v66, v249, v262, v273, v361, v460;
    uint128_t v18, v51, v70, v103, v201, v325, v363, v364, v365, v366, v367, v408, v409, v410, v411, v412,
        v413, v434, v493;
    uint64_t v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v45, v49, v53, v82, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v95, v97, v101, v105, v108, v113, v117, v122, v128, v129,
        v132, v136, v141, v150, v154, v156, v163, v164, v170, v174, v186, v193, v197, v205, v209, v213,
        v216, v217, v220, v224, v227, v229, v232, v237, v240, v241, v244, v245, v252, v259, v263, v268,
        v269, v277, v281, v287, v292, v306, v311, v313, v317, v318, v319, v321, v327, v329, v331, v336,
        v337, v338, v342, v346, v349, v351, v352, v356, v357, v359, v360, v369, v373, v375, v379, v381,
        v385, v387, v391, v394, v398, v402, v406, v415, v419, v421, v425, v427, v431, v432, v442, v447,
        v451, v455, v459, v464, v465, v467, v468, v472, v477, v479, v480, v484, v489, v497, v498, v499,
        v503, v507;
    struct s_14482c740_40 *v55;
    struct s_14482c740_42 *v57;
    struct s_14482c740_44 *v106;
    struct s_14482c740_45 *v107;
    struct s_14482c740_47 *v109;
    struct s_14482c740_48 *v118;
    struct s_14482c740_49 *v120;
    struct s_14482c740_52 *v137;
    uint16_t v139, v340;
    struct s_14482c740_53 *v140;
    struct s_14482c740_54 *v143;
    float v145, v178, v399, v400, v433, v437, v461;
    struct s_14482c740_58 *v148;
    struct s_14482c740_55 *v168;
    struct s_14482c740_57 *v177;
    struct s_14482c740_60 *v179;
    v256_t v189, v190, v191, v194, v195, v196, v198, v199, v200, v202, v314, v315, v316, v320, v322, v323,
        v324, v326, v452, v481, v482, v483, v485, v486, v487, v488, v490, v491, v492, v494;
    struct s_14482c740_61 *v203;
    struct s_14290fdd0_0 *v233, *v236, *v238, *v239;
    struct s_14482c740_63 *v246;
    struct s_14482c740_64 *v247, *v265;
    struct s_14482c740_65 *v250, *v267;
    struct s_14482c740_66 *v328;
    struct s_14482c740_68 *v348;
    struct s_14482f9c0_1 *v358;
    struct s_14482c740_70 *v435;
    struct s_14482c740_71 *v436;
    struct s_140efabe0_0 *v444;
    struct s_14482c740_73 *v471;
    uint64_t local_6940;
    uint8_t local_6938[8];
    uint8_t local_6930[8];
    uint8_t local_6928[8];
    uint64_t local_6920;
    uint8_t local_6918[8];
    uint64_t local_6910;
    uint8_t local_6908[8];
    uint64_t local_6900;
    uint64_t local_68f8;
    uint8_t local_68f0[8];
    uint8_t local_68e8[72];
    uint8_t local_68a0[12];
    uint8_t local_6890[104];
    uint8_t local_6828[40];
    uint8_t local_67f8[192];
    uint8_t local_6738[13332];
    uint8_t local_3318[12848];

    __chkstk();
    v1 = (struct s_14482c740_32 *)a6;
    v2 = a1->f0x90_32;
    local_6940 = a4;
    *(uint64_u *)&local_68e8[32] = a3;
    *(uint64_u *)&local_68e8[40] = a2;
    local_6900 = (uint64_t)a1;
    if (v2 != 0) {
        v3 = ((struct s_140001550_33 *)(*(ptr_u *)(local_6900 + 136)));
        local_6920 = (uint64_t)v3 + (uint64_t)v2 * 40;
        do {
            v4 = v3->f0x4_32;
            *(ptr_u *)local_6938 = v3;
            if (v4 == 0) goto continue_b38;
            v5 = ((struct s_140057c80_38 *)(*(ptr_u *)(*(uint64_u *)local_6938 + 8)));
            *(ptr_u *)local_6930 = ((char *)((void *)v5)) + (uint64_t)v4 * 40;
            do {
                v6 = v5->f0x1c_32;
                local_6910 = (uint64_t)v5;
                if (v6 == 0) goto continue_b37;
                v7 = *(ptr_u *)(local_6910 + 32);
                *(ptr_u *)local_6928 = ((char *)(v7)) + ((uint64_t)v6 << 2);
                do {
                    *(uint32_u *)local_6918 = v1->f0x4_32;
                    for (;;) {
                        v8 = v1->f0x0_32;
                        v9 = (void *)v1->f0x8_64;
                        v10 = v8 == 0;
                        if (v10) {
                            v11 = 0;
                        } else {
                            v12 = *(uint32_u *)v7;
                            v13 = v8 - 1;
                            v14 = (uint8_t)v12 & 0x7f;
                            v15 = v12 >> 7;
                            for (;;) {
                                v16 = v15 & v13;
                                v17 = ((char *)(v9)) + (uint64_t)v16 * 144;
                                v18 = *(uint128_t *)v17;
                                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v19 != 0) {
                                    v20 = (uint16_t)v19;
                                    do {
                                        if (*(uint32_u *)(((char *)(v17)) + ((uint64_t)ctz32(v20) << 3) + 16) == v12) goto break_b36;
                                        v21 = (v20 - 1) & v20;
                                        v20 = v21;
                                    } while (v20 != 0);
                                }
                                v22 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                                if (v22 != 0) break;
                                v15 = v16 + 1;
                            }
                            v23 = v1->f0x4_32;
                            if (v23 != v8 * 1392 / 100) {
                                v24 = ctz32(v22);
                                *(uint8_t *)(((char *)(v17)) + v24) = v14;
                                v1->f0x4_32 = v1->f0x4_32 + 1;
                                v25 = (v16 << 4) | v24;
                                v26 = (void *)v1->f0x8_64;
                                v27 = v1->f0x0_32 << 4;
                                if (v25 == v27) {
                                    v28 = v25;
                                } else {
                                    v28 = v25;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v28 >> 4) * 144 + (v28 & 0xf)))) break;
                                        v29 = v28 + 1;
                                        if (v27 == v29) {
                                            v28 = v27;
                                            break;
                                        }
                                        v28 = v29;
                                    }
                                }
                                v30 = (uint64_t)v26 + (uint64_t)(v28 >> 4) * 144 + ((uint64_t)(v28 & 0xf) << 3);
                                *(uint32_u *)(v30 + 16) = *(uint32_u *)v7;
                                *(uint8_t *)(v30 + 20) = *(uint32_u *)local_6918;
                                break;
                            }
                            v11 = v23;
                        }
                        v31 = v11 << 1;
                        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
                        v33 = (v32 >> 1) | v32;
                        v34 = (v33 >> 2) | v33;
                        v35 = (v34 >> 4) | v34;
                        v36 = (v35 >> 8) | v35;
                        v37 = ((v36 >> 16) | v36) + 1;
                        v38 = (v37 & 0xfffffffffffffff0) * 9;
                        v39 = sub_144d9c140(16, v38);
                        v1->f0x8_64 = v39;
                        v1->f0x0_32 = (uint32_t)(v37 >> 4);
                        v40 = 0;
                        do {
                            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
                            *(uint64_u *)(((char *)((void *)(v39 + v40))) + 8) = 0x8080808080808080;
                            v40 = v40 + 144;
                        } while (v38 != v40);
                        if (__builtin_expect(!!(!v10), 0)) {
                            v41 = (uint64_t)v8 * 144 + (uint64_t)v9;
                            v42 = v9;
                            do {
                                v43 = 0;
                                do {
                                    v44 = ((char *)(v42)) + v43;
                                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b28;
                                    v45 = (uint64_t)v42 + (v43 << 3) + 16;
                                    v46 = *(uint32_u *)v45;
                                    v47 = (void *)v1->f0x8_64;
                                    v48 = v1->f0x0_32 - 1;
                                    v49 = (v46 >> 7) & v48;
                                    for (;;) {
                                        v50 = ((char *)(v47)) + v49 * 144;
                                        v51 = *(uint128_t *)v50;
                                        v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                                        if (v52 != 0) break;
                                        v49 = ((uint32_t)v49 + 1) & v48;
                                    }
                                    v53 = ctz32(v52);
                                    *(uint8_t *)(((char *)(v50)) + v53) = (uint8_t)v46 & 0x7f;
                                    *(uint64_u *)(((char *)(v50)) + (v53 << 3) + 16) = *(uint64_u *)v45;
                                    *(uint8_t *)v44 = 128;
                                continue_b28:
                                    v43 = v43 + 1;
                                } while (v43 != 16);
                                v42 = ((char *)(v42)) + 144;
                            } while ((uint64_t)v42 != v41);
                        }
                        if (v9 != NULL) {
                            sub_144d9c130(((uint64_t)(v9)));
                        }
                    }
                break_b36:
                    v7 = ((char *)(v7)) + 4;
                } while ((uint64_t)v7 != *(uint64_u *)local_6928);
            continue_b37:
                v5 = (struct s_14482c740_36 *)(local_6910 + 40);
            } while ((uint64_t)v5 != *(uint64_u *)local_6930);
        continue_b38:
            v3 = (struct s_14482c740_34 *)(*(uint64_u *)local_6938 + 40);
        } while ((uint64_t)v3 != local_6920);
        xmm6 = u128(0x8080808080808080, 0x8080808080808080);
    }
    v54 = *(uint32_u *)(local_6900 + 160);
    if (v54 != 0) {
        v55 = ((struct s_140001550_33 *)(*(ptr_u *)(local_6900 + 152)));
        local_6920 = ((uint64_t)v54 << 5) + (uint64_t)v55;
        do {
            *(ptr_u *)local_6938 = v55;
            v56 = v55->f0x4_32;
            if (v56 == 0) goto continue_b77;
            v57 = ((struct s_140057c80_38 *)(*(ptr_u *)(*(uint64_u *)local_6938 + 8)));
            *(ptr_u *)local_6930 = ((char *)((void *)v57)) + (uint64_t)v56 * 56;
            do {
                v58 = v57->f0x1c_32;
                local_6910 = (uint64_t)v57;
                if (v58 == 0) goto continue_b76;
                v59 = *(ptr_u *)(local_6910 + 32);
                *(ptr_u *)local_6928 = ((char *)(v59)) + ((uint64_t)v58 << 2);
                do {
                    *(uint32_u *)local_6918 = v1->f0x4_32;
                    for (;;) {
                        v60 = v1->f0x0_32;
                        v61 = (void *)v1->f0x8_64;
                        v62 = v60 == 0;
                        if (v62) {
                            v63 = 0;
                        } else {
                            v64 = *(uint32_u *)v59;
                            v65 = v60 - 1;
                            v66 = (uint8_t)v64 & 0x7f;
                            v67 = v64 >> 7;
                            for (;;) {
                                v68 = v67 & v65;
                                v69 = ((char *)(v61)) + (uint64_t)v68 * 144;
                                v70 = *(uint128_t *)v69;
                                v71 = movemask8x16(v_eq8x16(v70, v_shuffle8x16((uint128_t)v66, (uint128_t)v66, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (__builtin_expect(!!(v71 != 0), 1)) {
                                    v72 = (uint16_t)v71;
                                    do {
                                        if (*(uint32_u *)(((char *)(v69)) + ((uint64_t)ctz32(v72) << 3) + 16) == v64) goto break_b75;
                                        v73 = (v72 - 1) & v72;
                                        v72 = v73;
                                    } while (v72 != 0);
                                }
                                v74 = movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0));
                                if (v74 != 0) break;
                                v67 = v68 + 1;
                            }
                            v75 = v1->f0x4_32;
                            if (v75 != v60 * 1392 / 100) {
                                v76 = ctz32(v74);
                                *(uint8_t *)(((char *)(v69)) + v76) = v66;
                                v1->f0x4_32 = v1->f0x4_32 + 1;
                                v77 = (v68 << 4) | v76;
                                v78 = (void *)v1->f0x8_64;
                                v79 = v1->f0x0_32 << 4;
                                if (v77 == v79) {
                                    v80 = v77;
                                } else {
                                    v80 = v77;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v78)) + (uint64_t)(v80 >> 4) * 144 + (v80 & 0xf)))) break;
                                        v81 = v80 + 1;
                                        if (v79 == v81) {
                                            v80 = v79;
                                            break;
                                        }
                                        v80 = v81;
                                    }
                                }
                                v82 = (uint64_t)v78 + (uint64_t)(v80 >> 4) * 144 + ((uint64_t)(v80 & 0xf) << 3);
                                *(uint32_u *)(v82 + 16) = *(uint32_u *)v59;
                                *(uint8_t *)(v82 + 20) = *(uint32_u *)local_6918;
                                break;
                            }
                            v63 = v75;
                        }
                        v83 = v63 << 1;
                        v84 = mulhi_u64((uint64_t)(v83 < 17 ? 16 : v83) * 100 + 86, 0x2f149902f149903) - 1;
                        v85 = (v84 >> 1) | v84;
                        v86 = (v85 >> 2) | v85;
                        v87 = (v86 >> 4) | v86;
                        v88 = (v87 >> 8) | v87;
                        v89 = ((v88 >> 16) | v88) + 1;
                        v90 = (v89 & 0xfffffffffffffff0) * 9;
                        v91 = sub_144d9c140(16, v90);
                        v1->f0x8_64 = v91;
                        v1->f0x0_32 = (uint32_t)(v89 >> 4);
                        v92 = 0;
                        do {
                            *(uint64_u *)(v91 + v92) = 0x8080808080808080;
                            *(uint64_u *)(((char *)((void *)(v91 + v92))) + 8) = 0x8080808080808080;
                            v92 = v92 + 144;
                        } while (v90 != v92);
                        if (!v62) {
                            v93 = (uint64_t)v60 * 144 + (uint64_t)v61;
                            v94 = v61;
                            do {
                                v95 = 0;
                                do {
                                    v96 = ((char *)(v94)) + v95;
                                    if (sub_overflow_s8(0, *(uint8_t *)v96)) goto continue_b67;
                                    v97 = (uint64_t)v94 + (v95 << 3) + 16;
                                    v98 = *(uint32_u *)v97;
                                    v99 = (void *)v1->f0x8_64;
                                    v100 = v1->f0x0_32 - 1;
                                    v101 = (v98 >> 7) & v100;
                                    for (;;) {
                                        v102 = ((char *)(v99)) + v101 * 144;
                                        v103 = *(uint128_t *)v102;
                                        v104 = movemask8x16(v_select8x16(v103, v_neg8x16(v103), v103) & v_ne8x16(v103, 0));
                                        if (v104 != 0) break;
                                        v101 = ((uint32_t)v101 + 1) & v100;
                                    }
                                    v105 = ctz32(v104);
                                    *(uint8_t *)(((char *)(v102)) + v105) = (uint8_t)v98 & 0x7f;
                                    *(uint64_u *)(((char *)(v102)) + (v105 << 3) + 16) = *(uint64_u *)v97;
                                    *(uint8_t *)v96 = 128;
                                continue_b67:
                                    v95 = v95 + 1;
                                } while (v95 != 16);
                                v94 = ((char *)(v94)) + 144;
                            } while ((uint64_t)v94 != v93);
                        }
                        if (v61 != NULL) {
                            sub_144d9c130(((uint64_t)(v61)));
                        }
                    }
                break_b75:
                    v59 = ((char *)(v59)) + 4;
                } while ((uint64_t)v59 != *(uint64_u *)local_6928);
            continue_b76:
                v57 = (struct s_14482c740_42 *)(local_6910 + 56);
            } while ((uint64_t)v57 != *(uint64_u *)local_6930);
        continue_b77:
            v55 = (struct s_14482c740_40 *)(*(uint64_u *)local_6938 + 32);
        } while ((uint64_t)v55 != local_6920);
        xmm6 = u128(0x8080808080808080, 0x8080808080808080);
    }
    v106 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_68e8[40]));
    if (v1->f0x4_32 < 33) {
        v107 = (struct s_14482c740_45 *)local_6900;
        v108 = sub_140efa9a0(*(uint16_u *)(v107->f0x0_64 + 122));
        v109 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_68e8[32]));
        v110 = (uint32_t)v108 * 0x17700;
        local_6910 = v108;
        if (v106->f0x0_32 < v110) {
            v111 = (void *)sub_144d9c140(4, (uint64_t)v110 << 2);
            v112 = v106->f0x4_32;
            if (v112 != 0) {
                memcpy(v111, ((void *)(v106->f0x8_64)), (uint64_t)v112 << 2);
            }
            v113 = v106->f0x8_64;
            if (v113 != 0) {
                sub_144d9c130(v113);
            }
            v106->f0x8_64 = (uint64_t)v111;
            v106->f0x0_32 = v110;
        }
        if (v109->f0x0_32 > 0x176ff) {
            v114 = (void *)a7;
        } else {
            v115 = (void *)sub_144d9c140(16, 0x465000);
            v116 = v109->f0x4_32;
            if (v116 != 0) {
                memcpy(v115, ((void *)(v109->f0x8_64)), ((uint64_t)v116 << 4) + ((uint64_t)v116 << 5));
            }
            v117 = v109->f0x8_64;
            if (__builtin_expect(!!(v117 != 0), 0)) {
                sub_144d9c130(v117);
            }
            v114 = (void *)a7;
            v109->f0x8_64 = (uint64_t)v115;
            v109->f0x0_32 = 0x17700;
        }
        if (*(uint32_u *)v114 > 0x176ff) {
            v118 = (struct s_14482c740_48 *)local_6940;
        } else {
            v119 = (void *)sub_144d9c140(4, 0x5dc00);
            v120 = (struct s_14482c740_49 *)a7;
            v121 = v120->f0x4_32;
            if (v121 != 0) {
                memcpy(v119, ((void *)(v120->f0x8_64)), (uint64_t)v121 << 2);
                v120 = (struct s_14482c740_49 *)a7;
            }
            v122 = v120->f0x8_64;
            if (v122 == 0) {
                v118 = (struct s_14482c740_48 *)local_6940;
            } else {
                sub_144d9c130(v122);
                v120 = (struct s_14482c740_49 *)a7;
                v118 = (struct s_14482c740_48 *)local_6940;
            }
            v120->f0x8_64 = (uint64_t)v119;
            v120->f0x0_32 = 0x17700;
        }
        v123 = v107->f0x90_32;
        v124 = v123 + 1;
        if (v118->f0x10_32 >= v124) {
            v125 = v123;
        } else {
            v126 = (void *)sub_144d9c140(4, (uint64_t)v124 << 2);
            v118 = (struct s_14482c740_48 *)local_6940;
            v127 = v118->f0x14_32;
            if (v127 != 0) {
                memcpy(v126, ((void *)(*(uint64_u *)(local_6940 + 24))), (uint64_t)v127 << 2);
                v118 = (struct s_14482c740_48 *)local_6940;
            }
            v128 = v118->f0x18_64;
            if (v128 != 0) {
                sub_144d9c130(v128);
                v118 = (struct s_14482c740_48 *)local_6940;
            }
            v118->f0x18_64 = (uint64_t)v126;
            v118->f0x10_32 = v124;
            v125 = v107->f0x90_32;
        }
        if (v118->f0x0_32 < v125) {
            v129 = v125;
            v130 = (void *)sub_144d9c140(4, (v129 << 3) + (v129 << 4));
            v118 = (struct s_14482c740_48 *)local_6940;
            v131 = v118->f0x4_32;
            if (v131 != 0) {
                memcpy(v130, ((void *)(*(uint64_u *)(local_6940 + 8))), ((uint64_t)v131 << 3) + ((uint64_t)v131 << 4));
                v118 = (struct s_14482c740_48 *)local_6940;
            }
            v132 = v118->f0x8_64;
            if (v132 != 0) {
                sub_144d9c130(v132);
                v118 = (struct s_14482c740_48 *)local_6940;
            }
            v118->f0x8_64 = (uint64_t)v130;
            v118->f0x0_32 = v125;
            v125 = v107->f0x90_32;
        }
        v133 = v125 + 1;
        if (v118->f0x24_32 < v133) {
            if (v118->f0x20_32 < v133) {
                v134 = (void *)sub_144d9c140(2, (uint64_t)v133 << 1);
                v118 = (struct s_14482c740_48 *)local_6940;
                v135 = v118->f0x24_32;
                if (__builtin_expect(!!(v135 != 0), 0)) {
                    memcpy(v134, ((void *)(*(uint64_u *)(local_6940 + 40))), (uint64_t)v135 << 1);
                    v118 = (struct s_14482c740_48 *)local_6940;
                }
                v136 = v118->f0x28_64;
                if (__builtin_expect(!!(v136 != 0), 0)) {
                    sub_144d9c130(v136);
                    v118 = (struct s_14482c740_48 *)local_6940;
                }
                v118->f0x28_64 = (uint64_t)v134;
                v118->f0x20_32 = v133;
            }
        }
        v118->f0x24_32 = v133;
        ((struct class_146680440 *)((struct class_146680440 *)local_3318))->ctor(v107->f0x0_64);
        v137 = (struct s_14482c740_52 *)local_6940;
        *(ptr_u *)local_6890 = v137;
        *(ptr_u *)&local_6890[8] = v106;
        *(ptr_u *)&local_6890[16] = v109;
        *(ptr_u *)&local_6890[24] = local_3318;
        *(ptr_u *)&local_6890[32] = v107;
        v138 = v107->f0x90_32;
        if (v138 == 0) {
            *(uint32_u *)local_6938 = 0;
            v139 = 0;
        } else {
            v140 = (struct s_14482c740_53 *)v107->f0x88_64;
            *(uint32_u *)local_6938 = 0;
            *(ptr_u *)local_6908 = ((char *)((void *)v140)) + (uint64_t)v138 * 40;
            *(v256_u *)&local_6890[40] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
            v139 = 0;
            do {
                v141 = v139;
                *(uint16_u *)(v137->f0x28_64 + (v141 << 1)) = v137->f0x4_16;
                sub_144827930(((struct class_1466804e0 *)(local_6738)), v140->f0x10_64, v140->f0x24_8, v107->f0x70_64);
                v142 = v140->f0x4_32;
                if (v142 == 0) goto continue_b157;
                v143 = (struct s_14482c740_54 *)v140->f0x8_64;
                *(uint64_u *)&local_68e8[24] = v141;
                *(ptr_u *)&local_68e8[16] = v140;
                local_68f8 = (uint64_t)v143 + (uint64_t)v142 * 40;
                do {
                    v144 = *(uint32_u *)local_6938;
                    *(uint32_u *)local_6828 = 0;
                    *(uint32_u *)local_68e8 = 0;
                    sub_14482f510(((void *)(v140->f0x10_64)), v143->f0x0_32, v143->f0x4_32, v143->f0x8_32, ((uint64_t)(local_6828)), ((uint64_t)(local_68e8)));
                    sub_14482f5a0(((struct class_146680440 *)(local_3318)), ((struct class_1466804e0 *)(local_6738)), __noarg);
                    v145 = v143->f0x8_f32;
                    *(ptr_u *)local_6918 = v143;
                    *(uint64_u *)local_68f0 = v144;
                    v146 = f32_to_i64_trunc(f32_fma(v145, v140->f0x20_f32, 0.5f));
                    v147 = v146 < 2 ? 1 : v146;
                    if (v140->f0x25_8 != 1) {
                        v148 = (struct s_14482c740_58 *)local_6940;
                        v149 = v148->f0x14_32;
                        if (v149 != v148->f0x10_32) {
                            v150 = v149;
                            v151 = (void *)v148->f0x18_64;
                        } else {
                            v152 = (v149 < 2 ? 1 : v149 >> 1) + v149;
                            v151 = (void *)sub_144d9c140(4, (uint64_t)v152 << 2);
                            v148 = (struct s_14482c740_58 *)local_6940;
                            v153 = v148->f0x14_32;
                            if (v153 != 0) {
                                memcpy(v151, ((void *)(*(uint64_u *)(local_6940 + 24))), (uint64_t)v153 << 2);
                                v148 = (struct s_14482c740_58 *)local_6940;
                            }
                            v154 = v148->f0x18_64;
                            if (v154 != 0) {
                                sub_144d9c130(v154);
                                v148 = (struct s_14482c740_58 *)local_6940;
                            }
                            v148->f0x18_64 = (uint64_t)v151;
                            v148->f0x10_32 = v152;
                            v150 = v148->f0x14_32;
                        }
                        v155 = *(uint64_u *)local_68f0;
                        v148->f0x14_32 = v150 + 1;
                        v156 = *(uint64_u *)&local_68e8[24];
                        *(uint32_u *)(((char *)(v151)) + ((uint64_t)(uint32_t)v150 << 2)) = v155;
                        v157 = v143->f0xc_32;
                        v158 = *(uint32_u *)local_68e8;
                        v159 = *(uint32_u *)local_6828;
                        *(uint32_u *)&local_6738[16] = v157;
                        if ((uint8_t)sub_14482f5d0(((struct s_14482f5d0_0 *)(local_6890)), v156, v159, v158, v157, ((uint64_t)(v143))) == 0) {
                            v160 = 0;
                            sub_14482acc0(((struct class_146680320 *)(local_3318)));
                            return v160;
                        }
                        *(uint32_u *)local_6938 = v158 - v159 + v155;
                    } else {
                        v161 = *(uint32_u *)local_6828;
                        v162 = *(uint32_u *)local_68e8;
                        *(uint32_u *)local_6938 = v144;
                        *(uint32_u *)local_6928 = v162;
                        *(uint64_u *)local_6930 = v161;
                        local_6920 = v161 - v147;
                        v163 = v161;
                        v164 = 1;
                        v165 = v161;
                        for (;;) {
                            v166 = v163 + v164;
                            if (v166 >= *(uint32_u *)local_6928) break;
                            v167 = (uint32_t)v164 <= v147 ? (uint32_t)v163 : (uint32_t)(local_6920 + v164);
                            v168 = (struct s_14482c740_55 *)local_6940;
                            v169 = v168->f0x14_32;
                            if (v169 != v168->f0x10_32) {
                                v170 = v169;
                                v171 = (void *)v168->f0x18_64;
                            } else {
                                v172 = (v169 < 2 ? 1 : v169 >> 1) + v169;
                                v171 = (void *)sub_144d9c140(4, (uint64_t)v172 << 2);
                                v168 = (struct s_14482c740_55 *)local_6940;
                                v173 = v168->f0x14_32;
                                if (v173 != 0) {
                                    memcpy(v171, ((void *)(*(uint64_u *)(local_6940 + 24))), (uint64_t)v173 << 2);
                                    v168 = (struct s_14482c740_55 *)local_6940;
                                }
                                v174 = v168->f0x18_64;
                                if (v174 != 0) {
                                    sub_144d9c130(v174);
                                    v168 = (struct s_14482c740_55 *)local_6940;
                                }
                                v168->f0x18_64 = (uint64_t)v171;
                                v168->f0x10_32 = v172;
                                v170 = v168->f0x14_32;
                                v141 = *(uint64_u *)&local_68e8[24];
                            }
                            v175 = *(uint32_u *)local_6938;
                            v176 = v165 + 1;
                            v168->f0x14_32 = v170 + 1;
                            *(uint32_u *)(((char *)(v171)) + ((uint64_t)(uint32_t)v170 << 2)) = v175;
                            v177 = ((struct s_1400044d0_16 *)(*(ptr_u *)local_6918));
                            *(uint32_u *)local_6938 = v175 + (v176 - v167);
                            v178 = (float)(int64_t)(uint64_t)v166 / v177->f0x8_f32;
                            *(float_u *)&local_6738[16] = v178;
                            if ((uint8_t)sub_14482f5d0(((struct s_14482f5d0_0 *)(local_6890)), (uint32_t)v141, v167, v166, v178, ((uint64_t)(v177))) == 0) {
                                v160 = 0;
                                sub_14482acc0(((struct class_146680320 *)(local_3318)));
                                return v160;
                            }
                            v163 = *(uint64_u *)local_6930;
                            v164 = (uint32_t)v164 + 1;
                            v165 = v176;
                            v107 = (struct s_14482c740_45 *)local_6900;
                        }
                        v143 = ((struct s_14482c740_54 *)(*(ptr_u *)local_6918));
                        v140 = ((struct s_14482c740_53 *)(*(ptr_u *)&local_68e8[16]));
                    }
                    if (v143->f0x10_32 != 0) {
                        v179 = (struct s_14482c740_60 *)a7;
                        v180 = 0;
                    } else {
                        v180 = (uint32_t)sub_1455d31d0(((void *)(v143->f0x20_64)), v143->f0x1c_32, v1->f0x0_32, ((void *)(v1->f0x8_64)));
                        v179 = (struct s_14482c740_60 *)a7;
                    }
                    v181 = v179->f0x4_32;
                    v182 = *(uint32_u *)local_6938 - *(uint32_u *)local_68f0;
                    v183 = v181 + v182;
                    if (v181 >= v183 || v179->f0x0_32 >= v183) {
                        v184 = (void *)v179->f0x8_64;
                    } else {
                        v184 = (void *)sub_144d9c140(4, (uint64_t)v183 << 2);
                        v179 = (struct s_14482c740_60 *)a7;
                        v185 = v179->f0x4_32;
                        if (v185 != 0) {
                            memcpy(v184, ((void *)(v179->f0x8_64)), (uint64_t)v185 << 2);
                            v179 = (struct s_14482c740_60 *)a7;
                        }
                        v186 = v179->f0x8_64;
                        if (v186 != 0) {
                            sub_144d9c130(v186);
                            v179 = (struct s_14482c740_60 *)a7;
                        }
                        v179->f0x8_64 = (uint64_t)v184;
                        v179->f0x0_32 = v183;
                    }
                    v179->f0x4_32 = v183;
                    v187 = *(ptr_u *)local_6918;
                    if (*(uint32_u *)local_6938 == (uint32_t)*(uint64_u *)local_68f0) goto continue_b156;
                    v188 = ((char *)(v184)) + ((uint64_t)v181 << 2);
                    if ((uint8_t)sub_144df8950(v180) == 0) {
                        v189 = *(v256_u *)&local_6890[40];
                        v190 = concat256_128(__clobbered_ymm8h, xmm8);
                        v191 = v_eq32x8(v190, v190);
                        v192 = ~(uint32_t)*(uint64_u *)local_68f0 + *(uint32_u *)local_6938;
                        v193 = ((uint64_t)v192 + 8) & 0xfffffffffffffff8;
                        v194 = or256(v_shuffle64x4(zext256_32(v192), zext256_32(v192), 0, 0, 0, 0), v189);
                        v195 = zext256_32(v180);
                        v196 = v_shuffle32x8(v195, v195, 0, 0, 0, 0, 0, 0, 0, 0);
                        v197 = 0;
                        do {
                            v198 = v_shuffle64x4(zext256_64(v197), zext256_64(v197), 0, 0, 0, 0);
                            v199 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v198, v256(0x7, 0x6, 0x5, 0x4)), v189), v194)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v198, v256(0x3, 0x2, 0x1, 0x0)), v189), v194)));
                            v200 = xor256(v191, v_shuffle64x4(v199, v199, 0, 2, 1, 3));
                            v201 = ((uint128_t)v_truncsats32to16x4(extract128_256(v200, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v200));
                            v202 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v201, v201, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v197,   v188,   trunc128_256(v196),   trunc128_256(v202),   extract128_256(v196, 128),   extract128_256(v202, 128));
                            v197 = v197 + 8;
                        } while (v193 != v197);
                        xmm8 = trunc128_256(v191);
                        xmm7 = trunc128_256(v189);
                    } else {
                        sub_1424937d0(v188, v182);
                    }
                continue_b156:
                    v141 = *(uint64_u *)&local_68e8[24];
                    v143 = ((struct s_14482c740_54 *)(((char *)(v187)) + 40));
                } while ((uint64_t)v143 != local_68f8);
            continue_b157:
                v137 = (struct s_14482c740_52 *)local_6940;
                v139 = (uint32_t)v141 + 1;
                v140 = ((struct s_14482c740_53 *)(((char *)((void *)v140)) + 40));
            } while ((uint64_t)v140 != *(uint64_u *)local_6908);
            xmm6 = 0x3f000000;
        }
        v203 = (struct s_14482c740_61 *)a5;
        v204 = v137->f0x14_32;
        if (v204 != v137->f0x10_32) {
            v205 = v204;
            v206 = (void *)v137->f0x18_64;
        } else {
            v207 = (v204 > 1 ? v204 >> 1 : 1) + v204;
            v206 = (void *)sub_144d9c140(4, (uint64_t)v207 << 2);
            v137 = (struct s_14482c740_52 *)local_6940;
            v208 = v137->f0x14_32;
            if (v208 != 0) {
                memcpy(v206, ((void *)(*(uint64_u *)(local_6940 + 24))), (uint64_t)v208 << 2);
                v137 = (struct s_14482c740_52 *)local_6940;
            }
            v209 = v137->f0x18_64;
            if (v209 != 0) {
                sub_144d9c130(v209);
                v137 = (struct s_14482c740_52 *)local_6940;
            }
            v137->f0x18_64 = (uint64_t)v206;
            v137->f0x10_32 = v207;
            v205 = v137->f0x14_32;
        }
        v210 = *(uint32_u *)local_6938;
        v137->f0x14_32 = v205 + 1;
        *(uint32_u *)(((char *)(v206)) + ((uint64_t)(uint32_t)v205 << 2)) = v210;
        *(uint16_u *)(v137->f0x28_64 + ((uint64_t)v139 << 1)) = v137->f0x4_16;
        v211 = v107->f0xa0_32;
        v212 = v211 + 1;
        if (v203->f0x50_32 >= v212) {
            v213 = v211;
        } else {
            v214 = (void *)sub_144d9c140(4, (uint64_t)v212 << 2);
            v215 = v203->f0x54_32;
            if (v215 != 0) {
                memcpy(v214, ((void *)(v203->f0x58_64)), (uint64_t)v215 << 2);
            }
            v216 = v203->f0x58_64;
            if (v216 != 0) {
                sub_144d9c130(v216);
            }
            v203->f0x58_64 = (uint64_t)v214;
            v203->f0x50_32 = v212;
            v213 = v107->f0xa0_32;
        }
        if (v203->f0x0_32 < (uint32_t)v213) {
            v217 = (uint32_t)v213;
            v218 = (void *)sub_144d9c140(4, (v217 << 3) + (v217 << 4));
            v219 = v203->f0x4_32;
            if (v219 != 0) {
                memcpy(v218, ((void *)(v203->f0x8_64)), ((uint64_t)v219 << 3) + ((uint64_t)v219 << 4));
            }
            v220 = v203->f0x8_64;
            if (v220 != 0) {
                sub_144d9c130(v220);
            }
            v203->f0x8_64 = (uint64_t)v218;
            v203->f0x0_32 = v213;
            v213 = v107->f0xa0_32;
        }
        v221 = v213 + 1;
        if (v203->f0x64_32 < v221) {
            if (v203->f0x60_32 < v221) {
                v222 = (void *)sub_144d9c140(2, (uint64_t)v221 << 1);
                v223 = v203->f0x64_32;
                if (v223 != 0) {
                    memcpy(v222, ((void *)(v203->f0x68_64)), (uint64_t)v223 << 1);
                }
                v224 = v203->f0x68_64;
                if (v224 != 0) {
                    sub_144d9c130(v224);
                }
                v203->f0x68_64 = (uint64_t)v222;
                v203->f0x60_32 = v221;
                v213 = v107->f0xa0_32;
            }
        }
        v203->f0x64_32 = v221;
        if (v203->f0x24_32 < (uint32_t)v213) {
            if (v203->f0x20_32 < (uint32_t)v213) {
                v225 = (void *)sub_144d9c140(1, (uint32_t)v213);
                v226 = v203->f0x24_32;
                if (v226 != 0) {
                    memcpy(v225, ((void *)(v203->f0x28_64)), v226);
                }
                v227 = v203->f0x28_64;
                if (v227 != 0) {
                    sub_144d9c130(v227);
                }
                v203->f0x28_64 = (uint64_t)v225;
                v203->f0x20_32 = v213;
            }
        }
        v203->f0x24_32 = v213;
        ((struct class_1466804e0 *)((struct class_1466804e0 *)local_6738))->ctor(v107->f0x0_64);
        v228 = v107->f0xa0_32;
        if (v228 == 0) {
            v229 = 0;
        } else {
            v230 = (void *)v107->f0x98_64;
            *(uint64_u *)local_6908 = 0;
            *(ptr_u *)&local_68e8[48] = ((char *)(v230)) + ((uint64_t)v228 << 5);
            *(v256_u *)&local_6890[72] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
            do {
                v231 = v203->f0x14_32;
                local_6940 = (uint64_t)v230;
                if (v231 != v203->f0x10_32) {
                    v232 = v231;
                    v233 = (struct s_14290fdd0_0 *)v203->f0x18_64;
                } else {
                    v234 = (v231 < 2 ? 1 : v231 >> 1) + v231;
                    v233 = (struct s_14290fdd0_0 *)sub_144d9c140(8, (uint64_t)v234 << 4);
                    v235 = v203->f0x14_32;
                    v236 = (struct s_14290fdd0_0 *)v203->f0x18_64;
                    if (v235 != 0) {
                        v237 = (uint64_t)v235 << 4;
                        v238 = v233;
                        v239 = v236;
                        v240 = v237;
                        do {
                            if (v238 != NULL) {
                                *(uint128_u *)v238 = 0;
                                sub_14290fdd0(v238, v239);
                            }
                            v238 = ((struct s_140058f30_0 *)(((char *)((void *)v238)) + 16));
                            v239 = ((struct s_140058f30_0 *)(((char *)((void *)v239)) + 16));
                            v240 = v240 - 16;
                        } while (v240 != 0);
                        v203 = (struct s_14482c740_61 *)a5;
                        v241 = 0;
                        do {
                            v242 = ((char *)((void *)v236)) + v241;
                            *(uint32_u *)(((char *)(v242)) + 4) = 0;
                            v243 = ((char *)(v242)) + 8;
                            v244 = *(uint64_u *)v243;
                            if (v244 != 0) {
                                sub_144d9c130(v244);
                            }
                            *(uint32_u *)v242 = 0;
                            *(uint64_u *)v243 = 0;
                            v241 = v241 + 16;
                        } while (v237 != v241);
                        v236 = (struct s_14290fdd0_0 *)v203->f0x18_64;
                    }
                    if (v236 != NULL) {
                        sub_144d9c130(((uint64_t)(v236)));
                    }
                    v203->f0x18_64 = (uint64_t)v233;
                    v203->f0x10_32 = v234;
                    v232 = v203->f0x14_32;
                }
                v203->f0x14_32 = v232 + 1;
                v245 = ((uint64_t)(uint32_t)v232 << 4) + (uint64_t)v233;
                if (v233 != NULL) {
                    *(uint128_u *)v245 = 0;
                }
                v246 = (struct s_14482c740_63 *)local_6940;
                v247 = (struct s_14482c740_64 *)v246->f0x8_64;
                v248 = v247->f0x2c_32;
                if (v248 == 0) {
                    v249 = 0;
                } else {
                    v250 = (struct s_14482c740_65 *)v247->f0x30_64;
                    v251 = (void *)(v245 + 4);
                    v252 = (uint64_t)v248 * 112 + (uint64_t)v250;
                    v253 = *(uint32_u *)v251;
                    v254 = *(uint32_u *)v245;
                    v249 = 0;
                    do {
                        if (v253 != v254) {
                            v255 = *(ptr_u *)(v245 + 8);
                        } else {
                            v256 = (v254 < 2 ? 1 : v254 >> 1) + v254;
                            v255 = (void *)sub_144d9c140(4, (uint64_t)v256 << 3);
                            v257 = *(uint32_u *)v251;
                            if (v257 != 0) {
                                memcpy(v255, ((void *)(*(uint64_u *)(v245 + 8))), (uint64_t)v257 << 3);
                            }
                            v258 = (void *)(v245 + 8);
                            v259 = *(uint64_u *)v258;
                            if (v259 != 0) {
                                sub_144d9c130(v259);
                            }
                            *(ptr_u *)v258 = v255;
                            *(uint32_u *)v245 = v256;
                            v253 = *(uint32_u *)v251;
                            v254 = v256;
                        }
                        v260 = v253 + 1;
                        *(uint32_u *)v251 = v260;
                        v261 = ((char *)(v255)) + ((uint64_t)v253 << 3);
                        *(uint32_u *)v261 = v250->f0x0_32;
                        v262 = v250->f0x4_8;
                        *(uint8_t *)(((char *)(v261)) + 4) = v262;
                        if (v262 > 6) {
                            v246 = (struct s_14482c740_63 *)local_6940;
                            if (v262 == 7) {
                                v249 = v249 + 4;
                                goto continue_b226;
                            }
                            if (v262 != 12) goto continue_b226;
                        } else {
                            v246 = (struct s_14482c740_63 *)local_6940;
                            if (v262 != 1) {
                                if (v262 != 6) goto continue_b226;
                                v249 = v249 + 3;
                                goto continue_b226;
                            }
                        }
                        v249 = v249 + 1;
                    continue_b226:
                        v250 = ((struct s_1400554e0_0 *)(((char *)((void *)v250)) + 112));
                        v253 = v260;
                    } while ((uint64_t)v250 != v252);
                }
                v203 = (struct s_14482c740_61 *)a5;
                v263 = *(uint16_u *)local_6908;
                *(uint8_t *)(v203->f0x28_64 + v263) = v249;
                *(uint16_u *)(v203->f0x68_64 + (v263 << 1)) = v203->f0x4_16;
                v264 = v246->f0x4_32;
                if (__builtin_expect(!!(v264 != 0), 0)) {
                    v265 = (struct s_14482c740_64 *)v246->f0x8_64;
                    *(ptr_u *)&local_68e8[56] = ((char *)((void *)v265)) + (uint64_t)v264 * 56;
                    do {
                        v266 = v265->f0x2c_32;
                        local_6920 = (uint64_t)v265;
                        if (v266 == 0) {
                            local_68f8 = 0;
                        } else {
                            v267 = (struct s_14482c740_65 *)v265->f0x30_64;
                            *(uint64_u *)local_6918 = (uint64_t)v266 * 112;
                            *(ptr_u *)local_6928 = v267;
                            v268 = 0;
                            v269 = 0;
                            v270 = 0;
                            v271 = NULL;
                            do {
                                v272 = ((char *)((void *)v267)) + v268;
                                v273 = *(uint8_t *)(((char *)(v272)) + 4);
                                if (__builtin_expect(!!(v273 > 6), 0)) {
                                    if (__builtin_expect(!!(v273 == 7), 0)) {
                                        xmm6 = *(uint128_t *)(((char *)(v272)) + 80);
                                        v274 = f32_to_i64_trunc(as_f32((uint32_t)xmm6));
                                        v275 = v274 < 2 ? 1 : v274;
                                        if (__builtin_expect(!!((uint32_t)v269 != v270), 1)) {
                                            v276 = v271;
                                            v277 = v270;
                                        } else {
                                            v277 = (v270 < 2 ? 1 : v270 >> 1) + v270;
                                            v276 = (void *)sub_144d9c140(4, v277 << 2);
                                            if (v270 != 0) {
                                                memcpy(v276, v271, (uint64_t)v270 << 2);
                                            }
                                            if (v271 != NULL) {
                                                sub_144d9c130(((uint64_t)(v271)));
                                            }
                                        }
                                        v278 = v269 + 1;
                                        *(uint32_u *)(((char *)(v276)) + ((uint64_t)(uint32_t)v269 << 2)) = v275;
                                        v279 = f32_to_i64_trunc(as_f32((uint32_t)v_shuffle32x4(xmm6, xmm6, 1, 1, 3, 3)));
                                        v280 = v279 < 2 ? 1 : v279;
                                        if (v278 != (uint32_t)v277) {
                                            v281 = (uint32_t)v277;
                                        } else {
                                            *(ptr_u *)local_6930 = v276;
                                            v281 = ((uint32_t)v277 < 2 ? 1 : (uint32_t)v277 >> 1) + (uint32_t)v277;
                                            v276 = (void *)sub_144d9c140(4, v281 << 2);
                                            if ((uint32_t)v277 != 0) {
                                                memcpy(v276, ((void *)(*(uint64_u *)local_6930)), (uint64_t)(uint32_t)v277 << 2);
                                            }
                                            sub_144d9c130(*(uint64_u *)local_6930);
                                        }
                                        v282 = v269 + 2;
                                        *(uint32_u *)(((char *)(v276)) + ((uint64_t)v278 << 2)) = v280;
                                        v283 = f32_to_i64_trunc(as_f32((uint32_t)v_shuffle64x2(xmm6, xmm6, 1, 2)));
                                        v284 = v283 < 2 ? 1 : v283;
                                        if (v282 != (uint32_t)v281) {
                                            v285 = v282;
                                            v286 = v276;
                                            v287 = (uint32_t)v281;
                                        } else {
                                            *(uint32_u *)local_6930 = v282;
                                            v287 = ((uint32_t)v281 < 2 ? 1 : (uint32_t)v281 >> 1) + (uint32_t)v281;
                                            v286 = (void *)sub_144d9c140(4, v287 << 2);
                                            if ((uint32_t)v281 != 0) {
                                                memcpy(v286, v276, (uint64_t)(uint32_t)v281 << 2);
                                            }
                                            sub_144d9c130(((uint64_t)(v276)));
                                            v285 = *(uint32_u *)local_6930;
                                        }
                                        v288 = v269 + 3;
                                        *(uint32_u *)(((char *)(v286)) + ((uint64_t)v285 << 2)) = v284;
                                        v289 = f32_to_i64_trunc(as_f32((uint32_t)v_shuffle32x4(xmm6, xmm6, 3, 3, 7, 7)));
                                        v290 = v289 < 2 ? 1 : v289;
                                        if (__builtin_expect(!!(v288 != (uint32_t)v287), 0)) {
                                            v291 = v288;
                                            v292 = (uint32_t)v287;
                                        } else {
                                            *(uint32_u *)local_6930 = v288;
                                            if ((uint32_t)v287 > 1) {
                                                v293 = (uint32_t)v287 >> 1;
                                            } else {
                                                v293 = 1;
                                            }
                                            v292 = v293 + (uint32_t)v287;
                                            v294 = (void *)sub_144d9c140(4, v292 << 2);
                                            if ((uint32_t)v287 != 0) {
                                                memcpy(v294, v286, (uint64_t)(uint32_t)v287 << 2);
                                            }
                                            sub_144d9c130(((uint64_t)(v286)));
                                            v291 = *(uint32_u *)local_6930;
                                            v286 = v294;
                                        }
                                        v295 = (uint32_t)v269 + 4;
                                        v269 = v291;
                                        v267 = ((struct s_1400554e0_0 *)(*(ptr_u *)local_6928));
                                        goto L_b300;
                                    }
                                    if (__builtin_expect(!!(v273 != 12), 1)) {
                                        v292 = v270;
                                        goto continue_b302;
                                    }
                                    if (__builtin_expect(!!((uint32_t)v269 == v270), 0)) {
                                        v292 = (v270 < 2 ? 1 : v270 >> 1) + v270;
                                        v296 = (void *)sub_144d9c140(4, v292 << 2);
                                        if (v270 != 0) {
                                            memcpy(v296, v271, (uint64_t)v270 << 2);
                                        }
                                        if (v271 != NULL) {
                                            sub_144d9c130(((uint64_t)(v271)));
                                        }
                                        v271 = v296;
                                        v267 = ((struct s_1400554e0_0 *)(*(ptr_u *)local_6928));
                                    } else {
                                        v292 = v270;
                                    }
                                    v297 = v269 + 1;
                                    if (v271 != NULL) {
                                        v298 = 1;
                                        *(uint32_u *)(((char *)(v271)) + ((uint64_t)(uint32_t)v269 << 2)) = v298;
                                    }
                                } else {
                                    if (v273 == 1) {
                                        v290 = f32_to_i64_trunc(*(float_u *)(((char *)(v272)) + 80));
                                        if ((uint32_t)v269 != v270) {
                                            v286 = v271;
                                            v292 = v270;
                                        } else {
                                            v292 = (v270 < 2 ? 1 : v270 >> 1) + v270;
                                            v286 = (void *)sub_144d9c140(4, v292 << 2);
                                            if (v270 != 0) {
                                                memcpy(v286, v271, (uint64_t)v270 << 2);
                                            }
                                            if (v271 != NULL) {
                                                sub_144d9c130(((uint64_t)(v271)));
                                            }
                                            v267 = ((struct s_1400554e0_0 *)(*(ptr_u *)local_6928));
                                        }
                                        v295 = v269 + 1;
                                        goto L_b300;
                                    }
                                    if (v273 != 6) {
                                        v292 = v270;
                                        goto continue_b302;
                                    }
                                    xmm6 = *(uint128_t *)(((char *)(v272)) + 80);
                                    v299 = f32_to_i64_trunc(as_f32((uint32_t)xmm6));
                                    v300 = v299 < 2 ? 1 : v299;
                                    if ((uint32_t)v269 != v270) {
                                        v301 = v271;
                                        v292 = v270;
                                    } else {
                                        v292 = (v270 < 2 ? 1 : v270 >> 1) + v270;
                                        v301 = (void *)sub_144d9c140(4, v292 << 2);
                                        if (__builtin_expect(!!(v270 != 0), 1)) {
                                            memcpy(v301, v271, (uint64_t)v270 << 2);
                                        }
                                        if (v271 != NULL) {
                                            sub_144d9c130(((uint64_t)(v271)));
                                        }
                                    }
                                    v302 = v269 + 1;
                                    *(uint32_u *)(((char *)(v301)) + ((uint64_t)(uint32_t)v269 << 2)) = v300;
                                    v303 = f32_to_i64_trunc(as_f32((uint32_t)v_shuffle32x4(xmm6, xmm6, 1, 1, 3, 3)));
                                    v304 = v303 < 2 ? 1 : v303;
                                    if (v302 != (uint32_t)v292) {
                                        v305 = v301;
                                        v306 = v302;
                                    } else {
                                        *(uint64_u *)local_6930 = v302;
                                        v292 = (v302 < 2 ? 1 : v302 >> 1) + v302;
                                        v305 = (void *)sub_144d9c140(4, v292 << 2);
                                        if (v302 != 0) {
                                            memcpy(v305, v301, *(uint64_u *)local_6930 << 2);
                                        }
                                        sub_144d9c130(((uint64_t)(v301)));
                                        v306 = *(uint64_u *)local_6930;
                                    }
                                    *(uint32_u *)(((char *)(v305)) + (v306 << 2)) = v304;
                                    v307 = v269 + 2;
                                    v308 = f32_to_i64_trunc(as_f32((uint32_t)v_shuffle64x2(xmm6, xmm6, 1, 2)));
                                    v309 = v308 < 2 ? 1 : v308;
                                    if (__builtin_expect(!!(v307 != (uint32_t)v292), 0)) {
                                        v271 = v305;
                                    } else {
                                        v292 = ((uint32_t)v269 > 0xfffffffd ? 1 : v307 >> 1) + v307;
                                        v271 = (void *)sub_144d9c140(4, v292 << 2);
                                        if (__builtin_expect(!!(v307 != 0), 0)) {
                                            memcpy(v271, v305, (uint64_t)v307 << 2);
                                        }
                                        sub_144d9c130(((uint64_t)(v305)));
                                    }
                                    v310 = v307;
                                    v297 = (uint32_t)v269 + 3;
                                    v267 = ((struct s_1400554e0_0 *)(*(ptr_u *)local_6928));
                                    *(uint32_u *)(((char *)(v271)) + ((uint64_t)v310 << 2)) = v309;
                                }
                                v269 = v297;
                                v246 = (struct s_14482c740_63 *)local_6940;
                                goto continue_b302;
                            L_b300:
                                *(uint32_u *)(((char *)(v286)) + ((uint64_t)(uint32_t)v269 << 2)) = v290;
                                v269 = v295;
                                v271 = v286;
                                v246 = (struct s_14482c740_63 *)local_6940;
                            continue_b302:
                                v268 = v268 + 112;
                                v270 = v292;
                            } while (*(uint64_u *)local_6918 != v268);
                            if (__builtin_expect(!!((uint32_t)v269 != 0), 1)) {
                                v311 = (uint32_t)v269;
                                local_68f8 = (uint64_t)v271;
                                v312 = (void *)sub_144d9c140(4, v311 << 2);
                                *(uint32_u *)&local_68e8[16] = 0;
                                v313 = sub_144df8950(0);
                                v203 = (struct s_14482c740_61 *)a5;
                                if ((uint8_t)v313 != 0) {
                                    v265 = (struct s_14482c740_64 *)local_6920;
                                    sub_1424937d0(v312, v311);
                                    goto L_b313;
                                }
                                v314 = *(v256_u *)&local_6890[72];
                                v265 = (struct s_14482c740_64 *)local_6920;
                                v315 = concat256_128(__clobbered_ymm6h, xmm6);
                                v316 = v_eq32x8(v315, v315);
                                v317 = v311 + 0x3fffffffffffffff;
                                v318 = v317 & 0x3fffffffffffffff;
                                v319 = v318 - ((uint32_t)v317 & 7) + 8;
                                v320 = or256(v_shuffle64x4(zext256_64(v318), zext256_64(v318), 0, 0, 0, 0), v314);
                                v321 = 0;
                                do {
                                    v322 = v_shuffle64x4(zext256_64(v321), zext256_64(v321), 0, 0, 0, 0);
                                    v323 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v322, v256(0x7, 0x6, 0x5, 0x4)), v314), v320)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v322, v256(0x3, 0x2, 0x1, 0x0)), v314), v320)));
                                    v324 = xor256(v_shuffle64x4(v323, v323, 0, 2, 1, 3), v316);
                                    v325 = ((uint128_t)v_truncsats32to16x4(extract128_256(v324, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v324));
                                    v326 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v325, v325, 0, 2, 1, 3)), 31);
                                    __unknown("unlifted vpmaskmovd mem=rw",   v321,   v312,   trunc128_256(v326),   0,   extract128_256(v326, 128),   0);
                                    v321 = v321 + 8;
                                } while (v319 != v321);
                                *(uint32_u *)&local_68e8[16] = 0;
                                xmm6 = trunc128_256(v316);
                                xmm7 = 0;
                                goto L_b313;
                            }
                            v203 = (struct s_14482c740_61 *)a5;
                            v265 = (struct s_14482c740_64 *)local_6920;
                            local_68f8 = (uint64_t)v271;
                        }
                        v327 = sub_144df8950(0);
                        *(uint32_u *)&local_68e8[16] = 1;
                        if ((uint8_t)v327 == 0) {
                            v312 = NULL;
                            v311 = 0;
                        } else {
                            v312 = NULL;
                            v311 = 0;
                            sub_1424937d0(v312, v311);
                        }
                    L_b313:
                        v328 = (struct s_14482c740_66 *)local_6900;
                        v329 = v246->f0x10_64;
                        *(ptr_u *)local_6928 = v312;
                        sub_144827950(((struct s_144827950_0 *)(local_6828)), v329, v328->f0x70_64);
                        *(uint64_u *)local_6930 = 0;
                        *(uint64_u *)&local_6890[40] = v311;
                        *(uint64_u *)&local_68e8[64] = v311 - 1;
                        for (;;) {
                            *(uint32_u *)&local_6828[20] = 0;
                            v330 = v203->f0x4_32;
                            if (v330 != v203->f0x0_32) {
                                v331 = v330;
                                v332 = (void *)v203->f0x8_64;
                                v333 = *(uint32_u *)local_6938;
                            } else {
                                v334 = (v330 < 2 ? 1 : v330 >> 1) + v330;
                                v332 = (void *)sub_144d9c140(4, ((uint64_t)v334 << 3) + ((uint64_t)v334 << 4));
                                v335 = v203->f0x4_32;
                                v333 = *(uint32_u *)local_6938;
                                if (v335 != 0) {
                                    memcpy(v332, ((void *)(v203->f0x8_64)), ((uint64_t)v335 << 3) + ((uint64_t)v335 << 4));
                                }
                                v336 = v203->f0x8_64;
                                if (v336 != 0) {
                                    sub_144d9c130(v336);
                                }
                                v203->f0x8_64 = (uint64_t)v332;
                                v203->f0x0_32 = v334;
                                v331 = v203->f0x4_32;
                            }
                            v337 = (uint32_t)v331;
                            v338 = v337 * 3;
                            v203->f0x4_32 = v331 + 1;
                            v339 = ((char *)(v332)) + v337 * 24;
                            *(uint32_u *)v339 = 0;
                            *(uint32_u *)(((char *)(v339)) + 8) = v265->f0x8_32;
                            *(uint8_t *)(((char *)(v339)) + 16) = (uint8_t)sub_140796580(v265->f0x10_32);
                            v340 = *(uint64_u *)local_6908;
                            *(uint64_u *)local_68f0 = v338;
                            *(ptr_u *)&local_68e8[24] = v332;
                            *(uint16_u *)(((char *)(v339)) + 14) = v340;
                            *(uint16_u *)(((char *)(v339)) + 12) = v203->f0x44_16;
                            v341 = v203->f0x54_32;
                            if (v341 != v203->f0x50_32) {
                                v342 = v341;
                                v343 = (void *)v203->f0x58_64;
                            } else {
                                v344 = (v341 < 2 ? 1 : v341 >> 1) + v341;
                                v343 = (void *)sub_144d9c140(4, (uint64_t)v344 << 2);
                                v345 = v203->f0x54_32;
                                if (v345 != 0) {
                                    memcpy(v343, ((void *)(v203->f0x58_64)), (uint64_t)v345 << 2);
                                }
                                v346 = v203->f0x58_64;
                                if (v346 != 0) {
                                    sub_144d9c130(v346);
                                }
                                v203->f0x58_64 = (uint64_t)v343;
                                v203->f0x50_32 = v344;
                                v342 = v203->f0x54_32;
                            }
                            v203->f0x54_32 = v342 + 1;
                            *(uint32_u *)(((char *)(v343)) + ((uint64_t)(uint32_t)v342 << 2)) = v333;
                            v347 = v265->f0x2c_32;
                            if (__builtin_expect(!!(v347 != 0), 1)) {
                                v348 = ((struct s_14482c740_68 *)(*(ptr_u *)(local_6920 + 48)));
                                *(ptr_u *)local_6918 = ((char *)((void *)v348)) + (uint64_t)v347 * 112;
                                v349 = 0;
                                do {
                                    v350 = *(uint32_u *)&local_6828[20];
                                    if (v350 != *(uint32_u *)&local_6828[16]) {
                                        v351 = v350;
                                        v352 = *(uint64_u *)&local_6828[32];
                                    } else {
                                        v353 = (v350 < 2 ? 1 : v350 >> 1) + v350;
                                        if (v353 < 5) {
                                            v354 = v350;
                                            v352 = (uint64_t)local_67f8;
                                        } else {
                                            v352 = sub_144d9c140(16, ((uint64_t)v353 << 4) + ((uint64_t)v353 << 5));
                                            v354 = *(uint32_u *)&local_6828[20];
                                        }
                                        v355 = *(ptr_u *)&local_6828[32];
                                        if (v354 != 0) {
                                            v356 = v354;
                                            v357 = v352;
                                            v358 = ((struct s_140003c30_33 *)(((char *)(v355)) + 16));
                                            v359 = (v356 << 4) + (v356 << 5);
                                            do {
                                                if (v357 != 0) {
                                                    *(uint8_t *)(v357 + 4) = *(uint8_t *)(((char *)((void *)v358)) - 12);
                                                    *(uint32_u *)v357 = *(uint32_u *)(((char *)((void *)v358)) - 16);
                                                    sub_14482f9c0(((struct s_140003c30_33 *)(v357 + 16)), v358);
                                                }
                                                v357 = v357 + 48;
                                                v358 = ((struct s_140003c30_33 *)(((char *)((void *)v358)) + 48));
                                                v359 = v359 - 48;
                                            } while (v359 != 0);
                                            v355 = *(ptr_u *)&local_6828[32];
                                        }
                                        if (((v355 == NULL) | ((void *)local_67f8 == v355)) == 0) {
                                            sub_144d9c130(((uint64_t)(v355)));
                                        }
                                        *(uint64_u *)&local_6828[32] = v352;
                                        *(uint32_u *)&local_6828[16] = v353;
                                        v351 = *(uint32_u *)&local_6828[20];
                                        v203 = (struct s_14482c740_61 *)a5;
                                    }
                                    *(uint32_u *)&local_6828[20] = v351 + 1;
                                    v360 = (uint64_t)(uint32_t)v351 * 48 + v352;
                                    if (v352 != 0) {
                                        sub_14482f9e0(((struct s_140003c30_33 *)(v360 + 16)));
                                    }
                                    *(uint32_u *)v360 = v348->f0x0_32;
                                    v361 = v348->f0x4_8;
                                    *(uint8_t *)(v360 + 4) = v361;
                                    if (v361 > 6) {
                                        if (v361 == 7) {
                                            v362 = *(ptr_u *)local_6928;
                                            v363 = insert128(insert128(insert128((uint128_t)*(uint32_u *)(((char *)(v362)) + ((uint64_t)(uint32_t)v349 << 2)), *(uint32_u *)(((char *)(v362)) + ((uint64_t)(uint32_t)(v349 + 1) << 2)), 32, 32), *(uint32_u *)(((char *)(v362)) + ((uint64_t)(uint32_t)(v349 + 2) << 2)), 64, 32), *(uint32_u *)(((char *)(v362)) + ((uint64_t)(uint32_t)(v349 + 3) << 2)), 96, 32);
                                            v364 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)&v348->f0x50_32);
                                            v365 = v_select32x4(v_fcmp_oeq32x4(0, v364), u128(0x3f8000003f800000, 0x3f8000003f800000), v364);
                                            v366 = *(uint128_t *)&v348->f0x10_32;
                                            v367 = rcpps(v365);
                                            *(uint128_t *)local_68e8 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v367, v365, u128(0xbf800000bf800000, 0xbf800000bf800000)), v367, v_fneg32x4(v367)), v_fadd32x4(v_shuffle16x8(v363, u128(0x4b0000004b000000, 0x4b0000004b000000), 0, 9, 2, 11, 4, 13, 6, 15), v_fsub32x4(v_shuffle16x8(v_lshr32x4(v363, 16), u128(0x5300000053000000, 0x5300000053000000), 0, 9, 2, 11, 4, 13, 6, 15), u128(0x5300008053000080, 0x5300008053000080)))), v_fsub32x4(v366, *(uint128_u *)&v348->f0x30_32), v366);
                                            sub_14482fa80(((struct s_140003c30_33 *)(v360 + 16)), local_68e8);
                                            xmm6 = *(uint128_t *)local_68e8;
                                            v368 = v203->f0x44_32;
                                            if (v368 != v203->f0x40_32) {
                                                v369 = v368;
                                                v370 = (void *)v203->f0x48_64;
                                            } else {
                                                v371 = (v368 < 2 ? 1 : v368 >> 1) + v368;
                                                v370 = (void *)sub_144d9c140(4, (uint64_t)v371 << 2);
                                                v372 = v203->f0x44_32;
                                                if (v372 != 0) {
                                                    memcpy(v370, ((void *)(v203->f0x48_64)), (uint64_t)v372 << 2);
                                                }
                                                v373 = v203->f0x48_64;
                                                if (v373 != 0) {
                                                    sub_144d9c130(v373);
                                                }
                                                v203->f0x48_64 = (uint64_t)v370;
                                                v203->f0x40_32 = v371;
                                                v369 = v203->f0x44_32;
                                            }
                                            v203->f0x44_32 = v369 + 1;
                                            *(uint32_u *)(((char *)(v370)) + ((uint64_t)(uint32_t)v369 << 2)) = xmm6;
                                            v374 = v203->f0x44_32;
                                            if (v374 != v203->f0x40_32) {
                                                v375 = v374;
                                                v376 = (void *)v203->f0x48_64;
                                            } else {
                                                v377 = (v374 < 2 ? 1 : v374 >> 1) + v374;
                                                v376 = (void *)sub_144d9c140(4, (uint64_t)v377 << 2);
                                                v378 = v203->f0x44_32;
                                                if (v378 != 0) {
                                                    memcpy(v376, ((void *)(v203->f0x48_64)), (uint64_t)v378 << 2);
                                                }
                                                v379 = v203->f0x48_64;
                                                if (v379 != 0) {
                                                    sub_144d9c130(v379);
                                                }
                                                v203->f0x48_64 = (uint64_t)v376;
                                                v203->f0x40_32 = v377;
                                                v375 = v203->f0x44_32;
                                            }
                                            v203->f0x44_32 = v375 + 1;
                                            *(uint32_u *)(((char *)(v376)) + ((uint64_t)(uint32_t)v375 << 2)) = (uint32_t)(xmm6 >> 32);
                                            v380 = v203->f0x44_32;
                                            if (v380 != v203->f0x40_32) {
                                                v381 = v380;
                                                v382 = (void *)v203->f0x48_64;
                                            } else {
                                                v383 = (v380 < 2 ? 1 : v380 >> 1) + v380;
                                                v382 = (void *)sub_144d9c140(4, (uint64_t)v383 << 2);
                                                v384 = v203->f0x44_32;
                                                if (v384 != 0) {
                                                    memcpy(v382, ((void *)(v203->f0x48_64)), (uint64_t)v384 << 2);
                                                }
                                                v385 = v203->f0x48_64;
                                                if (v385 != 0) {
                                                    sub_144d9c130(v385);
                                                }
                                                v203->f0x48_64 = (uint64_t)v382;
                                                v203->f0x40_32 = v383;
                                                v381 = v203->f0x44_32;
                                            }
                                            v203->f0x44_32 = v381 + 1;
                                            *(uint32_u *)(((char *)(v382)) + ((uint64_t)(uint32_t)v381 << 2)) = (uint32_t)(xmm6 >> 64);
                                            v386 = v203->f0x44_32;
                                            if (v386 != v203->f0x40_32) {
                                                v387 = v386;
                                                v388 = (void *)v203->f0x48_64;
                                            } else {
                                                v389 = (v386 < 2 ? 1 : v386 >> 1) + v386;
                                                v388 = (void *)sub_144d9c140(4, (uint64_t)v389 << 2);
                                                v390 = v203->f0x44_32;
                                                if (v390 != 0) {
                                                    memcpy(v388, ((void *)(v203->f0x48_64)), (uint64_t)v390 << 2);
                                                }
                                                v391 = v203->f0x48_64;
                                                if (v391 != 0) {
                                                    sub_144d9c130(v391);
                                                }
                                                v203->f0x48_64 = (uint64_t)v388;
                                                v203->f0x40_32 = v389;
                                                v387 = v203->f0x44_32;
                                            }
                                            v203->f0x44_32 = v387 + 1;
                                            *(uint32_u *)(((char *)(v388)) + ((uint64_t)(uint32_t)v387 << 2)) = (uint32_t)(xmm6 >> 96);
                                            v349 = (uint32_t)v349 + 4;
                                        } else {
                                            if (v361 != 12) goto continue_b417;
                                            v392 = v348->f0x10_32;
                                            sub_14482f9f0(((struct s_140003c30_33 *)(v360 + 16)), v392);
                                            v393 = v203->f0x44_32;
                                            if (v393 != v203->f0x40_32) {
                                                v394 = v393;
                                                v395 = (void *)v203->f0x48_64;
                                            } else {
                                                v396 = (v393 < 2 ? 1 : v393 >> 1) + v393;
                                                v395 = (void *)sub_144d9c140(4, (uint64_t)v396 << 2);
                                                v397 = v203->f0x44_32;
                                                if (v397 != 0) {
                                                    memcpy(v395, ((void *)(v203->f0x48_64)), (uint64_t)v397 << 2);
                                                }
                                                v398 = v203->f0x48_64;
                                                if (v398 != 0) {
                                                    sub_144d9c130(v398);
                                                }
                                                v203->f0x48_64 = (uint64_t)v395;
                                                v203->f0x40_32 = v396;
                                                v394 = v203->f0x44_32;
                                            }
                                            v203->f0x44_32 = v394 + 1;
                                            *(uint32_u *)(((char *)(v395)) + ((uint64_t)(uint32_t)v394 << 2)) = v392;
                                        }
                                    } else if (v361 == 1) {
                                        v399 = v348->f0x10_f32;
                                        v400 = (v348->f0x30_f32 - v399) * (float)(int64_t)(uint64_t)*(uint32_u *)(*(uint64_u *)local_6928 + ((uint64_t)(uint32_t)v349 << 2)) / v348->f0x50_f32 + v399;
                                        sub_14482fa20(((struct s_140003c30_33 *)(v360 + 16)), v400);
                                        v401 = v203->f0x44_32;
                                        if (v401 != v203->f0x40_32) {
                                            v402 = v401;
                                            v403 = (void *)v203->f0x48_64;
                                        } else {
                                            v404 = (v401 < 2 ? 1 : v401 >> 1) + v401;
                                            v403 = (void *)sub_144d9c140(4, (uint64_t)v404 << 2);
                                            v405 = v203->f0x44_32;
                                            if (v405 != 0) {
                                                memcpy(v403, ((void *)(v203->f0x48_64)), (uint64_t)v405 << 2);
                                            }
                                            v406 = v203->f0x48_64;
                                            if (v406 != 0) {
                                                sub_144d9c130(v406);
                                            }
                                            v203->f0x48_64 = (uint64_t)v403;
                                            v203->f0x40_32 = v404;
                                            v402 = v203->f0x44_32;
                                        }
                                        v203->f0x44_32 = v402 + 1;
                                        *(float_u *)(((char *)(v403)) + ((uint64_t)(uint32_t)v402 << 2)) = v400;
                                        v349 = (uint32_t)v349 + 1;
                                        xmm6 = (uint128_t)as_u32(v400);
                                    } else {
                                        if (v361 != 6) goto continue_b417;
                                        v407 = *(ptr_u *)local_6928;
                                        v408 = (uint128_t)as_u32((float)(int64_t)(uint64_t)*(uint32_u *)(((char *)(v407)) + ((uint64_t)(uint32_t)v349 << 2)));
                                        v409 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)&v348->f0x50_32);
                                        v410 = v_select32x4(v_fcmp_oeq32x4(0, v409), u128(0x3f8000003f800000, 0x3f8000003f800000), v409);
                                        v411 = *(uint128_t *)&v348->f0x10_32;
                                        v412 = rcpps(v410);
                                        v413 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v412, v410, u128(0xbf800000bf800000, 0xbf800000bf800000)), v412, v_fneg32x4(v412)), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v408, (uint128_t)as_u32((float)(int64_t)(uint64_t)*(uint32_u *)(((char *)(v407)) + ((uint64_t)(uint32_t)(v349 + 1) << 2))), 0, 4, 2, 3), (uint128_t)as_u32((float)(int64_t)(uint64_t)*(uint32_u *)(((char *)(v407)) + ((uint64_t)(uint32_t)(v349 + 2) << 2))), 0, 1, 4, 3), v408, 0, 1, 2, 4));
                                        *(uint128_t *)local_68e8 = v_fmuladd32x4(v413, v_fsub32x4(v411, *(uint128_u *)&v348->f0x30_32), v411);
                                        sub_14482fa50(((struct s_140003c30_33 *)(v360 + 16)), local_68e8);
                                        xmm6 = *(uint128_t *)local_68e8;
                                        v414 = v203->f0x44_32;
                                        if (v414 != v203->f0x40_32) {
                                            v415 = v414;
                                            v416 = (void *)v203->f0x48_64;
                                        } else {
                                            v417 = (v414 < 2 ? 1 : v414 >> 1) + v414;
                                            v416 = (void *)sub_144d9c140(4, (uint64_t)v417 << 2);
                                            v418 = v203->f0x44_32;
                                            if (v418 != 0) {
                                                memcpy(v416, ((void *)(v203->f0x48_64)), (uint64_t)v418 << 2);
                                            }
                                            v419 = v203->f0x48_64;
                                            if (v419 != 0) {
                                                sub_144d9c130(v419);
                                            }
                                            v203->f0x48_64 = (uint64_t)v416;
                                            v203->f0x40_32 = v417;
                                            v415 = v203->f0x44_32;
                                        }
                                        v203->f0x44_32 = v415 + 1;
                                        *(uint32_u *)(((char *)(v416)) + ((uint64_t)(uint32_t)v415 << 2)) = xmm6;
                                        v420 = v203->f0x44_32;
                                        if (v420 != v203->f0x40_32) {
                                            v421 = v420;
                                            v422 = (void *)v203->f0x48_64;
                                        } else {
                                            v423 = (v420 < 2 ? 1 : v420 >> 1) + v420;
                                            v422 = (void *)sub_144d9c140(4, (uint64_t)v423 << 2);
                                            v424 = v203->f0x44_32;
                                            if (v424 != 0) {
                                                memcpy(v422, ((void *)(v203->f0x48_64)), (uint64_t)v424 << 2);
                                            }
                                            v425 = v203->f0x48_64;
                                            if (v425 != 0) {
                                                sub_144d9c130(v425);
                                            }
                                            v203->f0x48_64 = (uint64_t)v422;
                                            v203->f0x40_32 = v423;
                                            v421 = v203->f0x44_32;
                                        }
                                        v203->f0x44_32 = v421 + 1;
                                        *(uint32_u *)(((char *)(v422)) + ((uint64_t)(uint32_t)v421 << 2)) = (uint32_t)(xmm6 >> 32);
                                        v426 = v203->f0x44_32;
                                        if (v426 != v203->f0x40_32) {
                                            v427 = v426;
                                            v428 = (void *)v203->f0x48_64;
                                        } else {
                                            v429 = (v426 < 2 ? 1 : v426 >> 1) + v426;
                                            v428 = (void *)sub_144d9c140(4, (uint64_t)v429 << 2);
                                            v430 = v203->f0x44_32;
                                            if (v430 != 0) {
                                                memcpy(v428, ((void *)(v203->f0x48_64)), (uint64_t)v430 << 2);
                                            }
                                            v431 = v203->f0x48_64;
                                            if (v431 != 0) {
                                                sub_144d9c130(v431);
                                            }
                                            v203->f0x48_64 = (uint64_t)v428;
                                            v203->f0x40_32 = v429;
                                            v427 = v203->f0x44_32;
                                        }
                                        v203->f0x44_32 = v427 + 1;
                                        *(uint32_u *)(((char *)(v428)) + ((uint64_t)(uint32_t)v427 << 2)) = (uint32_t)(xmm6 >> 64);
                                        v349 = (uint32_t)v349 + 3;
                                    }
                                continue_b417:
                                    v348 = ((struct s_14482c740_68 *)(((char *)((void *)v348)) + 112));
                                } while ((uint64_t)v348 != *(uint64_u *)local_6918);
                            }
                            v432 = *(uint64_u *)&local_68e8[24] + (*(uint64_u *)local_68f0 << 3);
                            sub_14482f990(((struct class_1466804e0 *)(local_6738)), ((uint64_t)(local_6828)));
                            v433 = *(float_u *)&local_6738[13328];
                            *(float_u *)(v432 + 4) = v433;
                            if (!(v433 >= 0.0f)) {
                                v434 = __clobbered_ymm7h;
                            } else {
                                v435 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_68e8[32]));
                                v436 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_68e8[40]));
                                v437 = 1.0f / *(float_u *)(local_6920 + 8);
                                xmm6 = 0;
                                do {
                                    ((struct class_1466803a0 *)((struct class_1466803a0 *)local_6738))->vf9(xmm6, *(uint32_u *)(local_6920 + 8));
                                    v438 = v436->f0x4_32;
                                    v439 = v438 + local_6910;
                                    if (v438 >= v439 || v436->f0x0_32 >= v439) {
                                        v440 = (void *)v436->f0x8_64;
                                    } else {
                                        v440 = (void *)sub_144d9c140(4, (uint64_t)v439 << 2);
                                        v441 = v436->f0x4_32;
                                        if (v441 != 0) {
                                            memcpy(v440, ((void *)(v436->f0x8_64)), (uint64_t)v441 << 2);
                                        }
                                        v442 = v436->f0x8_64;
                                        if (v442 != 0) {
                                            sub_144d9c130(v442);
                                        }
                                        v436->f0x8_64 = (uint64_t)v440;
                                        v436->f0x0_32 = v439;
                                    }
                                    v443 = (void *)local_6900;
                                    v436->f0x4_32 = v439;
                                    v444 = ((struct s_14031c590_0 *)(*(ptr_u *)v443));
                                    *(ptr_u *)local_68a0 = ((char *)(v440)) + ((uint64_t)v438 << 2);
                                    *(uint32_u *)&local_68a0[8] = local_6910;
                                    if ((uint8_t)sub_140efabe0(v444, ((struct class_146680320 *)(local_6738)), ((struct s_14001b020_1 *)(local_68a0))) != 0) {
                                        ((struct class_1466803a0 *)((struct class_1466803a0 *)local_6738))->sub_1407c2e40(((struct s_1407c2e40_1 *)(local_68e8)), 0);
                                        if (*(uint8_t *)local_68e8 == 1) {
                                            v445 = *(ptr_u *)&local_68e8[8];
                                            v203 = (struct s_14482c740_61 *)a5;
                                            if (v445 != NULL) {
                                                v446 = v435->f0x4_32;
                                                if (v446 != v435->f0x0_32) {
                                                    v447 = v446;
                                                    v448 = (void *)v435->f0x8_64;
                                                } else {
                                                    v449 = (v446 < 2 ? 1 : v446 >> 1) + v446;
                                                    v448 = (void *)sub_144d9c140(16, ((uint64_t)v449 << 4) + ((uint64_t)v449 << 5));
                                                    v450 = v435->f0x4_32;
                                                    if (v450 != 0) {
                                                        memcpy(v448, ((void *)(v435->f0x8_64)), ((uint64_t)v450 << 4) + ((uint64_t)v450 << 5));
                                                    }
                                                    v451 = v435->f0x8_64;
                                                    if (v451 != 0) {
                                                        sub_144d9c130(v451);
                                                    }
                                                    v435->f0x8_64 = (uint64_t)v448;
                                                    v435->f0x0_32 = v449;
                                                    v447 = v435->f0x4_32;
                                                }
                                                v435->f0x4_32 = v447 + 1;
                                                v452 = *(v256_u *)v445;
                                                v453 = ((char *)(v448)) + (uint64_t)(uint32_t)v447 * 48;
                                                *(v256_u *)(((char *)(v453)) + 16) = *(v256_u *)(((char *)(v445)) + 16);
                                                *(v256_u *)v453 = v452;
                                            }
                                            xmm7 = sub_14482fab0(((struct class_1466804e0 *)(local_6738)), xmm6);
                                            v454 = v203->f0x34_32;
                                            if (v454 != v203->f0x30_32) {
                                                v455 = v454;
                                                v456 = (void *)v203->f0x38_64;
                                                v434 = 0;
                                                goto continue_b446;
                                            }
                                            v457 = (v454 < 2 ? 1 : v454 >> 1) + v454;
                                            v456 = (void *)sub_144d9c140(4, (uint64_t)v457 << 2);
                                            v458 = v203->f0x34_32;
                                            if (v458 != 0) {
                                                memcpy(v456, ((void *)(v203->f0x38_64)), (uint64_t)v458 << 2);
                                            }
                                            v459 = v203->f0x38_64;
                                            if (v459 != 0) {
                                                sub_144d9c130(v459);
                                            }
                                            v203->f0x38_64 = (uint64_t)v456;
                                            v203->f0x30_32 = v457;
                                            v455 = v203->f0x34_32;
                                            v434 = __clobbered_ymm7h;
                                            goto continue_b446;
                                        }
                                    }
                                    v460 = 0;
                                    v265 = (struct s_14482c740_64 *)local_6920;
                                    v246 = (struct s_14482c740_63 *)local_6940;
                                    goto break_b463;
                                continue_b446:
                                    v461 = v437 + as_f32((uint32_t)xmm6);
                                    xmm6 = insert128(0x3f800000, as_u32(v461), 0, 32);
                                    *(uint32_u *)local_6938 = *(uint32_u *)local_6938 + 1;
                                    v203->f0x34_32 = v455 + 1;
                                    *(uint32_u *)(((char *)(v456)) + ((uint64_t)(uint32_t)v455 << 2)) = xmm7;
                                    *(uint64_u *)local_6930 = (uint32_t)*(uint64_u *)local_6930 + 1;
                                } while (v433 >= v461);
                            }
                            v246 = (struct s_14482c740_63 *)local_6940;
                            v265 = (struct s_14482c740_64 *)local_6920;
                            v462 = (void *)local_68f8;
                            v463 = *(ptr_u *)local_6928;
                            v464 = *(uint64_u *)&local_6890[40];
                            v465 = *(uint64_u *)&local_68e8[64];
                            if (*(uint8_t *)&local_68e8[16] != 0) continue;
                            v466 = *(uint32_u *)v463 + 1;
                            *(uint32_u *)v463 = v466;
                            if (v466 < *(uint32_u *)v462) continue;
                            v467 = 0;
                            do {
                                v468 = v467 << 2;
                                v469 = ((char *)(v463)) + v468;
                                *(uint32_u *)v469 = 0;
                                if (v465 != v467) goto continue_14482ec88;
                            L_b453:
                                if (v265->f0x10_32 != 0) {
                                    v470 = 0;
                                } else {
                                    v470 = (uint32_t)sub_1455d31d0(((void *)(v265->f0x20_64)), v265->f0x1c_32, v1->f0x0_32, ((void *)(v1->f0x8_64)));
                                }
                                v471 = (struct s_14482c740_73 *)a7;
                                v472 = *(uint64_u *)local_6930;
                                v473 = v471->f0x4_32;
                                v474 = v473 + v472;
                                if (v473 >= v474 || v471->f0x0_32 >= v474) {
                                    v475 = (void *)v471->f0x8_64;
                                } else {
                                    v475 = (void *)sub_144d9c140(4, (uint64_t)v474 << 2);
                                    v471 = (struct s_14482c740_73 *)a7;
                                    v476 = v471->f0x4_32;
                                    if (v476 != 0) {
                                        memcpy(v475, ((void *)(v471->f0x8_64)), (uint64_t)v476 << 2);
                                        v471 = (struct s_14482c740_73 *)a7;
                                    }
                                    v477 = v471->f0x8_64;
                                    if (v477 != 0) {
                                        sub_144d9c130(v477);
                                        v471 = (struct s_14482c740_73 *)a7;
                                    }
                                    v472 = *(uint64_u *)local_6930;
                                    v471->f0x8_64 = (uint64_t)v475;
                                    v471->f0x0_32 = v474;
                                    v434 = __clobbered_ymm7h;
                                }
                                v471->f0x4_32 = v474;
                                v460 = 1;
                                if ((uint32_t)v472 == 0) goto break_b463;
                                v478 = ((char *)(v475)) + ((uint64_t)v473 << 2);
                                v479 = sub_144df8950(v470);
                                v480 = (uint32_t)v472;
                                if ((uint8_t)v479 != 0) {
                                    sub_1424937d0(v478, v480);
                                    goto break_b463;
                                }
                                v481 = *(v256_u *)&local_6890[72];
                                v482 = concat256_128(v434, xmm7);
                                v483 = v_eq32x8(v482, v482);
                                v484 = (v480 + 7) & 0x1fffffff8;
                                v485 = zext256_64(v480 - 1);
                                v486 = zext256_32(v470);
                                v487 = v_shuffle32x8(v486, v486, 0, 0, 0, 0, 0, 0, 0, 0);
                                v488 = xor256(v_shuffle64x4(v485, v485, 0, 0, 0, 0), v481);
                                v489 = 0;
                                do {
                                    v490 = v_shuffle64x4(zext256_64(v489), zext256_64(v489), 0, 0, 0, 0);
                                    v491 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v490, v256(0x7, 0x6, 0x5, 0x4)), v481), v488)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v490, v256(0x3, 0x2, 0x1, 0x0)), v481), v488)));
                                    v492 = xor256(v_shuffle64x4(v491, v491, 0, 2, 1, 3), v483);
                                    v493 = ((uint128_t)v_truncsats32to16x4(extract128_256(v492, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v492));
                                    v494 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v493, v493, 0, 2, 1, 3)), 31);
                                    __unknown("unlifted vpmaskmovd mem=rw",   v489,   v478,   trunc128_256(v487),   trunc128_256(v494),   extract128_256(v487, 128),   extract128_256(v494, 128));
                                    v489 = v489 + 8;
                                } while (v484 != v489);
                                xmm6 = trunc128_256(v481);
                                xmm7 = trunc128_256(v483);
                                goto break_b463;
                            continue_14482ec88:
                                v495 = ((char *)(v469)) + 4;
                                v467 = v467 + 1;
                                v496 = *(uint32_u *)v495 + 1;
                                *(uint32_u *)v495 = v496;
                            } while (v496 >= *(uint32_u *)(((char *)(v462)) + v468 + 4));
                            if (v467 == v464) goto L_b453;
                        }
                    break_b463:
                        v497 = *(uint64_u *)&local_6828[32];
                        v498 = *(uint64_u *)local_6928;
                        *(uint32_u *)&local_6828[20] = 0;
                        if (((v497 == 0) | ((uint64_t)local_67f8 == v497)) == 0) {
                            sub_144d9c130(v497);
                        }
                        if (v498 != 0) {
                            sub_144d9c130(v498);
                        }
                        v499 = local_68f8;
                        if (v499 != 0) {
                            sub_144d9c130(v499);
                        }
                        if (v460 != 0) goto continue_14482edc9;
                        v160 = 0;
                        sub_14482fb10(((struct class_146680320 *)(local_6738)));
                        sub_14482acc0(((struct class_146680320 *)(local_3318)));
                        return v160;
                    continue_14482edc9:
                        v203 = (struct s_14482c740_61 *)a5;
                        v265 = ((struct s_14482c740_64 *)(((char *)((void *)v265)) + 56));
                    } while ((uint64_t)v265 != *(uint64_u *)&local_68e8[56]);
                }
                v500 = *(ptr_u *)&local_68e8[48];
                v230 = ((char *)((void *)v246)) + 32;
                *(uint64_u *)local_6908 = (uint32_t)*(uint64_u *)local_6908 + 1;
            } while (v230 != v500);
            v229 = *(uint16_u *)local_6908;
        }
        v501 = v203->f0x54_32;
        v502 = *(uint32_u *)local_6938;
        if (v501 != v203->f0x50_32) {
            v503 = v501;
            v504 = (void *)v203->f0x58_64;
        } else {
            v505 = (v501 > 1 ? v501 >> 1 : 1) + v501;
            v504 = (void *)sub_144d9c140(4, (uint64_t)v505 << 2);
            v506 = v203->f0x54_32;
            if (v506 != 0) {
                memcpy(v504, ((void *)(v203->f0x58_64)), (uint64_t)v506 << 2);
            }
            v507 = v203->f0x58_64;
            if (v507 != 0) {
                sub_144d9c130(v507);
            }
            v203->f0x58_64 = (uint64_t)v504;
            v203->f0x50_32 = v505;
            v503 = v203->f0x54_32;
        }
        v203->f0x54_32 = v503 + 1;
        *(uint32_u *)(((char *)(v504)) + ((uint64_t)(uint32_t)v503 << 2)) = v502;
        *(uint16_u *)(v203->f0x68_64 + (v229 << 1)) = v203->f0x4_16;
        v160 = ((uint64_t)v504 & 0xffffffffffffff00) | 1;
        sub_14482fb10(((struct class_146680320 *)(local_6738)));
        sub_14482acc0(((struct class_146680320 *)(local_3318)));
        return v160;
    }
    return 0;
}

void sub_14482f0a0(struct s_14482f0a0_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v19, *v26;
    uint32_t v2, v21, v24, v28, v29;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v20, v22, v23, v25;
    uint128_t v27;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 272;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 272;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = ((char *)(v14)) + 16;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b10;
            v18 = (void *)a1->f0x8_64;
            v19 = ((char *)(v15)) + (v16 << 4);
            v20 = *(uint64_u *)v19;
            v21 = a1->f0x0_32 - 1;
            v22 = ((v20 >> 33) ^ v20) * 0xff51afd7ed558ccd;
            v23 = ((v22 >> 33) ^ v22) * 0xc4ceb9fe1a85ec53;
            v24 = (v23 >> 33) ^ v23;
            v25 = (v24 >> 7) & v21;
            for (;;) {
                v26 = ((char *)(v18)) + v25 * 272;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                if (v28 != 0) break;
                v25 = ((uint32_t)v25 + 1) & v21;
            }
            v29 = ctz32(v28);
            *(uint8_t *)(((char *)(v26)) + v29) = (uint8_t)v24 & 0x7f;
            *(uint128_u *)(((char *)(v26)) + (v29 << 4) + 16) = *(uint128_u *)v19;
            *(uint8_t *)v17 = 128;
        continue_b10:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = ((char *)(v14)) + 272;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_14482f280(struct s_14482f280_0 *a1, struct s_14482f280_1 *a2, void *a3)
{
    uint32_t v1, v3, v6, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28,
        v29, v30;
    uint64_t v2, v4, v5;
    void *v7, *v10, *v13, *v27;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v3 = v1 - 1;
            v2 = *(uint64_u *)a3;
            v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v6 = (v5 >> 33) ^ v5;
            v7 = (void *)a1->f0x8_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = ((char *)(v7)) + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint64_u *)(((char *)(v13)) + (v15 << 4)) != v2) goto continue_14482f33a;
                        v16 = v1 << 4;
                        v17 = v15 | (v9 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b19;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b19:
                        a2->f0x8_32 = v16;
                        a2->f0xc_32 = v18;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v7;
                        return;
                    continue_14482f33a:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v23 = a1->f0x4_32;
            if (__builtin_expect(!!(v23 == v1 * 1392 / 100), 0)) {
                v24 = v23;
                goto continue_b12;
            }
            v25 = ctz32(v22);
            *(uint8_t *)(((char *)(v10)) + v25) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v26 = (v9 << 4) | v25;
            v28 = a1->f0x0_32 << 4;
            v27 = (void *)a1->f0x8_64;
            if (v26 == v28) {
                v29 = v26;
            } else {
                v29 = v26;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) break;
                    v30 = v29 + 1;
                    if (v28 == v30) {
                        v29 = v28;
                        break;
                    }
                    v29 = v30;
                }
            }
            a2->f0x0_64 = (uint64_t)v27;
            a2->f0x8_32 = v28;
            a2->f0xc_32 = v29;
            a2->f0x10_8 = 1;
            break;
        }
        v24 = 0;
    continue_b12:
        sub_14482f0a0(a1, v24 << 1);
    }
    return;
}

int32_t sub_14482f430(uint32_t a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_14482f430_32 *v4;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;

    local_7c = 0;
    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a1 << 4;
        v3 = 0;
        do {
            v4 = ((struct s_14482f430_32 *)(*(ptr_u *)(((char *)(a2)) + v3)));
            local_78 = 0;
            local_80 = 0;
            if (v4 != NULL) {
                local_80 = (uint32_t)sub_143efa870(((struct s_140014650_34 *)(v4->f0x48_64)));
                sub_143efa780(((struct s_140014650_34 *)(v4->f0x48_64)), &local_68);
                local_78 = local_68;
            }
            sub_144809190(&local_7c, ((struct s_1453de3f0_1 *)(&local_80)), 4);
            sub_144809190(&local_7c, ((struct s_1453de3f0_1 *)(&local_78)), 16);
            v3 = v3 + 16;
        } while (v2 != v3);
        v1 = local_7c;
    }
    return v1;
}

void sub_14482f510(void *a1, uint128_t a2, float a3, float a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    float v3;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = f32_fma(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 4))(a1)), as_f32((uint32_t)a2) * a4, 0.5f);
    *(uint32_u *)v1 = f32_to_i64_trunc(v3);
    *(uint32_u *)v2 = (uint32_t)f32_to_i64_trunc(f32_fma(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 4))(a1, insert128(a2, as_u32(v3), 0, 32))), a4 * a3, 0.5f)) + 1;
    return;
}

void sub_14482f5a0(struct class_146680440 *a1, struct class_1466804e0 *a2, uint8_t a3)
{
    a1->f0x3220_64 = (uint64_t)a2;
    ((struct class_1466803a0 *)((struct class_1466803a0 *)a1))->sub_14482a690();
    sub_144829650(a1, __noarg, a3); return;
}

int32_t sub_14482f5d0(struct s_14482f5d0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    void *v1, *v7, *v13, *v15, *v23, *v31, *v36;
    uint32_t v2, v5, v8, v9, v17, v20, v21, v24, v29, v32, v33, v37, v38;
    uint64_t v3, v6, v10, v16, v25, v27, v30, v34;
    struct s_14482f5d0_33 *v4;
    struct s_14482f5d0_34 *v11;
    float v12, v18;
    uint128_t v14;
    struct s_14482f5d0_38 *v19, *v22;
    struct s_14482f5d0_32 *v26;
    struct s_14482f5d0_39 *v28;
    v256_t v35;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint8_t local_78[12];

    v1 = (void *)a1->f0x20_64;
    v2 = a5;
    local_8c = a4;
    v3 = sub_140efa9a0(*(uint16_u *)(*(uint64_u *)v1 + 122));
    v4 = (struct s_14482f5d0_33 *)a1->f0x0_64;
    v5 = v4->f0x4_32;
    if (v5 != v4->f0x0_32) {
        v6 = v5;
        v7 = (void *)v4->f0x8_64;
    } else {
        v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v7 = (void *)sub_144d9c140(4, ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4));
        v9 = v4->f0x4_32;
        if (v9 != 0) {
            memcpy(v7, ((void *)(v4->f0x8_64)), ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4));
        }
        v10 = v4->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        v4->f0x8_64 = (uint64_t)v7;
        v4->f0x0_32 = v8;
        v6 = v4->f0x4_32;
    }
    v11 = (struct s_14482f5d0_34 *)a6;
    v12 = v11->f0x0_f32;
    v4->f0x4_32 = v6 + 1;
    v13 = *(ptr_u *)(*(uint64_u *)(a1->f0x18_64 + 0x3220) + 8);
    v14 = VCALL(v13, 4)(v13);
    v15 = ((char *)(v7)) + (uint64_t)(uint32_t)v6 * 24;
    *(float_u *)v15 = as_f32((uint32_t)v14) * v12;
    *(uint32_u *)(((char *)(v15)) + 4) = v11->f0x8_32;
    *(uint32_u *)(((char *)(v15)) + 8) = v2;
    *(uint8_t *)(((char *)(v15)) + 14) = (uint8_t)sub_140796580(v11->f0x10_32);
    *(uint16_u *)(((char *)(v15)) + 12) = a2;
    if (__builtin_expect(!!(a3 >= local_8c), 0)) {
        v16 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        return (v16 & 0xffffffffffffff00) | ((uint8_t)v16 & 1);
    }
    v17 = a3;
    v16 = 0;
    do {
        v18 = *(float_u *)(a6 + 8);
        ((struct class_1466803a0 *)((struct class_1466803a0 *)a1->f0x18_64))->vf9((float)(int64_t)(uint64_t)v17 / v18, v18);
        v19 = (struct s_14482f5d0_38 *)a1->f0x8_64;
        v20 = v19->f0x4_32;
        v21 = v20 + (uint32_t)v3;
        if (v20 >= v21 || v19->f0x0_32 >= v21) {
            v22 = v19;
        } else {
            v23 = (void *)sub_144d9c140(4, (uint64_t)v21 << 2);
            v24 = v19->f0x4_32;
            if (v24 != 0) {
                memcpy(v23, ((void *)(v19->f0x8_64)), (uint64_t)v24 << 2);
            }
            v25 = v19->f0x8_64;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            v19->f0x8_64 = (uint64_t)v23;
            v19->f0x0_32 = v21;
            v22 = (struct s_14482f5d0_38 *)a1->f0x8_64;
        }
        v19->f0x4_32 = v21;
        v26 = ((struct s_1402e0eb0_32 *)(*(ptr_u *)a1->f0x20_64));
        *(uint64_u *)local_78 = ((uint64_t)v20 << 2) + v22->f0x8_64;
        *(uint32_u *)&local_78[8] = v3;
        if ((uint8_t)sub_140efabe0(((struct s_14031c590_0 *)(v26)), ((struct class_146680320 *)(a1->f0x18_64)), ((struct s_14001b020_1 *)(local_78))) == 0) break;
        ((struct class_1466803a0 *)((struct class_1466803a0 *)a1->f0x18_64))->sub_1407c2e40(((struct s_1407c2e40_1 *)(local_88)), 0);
        if (*(uint8_t *)local_88 != 1) break;
        v27 = *(uint64_u *)&local_88[8];
        if (v27 == 0) goto continue_b27;
        v28 = (struct s_14482f5d0_39 *)a1->f0x10_64;
        v29 = v28->f0x4_32;
        if (v29 != v28->f0x0_32) {
            v30 = v29;
            v31 = (void *)v28->f0x8_64;
        } else {
            v32 = (v29 < 2 ? 1 : v29 >> 1) + v29;
            v31 = (void *)sub_144d9c140(16, ((uint64_t)v32 << 4) + ((uint64_t)v32 << 5));
            v33 = v28->f0x4_32;
            if (v33 != 0) {
                memcpy(v31, ((void *)(v28->f0x8_64)), ((uint64_t)v33 << 4) + ((uint64_t)v33 << 5));
            }
            v34 = v28->f0x8_64;
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
            v28->f0x8_64 = (uint64_t)v31;
            v28->f0x0_32 = v32;
            v30 = v28->f0x4_32;
        }
        v28->f0x4_32 = v30 + 1;
        v35 = *(v256_u *)v27;
        v36 = ((char *)(v31)) + (uint64_t)(uint32_t)v30 * 48;
        *(v256_u *)(((char *)(v36)) + 16) = *(v256_u *)(v27 + 16);
        *(v256_u *)v36 = v35;
    continue_b27:
        v37 = v17 + 1;
        v38 = local_8c;
        v16 = (v27 & 0xffffffffffffff00) | (uint8_t)(v37 >= v38);
        v17 = v37;
    } while (v17 != v38);
    return (v16 & 0xffffffffffffff00) | ((uint8_t)v16 & 1);
}

struct class_1466804e0 *class_1466804e0::ctor(uint64_t a2)
{
    uint64_t v1;
    void *v2;

    ((struct class_146680320 *)((struct class_146680320 *)this))->ctor(2, a2);
    this->f0xa0_32 = 0xbf800000;
    this->f0xb0_32 = 0xffffffff;
    this->f0xc0_64 = 0;
    sub_1448294c0(((struct s_1448294c0_0 *)(((char *)((void *)this)) + 208)));
    v1 = 4624;
    do {
        v2 = ((char *)((void *)this)) + v1;
        *(uint32_u *)(((char *)(v2)) - 16) = 0xbf800000;
        *(uint32_u *)v2 = 0xffffffff;
        v1 = v1 + 64;
    } while (v1 != 0x3210);
    *(uint64_u *)(((char *)((void *)this)) + 0x31e0) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 0x31e8) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 0x31f0) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 0x3200) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 0x3208) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 0x3210) = 0;
    this->vt = ((struct class_1466804e0_vtbl *)((void *)&g_1466804e0));
    this->f0x3220_64 = 0;
    ((struct class_14667eea0 *)((struct class_14667eea0 *)((uint64_t)this + 0x3230)))->ctor();
    *(v256_u *)(((char *)((void *)this)) + 0x33f0) = v256(0, 0, 0, 0);
    this->f0x340d_64 = 0;
    return this;
}

void sub_14482f990(struct class_1466804e0 *a1, uint64_t a2)
{
    a1->f0x3220_64 = a2;
    ((struct class_1466803a0 *)((struct class_1466803a0 *)a1))->sub_14482a690();
    sub_14482fc90(a1); return;
}

struct s_14482f9c0_0 *sub_14482f9c0(struct s_14482f9c0_0 *a1, struct s_14482f9c0_1 *a2)
{
    a1->f0x10_8 = a2->f0x10_8;
    sub_14482fc50(a1, a2);
    return a1;
}

void sub_14482f9e0(struct s_14482f9e0_0 *a1)
{
    a1->f0x10_8 = 0;
    sub_1405d1570(a1); return;
}

struct s_14482f9f0_0 *sub_14482f9f0(struct s_14482f9f0_0 *a1, uint32_t a2)
{
    if (a1->f0x10_8 != 3) {
        a1->f0x10_8 = 3;
        sub_1403df4b0(a1, a2);
    } else {
        sub_1404610e0(a1, a2);
    }
    return a1;
}

struct s_14482fa20_0 *sub_14482fa20(struct s_14482fa20_0 *a1, uint128_t a2)
{
    if (a1->f0x10_8 == 0) {
        sub_140b6a600(a1, a2);
    } else {
        a1->f0x10_8 = 0;
        sub_141657090(a1, a2);
    }
    return a1;
}

struct s_14482fa50_0 *sub_14482fa50(struct s_14482fa50_0 *a1, void *a2)
{
    if (a1->f0x10_8 != 1) {
        a1->f0x10_8 = 1;
        sub_1414d3670(a1, a2);
    } else {
        sub_1415d0f00(a1, a2);
    }
    return a1;
}

struct s_14482fa80_0 *sub_14482fa80(struct s_14482fa80_0 *a1, void *a2)
{
    if (a1->f0x10_8 != 2) {
        a1->f0x10_8 = 2;
        sub_1414d3670(a1, a2);
    } else {
        sub_1415d0f00(a1, a2);
    }
    return a1;
}

float sub_14482fab0(struct class_1466804e0 *a1, uint128_t a2)
{
    int32_t v1, v2, v3;
    void *v4;
    float v5;
    uint8_t local_18[8];

    v1 = a1->f0x33f4_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        sub_14482fbe0(v1, a1->f0x3410_32, ((struct s_140005030_32 *)(local_18)), a2);
        v3 = *(uint32_u *)local_18;
        v4 = (void *)a1->f0x33f8_64;
        v5 = *(float_u *)(((char *)(v4)) + ((uint64_t)v3 << 2));
        v2 = as_u32(f32_fma(*(float_u *)(((char *)(v4)) + ((uint64_t)(v3 + 1) << 2)) - v5, *(float_u *)&local_18[4], v5));
    }
    return as_f32(v2);
}

void sub_14482fb10(struct class_146680320 *a1)
{
    uint64_t v1, v2;

    sub_144e3f360(((struct s_140034e90_1 *)(((char *)((void *)a1)) + 272)));
    sub_144e3f360(((struct s_140034e90_1 *)(((char *)((void *)a1)) + 896)));
    sub_144e3f360(((struct s_140034e90_1 *)(((char *)((void *)a1)) + 1520)));
    sub_144e3f360(((struct s_140034e90_1 *)(((char *)((void *)a1)) + 2144)));
    sub_144e3f360(((struct s_140034e90_1 *)(((char *)((void *)a1)) + 2768)));
    sub_144e3f360(((struct s_140034e90_1 *)(((char *)((void *)a1)) + 3392)));
    sub_144e3f360(((struct s_140034e90_1 *)(((char *)((void *)a1)) + 4016)));
    a1->f0x3404_32 = 0;
    v1 = a1->f0x3408_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x3400_32 = 0;
    a1->f0x3408_64 = 0;
    a1->f0x33f4_32 = 0;
    v2 = a1->f0x33f8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x33f0_32 = 0;
    a1->f0x33f8_64 = 0;
    ((struct class_146209118 *)((struct class_146209118 *)((uint64_t)a1 + 0x3230)))->ctor_6();
    ((struct class_146680320 *)(a1))->ctor_2(); return;
}

void sub_14482fbe0(uint32_t a1, float a2, struct s_14482fbe0_2 *a3, uint128_t a4)
{
    float v1, v2, v3, v5;
    uint32_t v4;

    if (!(1e-6f > f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2))) {
        v1 = as_f32((uint32_t)a4) / a2;
        v2 = as_f32((uint32_t)(~insert128(a4, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32)));
        v3 = v2 * (float)(int64_t)(uint64_t)(a1 - 2);
        v4 = f32_to_i64_trunc(v3);
        v5 = v3 - f32_round_floor(v3);
    } else {
        v4 = 0;
        v5 = 0.0f;
    }
    a3->f0x0_32 = v4;
    a3->f0x4_32 = as_u32(v5);
    return;
}

void sub_14482fc50(struct s_14482fc50_0 *a1, void *a2)
{
    int8_t v1;
    uint8_t local_10[16];

    v1 = a1->f0x10_8;
    if (v1 != 255) {
        *(ptr_u *)local_10 = a1;
        *(ptr_u *)&local_10[8] = a2;
        ((fn_t)*(uint64_u *)(g_146680928 + ((uint64_t)v1 << 3)))(local_10, g_146680928, v1);
    }
    return;
}

void sub_14482fc90(struct class_1466804e0 *a1)
{
    void *v1, *v8, *v19, *v26, *v35, *v52, *v60, *v66;
    struct s_14482fc90_33 *v2;
    struct s_14482fc90_32 *v3;
    uint32_t v4, v17, v20, v21, v23, v24, v27, v28, v32, v33, v36, v37, v50, v53, v54, v57, v58, v61,
        v62, v64, v67, v68;
    uint64_t v5, v6, v7, v16, v18, v22, v25, v29, v34, v38, v51, v55, v59, v63, v65, v69, v71;
    uint8_t v9;
    float v10, v30, v31, v56;
    uint128_t v11, v12, v13, v14, v15, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v70;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];
    uint8_t local_d8[32];

    v1 = ((char *)((void *)a1)) + 0x3230;
    a1->f0x33f4_32 = 0;
    a1->f0x3404_32 = 0;
    v2 = ((struct s_140686490_0 *)(*(ptr_u *)a1->f0x3220_64));
    a1->f0x3414_8 = v2->f0x54_8 & 1;
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    sub_140878bb0(((struct class_14667eea0 *)(v1)), ((struct class_14667eb80 *)(v2)), local_118);
    v3 = (struct s_14482fc90_32 *)a1->f0x3220_64;
    v4 = v3->f0x14_32;
    if (v4 != 0) {
        v6 = v3->f0x20_64 + 16;
        v5 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5);
        v7 = 0;
        do {
            v8 = (void *)(v6 + v7);
            v9 = *(uint8_t *)(((char *)(v8)) - 12);
            if (v9 > 6) {
                if (v9 == 7) {
                    local_138 = *(uint128_t *)v8;
                    sub_140e61580(((struct class_14667eea0 *)(v1)), *(uint32_u *)(((char *)(v8)) - 16), ((struct s_14007c4d0_32 *)(&local_138)));
                } else if (v9 == 12) {
                    sub_140e61470(((struct class_14667eea0 *)(v1)), *(uint32_u *)(((char *)(v8)) - 16), *(uint32_u *)v8);
                }
            } else if (v9 == 1) {
                sub_145403d10(((struct class_14667eea0 *)(v1)), *(uint32_u *)(((char *)(v8)) - 16), *(uint32_u *)v8);
            } else if (v9 == 6) {
                local_128 = *(uint128_t *)v8;
                sub_140e614e0(((struct class_14667eea0 *)(v1)), *(uint32_u *)(((char *)(v8)) - 16), &local_128);
            }
            v7 = v7 + 48;
        } while (v5 != v7);
    }
    sub_1402a3840(((struct class_14667eea0 *)(v1)), 0.0, 1, 0);
    sub_144830440(a1, 0.0);
    v10 = a1->f0x33e8_f32;
    a1->f0x3410_f32 = v10;
    if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000))), v10)) {
        return;
    }
    sub_144830480(a1, local_118);
    v11 = *(uint128_t *)&local_118[16];
    v12 = *(uint128_t *)local_118;
    v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)(((char *)((void *)a1)) + 0x31e0) = v12;
    v14 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13);
    v15 = v_fround_rtz32x4(v_fmul32x4(v14, v11));
    v16 = v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
    *(uint128_t *)(((char *)((void *)a1)) + 0x31f0) = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), ((uint128_t)v16 << 64) | v16, 0, 1, 2, 4);
    v17 = a1->f0x3404_32;
    if (v17 != a1->f0x3400_32) {
        v18 = v17;
        v19 = (void *)a1->f0x3408_64;
    } else {
        v20 = (v17 > 1 ? v17 >> 1 : 1) + v17;
        v19 = (void *)sub_144d9c140(16, (uint64_t)v20 << 5);
        v21 = a1->f0x3404_32;
        if (__builtin_expect(!!(v21 != 0), 0)) {
            memcpy(v19, ((void *)(a1->f0x3408_64)), (uint64_t)v21 << 5);
        }
        v22 = a1->f0x3408_64;
        if (__builtin_expect(!!(v22 != 0), 0)) {
            sub_144d9c130(v22);
        }
        a1->f0x3408_64 = (uint64_t)v19;
        a1->f0x3400_32 = v20;
        v18 = a1->f0x3404_32;
    }
    a1->f0x3404_32 = v18 + 1;
    *(v256_u *)(((char *)(v19)) + ((uint64_t)(uint32_t)v18 << 5)) = *(v256_u *)local_118;
    v23 = a1->f0x33cc_32;
    v24 = a1->f0x33f4_32;
    if (v24 != a1->f0x33f0_32) {
        v25 = v24;
        v26 = (void *)a1->f0x33f8_64;
    } else {
        v27 = (v24 > 1 ? v24 >> 1 : 1) + v24;
        v26 = (void *)sub_144d9c140(4, (uint64_t)v27 << 2);
        v28 = a1->f0x33f4_32;
        if (v28 != 0) {
            memcpy(v26, ((void *)(a1->f0x33f8_64)), (uint64_t)v28 << 2);
        }
        v29 = a1->f0x33f8_64;
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
        a1->f0x33f8_64 = (uint64_t)v26;
        a1->f0x33f0_32 = v27;
        v25 = a1->f0x33f4_32;
    }
    a1->f0x33f4_32 = v25 + 1;
    *(uint32_u *)(((char *)(v26)) + ((uint64_t)(uint32_t)v25 << 2)) = v23;
    v30 = a1->f0x3410_f32;
    if (v30 >= 0.016666668f) {
        v31 = 0.016666668f;
        for (;;) {
            sub_144830440(a1, 0.016666668f);
            v32 = a1->f0x33cc_32;
            v33 = a1->f0x33f4_32;
            if (__builtin_expect(!!(v33 != a1->f0x33f0_32), 0)) {
                v34 = v33;
                v35 = (void *)a1->f0x33f8_64;
            } else {
                v36 = (v33 < 2 ? 1 : v33 >> 1) + v33;
                v35 = (void *)sub_144d9c140(4, (uint64_t)v36 << 2);
                v37 = a1->f0x33f4_32;
                if (v37 != 0) {
                    memcpy(v35, ((void *)(a1->f0x33f8_64)), (uint64_t)v37 << 2);
                }
                v38 = a1->f0x33f8_64;
                if (v38 != 0) {
                    sub_144d9c130(v38);
                }
                a1->f0x33f8_64 = (uint64_t)v35;
                a1->f0x33f0_32 = v36;
                v34 = a1->f0x33f4_32;
            }
            a1->f0x33f4_32 = v34 + 1;
            *(uint32_u *)(((char *)(v35)) + ((uint64_t)(uint32_t)v34 << 2)) = v32;
            sub_144830480(a1, local_d8);
            v39 = *(uint128_t *)&local_d8[16];
            v40 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
            v41 = *(uint128_t *)local_d8;
            v42 = v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7));
            v43 = v_fmuladd32x4(v42, v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v40, v_shuffle32x4(v39, v39, 2, 0, 5, 7)));
            v44 = v_fadd32x4(v43, v43);
            v45 = v_shuffle32x4(v12, v12, 3, 3, 7, 7);
            v46 = v41 ^ u128(0x8000000080000000, 0x8000000080000000);
            v11 = v_fadd32x4(v_fmuladd32x4(v45, v44, v_fadd32x4(v11, v39)), v_fmuladd32x4(v42, v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7), v40)));
            v47 = (uint32_t)v12;
            v48 = v_shuffle32x4(v46, v41, 0, 5, 2, 7);
            v49 = v_shuffle32x4(v46, v41, 4, 1, 2, 7);
            v12 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_shuffle32x4(v49, v49, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_shuffle64x2(v41, v46, 1, 2), v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4(v48, v48, 3, 2, 5, 4), v_fmul32x4(v41, v45))));
            *(uint128_t *)local_118 = v12;
            *(uint128_t *)&local_118[16] = v11;
            v50 = a1->f0x3404_32;
            if (v50 != a1->f0x3400_32) {
                v51 = v50;
                v52 = (void *)a1->f0x3408_64;
            } else {
                v53 = (v50 < 2 ? 1 : v50 >> 1) + v50;
                v52 = (void *)sub_144d9c140(16, (uint64_t)v53 << 5);
                v54 = a1->f0x3404_32;
                if (__builtin_expect(!!(v54 != 0), 0)) {
                    memcpy(v52, ((void *)(a1->f0x3408_64)), (uint64_t)v54 << 5);
                }
                v55 = a1->f0x3408_64;
                if (__builtin_expect(!!(v55 != 0), 0)) {
                    sub_144d9c130(v55);
                }
                a1->f0x3408_64 = (uint64_t)v52;
                a1->f0x3400_32 = v53;
                v51 = a1->f0x3404_32;
            }
            a1->f0x3404_32 = v51 + 1;
            *(v256_u *)(((char *)(v52)) + ((uint64_t)(uint32_t)v51 << 5)) = *(v256_u *)local_118;
            v56 = v31 + 0.016666668f;
            if (a1->f0x3410_f32 >= v56) {
                v31 = v56;
            } else {
                break;
            }
        }
    } else {
        v31 = v30;
    }
    a1->f0x3410_f32 = v31;
    v57 = a1->f0x33cc_32;
    v58 = a1->f0x33f4_32;
    if (v58 != a1->f0x33f0_32) {
        v59 = v58;
        v60 = (void *)a1->f0x33f8_64;
    } else {
        v61 = (v58 > 1 ? v58 >> 1 : 1) + v58;
        v60 = (void *)sub_144d9c140(4, (uint64_t)v61 << 2);
        v62 = a1->f0x33f4_32;
        if (v62 != 0) {
            memcpy(v60, ((void *)(a1->f0x33f8_64)), (uint64_t)v62 << 2);
        }
        v63 = a1->f0x33f8_64;
        if (v63 != 0) {
            sub_144d9c130(v63);
        }
        a1->f0x33f8_64 = (uint64_t)v60;
        a1->f0x33f0_32 = v61;
        v59 = a1->f0x33f4_32;
    }
    a1->f0x33f4_32 = v59 + 1;
    *(uint32_u *)(((char *)(v60)) + ((uint64_t)(uint32_t)v59 << 2)) = v57;
    v64 = a1->f0x3404_32;
    if (v64 != a1->f0x3400_32) {
        v65 = v64;
        v66 = (void *)a1->f0x3408_64;
    } else {
        v67 = (v64 > 1 ? v64 >> 1 : 1) + v64;
        v66 = (void *)sub_144d9c140(16, (uint64_t)v67 << 5);
        v68 = a1->f0x3404_32;
        if (__builtin_expect(!!(v68 != 0), 0)) {
            memcpy(v66, ((void *)(a1->f0x3408_64)), (uint64_t)v68 << 5);
        }
        v69 = a1->f0x3408_64;
        if (v69 != 0) {
            sub_144d9c130(v69);
        }
        a1->f0x3408_64 = (uint64_t)v66;
        a1->f0x3400_32 = v67;
        v65 = a1->f0x3404_32;
    }
    a1->f0x3404_32 = v65 + 1;
    *(v256_u *)(((char *)(v66)) + ((uint64_t)(uint32_t)v65 << 5)) = *(v256_u *)local_118;
    *(uint128_t *)(((char *)((void *)a1)) + 0x3200) = v12;
    v70 = v_fround_rtz32x4(v_fmul32x4(v14, v11));
    v71 = v_truncsats32to16x4(v_ftosi_rtz32x4(v70));
    *(uint128_t *)(((char *)((void *)a1)) + 0x3210) = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v70, u128(0xc2000000c2000000, 0xc2000000c2000000), v11), 4, 5, 2, 3), ((uint128_t)v71 << 64) | v71, 0, 1, 2, 4);
    return;
}

void sub_144830440(struct class_1466804e0 *a1, uint128_t a2)
{
    uint8_t local_61[1];
    uint8_t local_60[88];

    *(uint64_u *)local_60 = 0;
    *(uint64_u *)&local_60[16] = 0;
    *(uint64_u *)&local_60[32] = 0;
    *(uint64_u *)&local_60[48] = 0;
    *(uint64_u *)&local_60[64] = 0;
    *(uint64_u *)&local_60[80] = 0;
    sub_14061ae30(((struct class_14667eea0 *)(((char *)((void *)a1)) + 0x3230)), a2, local_60, local_61);
    return;
}

void sub_144830480(struct class_1466804e0 *a1, void *a2)
{
    uint64_t v1;
    struct s_144830480_33 *v2;
    void *v3;
    struct s_144830480_34 *v4;
    uint128_t v5;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[22];
    uint8_t local_1e0[40];
    uint8_t local_1b8[72];
    uint8_t local_170[20];
    uint8_t local_158[64];
    uint8_t local_118[24];
    uint8_t local_d8[160];

    sub_144f92480(((struct s_140075a70_38 *)(local_1b8)));
    *(uint64_u *)local_170 = 0;
    *(uint64_u *)&local_170[12] = 0;
    sub_14521d290(((struct s_140075a70_38 *)(local_1b8)), local_170, 24);
    *(uint64_u *)local_1f8 = 0x70977dd5;
    *(uint16_u *)&local_1f8[8] = 7938;
    *(uint64_u *)&local_1f8[12] = 0x70d27729;
    *(uint16_u *)&local_1f8[20] = 7936;
    ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)local_158))->ctor_6(0, 0, &g_14abbebc8);
    *(ptr_u *)local_158 = (void *)&g_146727740;
    *(uint32_u *)&local_158[48] = 2;
    *(ptr_u *)&local_158[56] = local_1f8;
    sub_144db8f30(((struct class_14667a880 *)(local_158)), ((struct s_140075a70_38 *)(local_1b8)));
    sub_14521d3d0(((struct s_140034e90_1 *)(local_118)), ((struct s_140075a70_38 *)(local_1b8)), local_d8, 160, 1);
    v1 = *(uint64_u *)(a1->f0x3220_64 + 8);
    *(uint64_u *)&local_118[16] = v1;
    ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_1e0))->ctor_2(local_118, 0, v1, 1, 0);
    sub_145250f70(((struct class_14667eea0 *)(((char *)((void *)a1)) + 0x3230)), ((struct class_14668b450 *)(local_1e0)), 0, 0);
    v2 = ((struct s_140006000_32 *)(*(ptr_u *)&local_118[8]));
    v3 = *(ptr_u *)local_118;
    local_208 = 0;
    local_218 = u128(0x3f80000000000000, 0x0);
    sub_1401cfec0(v3, ((void *)(v2->f0x0_64)), v2->f0x30_32, 0x70977dd5, 0, ((uint64_t)(&local_208)));
    v4 = ((struct s_140006000_32 *)(*(ptr_u *)&local_118[8]));
    sub_1401cfec0(((void *)(*(uint64_u *)local_118)), ((void *)(v4->f0x0_64)), v4->f0x30_32, 0x70d27729, 0, ((uint64_t)(&local_218)));
    *(uint128_t *)a2 = local_218;
    v5 = local_208;
    *(uint128_t *)(((char *)(a2)) + 16) = v5;
    ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_1e0))->dtor();
    sub_144e3f350(((struct s_140034e90_1 *)(local_118)));
    sub_14521d280(((struct s_140b0ad20_0 *)(local_1b8)));
    return;
}

struct class_1466804e0 *class_1466804e0::deleting_dtor(uint32_t a2)
{
    sub_14482fb10(((struct class_146680320 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

float class_1466804e0::vf7()
{
    return as_f32(this->f0x3410_32);
}

int8_t class_1466804e0::vf8()
{
    return this->f0x3414_8;
}

void *class_1466804e0::vf17(struct s_14482a800_1 *a2, uint128_t a3)
{
    struct s_144830690_33 *v1;
    void *v2, *v3, *v4, *v7, *v8, *v9;
    uint64_t v5;
    struct s_144da5670_0 *v6;
    uint64_t local_80;
    uint8_t local_78[32];

    v1 = ((struct s_1401f1940_35 *)(*(ptr_u *)(this->f0x8_64 + 32)));
    if (__builtin_expect(!!(a2->f0x264_8 == 0), 1)) {
        a2->f0x264_8 = 1;
        if (__builtin_expect(!!(v1->f0x6c_16 != 0), 1)) {
            v2 = ((char *)((void *)a2)) + 128;
            sub_1400b8ca0(((struct class_146699e40 *)(v2)), v1, 0);
            a2->f0x8_64 = (uint64_t)v2;
            v3 = ((char *)((void *)this)) + 16;
            if (this->f0x40_32 == 0) {
                sub_14482aa90(((struct s_14482a800_32 *)(this->f0x8_64)), ((struct s_140075a70_38 *)(v3)));
            }
            v4 = ((char *)((void *)a2)) + 64;
            sub_14521d420(((struct s_140034e90_1 *)(v4)), ((struct s_140075a70_38 *)(v3)), 0, 0, 1);
            ((void (*)(FD_ANYARGS))sub_1453de6c0)(v4, v1, 0, &g_14abbebc8);
            v5 = *(uint64_u *)(this->f0x3220_64 + 8);
            if (v5 != 0) {
                a2->f0x50_64 = v5;
            }
        }
    }
    v6 = ((struct s_140034e90_1 *)(((char *)((void *)a2)) + 64));
    a2->f0x0_64 = (uint64_t)v6;
    a2->f0x30_32 = a3;
    a2->f0x260_32 = this->f0x60_32;
    if (v1->f0x6c_16 != 0) {
        v7 = ((char *)((void *)this)) + 0x3230;
        sub_1402a3840(((struct class_14667eea0 *)(v7)), sub_14482fab0(this, a3), 1, 0);
        sub_144830440(this, 0.0);
        local_80 = (uint64_t)v1;
        ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_78))->ctor_2(v6, 0, *(uint64_u *)(this->f0x3220_64 + 8), 1, 0);
        sub_145250f70(((struct class_14667eea0 *)(v7)), ((struct class_14668b450 *)(local_78)), &local_80, 1);
        v8 = ((char *)((void *)a2)) + 128;
        a2->f0x8_64 = (uint64_t)v8;
        ((void (*)(FD_ANYARGS))sub_144da5670)(a2->f0x0_64, v8, 0, &g_14abbebc8);
        sub_144da4db0(((struct class_146699e40 *)(v8)));
        ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_78))->dtor();
    }
    v9 = (void *)this->vf18(local_78, a3);
    *(v256_u *)(((char *)((void *)a2)) + 16) = *(v256_u *)local_78;
    return v9;
}

void *class_1466804e0::vf18(void *a2, uint128_t a3)
{
    int32_t v1, v4;
    uint128_t v2, v3, v6, v7, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    void *v5, *v8, *v11;
    uint64_t v23;
    uint8_t local_20[8];

    v1 = this->f0x33f4_32;
    if (v1 == 0) {
        v2 = u128(0x3f80000000000000, 0x0);
        v3 = 0;
    } else {
        sub_14482fbe0(v1, this->f0x3410_32, ((struct s_140005030_32 *)(local_20)), a3);
        v4 = *(uint32_u *)local_20;
        v5 = (void *)this->f0x3408_64;
        v6 = *(uint32_u *)&local_20[4];
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = ((char *)(v5)) + ((uint64_t)v4 << 5);
        v9 = *(uint128_t *)(((char *)(v8)) + 16);
        v10 = *(uint128_t *)v8;
        v11 = ((char *)(v5)) + ((uint64_t)(v4 + 1) << 5);
        v12 = *(uint128_t *)v11;
        v13 = v_fmuladd32x4(v7, v_fsub32x4(*(uint128_t *)(((char *)(v11)) + 16), v9), v9);
        v14 = v_fmul32x4(v10, v12);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fmuladd32x4(v7, v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), 0), v12 ^ u128(0x8000000080000000, 0x8000000080000000), v12), v10), v10);
        v17 = v_fmul32x4(v16, v16);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v22 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21), v13));
        v23 = v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
        v2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
        v3 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), ((uint128_t)v23 << 64) | v23, 0, 1, 2, 4);
    }
    *(uint128_t *)a2 = v2;
    *(uint128_t *)(((char *)(a2)) + 16) = v3;
    return a2;
}

uint64_t sub_144830990(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_144827a10)(a1, a2, a3, a4)));
}

int8_t sub_1448309a0(void *a1, uint32_t a2, struct s_14482b1e0_2 *a3)
{
    return sub_14482b1e0(((struct s_140653e50_1 *)(((char *)(a1)) + 80)), a2, a3);
}

int8_t sub_1448309b0(void *a1, uint32_t a2, struct s_14482b320_2 *a3)
{
    return sub_14482b320(((struct s_14482b320_0 *)(((char *)(a1)) + 192)), a2, a3);
}

uint64_t sub_1448309c0(uint64_t a1)
{
    return a1 >> 32;
}

void sub_1448309d0(void *a1, uint64_t a2, uint64_t a3, void *a4)
{
    VCALL(a1, 8)(a1, a4, a3, 0xffffffff, 0x7f7fffff, a2);
    return;
}

void sub_144830a00(void)
{
    sub_1440ae940();
    sub_143efa900();
    sub_144827e30(); return;
}

void *sub_144830a20(struct s_144830a20_0 *a1, void *a2)
{
    int32_t v1, v3, v5, v6, v8, v10, v11, v12, v14, v15;
    void *v2, *v13;
    struct s_144830a20_32 *v4;
    struct s_144830a20_33 *v7;
    uint64_t v9;
    uint8_t local_c8[64];
    uint8_t local_80[52];

    v1 = *(uint32_u *)a2;
    if ((uint8_t)sub_145f2a970(a1->f0x64_32, ((void *)(a1->f0x68_64)), v1) == 0) {
        *(uint64_u *)local_c8 = 0;
        *(uint64_u *)&local_c8[8] = 0x41f0000000000000;
        if ((uint8_t)sub_1448309a0(a1, v1, ((struct s_14482b1e0_2 *)(local_c8))) == 0) {
            return NULL;
        }
        v2 = (void *)sub_144f97130(48);
        if (v2 != NULL) {
            *(ptr_u *)v2 = (void *)&g_146680810;
            *(uint64_u *)(((char *)(v2)) + 32) = 0;
            *(uint8_t *)(((char *)(v2)) + 41) = 1;
        }
        v3 = *(uint32_u *)local_c8;
        v4 = ((struct s_144830a20_32 *)(*(ptr_u *)(a1->f0x98_64 + ((uint64_t)v3 << 4))));
        if (v4 == NULL) {
            v5 = v1;
        } else {
            v6 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v7 = (struct s_144830a20_33 *)v4->f0x18_64;
            if (v7 != NULL) {
                v8 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            }
            *(ptr_u *)(((char *)(v2)) + 32) = v4;
            v5 = *(uint32_u *)a2;
        }
        *(uint16_u *)(((char *)(v2)) + 24) = v3;
        v9 = *(uint64_u *)&local_c8[8];
        *(uint8_t *)(((char *)(v2)) + 40) = *(uint8_t *)(a1->f0xb8_64 + v3);
        v10 = *(uint32_u *)&local_c8[4];
        *(float_u *)(((char *)(v2)) + 16) = (float)(int64_t)(uint64_t)v5;
        *(uint32_u *)(((char *)(v2)) + 20) = v10;
        *(uint64_u *)(((char *)(v2)) + 8) = v9;
        return v2;
    }
    *(uint64_u *)local_80 = 0;
    *(uint32_u *)&local_80[8] = 0;
    *(uint64_u *)&local_80[16] = 0;
    *(uint32_u *)&local_80[24] = 0;
    *(uint64_u *)&local_80[40] = 0x41f0000000000000;
    *(uint32_u *)&local_80[48] = 0;
    if ((uint8_t)sub_1448309b0(a1, v1, ((struct s_14482b320_2 *)(local_80))) != 0) {
        v2 = (void *)sub_144f97130(512);
        if (v2 != NULL) {
            *(uint64_u *)(((char *)(v2)) + 8) = 0x41f0000000000000;
            *(ptr_u *)v2 = (void *)&g_146680850;
            ((struct class_14667eea0 *)((struct class_14667eea0 *)((uint64_t)v2 + 32)))->ctor();
            *(uint64_u *)(((char *)(v2)) + 480) = 0;
            *(uint32_u *)(((char *)(v2)) + 488) = 0;
            *(uint64_u *)(((char *)(v2)) + 496) = 0;
            *(uint32_u *)(((char *)(v2)) + 504) = 0;
        }
        v11 = *(uint32_u *)&local_80[40];
        v12 = *(uint32_u *)&local_80[32];
        *(uint16_u *)(((char *)(v2)) + 24) = v12;
        *(uint32_u *)(((char *)(v2)) + 8) = v11;
        v13 = ((char *)(v2)) + 32;
        *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
        sub_140878bb0(((struct class_14667eea0 *)(v13)), ((struct class_14667eb80 *)(*(uint64_u *)(a1->f0x158_64 + ((uint64_t)v12 << 4)))), local_c8);
        v14 = *(uint32_u *)&local_80[44];
        *(uint128_u *)(((char *)(v2)) + 496) = *(uint128_u *)&local_80[16];
        *(uint128_u *)(((char *)(v2)) + 480) = *(uint128_u *)local_80;
        v15 = *(uint32_u *)&local_80[36];
        *(float_u *)(((char *)(v2)) + 16) = (float)(int64_t)(uint64_t)*(uint32_u *)a2;
        *(uint32_u *)(((char *)(v2)) + 20) = v15;
        *(uint32_u *)(((char *)(v2)) + 12) = v14;
        sub_144830c50(((struct s_144830c50_0 *)(local_80)), ((struct class_14667eea0 *)(v13)));
        return v2;
    }
    return NULL;
}

void sub_144830c50(struct s_144830c50_0 *a1, struct s_14061ae30_0 *a2)
{
    uint32_t v1;
    void *v2, *v6, *v8, *v12;
    uint64_t v3, v4, v5, v9, v10, v11, v13;
    uint8_t v7;
    uint128_t v14;
    uint8_t local_c9[1];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a0[88];

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v4;
            v7 = *(uint8_t *)(((char *)(v6)) + 4);
            if (__builtin_expect(!!(v7 > 6), 1)) {
                if (v7 == 7) {
                    v8 = (void *)a1->f0x10_64;
                    v9 = (uint32_t)v5 + 4;
                    local_c8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v5 << 2)), (uint128_t)*(uint32_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)(v5 + 1) << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)(v5 + 2) << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)(v5 + 3) << 2)), 0, 1, 2, 4);
                    sub_140e61580(a2, *(uint32_u *)v6, ((struct s_14007c4d0_32 *)(&local_c8)));
                    v5 = v9;
                } else if (v7 == 12) {
                    v10 = (uint32_t)v5 + 1;
                    sub_140e61470(a2, *(uint32_u *)v6, *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(uint32_t)v5 << 2)));
                    v5 = v10;
                }
            } else if (v7 == 1) {
                v11 = (uint32_t)v5 + 1;
                sub_145403d10(a2, *(uint32_u *)v6, *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(uint32_t)v5 << 2)));
                v5 = v11;
            } else if (v7 == 6) {
                v12 = (void *)a1->f0x10_64;
                v13 = (uint32_t)v5 + 3;
                v14 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v5 << 2));
                local_b8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v14, (uint128_t)*(uint32_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)(v5 + 1) << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)(v5 + 2) << 2)), 0, 1, 4, 3), v14, 0, 1, 2, 4);
                sub_140e614e0(a2, *(uint32_u *)v6, &local_b8);
                v5 = v13;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    sub_1417869e0(a2, a1->f0x30_32, 1);
    *(uint64_u *)local_a0 = 0;
    *(uint64_u *)&local_a0[16] = 0;
    *(uint64_u *)&local_a0[32] = 0;
    *(uint64_u *)&local_a0[48] = 0;
    *(uint64_u *)&local_a0[64] = 0;
    *(uint64_u *)&local_a0[80] = 0;
    sub_14061ae30(a2, 0.0, local_a0, local_c9);
    return;
}
