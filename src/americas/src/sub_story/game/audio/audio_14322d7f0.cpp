#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140065eb0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a18f0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/task/ai_14030a5f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/stats/stats_14034efb0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/control/control_14044f1f0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_140539a60.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/scene/scene_140737800.h"
#include "americas/src/sub_story/game/audio/audio_140737990.h"
#include "americas/src/sub_story/game/scene/scene_140738fa0.h"
#include "americas/src/sub_story/game/scene/scene_140739110.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/camera/camera_14080a5a0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/network/network_1408aedb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e480.h"
#include "americas/src/sub_story/game/camera/camera_140b2c820.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/camera/camera_140b793c0.h"
#include "americas/src/sub_story/game/network/network_140c010f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c737e0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/system/system_140f318e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2490.h"
#include "americas/src/sub_story/game/animation/animation_141079be0.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/task/ai_1412f9610.h"
#include "americas/src/sub_story/game/network/network_14187deb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1418edfa0.h"
#include "americas/src/sub_story/game/streaming/streaming_141947ec0.h"
#include "americas/src/sub_story/game/camera/camera_141aaff20.h"
#include "americas/src/sub_story/game/camera/camera_141ab00b0.h"
#include "americas/src/sub_story/game/peds/peds_141b3a9e0.h"
#include "americas/src/sub_story/game/text/text_141bee870.h"
#include "americas/src/sub_story/game/camera/camera_141c80690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d33b40.h"
#include "americas/src/sub_story/game/animation/animation_141d46810.h"
#include "americas/src/sub_story/game/network/network_141d66670.h"
#include "americas/src/sub_story/game/peds/peds_141d8cbc0.h"
#include "americas/src/sub_story/game/network/network_142008360.h"
#include "americas/src/sub_story/game/peds/peds_142008ae0.h"
#include "americas/src/sub_story/game/peds/peds_142008cb0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"
#include "americas/src/sub_story/game/camera/camera_142650800.h"
#include "americas/src/sub_story/game/camera/camera_14265ace0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/network/network_1429ea0d0.h"
#include "americas/src/sub_story/game/audio/audio_1429ea260.h"
#include "americas/src/sub_story/game/peds/peds_142daffb0.h"
#include "americas/src/sub_story/game/camera/camera_14321c080.h"
#include "americas/src/sub_story/game/camera/camera_14321c0b0.h"
#include "americas/src/sub_story/game/audio/audio_14321de20.h"
#include "americas/src/sub_story/game/network/network_14321df10.h"
#include "americas/src/sub_story/game/text/text_14321dfc0.h"
#include "americas/src/sub_story/game/audio/audio_143225340.h"
#include "americas/src/sub_story/game/peds/peds_1432eb130.h"
#include "americas/src/sub_story/game/stats/stats_143ddc160.h"
#include "americas/src/sub_story/game/camera/camera_1440ed4c0.h"
#include "americas/src/sub_story/game/camera/camera_144164f20.h"
#include "americas/src/sub_story/game/camera/camera_1441944b0.h"
#include "americas/src/sub_story/game/camera/camera_144197cf0.h"
#include "americas/src/sub_story/game/camera/camera_14419e910.h"
#include "americas/src/sub_story/game/camera/camera_14419ed40.h"
#include "americas/src/sub_story/game/camera/camera_14419eda0.h"
#include "americas/src/sub_story/game/camera/camera_14419f330.h"
#include "americas/src/sub_story/game/camera/camera_14419f420.h"
#include "americas/src/sub_story/game/camera/camera_14419fb30.h"
#include "americas/src/sub_story/game/camera/camera_1441a0860.h"
#include "americas/src/sub_story/game/camera/camera_1441a0ab0.h"
#include "americas/src/sub_story/game/camera/camera_1441a0b80.h"
#include "americas/src/sub_story/game/camera/camera_1441a0c70.h"
#include "americas/src/sub_story/game/camera/camera_1441a0cd0.h"
#include "americas/src/sub_story/game/camera/camera_1441a0e20.h"
#include "americas/src/sub_story/game/audio/audio_1441a0f50.h"
#include "americas/src/sub_story/game/audio/audio_1441a0fb0.h"
#include "americas/src/sub_story/game/network/network_1441a1060.h"
#include "americas/src/sub_story/game/network/network_1441f96c0.h"
#include "americas/src/sub_story/game/network/network_1441fa090.h"
#include "americas/src/sub_story/game/audio/audio_14420f200.h"
#include "americas/src/sub_story/game/weapons/weapons_14421ec20.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/camera/camera_144e74840.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/peds/peds_14526a080.h"
#include "americas/src/sub_story/game/scene/scene_1452a1570.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/scene/scene_1453af8b0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/camera/camera_1457f33a0.h"
#include "americas/src/sub_story/game/camera/camera_1457f36c0.h"
#include "americas/src/sub_story/game/script/script_1457f9830.h"
#include "americas/src/sub_story/game/audio/audio_145823990.h"
#include "americas/src/sub_story/game/frontend/frontend_14588e8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588e9c0.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/camera/camera_1459bc610.h"
#include "americas/src/sub_story/game/camera/camera_1459bc650.h"
#include "americas/src/sub_story/game/network/network_145b77da0.h"
#include "americas/src/sub_story/game/camera/camera_145b84be0.h"
#include "americas/src/sub_story/game/camera/camera_145b84c70.h"
#include "americas/src/sub_story/game/streaming/streaming_145bba3e0.h"
#include "americas/src/sub_story/game/system/system_145d407a0.h"
#include "americas/src/sub_story/game/camera/camera_145def460.h"
#include "americas/src/sub_story/game/camera/camera_145def490.h"
#include "americas/src/sub_story/game/camera/camera_145def4f0.h"
#include "americas/src/sub_story/game/camera/camera_145def550.h"
#include "americas/src/sub_story/game/network/network_145def580.h"
#include "americas/src/sub_story/game/network/network_145def5e0.h"
#include "americas/src/sub_story/game/network/network_145def620.h"
#include "americas/src/sub_story/game/network/network_145def660.h"
#include "americas/src/sub_story/game/scene/scene_145e8a900.h"
#include "americas/src/sub_story/game/scene/scene_145e8a970.h"
#include "americas/src/sub_story/game/camera/camera_145ed6470.h"

struct class_1463da3c0 *class_1463da3c0::ctor(struct s_14322d7f0_1 *a2)
{
    ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->ctor(((struct s_141c80690_1 *)(a2)));
    this->vt = ((struct class_1463da3c0_vtbl *)((void *)&g_1463da3c0));
    this->f0x2c0_64 = (uint64_t)a2;
    *(uint64_u *)(((char *)((void *)this)) + 720) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)this)) + 728) = 0x4880000046a8c000;
    *(uint64_u *)(((char *)((void *)this)) + 736) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)this)) + 744) = 0x4880000046a8c000;
    this->f0x2f0_64 = 0;
    this->f0x2f8_64 = 0x100000000;
    this->f0x300_32 = 1;
    *(v256_u *)(((char *)((void *)this)) + 772) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 792) = v256(0, 0, 0, 0);
    this->f0x338_32 = a2->f0x50_32;
    this->f0x341_64 = 0;
    this->f0x33c_64 = 0;
    this->f0x349_8 = this->f0x349_8 & 0xfc;
    return this;
}

struct class_1463da3c0 *class_1463da3c0::deleting_dtor(uint64_t a2)
{
    struct s_14322d8a0_32 *v1;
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

int8_t class_1463da3c0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xe5205f72) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0xfe12ce88);
    }
    return v1;
}

void *class_1463da3c0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe5205f72;
    return a2;
}

int8_t class_1463da3c0::vf23()
{
    int32_t v1;

    v1 = this->f0x2f8_32 - 1;
    if (v1 > 13) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        ((void (*)(FD_ANYARGS))sub_14322da30)(this, 24);
        return 0;
    case 1:
        ((void (*)(FD_ANYARGS))sub_14322da90)(this, 24);
        break;
    case 2:
        ((void (*)(FD_ANYARGS))sub_14322dbd0)(this, 24);
        break;
    case 3:
        ((void (*)(FD_ANYARGS))sub_14322dd90)(this, 24);
        break;
    case 4:
        ((void (*)(FD_ANYARGS))sub_14322df50)(this, 24);
        break;
    case 5:
        ((void (*)(FD_ANYARGS))sub_14322e1d0)(this, 24);
        break;
    case 6:
        ((void (*)(FD_ANYARGS))sub_14322e310)(this, 24);
        break;
    case 7:
        ((void (*)(FD_ANYARGS))sub_14322e4c0)(this, 24);
        break;
    case 8:
        ((void (*)(FD_ANYARGS))sub_14322ec90)(this, 24);
        break;
    case 9:
        ((void (*)(FD_ANYARGS))sub_14322ede0)(this, 24);
        return 0;
    case 10:
        ((void (*)(FD_ANYARGS))sub_14322ee10)(this, 24);
        break;
    case 11:
        ((void (*)(FD_ANYARGS))sub_14322ef50)(this, 24);
        break;
    case 12:
        ((void (*)(FD_ANYARGS))sub_14322f180)(this, 24);
        break;
    case 13:
        ((void (*)(FD_ANYARGS))sub_14322f300)(this, 24);
        break;
    default:
        __unreachable();
    }
    return 1;
}

void sub_14322da30(struct class_1463da3c0 *a1)
{
    uint64_t v1, v4;
    uint128_t v2;
    uint8_t v3;

    v1 = sub_14322fca0();
    a1->f0x348_8 = (a1->f0x348_8 & 0xf7) | ((uint8_t)v1 << 3);
    v2 = sub_14322f4a0(a1, a1->f0x304_32);
    if (as_f32((uint32_t)v2) >= 0.999999f) {
        v3 = 8;
    } else {
        v4 = sub_140005970(a1->f0x310_32);
        v3 = (uint8_t)v4 << 3;
    }
    a1->f0x348_8 = (a1->f0x348_8 & 0xf7) | v3;
    return;
}

void sub_14322da90(struct class_1463da3c0 *a1)
{
    uint8_t v1;
    uint128_t v2;
    struct s_14322da90_32 *v3;
    float v4, v5, v6, v7, v8;
    uint32_t v9;

    v1 = a1->f0x348_8;
    a1->f0x348_8 = v1 | 8;
    if ((v1 & 2) == 0) {
        return;
    }
    v2 = sub_14322f4a0(a1, a1->f0x304_32);
    v3 = (struct s_14322da90_32 *)a1->f0x2c0_64;
    v4 = v3->f0x50_f32;
    v5 = v4 * v3->f0x6c_f32;
    if ((a1->f0x348_8 & 4) != 0) {
        if (!(as_f32((uint32_t)v2) > 0.0f)) {
            v6 = 0.5f;
        } else if (!(1.0f > as_f32((uint32_t)v2))) {
            v6 = -0.5f;
        } else {
            v6 = as_f32((uint32_t)as_u128(cosf(as_f32((uint32_t)v2) * 3.1415927f))) * 0.5f;
        }
        v7 = 0.5f - v6;
    } else if (!(as_f32((uint32_t)v2) > 0.0f)) {
        v7 = 0.0f;
    } else if (!(1.0f > as_f32((uint32_t)v2))) {
        v7 = 1.0f;
    } else {
        v7 = as_f32((uint32_t)as_u128(sinf(as_f32((uint32_t)v2) * 1.5707964f)));
    }
    v8 = f32_fma(v7, v4 - v5, v5);
    if (__builtin_expect(!!(!(v8 >= 1.0f) || !(130.0f >= v8)), 0)) {
        v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v8)), 0, 32));
    } else {
        v9 = as_u32(v8);
    }
    a1->f0x70_32 = v9;
    return;
}

void sub_14322dbd0(struct class_1463da3c0 *a1)
{
    uint128_t v1, v3, v4, v5, v10, v11, v12, v13;
    void *v2;
    float v6, v8, v9, v15;
    uint64_t v7;
    struct s_14322dbd0_32 *v14;

    v1 = sub_14322f4a0(a1, a1->f0x304_32);
    v2 = ((char *)((void *)a1)) + 32;
    v3 = *(uint128_t *)v2;
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    if (!(as_f32((uint32_t)v1) > 0.0f)) {
        v6 = 0.5f;
    } else if (!(1.0f > as_f32((uint32_t)v1))) {
        v6 = -0.5f;
    } else {
        v6 = as_f32((uint32_t)as_u128(cosf(as_f32((uint32_t)v1) * 3.1415927f))) * 0.5f;
    }
    v7 = *(uint64_u *)atan2f;
    v8 = as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2));
    v9 = f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8) + -1.0f;
    v10 = ((fn_t)v7)(v_shuffle64x2(v3, v3, 1, 2) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle64x2(v5, v5, 1, 2));
    v11 = ((fn_t)v7)(v5, v3);
    v12 = ((fn_t)v7)(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v4, v4, 1, 1, 3, 3));
    v13 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v9) & v10;
    if (__builtin_expect(!!(!(v9 >= 0.0f)), 0)) {
        v11 = v12;
    }
    v14 = (struct s_14322dbd0_32 *)a1->f0x2c0_64;
    v15 = v14->f0x70_f32;
    sub_145ed6470(v2, v11, f32_fma(0.5f - v6, v14->f0x74_f32 - v15, v15) * 0.017453292f, v13);
    a1->f0x348_8 = (a1->f0x348_8 & 0xf7) | ((as_f32((uint32_t)v1) >= 0.999999f) << 3);
    return;
}

void sub_14322dd90(struct class_1463da3c0 *a1)
{
    uint128_t v1, v3, v4, v5, v10, v11, v12, v13;
    void *v2;
    float v6, v8, v9, v15;
    uint64_t v7;
    struct s_14322dd90_32 *v14;

    v1 = sub_14322f4a0(a1, a1->f0x304_32);
    v2 = ((char *)((void *)a1)) + 32;
    v3 = *(uint128_t *)v2;
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    if (!(as_f32((uint32_t)v1) > 0.0f)) {
        v6 = 0.5f;
    } else if (!(1.0f > as_f32((uint32_t)v1))) {
        v6 = -0.5f;
    } else {
        v6 = as_f32((uint32_t)as_u128(cosf(as_f32((uint32_t)v1) * 3.1415927f))) * 0.5f;
    }
    v7 = *(uint64_u *)atan2f;
    v8 = as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2));
    v9 = f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8) + -1.0f;
    v10 = ((fn_t)v7)(v_shuffle64x2(v3, v3, 1, 2) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle64x2(v5, v5, 1, 2));
    v11 = ((fn_t)v7)(v5, v3);
    v12 = ((fn_t)v7)(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v4, v4, 1, 1, 3, 3));
    v13 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v9) & v10;
    if (__builtin_expect(!!(!(v9 >= 0.0f)), 0)) {
        v11 = v12;
    }
    v14 = (struct s_14322dd90_32 *)a1->f0x2c0_64;
    v15 = v14->f0x74_f32;
    sub_145ed6470(v2, v11, f32_fma(0.5f - v6, v14->f0x70_f32 - v15, v15) * 0.017453292f, v13);
    a1->f0x348_8 = (a1->f0x348_8 & 0xf7) | ((as_f32((uint32_t)v1) >= 0.999999f) << 3);
    return;
}

void sub_14322df50(struct class_1463da3c0 *a1)
{
    uint64_t v1, v14;
    uint32_t v2, v17;
    float v3, v4, v5, v6, v7, v9, v15, v16;
    uint128_t v8, v10, v11, v12, v13;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[164];

    if ((a1->f0x348_8 & 0x10) != 0) {
        v1 = 788;
    } else {
        v1 = ((uint64_t)((uint8_t)sub_140065eb0(a1->f0x310_32) ^ 1) << 2) + 788;
    }
    v2 = *(uint32_u *)(((char *)((void *)a1)) + v1);
    sub_140809010(((struct class_1465ad8c0 *)(local_f8)));
    sub_14322f5d0(((struct s_142650d40_32 *)(a1)), ((struct s_14322f5d0_1 *)(local_f8)), v2);
    v3 = *(float_u *)(a1->f0x2c0_64 + 92);
    *(uint32_u *)&local_f8[160] = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x42c80000, as_u32(f32_min_x86(100.0f, v3)), 0, 32);
    v4 = as_f32((uint32_t)sub_14322f4a0(a1, a1->f0x304_32));
    if (!(v4 > 0.0f)) {
        v5 = 0.5f;
    } else if (!(1.0f > v4)) {
        v5 = -0.5f;
    } else {
        v5 = as_f32((uint32_t)as_u128(cosf(v4 * 3.1415927f))) * 0.5f;
    }
    v6 = 0.5f - v5;
    if (!(v6 > 0.0f)) {
        v7 = 0.5f;
    } else if (!(1.0f > v6)) {
        v7 = -0.5f;
    } else {
        v8 = cosf(v6 * 3.1415927f);
        v7 = as_f32((uint32_t)v8) * 0.5f;
    }
    v9 = 0.5f - v7;
    sub_143230400(a1, a1->f0x2fc_32 - 1, ((struct s_1400044d0_16 *)(&local_108)));
    sub_143230460(a1, a1->f0x300_32 - 1, ((struct s_1400044d0_16 *)(&local_118)));
    v10 = local_108;
    v11 = v_fmuladd32x4(v_fsub32x4(local_118, v10), v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), v10);
    v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v13 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12), v11));
    v14 = v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
    *(uint128_t *)&local_f8[48] = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), ((uint128_t)v14 << 64) | v14, 0, 1, 2, 4);
    v15 = a1->f0x338_f32;
    v16 = f32_fma(v9, *(float_u *)(a1->f0x2c0_64 + 80) - v15, v15);
    if (__builtin_expect(!!(!(v16 >= 1.0f) || !(130.0f >= v16)), 0)) {
        v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v16 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v16)), 0, 32)));
    }
    *(float_u *)&local_f8[80] = v16;
    sub_1453af8b0(((struct class_1465ad8c0 *)(((char *)((void *)a1)) + 32)), ((struct class_1465ad8c0 *)(local_f8)));
    if (v4 >= 0.999999f) {
        v17 = a1->f0x33c_32;
        a1->f0x348_8 = a1->f0x348_8 | 8;
    } else {
        v17 = *(uint32_u *)(a1->f0x2c0_64 + 96);
    }
    *(uint32_u *)&g_1492c7680 = v17;
    return;
}

void sub_14322e1d0(struct class_1463da3c0 *a1)
{
    uint8_t v1;
    uint128_t v2;
    struct s_14322e1d0_32 *v3;
    float v4, v5, v6, v7, v8;
    uint32_t v9;

    v1 = a1->f0x348_8;
    a1->f0x348_8 = v1 | 8;
    if ((v1 & 2) == 0) {
        return;
    }
    v2 = sub_14322f4a0(a1, a1->f0x304_32);
    v3 = (struct s_14322e1d0_32 *)a1->f0x2c0_64;
    v4 = v3->f0x50_f32;
    v5 = v4 * v3->f0x6c_f32;
    if ((a1->f0x348_8 & 4) != 0) {
        if (!(as_f32((uint32_t)v2) > 0.0f)) {
            v6 = 0.5f;
        } else if (!(1.0f > as_f32((uint32_t)v2))) {
            v6 = -0.5f;
        } else {
            v6 = as_f32((uint32_t)as_u128(cosf(as_f32((uint32_t)v2) * 3.1415927f))) * 0.5f;
        }
        v7 = 0.5f - v6;
    } else if (!(as_f32((uint32_t)v2) > 0.0f)) {
        v7 = 0.0f;
    } else if (!(1.0f > as_f32((uint32_t)v2))) {
        v7 = 1.0f;
    } else {
        v7 = as_f32((uint32_t)as_u128(sinf(as_f32((uint32_t)v2) * 1.5707964f)));
    }
    v8 = f32_fma(v7, v5 - v4, v4);
    if (__builtin_expect(!!(!(v8 >= 1.0f) || !(130.0f >= v8)), 0)) {
        v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v8)), 0, 32));
    } else {
        v9 = as_u32(v8);
    }
    a1->f0x70_32 = v9;
    return;
}

void sub_14322e310(struct class_1463da3c0 *a1)
{
    uint128_t v1;
    struct s_14322e310_33 *v2;
    float v3, v4, v5;
    uint32_t v6, v8;
    struct s_14322e310_32 *v7;
    uint64_t v9;
    uint8_t local_e8[176];

    if (__builtin_expect(!!(a1->f0x2f0_64 == 0), 0)) {
        a1->f0x348_8 = a1->f0x348_8 | 8;
    } else {
        sub_1457f36c0(((struct s_1400016d0_33 *)(a1)), 0);
        sub_140809010(((struct class_1465ad8c0 *)(local_e8)));
        sub_14322fcc0(((struct s_142650d40_33 *)(a1->f0x2c0_64)), ((void *)(a1->f0x2f0_64)), ((struct s_1403cce30_35 *)(local_e8)), 1);
        v1 = sub_14322f4a0(a1, a1->f0x304_32);
        v2 = (struct s_14322e310_33 *)a1->f0x2f0_64;
        if (!(as_f32((uint32_t)v1) > 0.0f)) {
            v3 = 1.0f;
        } else if (!(1.0f > as_f32((uint32_t)v1))) {
            v3 = 0.0f;
        } else {
            v3 = as_f32((uint32_t)as_u128(cosf(as_f32((uint32_t)v1) * 1.5707964f)));
        }
        v4 = v2->f0x50_f32;
        v5 = f32_fma(1.0f - v3, v2->f0x54_f32 - v4, v4);
        if (!(v5 >= 1.0f)) {
            v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v5)), 0, 32));
        } else if (!(130.0f >= v5)) {
            v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v5)), 0, 32));
        } else {
            v6 = as_u32(v5);
        }
        a1->f0x70_32 = v6;
        if (!(as_f32((uint32_t)v1) >= 0.999999f)) {
            return;
        }
        v7 = (struct s_14322e310_32 *)a1->f0x2c0_64;
        if (v2->f0x6d_8 == 0) {
            v8 = v7->f0x30_32;
            if (v8 != 0) {
                sub_14030a660(((struct s_1400016d0_33 *)(a1)), v8, v7->f0x78_32, 1, 0);
                v2 = (struct s_14322e310_33 *)a1->f0x2f0_64;
                v7 = (struct s_14322e310_32 *)a1->f0x2c0_64;
            }
        }
        a1->f0x2f8_32 = 8;
        a1->f0x304_32 = v2->f0x64_32 + v7->f0x8c_32 + v2->f0x68_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(2,   &v9);
        a1->f0x308_32 = v9;
    }
    return;
}

