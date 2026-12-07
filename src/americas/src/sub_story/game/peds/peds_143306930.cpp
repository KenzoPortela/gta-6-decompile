#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143306930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002cac0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a340.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/peds/peds_14019bbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1404c7b10.h"
#include "americas/src/sub_story/game/task/ai_1404c7b60.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/streaming/streaming_1406132b0.h"
#include "americas/src/sub_story/game/task/ai_140698d00.h"
#include "americas/src/sub_story/game/network/network_1406fe420.h"
#include "americas/src/sub_story/game/system/system_14074bfa0.h"
#include "americas/src/sub_story/game/audio/audio_1407cb700.h"
#include "americas/src/sub_story/game/stats/stats_1407e0c00.h"
#include "americas/src/sub_story/game/stats/stats_1407e0c50.h"
#include "americas/src/sub_story/game/control/control_1407f2f60.h"
#include "americas/src/sub_story/game/physics/physics_14086f090.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_140a7bec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa4f70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa4fd0.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/system/system_140b18a70.h"
#include "americas/src/sub_story/game/script/script_140ca3740.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f20a0.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/weapons/weapons_1412d1040.h"
#include "americas/src/sub_story/game/script/script_14154ba50.h"
#include "americas/src/sub_story/game/audio/audio_14156afd0.h"
#include "americas/src/sub_story/game/peds/peds_14161fd90.h"
#include "americas/src/sub_story/game/peds/peds_14161fda0.h"
#include "americas/src/sub_story/game/physics/physics_1416aa870.h"
#include "americas/src/sub_story/game/network/network_14172c290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d4f0.h"
#include "americas/src/sub_story/game/script/script_1418abc50.h"
#include "americas/src/sub_story/game/network/network_1419124e0.h"
#include "americas/src/sub_story/game/peds/peds_141a7baf0.h"
#include "americas/src/sub_story/game/peds/peds_141ab0690.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9ad10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cebc00.h"
#include "americas/src/sub_story/game/peds/peds_141d8e5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1420133f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1420134f0.h"
#include "americas/src/sub_story/game/script/script_142013820.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14218ff2c.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/peds/peds_14330d790.h"
#include "americas/src/sub_story/game/peds/peds_14330deb0.h"
#include "americas/src/sub_story/game/peds/peds_14330ded0.h"
#include "americas/src/sub_story/game/peds/peds_143323740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144edd480.h"
#include "americas/src/sub_story/game/renderer/renderer_145037e50.h"
#include "americas/src/sub_story/game/stats/stats_145059f80.h"
#include "americas/src/sub_story/game/stats/stats_145059fd0.h"
#include "americas/src/sub_story/game/stats/stats_145059fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145389480.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/scene/scene_145458010.h"
#include "americas/src/sub_story/game/system/system_145577b30.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_14583c070.h"
#include "americas/src/sub_story/game/vfx/vfx_145d516d0.h"

int8_t sub_143306930(void *a1, uint64_t a2, uint32_t a3)
{
    if (a2 != 0) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 28))(a1)   == a3) {
            VCALL(a1, 3)(a1, a2, a3);
            return 1;
        }
    }
    return 0;
}

void sub_143306970(uint8_t a1, uint32_t a2)
{
    uint32_t v1, v2;

    if (a1 == 0) {
        *(uint32_u *)&g_148568488 = 0;
        return;
    }
    if (a2 != 0) {
        v1 = *(uint32_u *)&g_148568484;
        v2 = v1 - a2;
        if (v1 >= a2) {
            *(uint32_u *)&g_148568484 = v2;
            return;
        }
    }
    *(uint32_u *)&g_148568484 = 0;
    return;
}

uint64_t sub_1433069a0(struct s_1433069a0_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!(a2 == 0 || (a1->f0x17_8 & 4) == 0), 1)) {
        return 0;
    }
    return VCALL(a1, 43)(a1, a2);
}

struct class_1463ea6c0 *class_1463ea6c0::deleting_dtor(uint32_t a2)
{
    uint32_t v1;

    this->vt = ((struct class_1463ea6c0_vtbl *)((void *)&g_1463f2400));
    v1 = atomic_add32((uint64_t)&g_149df7388, 0xffffffff);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void *sub_143306a00(struct s_143306a00_0 *a1)
{
    a1->f0x18_64 = (uint64_t)&a1->f0x18_64;
    return ((char *)((void *)a1)) + 24;
}

void *sub_143306a10(void *a1, void *a2, uint32_t a3)
{
    uint64_t local_18;

    local_18 = VCALL(a1, 20)(a1);
    return (void *)memcpy(a2, &local_18, a3);
}

__regs_t sub_143306a40(struct s_143306a40_0 *a1)
{
    uint128_t xmm2;
    v256_t v1, v2;
    uint128_t v3;
    uint64_t v4;
    int64_t v5;
    float v6;

    v1 = zext256_64((uint64_t)&a1->f0x18_64 ^ a1->f0x18_64);
    v2 = and256(v_shuffle64x4(v1, v1, 0, 0, 0, 0), *(v256_u *)&g_14616f6a0);
    v3 = trunc128_256(v2) | extract128_256(v2, 128);
    v4 = (uint64_t)v3 | (uint64_t)v_shuffle32x4(v3, v3, 2, 3, 2, 3);
    if ((int64_t)v4 < 0) {
        v5 = ((uint32_t)v4 & 1) | (v4 >> 1);
        v6 = (float)v5;
        return __regs(  v5,   insert128(xmm2, as_u32(v6 + v6), 0, 32));
    }
    return __regs(  v4,   insert128(xmm2, as_u32((float)(int64_t)v4), 0, 32));
}

int8_t sub_143306aa0(void *a1)
{
    uint8_t v1;

    v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 35))(a1)   ^ 1;
    return v1;
}

int32_t sub_143306ac0(struct s_143306ac0_0 *a1)
{
    return (uint32_t)(uint64_t)&a1->f0x18_32 ^ a1->f0x18_32;
}

int8_t sub_143306ad0(struct s_143306ad0_0 *a1)
{
    v256_t v1;

    v1 = zext256_64((uint64_t)&a1->f0x18_64 ^ a1->f0x18_64);
    return eq1_256(and256(v_shuffle64x4(v1, v1, 0, 0, 0, 0), or256(*(v256_t *)&g_14616f6e0, *(v256_u *)&g_14616f6c0)), v256(0, 0, 0, 0));
}

int8_t sub_143306b10(void *a1, struct s_143306b10_1 *a2)
{
    uint64_t v1;

    v1 = VCALL(a1, 14)(a1);
    a2->f0x0_16 = 1;
    a2->f0x8_64 = v1;
    return 1;
}