void sub_14322e4c0(struct class_1463da3c0 *a1)
{
    struct s_14322e4c0_32 *v1, *v8, *v43, *v45;
    struct s_14420f200_0 *v2;
    uint128_t v3, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73;
    uint32_t v4;
    struct s_14322e4c0_33 *v7;
    uint64_t v40, v74;
    float v41, v42, v75;
    void *v44;
    uint128_t local_338;
    uint8_t local_328[84];
    uint8_t local_278[84];
    uint8_t local_1c8[64];
    uint8_t local_188[64];
    uint8_t local_148[64];
    uint8_t local_108[48];

    v1 = (struct s_14322e4c0_32 *)a1->f0x2f0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        a1->f0x348_8 = a1->f0x348_8 | 8;
    } else {
        v2 = (struct s_14420f200_0 *)sub_145073c10();
        if (v1->f0x6e_8 == 1) {
            sub_143ddc160(0);
        }
        v3 = sub_14322f4a0(a1, a1->f0x304_32);
        a1->f0x348_8 = (a1->f0x348_8 & 0xf7) | ((as_f32((uint32_t)v3) >= 0.999999f) << 3);
        v4 = *(uint32_u *)(a1->f0x2f0_64 + 104);
        v5 = sub_14322f4a0(a1, *(uint32_u *)(a1->f0x2c0_64 + 140));
        ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(*(uint32_u *)(a1->f0x2c0_64 + 228), v5,   &v6);
        sub_140809010(((struct class_1465ad8c0 *)(local_278)));
        v7 = (struct s_14322e4c0_33 *)a1->f0x2c0_64;
        v8 = (struct s_14322e4c0_32 *)a1->f0x2f0_64;
        sub_14322fcc0(v7, v8, ((struct s_1403cce30_35 *)(local_278)), 0);
        v9 = v7->f0x70_32;
        local_338 = *(uint128_t *)(((char *)((void *)v7)) + 64);
        sub_14322fd30(&local_338, v9, v8, local_148);
        sub_143230060(v8, local_188);
        sub_140c73d40(v6, ((struct s_140118050_0 *)(local_148)), ((struct s_140118050_0 *)(local_188)), local_108, 0, 0);
        v10 = *(uint128_t *)&local_108[16];
        v11 = *(uint128_t *)&local_108[32];
        v12 = *(uint128_t *)local_108;
        v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v14 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v19 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v21, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v18, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v17) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v12);
        v25 = rsqrtps(v18);
        v26 = rsqrtps(v17);
        v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v10);
        v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v11);
        v29 = v_shuffle32x4(v_fmul32x4(v27, v28), 0, 0, 1, 2, 7);
        v30 = v_shuffle32x4(v_fmul32x4(v24, v28), 0, 0, 1, 2, 7);
        v31 = v_shuffle32x4(v_fmul32x4(v27, v24), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        if ((~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v23) & v_eq32x4(v23, v23)) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                v35 = *(uint128_t *)&local_148[48];
                v36 = (uint32_t)v6;
                v37 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)&local_188[48], v35), v_shuffle32x4(v36, v36, 0, 0, 0, 0), v35);
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    *(uint128_t *)local_278 = v12;
                    v38 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v39 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v38, v38), v37));
                    v40 = v_truncsats32to16x4(v_ftosi_rtz32x4(v39));
                    *(uint128_t *)&local_278[48] = v_shuffle32x4(v_shuffle32x4(v37, v_fmuladd32x4(v_fneg32x4(v39), u128(0x4200000042000000, 0x4200000042000000), v37), 4, 5, 2, 3), ((uint128_t)v40 << 64) | v40, 0, 1, 2, 4);
                    *(uint128_t *)&local_278[16] = v_shuffle32x4(v10, *(uint128_u *)&local_278[16], 0, 1, 2, 7);
                    *(uint128_t *)&local_278[32] = v_shuffle32x4(v11, *(uint128_u *)&local_278[32], 0, 1, 2, 7);
                }
            }
        }
        v41 = v8->f0x50_f32;
        v42 = f32_fma(v8->f0x54_f32 - v41, as_f32((uint32_t)v6), v41);
        if (__builtin_expect(!!(!(v42 >= 1.0f) || !(130.0f >= v42)), 0)) {
            v42 = as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v42 < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v42)), 0, 32)));
        }
        *(float_u *)&local_278[80] = v42;
        sub_1453af8b0(((struct class_1465ad8c0 *)(((char *)((void *)a1)) + 32)), ((struct class_1465ad8c0 *)(local_278)));
        if (v4 == 0) {
            return;
        }
        if (!(as_f32((uint32_t)sub_14322f4a0(a1, *(uint32_u *)(a1->f0x2f0_64 + 100) + *(uint32_u *)(a1->f0x2c0_64 + 140))) > 0.999999f)) {
            return;
        }
        v43 = (struct s_14322e4c0_32 *)a1->f0x2f0_64;
        if (a1->f0x30c_32 != 0 || v43->f0x6d_8 != 1) {
            a1->f0x30c_32 = v43->f0x68_32;
            return;
        }
        v44 = ((char *)((void *)v2)) + 32;
        sub_140809010(((struct class_1465ad8c0 *)(local_328)));
        sub_1453af8b0(((struct class_1465ad8c0 *)(local_328)), ((struct class_1465ad8c0 *)(v44)));
        v45 = (struct s_14322e4c0_32 *)a1->f0x2f0_64;
        sub_143230230(v45, local_1c8);
        v46 = *(uint128_t *)&local_1c8[16];
        v47 = *(uint128_t *)&local_1c8[32];
        v48 = *(uint128_t *)local_1c8;
        v49 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
        v50 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v55 = rsqrtps(v54);
        v56 = rsqrtps(v53);
        v57 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = rsqrtps(v59);
        v61 = v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v59, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v54) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v53) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        v62 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v48);
        v63 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v46);
        v64 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v47);
        v65 = v_shuffle32x4(v_fmul32x4(v64, v63), 0, 0, 1, 2, 7);
        v66 = v_shuffle32x4(v_fmul32x4(v62, v64), 0, 0, 1, 2, 7);
        v67 = v_shuffle32x4(v_fmul32x4(v62, v63), 0, 0, 1, 2, 7);
        v68 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v69 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v70 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        if ((~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v61) & v_eq32x4(v61, v61)) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                v71 = *(uint128_t *)&local_1c8[48];
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v71 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    *(uint128_t *)local_328 = v48;
                    v72 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v73 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v72), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v72, v72), v71));
                    v74 = v_truncsats32to16x4(v_ftosi_rtz32x4(v73));
                    *(uint128_t *)&local_328[48] = v_shuffle32x4(v_shuffle32x4(v71, v_fmuladd32x4(v_fneg32x4(v73), u128(0x4200000042000000, 0x4200000042000000), v71), 4, 5, 2, 3), ((uint128_t)v74 << 64) | v74, 0, 1, 2, 4);
                    *(uint128_t *)&local_328[16] = v_shuffle32x4(v46, *(uint128_u *)&local_328[16], 0, 1, 2, 7);
                    *(uint128_t *)&local_328[32] = v_shuffle32x4(v47, *(uint128_u *)&local_328[32], 0, 1, 2, 7);
                }
            }
        }
        v75 = v45->f0x58_f32;
        if (!(v75 >= 1.0f) || !(130.0f >= v75)) {
            v75 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v75 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v75)), 0, 32)));
        }
        *(float_u *)&local_328[80] = v75;
        sub_14420f200(v2, ((struct class_1465ad8c0 *)(local_328)), 0.0f, 0xffffffff, 0, 1);
        v43 = (struct s_14322e4c0_32 *)a1->f0x2f0_64;
        a1->f0x30c_32 = v43->f0x68_32;
    }
    return;
}

void sub_14322ec90(struct class_1463da3c0 *a1)
{
    uint64_t v1;
    struct s_14322ec90_32 *v2;
    float v3;
    uint8_t v4, v7, v8, v9;
    uint128_t v5;
    bool v6;
    uint8_t local_e8[176];

    v1 = sub_142daffb0(a1->f0x310_32);
    if ((uint8_t)v1 == 0) {
        sub_140809010(((struct class_1465ad8c0 *)(local_e8)));
        v2 = (struct s_14322ec90_32 *)a1->f0x2c0_64;
        v3 = v2->f0x50_f32 * v2->f0x6c_f32;
        sub_14322f4f0(((struct s_142650d40_32 *)(a1)), 1.0f, ((struct s_14003d620_32 *)(local_e8)));
        sub_1453af8b0(((struct class_1465ad8c0 *)(((char *)((void *)a1)) + 32)), ((struct class_1465ad8c0 *)(local_e8)));
        if (!(v3 >= 1.0f)) {
            v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v3)), 0, 32)));
        } else if (!(130.0f >= v3)) {
            v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v3)), 0, 32)));
        }
        a1->f0x70_f32 = v3;
        a1->f0x348_8 = a1->f0x348_8 | 8;
    } else {
        v4 = a1->f0x348_8;
        if ((v4 & 0x20) != 0) {
            v5 = sub_14322f4a0(a1, 300);
            v6 = as_f32((uint32_t)v5) >= 0.999999f;
            v7 = (a1->f0x348_8 & 0xf7) | (v6 << 3);
            v8 = v7;
            a1->f0x348_8 = v7;
            if (!v6 && *(uint8_t *)(a1->f0x2f0_64 + 110) != 0) {
                sub_143ddc160(0);
                v8 = a1->f0x348_8;
            }
            if ((~v8 & 0x28) != 0) {
                return;
            }
            v9 = v8 | 0x40;
        } else {
            v9 = v4 | 8;
        }
        a1->f0x348_8 = v9;
    }
    return;
}

void sub_14322ede0(struct class_1463da3c0 *a1)
{
    uint64_t v1;

    v1 = sub_14322fca0();
    a1->f0x348_8 = (a1->f0x348_8 & 0xf7) | ((uint8_t)v1 << 3);
    return;
}

void sub_14322ee10(struct class_1463da3c0 *a1)
{
    uint128_t v1, v4;
    struct s_14322ee10_32 *v2;
    float v3, v5, v6;
    uint8_t local_108[176];

    v1 = sub_14322f4a0(a1, a1->f0x304_32);
    v2 = (struct s_14322ee10_32 *)a1->f0x2c0_64;
    v3 = v2->f0x50_f32 * v2->f0x6c_f32;
    ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(v2->f0xdc_32, v1,   &v4);
    v5 = *(float_u *)(a1->f0x2c0_64 + 80) - v3;
    a1->f0x348_8 = (a1->f0x348_8 & 0xf7) | ((as_f32((uint32_t)v1) >= 0.999999f) << 3);
    v6 = f32_fma(as_f32((uint32_t)v4), v5, v3);
    sub_140809010(((struct class_1465ad8c0 *)(local_108)));
    sub_14322fbd0(((struct s_142650d40_32 *)(a1)), v4, ((struct s_14003d620_32 *)(local_108)));
    sub_1453af8b0(((struct class_1465ad8c0 *)(((char *)((void *)a1)) + 32)), ((struct class_1465ad8c0 *)(local_108)));
    if (__builtin_expect(!!(v6 >= 1.0f), 0)) {
        if (130.0f >= v6) {
            a1->f0x70_f32 = v6;
            return;
        }
    }
    v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v6)), 0, 32)));
    a1->f0x70_f32 = v6;
    return;
}

void sub_14322ef50(struct class_1463da3c0 *a1)
{
    uint128_t v1, v2, v5, v6;
    float v3, v4, v7, v9, v10, v11;
    struct s_14322ef50_32 *v8;
    int32_t v12;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[164];

    v1 = sub_14322f4a0(a1, a1->f0x304_32);
    ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(*(uint32_u *)(a1->f0x2c0_64 + 212), v1,   &v2);
    if (as_f32((uint32_t)v2) >= 0.999999f && (a1->f0x349_8 & 1) != 0) {
        v3 = a1->f0x344_f32;
        v4 = a1->f0x340_f32;
        if (v4 > as_f32((uint32_t)v2) - v3) {
            v5 = *(uint128_t *)(((char *)((void *)a1)) + 720);
            local_128 = *(uint128_t *)(((char *)((void *)a1)) + 736);
            local_118 = v5;
            v6 = sub_14322f9b0(&local_118, &local_128);
            v7 = f32_min_x86(f32_fma(v4, 1.1f, v3), *(float_u *)(a1->f0x2c0_64 + 200) + 1.0f);
            v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 * a1->f0x31c_f32 < as_f32((uint32_t)v6) * 0.5f), (uint128_t)as_u32(v7), v2);
        }
    }
    sub_140809010(((struct class_1465ad8c0 *)(local_108)));
    sub_14322fa10(a1, v2, ((struct s_14322f5d0_1 *)(local_108)));
    v8 = (struct s_14322ef50_32 *)a1->f0x2c0_64;
    v9 = v8->f0x5c_f32;
    *(uint32_u *)&local_108[160] = (uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(100.0f, v9));
    v10 = a1->f0x338_f32;
    v11 = f32_fma(as_f32((uint32_t)v2), v8->f0x50_f32 - v10, v10);
    if (__builtin_expect(!!(!(v11 >= 1.0f) || !(130.0f >= v11)), 0)) {
        v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v11)), 0, 32)));
    }
    *(float_u *)&local_108[80] = v11;
    sub_1453af8b0(((struct class_1465ad8c0 *)(((char *)((void *)a1)) + 32)), ((struct class_1465ad8c0 *)(local_108)));
    if (as_f32((uint32_t)v1) >= 0.999999f) {
        v12 = a1->f0x33c_32;
        a1->f0x348_8 = a1->f0x348_8 | 8;
    } else {
        v12 = *(uint32_u *)(a1->f0x2c0_64 + 96);
    }
    *(uint32_u *)&g_1492c7680 = v12;
    a1->f0x340_f32 = as_f32((uint32_t)v2) - a1->f0x344_f32;
    a1->f0x344_32 = v2;
    return;
}

void sub_14322f180(struct class_1463da3c0 *a1)
{
    uint128_t v1, v2;
    float v3, v5, v6, v7;
    struct s_14322f180_32 *v4;
    uint32_t v8;
    uint8_t local_e8[164];

    v1 = sub_14322f4a0(a1, a1->f0x304_32);
    ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(*(uint32_u *)(a1->f0x2c0_64 + 216), v1,   &v2);
    if ((a1->f0x349_8 & 1) == 0) {
        v3 = *(float_u *)(a1->f0x2c0_64 + 204);
        v2 = insert128(0x3f800000, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v2)))), 1.0f - v3, v3)), 0, 32);
    }
    sub_140809010(((struct class_1465ad8c0 *)(local_e8)));
    sub_14322f740(a1, v2, ((struct s_14003d620_32 *)(local_e8)));
    v4 = (struct s_14322f180_32 *)a1->f0x2c0_64;
    v5 = v4->f0x5c_f32;
    *(uint32_u *)&local_e8[160] = (uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(100.0f, v5));
    v6 = a1->f0x338_f32;
    v7 = f32_fma(as_f32((uint32_t)v2), v4->f0x50_f32 - v6, v6);
    if (__builtin_expect(!!(!(v7 >= 1.0f) || !(130.0f >= v7)), 0)) {
        v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v7)), 0, 32)));
    }
    *(float_u *)&local_e8[80] = v7;
    sub_1453af8b0(((struct class_1465ad8c0 *)(((char *)((void *)a1)) + 32)), ((struct class_1465ad8c0 *)(local_e8)));
    if (as_f32((uint32_t)v1) >= 0.999999f) {
        v8 = a1->f0x33c_32;
        a1->f0x348_8 = a1->f0x348_8 | 8;
    } else {
        v8 = *(uint32_u *)(a1->f0x2c0_64 + 96);
    }
    *(uint32_u *)&g_1492c7680 = v8;
    return;
}

void sub_14322f300(struct class_1463da3c0 *a1)
{
    uint128_t v1, v4, v8;
    struct s_14322f300_32 *v2;
    float v3, v5, v6;
    struct s_14322f300_33 *v7;
    uint32_t v9;
    uint8_t local_118[176];

    v1 = sub_14322f4a0(a1, a1->f0x304_32);
    v2 = (struct s_14322f300_32 *)a1->f0x2c0_64;
    v3 = v2->f0x50_f32 * v2->f0x6c_f32;
    ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(v2->f0xe0_32, v1,   &v4);
    v5 = *(float_u *)(a1->f0x2c0_64 + 80) - v3;
    a1->f0x348_8 = (a1->f0x348_8 & 0xf7) | ((as_f32((uint32_t)v1) >= 0.999999f) << 3);
    v6 = f32_fma(1.0f - as_f32((uint32_t)v4), v5, v3);
    sub_140809010(((struct class_1465ad8c0 *)(local_118)));
    sub_14322f4f0(((struct s_142650d40_32 *)(a1)), v4, ((struct s_14003d620_32 *)(local_118)));
    sub_1453af8b0(((struct class_1465ad8c0 *)(((char *)((void *)a1)) + 32)), ((struct class_1465ad8c0 *)(local_118)));
    if (__builtin_expect(!!(!(v6 >= 1.0f)), 1)) {
        v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v6)), 0, 32)));
    } else if (!(130.0f >= v6)) {
        v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v6)), 0, 32)));
    }
    a1->f0x70_f32 = v6;
    if ((a1->f0x348_8 & 8) == 0) {
        return;
    }
    v7 = (struct s_14322f300_33 *)a1->f0x2f0_64;
    if (v7 == NULL) {
        v8 = a1->f0x318_32;
    } else {
        v9 = v7->f0x28_32;
        a1->f0x318_32 = v9;
        *(uint128_t *)(((char *)((void *)a1)) + 736) = *(uint128_t *)(((char *)((void *)v7)) + 16);
        v8 = v9;
    }
    sub_14322f5b0(v8);
    return;
}

float sub_14322f4a0(struct class_1463da3c0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    if (a2 == 0) {
        v1 = 0x3f800000;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(2,   &v2);
        v1 = as_u32(f32_min_x86(1.0f, (float)(int64_t)(uint64_t)((uint32_t)v2 - a1->f0x308_32) / (float)(int64_t)(uint64_t)a2));
    }
    return as_f32(v1);
}

void sub_14322f4f0(struct s_14322f4f0_0 *a1, uint128_t a2, struct s_14322f4f0_2 *a3)
{
    uint32_t v1;
    uint128_t v2, v3, v4;
    uint64_t v5;
    uint128_t local_38;

    v1 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)((uint8_t)sub_140065eb0(a1->f0x310_32) ^ 1) << 2) + 788);
    sub_14322f5d0(a1, ((struct s_14322f5d0_1 *)(a3)), v1);
    sub_14322f690(a1, a2, ((struct s_1400044d0_16 *)(&local_38)));
    v2 = local_38;
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v2));
    v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
    *(uint128_t *)(((char *)((void *)a3)) + 48) = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v5 << 64) | v5, 0, 1, 2, 4);
    if (1e-6f > as_f32((uint32_t)a2)) {
        a3->f0xa4_8 = a3->f0xa4_8 | 4;
    }
    return;
}

void sub_14322f5b0(uint128_t a1)
{
    sub_14422cd30(a1, 0.0f, 3, 1, 0);
    return;
}

void sub_14322f5d0(struct s_14322f5d0_0 *a1, struct s_14322f5d0_1 *a2, uint128_t a3)
{
    struct s_14322f5d0_32 *v1;
    float v2, v3;

    sub_145ed6470(a2, a3, *(float_u *)(a1->f0x2c0_64 + 112) * 0.017453292f, 0.0f);
    v1 = (struct s_14322f5d0_32 *)a1->f0x2c0_64;
    v2 = v1->f0x50_f32;
    if (__builtin_expect(!!(!(v2 >= 1.0f) || !(130.0f >= v2)), 0)) {
        v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v2)), 0, 32)));
    }
    a2->f0x50_f32 = v2;
    a2->f0x54_f32 = f32_max_x86(v1->f0x54_f32, 0.01f);
    v3 = v1->f0x58_f32;
    a2->f0xa0_32 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x42c80000, as_u32(f32_min_x86(100.0f, v3)), 0, 32);
    return;
}

void sub_14322f690(struct s_14322f690_0 *a1, float a2, struct s_14322f690_2 *a3)
{
    uint128_t v1, v2, v3, v4;
    struct s_14322f690_32 *v5;
    float v6, v7;

    if ((int8_t)a1->f0x311_8 < 0) {
        v1 = a1->f0x2d0_64;
        v2 = (uint128_t)as_u32(a2);
        v3 = v_fmuladd32x4(v_fsub32x4((uint128_t)a1->f0x2e0_64, v1), u128(0x3f0000003f000000, 0x3f0000003f000000), v1);
        v4 = v_shuffle32x4(v_shuffle32x4(v3, (uint128_t)a1->f0x320_32, 0, 1, 4, 3), v3, 0, 1, 2, 4);
        *(uint128_t *)a3 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)&a1->f0x2e0_64, v4), v_shuffle32x4(v2, v2, 0, 0, 0, 0), v4);
        return;
    }
    v5 = (struct s_14322f690_32 *)a1->f0x2c0_64;
    v6 = f32_max_x86(a1->f0x320_f32 - v5->f0xbc_f32, f32_max_x86(a1->f0x334_f32, a1->f0x2e8_f32) + v5->f0xc4_f32);
    *(uint128_t *)a3 = *(uint128_t *)&a1->f0x2e0_64;
    v7 = a1->f0x320_f32;
    a3->f0x8_f32 = f32_fma(v6 - v7, a2, v7);
    return;
}

void sub_14322f740(struct class_1463da3c0 *a1, uint128_t a2, struct s_14322f740_2 *a3)
{
    uint32_t v1;
    uint128_t v2, v3, v4;
    uint64_t v5;
    uint128_t local_38;

    v1 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)((uint8_t)sub_140065eb0(a1->f0x310_32) ^ 1) << 2) + 788);
    sub_14322f5d0(((struct s_142650d40_32 *)(a1)), ((struct s_14322f5d0_1 *)(a3)), v1);
    sub_14322f800(a1, a2, &local_38);
    v2 = local_38;
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v2));
    v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
    *(uint128_t *)(((char *)((void *)a3)) + 48) = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v5 << 64) | v5, 0, 1, 2, 4);
    if (1e-6f > as_f32((uint32_t)a2)) {
        a3->f0xa4_8 = a3->f0xa4_8 | 4;
    }
    return;
}