struct class_1463ea820 *class_1463ea820::deleting_dtor(uint32_t a2)
{
    uint32_t v1;

    this->vt = ((struct class_1463ea820_vtbl *)((void *)&g_1463f26c0));
    v1 = atomic_add32((uint64_t)&g_149df7378, 0xffffffff);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void *sub_143306b70(struct s_143306b70_0 *a1)
{
    a1->f0x18_32 = (uint32_t)(uint64_t)&a1->f0x18_32;
    return ((char *)((void *)a1)) + 24;
}

void *class_1463ea820::vf3(void *a2, uint32_t a3)
{
    uint32_t local_14;

    local_14 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf15)(this);
    return (void *)memcpy(a2, &local_14, a3);
}

int64_t sub_143306bb0(struct s_143306bb0_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x18_32;
    v2 = (uint32_t)(uint64_t)&a1->f0x18_32;
    return f32_to_i64_trunc(as_f32(((v1 ^ v2) & 0xffffff00) | ((uint8_t)v1 ^ (v2 & 0xf8))));
}

int32_t sub_143306be0(struct s_143306be0_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x18_32;
    v2 = (uint32_t)(uint64_t)&a1->f0x18_32;
    return f32_to_i32_trunc(as_f32(((v1 ^ v2) & 0xffffff00) | ((uint8_t)v1 ^ (v2 & 0xf8))));
}

uint64_t sub_143306c10(struct s_143306c10_0 *a1)
{
    uint32_t v1, v2;
    float v3;
    int64_t v4;

    v1 = a1->f0x18_32;
    v2 = (uint32_t)(uint64_t)&a1->f0x18_32;
    v3 = as_f32(((v1 ^ v2) & 0xffffff00) | ((uint8_t)v1 ^ (v2 & 0xf8)));
    v4 = f32_to_i64_trunc(v3);
    return (f32_to_i64_trunc(v3 - 9.223372e18f) & (v4 >> 63)) | v4;
}

int8_t class_1463ea820::vf30(uint8_t a2)
{
    uint8_t v1;

    v1 = (a2 == 13) | (((uint8_t (*)(FD_ANYARGS))this->vt->vf27)(this)   == a2);
    return v1;
}

double class_1463ea820::vf43(struct s_143306c80_1 *a2)
{
    double v1;

    v1 = (double)as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf15)(this));
    a2->f0x0_16 = 2;
    a2->f0x8_f64 = v1;
    return v1;
}

int32_t class_1463f4c10::vf31()
{
    uint64_t rsi;
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5;
    struct s_143306cb0_32 *v6;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((this->f0x17_8 & 0x20) != 0) {
        return v1;
    }
    v2 = this->f0x1c_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)this->f0x20_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = ((struct s_143306cb0_32 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if ((v6->f0x17_8 & 0x20) != 0) {
            return v1;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 31))(v6)   != 0) {
            return v1;
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    return 0;
}

int32_t class_1463f4c10::vf32(uint8_t a2)
{
    uint32_t v1, v6;
    void *v2;
    uint64_t v3, v4;
    struct s_143306d10_32 *v5;

    if (a2 != 0) {
        return sub_1407e0c50(((struct s_1407e0c00_0 *)(this)), a2);
    }
    v1 = this->f0x1c_32;
    if (v1 == 0) {
        return sub_1407e0c50(((struct s_1407e0c00_0 *)(this)), a2);
    }
    v2 = (void *)this->f0x20_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct s_1407cb700_1 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        v6 = v5->f0x14_32;
        if ((v6 >> 26) & 1) goto continue_b7;
        if (!((v6 >> 29) & 1)) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 31))(v5)   == 0) goto continue_b7;
        }
        VCALL(v5, 32)(v5, 0);
    continue_b7:
        v4 = v4 + 8;
    } while (v3 != v4);
    return sub_1407e0c50(((struct s_1407e0c00_0 *)(this)), a2);
}

void sub_143306d90(struct s_143306d90_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    if (a2 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 30))(a2, 2)   == 0) {
        return;
    }
    v1 = a1->f0x1c_32;
    if (v1 != a1->f0x18_32) {
        v2 = v1;
        v3 = (void *)a1->f0x20_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = a1->f0x1c_32;
        if (v5 != 0) {
            memcpy(v3, ((void *)(a1->f0x20_64)), (uint64_t)v5 << 3);
        }
        v6 = a1->f0x20_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x20_64 = (uint64_t)v3;
        a1->f0x18_32 = v4;
        v2 = a1->f0x1c_32;
    }
    a1->f0x1c_32 = v2 + 1;
    *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    return;
}

void class_1463f4c10::vf44(uint64_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    if (a2 == 0) {
        return;
    }
    v1 = this->f0x1c_32;
    if (v1 != this->f0x18_32) {
        v2 = v1;
        v3 = (void *)this->f0x20_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = this->f0x1c_32;
        if (v5 != 0) {
            memcpy(v3, ((void *)(this->f0x20_64)), (uint64_t)v5 << 3);
        }
        v6 = this->f0x20_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        this->f0x20_64 = (uint64_t)v3;
        this->f0x18_32 = v4;
        v2 = this->f0x1c_32;
    }
    this->f0x1c_32 = v2 + 1;
    *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    return;
}

float sub_143306ee0(struct s_143306ee0_0 *a1)
{
    uint32_t v1, v2;
    void *v3, *v7;
    uint64_t v4, v5;
    float v6;
    uint128_t v8;

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x20_64;
        v4 = (uint64_t)v1 << 3;
        v5 = 0;
        v6 = 0.0f;
        do {
            v7 = *(ptr_u *)(((char *)(v3)) + v5);
            v8 = VCALL(v7, 15)(v7);
            v6 = as_f32((uint32_t)v8) + v6;
            v2 = as_u32(v6);
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    return as_f32(v2);
}

uint64_t class_1463f7ba0::vf20()
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    void *v3, *v6;

    v1 = this->f0x1c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x20_64;
        v4 = (uint64_t)v1 << 3;
        v5 = 0;
        v2 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v3)) + v5);
            v2 = v2 + VCALL(v6, 20)(v6);
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    return v2;
}

uint64_t sub_143306f90(struct s_143306f90_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v7;
    void *v3, *v6;

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x20_64;
        v4 = (uint64_t)v1 << 3;
        v5 = 0;
        v2 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v3)) + v5);
            v7 = VCALL(v6, 35)(v6);
            v5 = v5 + 8;
            v2 = v2 + ((uint8_t)v7 ^ 1);
        } while (v4 != v5);
    }
    return v2;
}

int8_t sub_143306fe0(struct s_143306fe0_0 *a1, struct s_143306fe0_1 *a2)
{
    uint32_t v1, v2;

    v1 = (uint32_t)(uint64_t)&a1->f0x18_32 ^ a1->f0x18_32;
    v2 = (uint32_t)(uint64_t)&a1->f0x40_32 ^ a1->f0x40_32;
    a2->f0x0_16 = 0;
    a2->f0x8_32 = v1 - v2;
    a1->f0x40_32 = a1->f0x18_32;
    return 1;
}

int8_t class_1463f6170::vf43(struct s_1407f30f0_0 *a2)
{
    struct class_1463f6170 *self = this;
    uint64_t v1, v2;

    v1 = (uint64_t)&self->f0x18_64 ^ self->f0x18_64;
    v2 = (uint64_t)&self->f0x40_64 ^ self->f0x40_64;
    a2->f0x0_16 = 1;
    a2->f0x8_64 = v1 - v2;
    self->f0x40_64 = self->f0x18_64;
    return 1;
}

int8_t sub_143307040(struct s_143307040_0 *a1, struct s_143307040_1 *a2)
{
    uint32_t v1, v2, v3, v4;

    v2 = a1->f0x40_32;
    v1 = a1->f0x18_32;
    a2->f0x0_16 = 2;
    v3 = (uint32_t)(uint64_t)&a1->f0x18_32;
    v4 = (uint32_t)(uint64_t)&a1->f0x40_32;
    a2->f0x8_f64 = (double)(as_f32(((v1 ^ v3) & 0xffffff00) | ((v1 & 0xff) ^ (v3 & 0xf8))) - as_f32(((v2 ^ v4) & 0xffffff00) | ((v2 & 0xff) ^ (v4 & 0xf8))));
    a1->f0x40_32 = a1->f0x18_32;
    return 1;
}

int32_t sub_1433070c0(void *a1, struct s_1433070c0_1 *a2)
{
    void *v1, *v2;
    uint8_t v3, v4;

    v1 = ((char *)(a1)) + 24;
    v2 = ((char *)(a1)) + 64;
    v3 = (uint8_t)(uint64_t)v1 ^ *(uint8_t *)v1;
    v4 = (uint8_t)(uint64_t)v2 ^ *(uint8_t *)v2;
    a2->f0x0_16 = 0;
    a2->f0x8_32 = (uint8_t)(v3 - v4);
    *(uint8_t *)v2 = *(uint8_t *)v1;
    return 1;
}

int8_t class_1463f5a90::vf43(struct s_14086f8e0_33 *a2)
{
    struct class_1463f5a90 *self = this;
    uint32_t v1, v2;

    v1 = ((uint64_t)&self->f0x18_16 & 0xffffffffffff0000) | ((uint16_t)(uint64_t)&self->f0x18_16 ^ self->f0x18_16);
    v2 = ((uint64_t)&self->f0x40_16 & 0xffffffffffff0000) | ((uint16_t)(uint64_t)&self->f0x40_16 ^ self->f0x40_16);
    a2->f0x0_16 = 0;
    a2->f0x8_32 = (uint16_t)(v1 - v2);
    self->f0x40_16 = self->f0x18_16;
    return 1;
}

int8_t sub_143307120(struct s_143307120_0 *a1, struct s_143307120_1 *a2)
{
    uint32_t v1, v2;

    v1 = (uint32_t)(uint64_t)&a1->f0x18_32 ^ a1->f0x18_32;
    v2 = (uint32_t)(uint64_t)&a1->f0x40_32 ^ a1->f0x40_32;
    a2->f0x0_16 = 1;
    a2->f0x8_64 = v1 - v2;
    a1->f0x40_32 = a1->f0x18_32;
    return 1;
}

int8_t sub_143307150(void *a1, struct s_143307150_1 *a2)
{
    void *v1, *v2;
    uint8_t v3;

    v1 = ((char *)(a1)) + 64;
    if (*(uint8_t *)v1 == (uint8_t)(uint64_t)v1) {
        v2 = ((char *)(a1)) + 24;
        a2->f0x0_16 = 3;
        v3 = *(uint8_t *)v2;
        a2->f0x8_8 = v3 != (uint8_t)(uint64_t)v2;
    }
    *(uint8_t *)v1 = *(uint8_t *)(((char *)(a1)) + 24);
    return 1;
}

int8_t sub_143307180(void *a1, struct s_143307180_1 *a2)
{
    uint64_t v1;

    v1 = VCALL(a1, 13)(a1);
    a2->f0x0_16 = 0;
    a2->f0x8_32 = v1;
    return 1;
}

void sub_1433071a0(void)
{
    uint8_t v1;

    v1 = *(uint8_t *)&g_146b08c68;
    *(uint8_t *)&g_146b08c68 = v1 != 255 ? (uint32_t)(uint8_t)(v1 + 1) : 1;
    return;
}

void sub_1433071c0(void)
{
    *(uint8_t *)&g_1485684e8 = 0;
    return;
}

void sub_1433071d0(struct s_1433071d0_0 *a1, uint32_t a2)
{
    if (a2 <= 11) {
        switch ((uint64_t)a2) {
        case 0:
            a1->f0x0_8 = 1;
            a1->f0x4_32 = 0x69697274;
            return;
        case 1:
            a1->f0x0_8 = 1;
            a1->f0x4_32 = 0x198530f1;
            return;
        case 2:
            a1->f0x0_8 = 1;
            a1->f0x4_32 = 0x41f5c8c8;
            return;
        case 3: case 4: case 6:
            break;
        case 5:
            a1->f0x0_8 = 1;
            a1->f0x4_32 = 0xd3f50e77;
            return;
        case 7:
            a1->f0x0_8 = 1;
            a1->f0x4_32 = 0xe77840dc;
            return;
        case 8:
            a1->f0x0_8 = 1;
            a1->f0x4_32 = 0x9b943939;
            return;
        case 9: case 10: case 11:
            a1->f0x0_8 = 1;
            a1->f0x4_32 = 0x6910f770;
            return;
        default:
            __unreachable();
        }
    }
    a1->f0x0_8 = 0;
    a1->f0x4_8 = 0;
    return;
}

void sub_143307240(struct s_143307240_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    sub_141cebc00(a1, a2, a3, a4);
    a1->f0xc_32 = 0xffffffff;
    return;
}

uint64_t sub_143307260(uint64_t a1)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf8(v1);
    return VCALL(v2, 19)(v2, a1);
}