void sub_14322f800(struct class_1463da3c0 *a1, float a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_68;
    uint128_t local_58;

    sub_14322f8d0(((struct s_142650d40_32 *)(a1)), 1.0f, ((struct s_1400044d0_16 *)(&local_58)));
    sub_14322f690(((struct s_142650d40_32 *)(a1)), 0.0f, ((struct s_1400044d0_16 *)(&local_68)));
    v1 = local_68;
    v2 = v_fsub32x4(v1, local_58);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = a1->f0x31c_32;
    v8 = v_fmul32x4(v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2), v_shuffle32x4(v7, v7, 0, 0, 0, 0));
    v9 = (uint128_t)as_u32(a2);
    *(uint128_t *)a3 = v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fsub32x4(v1, v8));
    return;
}

int32_t sub_14322f8d0(struct s_14322f8d0_0 *a1, float a2, struct s_14322f8d0_2 *a3)
{
    struct s_14322f8d0_32 *v1;
    uint32_t v2, v7;
    float v3, v4, v6, v8;
    void *v5;
    uint128_t v9, v10, v11, v12;

    v1 = (struct s_14322f8d0_32 *)a1->f0x2c0_64;
    v2 = a1->f0x310_32;
    v3 = v1->f0xc4_f32;
    v4 = f32_max_x86(a1->f0x330_f32, a1->f0x2d8_f32) + v3;
    if (((uint8_t)v2 & 4) != 0) {
        v4 = f32_max_x86(v4, f32_max_x86(a1->f0x334_f32, a1->f0x2e8_f32) + v3);
        v5 = ((char *)((void *)a1)) + 736;
    } else {
        v5 = ((char *)((void *)a1)) + 720;
    }
    v6 = a1->f0x320_f32;
    v7 = v2 & 0x4200;
    v8 = f32_max_x86(v6 - v1->f0xb8_f32, v4);
    if (__builtin_expect(!!(v7 == 0x4000), 0)) {
        v9 = *(uint128_t *)(((char *)((void *)a1)) + 720);
        v10 = (uint128_t)as_u32(a2);
        v11 = v_shuffle32x4(v9, (uint128_t)as_u32(v8), 0, 1, 4, 3);
        v12 = v_fmuladd32x4(v_fsub32x4((uint128_t)a1->f0x2e0_64, v9), u128(0x3f0000003f000000, 0x3f0000003f000000), v9);
        *(uint128_t *)a3 = v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v12, (uint128_t)as_u32(v6), 0, 1, 4, 3), v12, 0, 1, 2, 4), v11), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v11);
        return v7;
    }
    *(uint128_t *)a3 = *(uint128_t *)v5;
    a3->f0x8_f32 = f32_fma(a1->f0x320_f32 - v8, a2, v8);
    return v7;
}

uint128_t sub_14322f9b0(void *a1, void *a2)
{
    uint128_t v1, v2, v3;
    float v4, v5;

    v1 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1), 0, 0, 1, 6, 3);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32);
}

void sub_14322fa10(struct class_1463da3c0 *a1, uint128_t a2, struct s_14322f5d0_1 *a3)
{
    uint64_t v1, v5;
    uint128_t v2, v3, v4;
    uint128_t local_38;

    if ((a1->f0x348_8 & 0x10) != 0) {
        v1 = 788;
    } else {
        v1 = ((uint64_t)((uint8_t)sub_140065eb0(a1->f0x310_32) ^ 1) << 2) + 788;
    }
    sub_14322f5d0(((struct s_142650d40_32 *)(a1)), a3, *(uint32_u *)(((char *)((void *)a1)) + v1));
    sub_14322fad0(a1, a2, &local_38);
    v2 = local_38;
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v2));
    v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
    *(uint128_t *)(((char *)((void *)a3)) + 48) = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v5 << 64) | v5, 0, 1, 2, 4);
    return;
}

void sub_14322fad0(struct class_1463da3c0 *a1, float a2, void *a3)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9;
    float v3;
    uint128_t local_68;
    uint128_t local_58;

    sub_14322f8d0(((struct s_142650d40_32 *)(a1)), 1.0f, ((struct s_1400044d0_16 *)(&local_58)));
    sub_14322f690(((struct s_142650d40_32 *)(a1)), 0.0f, ((struct s_1400044d0_16 *)(&local_68)));
    v1 = local_58;
    v2 = local_68;
    if ((a1->f0x349_8 & 1) == 0) {
        v3 = a1->f0x31c_f32;
    } else {
        v3 = a1->f0x31c_f32 / (*(float_u *)(a1->f0x2c0_64 + 200) + 1.0f);
    }
    v4 = v_fsub32x4(v2, v1);
    v5 = (uint128_t)as_u32(v3 * a2);
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    *(uint128_t *)a3 = v_fmuladd32x4(v_fcmp_olt32x4(0, v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v4), v_shuffle32x4(v5, v5, 0, 0, 0, 0), v1);
    return;
}

int32_t sub_14322fbd0(struct s_14322fbd0_0 *a1, uint128_t a2, struct s_14322fbd0_2 *a3)
{
    uint64_t v1, v2, v6;
    uint128_t v3, v4, v5;
    uint128_t local_38;

    if ((a1->f0x348_8 & 0x10) != 0) {
        v1 = 788;
    } else {
        v1 = ((uint64_t)((uint8_t)sub_140065eb0(a1->f0x310_32) ^ 1) << 2) + 788;
    }
    sub_14322f5d0(a1, ((struct s_14322f5d0_1 *)(a3)), *(uint32_u *)(((char *)((void *)a1)) + v1));
    v2 = sub_14322f8d0(a1, a2, ((struct s_1400044d0_16 *)(&local_38)));
    v3 = local_38;
    v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v5 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), v3));
    v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
    *(uint128_t *)(((char *)((void *)a3)) + 48) = v_shuffle32x4(v_shuffle32x4(v3, v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), v3), 4, 5, 2, 3), ((uint128_t)v6 << 64) | v6, 0, 1, 2, 4);
    if (1e-6f > as_f32((uint32_t)a2)) {
        a3->f0xa4_8 = a3->f0xa4_8 | 4;
    }
    return v2;
}

int8_t sub_14322fca0(void)
{
    struct s_14322fca0_32 *v1;

    v1 = (struct s_14322fca0_32 *)sub_1402a18f0();
    return sub_14421ec20(*(uint8_t *)(v1->f0x8_64 + 60), (__clobbered_rdx & 0xffffffffffffff00) | v1->f0x5c_8);
}

void sub_14322fcc0(struct s_14322fcc0_0 *a1, void *a2, struct s_14322fcc0_2 *a3, uint8_t a4)
{
    float v1;

    v1 = *(float_u *)(((char *)(a2)) + ((uint64_t)(a4 ^ 1) << 2) + 80);
    if (__builtin_expect(!!(!(v1 >= 1.0f) || !(130.0f >= v1)), 0)) {
        v1 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v1)), 0, 32)));
    }
    a3->f0x50_f32 = v1;
    a3->f0x54_f32 = f32_max_x86(a1->f0x54_f32, 0.01f);
    return;
}

void sub_14322fd30(void *a1, uint128_t a2, struct s_14322fd30_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;

    v1 = a3->f0x28_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = (uint128_t)as_u32(as_f32((uint32_t)v2) * 0.63661975f);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = v_ftosi_rtz32x4(v_fadd32x4(v4, (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v6 = v_sitof32x4(v5);
    v7 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v6, v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v2));
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
    v10 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = v5 & u128(0x100000001, 0x100000001);
    v12 = v_select32x4(v_eq32x4(v11, 0), v9, v10);
    v13 = v_select32x4(v_sub32x4(0, v11), v9, v10);
    v14 = v_eq32x4(v12, v12);
    v15 = v_shuffle32x4(insert128(a2, as_u32(as_f32((uint32_t)a2) * 0.017453292f), 0, 32), *(uint128_u *)(((char *)((void *)a3)) + 32), 0, 5, 6, 7);
    v16 = v_fmul32x4(u128(0x3f22f9833f22f983, 0x3f22f9833f22f983), v15);
    v17 = v_ftosi_rtz32x4(v_fadd32x4(v16, (v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v18 = v_sitof32x4(v17);
    v19 = v_fmuladd32x4(v18, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v18, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v15));
    v20 = v_fmul32x4(v19, v19);
    v21 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v22 = v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
    v23 = v17 & u128(0x100000001, 0x100000001);
    v24 = v_select32x4(v_eq32x4(v23, 0), v22, v21);
    v25 = v_select32x4(v_sub32x4(0, v23), v22, v21);
    v26 = v_select32x4(v_eq32x4(v17 & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
    v27 = v_select32x4(v_eq32x4(v_sub32x4(v17, v14) & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000));
    v28 = v_shuffle32x4(v26, v26, 1, 1, 5, 5);
    v29 = v_shuffle32x4(v27, v26, 2, 6, 3, 7);
    v30 = v_shuffle32x4(v27, v27, 1, 1, 5, 5);
    v31 = v_shuffle32x4(v29, 0x3f800000, 1, 0, 4, 4);
    v32 = v_fmul32x4(v_shuffle32x4(v26, v27, 0, 0, 4, 4), v31);
    v33 = *(uint128_t *)a1;
    *(uint128_t *)a4 = v_fmuladd32x4(v32, v_fmul32x4(u128(0x3f800000bf800000, 0x3f800000bf800000), v28), (uint128_t)(uint64_t)v_fmul32x4(v29, v30));
    *(uint128_t *)(((char *)(a4)) + 16) = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v27, v26, 0, 0, 4, 4), u128(0x3f8000003f800000, 0x3f800000bf800000)), v31);
    *(uint128_t *)(((char *)(a4)) + 32) = v_fmuladd32x4(v_fneg32x4(v32), v_fmul32x4(u128(0x3f800000bf800000, 0x3f800000bf800000), v30), (uint128_t)(uint64_t)v_fmul32x4(v28, v29));
    v34 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v5, v14) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000)), v33);
    v35 = v_fmul32x4(v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000)), v33);
    v36 = v_shuffle32x4(v34, v34, 1, 0, 7, 7);
    v37 = v_fadd32x4(v35, v36);
    *(uint128_t *)(((char *)(a4)) + 48) = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v36, v35), v37, 0, 4, 1, 5), v_shuffle32x4(v33, v37, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)(((char *)((void *)a3)) + 16));
    return;
}

void sub_143230060(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = *(uint128_t *)(((char *)(a1)) + 32);
    v2 = v_fmul32x4(v1, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v3 = (v2 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v4 = v_ftosi_rtz32x4(v_fadd32x4(v2, v3));
    v5 = v_sitof32x4(v4);
    v6 = v_fmuladd32x4(v5, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v5, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1));
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fmuladd32x4(v_fmul32x4(v7, v6), v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v6);
    v9 = v4 & u128(0x100000001, 0x100000001);
    v10 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = v_select32x4(v_eq32x4(v9, 0), v8, v10);
    v12 = v_select32x4(v_sub32x4(0, v9), v8, v10);
    v13 = v_select32x4(v_eq32x4(v_sub32x4(v4, v_eq32x4(v3, v3)) & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v14 = v_select32x4(v_eq32x4(v4 & u128(0x200000002, 0x200000002), 0), v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = v_shuffle32x4(v14, v14, 1, 1, 5, 5);
    v16 = v_shuffle32x4(v13, v13, 1, 1, 5, 5);
    v17 = v_shuffle32x4(v13, v14, 2, 6, 3, 7);
    v18 = v_shuffle32x4(v17, 0x3f800000, 1, 0, 4, 4);
    v19 = v_fmul32x4(v_shuffle32x4(v14, v13, 0, 0, 4, 4), v18);
    *(uint128_t *)a2 = v_fmuladd32x4(v19, v_fmul32x4(v15, u128(0x3f800000bf800000, 0x3f800000bf800000)), (uint128_t)(uint64_t)v_fmul32x4(v17, v16));
    *(uint128_t *)(((char *)(a2)) + 16) = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v13, v14, 0, 0, 4, 4), u128(0x3f8000003f800000, 0x3f800000bf800000)), v18);
    *(uint128_t *)(((char *)(a2)) + 32) = v_fmuladd32x4(v_fneg32x4(v19), v_fmul32x4(v16, u128(0x3f800000bf800000, 0x3f800000bf800000)), (uint128_t)(uint64_t)v_fmul32x4(v15, v17));
    *(uint128_t *)(((char *)(a2)) + 48) = *(uint128_t *)(((char *)(a1)) + 16);
    return;
}

void sub_143230230(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = *(uint128_t *)(((char *)(a1)) + 64);
    v2 = v_fmul32x4(v1, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v3 = (v2 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v4 = v_ftosi_rtz32x4(v_fadd32x4(v2, v3));
    v5 = v_sitof32x4(v4);
    v6 = v_fmuladd32x4(v5, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v5, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1));
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fmuladd32x4(v_fmul32x4(v7, v6), v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v6);
    v9 = v4 & u128(0x100000001, 0x100000001);
    v10 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = v_select32x4(v_eq32x4(v9, 0), v8, v10);
    v12 = v_select32x4(v_sub32x4(0, v9), v8, v10);
    v13 = v_select32x4(v_eq32x4(v_sub32x4(v4, v_eq32x4(v3, v3)) & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v14 = v_select32x4(v_eq32x4(v4 & u128(0x200000002, 0x200000002), 0), v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = v_shuffle32x4(v14, v14, 1, 1, 5, 5);
    v16 = v_shuffle32x4(v13, v13, 1, 1, 5, 5);
    v17 = v_shuffle32x4(v13, v14, 2, 6, 3, 7);
    v18 = v_shuffle32x4(v17, 0x3f800000, 1, 0, 4, 4);
    v19 = v_fmul32x4(v_shuffle32x4(v14, v13, 0, 0, 4, 4), v18);
    *(uint128_t *)a2 = v_fmuladd32x4(v19, v_fmul32x4(v15, u128(0x3f800000bf800000, 0x3f800000bf800000)), (uint128_t)(uint64_t)v_fmul32x4(v17, v16));
    *(uint128_t *)(((char *)(a2)) + 16) = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v13, v14, 0, 0, 4, 4), u128(0x3f8000003f800000, 0x3f800000bf800000)), v18);
    *(uint128_t *)(((char *)(a2)) + 32) = v_fmuladd32x4(v_fneg32x4(v19), v_fmul32x4(v16, u128(0x3f800000bf800000, 0x3f800000bf800000)), (uint128_t)(uint64_t)v_fmul32x4(v15, v17));
    *(uint128_t *)(((char *)(a2)) + 48) = *(uint128_t *)(((char *)(a1)) + 48);
    return;
}

void sub_143230400(struct class_1463da3c0 *a1, uint32_t a2, struct s_143230400_2 *a3)
{
    uint32_t v1;
    float v2, v3;

    *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)a1)) + 720);
    v1 = a1->f0x2fc_32;
    if (v1 > 1) {
        v2 = (float)(int64_t)(uint64_t)a2 / (float)(int64_t)(uint64_t)(v1 - 1);
    } else {
        v2 = 1.0f;
    }
    v3 = a1->f0x324_f32;
    a3->f0x8_f32 = f32_fma(v2, a1->f0x32c_f32 - v3, v3);
    return;
}

void sub_143230460(struct class_1463da3c0 *a1, uint32_t a2, struct s_143230460_2 *a3)
{
    uint32_t v1;
    float v2, v3;

    *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)a1)) + 736);
    v1 = a1->f0x300_32;
    if (v1 > 1) {
        v2 = (float)(int64_t)(uint64_t)a2 / (float)(int64_t)(uint64_t)(v1 - 1);
    } else {
        v2 = 1.0f;
    }
    v3 = a1->f0x328_f32;
    a3->f0x8_f32 = f32_fma(v2, a1->f0x32c_f32 - v3, v3);
    return;
}

void class_1463da3c0::dtor(uint64_t a2)
{
    this->vt = ((struct class_1463da3c0_vtbl *)((void *)&g_1463da3c0));
    ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->dtor(a2); return;
}

void sub_1432304d0(struct s_1432304d0_0 *a1, void *a2, void *a3, uint128_t a4, uint8_t a5, uint64_t a6)
{
    void *v1;
    uint8_t v2;
    uint8_t local_48[16];

    v1 = (void *)a6;
    v2 = a5;
    if ((*(uint32_u *)v1 >> 11) & 1) {
        sub_144f2b0e0(local_48);
    } else {
        *(uint128_t *)local_48 = *(uint128_t *)a2;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 720) = *(uint128_t *)local_48;
    a1->f0x314_32 = (uint32_t)sub_143230620();
    *(uint128_t *)(((char *)((void *)a1)) + 736) = *(uint128_t *)a3;
    a1->f0x318_32 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a4) + 3.1415927f), a4, insert128(a4, as_u32(as_f32((uint32_t)a4) + 6.2831855f), 0, 32)), insert128(a4, as_u32(as_f32((uint32_t)a4) + -6.2831855f), 0, 32));
    a1->f0x310_32 = *(uint32_u *)v1;
    a1->f0x2fc_64 = 0x100000001;
    a1->f0x348_8 = (a1->f0x348_8 & 0x7e) + 1;
    a1->f0x2f0_64 = 0;
    a1->f0x349_8 = a1->f0x349_8 & 0xfd;
    *(uint128_t *)(((char *)((void *)a1)) + 800) = 0;
    sub_143230750(a1, local_48);
    sub_1432307f0(a1, *(uint32_u *)local_48, __noarg, __noarg);
    a1->f0x30c_32 = 0;
    a1->f0x348_8 = (v2 << 4) | (a1->f0x348_8 & 0xe7) | 8;
    return;
}

uint128_t sub_143230620(void)
{
    struct s_143230620_32 *v1;
    float v2, v8;
    uint128_t v3, v4, v5, v7, v9, v10, v11, v12;
    uint64_t v6;

    v1 = (struct s_143230620_32 *)sub_145073c10();
    v2 = v1->f0x198_f32;
    v3 = v1->f0x194_32;
    v4 = v1->f0x1a8_32;
    v5 = v1->f0x188_32;
    v6 = *(uint64_u *)atan2f;
    v7 = *(uint128_u *)(((char *)((void *)v1)) + 400) ^ u128(0x8000000080000000, 0x8000000080000000);
    v8 = f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2) + -1.0f;
    v9 = ((fn_t)v6)(v1->f0x1a0_32, v1->f0x180_32);
    v10 = ((fn_t)v6)(v7, v3);
    v11 = ((fn_t)v6)(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v4);
    v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), v9, insert128(v11, as_u32(as_f32((uint32_t)v11) + as_f32((uint32_t)v10)), 0, 32));
    return v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v12) + 3.1415927f), v12, insert128(v12, as_u32(as_f32((uint32_t)v12) + 6.2831855f), 0, 32)), insert128(v12, as_u32(as_f32((uint32_t)v12) + -6.2831855f), 0, 32));
}

void sub_143230750(struct s_143230750_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v5;
    float v4;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 720);
    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 736);
    local_48 = v1;
    v2 = sub_14322f9b0(&local_48, &local_58);
    *(uint32_u *)a2 = v2;
    v3 = *(uint32_u *)(a1->f0x2c0_64 + 180);
    a1->f0x31c_32 = (uint32_t)sub_1432309a0(v3, v2);
    v4 = *(float_u *)a2;
    v5 = sub_1432309b0(v3);
    a1->f0x349_8 = (a1->f0x349_8 & 0xfe) | (v4 > as_f32((uint32_t)v5));
    return;
}

void sub_1432307f0(struct s_1432307f0_0 *a1, uint128_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t v1, v2, v5;
    float v3;
    struct s_1432307f0_32 *v4;

    ((void (*)(FD_ANYARGS))sub_144f46f40)(a1->f0x2d0_32, a1->f0x2d4_32, __noarg, a4,   &v1);
    a1->f0x330_32 = v1;
    ((void (*)(FD_ANYARGS))sub_144f46f40)(a1->f0x2e0_32, a1->f0x2e4_32, __noarg, __noarg,   &v2);
    a1->f0x334_32 = v2;
    v3 = f32_max_x86(a1->f0x2d8_f32, as_f32((uint32_t)v1));
    if ((a1->f0x349_8 & 1) == 0) {
        v3 = f32_max_x86(f32_max_x86(v3, as_f32((uint32_t)v2)), a1->f0x2e8_f32);
    }
    v4 = (struct s_1432307f0_32 *)a1->f0x2c0_64;
    v5 = sub_1432308b0(((struct s_1432308b0_0 *)(v4)), a2);
    a1->f0x320_f32 = f32_max_x86(as_f32((uint32_t)v5), v3 + v4->f0xc0_f32);
    return;
}

float sub_1432308b0(struct s_1432308b0_0 *a1, uint128_t a2)
{
    float v1, v2, v3, v4, v6, v7, v8, v9, v10, v11;
    uint32_t v5;

    v1 = a1->f0xa8_f32;
    if (v1 >= as_f32((uint32_t)a2)) {
        v2 = a1->f0xa4_f32;
        v3 = a1->f0xac_f32;
        v4 = (as_f32((uint32_t)a2) - v2) / (v1 - v2);
        v5 = as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4))), a1->f0xb0_f32 - v3, v3));
    } else {
        v6 = a1->f0x94_f32;
        v7 = a1->f0x9c_f32;
        if (!(v6 > as_f32((uint32_t)a2))) {
            v8 = (as_f32((uint32_t)a2) - v6) / (a1->f0x98_f32 - v6);
            v9 = as_f32((uint32_t)(~insert128(a2, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8)), 0, 32)));
            v5 = as_u32(f32_fma(a1->f0xa0_f32 - v7, v9, v7));
        } else {
            v10 = a1->f0xb0_f32;
            v11 = (as_f32((uint32_t)a2) - v1) / (v6 - v1);
            v5 = as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v11 < 0.0f) & as_u32(f32_min_x86(1.0f, v11))), v7 - v10, v10));
        }
    }
    return as_f32(v5);
}

float sub_1432309a0(float a1, float a2)
{
    return f32_min_x86(a1, a2 * 0.5f);
}

float sub_1432309b0(float a1)
{
    return a1 + a1;
}

void sub_1432309c0(struct s_1432309c0_0 *a1, struct s_1432309c0_1 *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v5, v10;
    float v4, v7, v8, v9;
    struct s_1432309c0_32 *v6;

    if (a1->f0x2f0_64 == 0) {
        v1 = *(uint64_u *)atan2f;
        *(uint128_t *)&a1->f0x2e0_32 = *(uint128_t *)(((char *)((void *)a2)) + 48);
        v2 = a2->f0x0_32;
        v3 = a2->f0x20_32;
        v4 = a2->f0x18_f32;
        v5 = ((fn_t)v1)(*(uint128_u *)(((char *)((void *)a2)) + 16) ^ u128(0x8000000080000000, 0x8000000080000000), a2->f0x14_32);
        a1->f0x318_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4) + -1.0f), ((fn_t)v1)(v3, v2), v5);
        a1->f0x348_8 = a1->f0x348_8 | 0x80;
        v6 = (struct s_1432309c0_32 *)a1->f0x2c0_64;
        v7 = a1->f0x2e4_f32;
        v8 = a1->f0x2e0_f32;
        v9 = v6->f0x64_f32;
        v10 = sub_1408aedb0(v8 - v9, v7 - v9, v8 + v9, v9 + v7);
        a1->f0x328_f32 = f32_max_x86(a1->f0x328_f32, as_f32((uint32_t)v10) + v6->f0x68_f32);
    }
    return;
}

__regs_t sub_143230ae0(struct s_143230ae0_0 *a1, struct s_143230ae0_1 *a2)
{
    struct s_143230ae0_1 *rax;
    uint128_t xmm0;
    uint32_t v1, v3;
    uint64_t v2;
    struct s_143230ae0_1 *v4;
    struct s_143230ae0_32 *v5;
    float v6, v7, v8, v10;
    uint128_t v9;
    uint32_t local_14;

    a1->f0x2f0_64 = (uint64_t)a2;
    if (a2 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        if ((uint8_t)sub_140b79480(0) != 0) {
            v2 = sub_14265ace0(v1);
            if (v2 != 0) {
                a1->f0x2f0_64 = v2;
                a1->f0x348_8 = a1->f0x348_8 | 0x20;
            }
        }
    }
    v3 = a1->f0x2f8_32;
    if (v3 != 11) {
        if (v3 != 1) goto L_b10;
        v4 = (struct s_143230ae0_1 *)a1->f0x2f0_64;
        a1->f0x318_32 = v4->f0x28_32;
        *(uint128_t *)&a1->f0x2e0_32 = *(uint128_t *)(((char *)((void *)v4)) + 16);
        a1->f0x349_8 = a1->f0x349_8 | 2;
    }
    sub_143230750(a1, &local_14);
    if (a1->f0x2f8_32 == 1) {
        sub_1432307f0(a1, local_14, __noarg, __noarg);
    }
L_b10:
    v5 = (struct s_143230ae0_32 *)a1->f0x2c0_64;
    v6 = a1->f0x2e4_f32;
    v7 = a1->f0x2e0_f32;
    v8 = v5->f0x64_f32;
    v9 = sub_1408aedb0(v7 - v8, v6 - v8, v7 + v8, v8 + v6);
    v10 = f32_max_x86(a1->f0x328_f32, as_f32((uint32_t)v9) + v5->f0x68_f32);
    a1->f0x328_f32 = v10;
    rax = (struct s_143230ae0_1 *)a1->f0x2f0_64;
    if (rax->f0x68_32 != 0) {
        return __tailcall(sub_143230bf0(((struct s_140c01100_33 *)(a1))));
    }
    xmm0 = (uint128_t)as_u32(v10);
    return __regs(  (uint64_t)rax,   xmm0);
}

void sub_143230bf0(struct s_143230bf0_0 *a1)
{
    a1->f0x310_8 = a1->f0x310_8 | 8;
    return;
}

void sub_143230c00(struct s_143230c00_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v3;
    uint64_t v4;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a1->f0x348_8;
    if (__builtin_expect(!!((v1 & 1) == 0), 0)) {
        v2 = 0;
    } else {
        local_28 = 0;
        a1->f0x348_8 = v1 & 0xf7;
        v3 = *(uint32_u *)&g_1476d4a40;
        local_18 = 0;
        sub_143230c90(v3, 1, 0, 0, ((uint64_t)(&local_28)), ((uint64_t)(&local_18)), 0, 0x3f800000);
        a1->f0x304_32 = 1000;
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(2,   &v4);
        a1->f0x308_32 = v4;
        v2 = 1;
    }
    a1->f0x2f8_32 = v2;
    return;
}

void sub_143230c90(uint32_t a1, uint8_t a2, struct s_143230c90_2 *a3, struct s_143230c90_2 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    struct s_143230c90_2 *v1;
    uint8_t v2, v3, v8;
    uint64_t v4;
    struct s_143230c90_32 *v5;
    struct s_143230c90_33 *v6;
    bool v7;
    uint32_t v9, v10;
    uint128_t v11;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a2 != 0 ? a3 : a4;
    if (v1 == NULL) {
        v1 = (struct s_143230c90_2 *)sub_14520d610();
        if (v1 == NULL) {
            v2 = 0;
            v3 = 0;
            goto L_b7;
        }
    }
    v4 = sub_143230d90();
    v2 = v4;
    v5 = (struct s_143230c90_32 *)sub_144dd7540(v1->f0x9c_32);
    if (v5 == NULL) {
        v3 = v2;
    } else {
        v6 = (struct s_143230c90_33 *)v5->f0x898_64;
        v7 = v6 == NULL;
        v8 = (v7 | ((v5->f0x10_8 & 0x20) == 0)) & (uint8_t)v4;
        if (v7) {
            v3 = v8;
        } else {
            v3 = v6->f0xfa_8 == 8 ? (uint32_t)(uint8_t)v4 : (uint32_t)v8;
        }
    }
L_b7:
    if (a1 - 3 <= 2) {
        v9 = a8;
        v10 = a7;
        local_48 = *(uint128_t *)a6;
        v11 = *(uint128_t *)a5;
        local_58 = v11;
        sub_1441fa090(a2, a3, a4, &local_58, ((uint64_t)(&local_48)), v10, v9, v3, v2);
    }
    return;
}

uint64_t sub_143230d90(void)
{
    return sub_140b79480(0);
}

void sub_143230da0(struct s_143230da0_0 *a1)
{
    uint64_t v1;

    a1->f0x304_32 = *(uint32_u *)(a1->f0x2c0_64 + 128);
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(2,   &v1);
    a1->f0x308_32 = v1;
    a1->f0x2f8_32 = 3;
    a1->f0x348_8 = a1->f0x348_8 & 0xf7;
    return;
}

void sub_143230df0(struct s_143230df0_0 *a1)
{
    uint64_t v1;

    a1->f0x304_32 = *(uint32_u *)(a1->f0x2c0_64 + 132);
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(2,   &v1);
    a1->f0x308_32 = v1;
    a1->f0x2f8_32 = 4;
    a1->f0x348_8 = a1->f0x348_8 & 0xf7;
    return;
}

void sub_143230e40(struct s_143230e40_0 *a1)
{
    struct s_143230e40_32 *v1;
    struct s_14322fd30_2 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30;
    uint64_t v31, v32;
    uint128_t local_198;
    uint8_t local_188[165];
    uint8_t local_d8[64];

    a1->f0x2f8_32 = 8;
    if (__builtin_expect(!!(a1->f0x2f0_64 == 0), 0)) {
        a1->f0x348_8 = a1->f0x348_8 | 8;
    } else {
        sub_140809010(((struct class_1465ad8c0 *)(local_188)));
        v1 = (struct s_143230e40_32 *)a1->f0x2c0_64;
        v2 = (struct s_14322fd30_2 *)a1->f0x2f0_64;
        sub_14322fcc0(v1, v2, ((struct s_1403cce30_35 *)(local_188)), 1);
        v3 = v1->f0x70_32;
        local_198 = *(uint128_t *)(((char *)((void *)v1)) + 64);
        sub_14322fd30(&local_198, v3, v2, local_d8);
        v4 = *(uint128_t *)&local_d8[16];
        v5 = *(uint128_t *)&local_d8[32];
        v6 = *(uint128_t *)local_d8;
        v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v8 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v13 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = rsqrtps(v12);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v6);
        v19 = rsqrtps(v11);
        v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v4);
        v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v5);
        v22 = v_shuffle32x4(v_fmul32x4(v20, v21), 0, 0, 1, 2, 7);
        v23 = v_shuffle32x4(v_fmul32x4(v18, v21), 0, 0, 1, 2, 7);
        v24 = v_shuffle32x4(v_fmul32x4(v20, v18), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        if (~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v15, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v12, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v11, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                v28 = *(uint128_t *)&local_d8[48];
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    *(uint128_t *)local_188 = v6;
                    v29 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v30 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v29, v29), v28));
                    v31 = v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
                    *(uint128_t *)&local_188[48] = v_shuffle32x4(v_shuffle32x4(v28, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v28), 4, 5, 2, 3), ((uint128_t)v31 << 64) | v31, 0, 1, 2, 4);
                    *(uint128_t *)&local_188[16] = v_shuffle32x4(v4, *(uint128_u *)&local_188[16], 0, 1, 2, 7);
                    *(uint128_t *)&local_188[32] = v_shuffle32x4(v5, *(uint128_u *)&local_188[32], 0, 1, 2, 7);
                }
            }
        }
        *(uint8_t *)&local_188[164] = *(uint8_t *)&local_188[164] | 4;
        sub_1453af8b0(((struct class_1465ad8c0 *)(((char *)((void *)a1)) + 32)), ((struct class_1465ad8c0 *)(local_188)));
        a1->f0x304_32 = *(uint32_u *)(a1->f0x2c0_64 + 136);
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(2,   &v32);
        a1->f0x308_32 = v32;
        a1->f0x348_8 = a1->f0x348_8 & 0xf7;
    }
    return;
}

int8_t sub_1432311c0(struct s_1432311c0_0 *a1, struct s_14322fcc0_2 *a2)
{
    void *v1, *v30, *v31;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28;
    uint64_t v29;
    uint8_t local_c8[64];

    v1 = (void *)a1->f0x2f0_64;
    if (v1 == NULL) {
        return v1 != NULL;
    }
    sub_14322fcc0(((struct s_142650d40_33 *)(a1->f0x2c0_64)), v1, a2, 0);
    sub_143230060(((void *)(a1->f0x2f0_64)), local_c8);
    v2 = *(uint128_t *)&local_c8[16];
    v3 = *(uint128_t *)&local_c8[32];
    v4 = *(uint128_t *)local_c8;
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v11 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = rsqrtps(v10);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v4);
    v17 = rsqrtps(v9);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v2);
    v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v3);
    v20 = v_shuffle32x4(v_fmul32x4(v18, v19), 0, 0, 1, 2, 7);
    v21 = v_shuffle32x4(v_fmul32x4(v16, v19), 0, 0, 1, 2, 7);
    v22 = v_shuffle32x4(v_fmul32x4(v18, v16), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    if (~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v13, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v10, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v9, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) != 0) {
        return v1 != NULL;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return v1 != NULL;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v26 = *(uint128_t *)&local_c8[48];
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                *(uint128_t *)a2 = v4;
                v27 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v28 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27, v27), v26));
                v29 = v_truncsats32to16x4(v_ftosi_rtz32x4(v28));
                *(uint128_t *)(((char *)((void *)a2)) + 48) = v_shuffle32x4(v_shuffle32x4(v26, v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), v26), 4, 5, 2, 3), ((uint128_t)v29 << 64) | v29, 0, 1, 2, 4);
                v30 = ((char *)((void *)a2)) + 16;
                *(uint128_t *)v30 = v_shuffle32x4(v2, *(uint128_u *)v30, 0, 1, 2, 7);
                v31 = ((char *)((void *)a2)) + 32;
                *(uint128_t *)v31 = v_shuffle32x4(v3, *(uint128_u *)v31, 0, 1, 2, 7);
            }
        }
    }
    return v1 != NULL;
}

void sub_1432314b0(struct s_1432314b0_0 *a1, uint64_t a2)
{
    uint64_t v1, v4;
    uint8_t v2;
    uint32_t v3;
    uint128_t local_28;
    uint128_t local_18;

    v1 = sub_142daffb0(a1->f0x310_32);
    v2 = a1->f0x348_8;
    if ((uint8_t)v1 == 0) {
        if ((v2 & 0x20) == 0) {
            sub_1457f36c0(((struct s_1400016d0_33 *)(a1)), (a2 & 0xffffffffffffff00) | 1);
            a1->f0x348_8 = a1->f0x348_8 & 0xf7;
            v3 = *(uint32_u *)&g_1476d4a40;
            local_18 = 0;
            local_28 = 0;
            sub_143230c90(v3, 0, 0, 0, ((uint64_t)(&local_28)), ((uint64_t)(&local_18)), 0, 0x3f800000);
            a1->f0x304_32 = *(uint32_u *)(a1->f0x2c0_64 + 144);
            goto L_b6;
        }
    } else if ((v2 & 0x20) == 0) {
        a1->f0x348_8 = v2 | 8;
        a1->f0x2f8_32 = 9;
        return;
    }
    sub_143231580();
    a1->f0x348_8 = a1->f0x348_8 & 0xf7;
L_b6:
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(2,   &v4);
    a1->f0x308_32 = v4;
    a1->f0x2f8_32 = 9;
    return;
}

void sub_143231580(void)
{
    sub_140b2c820(0x15b714f1, 2);
    sub_140b2cb00(0x15b714f1, 2, 0, 1.0f, 0);
    sub_1443dd870(0xc8ffea2f, ((void *)("PLAYER_SWITCH_CUSTOM_SOUNDSET")), 0); return;
}

void sub_1432315d0(struct s_1432315d0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    sub_1457f36c0(((struct s_1400016d0_33 *)(a1)), (a2 & 0xffffffffffffff00) | 1);
    v1 = sub_142daffb0(a1->f0x310_32);
    a1->f0x348_8 = ((uint8_t)v1 << 3) | (a1->f0x348_8 & 0xf7);
    a1->f0x2f8_32 = 10;
    return;
}

void sub_143231610(struct s_143231610_0 *a1, void *a2, float a3, void *a4)
{
    uint32_t v1, v2, v3;
    uint8_t v4;
    uint32_t local_c;

    if (a1->f0x2f0_64 != 0) {
        return;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 736) = *(uint128_t *)a2;
    a1->f0x318_32 = as_u32(a3);
    a1->f0x310_32 = *(uint32_u *)a4;
    a1->f0x328_32 = 0;
    a1->f0x300_32 = 1;
    v1 = a1->f0x2f8_32;
    if (v1 == 11 || v1 == 1) {
        sub_143230750(a1, &local_c);
        v2 = a1->f0x2f8_32;
        if (v2 != 1) {
            v3 = v2;
        } else {
            sub_1432307f0(a1, local_c, __noarg, __noarg);
            v3 = a1->f0x2f8_32;
        }
    } else {
        v3 = v1;
    }
    v4 = 2;
    if (v3 != 1 && v3 != 11) {
        v4 = (v3 == 12) << 1;
    }
    a1->f0x349_8 = (a1->f0x349_8 & 0xfd) | v4;
    return;
}

void sub_1432316c0(struct s_1432316c0_0 *a1)
{
    uint64_t v1;
    uint8_t local_c8[184];

    sub_140809010(((struct class_1465ad8c0 *)(local_c8)));
    sub_14322fbd0(a1, 0.0f, ((struct s_14003d620_32 *)(local_c8)));
    sub_1453af8b0(((struct class_1465ad8c0 *)(((char *)((void *)a1)) + 32)), ((struct class_1465ad8c0 *)(local_c8)));
    a1->f0x304_32 = *(uint32_u *)(a1->f0x2c0_64 + 208);
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(2,   &v1);
    a1->f0x308_32 = v1;
    a1->f0x2f8_32 = 11;
    a1->f0x348_8 = (a1->f0x348_8 & 0xf1) | 2;
    return;
}

void sub_143231740(struct s_143231740_0 *a1)
{
    uint64_t v1;
    uint8_t local_c8[184];

    sub_140809010(((struct class_1465ad8c0 *)(local_c8)));
    sub_14322fbd0(a1, 1.0f, ((struct s_14003d620_32 *)(local_c8)));
    a1->f0x344_32 = 0;
    sub_1453af8b0(((struct class_1465ad8c0 *)(((char *)((void *)a1)) + 32)), ((struct class_1465ad8c0 *)(local_c8)));
    a1->f0x304_32 = *(uint32_u *)(a1->f0x2c0_64 + 208);
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(2,   &v1);
    a1->f0x308_32 = v1;
    a1->f0x2f8_32 = 12;
    a1->f0x348_8 = (a1->f0x348_8 & 0xf1) | 2;
    return;
}

void sub_1432317d0(struct s_1432317d0_0 *a1)
{
    struct s_1432317d0_32 *v1;
    uint128_t v2, v3, v5;
    float v4;
    uint64_t v6;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[176];

    v1 = (struct s_1432317d0_32 *)a1->f0x2c0_64;
    if ((a1->f0x349_8 & 1) == 0) {
        v2 = v1->f0xcc_32;
    } else {
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 720);
        v4 = a1->f0x2e8_f32;
        local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 736);
        local_e8 = v3;
        v5 = sub_1432308b0(((struct s_1432308b0_0 *)(v1)), sub_14322f9b0(&local_e8, &local_f8));
        a1->f0x320_f32 = f32_max_x86(as_f32((uint32_t)v5), f32_max_x86(v4, a1->f0x334_f32) + v1->f0xc0_f32);
        v2 = 0;
    }
    sub_140809010(((struct class_1465ad8c0 *)(local_d8)));
    sub_14322f4f0(a1, v2, ((struct s_14003d620_32 *)(local_d8)));
    sub_1453af8b0(((struct class_1465ad8c0 *)(((char *)((void *)a1)) + 32)), ((struct class_1465ad8c0 *)(local_d8)));
    a1->f0x304_32 = *(uint32_u *)(a1->f0x2c0_64 + 208);
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(2,   &v6);
    a1->f0x308_32 = v6;
    a1->f0x2f8_32 = 13;
    a1->f0x348_8 = (a1->f0x348_8 & 0xf1) | 2;
    return;
}

void sub_1432318e0(struct s_1432318e0_0 *a1)
{
    uint64_t v1;
    uint8_t local_c8[184];

    sub_140809010(((struct class_1465ad8c0 *)(local_c8)));
    sub_14322f4f0(a1, 0.0f, ((struct s_14003d620_32 *)(local_c8)));
    sub_1453af8b0(((struct class_1465ad8c0 *)(((char *)((void *)a1)) + 32)), ((struct class_1465ad8c0 *)(local_c8)));
    a1->f0x304_32 = *(uint32_u *)(a1->f0x2c0_64 + 208);
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(2,   &v1);
    a1->f0x308_32 = v1;
    a1->f0x2f8_32 = 14;
    a1->f0x348_8 = (a1->f0x348_8 & 0xf1) | 2;
    return;
}

struct class_1463da4d0 *class_1463da4d0::ctor(struct s_140f31930_1 *a2)
{
    ((struct class_1465adee0 *)((struct class_1465adee0 *)this))->ctor(a2);
    this->vt = ((struct class_1463da4d0_vtbl *)((void *)&g_1463da4d0));
    this->f0x270_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 632) = v256(0, 0, 0, 0);
    this->f0x298_64 = 0;
    this->f0x2a0_64 = 0x1ffffffff;
    this->f0x2a8_32 = 0;
    this->f0x2ac_8 = 0;
    this->f0x2b0_32 = 0;
    this->f0x2b4_16 = 0;
    return this;
}

struct class_1463da4d0 *class_1463da4d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

int8_t class_1463da4d0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x7d019fae) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0x6bfb7fb2);
    }
    return v1;
}

void *class_1463da4d0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x7d019fae;
    return a2;
}

struct s_14031ef90_34 *class_1463da4d0::vf12()
{
    struct s_143231a40_16 *v1;
    uint32_t v2;
    void *v3, *v4;
    uint64_t v5;
    struct s_143231a40_32 *v6;
    struct s_143231a40_33 *v7;

    v1 = (struct s_143231a40_16 *)this->f0x230_64;
    if (__builtin_expect(!!(v1 != NULL && (v1->f0x29c_8 & 1) != 0), 0)) {
        sub_14187deb0(v1, ((struct class_1465ad8c0 *)(((char *)((void *)this)) + 32)));
        v2 = *(uint32_u *)(this->f0x230_64 + 780);
        v3 = (void *)(uint64_t)this->vt;
        if (v2 == 0) {
            v4 = ((char *)(v3)) + 32;
            v5 = 0;
            return ((struct s_14031ef90_34 *)(((fn_t)*(uint64_u *)v4)(this, v5, 0)));
        }
        v5 = v2;
    } else {
        if (this->f0x25e_8 == 0 && this->f0x258_32 == 2) {
            return v1;
        }
        v6 = (struct s_143231a40_32 *)this->f0x278_64;
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            v5 = 0;
            v3 = (void *)(uint64_t)this->vt;
            v4 = ((char *)(v3)) + 40;
            return ((struct s_14031ef90_34 *)(((fn_t)*(uint64_u *)v4)(this, v5, 0)));
        }
        if (v6->f0x2f0_64 == 0) {
            v5 = 0;
            v3 = (void *)(uint64_t)this->vt;
            v4 = ((char *)(v3)) + 40;
            return ((struct s_14031ef90_34 *)(((fn_t)*(uint64_u *)v4)(this, v5, 0)));
        }
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140377170)(v6->f0x310_32, 0)   == 0) {
            v7 = (struct s_143231a40_33 *)sub_144e74840();
            if (v7->f0x25e_8 == 0) {
                if (v7->f0x258_32 != 1) {
                    v5 = 0;
                    v3 = (void *)(uint64_t)this->vt;
                    v4 = ((char *)(v3)) + 40;
                    return ((struct s_14031ef90_34 *)(((fn_t)*(uint64_u *)v4)(this, v5, 0)));
                }
                v5 = *(uint32_u *)(this->f0x270_64 + 100);
                v3 = (void *)(uint64_t)this->vt;
                v4 = ((char *)(v3)) + 40;
                return ((struct s_14031ef90_34 *)(((fn_t)*(uint64_u *)v4)(this, v5, 0)));
            }
        }
        v5 = 0;
        v3 = (void *)(uint64_t)this->vt;
    }
    v4 = ((char *)(v3)) + 40;
    return ((struct s_14031ef90_34 *)(((fn_t)*(uint64_u *)v4)(this, v5, 0)));
}