void sub_143307290(struct s_143307290_0 *a1)
{
    void *v1, *v11;
    uint16_t v2;
    uint64_t v3, v4, v6, v9, v12;
    struct s_143307290_32 *v5;
    uint32_t v7, v8, v10;
    struct s_143307290_33 *v13, *v14;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_16;
    if (v2 != 0) {
        v3 = (uint32_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_1416aa870_32 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            if (v5 == NULL) goto continue_b7;
            if (v5->f0x12_16 != 0) {
                v6 = v5->f0x8_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 40);
        continue_b7:
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x0_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    v7 = a1->f0x18_32;
    v8 = a1->f0x20_32;
    if (((v8 != 0) & (v7 != 0)) == 1) {
        v9 = 0;
        v10 = v8;
        do {
            v11 = (void *)a1->f0x10_64;
            v12 = v9 << 3;
            v13 = ((struct s_143307290_33 *)(*(ptr_u *)(((char *)(v11)) + v12)));
            if (v13 == NULL) goto continue_b16;
            do {
                v14 = (struct s_143307290_33 *)v13->f0x18_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 32);
                v10 = v10 - 1;
                v13 = v14;
            } while (v13 != NULL);
            v11 = (void *)a1->f0x10_64;
        continue_b16:
            *(uint64_u *)(((char *)(v11)) + v12) = 0;
            v9 = v9 + 1;
        } while (v9 < v7 && v10 != 0);
    }
    a1->f0x20_32 = 0;
    a1->f0x2c_8 = 0;
    a1->f0x28_32 = 0;
    return;
}

void sub_143307380(struct s_143307380_0 *a1, struct s_145037e50_0 *a2)
{
    uint32_t v1;
    void *v2;
    struct s_143307380_32 *v3;
    struct s_143307380_33 *v4;

    v1 = a1->f0x18_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = ((struct s_143307380_32 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)sub_145577b30(a2) % v1) << 3))));
    if (v3 == NULL) {
        return;
    }
    for (;;) {
        if ((uint8_t)sub_145037e50(a2, ((struct s_1401807d0_0 *)(v3))) != 0) break;
        v3 = (struct s_143307380_32 *)v3->f0x18_64;
        if (v3 == NULL) {
            return;
        }
    }
    v4 = (struct s_143307380_33 *)v3->f0x10_64;
    if (v4 != NULL) {
        v4->f0x24_8 = 1;
        a1->f0x2c_8 = 1;
    }
    return;
}

struct class_1463f1b30 *class_1463f1b30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void class_1463f1b30::vf3(uint64_t a2)
{
    if ((uint32_t)a2 == 8) {
        this->vt->vf13(this);
        a2 = 8;
    }
    ((struct class_1463f1ac0 *)((struct class_1463f1ac0 *)this))->vf3(a2); return;
}

void class_1463f1b30::vf4()
{
    void *v1;

    sub_14074c050(this);
    ((struct class_1463f1ac0 *)((struct class_1463f1ac0 *)this))->vf4();
    sub_14330ded0(((struct s_14019bbb0_0 *)(((char *)((void *)this)) + 8)));
    this->vt->vf12(this);
    v1 = ((char *)((void *)this)) + 8224;
    sub_14330dee0(((struct s_1413e4060_35 *)(v1)));
    sub_142edd5b0(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), v1);
    this->f0x2033_8 = 0;
    sub_14330def0(this); return;
}

void class_1463f1b30::vf5()
{
    uint32_t v1;
    struct s_14161fda0_0 *v2;

    if (this->f0x1c_32 == 0 || this->f0x6c_32 == 0) {
        return;
    }
    if (*(uint64_u *)&g_14ab56e38 == 0) {
        return;
    }
    if ((uint8_t)sub_144edd480() == 0) {
        class_1463f1ac0__vf5(); return;
    }
    sub_141d8e5d0(this);
    sub_142013820(((void *)(this->f0x4e0_64)), this->f0x4e8_16);
    if (this->f0x200c_8 == 1) {
        v1 = this->f0x2010_32;
        if (v1 == 0) {
            sub_141c9ade0(this, 0);
        } else if (v1 + 2000 <= *(uint32_u *)&g_14abbef40) {
            sub_141c9ade0(this, 0);
        }
    }
    if (this->f0x2034_8 == 1) {
        v2 = (struct s_14161fda0_0 *)sub_14161fd90();
        if (v2 != NULL) {
            sub_14161fda0(v2, 0x865b7f60, 3);
            this->f0x2034_8 = 0;
        }
    }
    if (this->f0x2033_8 == 1) {
        this->f0x2033_8 = 0;
        sub_14330d790();
    }
    class_1463f1ac0__vf5(); return;
}

void class_1463f1b30::vf9(uint8_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = this->f0x4e8_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x4e0_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            VCALL(v5, 2)(v5);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (a2 == 0) {
        sub_14220f9d0(); return;
    }
    return;
}

uint64_t class_1463f1b30::vf10(uint32_t a2)
{
    struct s_1433075e0_32 *v1;
    int32_t v2;
    uint64_t v3, v4, v5;

    sub_143307850(((struct s_14019bbb0_0 *)(((char *)((void *)this)) + 8)), a2);
    v1 = (struct s_1433075e0_32 *)sub_1418abc50(this->f0x3f8_32, ((void *)(this->f0x400_64)), a2);
    if (v1 != NULL) {
        if (v1->f0x4_32 == 0x6ce0a51a) {
            v2 = this->f0x201c_32;
            if (v2 != 2) {
                this->f0x201c_32 = v2 + 1;
                *(uint32_u *)(((char *)((void *)this)) + ((int64_t)v2 << 2) + 8212) = a2;
            }
        }
        v1 = (struct s_1433075e0_32 *)sub_140504440(((void *)(this->f0x458_64)), this->f0x460_32, a2);
        if (v1 != NULL) {
            if (*(uint16_u *)(((char *)((void *)v1)) + 8) != 0) {
                v3 = 0;
                v4 = 0;
                do {
                    sub_145d516d0(this, ((struct s_1401807d0_0 *)(*(uint64_u *)v1 + v3)), 1);
                    v5 = *(uint16_u *)(((char *)((void *)v1)) + 8);
                    v4 = v4 + 1;
                    v3 = v3 + 12;
                } while (v4 < v5);
                v1 = (struct s_1433075e0_32 *)v5;
            }
        }
    }
    if (a2 == 0x898af4d3) {
        *(uint8_t *)&g_1485687c1 = 1;
    }
    return (uint64_t)v1;
}

int32_t class_1463f1b30::vf11(uint64_t a2)
{
    uint64_t v1, v4, v7, v9;
    int32_t v2;
    void *v3, *v5, *v6;
    uint32_t v8, v10, v11;

    if ((uint32_t)a2 != 0x898af4d3) {
        v1 = a2;
    } else {
        *(uint8_t *)&g_1485687c1 = 0;
        v1 = 0x898af4d3;
    }
    sub_143307790(((struct s_14019bbb0_0 *)(((char *)((void *)this)) + 8)), v1);
    v2 = this->f0x201c_32;
    if (v2 < 1) {
        return v2;
    }
    v3 = ((char *)((void *)this)) + 8212;
    v4 = (int64_t)v2 << 2;
    v5 = ((char *)((void *)this)) + v4 + 8212;
    v6 = v3;
    v7 = v4;
    while (*(uint32_u *)v6 != (uint32_t)a2) {
        if (v7 == 4) {
            v6 = v5;
            break;
        }
        v6 = ((char *)(v6)) + 4;
        v7 = v7 - 4;
    }
    if ((uint64_t)v6 == (uint64_t)v3 + v4) {
        v8 = v2;
    } else {
        v9 = (uint64_t)v6 - (uint64_t)v3;
        if ((uint32_t)(~v9 >> 2) == 0) {
            v8 = v2;
        } else {
            v10 = v2 - 1;
            this->f0x201c_32 = v10;
            v11 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v10 << 2) + 8212);
            *(uint32_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)(uint32_t)(v9 >> 2) << 2) + 8212) = v11;
            v8 = v11;
        }
    }
    return v8;
}

uint128_t class_1463f1b30::vf12()
{
    uint128_t v1;

    v1 = sub_143307780(((char *)((void *)this)) + 8);
    this->f0x201c_32 = 0;
    return v1;
}

uint128_t sub_143307780(void *a1)
{
    *(uint128_u *)(((char *)(a1)) + 96) = 0;
    return 0;
}

struct s_143307790_16 *sub_143307790(struct s_143307790_0 *a1, uint32_t a2)
{
    int32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3, v6, v7;
    uint32_t v8, v10;
    struct s_143307790_16 *v9;

    v1 = a1->f0x60_32;
    if (v1 >= 1) {
        v2 = ((char *)((void *)a1)) + 56;
        v3 = (int64_t)v1 << 2;
        v4 = ((char *)((void *)a1)) + v3 + 56;
        v5 = v2;
        v6 = v3;
        while (*(uint32_u *)v5 != a2) {
            if (v6 == 4) {
                v5 = v4;
                break;
            }
            v5 = ((char *)(v5)) + 4;
            v6 = v6 - 4;
        }
        if ((uint64_t)v5 != (uint64_t)v2 + v3) {
            v7 = (uint64_t)v5 - (uint64_t)v2;
            if ((uint32_t)(~v7 >> 2) != 0) {
                v8 = v1 - 1;
                a1->f0x60_32 = v8;
                *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)(uint32_t)(v7 >> 2) << 2) + 56) = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v8 << 2) + 56);
            }
        }
    }
    if (a1->f0x64_32 == a2) {
        a1->f0x64_32 = 0;
    }
    if (a1->f0x68_32 == a2) {
        a1->f0x68_32 = 0;
    }
    v9 = (struct s_143307790_16 *)sub_1418abc50(a1->f0x3f0_32, ((void *)(a1->f0x3f8_64)), a2);
    v10 = a1->f0x74_32;
    if (v10 == a2 || (v9 != NULL && v10 == v9->f0x24_32)) {
        a1->f0x74_32 = 0;
    }
    return v9;
}

struct s_143307850_16 *sub_143307850(struct s_143307850_0 *a1, uint32_t a2)
{
    struct s_143307850_16 *v1;
    int32_t v2;
    void *v3, *v5;
    uint64_t v4;
    uint32_t v6, v7, v8, v9;

    v1 = (struct s_143307850_16 *)sub_1418abc50(a1->f0x3f0_32, ((void *)(a1->f0x3f8_64)), a2);
    if (v1 == NULL) {
        return v1;
    }
    v2 = a1->f0x60_32;
    v3 = ((char *)((void *)a1)) + 56;
    v4 = (int64_t)v2 << 2;
    v5 = ((char *)((void *)a1)) + v4 + 56;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        while (*(uint32_u *)v3 != a2) {
            if (v4 == 4) {
                v3 = v5;
                break;
            }
            v3 = ((char *)(v3)) + 4;
            v4 = v4 - 4;
        }
    }
    if (v2 != 10 && v3 == v5) {
        a1->f0x60_32 = v2 + 1;
        *(uint32_u *)v5 = a2;
    }
    v6 = v1->f0x4_32;
    if (v6 != 0xdd9db122) {
        v7 = v6;
    } else {
        a1->f0x64_32 = a2;
        v7 = v1->f0x4_32;
    }
    if (v7 == 0x4f31c2d3) {
        a1->f0x68_32 = a2;
        v7 = v1->f0x4_32;
    }
    if (((a2 == 0) | (v7 != 0xaa0907b3)) != 1) {
        v8 = a2;
    } else {
        v9 = v1->f0x24_32;
        if (v9 == 0) {
            return v1;
        }
        v8 = v9;
    }
    a1->f0x74_32 = v8;
    return v1;
}

uint64_t sub_143307900(struct s_143307900_0 *a1, struct s_143307900_1 *a2)
{
    uint8_t local_10[12];

    *(uint32_u *)&local_10[8] = a2->f0x8_32;
    *(uint64_u *)local_10 = a2->f0x0_64;
    return sub_143307930(((struct class_1463f1b30 *)(a1->f0x0_64)), ((struct s_1401807d0_0 *)(local_10)), a1->f0x8_64);
}