void sub_143231b30(struct class_1463da4d0 *a1)
{
    struct s_1400d0320_1 *v1;
    uint32_t v2, v3, v5;
    uint64_t v4, v6, v14, v15, v16, v17, v19, v33, v35, v36, v37;
    v256_t v7, v8, v9, v10, v11, v12;
    struct s_143231b30_35 *v13, *v20, *v22, *v34;
    uint16_t v18;
    void *v21, *v32;
    struct s_143231b30_33 *v23;
    struct s_1400d0320_1 *v24;
    uint128_t v25, v27, v28, v29, v30, v31;
    struct s_143231b30_34 *v26;
    uint8_t local_df8[16];
    uint128_t local_de8;
    uint8_t local_dd8[40];
    uint8_t local_db0[1240];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = (struct s_1400d0320_1 *)sub_14520d610();
    if (v1 == NULL || (uint64_t)v1 == a1->f0x280_64) {
        return;
    }
    v2 = a1->f0x2a8_32;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_14322f690(((struct s_142650d40_32 *)(a1->f0x230_64)), 1.0f, ((struct s_1400044d0_16 *)(local_df8)));
        v4 = sub_14073fd80();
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
            v5 = *(uint32_u *)&local_dd8[36];
            *(v256_u *)local_8d8 = *(v256_u *)local_dd8;
            *(uint64_u *)&local_8d8[32] = 256;
            if (v5 != 0) {
                v6 = (uint64_t)v5 << 2;
                if (v5 >= 257) {
                    *(uint32_u *)&local_8d8[32] = v5;
                }
                memcpy(local_8b0, local_db0, v6);
                *(uint32_u *)&local_8d8[36] = v5;
            }
            v7 = *(v256_u *)&local_db0[1024];
            v8 = *(v256_u *)&local_db0[1101];
            v9 = *(v256_u *)&local_db0[1088];
            *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_db0[1056];
            v10 = *(v256_u *)&local_db0[1144];
            *(v256_u *)&local_8b0[1101] = v8;
            *(v256_u *)&local_8b0[1088] = v9;
            *(v256_u *)&local_8b0[1024] = v7;
            v11 = *(v256_u *)&local_db0[1176];
            *(v256_u *)local_438 = v10;
            v12 = *(v256_u *)&local_db0[1208];
            *(v256_u *)&local_438[32] = v11;
            *(v256_u *)&local_438[64] = v12;
        }
        *(ptr_u *)local_8d8 = local_438;
        *(ptr_u *)&local_438[376] = ((char *)((void *)a1)) + 648;
        if (__builtin_expect(!!(a1->f0x2a8_32 == 3), 0)) {
            sub_144e71130(a1->f0x2a0_32);
            a1->f0x2a6_16 = 0;
            a1->f0x2a8_32 = 0;
            v13 = (struct s_143231b30_35 *)a1->f0x288_64;
            if (v13 == NULL) goto L_b30;
            memset(v13, 0, (uint32_t)a1->f0x2a4_16 << 6);
            if (a1->f0x2a4_16 != 0) {
                v14 = 0;
                v15 = 42;
                do {
                    v14 = v14 + 1;
                    v16 = a1->f0x288_64 + v15;
                    *(uint64_u *)(v16 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v16 = 0;
                    *(uint16_u *)(v16 - 2) = 0xffff;
                    v15 = v15 + 64;
                } while (v14 < a1->f0x2a4_16);
            }
        }
        v17 = a1->f0x288_64;
        if (__builtin_expect(!!(v17 == 0), 0)) {
        L_b30:
            sub_144ec6720();
            v18 = a1->f0x2a4_16;
            v19 = (uint32_t)v18 << 6;
            v20 = (struct s_143231b30_35 *)sub_144f97130(v19);
            if (__builtin_expect(!!(v18 != 0 && v20 != NULL), 1)) {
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
            a1->f0x288_64 = (uint64_t)v20;
            sub_144ec6670();
            a1->f0x2ac_8 = 1;
            v17 = a1->f0x288_64;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v17)), a1->f0x2a4_16, 0);
        v23 = ((struct s_1412f9620_32 *)(*(ptr_u *)local_8d8));
        v23->f0x10_64 = (uint64_t)&a1->f0x288_64;
        *(uint64_u *)&local_8b0[1096] = v4;
        *(uint64_u *)&local_8b0[1104] = 0x400000;
        *(uint32_u *)&local_2a8[568] = 388;
        v23->f0x1f_8 = (v23->f0x1f_8 & 0xf8) | 6;
        v23->f0x8_64 = sub_1452b3730(388);
        sub_1400d0320(((struct s_140095710_0 *)(local_8d8)), v1, 0);
        v24 = (struct s_1400d0320_1 *)sub_144f96b80();
        if (v24 != NULL) {
            sub_1400d0320(((struct s_140095710_0 *)(local_8d8)), v24, 0);
        }
        v25 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v26 = (struct s_143231b30_34 *)a1->f0x270_64;
        v27 = v26->f0x58_32;
        v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v29 = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v25);
        v30 = v_shuffle64x2(v29, v29, 1, 2);
        v31 = v_shuffle32x4(v29, insert128(v30, as_u32(as_f32((uint32_t)v30) + v26->f0x54_f32), 0, 32), 0, 1, 4, 3);
        v32 = (void *)sub_144febb80(local_8d8);
        *(uint128_t *)local_dd8 = v29;
        local_de8 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        *(uint128_t *)&local_dd8[16] = v31;
        sub_1453159b0(v32, local_dd8, &local_de8);
        sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 1);
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_438[388] = 0;
        v33 = *(uint64_u *)&local_438[392];
        if (__builtin_expect(!!((uint64_t)local_2a8 != v33 && v33 != 0), 1)) {
            sub_144d9c130(v33);
        }
        *(uint32_u *)&local_438[384] = 6;
        *(uint64_u *)&local_438[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
        v3 = a1->f0x2a8_32;
    }
    if (v3 == 0 || v3 == 3) {
        return;
    }
    a1->f0x2b4_8 = a1->f0x2a6_16 != 0;
    a1->f0x2b5_8 = 1;
    sub_144e71130(a1->f0x2a0_32);
    a1->f0x2a6_16 = 0;
    a1->f0x2a8_32 = 0;
    v34 = (struct s_143231b30_35 *)a1->f0x288_64;
    if (v34 != NULL) {
        memset(v34, 0, (uint32_t)a1->f0x2a4_16 << 6);
        if (a1->f0x2a4_16 != 0) {
            v35 = 0;
            v36 = 42;
            do {
                v35 = v35 + 1;
                v37 = a1->f0x288_64 + v36;
                *(uint64_u *)(v37 - 10) = 0xffffffff00000000;
                *(uint8_t *)v37 = 0;
                *(uint16_u *)(v37 - 2) = 0xffff;
                v36 = v36 + 64;
            } while (v35 < a1->f0x2a4_16);
        }
    }
    return;
}

void class_1463da4d0::dtor()
{
    struct s_143232070_32 *v1, *v2;

    this->vt = ((struct class_1463da4d0_vtbl *)((void *)&g_1463da4d0));
    v1 = (struct s_143232070_32 *)this->f0x278_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 648)));
    v2 = (struct s_143232070_32 *)this->f0x278_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 632);
    }
    this->f0x278_64 = 0;
    ((struct class_1465adee0 *)((struct class_1465adee0 *)this))->dtor(__noarg); return;
}

void sub_1432320e0(struct s_1432320e0_0 *a1, struct s_1432321b0_1 *a2, void *a3, uint128_t a4, uint8_t a5, uint64_t a6)
{
    struct s_1432320e0_32 *v1, *v3;
    uint32_t v2;
    uint64_t v4;
    uint8_t v5;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1432320e0_32 *)a1->f0x278_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = *(uint32_u *)(a1->f0x270_64 + 40);
    sub_1432321b0(a1, a2);
    sub_14546b690(((char *)((void *)a1)) + 632, ((struct s_1400016d0_33 *)(sub_141ab00b0(v2, 0xe5205f72))));
    v3 = (struct s_1432320e0_32 *)a1->f0x278_64;
    if (v3 != NULL) {
        v4 = a6;
        v5 = a5;
        local_48 = *(uint128_t *)a3;
        local_58 = *(uint128_t *)a2;
        sub_1432304d0(((struct s_142650d40_32 *)(v3)), &local_58, &local_48, a4, v5, v4);
    }
    return;
}

void sub_1432321b0(struct s_1432321b0_0 *a1, struct s_1432321b0_1 *a2)
{
    uint64_t v1, v3, v11, v23;
    uint32_t v2;
    v256_t v4, v5, v6, v7, v8, v9;
    uint16_t v10;
    struct s_1432321b0_33 *v12, *v14;
    void *v13, *v22;
    struct s_1432321b0_34 *v15;
    struct s_1400d0320_1 *v16;
    struct s_1400d0320_1 *v17;
    struct s_1432321b0_35 *v18;
    uint128_t v19, v20, v21;
    uint8_t local_e18[37];
    uint128_t local_de8;
    uint8_t local_dd8[40];
    uint8_t local_db0[1133];
    uint8_t local_938[400];
    uint8_t local_7a8[572];
    uint8_t local_568[40];
    uint8_t local_540[1240];

    v1 = sub_14073fd80();
    *(uint64_u *)&local_e18[16] = 0;
    *(uint128_t *)local_e18 = 0;
    *(uint64_u *)&local_e18[24] = 0x20ffffffff;
    *(uint32_u *)&local_e18[32] = 0;
    *(uint32_u *)&local_938[368] = 0;
    *(uint128_u *)&local_938[376] = 0;
    *(ptr_u *)&local_938[392] = local_7a8;
    *(uint32_u *)&local_938[384] = 6;
    *(uint64_u *)&local_7a8[48] = 128;
    *(uint8_t *)&local_e18[36] = 0;
    *(uint32_u *)&local_7a8[568] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_568)));
    if (*(uint8_t *)(*(uint64_u *)local_568 + 30) != 3) {
        memcpy(local_dd8, local_568, 1280);
    } else {
        v2 = *(uint32_u *)&local_568[36];
        *(v256_u *)local_dd8 = *(v256_u *)local_568;
        *(uint64_u *)&local_dd8[32] = 256;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 2;
            if (v2 >= 257) {
                *(uint32_u *)&local_dd8[32] = v2;
            }
            memcpy(local_db0, local_540, v3);
            *(uint32_u *)&local_dd8[36] = v2;
        }
        v4 = *(v256_u *)&local_540[1024];
        v5 = *(v256_u *)&local_540[1101];
        v6 = *(v256_u *)&local_540[1088];
        *(v256_u *)&local_db0[1056] = *(v256_u *)&local_540[1056];
        v7 = *(v256_u *)&local_540[1144];
        *(v256_u *)&local_db0[1101] = v5;
        *(v256_u *)&local_db0[1088] = v6;
        *(v256_u *)&local_db0[1024] = v4;
        v8 = *(v256_u *)&local_540[1176];
        *(v256_u *)local_938 = v7;
        v9 = *(v256_u *)&local_540[1208];
        *(v256_u *)&local_938[32] = v8;
        *(v256_u *)&local_938[64] = v9;
    }
    *(ptr_u *)local_dd8 = local_938;
    *(ptr_u *)&local_938[376] = local_e18;
    sub_144ec6720();
    v10 = *(uint16_u *)&local_e18[28];
    v11 = (uint32_t)v10 << 6;
    v12 = (struct s_1432321b0_33 *)sub_144f97130(v11);
    if (__builtin_expect(!!(v10 != 0 && v12 != NULL), 1)) {
        v13 = ((char *)((void *)v12)) + v11;
        v14 = v12;
        do {
            *(v256_u *)(((char *)((void *)v14)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v14 = v256(0, 0, 0, 0);
            v14->f0x20_64 = 0xffffffff00000000;
            v14->f0x28_16 = 0xffff;
            v14 = ((struct s_1400dd220_37 *)(((char *)((void *)v14)) + 64));
        } while (v14 != v13);
    }
    *(ptr_u *)local_e18 = v12;
    sub_144ec6670();
    *(uint8_t *)&local_e18[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_dd8)), ((void *)(*(uint64_u *)local_e18)), *(uint16_u *)&local_e18[28], 0);
    v15 = ((struct s_140f770d0_45 *)(*(ptr_u *)local_dd8));
    v15->f0x10_64 = (uint64_t)local_e18;
    *(uint64_u *)&local_db0[1096] = v1;
    *(uint64_u *)&local_db0[1104] = 0x400000;
    *(uint32_u *)&local_7a8[568] = 388;
    v15->f0x1f_8 = (v15->f0x1f_8 & 0xf8) | 6;
    v15->f0x8_64 = sub_1452b3730(388);
    v16 = (struct s_1400d0320_1 *)sub_14520d610();
    a1->f0x280_64 = (uint64_t)v16;
    if (v16 != NULL) {
        sub_1400d0320(((struct s_140095710_0 *)(local_dd8)), v16, 0);
    }
    v17 = (struct s_1400d0320_1 *)sub_144f96b80();
    if (v17 != NULL) {
        sub_1400d0320(((struct s_140095710_0 *)(local_dd8)), v17, 0);
    }
    v18 = (struct s_1432321b0_35 *)a1->f0x270_64;
    v19 = *(uint128_t *)a2;
    v20 = v18->f0x58_32;
    v21 = v_shuffle32x4(v19, (uint128_t)as_u32(v18->f0x54_f32 + a2->f0x8_f32), 0, 1, 4, 3);
    v22 = (void *)sub_144febb80(local_dd8);
    *(uint128_t *)local_568 = v19;
    local_de8 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    *(uint128_t *)&local_568[16] = v21;
    sub_1453159b0(v22, local_568, &local_de8);
    a1->f0x2b3_8 = (uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_dd8)), 0);
    *(uint64_u *)&local_7a8[48] = 128;
    *(uint32_u *)&local_938[388] = 0;
    v23 = *(uint64_u *)&local_938[392];
    if (__builtin_expect(!!((uint64_t)local_7a8 != v23 && v23 != 0), 0)) {
        sub_144d9c130(v23);
    }
    *(uint32_u *)&local_938[384] = 6;
    *(uint64_u *)&local_938[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_dd8)));
    sub_144e510e0(((struct class_1463708a0 *)(local_e18)));
    return;
}

struct s_143232560_0 *sub_143232560(struct s_143232560_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x278_64;
    if (v1 == NULL) {
        return a1;
    }
    a1->f0x2b5_8 = 0;
    a1->f0x2b3_16 = 0;
    return ((struct s_143232560_0 *)(VCALL(v1, 0)(v1, 1)));
}

void *sub_143232590(struct s_143232590_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x278_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xe5205f72)   != 0) {
            return (void *)a1->f0x278_64;
        }
    }
    return NULL;
}

void sub_1432325d0(struct s_1432325d0_0 *a1, struct s_14546b690_1 *a2, void *a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1, v3, v4, v9;
    uint32_t v2;
    uint64_t v5;
    struct s_1432325d0_33 *v6;
    struct s_1432325d0_34 *v7;
    bool v8;
    uint128_t v10;
    uint128_t local_58;
    uint128_t local_48;

    if ((*(uint8_t *)(sub_1402a18f0() + 92) & 2) == 0) {
        return;
    }
    v1 = a6;
    v2 = a5;
    if (a1 == NULL) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = sub_143230d90();
        v3 = v5;
        v6 = (struct s_1432325d0_33 *)sub_144dd7540(a1->f0x9c_32);
        if (v6 == NULL) {
            v4 = v3;
        } else {
            v7 = (struct s_1432325d0_34 *)v6->f0x898_64;
            v8 = v7 == NULL;
            v9 = (v8 | ((v6->f0x10_8 & 0x20) == 0)) & (uint8_t)v5;
            if (v8) {
                v4 = v9;
            } else {
                v4 = v7->f0xfa_8 == 8 ? (uint32_t)(uint8_t)v5 : (uint32_t)v9;
            }
        }
    }
    local_48 = *(uint128_t *)a4;
    v10 = *(uint128_t *)a3;
    local_58 = v10;
    sub_1441fa450(a1, a2, &local_58, &local_48, v2, v1, v4, v3);
    return;
}

int32_t sub_1432326b0(struct s_1432326b0_0 *a1, struct s_1432326b0_1 *a2, struct s_1432326b0_2 *a3, uint8_t a4)
{
    uint32_t v1, v5, v20, v21, v29, v36;
    struct s_1432326b0_32 *v2;
    struct s_1432326b0_33 *v3, *v4;
    struct s_1432326b0_34 *v6;
    struct s_1432326b0_35 *v7, *v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v23, v24, v25, v26, v27, v28, v30,
        v31, v34, v35, v38, v39, v41, v42, v43, v44, v45, v46, v50, v52, v53, v56, v57, v59, v64, v66,
        v67, v70, v71, v72, v73, v74;
    float v22, v32, v40, v49, v51, v58, v60, v61, v62, v63, v65, v68, v69;
    uint64_t v33, v54;
    struct s_1432326b0_36 *v37;
    uint8_t v47;
    struct s_1432326b0_37 *v48;
    struct s_1432326b0_38 *v55;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[16];
    uint8_t local_108[32];
    uint128_t local_e8;

    *(uint32_u *)&g_1476d4bf0 = 0x3f800000;
    v1 = a2->f0x9c_32;
    v2 = (struct s_1432326b0_32 *)sub_144dd7540(v1);
    if (v2 != NULL) {
        v3 = (struct s_1432326b0_33 *)v2->f0x898_64;
        if (((v3 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) != 1) goto L_b4;
    }
    v4 = (struct s_1432326b0_33 *)sub_144de6230(v1);
    if (v4 == NULL) {
        v3 = NULL;
    } else {
        v3 = v4->f0x30_8 == 2 ? v4 : NULL;
    }
L_b4:
    v5 = a3->f0x9c_32;
    v6 = (struct s_1432326b0_34 *)sub_144dd7540(v5);
    if (v6 != NULL) {
        v7 = (struct s_1432326b0_35 *)v6->f0x898_64;
        if (((v7 == NULL) | ((v6->f0x10_8 & 0x20) == 0)) != 1) goto L_b8;
    }
    v8 = (struct s_1432326b0_35 *)sub_144de6230(v5);
    if (v8 == NULL) {
        v7 = NULL;
    } else {
        v7 = v8->f0x30_8 == 2 ? v8 : NULL;
    }
L_b8:
    if (__builtin_expect(!!(v3 != NULL && (void *)v3 == v7), 0)) {
        return 3;
    }
    v9 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v10, v10, 1, 3), v9);
    v12 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v14 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v13, v13, 1, 3), v12);
    v15 = v_fsub32x4(v14, v11);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v18) >= 1e-12f)) {
        v19 = 0;
        v20 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) < 1.5707964f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v21 = 3;
        *(uint32_u *)&g_1476d4bf0 = v20;
        return v21;
    }
    v22 = f32_sqrt(as_f32((uint32_t)v18));
    *(uint128_t *)local_118 = insert128(v18, as_u32(v22), 0, 32);
    v23 = v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0);
    v24 = rcpps(v23);
    v25 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24);
    v26 = v_fmul32x4(v25, v15);
    v27 = v_shuffle64x2(v26, v26, 1, 2);
    v28 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= -1.0f + f32_max_x86(as_f32((uint32_t)v27 ^ 0x80000000), as_f32((uint32_t)v27))) & as_u128(atan2f(v_fmuladd32x4(v_fneg32x4(v15), v25, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v26, v26, 1, 1, 3, 3)));
    local_124 = 0xbfc90fdb;
    if (!(as_f32((uint32_t)v27) > -1.0f)) {
        v29 = 0xbfc90fdb;
    } else if (!(1.0f > as_f32((uint32_t)v27))) {
        v29 = 0x3fc90fdb;
    } else {
        v29 = (uint32_t)as_u128(asinf(v27));
    }
    local_11c = v29;
    v30 = a2->f0x40_32;
    v31 = a2->f0x60_32;
    v32 = a2->f0x58_f32;
    v33 = *(uint64_u *)atan2f;
    v34 = ((fn_t)v33)(*(uint128_u *)(((char *)((void *)a2)) + 80) ^ u128(0x8000000080000000, 0x8000000080000000), a2->f0x54_32);
    v35 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1.0f + f32_max_x86(as_f32(as_u32(v32) ^ 0x80000000), v32)), ((fn_t)v33)(v31, v30), v34);
    if (v32 > -1.0f) {
        if (!(1.0f > v32)) {
            v36 = 0x3fc90fdb;
        } else {
            v36 = (uint32_t)as_u128(asinf(v32));
        }
        local_124 = v36;
    }
    v37 = (struct s_1432326b0_36 *)sub_144d9f7c0(v5);
    if (v37 == NULL) {
        v38 = a3->f0x40_32;
        v39 = a3->f0x60_32;
        v40 = a3->f0x58_f32;
        v41 = ((fn_t)v33)(*(uint128_u *)(((char *)((void *)a3)) + 80) ^ u128(0x8000000080000000, 0x8000000080000000), a3->f0x54_32);
        v42 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v40) ^ 0x80000000), v40) + -1.0f), ((fn_t)v33)(v39, v38), v41);
    } else {
        v42 = v37->f0x12b0_32;
    }
    v43 = v_fsub32x4(v_shuffle32x4(v35, v42, 0, 4, 2, 3), v_shuffle32x4(v28, v35, 0, 4, 2, 3));
    v44 = v_select32x4(v_fcmp_ole32x4(v43, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v43, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v43, v_fadd32x4(v43, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))), v_fadd32x4(v43, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)));
    v45 = v_fcmp_olt32x4(v44, 0);
    v46 = v_shuffle32x4(v44, v44, 1, 1, 3, 3);
    v47 = movemask64x2(v_shuffle32x4(v45, v45, 0, 0, 5, 5));
    if ((v47 & 2) != 0) {
        v46 = v46 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if ((v47 & 1) != 0) {
        v19 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v19 = v44;
    }
    v48 = (struct s_1432326b0_37 *)a1->f0x270_64;
    v49 = v48->f0x2c_f32;
    if (v49 >= *(float_u *)local_118) {
        if (as_f32((uint32_t)v46) >= v48->f0x30_f32 * 0.017453292f && v48->f0x34_f32 * 0.017453292f >= as_f32((uint32_t)v19)) {
            v50 = (uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v44));
            v20 = v_select32x4(v50, u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v21 = 0;
            *(uint32_u *)&g_1476d4bf0 = v20;
            return v21;
        }
    }
    v51 = as_f32((uint32_t)v_shuffle64x2(v15, v15, 1, 2));
    if (f32_max_x86(as_f32(as_u32(v51) ^ 0x80000000), v51) >= v48->f0x4c_f32) {
        v52 = *(uint128_t *)(((char *)(sub_145073c10())) + 432);
        v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)local_108 = v_fmuladd32x4(v_shuffle64x2(v53, v53, 1, 3), 0x4200000042000000, v52);
        if (!(v51 > 0.0f)) {
            local_e8 = u128(0x80000000bf800000, 0x8000000080000000);
            v54 = (uint64_t)&local_e8;
        } else {
            v54 = (uint64_t)&g_146723390;
        }
        if ((uint8_t)sub_143232de0(a1, local_108, ((void *)(v54))) != 0) {
            return 6;
        }
        return 5;
    }
    *(uint64_u *)&local_108[16] = 0x8000000080000000;
    *(uint64_u *)&local_108[24] = 0x8000000080000000;
    local_120 = as_u32(v49);
    v55 = (struct s_1432326b0_38 *)sub_145073c10();
    v56 = v55->f0x180_32;
    v57 = v55->f0x1a0_32;
    v58 = v55->f0x198_f32;
    v59 = ((fn_t)v33)(*(uint128_u *)(((char *)((void *)v55)) + 400) ^ u128(0x8000000080000000, 0x8000000080000000), v55->f0x194_32, v49, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb));
    v60 = as_f32((uint32_t)v42) - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v58) ^ 0x80000000), v58) + -1.0f), ((fn_t)v33)(v57, v56), v59));
    v61 = as_f32((uint32_t)v_select32x4(insert128(v42, (uint32_t)-(int32_t)(v60 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v60 + 3.1415927f), insert128(v42, as_u32(v60), 0, 32), insert128(v42, as_u32(v60 + 6.2831855f), 0, 32)), insert128(v42, as_u32(v60 + -6.2831855f), 0, 32)));
    v62 = f32_max_x86(as_f32(as_u32(v61) ^ 0x80000000), v61);
    v63 = v48->f0x38_f32 * 0.017453292f;
    if ((v63 >= as_f32((uint32_t)v46) || v63 >= v62) && ((a4 & 0x10) == 0 || v48->f0x44_f32 * 0.017453292f > v62)) {
        v64 = *(uint128_t *)&local_108[16];
        v65 = 1.5707964f - as_f32((uint32_t)v19);
        v66 = v_select32x4(insert128(0x3fc90fdb, (uint32_t)-(int32_t)(v65 <= 3.1415927f), 0, 32), v_select32x4(insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) <= 4.712389f), 0, 32), insert128(0x3fc90fdb, as_u32(v65), 0, 32), insert128(0x40fb53d2, as_u32(7.853982f - as_f32((uint32_t)v19)), 0, 32)), insert128(0xc096cbe4, as_u32(-4.712389f - as_f32((uint32_t)v19)), 0, 32));
        if (v48->f0x3c_f32 * 0.017453292f >= f32_max_x86(as_f32((uint32_t)(v66 ^ v64)), as_f32((uint32_t)v66))) {
            return 1;
        }
        v67 = sub_1452a1570(as_f32(local_124) - as_f32(local_11c));
        v68 = f32_max_x86(as_f32((uint32_t)(v67 ^ v64)), as_f32((uint32_t)v67));
        v69 = v48->f0x40_f32 * 0.017453292f;
        if (!(as_f32(local_120) >= *(float_u *)local_118) || v69 >= v68) {
            if (!(v69 >= v68)) {
                v20 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) < 1.5707964f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
                v21 = 3;
                *(uint32_u *)&g_1476d4bf0 = v20;
                return v21;
            }
            return 1;
        }
    } else if (!(as_f32(local_120) >= *(float_u *)local_118)) {
        v20 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) < 1.5707964f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v21 = 3;
        *(uint32_u *)&g_1476d4bf0 = v20;
        return v21;
    }
    v70 = *(uint128_t *)(((char *)(sub_145073c10())) + 432);
    v71 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v70, v70, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v72 = v_fmuladd32x4(v_shuffle64x2(v71, v71, 1, 3), 0x4200000042000000, v70);
    v73 = v_fsub32x4(v14, v72);
    v74 = v_fmul32x4(v_fsub32x4(v11, v72), v_shuffle32x4(v73, v73, 1, 0, 6, 7));
    v50 = (uint32_t)-(int32_t)!(0.0f <= as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7))));
    v20 = v_select32x4(v50, u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v21 = 0;
    *(uint32_u *)&g_1476d4bf0 = v20;
    return v21;
}

int32_t sub_143232de0(struct s_143232de0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v3, v11, v24, v25;
    uint32_t v2;
    v256_t v4, v5, v6, v7, v8, v9;
    uint16_t v10;
    struct s_143232de0_33 *v12, *v14;
    void *v13, *v23;
    struct s_143232de0_34 *v15;
    struct s_1400d0320_1 *v16;
    struct s_1400d0320_1 *v17;
    struct s_143232de0_35 *v18;
    uint128_t v19, v20, v21, v22;
    uint8_t local_e18[37];
    uint128_t local_de8;
    uint8_t local_dd8[40];
    uint8_t local_db0[1133];
    uint8_t local_938[400];
    uint8_t local_7a8[572];
    uint8_t local_568[40];
    uint8_t local_540[1240];

    v1 = sub_14073fd80();
    *(uint64_u *)&local_e18[16] = 0;
    *(uint128_t *)local_e18 = 0;
    *(uint64_u *)&local_e18[24] = 0x20ffffffff;
    *(uint32_u *)&local_e18[32] = 0;
    *(uint32_u *)&local_938[368] = 0;
    *(uint128_u *)&local_938[376] = 0;
    *(ptr_u *)&local_938[392] = local_7a8;
    *(uint32_u *)&local_938[384] = 6;
    *(uint64_u *)&local_7a8[48] = 128;
    *(uint8_t *)&local_e18[36] = 0;
    *(uint32_u *)&local_7a8[568] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_568)));
    if (*(uint8_t *)(*(uint64_u *)local_568 + 30) != 3) {
        memcpy(local_dd8, local_568, 1280);
    } else {
        v2 = *(uint32_u *)&local_568[36];
        *(v256_u *)local_dd8 = *(v256_u *)local_568;
        *(uint64_u *)&local_dd8[32] = 256;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 2;
            if (v2 >= 257) {
                *(uint32_u *)&local_dd8[32] = v2;
            }
            memcpy(local_db0, local_540, v3);
            *(uint32_u *)&local_dd8[36] = v2;
        }
        v4 = *(v256_u *)&local_540[1024];
        v5 = *(v256_u *)&local_540[1101];
        v6 = *(v256_u *)&local_540[1088];
        *(v256_u *)&local_db0[1056] = *(v256_u *)&local_540[1056];
        v7 = *(v256_u *)&local_540[1144];
        *(v256_u *)&local_db0[1101] = v5;
        *(v256_u *)&local_db0[1088] = v6;
        *(v256_u *)&local_db0[1024] = v4;
        v8 = *(v256_u *)&local_540[1176];
        *(v256_u *)local_938 = v7;
        v9 = *(v256_u *)&local_540[1208];
        *(v256_u *)&local_938[32] = v8;
        *(v256_u *)&local_938[64] = v9;
    }
    *(ptr_u *)local_dd8 = local_938;
    *(ptr_u *)&local_938[376] = local_e18;
    sub_144ec6720();
    v10 = *(uint16_u *)&local_e18[28];
    v11 = (uint32_t)v10 << 6;
    v12 = (struct s_143232de0_33 *)sub_144f97130(v11);
    if (__builtin_expect(!!(v10 != 0 && v12 != NULL), 1)) {
        v13 = ((char *)((void *)v12)) + v11;
        v14 = v12;
        do {
            *(v256_u *)(((char *)((void *)v14)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v14 = v256(0, 0, 0, 0);
            v14->f0x20_64 = 0xffffffff00000000;
            v14->f0x28_16 = 0xffff;
            v14 = ((struct s_1400dd220_37 *)(((char *)((void *)v14)) + 64));
        } while (v14 != v13);
    }
    *(ptr_u *)local_e18 = v12;
    sub_144ec6670();
    *(uint8_t *)&local_e18[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_dd8)), ((void *)(*(uint64_u *)local_e18)), *(uint16_u *)&local_e18[28], 0);
    v15 = ((struct s_140f770d0_45 *)(*(ptr_u *)local_dd8));
    v15->f0x10_64 = (uint64_t)local_e18;
    *(uint64_u *)&local_db0[1096] = v1;
    *(uint64_u *)&local_db0[1104] = 0x400000;
    *(uint32_u *)&local_7a8[568] = 388;
    v15->f0x1f_8 = (v15->f0x1f_8 & 0xf8) | 6;
    v15->f0x8_64 = sub_1452b3730(388);
    v16 = (struct s_1400d0320_1 *)sub_14520d610();
    if (v16 != NULL) {
        sub_1400d0320(((struct s_140095710_0 *)(local_dd8)), v16, 0);
    }
    v17 = (struct s_1400d0320_1 *)sub_144f96b80();
    if (v17 != NULL) {
        sub_1400d0320(((struct s_140095710_0 *)(local_dd8)), v17, 0);
    }
    v18 = (struct s_143232de0_35 *)a1->f0x270_64;
    v19 = *(uint128_t *)a2;
    v20 = v18->f0x5c_32;
    v21 = v18->f0x60_32;
    v22 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)a3, v19);
    v23 = (void *)sub_144febb80(local_dd8);
    *(uint128_t *)local_568 = v19;
    local_de8 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    *(uint128_t *)&local_568[16] = v22;
    sub_1453159b0(v23, local_568, &local_de8);
    v24 = sub_1400d0610(((struct s_140095710_0 *)(local_dd8)), 0);
    *(uint64_u *)&local_7a8[48] = 128;
    *(uint32_u *)&local_938[388] = 0;
    v25 = *(uint64_u *)&local_938[392];
    if (__builtin_expect(!!((uint64_t)local_7a8 != v25 && v25 != 0), 0)) {
        sub_144d9c130(v25);
    }
    *(uint32_u *)&local_938[384] = 6;
    *(uint64_u *)&local_938[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_dd8)));
    sub_144e510e0(((struct class_1463708a0 *)(local_e18)));
    return v24;
}

void sub_143233190(void)
{
    sub_1441fa410(); return;
}

void sub_1432331a0(struct s_1432331a0_0 *a1)
{
    void *v1, *v6, *v8, *v13, *v15;
    uint32_t v2, v3, v4, v5, v7, v10, v12, v14, v17;
    uint64_t v9, v11, v16, v18, v19;

    sub_143233300(a1);
    sub_1440ed4c0(((struct s_141992b00_0 *)(((char *)((void *)a1)) + 72)));
    v1 = (void *)a1->f0x38_64;
    v2 = a1->f0x34_32;
    if (v2 != 0) {
        v3 = v2;
        do {
            if ((~*(uint32_u *)v1 & 0x3fffff) != 0) {
                *(uint32_u *)v1 = 0x3fffff;
                v4 = a1->f0x34_32 - 1;
                a1->f0x34_32 = v4;
                v3 = v4;
            }
            v1 = ((char *)(v1)) + 16;
        } while (v3 != 0);
        v1 = (void *)a1->f0x38_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    v5 = a1->f0x24_32;
    v6 = (void *)(a1->f0x28_64 + 24);
    v7 = v5;
    while (v7 != 0) {
        v8 = ((char *)(v6)) - 24;
        if ((~*(uint32_u *)v8 & 0x3fffff) == 0) goto continue_b13;
        *(uint32_u *)v8 = 0x3fffff;
        *(uint32_u *)(((char *)(v6)) - 4) = 0;
        v9 = *(uint64_u *)v6;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        *(uint32_u *)(((char *)(v6)) - 8) = 0;
        *(uint64_u *)v6 = 0;
        v10 = a1->f0x24_32 - 1;
        a1->f0x24_32 = v10;
        v7 = v10;
    continue_b13:
        v6 = ((char *)(v6)) + 32;
    }
    v11 = a1->f0x28_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    v12 = a1->f0x14_32;
    v13 = (void *)(a1->f0x18_64 + 24);
    v14 = v12;
    while (v14 != 0) {
        v15 = ((char *)(v13)) - 24;
        if (*(uint32_u *)v15 == 0) goto continue_b22;
        *(uint32_u *)v15 = 0;
        *(uint32_u *)(((char *)(v13)) - 4) = 0;
        v16 = *(uint64_u *)v13;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        *(uint32_u *)(((char *)(v13)) - 8) = 0;
        *(uint64_u *)v13 = 0;
        v17 = a1->f0x14_32 - 1;
        a1->f0x14_32 = v17;
        v14 = v17;
    continue_b22:
        v13 = ((char *)(v13)) + 32;
    }
    v18 = a1->f0x18_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v19 = a1->f0x8_64;
    a1->f0x4_32 = 0;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_143233300(struct s_143233300_0 *a1)
{
    uint32_t v1, v3, v6, v7, v9, v12, v13, v15, v16;
    void *v2, *v4, *v8, *v10, *v14;
    uint64_t v5, v11;

    a1->f0x208_8 = a1->f0x208_8 & 0xfe;
    sub_145bba8e0(((struct s_141992b00_0 *)(((char *)((void *)a1)) + 72)));
    a1->f0x4_32 = 0;
    v1 = a1->f0x14_32;
    v2 = (void *)(a1->f0x18_64 + 24);
    v3 = v1;
    while (v3 != 0) {
        v4 = ((char *)(v2)) - 24;
        if (*(uint32_u *)v4 == 0) goto continue_b6;
        *(uint32_u *)v4 = 0;
        *(uint32_u *)(((char *)(v2)) - 4) = 0;
        v5 = *(uint64_u *)v2;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)(((char *)(v2)) - 8) = 0;
        *(uint64_u *)v2 = 0;
        v6 = a1->f0x14_32 - 1;
        a1->f0x14_32 = v6;
        v3 = v6;
    continue_b6:
        v2 = ((char *)(v2)) + 32;
    }
    v7 = a1->f0x24_32;
    v8 = (void *)(a1->f0x28_64 + 24);
    v9 = v7;
    while (v9 != 0) {
        v10 = ((char *)(v8)) - 24;
        if ((~*(uint32_u *)v10 & 0x3fffff) == 0) goto continue_b13;
        *(uint32_u *)v10 = 0x3fffff;
        *(uint32_u *)(((char *)(v8)) - 4) = 0;
        v11 = *(uint64_u *)v8;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        *(uint32_u *)(((char *)(v8)) - 8) = 0;
        *(uint64_u *)v8 = 0;
        v12 = a1->f0x24_32 - 1;
        a1->f0x24_32 = v12;
        v9 = v12;
    continue_b13:
        v8 = ((char *)(v8)) + 32;
    }
    v13 = a1->f0x34_32;
    if (v13 == 0) {
        return;
    }
    v14 = (void *)a1->f0x38_64;
    v15 = v13;
    do {
        if ((~*(uint32_u *)v14 & 0x3fffff) != 0) {
            *(uint32_u *)v14 = 0x3fffff;
            v16 = a1->f0x34_32 - 1;
            a1->f0x34_32 = v16;
            v15 = v16;
        }
        v14 = ((char *)(v14)) + 16;
    } while (v15 != 0);
    return;
}

void sub_143233400(void *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 8) + ((uint64_t)a2 << 5);
    v2 = (void *)(v1 + 28);
    if (*(uint8_t *)v2 == 1) {
        sub_14321df10(((struct s_140040120_33 *)(*(uint64_u *)&g_148012858)), *(uint32_u *)(v1 + 8));
        *(uint8_t *)v2 = 0;
    }
    return;
}

int8_t sub_143233440(void *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 8) + ((uint64_t)a2 << 5);
    v2 = (void *)(v1 + 28);
    if (*(uint8_t *)v2 == 0) {
        sub_14321de20(((struct s_14056f380_0 *)(*(uint64_u *)&g_148012858)), *(uint32_u *)(v1 + 8));
        *(uint8_t *)v2 = 1;
    }
    return 1;
}

void sub_143233480(void *a1)
{
    sub_1440ed660(((char *)(a1)) + 72); return;
}

void sub_143233490(struct s_143233490_0 *a1, uint32_t a2)
{
    uint32_t v1, v6, v9, v13, v15, v18, v19, v22, v23, v24, v26, v28, v31;
    void *v2, *v4, *v8, *v11, *v16, *v17, *v21, *v25;
    uint64_t v3, v7, v10, v12, v20, v27, v29, v30;
    struct s_143233490_32 *v5;
    bool v14;

    v1 = a1->f0x30_32;
    v2 = (void *)a1->f0x38_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while ((~*(uint32_u *)v4 & 0x3fffff) == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return;
            }
            v4 = ((char *)(v4)) + 16;
        }
    }
    if ((uint32_t)v3 == v1) {
        return;
    }
    v5 = ((struct s_14034f550_32 *)(((char *)(v2)) + ((uint64_t)(uint32_t)v3 << 4)));
    v6 = 0;
    v7 = 0;
    v8 = NULL;
    do {
        if (__builtin_expect(!!(a2 - v5->f0x4_32 > a1->f0x40_32), 1)) {
            v9 = v5->f0x0_32;
            v10 = v6;
            if (__builtin_expect(!!(v6 == (uint32_t)v7), 1)) {
                v7 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                v11 = (void *)sub_144d9c140(4, v7 << 2);
                if (v6 != 0) {
                    memcpy(v11, v8, v10 << 2);
                }
                if (v8 != NULL) {
                    sub_144d9c130(((uint64_t)(v8)));
                }
                v8 = v11;
            }
            *(uint32_u *)(((char *)(v8)) + (v10 << 2)) = v9;
            v6 = v6 + 1;
            sub_14321df10(((struct s_140040120_33 *)(*(uint64_u *)&g_148012858)), v5->f0xc_32);
        }
        if ((uint32_t)v3 == v1) {
            v12 = v1;
            v13 = v1;
            goto continue_b23;
        }
        v13 = (uint32_t)v3 + 1;
        for (;;) {
            v14 = v13 == v1;
            if (__builtin_expect(!!(v13 >= v1), 1)) {
                if (v14) break;
            } else {
                v12 = v13;
                if ((~*(uint32_u *)(((char *)(v2)) + (v12 << 4)) & 0x3fffff) != 0) goto continue_b23;
            }
            v13 = v13 + 1;
        }
        v12 = v1;
        v13 = v1;
    continue_b23:
        v15 = a1->f0x30_32;
        v5 = ((struct s_14034f550_32 *)(((char *)(v2)) + (v12 << 4)));
        v3 = v13;
    } while ((uint64_t)v5 != ((uint64_t)v15 << 4) + a1->f0x38_64);
    if (__builtin_expect(!!(v6 == 0 || v15 == 0), 0)) {
        if (v8 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v8))); return;
    }
    v16 = ((char *)(v8)) + ((uint64_t)v6 << 2);
    v17 = v8;
    do {
        v18 = a1->f0x30_32;
        if (v18 == 0) goto continue_b28;
        v19 = *(uint32_u *)v17 & 0x3fffff;
        if (v19 == 0x3fffff) goto continue_b28;
        v20 = a1->f0x38_64;
        v21 = (void *)(v20 + (((v18 + 0x3fffff) & v19) << 4));
        v22 = *(uint32_u *)v21 & 0x3fffff;
        if (v22 == 0x3fffff) goto continue_b28;
        v23 = v18 - 1;
        v24 = v22;
        for (;;) {
            v25 = (void *)(v20 + ((uint64_t)((uint32_t)(((uint64_t)v21 - v20 + 16) >> 4) & v23) << 4));
            v26 = *(uint32_u *)v25 & 0x3fffff;
            if (v19 == v24) break;
            if (v26 == 0x3fffff) goto continue_b28;
            v24 = v26;
            v21 = v25;
        }
        v27 = v18;
        v28 = v26;
        while (v28 != 0x3fffff) {
            v29 = (uint32_t)v27;
            v30 = ((uint64_t)((uint32_t)(v27 + 0x3fffff) & v28) << 4) + v20;
            if ((uint32_t)(((((uint64_t)v21 < v30 ? v29 : 0) << 4) + (uint64_t)v21 - v30) >> 4) < (uint32_t)(((((uint64_t)v25 >= v30 ? 0 : v29) << 4) + (uint64_t)v25 - v30) >> 4)) {
                *(uint128_u *)v21 = *(uint128_u *)v25;
                v20 = a1->f0x38_64;
                v27 = a1->f0x30_32;
                v21 = v25;
            }
            v25 = (void *)(v20 + ((uint64_t)((uint32_t)(((uint64_t)v25 - v20 + 16) >> 4) & (uint32_t)(v27 - 1)) << 4));
            v31 = *(uint32_u *)v25 & 0x3fffff;
            v28 = v31;
        }
        *(uint32_u *)v21 = 0x3fffff;
        a1->f0x34_32 = a1->f0x34_32 - 1;
    continue_b28:
        v17 = ((char *)(v17)) + 4;
    } while (v17 != v16);
    if (v8 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v8))); return;
}