uint64_t sub_143307930(struct s_141ab0690_0 *a1, struct s_143307930_1 *a2, uint64_t a3)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21;
    uint128_t v4;
    struct s_145458010_0 *v15;
    uint64_t local_48;
    uint8_t local_38[8];
    uint8_t local_30[12];

    v1 = ((char *)((void *)a1)) + 8;
    v2 = (uint32_t)(uint8_t)sub_145059f80(((struct s_14019bbb0_0 *)(v1)), a2) - 1;
    if (v2 <= 8) {
        switch ((uint64_t)v2) {
        case 0:
            *(uint32_u *)local_38 = 0;
            *(uint32_u *)&local_30[8] = a2->f0x8_32;
            *(uint64_u *)local_30 = a2->f0x0_64;
            v3 = sub_140ca3740(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_30)));
            goto L_b11;
        case 1:
            *(uint32_u *)local_38 = 0;
            *(uint32_u *)&local_30[8] = a2->f0x8_32;
            *(uint64_u *)local_30 = a2->f0x0_64;
            ((uint64_t (*)(FD_ANYARGS))sub_140affa10)(v1, local_30,   &v4);
            if (f32_lessgreater(as_f32((uint32_t)v4), 0.0f)) {
                local_48 = a3;
                v5 = (uint64_t)local_38;
                v6 = 4;
                sub_145389480(a1, a2, ((void *)(v5)), v6, local_48);
            } else if (f32_unordered(as_f32((uint32_t)v4), 0.0f)) {
                local_48 = a3;
                v7 = (uint64_t)local_38;
                v8 = 4;
                sub_145389480(a1, a2, ((void *)(v7)), v8, local_48);
            }
            break;
        case 2:
            local_48 = a3;
            *(ptr_u *)local_30 = (void *)&g_14678d1bb;
            v9 = (uint64_t)local_30;
            v10 = 8;
            sub_145389480(a1, a2, ((void *)(v9)), v10, local_48);
            break;
        case 3:
            *(uint8_t *)local_38 = 0;
            *(uint32_u *)&local_30[8] = a2->f0x8_32;
            *(uint64_u *)local_30 = a2->f0x0_64;
            v11 = sub_1419124e0(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_30)));
            goto L_b8;
        case 4:
            *(uint8_t *)local_38 = 0;
            *(uint32_u *)&local_30[8] = a2->f0x8_32;
            *(uint64_u *)local_30 = a2->f0x0_64;
            v11 = sub_14583c070(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_30)));
            goto L_b8;
        case 5:
            *(uint16_u *)local_38 = 0;
            *(uint32_u *)&local_30[8] = a2->f0x8_32;
            *(uint64_u *)local_30 = a2->f0x0_64;
            if ((uint16_t)sub_143307bc0(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_30))) != 0) {
                local_48 = a3;
                v12 = (uint64_t)local_38;
                v13 = 2;
                sub_145389480(a1, a2, ((void *)(v12)), v13, local_48);
            }
            break;
        case 6:
            *(uint32_u *)local_38 = 0;
            *(uint32_u *)&local_30[8] = a2->f0x8_32;
            *(uint64_u *)local_30 = a2->f0x0_64;
            v3 = sub_140aa4f70(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_30)));
            goto L_b11;
        case 7:
            *(uint64_u *)local_38 = 0;
            *(uint32_u *)&local_30[8] = a2->f0x8_32;
            *(uint64_u *)local_30 = a2->f0x0_64;
            v14 = sub_140698ee0(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_30)));
            goto L_b17;
        case 8:
            *(uint64_u *)local_38 = 0;
            *(uint32_u *)&local_30[8] = a2->f0x8_32;
            *(uint64_u *)local_30 = a2->f0x0_64;
            v14 = sub_143307b70(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_30)));
            goto L_b17;
        default:
            __unreachable();
        }
    }
L_b21:
    v15 = ((struct s_140a7bec0_0 *)(*(ptr_u *)&g_1492e0470));
    *(uint32_u *)&local_30[8] = a2->f0x8_32;
    *(uint64_u *)local_30 = a2->f0x0_64;
    return sub_145458010(v15, ((struct s_1401807d0_0 *)(local_30)), 6, 0x100000000);
L_b17:
    if (v14 == 0) goto L_b21;
    local_48 = a3;
    v16 = (uint64_t)local_38;
    v17 = 8;
    sub_145389480(a1, a2, ((void *)(v16)), v17, local_48);
    goto L_b21;
L_b8:
    if ((uint8_t)v11 == 0) goto L_b21;
    local_48 = a3;
    v18 = (uint64_t)local_38;
    v19 = 1;
    sub_145389480(a1, a2, ((void *)(v18)), v19, local_48);
    goto L_b21;
L_b11:
    if ((uint32_t)v3 == 0) goto L_b21;
    local_48 = a3;
    v20 = (uint64_t)local_38;
    v21 = 4;
    sub_145389480(a1, a2, ((void *)(v20)), v21, local_48);
    goto L_b21;
}

uint64_t sub_143307b70(struct s_14019bbb0_0 *a1, struct s_143307b70_1 *a2)
{
    void *v1;
    uint64_t v2;
    uint8_t local_24[12];

    sub_14019bbb0(a1, ((struct s_1401807d0_0 *)(local_24)), a2);
    a2->f0x8_32 = *(uint32_u *)&local_24[8];
    a2->f0x0_64 = *(uint64_u *)local_24;
    v1 = (void *)sub_145059fd0(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 14)(v1);
    }
    return v2;
}

uint64_t sub_143307bc0(struct s_14019bbb0_0 *a1, struct s_143307bc0_1 *a2)
{
    void *v1;
    uint64_t v2;
    uint8_t local_24[12];

    sub_14019bbb0(a1, ((struct s_1401807d0_0 *)(local_24)), a2);
    a2->f0x8_32 = *(uint32_u *)&local_24[8];
    a2->f0x0_64 = *(uint64_u *)local_24;
    v1 = (void *)sub_145059fd0(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 18)(v1);
    }
    return v2;
}

void sub_143307c20(struct s_143307c20_0 *a1, struct s_143307c20_1 *a2, uint8_t a3)
{
    struct s_143307c20_32 *v1;
    uint32_t v2, v3, v8, v14;
    int32_t v4, v5, v11, v12;
    uint16_t v6, v13;
    uint8_t v7;
    struct s_145037e50_0 *v9;
    uint64_t v10, v15, v16, v17, v18;
    uint8_t local_60[12];
    uint8_t local_50[12];

    *(uint32_u *)&local_50[8] = a2->f0x8_32;
    *(uint64_u *)local_50 = a2->f0x0_64;
    v1 = (struct s_143307c20_32 *)sub_141ab0950(((void *)(a1->f0x480_64)), a1->f0x488_32, ((struct s_1401807d0_0 *)(local_50)));
    if (v1 == NULL) {
        return;
    }
    if (a3 == 0) {
        v2 = a2->f0x8_32;
        v3 = v1->f0x0_32;
        *(uint32_u *)&local_60[8] = v2;
        *(uint64_u *)local_60 = a2->f0x0_64;
        v4 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_140ca3740)(((char *)((void *)a1)) + 8, local_60, (uint8_t)v2);
        v5 = (uint32_t)sub_141ab0790(a2);
        v6 = a1->f0x2040_16;
        v7 = (v4 >= v5) & (v5 > 0);
        if (v6 == 0) {
            v8 = v4;
        } else {
            v9 = (struct s_145037e50_0 *)a1->f0x2038_64;
            v10 = v6;
            for (;;) {
                if ((uint8_t)sub_145037e50(v9, a2) != 0) break;
                if (v10 == 1) {
                    v8 = v4;
                    goto L_b9;
                }
                v9 = ((struct s_1401807d0_0 *)(((char *)((void *)v9)) + 28));
                v10 = v10 - 1;
            }
            sub_143307fa0(((struct s_140123730_33 *)(((char *)((void *)a1)) + 8248)), v9);
            v8 = v4;
        }
    } else {
        v3 = v1->f0x0_32;
        v11 = v1->f0x4_32 + 1;
        v1->f0x4_32 = v11;
        v12 = v1->f0x8_32;
        v7 = (v11 >= v12) & (v12 > 0);
        v8 = v11;
    }
L_b9:
    *(uint32_u *)&local_60[8] = a2->f0x8_32;
    *(uint64_u *)local_60 = a2->f0x0_64;
    v13 = a1->f0x2040_16;
    v14 = a1->f0x2048_32;
    if (v13 != a1->f0x2042_16) {
        v15 = v13;
    } else {
        sub_1420134f0(((struct s_140123730_33 *)(((char *)((void *)a1)) + 8248)), (uint64_t)v13 + 16, v13);
        v15 = a1->f0x2040_16;
    }
    v16 = a1->f0x2038_64;
    v17 = (uint16_t)v15;
    a1->f0x2040_16 = v15 + 1;
    v18 = v16 + (v17 * 9 + v17 * 18 + v17);
    *(uint32_u *)(v18 + 8) = *(uint32_u *)&local_60[8];
    *(uint64_u *)v18 = *(uint64_u *)local_60;
    *(uint32_u *)(v18 + 12) = v3;
    *(uint32_u *)(v18 + 16) = v8;
    *(uint32_u *)(v18 + 20) = v7;
    *(uint32_u *)(v18 + 24) = v14;
    return;
}

int8_t class_1463f28c0::vf2(struct s_143307da0_1 *a2)
{
    uint64_t v1;
    uint8_t v2;

    if (a2->f0x10_32 == this->f0x10_32 && this->f0xa0_32 == a2->f0xa0_32 && this->f0xa4_32 == a2->f0xa4_32 && this->f0xa8_32 == a2->f0xa8_32) {
        v1 = this->f0xb0_64;
        v2 = v1 == a2->f0xb0_64;
    } else {
        v2 = 0;
    }
    return v2;
}

struct class_1463f2d30 *class_1463f2d30::vf1()
{
    struct class_1463f2d30 *v1;

    v1 = (struct class_1463f2d30 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1463f2d30_vtbl *)((void *)&g_1463f2d30));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 286;
        v1->f0xb0_64 = this->f0xb0_64;
    }
    return v1;
}

int32_t sub_143307e50(struct s_143307e50_0 *a1)
{
    uint32_t v1, v2, v6, v9;
    void *v3;
    uint64_t v4, v5, v8;
    struct s_143307f10_0 *v7;

    v1 = a1->f0x24_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x28_64;
        v4 = (uint64_t)v1 << 2;
        v5 = 0;
        v2 = 0;
        do {
            v2 = v2 + (uint32_t)sub_143307ed0(*(uint32_u *)(((char *)(v3)) + v5));
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    v6 = a1->f0x14_32;
    if (v6 != 0) {
        v7 = (struct s_143307f10_0 *)a1->f0x18_64;
        v8 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
        do {
            v9 = (uint32_t)sub_143307f10(v7);
            v2 = v2 - (v9 > v2 ? 0 : v9);
            v7 = ((struct s_1400b8f40_32 *)(((char *)((void *)v7)) + 24));
            v8 = v8 - 24;
        } while (v8 != 0);
    }
    return v2;
}

int32_t sub_143307ed0(uint32_t a1)
{
    struct s_143307ed0_32 *v1;
    struct s_143307ed0_33 *v2;
    uint32_t v3;

    v1 = (struct s_143307ed0_32 *)sub_140203e00();
    v2 = (struct s_143307ed0_33 *)sub_143307f40(((struct s_140057970_32 *)(v1->f0x2c8_64)), v1->f0x2d0_16, a1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        v3 = v2->f0x18_16;
    }
    return v3;
}

int32_t sub_143307f10(struct s_143307f10_0 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_1406132b0(((struct s_140003fc0_0 *)(*(uint64_u *)&g_14a922f90)), a1->f0x0_32, 2) != 0) {
        v1 = 0;
    } else {
        v1 = a1->f0xc_32;
    }
    return v1;
}

void *sub_143307f40(struct s_143307f40_0 *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    struct s_143307f40_0 *v2;
    void *v4, *v6;
    uint32_t v5;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a2;
    v2 = a1;
    do {
        v3 = v1 >> 1;
        v4 = ((char *)((void *)v2)) + (v3 << 4);
        v5 = *(uint32_u *)v4;
        v1 = v5 >= a3 ? v3 : ~v3 + v1;
        v2 = (struct s_143307f40_0 *)(v5 < a3 ? (uint64_t)v4 + 16 : (uint64_t)v2);
    } while ((int64_t)v1 > 0);
    if ((uint64_t)v2 != (uint64_t)a1 + ((uint32_t)a2 << 4) && v2->f0x0_32 == a3) {
        v6 = (void *)v2->f0x8_64;
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            return v6;
        }
    }
    return NULL;
}

void sub_143307fa0(struct s_143307fb0_0 *a1, void *a2)
{
    sub_143307fb0(a1, a2, ((char *)(a2)) + 28); return;
}

void sub_143307fb0(struct s_143307fb0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    void *v3, *v4, *v6;
    uint128_t v5;

    if (a2 == a3) {
        return;
    }
    v1 = a1->f0x8_16;
    v2 = v1 * 9 + v1 * 18 + v1 + a1->f0x0_64;
    if (v2 != (uint64_t)a3) {
        v3 = a3;
        v4 = a2;
        do {
            v5 = *(uint128_u *)v3;
            v6 = ((char *)(v3)) + 28;
            *(uint128_u *)(((char *)(v4)) + 12) = *(uint128_u *)(((char *)(v3)) + 12);
            *(uint128_u *)v4 = v5;
            v3 = v6;
            v4 = ((char *)(v4)) + 28;
        } while ((uint64_t)v3 != v2);
        v1 = a1->f0x8_16;
    }
    a1->f0x8_16 = (uint32_t)v1 + (((uint32_t)(uint64_t)a3 - (uint32_t)(uint64_t)a2) >> 2) * 0xffff9249;
    return;
}

uint64_t sub_143308010(void *a1, struct s_140b18a90_1 *a2)
{
    return sub_140b18a90(((struct s_14019bbb0_0 *)(VCALL(a1, 21)(a1))), a2);
}

int8_t sub_143308040(void *a1, struct s_145059fe0_1 *a2)
{
    return sub_1433083f0(((struct s_14019bbb0_0 *)(VCALL(a1, 21)(a1))), a2);
}

uint64_t sub_143308070(void *a1, struct s_145059fe0_1 *a2)
{
    return sub_1412d05d0(((struct s_14019bbb0_0 *)(VCALL(a1, 21)(a1))), a2);
}