void sub_143233770(struct s_1450bc1b0_1 *a1, struct s_143233770_1 *a2)
{
    struct s_143233770_32 *v1;
    uint16_t v2;
    uint32_t v3, v7, v9, v10, v12;
    void *v4;
    uint64_t v5, v6;
    struct s_143233770_33 *v8;
    struct s_143233770_34 *v11;

    v1 = ((struct s_140040120_33 *)(*(ptr_u *)&g_148012858));
    v2 = v1->f0x8_16;
    v3 = a2->f0x8_32;
    v4 = (void *)v1->f0x0_64;
    v5 = sub_14321c0b0(v4, v2, v3);
    v6 = sub_14321c080(v4, v2, v3);
    if ((uint8_t)v5 == 0 && (uint8_t)v6 == 0) {
        return;
    }
    a2->f0x0_32 = *(uint32_u *)&g_14abbef40;
    if ((uint8_t)v5 == 0) {
        return;
    }
    v7 = a2->f0x4_32;
    if (v7 != 0x1ffff) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) == 0) {
            if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000) && v9 * v8->f0x8_32 + v8->f0x0_64 == (uint64_t)a1) {
                return;
            }
        }
    }
    sub_1441f96c0(v3, a1);
    v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v12 = (uint32_t)(((uint64_t)a1 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
    a2->f0x4_32 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
    return;
}

void sub_143233860(struct s_143233860_0 *a1, uint32_t a2, uint32_t a3)
{
    uint128_t xmm7;
    uint32_t v1, v2, v5, v8, v9, v11, v15, v18, v20, v21, v23, v24, v48, v49, v51, v52;
    uint128_t v3, v29, v37;
    uint64_t v4, v13, v14, v19, v26, v31, v35, v36, v39, v41, v42, v46;
    struct s_143233860_32 *v6, *v17, *v25, *v47, *v50;
    bool v7;
    void *v10, *v22, *v32, *v54;
    uint8_t v12, v16, v45;
    v256_t v27, v28, v30, v33, v34, v38, v40, v43, v44;
    struct s_143233860_33 *v53;

    v1 = a2 & 0x3fffff;
    if (__builtin_expect(!!(v1 == 0x3fffff), 0)) {
        return;
    }
    sub_14321de20(((struct s_14056f380_0 *)(*(uint64_u *)&g_148012858)), a3);
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = v_eq32x4(xmm7, xmm7);
    v4 = __clobbered_r8;
    for (;;) {
        v5 = a1->f0x30_32;
        v6 = (struct s_143233860_32 *)a1->f0x38_64;
        v7 = v5 == 0;
        if (__builtin_expect(!!(!v7), 0)) {
            v8 = v5 - 1;
            v9 = v1 & v8;
            v10 = ((char *)((void *)v6)) + (v9 << 4);
            v11 = *(uint32_u *)v10 & 0x3fffff;
            v12 = v11 == 0x3fffff;
            if (((v1 == v11) & (v11 != 0x3fffff)) == 0) {
                while ((v12 & 1) == 0) {
                    v13 = (uint32_t)(((uint64_t)v10 - (uint64_t)v6 + 16) >> 4) & v8;
                    v14 = v13 << 4;
                    v10 = ((char *)((void *)v6)) + v14;
                    v15 = *(uint32_u *)v10 & 0x3fffff;
                    v16 = v15 == 0x3fffff;
                    if (((v1 != v15) | v16) == 0) goto L_b39;
                    v12 = v16;
                }
                if (a1->f0x34_32 == v5 * 75 / 100) goto L_b9;
                *(uint32_u *)v10 = a2;
                a1->f0x34_32 = a1->f0x34_32 + 1;
                v17 = (struct s_143233860_32 *)a1->f0x38_64;
                v18 = a1->f0x30_32;
                v19 = (uint64_t)v10 - (uint64_t)v17;
                v20 = v19 >> 4;
                if (v18 != (uint32_t)(v19 >> 4)) {
                    for (;;) {
                        if ((~*(uint32_u *)(((char *)((void *)v17)) + ((uint64_t)v20 << 4)) & 0x3fffff) != 0) break;
                        v21 = v20 + 1;
                        if (v18 == v21) {
                            v20 = v18;
                            break;
                        }
                        v20 = v21;
                    }
                }
                v22 = ((char *)((void *)v17)) + ((uint64_t)v20 << 4);
                *(uint32_u *)(((char *)(v22)) + 4) = v2;
                *(uint32_u *)(((char *)(v22)) + 8) = 0x1ffff;
                *(uint32_u *)(((char *)(v22)) + 12) = a3;
                return;
            }
            v13 = v9;
        L_b39:
            if (v5 == (uint32_t)v13) {
                return;
            }
            for (;;) {
                if ((~*(uint32_u *)(((char *)((void *)v6)) + ((uint64_t)(uint32_t)v13 << 4)) & 0x3fffff) != 0) {
                    return;
                }
                if (v8 == (uint32_t)v13) {
                    return;
                }
                v13 = (uint32_t)(v13 + 1);
            }
        }
    L_b9:
        v23 = v5 << 1;
        v24 = v23 < 33 ? 32 : v23;
        v25 = (struct s_143233860_32 *)sub_144d9c140(4, (uint64_t)v24 << 4);
        a1->f0x38_64 = (uint64_t)v25;
        a1->f0x30_32 = v24;
        v26 = ((uint64_t)v24 + 7) & 0xfffffffffffffff8;
        v27 = zext256_64((uint64_t)v24 - 1);
        v28 = v_shuffle64x4(v27, v27, 0, 0, 0, 0);
        v29 = trunc128_256(v28) ^ u128(0x8000000000000000, 0x8000000000000000);
        v30 = xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v31 = 0;
        v32 = ((char *)((void *)v25)) + 112;
        do {
            v33 = v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0);
            v34 = or256(v33, v256(0x3, 0x2, 0x1, 0x0));
            v35 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v34) ^ u128(0x8000000000000000, 0x8000000000000000), v29));
            v36 = v_truncsats32to16x4((((uint128_t)v35 << 64) | v35) ^ v3);
            if (((uint8_t)v36 & 1) != 0) {
                *(uint32_u *)(((char *)(v32)) - 112) = 0x3fffff;
            }
            if (((uint8_t)(v36 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v32)) - 96) = 0x3fffff;
            }
            v37 = v_truncsats32to16x8(zext256_128(v29));
            v38 = concat256_128(v37, v_truncsats32to16x8(v_sgt64x4(xor256(v34, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30)));
            v39 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128) ^ v3);
            if (((uint8_t)v39 & 1) != 0) {
                *(uint32_u *)(((char *)(v32)) - 80) = 0x3fffff;
            }
            if (((uint8_t)(v39 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v32)) - 64) = 0x3fffff;
            }
            v40 = or256(v33, v256(0x7, 0x6, 0x5, 0x4));
            v41 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v40) ^ u128(0x8000000000000000, 0x8000000000000000), v29));
            v42 = v_truncsats32to16x4((((uint128_t)v41 << 64) | v41) ^ v3);
            if (((uint8_t)(v42 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v32)) - 48) = 0x3fffff;
            }
            if (((uint8_t)(v42 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v32)) - 32) = 0x3fffff;
            }
            v43 = v_sgt64x4(xor256(v40, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30);
            v44 = concat256_128(v_truncsats32to16x8(v43), v37);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), 128) ^ v3) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v32)) - 16) = 0x3fffff;
            }
            v45 = (uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v43, v43, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3) >> 48);
            if ((v45 & 1) != 0) {
                *(uint32_u *)v32 = 0x3fffff;
            }
            v31 = v31 + 8;
            v32 = ((char *)(v32)) + 128;
        } while (v26 != v31);
        if (v7) {
            v4 = v45;
        } else {
            v46 = ((uint64_t)v5 << 4) + (uint64_t)v6;
            v47 = v6;
            do {
                v48 = v47->f0x0_32;
                v49 = v48 & 0x3fffff;
                if (v49 == 0x3fffff) {
                    v4 = v49;
                    goto continue_b36;
                }
                v50 = (struct s_143233860_32 *)a1->f0x38_64;
                v51 = a1->f0x30_32 - 1;
                v52 = v49 & v51;
                v53 = ((struct s_14045dc30_0 *)(((char *)((void *)v50)) + (v52 << 4)));
                if ((~v53->f0x0_32 & 0x3fffff) != 0) {
                    v54 = ((char *)((void *)v50)) + 16;
                    v4 = v52;
                    do {
                        v4 = (uint32_t)(((v4 << 4) + (uint64_t)v54 - (uint64_t)v50) >> 4) & v51;
                        v53 = ((struct s_14045dc30_0 *)(((char *)((void *)v50)) + (v4 << 4)));
                    } while ((~v53->f0x0_32 & 0x3fffff) != 0);
                } else {
                    v4 = v52;
                }
                v53->f0x0_32 = v48;
                v53->f0x4_64 = v47->f0x4_64;
                v53->f0xc_32 = v47->f0xc_32;
                v47->f0x0_32 = 0x3fffff;
            continue_b36:
                v47 = ((struct s_14045dc30_0 *)(((char *)((void *)v47)) + 16));
            } while ((uint64_t)v47 != v46);
        }
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
            v4 = __clobbered_r8;
        }
    }
}

void sub_143233cd0(struct s_143233cd0_0 *a1, struct s_143234130_1 *a2)
{
    struct s_1432340c0_0 *v1;
    struct s_143233cd0_32 *v2;
    uint32_t v3;
    int32_t v4;

    v1 = (struct s_1432340c0_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_1432340c0(v1, a2);
    }
    if (a1->f0x28_16 == 0) {
        return;
    }
    v2 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 24));
    v3 = 0;
    do {
        sub_1432340c0(((struct s_1423b1640_32 *)(v2->f0x8_64 + (uint64_t)v3 * 80 + 8)), a2);
        v4 = v3 + 1;
        if (v4 < v2->f0x10_16) {
            v3 = v4;
        } else {
            v3 = 0;
            v2 = NULL;
        }
    } while (((v2 != NULL) | (v3 != 0)) != 0);
    return;
}

void sub_143233d40(uint32_t a1, struct s_143233d40_1 *a2)
{
    struct s_144e68240_0 *v1;
    uint32_t v2, v3, v6, v7;
    uint64_t v4, v8;
    void *v5;
    uint32_t local_7c;
    uint8_t local_78[40];

    v1 = (struct s_144e68240_0 *)sub_144e68150(a1);
    if (v1 == NULL) {
        return;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_57();
    for (;;) {
        if ((uint8_t)sub_144e68240(v1, ((struct s_144e68240_1 *)(local_78))) == 0) break;
        sub_1432eb130(((void *)(*(uint64_u *)&local_78[32])), &local_7c);
        if (local_7c == 0) continue;
        sub_1432eb130(((void *)(*(uint64_u *)&local_78[32])), &local_7c);
        v2 = local_7c;
        if (v2 == 0) continue;
        v3 = a2->f0x4_32;
        if (v3 != a2->f0x0_32) {
            v4 = v3;
            v5 = (void *)a2->f0x8_64;
        } else {
            v6 = (v3 < 2 ? 1 : v3 >> 1) + v3;
            v5 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
            v7 = a2->f0x4_32;
            if (__builtin_expect(!!(v7 != 0), 0)) {
                memcpy(v5, ((void *)(a2->f0x8_64)), (uint64_t)v7 << 2);
            }
            v8 = a2->f0x8_64;
            if (__builtin_expect(!!(v8 != 0), 0)) {
                sub_144d9c130(v8);
            }
            a2->f0x8_64 = (uint64_t)v5;
            a2->f0x0_32 = v6;
            v4 = a2->f0x4_32;
        }
        a2->f0x4_32 = v4 + 1;
        *(uint32_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 2)) = v2;
    }
    return;
}

void sub_143233e50(struct s_143233e50_0 *a1, uint32_t a2, struct s_143233e50_2 *a3)
{
    uint64_t r12;
    int32_t v1, v2, v6, v11, v12, v14, v15, v17, v19, v22, v24, v25;
    void *v3, *v8, *v10, *v16, *v26, *v27, *v29;
    uint64_t v4, v5, v9, v13, v18, v21, v23, v28;
    bool v7;
    uint8_t v20;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a2 & 0x3fffff;
    if (v1 == 0x3fffff) {
        return;
    }
    v2 = a3->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a3->f0x8_64;
    v4 = (uint64_t)v2 << 2;
    local_4c = a2;
    local_48 = (uint64_t)a1;
    v5 = 0;
    do {
        sub_140f31970(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14ab5d090)), *(uint32_u *)(((char *)(v3)) + v5));
        v5 = v5 + 4;
    } while (v4 != v5);
    v6 = a3->f0x4_32;
    v7 = v6 == 0;
    if (v7) {
        v8 = NULL;
    } else {
        v9 = (uint64_t)v6 << 2;
        v10 = (void *)a3->f0x8_64;
        v8 = (void *)sub_144d9c140(4, v9);
        if (__builtin_expect(!!(v8 == NULL), 1)) {
            __trap("bp");
        }
        memcpy(v8, v10, v9);
    }
    v11 = *(uint32_u *)&g_14abbef40;
    local_50 = v11;
    for (;;) {
        v12 = a1->f0x20_32;
        if (v12 == 0) goto continue_b16;
        v14 = v12 - 1;
        v13 = a1->f0x28_64;
        v15 = v1 & v14;
        v16 = (void *)(v13 + (v15 << 5));
        v17 = *(uint32_u *)v16 & 0x3fffff;
        r12 = (r12 & 0xffffffffffffff00) | (uint8_t)(v17 == 0x3fffff);
        if (__builtin_expect(!!(((v1 == v17) & (v17 != 0x3fffff)) == 0), 1)) {
            while (((uint8_t)r12 & 1) == 0) {
                v18 = (uint32_t)(((uint64_t)v16 - v13 + 32) >> 5) & v14;
                v16 = (void *)(v13 + (v18 << 5));
                v19 = *(uint32_u *)v16 & 0x3fffff;
                v20 = v19 == 0x3fffff;
                if (((v1 != v19) | v20) == 0) goto L_b29;
                r12 = (r12 & 0xffffffffffffff00) | v20;
            }
            if (a1->f0x24_32 == v12 * 75 / 100) goto continue_b16;
            a1->f0x24_32 = a1->f0x24_32 + 1;
            *(uint32_u *)v16 = a2;
            v21 = a1->f0x28_64;
            v22 = a1->f0x20_32;
            v23 = (uint64_t)v16 - v21;
            v24 = v23 >> 5;
            if (v22 != (uint32_t)(v23 >> 5)) {
                for (;;) {
                    if ((~*(uint32_u *)(v21 + ((uint64_t)v24 << 5)) & 0x3fffff) != 0) break;
                    v25 = v24 + 1;
                    if (v22 == v25) {
                        v24 = v22;
                        break;
                    }
                    v24 = v25;
                }
            }
            v26 = (void *)(v21 + ((uint64_t)v24 << 5));
            *(uint32_u *)(((char *)(v26)) + 8) = v11;
            v27 = ((char *)(v26)) + 16;
            *(uint128_u *)v27 = 0;
            if (v7) break;
            v28 = (uint64_t)v6 << 2;
            v29 = (void *)sub_144d9c140(4, v28);
            *(ptr_u *)(((char *)(v26)) + 24) = v29;
            if (v29 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)v27 = v6;
            memcpy(v29, v8, v28);
            *(uint32_u *)(((char *)(v26)) + 20) = v6;
            break;
        }
        v18 = v15;
    L_b29:
        if (v12 == (uint32_t)v18) break;
        for (;;) {
            if ((~*(uint32_u *)(v13 + ((uint64_t)(uint32_t)v18 << 5)) & 0x3fffff) == 0) goto continue_1432340a5;
            if (v8 == NULL) {
                return;
            }
            sub_144d9c130(((uint64_t)(v8))); return;
        continue_1432340a5:
            if (v14 != (uint32_t)v18) {
                v18 = (uint32_t)(v18 + 1);
            } else {
                break;
            }
        }
        break;
    continue_b16:
        sub_142008cb0(((struct s_142008cb0_0 *)(((char *)((void *)a1)) + 32)), v12 << 1);
    }
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8))); return;
    }
    return;
}

void sub_1432340c0(struct s_1432340c0_0 *a1, struct s_143234130_1 *a2)
{
    sub_143234130(((void *)(a1->f0x0_64)), a2);
    sub_143234130(((void *)(a1->f0x8_64)), a2);
    sub_143234130(((void *)(a1->f0x10_64)), a2);
    sub_143234130(((void *)(a1->f0x18_64)), a2);
    sub_143234130(((void *)(a1->f0x20_64)), a2);
    sub_143234130(((void *)(a1->f0x28_64)), a2);
    sub_143234130(((void *)(a1->f0x30_64)), a2); return;
}

void sub_143234130(void *a1, struct s_143234130_1 *a2)
{
    uint32_t v1, v3, v7, v8;
    void *v2;
    uint64_t v4, v5, v6, v9;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = a2->f0x4_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 2;
        v5 = 0;
        do {
            if (*(uint32_u *)(((char *)(v2)) + v5) == v1) {
                return;
            }
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    if (v3 != a2->f0x0_32) {
        v6 = v3;
    } else {
        v7 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v2 = (void *)sub_144d9c140(4, (uint64_t)v7 << 2);
        v8 = a2->f0x4_32;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            memcpy(v2, ((void *)(a2->f0x8_64)), (uint64_t)v8 << 2);
        }
        v9 = a2->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a2->f0x8_64 = (uint64_t)v2;
        a2->f0x0_32 = v7;
        v6 = a2->f0x4_32;
    }
    a2->f0x4_32 = (uint32_t)v6 + 1;
    *(uint32_u *)(((char *)(v2)) + (v6 << 2)) = *(uint32_u *)a1;
    return;
}

void sub_143234220(struct s_143234220_0 *a1)
{
    struct s_142008360_0 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7, v8;
    struct s_143234220_32 *v5, *v6;

    sub_1432331a0(((struct s_1432331a0_0 *)(((char *)((void *)a1)) + 128)));
    ((struct class_1465fd810 *)((struct class_1465fd810 *)((uint64_t)a1 + 48)))->dtor();
    v1 = (struct s_142008360_0 *)a1->f0x28_64;
    if (v1 != NULL) {
        sub_142008360(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    v2 = a1->f0x18_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = ((struct s_143234220_32 *)(*(ptr_u *)(a1->f0x10_64 + (v3 << 3))));
            if (v5 == NULL) goto continue_b7;
            do {
                v6 = (struct s_143234220_32 *)v5->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
                v5 = v6;
            } while (v5 != NULL);
            v4 = a1->f0x18_32;
        continue_b7:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v7 = a1->f0x10_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x10_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x18_32 = 0;
    a1->f0x4_32 = 0;
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

uint64_t sub_1432342e0(struct s_1432342e0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_1432342e0_32 *v2;

    v1 = a2;
    v2 = (struct s_1432342e0_32 *)sub_140504440(((void *)(a1->f0x10_64)), a1->f0x18_32, a2);
    if (__builtin_expect(!!(v2 == NULL || v2->f0x10_32 - 3 > 1), 0)) {
        return ((uint64_t)(sub_140f31970(a1, a2)));
    }
    return sub_14321deb0(a1, a2);
}

void sub_143234330(void)
{
    struct s_143234380_0 *v1;
    struct s_143234220_0 *v2;

    v1 = ((struct s_143234380_0 *)(*(ptr_u *)&g_14ab5d090));
    if (v1 != NULL) {
        sub_143234380(v1);
        v2 = ((struct s_143234220_0 *)(*(ptr_u *)&g_14ab5d090));
        if (v2 != NULL) {
            sub_143234220(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 144);
        }
        *(uint64_u *)&g_14ab5d090 = 0;
    }
    return;
}

int32_t sub_143234380(struct s_143234380_0 *a1)
{
    struct s_142008360_0 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_143234380_32 *v5, *v6;

    sub_143234420(((struct s_1400095e0_32 *)(a1)));
    sub_143233480(((char *)((void *)a1)) + 128);
    v1 = (struct s_142008360_0 *)a1->f0x28_64;
    if (v1 != NULL) {
        sub_142008360(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    a1->f0x28_64 = 0;
    v2 = a1->f0x18_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = ((struct s_143234380_32 *)(*(ptr_u *)(a1->f0x10_64 + (v3 << 3))));
            if (v5 == NULL) goto continue_b7;
            do {
                v6 = (struct s_143234380_32 *)v5->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
                v5 = v6;
            } while (v5 != NULL);
            v4 = a1->f0x18_32;
        continue_b7:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v7 = a1->f0x10_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x10_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x18_32 = 0;
    return 0;
}

void sub_143234420(struct s_143234420_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x4_32;
    if (v1 < 1) {
        a1->f0x4_32 = 0;
        sub_143233300(((struct s_1432331a0_0 *)(((char *)((void *)a1)) + 128))); return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0x8_64 + (v2 << 3));
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 1);
        }
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    a1->f0x4_32 = 0;
    sub_143233300(((struct s_1432331a0_0 *)(((char *)((void *)a1)) + 128))); return;
}

int8_t sub_143234470(struct s_143234470_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v6;
    void *v2, *v5;
    uint64_t v3, v7;
    struct s_143234470_32 *v4;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        do {
            v4 = ((struct s_1400df830_33 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            if (v4 != NULL && v4->f0x40_32 == a2) {
                v5 = ((char *)((void *)v4)) + 72;
                v6 = *(uint32_u *)v5;
                *(uint32_u *)a3 = v6;
                return 1;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    v7 = ((uint64_t)(sub_140504440(((void *)(a1->f0x10_64)), a1->f0x18_32, a2)));
    if (v7 == 0) {
        return 0;
    }
    v5 = (void *)(v7 + 16);
    v6 = *(uint32_u *)v5;
    *(uint32_u *)a3 = v6;
    return 1;
}

uint64_t sub_1432344d0(uint32_t a1, void *a2)
{
    uint64_t rax;
    uint64_t v1, v2, v3, v4;
    struct s_1432344d0_32 *v5;

    if (a1 == 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = (uint64_t)a1 << 3;
        v3 = 0;
        v4 = 0;
        do {
            v5 = ((struct s_1432344d0_32 *)(*(ptr_u *)(((char *)(a2)) + v3)));
            if (v5 != NULL && v5->f0x48_32 == 1) {
                v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (v5->f0x10_16 < 2));
            }
            v3 = v3 + 8;
        } while (v2 != v3);
        v1 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_143234510(void)
{
    struct s_14591efb0_0 *v1;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149a631f0));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_149a631f0 = 0;
    return;
}

void sub_143234550(void)
{
    struct s_14591efb0_0 *v1;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02cf38));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_14a02cf38 = 0;
    return;
}

void sub_143234590(void)
{
    struct s_14591efb0_0 *v1;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02d010));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_14a02d010 = 0;
    return;
}

void sub_1432345d0(void)
{
    struct s_14591efb0_0 *v1;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02d030));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_14a02d030 = 0;
    return;
}

void sub_143234610(void)
{
    struct s_14591efb0_0 *v1;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02d038));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_14a02d038 = 0;
    return;
}

void sub_143234650(void)
{
    struct s_14591efb0_0 *v1;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02d018));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_14a02d018 = 0;
    return;
}

void sub_143234690(void)
{
    struct s_14591efb0_0 *v1;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012910));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_148012910 = 0;
    return;
}

void sub_1432346d0(void)
{
    struct s_14591efb0_0 *v1;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02d028));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_14a02d028 = 0;
    return;
}

void sub_143234710(void)
{
    struct s_14591efb0_0 *v1;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02d020));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_14a02d020 = 0;
    return;
}

void sub_143234750(void)
{
    uint16_t v1;
    uint64_t v2, v3, v4;
    struct s_1421b9400_0 *v5;
    struct s_1421b9400_0 *v6;
    struct s_1421b9400_0 *v7;

    v1 = *(uint16_u *)&g_148012900;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        do {
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1480128f8 + v3 + 8))();
            v3 = v3 + 16;
        } while (v2 != v3);
    }
    v4 = *(uint64_u *)&g_1480128f8;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38460));
    *(uint64_u *)&g_1480128f8 = 0;
    *(uint16_u *)&g_148012900 = 0;
    *(uint16_u *)&g_148012908 = 0;
    if (v5 != NULL) {
        sub_1421b9400(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 56);
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    *(uint64_u *)&g_149e38460 = 0;
    if (v6 != NULL) {
        sub_1421b9400(v6);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 56);
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38438));
    *(uint64_u *)&g_149e38458 = 0;
    if (v7 != NULL) {
        sub_1421b9400(v7);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 56);
    }
    *(uint64_u *)&g_149e38438 = 0;
    return;
}

struct class_1463d8e80 *class_1463dbae0__vf1(uint64_t a1, struct s_140f31930_1 *a2, uint32_t a3)
{
    struct class_1463d8e80 *v1;
    uint64_t local_18;

    v1 = (struct class_1463d8e80 *)sub_144f97130(240);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463d8e80 *)(v1))->ctor(a2);
    }
    local_18 = (uint64_t)v1;
    sub_143234890(&local_18, a3);
    return (struct class_1463d8e80 *)local_18;
}

void sub_143234890(void *a1, uint64_t a2)
{
    struct class_1465adf70 *v1, *v2;

    v1 = ((struct class_1465adf70 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))v1->vt->vf1)(v1, a2)   == 0) {
        v2 = ((struct class_1465adf70 *)(*(ptr_u *)a1));
        if (v2 != NULL) {
            v2->vt->vf0_deleting_dtor(v2, 1);
        }
        *(uint64_u *)a1 = 0;
    }
    return;
}

struct class_1465b14e0 *class_1463dbac0__vf1(uint64_t a1, struct s_141947ec0_1 *a2, uint32_t a3)
{
    struct class_1465b14e0 *v1;
    uint64_t local_20;

    v1 = (struct class_1465b14e0 *)sub_144f97130(208);
    if (v1 != NULL) {
        ((struct class_1465b14e0 *)(v1))->ctor(a2);
    }
    local_20 = (uint64_t)v1;
    sub_143234890(&local_20, a3);
    return (struct class_1465b14e0 *)local_20;
}

struct class_1465b1430 *class_1463dbaa0__vf1(uint64_t a1, struct s_140f31930_1 *a2, uint32_t a3)
{
    struct class_1465b1430 *v1;
    uint64_t local_18;

    v1 = (struct class_1465b1430 *)sub_144f97130(96);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465b1430 *)(v1))->ctor(a2);
    }
    local_18 = (uint64_t)v1;
    sub_143234890(&local_18, a3);
    return (struct class_1465b1430 *)local_18;
}

struct class_1465afac0 *class_1463dba80__vf1(uint64_t a1, struct s_141aaff20_1 *a2, uint32_t a3)
{
    struct class_1465afac0 *v1;
    uint64_t local_18;

    v1 = (struct class_1465afac0 *)sub_144f97130(112);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465afac0 *)(v1))->ctor(a2);
    }
    local_18 = (uint64_t)v1;
    sub_143234890(&local_18, a3);
    return (struct class_1465afac0 *)local_18;
}

uint64_t class_1463dba60__vf1(uint64_t a1, struct s_14321dfc0_1 *a2, uint32_t a3)
{
    struct s_1432349c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint64_t local_28;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149a631f0));
    if ((uint8_t)sub_143234aa0(v1) != 0) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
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
                ((struct class_1463d8fe0 *)((struct class_1463d8fe0 *)v10))->ctor(a2);
                local_28 = (uint64_t)v10;
                sub_143234890(&local_28, a3);
                return local_28;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    return 0;
}

uint64_t sub_143234a90(void)
{
    return *(uint64_u *)&g_149a631f0;
}

int8_t sub_143234aa0(struct s_143234aa0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0xc_32 != a1->f0x10_32;
}

struct class_1466c8550 *class_1463dba40__vf1(uint64_t a1, struct s_140f31930_1 *a2, uint32_t a3)
{
    struct class_1466c8550 *v1;
    uint64_t local_18;

    v1 = (struct class_1466c8550 *)sub_144f97130(80);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1466c8550 *)(v1))->ctor(a2);
    }
    local_18 = (uint64_t)v1;
    sub_143234890(&local_18, a3);
    return (struct class_1466c8550 *)local_18;
}

struct class_1466c8530 *class_1463dba20__vf1(uint64_t a1, struct s_140f31930_1 *a2, uint32_t a3)
{
    struct class_1466c8530 *v1;
    uint64_t local_18;

    v1 = (struct class_1466c8530 *)sub_144f97130(160);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1466c8530 *)(v1))->ctor(a2);
    }
    local_18 = (uint64_t)v1;
    sub_143234890(&local_18, a3);
    return (struct class_1466c8530 *)local_18;
}

struct class_1465b0060 *class_1463dba00__vf1(uint64_t a1, struct s_141aaff20_1 *a2, uint32_t a3)
{
    struct class_1465b0060 *v1;
    uint64_t local_20;

    v1 = (struct class_1465b0060 *)sub_144f97130(144);
    if (v1 != NULL) {
        ((struct class_1465b0060 *)(v1))->ctor(a2);
    }
    local_20 = (uint64_t)v1;
    sub_143234890(&local_20, a3);
    return (struct class_1465b0060 *)local_20;
}

struct class_1465affd0 *class_1463db9e0__vf1(uint64_t a1, struct s_145def4f0_1 *a2, uint32_t a3)
{
    struct class_1465affd0 *v1;
    uint64_t local_18;

    v1 = (struct class_1465affd0 *)sub_144f97130(168);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465affd0 *)(v1))->ctor(a2);
    }
    local_18 = (uint64_t)v1;
    sub_143234890(&local_18, a3);
    return (struct class_1465affd0 *)local_18;
}

struct class_1465aff40 *class_1463db9c0__vf1(uint64_t a1, struct s_145b84be0_1 *a2, uint32_t a3)
{
    struct class_1465aff40 *v1;
    uint64_t local_18;

    v1 = (struct class_1465aff40 *)sub_144f97130(160);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465aff40 *)(v1))->ctor(a2);
    }
    local_18 = (uint64_t)v1;
    sub_143234890(&local_18, a3);
    return (struct class_1465aff40 *)local_18;
}

struct class_1465afeb0 *class_1463db9a0__vf1(uint64_t a1, struct s_141aaff20_1 *a2, uint32_t a3)
{
    struct class_1465afeb0 *v1;
    uint64_t local_18;

    v1 = (struct class_1465afeb0 *)sub_144f97130(112);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465afeb0 *)(v1))->ctor(a2);
    }
    local_18 = (uint64_t)v1;
    sub_143234890(&local_18, a3);
    return (struct class_1465afeb0 *)local_18;
}

struct class_1465b0180 *class_1463db980__vf1(uint64_t a1, struct s_141aaff20_1 *a2, uint32_t a3)
{
    struct class_1465b0180 *v1;
    uint64_t local_18;

    v1 = (struct class_1465b0180 *)sub_144f97130(128);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465b0180 *)(v1))->ctor(a2);
    }
    local_18 = (uint64_t)v1;
    sub_143234890(&local_18, a3);
    return (struct class_1465b0180 *)local_18;
}

struct class_1465b0210 *class_1463db960__vf1(uint64_t a1, struct s_141aaff20_1 *a2, uint32_t a3)
{
    struct class_1465b0210 *v1;
    uint64_t local_18;

    v1 = (struct class_1465b0210 *)sub_144f97130(120);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465b0210 *)(v1))->ctor(a2);
    }
    local_18 = (uint64_t)v1;
    sub_143234890(&local_18, a3);
    return (struct class_1465b0210 *)local_18;
}

struct class_1465b00f0 *class_1463db940__vf1(uint64_t a1, struct s_141aaff20_1 *a2, uint32_t a3)
{
    struct class_1465b00f0 *v1;
    uint64_t local_18;

    v1 = (struct class_1465b00f0 *)sub_144f97130(112);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465b00f0 *)(v1))->ctor(a2);
    }
    local_18 = (uint64_t)v1;
    sub_143234890(&local_18, a3);
    return (struct class_1465b00f0 *)local_18;
}

struct class_1465b02a0 *class_1463db920__vf1(uint64_t a1, struct s_141aaff20_1 *a2, uint32_t a3)
{
    struct class_1465b02a0 *v1;
    uint64_t local_18;

    v1 = (struct class_1465b02a0 *)sub_144f97130(112);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465b02a0 *)(v1))->ctor(a2);
    }
    local_18 = (uint64_t)v1;
    sub_143234890(&local_18, a3);
    return (struct class_1465b02a0 *)local_18;
}

struct class_1465afd00 *class_1463db900__vf1(uint64_t a1, struct s_141aaff20_1 *a2, uint32_t a3)
{
    struct class_1465afd00 *v1;
    uint64_t local_20;

    v1 = (struct class_1465afd00 *)sub_144f97130(136);
    if (v1 != NULL) {
        ((struct class_1465afd00 *)(v1))->ctor(a2);
    }
    local_20 = (uint64_t)v1;
    sub_143234890(&local_20, a3);
    return (struct class_1465afd00 *)local_20;
}

struct class_1465afc70 *class_1463db8e0__vf1(uint64_t a1, struct s_141aaff20_1 *a2, uint32_t a3)
{
    struct class_1465afc70 *v1;
    uint64_t local_18;

    v1 = (struct class_1465afc70 *)sub_144f97130(120);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465afc70 *)(v1))->ctor(a2);
    }
    local_18 = (uint64_t)v1;
    sub_143234890(&local_18, a3);
    return (struct class_1465afc70 *)local_18;
}

struct class_1465afbe0 *class_1463db8c0__vf1(uint64_t a1, struct s_141aaff20_1 *a2, uint32_t a3)
{
    struct class_1465afbe0 *v1;
    uint64_t local_18;

    v1 = (struct class_1465afbe0 *)sub_144f97130(208);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465afbe0 *)(v1))->ctor(a2);
    }
    local_18 = (uint64_t)v1;
    sub_143234890(&local_18, a3);
    return (struct class_1465afbe0 *)local_18;
}

struct class_1465afe20 *class_1463db8a0__vf1(uint64_t a1, struct s_141aaff20_1 *a2, uint32_t a3)
{
    struct class_1465afe20 *v1;
    uint64_t local_20;

    v1 = (struct class_1465afe20 *)sub_144f97130(152);
    if (v1 != NULL) {
        ((struct class_1465afe20 *)(v1))->ctor(a2);
    }
    local_20 = (uint64_t)v1;
    sub_143234890(&local_20, a3);
    return (struct class_1465afe20 *)local_20;
}

struct class_1465afd90 *class_1463db880__vf1(uint64_t a1, struct s_141aaff20_1 *a2, uint32_t a3)
{
    struct class_1465afd90 *v1;
    uint64_t local_18;

    v1 = (struct class_1465afd90 *)sub_144f97130(128);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465afd90 *)(v1))->ctor(a2);
    }
    local_18 = (uint64_t)v1;
    sub_143234890(&local_18, a3);
    return (struct class_1465afd90 *)local_18;
}

struct class_1465afb50 *class_1463db860__vf1(uint64_t a1, struct s_141aaff20_1 *a2, uint32_t a3)
{
    struct class_1465afb50 *v1;
    uint64_t local_20;

    v1 = (struct class_1465afb50 *)sub_144f97130(136);
    if (v1 != NULL) {
        ((struct class_1465afb50 *)(v1))->ctor(a2);
    }
    local_20 = (uint64_t)v1;
    sub_143234890(&local_20, a3);
    return (struct class_1465afb50 *)local_20;
}

struct class_1465b1bb0 *class_1463db840__vf1(uint64_t a1, struct s_140f31930_1 *a2, uint32_t a3)
{
    struct class_1465b1bb0 *v1;
    uint64_t local_20;

    v1 = (struct class_1465b1bb0 *)sub_144f97130(112);
    if (v1 != NULL) {
        ((struct class_1465b1bb0 *)(v1))->ctor(a2);
    }
    local_20 = (uint64_t)v1;
    sub_143234890(&local_20, a3);
    return (struct class_1465b1bb0 *)local_20;
}

struct class_1465b1840 *class_1463db820__vf1(uint64_t a1, struct s_140f31930_1 *a2, uint32_t a3)
{
    struct class_1465b1840 *v1;
    uint64_t local_20;

    v1 = (struct class_1465b1840 *)sub_144f97130(96);
    if (v1 != NULL) {
        ((struct class_1465b1840 *)(v1))->ctor(a2);
    }
    local_20 = (uint64_t)v1;
    sub_143234890(&local_20, a3);
    return (struct class_1465b1840 *)local_20;
}

struct class_1465b1790 *class_1463db800__vf1(uint64_t a1, struct s_140f31930_1 *a2, uint32_t a3)
{
    struct class_1465b1790 *v1;
    uint64_t local_20;

    v1 = (struct class_1465b1790 *)sub_144f97130(96);
    if (v1 != NULL) {
        ((struct class_1465b1790 *)(v1))->ctor(a2);
    }
    local_20 = (uint64_t)v1;
    sub_143234890(&local_20, a3);
    return (struct class_1465b1790 *)local_20;
}

struct class_1465b16e0 *class_1463db7e0__vf1(uint64_t a1, struct s_140f31930_1 *a2, uint32_t a3)
{
    struct class_1465b16e0 *v1;
    uint64_t local_20;

    v1 = (struct class_1465b16e0 *)sub_144f97130(96);
    if (v1 != NULL) {
        ((struct class_1465b16e0 *)(v1))->ctor(a2);
    }
    local_20 = (uint64_t)v1;
    sub_143234890(&local_20, a3);
    return (struct class_1465b16e0 *)local_20;
}

struct class_1465b0e00 *class_1463db7c0__vf1(uint64_t a1, struct s_140f31930_1 *a2, uint32_t a3)
{
    struct class_1465b0e00 *v1;
    uint64_t local_18;

    v1 = (struct class_1465b0e00 *)sub_144f97130(112);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465b0e00 *)(v1))->ctor(a2);
    }
    local_18 = (uint64_t)v1;
    sub_143234890(&local_18, a3);
    return (struct class_1465b0e00 *)local_18;
}

struct class_1465b1630 *class_1463db7a0__vf1(uint64_t a1, struct s_140f31930_1 *a2, uint32_t a3)
{
    struct class_1465b1630 *v1;
    uint64_t local_20;

    v1 = (struct class_1465b1630 *)sub_144f97130(120);
    if (v1 != NULL) {
        ((struct class_1465b1630 *)(v1))->ctor(a2);
    }
    local_20 = (uint64_t)v1;
    sub_143234890(&local_20, a3);
    return (struct class_1465b1630 *)local_20;
}

struct class_1465b1580 *class_1463db780__vf1(uint64_t a1, struct s_140f31930_1 *a2, uint32_t a3)
{
    struct class_1465b1580 *v1;
    uint64_t local_18;

    v1 = (struct class_1465b1580 *)sub_144f97130(96);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465b1580 *)(v1))->ctor(a2);
    }
    local_18 = (uint64_t)v1;
    sub_143234890(&local_18, a3);
    return (struct class_1465b1580 *)local_18;
}

struct class_1465b1b00 *class_1463db760__vf1(uint64_t a1, struct s_140f31930_1 *a2, uint32_t a3)
{
    struct class_1465b1b00 *v1;
    uint64_t local_20;

    v1 = (struct class_1465b1b00 *)sub_144f97130(96);
    if (v1 != NULL) {
        ((struct class_1465b1b00 *)(v1))->ctor(a2);
    }
    local_20 = (uint64_t)v1;
    sub_143234890(&local_20, a3);
    return (struct class_1465b1b00 *)local_20;
}

struct class_1465b1a50 *class_1463db740__vf1(uint64_t a1, struct s_140f31930_1 *a2, uint32_t a3)
{
    struct class_1465b1a50 *v1;
    uint64_t local_20;

    v1 = (struct class_1465b1a50 *)sub_144f97130(96);
    if (v1 != NULL) {
        ((struct class_1465b1a50 *)(v1))->ctor(a2);
    }
    local_20 = (uint64_t)v1;
    sub_143234890(&local_20, a3);
    return (struct class_1465b1a50 *)local_20;
}

struct class_1465b19a0 *class_1463db720__vf1(uint64_t a1, struct s_140f31930_1 *a2, uint32_t a3)
{
    struct class_1465b19a0 *v1;
    uint64_t local_20;

    v1 = (struct class_1465b19a0 *)sub_144f97130(96);
    if (v1 != NULL) {
        ((struct class_1465b19a0 *)(v1))->ctor(a2);
    }
    local_20 = (uint64_t)v1;
    sub_143234890(&local_20, a3);
    return (struct class_1465b19a0 *)local_20;
}

struct class_1465b18f0 *class_1463db700__vf1(uint64_t a1, struct s_140f31930_1 *a2, uint32_t a3)
{
    struct class_1465b18f0 *v1;
    uint64_t local_20;

    v1 = (struct class_1465b18f0 *)sub_144f97130(96);
    if (v1 != NULL) {
        ((struct class_1465b18f0 *)(v1))->ctor(a2);
    }
    local_20 = (uint64_t)v1;
    sub_143234890(&local_20, a3);
    return (struct class_1465b18f0 *)local_20;
}

struct class_1465b1380 *class_1463db6e0__vf1(uint64_t a1, struct s_140f31930_1 *a2, uint32_t a3)
{
    struct class_1465b1380 *v1;
    uint64_t local_20;

    v1 = (struct class_1465b1380 *)sub_144f97130(104);
    if (v1 != NULL) {
        ((struct class_1465b1380 *)(v1))->ctor(a2);
    }
    local_20 = (uint64_t)v1;
    sub_143234890(&local_20, a3);
    return (struct class_1465b1380 *)local_20;
}

struct class_1465b12d0 *class_1463db6c0__vf1(uint64_t a1, struct s_14419f420_1 *a2, uint32_t a3)
{
    struct class_1465b12d0 *v1;
    uint64_t local_20;

    v1 = (struct class_1465b12d0 *)sub_144f97130(128);
    if (v1 != NULL) {
        ((struct class_1465b12d0 *)(v1))->ctor(a2);
    }
    local_20 = (uint64_t)v1;
    sub_143234890(&local_20, a3);
    return (struct class_1465b12d0 *)local_20;
}

struct class_1465b1220 *class_1463db6a0__vf1(uint64_t a1, struct s_140f31930_1 *a2, uint32_t a3)
{
    struct class_1465b1220 *v1;
    uint64_t local_20;

    v1 = (struct class_1465b1220 *)sub_144f97130(96);
    if (v1 != NULL) {
        ((struct class_1465b1220 *)(v1))->ctor(a2);
    }
    local_20 = (uint64_t)v1;
    sub_143234890(&local_20, a3);
    return (struct class_1465b1220 *)local_20;
}

struct class_1465b1170 *class_1463db680__vf1(uint64_t a1, struct s_140f31930_1 *a2, uint32_t a3)
{
    struct class_1465b1170 *v1;
    uint64_t local_20;

    v1 = (struct class_1465b1170 *)sub_144f97130(104);
    if (v1 != NULL) {
        ((struct class_1465b1170 *)(v1))->ctor(a2);
    }
    local_20 = (uint64_t)v1;
    sub_143234890(&local_20, a3);
    return (struct class_1465b1170 *)local_20;
}

struct class_1465b10c0 *class_1463db660__vf1(uint64_t a1, struct s_140f31930_1 *a2, uint32_t a3)
{
    struct class_1465b10c0 *v1;
    uint64_t local_20;

    v1 = (struct class_1465b10c0 *)sub_144f97130(112);
    if (v1 != NULL) {
        ((struct class_1465b10c0 *)(v1))->ctor(a2);
    }
    local_20 = (uint64_t)v1;
    sub_143234890(&local_20, a3);
    return (struct class_1465b10c0 *)local_20;
}

struct class_1465b1010 *class_1463db640__vf1(uint64_t a1, struct s_140f31930_1 *a2, uint32_t a3)
{
    struct class_1465b1010 *v1;
    uint64_t local_20;

    v1 = (struct class_1465b1010 *)sub_144f97130(96);
    if (v1 != NULL) {
        ((struct class_1465b1010 *)(v1))->ctor(a2);
    }
    local_20 = (uint64_t)v1;
    sub_143234890(&local_20, a3);
    return (struct class_1465b1010 *)local_20;
}

struct class_1465b0f60 *class_1463db620__vf1(uint64_t a1, struct s_140f31930_1 *a2, uint32_t a3)
{
    struct class_1465b0f60 *v1;
    uint64_t local_20;

    v1 = (struct class_1465b0f60 *)sub_144f97130(96);
    if (v1 != NULL) {
        ((struct class_1465b0f60 *)(v1))->ctor(a2);
    }
    local_20 = (uint64_t)v1;
    sub_143234890(&local_20, a3);
    return (struct class_1465b0f60 *)local_20;
}

struct class_1465b0eb0 *class_1463db600__vf1(uint64_t a1, struct s_140f31930_1 *a2, uint32_t a3)
{
    struct class_1465b0eb0 *v1;
    uint64_t local_18;

    v1 = (struct class_1465b0eb0 *)sub_144f97130(104);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465b0eb0 *)(v1))->ctor(a2);
    }
    local_18 = (uint64_t)v1;
    sub_143234890(&local_18, a3);
    return (struct class_1465b0eb0 *)local_18;
}

struct class_1463d97e0 *class_1463db5e0__vf1(uint64_t a1, struct s_145b77da0_1 *a2, uint32_t a3)
{
    struct class_1463d97e0 *v1;
    uint64_t local_18;

    v1 = (struct class_1463d97e0 *)sub_144f97130(1088);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463d97e0 *)(v1))->ctor(a2);
    }
    local_18 = (uint64_t)v1;
    sub_143234890(&local_18, a3);
    return (struct class_1463d97e0 *)local_18;
}

struct class_1465add40 *class_1463db5c0__vf1(uint64_t a1, struct s_140f31930_1 *a2, uint32_t a3)
{
    struct class_1465add40 *v1;
    uint64_t local_18;

    v1 = (struct class_1465add40 *)sub_144f97130(800);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465add40 *)(v1))->ctor(a2);
    }
    local_18 = (uint64_t)v1;
    sub_143234890(&local_18, a3);
    return (struct class_1465add40 *)local_18;
}

struct class_1463da4d0 *class_1463db5a0__vf1(uint64_t a1, struct s_140f31930_1 *a2, uint32_t a3)
{
    struct class_1463da4d0 *v1;
    uint64_t local_20;

    v1 = (struct class_1463da4d0 *)sub_144f97130(704);
    if (v1 != NULL) {
        ((struct class_1463da4d0 *)(v1))->ctor(a2);
    }
    local_20 = (uint64_t)v1;
    sub_143234890(&local_20, a3);
    return (struct class_1463da4d0 *)local_20;
}