int8_t sub_1433080a0(void *a1, struct s_145059fe0_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = sub_145059fd0(((struct s_14019bbb0_0 *)(VCALL(a1, 21)(a1))), a2);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ddf668)), 1, 71, 0x5ef934b6);
        v2 = 0;
    } else {
        v3 = *(uint32_u *)(v1 + ((uint64_t)(a3 >> 5) << 2) + 20);
        v2 = (v3 >> (a3 & 0x1f)) & 1;
    }
    return v2;
}

uint64_t sub_143308100(void *a1, struct s_145059fe0_1 *a2)
{
    struct s_143308100_32 *v1;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    uint64_t v4, v5;

    v1 = (struct s_143308100_32 *)sub_145059fd0(((struct s_14019bbb0_0 *)(VCALL(a1, 21)(a1))), a2);
    if (v1 == NULL) {
        v2 = (struct s_1457d1ec0_0 *)&g_146ddf668;
        v3 = 1;
        v4 = 82;
        v5 = 0x5ef934b6;
    } else {
        if (__builtin_expect(!!((v1->f0x17_8 & 4) != 0), 0)) {
            return VCALL(v1, 41)(v1);
        }
        v2 = (struct s_1457d1ec0_0 *)&g_146ddf668;
        v3 = 1;
        v4 = 84;
        v5 = 0x2aca55c8;
    }
    sub_1457d1ec0(v2, v3, v4, v5);
    return 0;
}

uint64_t sub_143308180(void *a1, struct s_145059fe0_1 *a2, uint32_t a3)
{
    return sub_1406fe420(((struct s_14019bbb0_0 *)(VCALL(a1, 21)(a1))), a2, a3);
}

int8_t sub_1433081b0(void *a1, struct s_145059fe0_1 *a2, uint8_t a3)
{
    return sub_1433083c0(((struct s_14019bbb0_0 *)(VCALL(a1, 21)(a1))), a2, a3);
}

int32_t sub_1433081e0(uint64_t a1, struct s_145059fe0_1 *a2, uint64_t a3, uint32_t a4)
{
    return sub_143308370(((struct s_14019bbb0_0 *)(*(uint64_u *)&g_14a922f98 + 8)), a2, a3, a4);
}

uint64_t sub_1433081f0(uint64_t a1, struct s_1433081f0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint8_t local_10[12];

    v1 = a2->f0x8_32;
    v2 = *(ptr_u *)&g_14a922f98;
    *(uint32_u *)&local_10[8] = v1;
    *(uint64_u *)local_10 = a2->f0x0_64;
    return ((uint64_t (*)(FD_ANYARGS))sub_1419124e0)(((char *)(v2)) + 8, local_10, (uint8_t)v1);
}

uint64_t sub_143308220(uint64_t a1, struct s_143308220_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint8_t local_10[12];

    v1 = a2->f0x8_32;
    v2 = *(ptr_u *)&g_14a922f98;
    *(uint32_u *)&local_10[8] = v1;
    *(uint64_u *)local_10 = a2->f0x0_64;
    return ((uint64_t (*)(FD_ANYARGS))sub_143308310)(((char *)(v2)) + 8, local_10, (uint8_t)v1);
}

uint64_t sub_143308250(uint64_t a1, struct s_143308250_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint8_t local_10[12];

    v1 = a2->f0x8_32;
    v2 = *(ptr_u *)&g_14a922f98;
    *(uint32_u *)&local_10[8] = v1;
    *(uint64_u *)local_10 = a2->f0x0_64;
    return ((uint64_t (*)(FD_ANYARGS))sub_14583c070)(((char *)(v2)) + 8, local_10, (uint8_t)v1);
}

uint64_t sub_143308280(uint64_t a1, struct s_143308280_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint8_t local_10[12];

    v1 = a2->f0x8_32;
    v2 = *(ptr_u *)&g_14a922f98;
    *(uint32_u *)&local_10[8] = v1;
    *(uint64_u *)local_10 = a2->f0x0_64;
    return ((uint64_t (*)(FD_ANYARGS))sub_143307bc0)(((char *)(v2)) + 8, local_10, (uint8_t)v1);
}

uint64_t sub_1433082b0(uint64_t a1, struct s_1433082b0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint8_t local_10[12];

    v1 = a2->f0x8_32;
    v2 = *(ptr_u *)&g_14a922f98;
    *(uint32_u *)&local_10[8] = v1;
    *(uint64_u *)local_10 = a2->f0x0_64;
    return ((uint64_t (*)(FD_ANYARGS))sub_140698ee0)(((char *)(v2)) + 8, local_10, (uint8_t)v1);
}

uint64_t sub_1433082e0(uint64_t a1, struct s_1433082e0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint8_t local_10[12];

    v1 = a2->f0x8_32;
    v2 = *(ptr_u *)&g_14a922f98;
    *(uint32_u *)&local_10[8] = v1;
    *(uint64_u *)local_10 = a2->f0x0_64;
    return ((uint64_t (*)(FD_ANYARGS))sub_143307b70)(((char *)(v2)) + 8, local_10, (uint8_t)v1);
}

uint64_t sub_143308310(struct s_14019bbb0_0 *a1, struct s_143308310_1 *a2)
{
    void *v1;
    uint64_t v2;
    uint8_t local_24[12];

    sub_14019bbb0(a1, ((struct s_1401807d0_0 *)(local_24)), a2);
    a2->f0x8_32 = *(uint32_u *)&local_24[8];
    a2->f0x0_64 = *(uint64_u *)local_24;
    v1 = (void *)sub_145059fd0(a1, a2);
    if (v1 == NULL) {
        v2 = (uint64_t)"UNKNOWN";
    } else {
        v2 = VCALL(v1, 21)(v1);
    }
    return v2;
}

int32_t sub_143308370(struct s_145059fe0_0 *a1, struct s_145059fe0_1 *a2, uint64_t a3, uint32_t a4)
{
    void *v1;

    v1 = (void *)sub_145059fd0(a1, a2);
    if (v1 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 28))(v1)   == a4) {
            return sub_143306930(v1, a3, a4);
        }
    }
    return 0;
}

int8_t sub_1433083c0(struct s_145059fe0_0 *a1, struct s_145059fe0_1 *a2, uint8_t a3)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (void *)sub_145059fd0(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = VCALL(v1, 26)(v1);
        v2 = (uint8_t)v3 == a3;
    }
    return v2;
}

int8_t sub_1433083f0(struct s_145059fe0_0 *a1, struct s_145059fe0_1 *a2)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (void *)sub_145059fd0(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = VCALL(v1, 35)(v1);
        v2 = (uint8_t)v3 ^ 1;
    }
    return v2;
}
