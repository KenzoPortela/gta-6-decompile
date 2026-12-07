#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140055560.h"
#include "americas/src/sub_story/game/physics/physics_140055d70.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140074630.h"
#include "americas/src/sub_story/game/audio/audio_140074680.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140093560.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_1401179a0.h"
#include "americas/src/sub_story/game/audio/audio_140126f60.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/audio/audio_140176990.h"
#include "americas/src/sub_story/game/audio/audio_140176bd0.h"
#include "americas/src/sub_story/game/audio/audio_1401773e0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/audio/audio_1401cb250.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/audio/audio_140219d90.h"
#include "americas/src/sub_story/game/peds/peds_14021a2c0.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/scene/scene_1402603d0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/stats/stats_14034c750.h"
#include "americas/src/sub_story/game/renderer/renderer_140392ca0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404174f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404176f0.h"
#include "americas/src/sub_story/game/scene/scene_14042c020.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/renderer/renderer_140643db0.h"
#include "americas/src/sub_story/game/physics/physics_1406b03a0.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/control/control_140784170.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407af4e0.h"
#include "americas/src/sub_story/game/camera/camera_140807870.h"
#include "americas/src/sub_story/game/audio/audio_14080ce30.h"
#include "americas/src/sub_story/game/audio/audio_14080ea80.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/audio/audio_1409b2ec0.h"
#include "americas/src/sub_story/game/audio/audio_1409b2ef0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9040.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/audio/audio_140a32700.h"
#include "americas/src/sub_story/game/peds/peds_140bb1390.h"
#include "americas/src/sub_story/game/control/control_140bb6790.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/audio/audio_140d6ae60.h"
#include "americas/src/sub_story/game/audio/audio_140e0f680.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/text/text_140f1cd40.h"
#include "americas/src/sub_story/game/system/system_140f3d4f0.h"
#include "americas/src/sub_story/game/audio/audio_140fcdb60.h"
#include "americas/src/sub_story/game/peds/peds_140fce150.h"
#include "americas/src/sub_story/game/audio/audio_140fda900.h"
#include "americas/src/sub_story/game/renderer/renderer_141045b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1410460c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140bb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140c40.h"
#include "americas/src/sub_story/game/audio/audio_141168860.h"
#include "americas/src/sub_story/game/audio/audio_1411741b0.h"
#include "americas/src/sub_story/game/audio/audio_1411b0a90.h"
#include "americas/src/sub_story/game/audio/audio_1411b0ae0.h"
#include "americas/src/sub_story/game/network/network_1412deb60.h"
#include "americas/src/sub_story/game/scene/scene_14133a950.h"
#include "americas/src/sub_story/game/audio/audio_1414d88e0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150bb90.h"
#include "americas/src/sub_story/game/renderer/renderer_1415222b0.h"
#include "americas/src/sub_story/game/control/control_141611be0.h"
#include "americas/src/sub_story/game/audio/audio_1417561a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417754e0.h"
#include "americas/src/sub_story/game/text/text_14195f6c0.h"
#include "americas/src/sub_story/game/script/script_141977150.h"
#include "americas/src/sub_story/game/audio/audio_141ab9b20.h"
#include "americas/src/sub_story/game/text/text_141be0d70.h"
#include "americas/src/sub_story/game/audio/audio_141d29560.h"
#include "americas/src/sub_story/game/weapons/weapons_141d8f5a0.h"
#include "americas/src/sub_story/game/audio/audio_141f75400.h"
#include "americas/src/sub_story/game/audio/audio_141f75430.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/streaming/streaming_1423faf80.h"
#include "americas/src/sub_story/game/audio/audio_14242ef70.h"
#include "americas/src/sub_story/game/camera/camera_14243d2d0.h"
#include "americas/src/sub_story/game/audio/audio_14245b130.h"
#include "americas/src/sub_story/game/audio/audio_14245b560.h"
#include "americas/src/sub_story/game/audio/audio_14245c660.h"
#include "americas/src/sub_story/game/audio/audio_1448624f0.h"
#include "americas/src/sub_story/game/script/script_144875fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da2920.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_144e74610.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144eddc00.h"
#include "americas/src/sub_story/game/audio/audio_144eddc50.h"
#include "americas/src/sub_story/game/audio/audio_144eddd10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_144fc4550.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd4560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/network/network_14502b7d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/network/network_145086440.h"
#include "americas/src/sub_story/game/network/network_1450865c0.h"
#include "americas/src/sub_story/game/task/ai_1450e55f0.h"
#include "americas/src/sub_story/game/audio/audio_145103000.h"
#include "americas/src/sub_story/game/audio/audio_145103030.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/script/script_145171e80.h"
#include "americas/src/sub_story/game/script/script_1451730b0.h"
#include "americas/src/sub_story/game/audio/audio_1451c3bb0.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"
#include "americas/src/sub_story/game/audio/audio_1451d3b90.h"
#include "americas/src/sub_story/game/audio/audio_1451d3c40.h"
#include "americas/src/sub_story/game/audio/audio_14526a630.h"
#include "americas/src/sub_story/game/scene/scene_145384240.h"
#include "americas/src/sub_story/game/audio/audio_1453cf6b0.h"
#include "americas/src/sub_story/game/system/system_14555dcb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/audio/audio_1458a4c80.h"
#include "americas/src/sub_story/game/audio/audio_1458d9930.h"
#include "americas/src/sub_story/game/streaming/streaming_145cab200.h"

void sub_14245c960(struct s_14245c960_0 *a1, void *a2)
{
    struct s_14245c960_32 *v1;
    uint32_t v2;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x3f0_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    return;
}

struct class_1461d94a0 *class_1461d94a0::deleting_dtor(uint32_t a2)
{
    ((struct class_1461d8dd0 *)((struct class_1461d8dd0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

int32_t class_1461d94a0::vf13()
{
    struct class_1461d94a0 *self = this;
    uint64_t rax;
    struct s_140260400_0 *v1;

    v1 = (struct s_140260400_0 *)self->f0x3e8_64;
    if (v1 != NULL) {
        rax = sub_1402603d0(v1);
        self = (struct class_1461d94a0 *)__clobbered_rcx;
    }
    return ((uint64_t)self & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)rax);
}

int8_t class_1461d94a0::vf27()
{
    return this->f0x3e8_64 != 0;
}

uint64_t class_1461d94a0::vf29()
{
    struct s_14245ca10_32 *v1;

    v1 = (struct s_14245ca10_32 *)this->f0x3e8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_1458d9930(v1->f0x9c_32);
    }
    return 0;
}

int8_t class_1461d94a0::vf37()
{
    struct s_14245ca30_32 *v1;
    struct s_14245ca30_33 *v2;

    v1 = (struct s_14245ca30_32 *)this->f0x3e8_64;
    if (v1 != NULL) {
        v2 = (struct s_14245ca30_33 *)sub_1451236d0(((void *)(sub_14506c3d0(v1->f0x9c_32))));
        if (v2 != NULL) {
            if ((v2->f0x4_32 & 0xc) == 4) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t class_1461d94a0::vf38()
{
    uint8_t v1;

    v1 = (uint8_t)class_1461d94a0__vf4(this) ^ 1;
    return v1;
}

void class_1461d94a0::vf71()
{
    struct s_14245ca80_32 *v1;
    uint64_t v2;

    v1 = (struct s_14245ca80_32 *)this->f0x3e8_64;
    if (v1 != NULL) {
        v2 = sub_144eb3780(v1->f0x9c_32);
        if (v2 != 0) {
            if (sub_144eb37f0(((void *)(v2 + 64))) != 0) {
                sub_140520fa0(v1, 0xe4df46d5, 0, 0); return;
            }
        }
    }
    return;
}

struct class_1461d9940 *class_1461d9940::deleting_dtor(uint32_t a2)
{
    ((struct class_1461d8dd0 *)((struct class_1461d8dd0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

uint64_t class_1461d9940::sub_14245cb10()
{
    return this->f0x408_64;
}

void *class_1461d9940::vf8(void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 1008);
    return a2;
}

int32_t class_1461d9940::vf9()
{
    uint32_t v1;
    struct s_14245cb30_32 *v2;

    if (this->f0x3d5_8 != 0) {
        v1 = 7;
    } else {
        v2 = (struct s_14245cb30_32 *)this->f0x400_64;
        if (v2 == NULL) {
            return 3;
        }
        v1 = v2->f0x20_8;
    }
    return v1;
}

int32_t class_1461d9940::vf19(uint64_t a2)
{
    return sub_140bb6790(((struct class_146627820 *)(&g_14a9ecd60)), 0xe7222df1, ((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 824)), a2);
}

uint64_t class_1461d9940::vf21(float a2)
{
    struct s_14245cb80_32 *v1;
    uint32_t v2;
    void *v3, *v4, *v8;
    uint128_t v5;
    float v6, v7;
    uint128_t local_58;

    v1 = (struct s_14245cb80_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 824)));
    v2 = *(uint32_u *)&g_14ab73a8c;
    v3 = *(ptr_u *)&g_14ab73aa0;
    v4 = (void *)(v1->f0xd4_16 * v2 + *(uint64_u *)(((char *)(v3)) + (uint64_t)v1->f0x7e_8 * 0x8ad0 + 0x8ac0));
    ((void (*)(FD_ANYARGS))sub_14526a630)(v4,   &v5);
    v6 = as_f32(-(int32_t)(0.0f <= as_f32((uint32_t)v5) + 99.0f) & (uint32_t)as_u128(exp2f(as_f32((uint32_t)v5) * 0.1660964f))) * a2;
    v7 = as_f32((as_u32(v6) & 0x7fffff) | 0x3f800000);
    sub_144e63040(v4, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6 + -1e-5f), insert128(__clobbered_xmm5, as_u32(f32_fma(v7, f32_fma(v7, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v6) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
    v8 = (void *)(v1->f0xd4_16 * v2 + *(uint64_u *)(((char *)(v3)) + (uint64_t)v1->f0x7e_8 * 0x8ad0 + 0x8ac0));
    local_58 = *(uint128_t *)(((char *)((void *)this)) + 1008);
    sub_145020110(((struct s_14501fd90_1 *)(v8)), &local_58, 1);
    sub_145021a20(((void *)(v1->f0xd4_16 * v2 + *(uint64_u *)(((char *)(v3)) + (uint64_t)v1->f0x7e_8 * 0x8ad0 + 0x8ac0))), this->f0x434_32);
    sub_145020b00(((void *)(v1->f0xd4_16 * v2 + *(uint64_u *)(((char *)(v3)) + (uint64_t)v1->f0x7e_8 * 0x8ad0 + 0x8ac0))), this->f0x430_32);
    return sub_1451730b0(((void *)(v1->f0xd4_16 * v2 + *(uint64_u *)(((char *)(v3)) + (uint64_t)v1->f0x7e_8 * 0x8ad0 + 0x8ac0))), this->f0x42c_32);
}

uint64_t sub_14245cd40(void)
{
    return (uint64_t)&g_14a9ecd60;
}

int8_t class_1461d9940::vf33(uint64_t a2)
{
    return this->f0x400_64 == a2;
}

int8_t class_1461d9940::vf34()
{
    struct s_14245cd60_32 *v1;

    v1 = (struct s_14245cd60_32 *)this->f0x400_64;
    if (v1 == NULL) {
        return 1;
    }
    return (v1->f0x4_32 & 0xc0000) == 0x40000;
}

struct class_146627820 *class_1461d9940::vf44()
{
    return ((struct class_146627820 *)(*(ptr_u *)&g_14ab73228));
}

struct s_1404176f0_1 *class_1461d9940::vf46(struct s_1404176f0_1 *a2)
{
    struct s_14245cdb0_32 *v1;
    int32_t v2, v3;
    uint32_t v4;

    if (this->f0x294_32 == 0) {
        sub_14502d170(a2);
    } else {
        v1 = (struct s_14245cdb0_32 *)this->f0x298_64;
        *(uint128_u *)a2 = *(uint128_u *)v1;
        a2->f0x10_64 = v1->f0x10_64;
    }
    v2 = a2->f0x10_32;
    v3 = this->f0x420_32;
    if (v3 <= v2) {
        if (v3 != v2) {
            return a2;
        }
        v4 = this->f0x418_32;
        if (v4 == -1 || v4 <= a2->f0x8_32) {
            return a2;
        }
    }
    a2->f0x10_64 = this->f0x420_64;
    *(uint128_u *)a2 = *(uint128_u *)(((char *)((void *)this)) + 1040);
    return a2;
}

void sub_14245ce30(struct s_14245ce30_0 *a1, uint128_t a2)
{
    a1->f0x428_32 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < -100.0f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), insert128(0x41c00000, as_u32(f32_min_x86(24.0f, as_f32((uint32_t)a2))), 0, 32));
    return;
}

int8_t class_1461d9dc0::vf10()
{
    struct s_14245ce60_32 *v1;
    uint8_t v2;
    struct s_14245ce60_33 *v3;

    v1 = (struct s_14245ce60_32 *)this->f0x3e8_64;
    v2 = 1;
    if (v1 != NULL) {
        v3 = (struct s_14245ce60_33 *)v1->f0xf0_64;
        if (v3 != NULL) {
            v2 = v3->f0xa0_8 & 1;
        }
    }
    return v2;
}

int8_t class_1461d9dc0::vf33(uint64_t a2)
{
    return this->f0x3f0_64 == a2;
}

int8_t class_1461d9dc0::vf34()
{
    struct s_14245cea0_32 *v1;
    uint8_t v2;
    struct s_14245cea0_33 *v3;

    v1 = (struct s_14245cea0_32 *)this->f0x3e8_64;
    v2 = 1;
    if (v1 != NULL) {
        v3 = (struct s_14245cea0_33 *)v1->f0xf0_64;
        if (v3 != NULL) {
            v2 = (v3->f0xa0_8 & 4) >> 2;
        }
    }
    return v2;
}

float class_1461d9dc0::vf44()
{
    return this->f0x524_f32 + this->f0x45c_f32 + this->f0x3fc_f32;
}

float class_1461d9dc0::vf45()
{
    return as_f32(this->f0x53c_32);
}

void class_1461d9dc0::vf62()
{
    struct s_1448790b0_0 *v1;

    if (this->f0x250_8 == 1) {
        v1 = (struct s_1448790b0_0 *)this->f0x3e8_64;
        if (v1 != NULL) {
            sub_1448790b0(v1, ((struct s_140003340_34 *)(((char *)((void *)this)) + 576))); return;
        }
    }
    return;
}

void class_1461d9dc0::vf63()
{
    struct s_144879130_0 *v1;

    if (this->f0x264_8 == 1) {
        v1 = (struct s_144879130_0 *)this->f0x3e8_64;
        if (v1 != NULL) {
            sub_144879130(v1, ((struct s_140003340_34 *)(((char *)((void *)this)) + 596))); return;
        }
    }
    return;
}

void class_1461d9dc0::vf64()
{
    struct s_1448791b0_0 *v1;

    if (this->f0x278_8 == 1) {
        v1 = (struct s_1448791b0_0 *)this->f0x3e8_64;
        if (v1 != NULL) {
            sub_1448791b0(v1, ((struct s_140003340_34 *)(((char *)((void *)this)) + 616))); return;
        }
    }
    return;
}

void class_1461d9dc0::vf65()
{
    struct s_144879230_0 *v1;

    if (this->f0x28c_8 == 1) {
        v1 = (struct s_144879230_0 *)this->f0x3e8_64;
        if (v1 != NULL) {
            sub_144879230(v1, ((struct s_140003340_34 *)(((char *)((void *)this)) + 636))); return;
        }
    }
    return;
}

uint64_t sub_14245cfc0(struct s_1453cf6b0_0 *a1, struct s_1407afa80_0 *a2, uint64_t a3)
{
    return sub_14245cff0(((uint64_t)(sub_1453cf6b0(a1, 0))), a2, a3);
}

uint64_t sub_14245cff0(uint64_t a1, struct s_1407afa80_0 *a2, uint64_t a3)
{
    if (__builtin_expect(!!(a1 != 0), 1)) {
        return a1;
    }
    if (a2 != NULL) {
        return ((uint64_t)(sub_1407af4e0(((struct s_1407af4e0_0 *)(*(uint64_u *)&g_14ab5cdf8)), a2, 1)));
    }
    if (a3 != 0) {
        return sub_14195f6c0(((struct s_1409c9040_0 *)(*(uint64_u *)&g_14ab5cdf8)), a3);
    }
    a1 = 0;
    return a1;
}

void sub_14245d030(void *a1, struct s_14245d030_1 *a2)
{
    uint8_t v1;
    struct s_14245d030_32 *v2;
    uint32_t v3;

    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)a1 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    return;
}

int8_t sub_14245d080(struct s_14245d080_0 *a1)
{
    uint32_t v1, v4, v5, v9, v10;
    uint64_t v2;
    struct s_14245d080_32 *v3;
    void *v6, *v7;
    struct s_1417561a0_2 *v8;
    uint128_t local_58;
    uint32_t local_44;
    uint64_t local_30;

    v1 = a1->f0x0_32;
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
    local_58 = 0;
    if ((uint8_t)sub_141977810(((struct s_1400016d0_33 *)(v7)), ((struct s_1412df150_1 *)(&local_58))) == 0) {
        return 0;
    }
    sub_14245d1b0(((struct s_1404176f0_1 *)(&local_30)), ((struct s_1407ad8e0_0 *)(&local_58)));
    v8 = (struct s_1417561a0_2 *)local_30;
    if (a1->f0x8_64 != (uint64_t)v8) {
        sub_1417561a0(((struct s_14154b810_0 *)(*(uint64_u *)&g_14ab5cdf8)), v7, v8);
        a1->f0x8_64 = local_30;
    }
    sub_14245d380(((struct s_1404174f0_1 *)(&local_44)), ((struct s_1407ad8e0_0 *)(&local_58)));
    v9 = local_44;
    if (((v9 == 0) | (a1->f0x10_32 == v9)) != 0) {
    } else {
        sub_141611be0(((struct s_14154b810_0 *)(*(uint64_u *)&g_14ab5cdf8)), v7, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v9 == 1));
        v10 = local_44;
        a1->f0x10_32 = v10;
    }
    return 1;
}

void sub_14245d1b0(struct s_14245d1b0_0 *a1, struct s_1407ad8e0_0 *a2)
{
    void *v1, *v5, *v10, *v19;
    uint32_t v2, v8, v11, v17, v20, v26;
    uint64_t v3, v4, v12, v13, v14, v21, v22, v23;
    int32_t v6, v7, v15, v16, v24, v25;
    uint128_t v9, v18, v27;
    uint8_t local_90[24];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];

    sub_14502d170(a1);
    *(uint128_t *)local_58 = 0;
    *(uint128_t *)local_68 = 0;
    *(uint128_t *)local_78 = 0;
    sub_1407ad8e0(a2, ((struct s_14065f9a0_0 *)(local_58)), ((struct s_14065f9a0_0 *)(local_68)), ((struct s_140003fc0_0 *)(local_78)));
    v1 = *(ptr_u *)&local_58[8];
    v2 = *(uint32_u *)&local_58[4];
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = (void *)sub_1408973a0(*(uint32_u *)(*(uint64_u *)(((char *)(v1)) + v4) + 8), 255);
            if (v5 == NULL) goto continue_b8;
            sub_14502d170(((struct s_1404176f0_1 *)(local_90)));
            sub_140176bd0(v5, ((struct s_140001830_35 *)(local_90)));
            v6 = a1->f0x10_32;
            v7 = *(uint32_u *)&local_90[16];
            if (v7 <= v6) {
                if (v7 != v6) goto continue_b8;
                v8 = *(uint32_u *)&local_90[8];
                if (v8 == -1 || v8 <= a1->f0x8_32) goto continue_b8;
            }
            v9 = *(uint128_u *)local_90;
            a1->f0x10_64 = *(uint64_u *)&local_90[16];
            *(uint128_u *)a1 = v9;
        continue_b8:
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v10 = *(ptr_u *)&local_68[8];
    v11 = *(uint32_u *)&local_68[4];
    if (v11 != 0) {
        v12 = (uint64_t)v11 << 3;
        v13 = 0;
        do {
            v14 = *(uint64_u *)(((char *)(v10)) + v13);
            sub_14502d170(((struct s_1404176f0_1 *)(local_90)));
            sub_14502d920(v14, ((struct s_140001830_35 *)(local_90)));
            v15 = a1->f0x10_32;
            v16 = *(uint32_u *)&local_90[16];
            if (v16 <= v15) {
                if (v16 != v15) goto continue_b16;
                v17 = *(uint32_u *)&local_90[8];
                if (v17 == -1 || v17 <= a1->f0x8_32) goto continue_b16;
            }
            v18 = *(uint128_u *)local_90;
            a1->f0x10_64 = *(uint64_u *)&local_90[16];
            *(uint128_u *)a1 = v18;
        continue_b16:
            v13 = v13 + 8;
        } while (v12 != v13);
    }
    v19 = *(ptr_u *)&local_78[8];
    v20 = *(uint32_u *)&local_78[4];
    if (v20 != 0) {
        v21 = (uint64_t)v20 << 3;
        v22 = 0;
        do {
            v23 = *(uint64_u *)(((char *)(v19)) + v22);
            sub_14502d170(((struct s_1404176f0_1 *)(local_90)));
            sub_14502d920(v23, ((struct s_140001830_35 *)(local_90)));
            v24 = a1->f0x10_32;
            v25 = *(uint32_u *)&local_90[16];
            if (v25 <= v24) {
                if (v25 != v24) goto continue_b24;
                v26 = *(uint32_u *)&local_90[8];
                if (v26 == -1 || v26 <= a1->f0x8_32) goto continue_b24;
            }
            v27 = *(uint128_u *)local_90;
            a1->f0x10_64 = *(uint64_u *)&local_90[16];
            *(uint128_u *)a1 = v27;
        continue_b24:
            v22 = v22 + 8;
        } while (v21 != v22);
    }
    if (v19 != NULL) {
        sub_144d9c130(((uint64_t)(v19)));
    }
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_14245d380(struct s_14245d380_0 *a1, struct s_1407ad8e0_0 *a2)
{
    void *v1, *v5, *v10, *v19;
    uint32_t v2, v8, v11, v17, v20, v26;
    uint64_t v3, v4, v12, v13, v14, v21, v22, v23;
    int32_t v6, v7, v15, v16, v24, v25;
    uint128_t v9, v18, v27;
    uint8_t local_8c[20];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];

    sub_14502d540(((struct s_14005d3e0_42 *)(a1)));
    *(uint128_t *)local_58 = 0;
    *(uint128_t *)local_68 = 0;
    *(uint128_t *)local_78 = 0;
    sub_1407ad8e0(a2, ((struct s_14065f9a0_0 *)(local_58)), ((struct s_14065f9a0_0 *)(local_68)), ((struct s_140003fc0_0 *)(local_78)));
    v1 = *(ptr_u *)&local_58[8];
    v2 = *(uint32_u *)&local_58[4];
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = (void *)sub_1408973a0(*(uint32_u *)(*(uint64_u *)(((char *)(v1)) + v4) + 8), 255);
            if (v5 == NULL) goto continue_b8;
            sub_14502d540(((struct s_14005d3e0_42 *)(local_8c)));
            sub_1401769c0(v5, ((struct s_140003340_34 *)(local_8c)));
            v6 = a1->f0xc_32;
            v7 = *(uint32_u *)&local_8c[12];
            if (v7 <= v6) {
                if (v7 != v6) goto continue_b8;
                v8 = *(uint32_u *)&local_8c[4];
                if (v8 == -1 || v8 <= a1->f0x4_32) goto continue_b8;
            }
            v9 = *(uint128_u *)local_8c;
            a1->f0x10_32 = *(uint32_u *)&local_8c[16];
            *(uint128_u *)a1 = v9;
        continue_b8:
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v10 = *(ptr_u *)&local_68[8];
    v11 = *(uint32_u *)&local_68[4];
    if (v11 != 0) {
        v12 = (uint64_t)v11 << 3;
        v13 = 0;
        do {
            v14 = *(uint64_u *)(((char *)(v10)) + v13);
            sub_14502d540(((struct s_14005d3e0_42 *)(local_8c)));
            sub_14502d560(v14, ((struct s_140003340_34 *)(local_8c)));
            v15 = a1->f0xc_32;
            v16 = *(uint32_u *)&local_8c[12];
            if (v16 <= v15) {
                if (v16 != v15) goto continue_b16;
                v17 = *(uint32_u *)&local_8c[4];
                if (v17 == -1 || v17 <= a1->f0x4_32) goto continue_b16;
            }
            v18 = *(uint128_u *)local_8c;
            a1->f0x10_32 = *(uint32_u *)&local_8c[16];
            *(uint128_u *)a1 = v18;
        continue_b16:
            v13 = v13 + 8;
        } while (v12 != v13);
    }
    v19 = *(ptr_u *)&local_78[8];
    v20 = *(uint32_u *)&local_78[4];
    if (v20 != 0) {
        v21 = (uint64_t)v20 << 3;
        v22 = 0;
        do {
            v23 = *(uint64_u *)(((char *)(v19)) + v22);
            sub_14502d540(((struct s_14005d3e0_42 *)(local_8c)));
            sub_14502d560(v23, ((struct s_140003340_34 *)(local_8c)));
            v24 = a1->f0xc_32;
            v25 = *(uint32_u *)&local_8c[12];
            if (v25 <= v24) {
                if (v25 != v24) goto continue_b24;
                v26 = *(uint32_u *)&local_8c[4];
                if (v26 == -1 || v26 <= a1->f0x4_32) goto continue_b24;
            }
            v27 = *(uint128_u *)local_8c;
            a1->f0x10_32 = *(uint32_u *)&local_8c[16];
            *(uint128_u *)a1 = v27;
        continue_b24:
            v22 = v22 + 8;
        } while (v21 != v22);
    }
    if (v19 != NULL) {
        sub_144d9c130(((uint64_t)(v19)));
    }
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_14245d550(struct s_14245d550_0 *a1)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    void *v4;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_40;

    v1 = a1->f0x80_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x80_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                sub_140a32700(a1);
                sub_140a32700(((struct s_14021a2c0_0 *)(((char *)((void *)a1)) + 16)));
                sub_140a32700(((struct s_14021a2c0_0 *)(((char *)((void *)a1)) + 32)));
                sub_140a32700(((struct s_14021a2c0_0 *)(((char *)((void *)a1)) + 48)));
                sub_140a32700(((struct s_14021a2c0_0 *)(((char *)((void *)a1)) + 64)));
                sub_140a32700(((struct s_14021a2c0_0 *)(((char *)((void *)a1)) + 80)));
                sub_140a32700(((struct s_14021a2c0_0 *)(((char *)((void *)a1)) + 96)));
                v4 = ((char *)((void *)a1)) + 112;
                sub_140a32700(((struct s_14021a2c0_0 *)(v4)));
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 128))); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&a1->f0x80_32, v1, v1 + 256);
            v7 = v1 == v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)a1->f0x88_64 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = a1->f0x88_64;
                v10 = v8;
                for (;;) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = a1->f0x88_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&a1->f0x88_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b17;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = a1->f0x88_64;
            do {
                local_40 = v14;
                for (; v14 <= 4294967295; v14 = local_40) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 136, 1, &local_40) != 0) goto L_b17;
                }
                v15 = atomic_cas64((uint64_t)&a1->f0x88_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_40 != (uint64_t)v14);
        L_b17:
            v1 = v5;
        }
    }
}

void sub_14245d690(struct s_144fd4560_0 *a1)
{
    sub_144fd4560(a1); return;
}

void sub_14245d6a0(struct s_14245d6a0_0 *a1)
{
    struct s_14245d6a0_32 *v1;
    struct s_14245d6a0_33 *v2;
    uint64_t v3, v19, v21, v30, v34;
    uint32_t v4, v6, v8, v9, v12, v14, v15, v16, v18, v20, v22, v24, v25, v27, v28, v29, v32;
    void *v5, *v10, *v13, *v23, *v26;
    uint128_t v7, v11;
    struct class_1461d9010 *v17;
    struct s_14245d6a0_34 *v31;
    bool v33;
    uint64_t local_58;
    uint8_t local_50[17];

    v1 = ((struct s_14245d6a0_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = (struct s_14245d6a0_33 *)v1->f0x20_64;
        if (v2 != NULL) {
            v3 = v2->f0x60_64;
            local_58 = v3;
            if (v3 != 0xb7b4fc806678d5d2 && v3 != 0) {
                v4 = a1->f0xfa0_32;
                if (v4 != 0) {
                    v5 = (void *)a1->f0xfa8_64;
                    v6 = v4 - 1;
                    v7 = (uint8_t)v3 & 0x7f;
                    v8 = (uint32_t)v3 >> 7;
                    for (;;) {
                        v9 = v8 & v6;
                        v10 = ((char *)(v5)) + (uint64_t)v9 * 272;
                        v11 = *(uint128_t *)v10;
                        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v12 != 0) {
                            v13 = ((char *)(v10)) + 16;
                            v14 = (uint16_t)v12;
                            do {
                                v15 = ctz32(v14);
                                if (*(uint64_u *)(((char *)(v13)) + (v15 << 4)) == v3) {
                                    if ((v15 | (v9 << 4)) != -1) goto L_b17;
                                    goto break_b13;
                                }
                                v16 = (v14 - 1) & v14;
                                v14 = v16;
                            } while (v14 != 0);
                        }
                        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
                        v8 = v9 + 1;
                    }
                }
            break_b13:
                v17 = (struct class_1461d9010 *)sub_144f97130(1032);
                if (__builtin_expect(!!(v17 != NULL), 0)) {
                    ((struct class_1461d9010 *)(v17))->ctor();
                }
                sub_14245f6e0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 4000)), ((struct s_1400155c0_1 *)(local_50)), &local_58);
                if (__builtin_expect(!!(*(uint8_t *)&local_50[16] == 1), 0)) {
                    v18 = *(uint32_u *)&local_50[12];
                    v19 = ((v18 & 0xf) << 4) + ((uint64_t)(v18 >> 4) * 272 + *(uint64_u *)local_50);
                    *(uint64_u *)(v19 + 16) = v3;
                    *(ptr_u *)(v19 + 24) = v17;
                }
            L_b17:
                sub_14245f6e0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 4000)), ((struct s_1400155c0_1 *)(local_50)), &local_58);
                v20 = *(uint32_u *)&local_50[12];
                if (*(uint8_t *)&local_50[16] == 0) {
                    v21 = v20 >> 4;
                    v22 = v20 & 0xf;
                    v23 = *(ptr_u *)local_50;
                } else {
                    v23 = *(ptr_u *)local_50;
                    v24 = v20 & 0xf;
                    v21 = v20 >> 4;
                    *(uint64_u *)(((char *)(v23)) + v21 * 272 + (v24 << 4) + 16) = v3;
                    v22 = v24;
                }
                sub_14245c960(((struct s_140e18df0_33 *)(*(uint64_u *)(((char *)(v23)) + v21 * 272 + (v22 << 4) + 24))), v1);
            }
        }
    }
    v25 = a1->f0xfa0_32;
    v27 = v25 << 4;
    v26 = (void *)a1->f0xfa8_64;
    if (v27 == 0) {
        v28 = 0;
    } else {
        v28 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) break;
            v29 = v28 + 1;
            if (v27 == v29) {
                v28 = v27;
                break;
            }
            v28 = v29;
        }
    }
    v30 = (uint64_t)(v28 >> 4) * 272 + (uint8_t)(v28 << 4);
    if (v30 == (uint64_t)(v25 & 0xfffffff) * 272) {
        return;
    }
    v31 = ((struct s_14242f7d0_32 *)(((char *)(v26)) + (v30 + 16)));
    do {
        sub_140392ca0(((struct class_1461d96f0 *)(v31->f0x8_64)));
        if (v28 == v27) {
            v32 = v27;
            goto continue_b37;
        }
        v32 = v28 + 1;
        for (;;) {
            v33 = v32 == v27;
            if (v32 >= v27) {
                if (v33) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v32 >> 4) * 272 + (v32 & 0xf)))) goto continue_b37;
            v32 = v32 + 1;
        }
        v32 = v27;
    continue_b37:
        v34 = ((v32 & 0xf) << 4) + ((uint64_t)(v32 >> 4) * 272 + (uint64_t)v26);
        v31 = (struct s_14245d6a0_34 *)(v34 + 16);
        v28 = v32;
    } while (v34 != (uint64_t)(a1->f0xfa0_32 & 0xfffffff) * 272 + a1->f0xfa8_64);
    return;
}

void sub_14245d970(struct s_14245d970_0 *a1)
{
    uint32_t v1, v2, v6, v10, v13, v15, v17;
    bool v3, v14, v19, v23;
    int32_t v4;
    void *v5;
    uint64_t v7, v8, v12;
    struct s_14245d970_32 *v9;
    struct s_1404aefe0_0 *v11;
    uint64_t v16, v18, v20, v21, v22;
    uint8_t local_a8[28];

    a1->f0x97b_8 = 0;
    v1 = a1->f0x8c0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x8c0_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            sub_140fda900(((struct s_14003e7a0_42 *)(((char *)((void *)a1)) + 2208)));
            sub_140fda900(((struct s_14003e7a0_42 *)(((char *)((void *)a1)) + 2224)));
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 2240)));
            if (*(uint8_t *)&g_147f028e9 != 1) {
                if ((a1->f0x97a_8 & 1) == 0) {
                    return;
                }
            } else {
                a1->f0x97a_8 = 1;
            }
            v4 = a1->f0x840_32;
            v5 = ((char *)((void *)a1)) + 64;
            if (v4 == 0) {
                v6 = 0;
            } else {
                v7 = (int64_t)v4 << 3;
                v8 = 0;
                v6 = 0;
                do {
                    v9 = ((struct s_14245d970_32 *)(*(ptr_u *)(((char *)(v5)) + v8)));
                    sub_1450e55f0(((struct s_1400552e0_1 *)(v9)));
                    v10 = *(uint32_u *)(v9->f0x360_64 + 1);
                    v6 = v6 + (((v10 & 0x30) != 16) & ((v10 & 0xc) != 4));
                    v8 = v8 + 8;
                } while (v7 != v8);
            }
            a1->f0x958_64 = sub_144e74610(a1);
            if (v6 != a1->f0x964_32 || a1->f0x978_8 == 1) {
                qsort(v5, (int64_t)(int32_t)a1->f0x840_32, 8, sub_1410460c0);
                a1->f0x964_32 = v6;
                a1->f0x978_8 = 0;
            }
            a1->f0x974_8 = 0;
            sub_1450e5730(((struct s_1450e5730_0 *)(local_a8)));
            *(uint32_u *)&local_a8[24] = 0x41c80000;
            v11 = (struct s_1404aefe0_0 *)sub_141775ab0(a1, ((struct s_140219d90_2 *)(local_a8)));
            if (v11 == NULL) {
                return;
            }
            a1->f0x974_8 = (uint8_t)sub_1404aefe0(v11, ((char *)((void *)a1)) + 2408, ((char *)((void *)a1)) + 2412, ((char *)((void *)a1)) + 2416);
            return;
        }
        v12 = v1;
        v13 = atomic_cas32((uint64_t)&a1->f0x8c0_32, v1, v1 + 0x10000);
        v14 = v1 == v13;
        if (v1 != v13) {
            v1 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)a1->f0x8d0_64 >> 7) & 0xffffff;
        if (v15 != 0) {
            v16 = a1->f0x8d0_64;
            v17 = v15;
            for (;;) {
                if (__builtin_expect(!!(v16 < 4294967296), 0)) {
                    pause();
                    v16 = a1->f0x8d0_64;
                } else {
                    v18 = atomic_cas64((uint64_t)&a1->f0x8d0_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v19 = v16 == v18;
                    v20 = v19 ? v16 : v18;
                    if (v16 == v20) goto L_b17;
                    v16 = v20;
                }
                if (v17 == 1) break;
                v17 = v17 - 1;
            }
        }
        v21 = a1->f0x8d0_64;
        do {
            *(uint64_u *)local_a8 = v21;
            for (; v21 <= 4294967295; v21 = *(uint64_u *)local_a8) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 2256, 1, local_a8) != 0) goto L_b17;
            }
            v22 = atomic_cas64((uint64_t)&a1->f0x8d0_64, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
            v23 = v21 == v22;
            v21 = v23 ? v21 : v22;
        } while (*(uint64_u *)local_a8 != (uint64_t)v21);
    L_b17:
        v1 = v12;
    }
}

void sub_14245dbb0(struct s_14245dbb0_0 *a1)
{
    uint32_t v1, v2, v4, v9, v12, v17, v19;
    uint64_t v3, v5, v13;
    void *v6, *v7, *v8, *v10, *v11;
    float v14, v15, v20, v21;
    bool v16;
    int64_t v18;

    v1 = *(uint32_u *)&g_14aa31abc;
    v2 = a1->f0xf44_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        v4 = v2;
        v5 = v2;
        for (;;) {
            v6 = (void *)a1->f0xf48_64;
            v7 = ((char *)(v6)) + v3;
            v8 = ((char *)(v7)) - 12;
            v9 = *(uint32_u *)v8;
            if (v1 >= v9) {
                a1->f0xfec_32 = a1->f0xfe8_32;
                v10 = ((char *)(v7)) - 4;
                a1->f0xff0_32 = *(uint32_u *)v10;
                a1->f0xfe4_32 = *(uint32_u *)(((char *)(v7)) - 8);
                a1->f0xfe0_32 = v9;
                if (v5 != v4) {
                    v11 = ((char *)(v6)) + (uint64_t)(v4 - 1) * 12;
                    *(uint32_u *)v10 = *(uint32_u *)(((char *)(v11)) + 8);
                    *(uint64_u *)v8 = *(uint64_u *)v11;
                    v4 = a1->f0xf44_32;
                }
                v12 = v4 - 1;
                a1->f0xf44_32 = v12;
                v4 = v12;
            }
            v3 = v3 - 12;
            v13 = v5 - 1;
            if (v5 == 1) break;
            v5 = v13;
        }
    }
    v14 = a1->f0xfe8_f32;
    v15 = a1->f0xff0_f32;
    v16 = f32_unordered(v14, v15);
    if (__builtin_expect(!!(!f32_lessgreater(v14, v15) && !v16), 1)) {
        return;
    }
    v17 = a1->f0xfe0_32;
    v18 = v1 - v17;
    if (v1 < v17) {
        return;
    }
    v19 = a1->f0xfe4_32;
    if (__builtin_expect(!!(v19 == 0), 0)) {
        v20 = 1.0f;
    } else {
        v20 = f32_min_x86(1.0f, (float)v18 / (float)(int64_t)(uint64_t)v19);
    }
    v21 = a1->f0xfec_f32;
    a1->f0xfe8_f32 = f32_fma(v20, v15 - v21, v21);
    return;
}

void sub_14245dce0(struct s_14245dce0_0 *a1)
{
    uint64_t v1, v6, v8;
    double v2;
    void *v3, *v5;
    uint32_t v4;
    struct s_14245dce0_33 *v7;
    uint128_t local_48;

    v1 = sub_1451d3c40(a1->f0x8_16);
    if (v1 == 0) {
        return;
    }
    v2 = *(double_u *)v1;
    if (1.0 > v2) {
        return;
    }
    if (*(uint8_t *)(a1->f0x0_64 + 1625) != 0) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 344;
    sub_140004b40(((struct s_140004b40_0 *)(v3)));
    v4 = a1->f0x14_32;
    if (v4 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
        return;
    }
    v5 = (void *)a1->f0x18_64;
    v6 = 0;
    do {
        v7 = ((struct s_14245dce0_33 *)(*(ptr_u *)(((char *)(v5)) + (v6 << 3))));
        if (v7->f0x54_32 != 6) {
            if (v2 > -5.0 + v7->f0x80_f64) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
                return;
            }
        }
        v6 = v6 + 1;
    } while (v4 != v6);
    local_48 = 0;
    v8 = 0;
    do {
        sub_1401272f0(((struct class_146627d10 *)(*(uint64_u *)(a1->f0x18_64 + (v8 << 3)))));
        v8 = v8 + 1;
    } while (v8 < a1->f0x14_32);
    sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
    return;
}

void sub_14245ddb0(struct s_14245ddb0_0 *a1, struct s_14245ddb0_1 *a2)
{
    struct s_1401cc4a0_1 *v1;
    uint32_t v2, v3, v8, v9, v15, v18;
    uint64_t v4;
    uint128_t v5, v10, v11;
    void *v6;
    struct s_14245ddb0_33 *v7;
    struct s_14245ddb0_34 *v12;
    struct s_14245ddb0_36 *v13, *v16;
    struct s_144dd33e0_1 *v14;
    uint8_t v17, v20, v21;
    struct s_1458a4da0_0 *v19;
    uint8_t local_b8[32];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (*(uint8_t *)(*(uint64_u *)&g_14ab5cdf8 + 2425) != 1 || a1->f0x655_8 != 1) {
        if (a1->f0x5ec_32 == 0) {
            v1 = (struct s_1401cc4a0_1 *)a1->f0x388_64;
            if (v1 != NULL) {
                a2->f0x18_64 = (uint64_t)v1;
                a2->f0x10_64 = sub_14245e7d0(((struct s_1401cb9c0_0 *)(a1)), v1);
                a1->f0x388_64 = 0;
            }
        } else {
            v2 = a1->f0x5e8_32;
            v3 = a1->f0x5f0_32;
            v4 = a1->f0x5f8_64 + (uint64_t)(v3 - (v3 >= v2 ? v2 : 0)) * 24;
            v5 = *(uint128_u *)v4;
            local_48 = *(uint64_u *)(v4 + 16);
            local_38 = v5;
            sub_14245e7b0(((struct s_14245e7b0_0 *)(a2)), &local_38, &local_48);
        }
    } else {
        v6 = ((char *)((void *)a1)) + 376;
        sub_14034c8c0(local_b8, 0);
        v7 = (struct s_14245ddb0_33 *)sub_14245e740(((struct s_14245e510_0 *)(v6)), *(uint64_u *)local_b8);
        if (v7 != NULL) {
            v8 = v7->f0x10_32;
            a2->f0x10_64 = ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(2))), v8, 28)));
            v9 = v7->f0x14_32;
            a2->f0x18_64 = ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(2))), v9, 15)));
        }
    }
    if (a2->f0x18_64 == 0) {
        a2->f0x10_64 = sub_1401cb250(a1);
        sub_14245e880(a1, ((struct s_14245e880_1 *)(local_b8)), ((char *)((void *)a2)) + 16);
        v10 = *(uint128_t *)local_b8;
        local_68 = *(uint128_t *)&local_b8[16];
        local_58 = v10;
        sub_14245e7b0(((struct s_14245e7b0_0 *)(a2)), &local_58, &local_68);
        if (a2->f0x18_64 == 0) {
            a2->f0x10_64 = ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(2))), 0x2be42a81, 28)));
            sub_14245e880(a1, ((struct s_14245e880_1 *)(local_b8)), ((char *)((void *)a2)) + 16);
            v11 = *(uint128_t *)local_b8;
            local_88 = *(uint128_t *)&local_b8[16];
            local_78 = v11;
            sub_14245e7b0(((struct s_14245e7b0_0 *)(a2)), &local_78, &local_88);
        }
    }
    v12 = (struct s_14245ddb0_34 *)a2->f0x10_64;
    if (v12 == NULL) {
        return;
    }
    if ((v12->f0x18_8 & 1) != 0) {
        a2->f0x44_16 = 257;
    }
    if (v12->f0x8_32 != 0x68dcf72c) {
        return;
    }
    *(uint128_t *)local_98 = 0;
    if ((uint8_t)sub_1412df150(*(uint32_u *)(a1->f0x360_64 + 32), ((struct s_1412df150_1 *)(local_98))) == 0) {
        return;
    }
    v13 = ((struct s_1412ded60_0 *)(*(ptr_u *)local_98));
    v14 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_98[8]));
    v15 = (uint32_t)sub_144dd3460(v13, v14);
    if (v15 == 55) {
        v16 = (uint8_t)sub_144dd33e0(v13, v14, 55, 2) != 0 ? v13 : NULL;
        a2->f0x30_64 = (uint64_t)v16;
    } else if (v15 != 3) {
        v16 = (struct s_14245ddb0_36 *)a2->f0x30_64;
    } else if ((uint8_t)sub_144dd33e0(v13, v14, 3, 2) == 0) {
        v16 = NULL;
        a2->f0x30_64 = (uint64_t)v16;
    } else {
        if (v13 == NULL) {
            v16 = NULL;
        } else {
            *(uint128_t *)local_b8 = 0;
            if ((uint8_t)sub_1412dee30(v13, ((struct s_1412df150_1 *)(local_b8)), &local_b8[24]) == 0) {
                v16 = NULL;
            } else {
                v17 = v13->f0x6_8;
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    v18 = v13->f0x1_32 & 3;
                    if (__builtin_expect(!!(v18 == 1), 0)) {
                        v19 = ((struct s_140beefd0_0 *)(*(ptr_u *)local_b8));
                        sub_1458a4da0(((struct s_140beefd0_0 *)((uint8_t)sub_144dd33e0(v19, ((struct s_144dd3390_0 *)(*(uint64_u *)&local_b8[8])), 1, 2) != 0 ? (uint64_t)v19 : 0)));
                    } else {
                        v20 = v13->f0x5_8;
                        if (__builtin_expect(!!(v20 >= v17), 1)) {
                            v21 = 0;
                        } else {
                            v21 = v20;
                        }
                        *(uint8_t *)(((char *)((void *)v13)) + v21 + 7) = *(uint8_t *)&local_b8[24];
                        v13->f0x5_8 = (uint8_t)(v21 + 1) % v17;
                    }
                }
                v16 = ((struct s_1412ded60_0 *)(*(ptr_u *)local_b8));
                if (__builtin_expect(!!((uint8_t)sub_144dd33e0(v16, ((struct s_144dd3390_0 *)(*(uint64_u *)&local_b8[8])), 55, 2) == 0), 0)) {
                    v16 = NULL;
                }
            }
        }
        a2->f0x30_64 = (uint64_t)v16;
    }
    if (v16 != NULL) {
        *(uint64_u *)&local_b8[24] = ((uint64_u)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(2))), 0xe6c6ca55, 28)));
        sub_14245e880(a1, ((struct s_14245e880_1 *)(local_b8)), &local_b8[24]);
        a2->f0x28_64 = *(uint64_u *)local_b8;
    }
    return;
}

void *sub_14245e150(struct s_14245e150_0 *a1, struct s_14245e150_1 *a2)
{
    struct s_14245e150_32 *v1;
    void *v2, *v5, *v8;
    uint32_t v3, v6, v7;
    uint64_t v4;

    if ((uint8_t)sub_141168860(a1, a2) == 0) {
        return NULL;
    }
    v1 = (struct s_14245e150_32 *)sub_1411741b0(a2->f0x8_32);
    if (v1 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_1411b0a90(v1, a1, a2) != 0) {
        v2 = ((char *)((void *)a1)) + 344;
        sub_140004b40(((struct s_140004b40_0 *)(v2)));
        v3 = a1->f0x14_32;
        if (v3 != a1->f0x10_32) {
            v4 = v3;
            v5 = (void *)a1->f0x18_64;
        } else {
            v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
            if (v6 < 33) {
                v7 = v3;
                v5 = ((char *)((void *)a1)) + 32;
            } else {
                v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
                v7 = a1->f0x14_32;
            }
            if (v7 != 0) {
                memcpy(v5, ((void *)(a1->f0x18_64)), (uint64_t)v7 << 3);
            }
            v8 = (void *)a1->f0x18_64;
            if (((v8 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v8)) == 0) {
                sub_144d9c130(((uint64_t)(v8)));
            }
            a1->f0x18_64 = (uint64_t)v5;
            a1->f0x10_32 = v6;
            v4 = a1->f0x14_32;
        }
        a1->f0x14_32 = v4 + 1;
        *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3)) = v1;
        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(v2, __noarg);
        return (void *)v1;
    }
    sub_140807af0(v1);
    VCALL(v1, 0)(v1, 1);
    return NULL;
}

void sub_14245e260(struct s_14245e260_0 *a1, struct s_14245e260_1 *a2)
{
    void *v1;
    struct s_14245e260_34 *v2;
    uint64_t local_28;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)&g_14ab5cdf8 + 2425) == 1 && a1->f0x655_8 == 1), 0)) {
        v1 = ((char *)((void *)a1)) + 376;
        sub_14034c8c0(&local_28, 0);
        v2 = (struct s_14245e260_34 *)sub_14245e600(((struct s_14245e510_0 *)(v1)), local_28);
        if (v2 == NULL) {
            return;
        }
        a2->f0x128_32 = v2->f0x10_32;
        a2->f0x12c_32 = v2->f0x14_32;
        a2->f0x130_32 = v2->f0x18_32;
        a2->f0x120_8 = 1;
    }
    a2->f0x11c_32 = *(uint32_u *)(a1->f0x360_64 + 16);
    return;
}

void sub_14245e300(struct s_144eddd10_0 *a1, void *a2)
{
    struct s_14245e300_32 *v1;
    uint128_t v2;

    if (a2 != NULL) {
        v1 = (struct s_14245e300_32 *)sub_141168b80(a1);
        if (v1 != NULL) {
            v2 = sub_1401179a0(((struct s_1401179a0_0 *)(((char *)(a2)) + 16)));
            if (as_f64((uint64_t)v2) > v1->f0x80_f64) {
                sub_1411b0ae0(v1, v2); return;
            }
        }
    }
    return;
}

void sub_14245e350(struct s_140074680_0 *a1, struct s_14245e350_1 *a2)
{
    struct s_14245e350_32 *v1;
    double v2, v5, v10, v11;
    struct s_14245e350_33 *v3;
    uint128_t v4, v6, v7, v8, v13;
    uint64_t v9;
    void *v12;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_14245e350_32 *)sub_141168b80(a1);
    v2 = a2->f0x90_f64;
    v3 = (struct s_14245e350_33 *)sub_145103030(a1);
    if (v3 == NULL) {
        v4 = (uint128_t)as_u64(v2);
    } else {
        v5 = (double)(int32_t)v3->f0x37c_32 * 0.001;
        if (!(v5 > 0.0)) {
            v6 = sub_1401179a0(((struct s_1401179a0_0 *)(v3)));
        } else {
            v7 = ((struct class_1461da120 *)((struct class_1461da120 *)v3))->vf18();
            v8 = sub_1401179a0(((struct s_1401179a0_0 *)(v3)));
            v6 = insert128(v8, as_u64(as_f64((uint64_t)v8) + (v5 - as_f64((uint64_t)v7))), 0, 64);
        }
        v4 = (uint128_t)as_u64(f64_max_x86(v2, as_f64((uint64_t)v6)));
    }
    v9 = ((uint64_t)(sub_140074680(a1)));
    if (v9 != 0) {
        v4 = insert128(v4, as_u64(f64_max_x86(as_f64((uint64_t)v4), as_f64((uint64_t)sub_1401179a0(((struct s_1401179a0_0 *)(v9 + 16)))))), 0, 64);
    }
    v10 = a2->f0x90_f64;
    v11 = as_f64((uint64_t)v4) - v10;
    if (v11 > 0.0) {
        v12 = ((char *)((void *)a2)) + 16;
        if (v1 == NULL) {
            v13 = (uint128_t)as_u64(v10);
        } else {
            sub_1411b0ae0(v1, insert128(v4, as_u64(v11 + v1->f0x80_f64), 0, 64));
            v13 = a2->f0x90_64;
        }
        sub_1411b0ae0(((struct s_140807af0_0 *)(v12)), insert128(v13, as_u64(as_f64((uint64_t)v13) + v11), 0, 64)); return;
    }
    return;
}

void sub_14245e480(struct s_14080ce30_0 *a1, struct s_14245e480_1 *a2)
{
    struct s_14245e480_32 *v1;
    uint128_t v2, v4;
    struct s_14245e480_33 *v3;
    struct s_14245e480_34 *v5;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_14245e480_32 *)((void * (*)(FD_ANYARGS))sub_141168b80)(a1,   &v2);
    if (v1 == NULL) {
        return;
    }
    v3 = (struct s_14245e480_33 *)a2->f0xa8_64;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        v4 = 0;
    } else {
        v4 = insert128(v2, as_u64((double)(int32_t)v3->f0x1c_32 * 0.001), 0, 64);
    }
    sub_1411b0ae0(v1, insert128(v4, as_u64(as_f64((uint64_t)v4) + v1->f0x80_f64), 0, 64));
    v5 = (struct s_14245e480_34 *)sub_141f75430(a1);
    if (v5 != NULL) {
        sub_1411b0ae0(((struct s_140807af0_0 *)(((char *)((void *)v5)) + 16)), insert128(v4, as_u64(as_f64((uint64_t)v4) + v5->f0x90_f64), 0, 64)); return;
    }
    return;
}

void *sub_14245e510(struct s_14245e510_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2, *v6, *v7;
    uint64_t v3, v5, v8;
    struct s_14245e510_32 *v4;

    v1 = (uint32_t)sub_14245e5a0(a1->f0x0_64, ((struct s_1400095e0_32 *)(a1->f0x8_64)), a2);
    if (v1 == -1) {
        v2 = NULL;
    } else {
        v3 = (uint64_t)v1 + 1;
        do {
            v4 = (struct s_14245e510_32 *)a1->f0x8_64;
            if (v3 >= v4->f0x4_32) {
                return NULL;
            }
            v5 = v3 << 3;
            v6 = *(ptr_u *)(v4->f0x8_64 + v5);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 1)   != 0) {
                return NULL;
            }
            v7 = *(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + 8) + v5);
            v8 = VCALL(v7, 1)(v7, 3);
            v3 = v3 + 1;
        } while ((uint8_t)v8 == 0);
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + 8) + (v3 << 3) - 8);
    }
    return v2;
}

int32_t sub_14245e5a0(uint64_t a1, struct s_14245e5a0_1 *a2, uint64_t a3)
{
    uint32_t v1, v6, v7;
    int32_t v2;
    void *v3;
    uint64_t v4, v5;

    if (a2 == NULL) {
        return 0xffffffff;
    }
    v1 = a2->f0x4_32;
    v2 = v1 - 1;
    if (v2 < 0) {
        return 0xffffffff;
    }
    v3 = (void *)a2->f0x8_64;
    v4 = (uint32_t)v2;
    v5 = 0;
    do {
        v6 = (uint32_t)(v4 + v5) >> 1;
        if (*(uint32_u *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)v6 << 3)) + 8) + a1 <= a3) {
            v7 = v6 + 1;
            if (v7 < v1 && *(uint32_u *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)v7 << 3)) + 8) + a1 > a3) {
                return v6;
            }
            v5 = v7;
        } else {
            v4 = v6 - 1;
        }
    } while ((int32_t)v5 <= (int32_t)v4);
    return 0xffffffff;
}

void *sub_14245e600(struct s_14245e600_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2, *v6, *v7;
    uint64_t v3, v5, v8;
    struct s_14245e600_32 *v4;

    v1 = (uint32_t)sub_14245e5a0(a1->f0x0_64, ((struct s_1400095e0_32 *)(a1->f0x8_64)), a2);
    if (v1 == -1) {
        v2 = NULL;
    } else {
        v3 = (uint64_t)v1 + 1;
        do {
            v4 = (struct s_14245e600_32 *)a1->f0x8_64;
            if (v3 >= v4->f0x4_32) {
                return NULL;
            }
            v5 = v3 << 3;
            v6 = *(ptr_u *)(v4->f0x8_64 + v5);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 1)   != 0) {
                return NULL;
            }
            v7 = *(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + 8) + v5);
            v8 = VCALL(v7, 1)(v7, 2);
            v3 = v3 + 1;
        } while ((uint8_t)v8 == 0);
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + 8) + (v3 << 3) - 8);
    }
    return v2;
}

int8_t sub_14245e690(struct s_144eddc50_0 *a1, void *a2)
{
    struct s_14245e690_32 *v1;
    uint128_t v2;

    v1 = (struct s_14245e690_32 *)sub_144eddc00(a1);
    if (v1 == NULL) {
        v2 = *(uint64_u *)a2;
    } else {
        v2 = sub_140e0f8e0(*(uint32_u *)(v1->f0xa8_64 + 28), v1->f0x3d0_64);
        *(uint64_u *)a2 = v2;
    }
    return as_f64((uint64_t)v2) >= 0.0;
}

int8_t sub_14245e6e0(struct s_14245e6e0_0 *a1, uint32_t a2, uint32_t a3)
{
    if (a2 != -1) {
        if (a3 != -1) {
            if ((int32_t)(a2 - f64_to_i32_trunc(a1->f0x20_f64 * 1000.0)) >= 251) {
                *(uint128_u *)&a1->f0x48_64 = v_fmul64x2(v_sitof32to64x2((uint64_t)insert128((uint128_t)a2, a3, 32, 32)), u128(0x3f50624dd2f1a9fc, 0x3f50624dd2f1a9fc));
            }
        }
    }
    return a1->f0x50_f64 > a1->f0x48_f64;
}

void *sub_14245e740(struct s_14245e740_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2, *v6;
    uint64_t v3, v5;
    struct s_14245e740_32 *v4;

    v1 = (uint32_t)sub_14245e5a0(a1->f0x0_64, ((struct s_1400095e0_32 *)(a1->f0x8_64)), a2);
    if (v1 == -1) {
        v2 = NULL;
    } else {
        v3 = v1;
        for (;;) {
            v4 = (struct s_14245e740_32 *)a1->f0x8_64;
            v5 = v3 + 1;
            if (v5 >= v4->f0x4_32) {
                return NULL;
            }
            v6 = *(ptr_u *)(v4->f0x8_64 + (v3 << 3) + 8);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 1)   == 0) {
                v3 = v5;
            } else {
                break;
            }
        }
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + 8) + (v5 << 3));
    }
    return v2;
}

void sub_14245e7b0(struct s_14245e7b0_0 *a1, void *a2, void *a3)
{
    uint128_t v1;

    v1 = *(uint128_u *)a2;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = v_shuffle32x4(v1, v1, 2, 3, 0, 1);
    a1->f0x46_32 = *(uint32_u *)a3;
    return;
}

uint64_t sub_14245e7d0(struct s_14245e7d0_0 *a1, struct s_1401cc4a0_1 *a2)
{
    int32_t v1, v5;
    void *v2, *v8;
    int64_t v3, v9;
    struct s_14245e7d0_32 *v4;
    struct s_14245f180_0 *v6;
    uint32_t v7;

    v1 = a1->f0x3c0_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)a1->f0x3b8_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_14245e7d0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v5 = v1;
            break;
        }
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0;
        }
    }
    for (;;) {
        v6 = (struct s_14245f180_0 *)v4->f0x8_64;
        if (v6 != NULL) {
            if ((uint8_t)sub_14245f180(v6, a2) != 0) {
                v7 = v4->f0x0_32;
                return ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(2))), v7, 28)));
            }
            v5 = a1->f0x3c0_32;
        }
        v4 = (struct s_14245e7d0_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v8 = (void *)a1->f0x3b8_64;
        v9 = (int32_t)v3;
        do {
            v3 = v9 + 1;
            if (v3 >= v5) {
                return 0;
            }
            v4 = ((struct s_14245e7d0_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) + 8)));
            v9 = v3;
        } while (v4 == NULL);
    }
}

void sub_14245e880(struct s_14245e880_0 *a1, struct s_14245e880_1 *a2, void *a3)
{
    struct s_14245e880_32 *v1, *v12;
    uint32_t v2, v4, v5, v7, v8, v11, v13;
    uint64_t v3, v6, v10, v16, v19;
    struct s_14245e880_34 *v9;
    struct s_1401cc3e0_0 *v14;
    struct s_14245e880_33 *v15;
    void *v17, *v18;
    struct s_14245e880_35 *v20;
    struct s_14245e880_36 *v21;
    uint128_t v22;
    uint8_t local_78[16];
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[24];
    uint32_t local_44;

    v1 = ((struct s_1401cba40_2 *)(*(ptr_u *)a3));
    if (v1 == NULL) {
        sub_140784570(((struct s_140784570_0 *)(a2))); return;
    }
    v2 = a1->f0x630_32;
    if (v2 == 0) {
        if (v1->f0x8_32 == 0xf2e0deb8) {
            v3 = sub_14245ec80(((struct s_14245ec80_0 *)(*(uint64_u *)&g_14ab5cdf8)));
            v1 = ((struct s_1401cba40_2 *)(*(ptr_u *)a3));
            if (v3 != 0) goto L_b3;
        }
        sub_140784570(((struct s_140784570_0 *)(a2)));
        sub_14245eef0(((struct s_14245eef0_0 *)(a1)), &local_64, v1->f0x8_32);
        if (*(uint32_u *)(*(uint64_u *)a3 + 8) == 0xc72d510d && local_64 == 0) {
            *(uint64_u *)a3 = ((uint64_u)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(2))), 0x949f37d0, 28)));
        }
        *(uint128_t *)local_78 = 0;
        sub_144fd9dd0(local_60, sub_14023cb90());
        sub_14245efc0(((void *)(a1->f0x3b8_64)), a1->f0x3c0_32, ((struct s_140003fc0_0 *)(local_78)), ((struct s_1401cba40_2 *)(*(uint64_u *)a3)));
        sub_144fd9d80(*(uint64_u *)local_60);
        v4 = *(uint32_u *)&local_78[4];
        if (v4 == 0) {
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)a3 + 16))), &local_44);
            v5 = local_44;
            v6 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v5, 28)));
            *(uint64_u *)a3 = v6;
            if (v6 != 0) {
                sub_144fd9dd0(local_60, sub_14023cb90());
                sub_14245efc0(((void *)(a1->f0x3b8_64)), a1->f0x3c0_32, ((struct s_140003fc0_0 *)(local_78)), ((struct s_1401cba40_2 *)(*(uint64_u *)a3)));
                sub_144fd9d80(*(uint64_u *)local_60);
                v7 = *(uint32_u *)&local_78[4];
                if (v7 != 0) {
                    v8 = v7;
                    goto L_b13;
                }
            }
            v9 = (struct s_14245e880_34 *)sub_14133b240();
            if (v9 == NULL) goto L_b40;
            if (v9->f0x5_8 == 0) goto L_b40;
            v10 = 0;
            do {
                sub_144dd3330(((void *)(*(uint32_u *)(((char *)((void *)v9)) + (v10 << 2) + 8))), &local_68);
                v11 = local_68;
                v12 = (struct s_14245e880_32 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v11, 28);
                if (v12 == NULL || (v12->f0x18_8 & 1) == 0) goto continue_b30;
                sub_144fd9dd0(local_60, sub_14023cb90());
                sub_14245efc0(((void *)(a1->f0x3b8_64)), a1->f0x3c0_32, ((struct s_140003fc0_0 *)(local_78)), v12);
                v13 = *(uint32_u *)&local_78[4];
                if (v13 != 0) {
                    *(ptr_u *)a3 = v12;
                    sub_144fd9d80(*(uint64_u *)local_60);
                    v8 = v13;
                    goto L_b13;
                }
                sub_144fd9d80(*(uint64_u *)local_60);
            continue_b30:
                v10 = v10 + 1;
            } while (v10 < v9->f0x5_8);
            goto L_b40;
        }
        v8 = v4;
    L_b13:
        if ((uint8_t)sub_140f3d4f0(((struct s_1401cb250_33 *)(a1->f0x360_64)), a1->f0x64f_8, ((struct s_1401cba40_2 *)(*(uint64_u *)a3))) != 0) {
            v14 = (struct s_1401cc3e0_0 *)sub_140d6aea0(a1, ((struct s_1401cba40_2 *)(*(uint64_u *)a3)));
            if (v14 != NULL) {
                v15 = (struct s_14245e880_33 *)sub_1401cc3e0(v14);
                if (v15 != NULL) {
                    v16 = v15->f0x8_64;
                    if (v16 != 0) {
                        v17 = *(ptr_u *)&local_78[8];
                        v18 = v17;
                        v19 = 0;
                        while (*(uint64_u *)v18 != v16) {
                            v19 = v19 + 1;
                            if (v8 == v19) goto L_b36;
                            v18 = ((char *)(v18)) + 24;
                        }
                        v20 = ((struct s_140001830_35 *)(((char *)(v17)) + (uint64_t)(((uint32_t)v19 + 1) % v8) * 24));
                        goto L_b35;
                    }
                }
                if ((uint8_t)sub_141be0d70(((struct s_1401cb250_33 *)(a1->f0x360_64)), *(uint64_u *)a3) != 0) goto L_b36;
                v20 = ((struct s_140001830_35 *)(*(ptr_u *)&local_78[8]));
            L_b35:
                a2->f0x10_64 = v20->f0x10_64;
                *(uint128_u *)a2 = *(uint128_u *)v20;
            }
        }
    L_b36:
        if (a2->f0x0_64 == 0) {
            if (v8 == 1) {
                v21 = ((struct s_140001830_35 *)(*(ptr_u *)&local_78[8]));
                a2->f0x10_64 = v21->f0x10_64;
                *(uint128_u *)a2 = *(uint128_u *)v21;
                a2->f0x8_64 = *(uint64_u *)a3;
                sub_144d9c130(((uint64_t)(v21)));
                return;
            }
            sub_141140970(a1, ((struct s_140064f50_2 *)(local_60)), ((struct s_1401cba40_2 *)(*(uint64_u *)a3)), ((struct s_1400095e0_32 *)(local_78)));
            v22 = *(uint128_u *)local_60;
            a2->f0x10_64 = *(uint64_u *)&local_60[16];
            *(uint128_u *)a2 = v22;
        }
    L_b40:
        v21 = ((struct s_140001830_35 *)(*(ptr_u *)&local_78[8]));
        a2->f0x8_64 = *(uint64_u *)a3;
        if (v21 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v21)));
        return;
    }
    v3 = ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(2))), v2, 15)));
    a1->f0x630_32 = 0;
    v1 = ((struct s_1401cba40_2 *)(*(ptr_u *)a3));
L_b3:
    sub_14245ec40(a2, v3, v1, 0, 0, 0, 0);
    return;
}

struct s_14245ec40_0 *sub_14245ec40(struct s_14245ec40_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v3;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    a1->f0x0_64 = a2;
    a1->f0x8_64 = (uint64_t)a3;
    a1->f0x10_32 = insert128(insert128(insert128((uint128_t)(uint32_t)a4, v3, 8, 8), v2, 16, 8), v1, 24, 8);
    return a1;
}

uint64_t sub_14245ec80(struct s_14245ec80_0 *a1)
{
    struct s_141140bb0_0 *v1;
    uint32_t v2, v3, v4, v5, v10, v20, v21, v22, v23, v24, v25;
    uint64_t v6, v7, v8, v11, v12, v14;
    void *v9, *v13;
    uint16_t v15;
    int64_t v16;
    int32_t v17, v18, v19;
    uint64_t local_48;

    if (sub_14245f0f0(((struct s_1401cba40_32 *)(a1)), 0xf2e0deb8) == 0) {
        return 0;
    }
    v1 = (struct s_141140bb0_0 *)sub_14245b130(((struct s_14086eb70_0 *)(a1)), 0xf2e0deb8);
    if (v1 == NULL) {
        return 0;
    }
    if (a1->f0x88c_32 != 0) {
        v2 = a1->f0x888_32;
        v3 = v2 + (uint64_t)a1->f0x894_32 - 1;
        v4 = *(uint32_u *)*(uint64_u *)(a1->f0x898_64 + ((uint64_t)(v3 - (v3 >= v2 ? v2 : 0)) << 3));
        return ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(2))), v4, 15)));
    }
    v5 = a1->f0x87c_32;
    if (v5 == 0) {
        return 0;
    }
    local_48 = (uint64_t)v1;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = NULL;
    v10 = v5;
    do {
        v11 = a1->f0x880_64 + (v6 << 3);
        if ((*(uint8_t *)(v11 + 4) & 1) == 0) goto continue_b16;
        v12 = (uint32_t)v7;
        if ((uint32_t)v7 != (uint32_t)v8) {
            v13 = v9;
        } else {
            v8 = ((uint32_t)v7 < 2 ? 1 : (uint32_t)v7 >> 1) + (uint32_t)v7;
            v13 = (void *)sub_144d9c140(8, v8 << 3);
            if ((uint32_t)v7 != 0) {
                memcpy(v13, v9, v12 << 3);
            }
            if (v9 != NULL) {
                sub_144d9c130(((uint64_t)(v9)));
            }
        }
        *(uint64_u *)(((char *)(v13)) + (v12 << 3)) = v11;
        v10 = a1->f0x87c_32;
        v7 = (uint32_t)v7 + 1;
        v9 = v13;
    continue_b16:
        v6 = v6 + 1;
    } while (v6 < v10);
    if ((uint32_t)v7 == 0) {
        if (v9 == NULL) {
            return 0;
        }
        v14 = 0;
    } else if ((uint32_t)v7 != 1) {
        v15 = a1->f0x8da_16;
        v16 = (uint32_t)v7;
        v17 = (uint32_t)v7 - f32_to_i32_trunc(*(float_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x948_8 << 2) + 2364));
        v18 = f32_to_i32_trunc((float)v16 * 0.5f);
        v19 = v17 <= v18 ? v18 : v17;
        v20 = a1->f0x8d8_32;
        a1->f0x8d8_16 = v15;
        v21 = (v20 << 5) ^ v20;
        v22 = ((uint32_t)v15 >> 1) ^ v15 ^ v21 ^ ((v21 & 0xffff) >> 3);
        a1->f0x8da_16 = v22;
        v23 = (v22 & 0xffff) % (((uint32_t)(v7 - 1) & 0xffff) + 1);
        for (;;) {
            v24 = *(uint32_u *)*(uint64_u *)(((char *)(v9)) + ((uint64_t)(v23 % (uint32_t)v7) << 3));
            v14 = ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(2))), v24, 15)));
            if ((uint8_t)sub_141140bb0(v1, ((void *)(v14)), (uint32_t)v19) == 0) break;
            if ((uint32_t)v16 == 1) {
                v14 = 0;
                sub_144d9c130(((uint64_t)(v9)));
                return v14;
            }
            v23 = v23 + 1;
            v16 = (uint32_t)v16 - 1;
        }
    } else {
        v25 = *(uint32_u *)*(uint64_u *)v9;
        v14 = ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(2))), v25, 15)));
    }
    sub_144d9c130(((uint64_t)(v9)));
    return v14;
}

void sub_14245eef0(struct s_14245eef0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_14245eef0_32 *v2;

    *(uint32_u *)a2 = 0;
    v1 = a1->f0x628_32;
    if (v1 != 0) {
        *(uint32_u *)a2 = v1;
        a1->f0x628_32 = 0;
        return;
    }
    if (a3 != 0xc72d510d) {
        return;
    }
    v2 = ((struct s_14245eef0_16 *)(*(ptr_u *)(*(uint64_u *)&g_14ab45eb8 + (uint64_t)*(uint32_u *)(g_14ab46190 + ((uint64_t)(*(float_u *)&g_14ab46198 > 0.5f) << 2)) * 56 + 40)));
    if (v2->f0x20_f32 > 0.5f) {
        *(uint32_u *)a2 = 0xd61bde01;
        return;
    }
    if (v2->f0x18_f32 > 0.0f) {
        *(uint32_u *)a2 = 0x54a69840;
        return;
    }
    if (*(uint32_u *)&g_14ab5cdd0 - 19 >= 0xfffffff3) {
        if (v2->f0x4_f32 > 0.6f) {
            *(uint32_u *)a2 = 0x47ae791a;
            return;
        }
    }
    if (*(float_u *)&g_149aacaf0 > 0.5f) {
        *(uint32_u *)a2 = 0x35369828;
    }
    return;
}

void sub_14245efc0(void *a1, uint32_t a2, struct s_141d29560_1 *a3, struct s_1401cba40_2 *a4)
{
    struct s_14245f090_0 *v1;

    if (a4 != NULL) {
        v1 = (struct s_14245f090_0 *)sub_1401cba40(a1, a2, a4);
        if (v1 != NULL) {
            sub_14245f090(v1, a3); return;
        }
    }
    return;
}

void *sub_14245f000(struct s_14245f000_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v7, v8, v9, v11, v12;
    void *v2, *v4;
    struct s_141140c40_1 *v10;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = v1 - 1;
        for (;;) {
            v4 = (void *)a1->f0x20_64;
            v5 = a1->f0x10_32;
            if (v3 == -1) {
                v6 = v5 + (uint64_t)a1->f0x1c_32 - 1;
                v7 = v6;
                v8 = v6 >= v5 ? v5 : 0;
                break;
            }
            v9 = a1->f0x18_32;
            v2 = *(ptr_u *)(((char *)(v4)) + ((uint64_t)(v9 - (v3 + v9 < v5 ? 0 : v5) + v3) << 3));
            v10 = ((struct s_1401774e0_33 *)(*(ptr_u *)v2));
            if (v10 == NULL) {
                return v2;
            }
            if ((uint8_t)sub_141140c40(a1, v10, a2) == 0) {
                v11 = v3 + a1->f0x18_32;
                v12 = a1->f0x10_32;
                v7 = v11;
                v8 = v11 >= v12 ? v12 : 0;
                v4 = (void *)a1->f0x20_64;
                break;
            }
            v3 = v3 - 1;
        }
        v2 = *(ptr_u *)(((char *)(v4)) + ((uint64_t)(v7 - v8) << 3));
    }
    return v2;
}

void sub_14245f090(struct s_14245f090_0 *a1, struct s_141d29560_1 *a2)
{
    int32_t v1, v4;
    uint64_t v2, v3;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    do {
        if (a1->f0x20_8 != 1 || !((*(uint32_u *)(((char *)((void *)a1)) + (v2 >> 5 << 2) + 16) >> ((uint32_t)v2 & 0x1f)) & 1)) {
            sub_141d29560(((struct s_141d29560_0 *)(a1->f0x8_64 + v3)), a2);
            v4 = a1->f0x4_32;
        }
        v2 = v2 + 1;
        v3 = v3 + 16;
    } while (v2 < v4);
    return;
}

uint64_t sub_14245f0f0(struct s_14245f0f0_0 *a1, uint32_t a2)
{
    struct s_14245f0f0_32 *v1;
    void *v2;
    uint32_t v3, v4;
    struct s_14245f0f0_33 *v5;

    v1 = (struct s_14245f0f0_32 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(2))), a2, 28);
    v2 = (void *)a1->f0x860_64;
    v3 = a1->f0x868_32;
    if (((v3 == 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    v4 = v1->f0x8_32;
    v5 = ((struct s_14245f0f0_33 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)(v4 % v3) << 3))));
    if (v5 == NULL) {
        return 0;
    }
    while (v4 != v5->f0x0_32) {
        v5 = (struct s_14245f0f0_33 *)v5->f0x10_64;
        if (v5 == NULL) {
            return 0;
        }
    }
    return v5->f0x8_64;
}

int32_t sub_14245f180(struct s_14245f180_0 *a1, struct s_1401cc4a0_1 *a2)
{
    uint64_t v1, v2, v3;

    if (a1->f0x4_32 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v3 = 0;
        do {
            v1 = sub_1401cc4a0(((void *)(a1->f0x8_64 + v2)), a2);
            if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
                return v1;
            }
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < a1->f0x4_32);
    }
    return v1;
}

void sub_14245f1d0(struct s_14245f1d0_0 *a1)
{
    void *v1;
    uint64_t v2, v3;
    struct s_14245f1d0_32 *v4;
    uint32_t v5, v6;

    v1 = ((char *)((void *)a1)) + 344;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a1->f0x14_32 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = ((struct s_1405dbe70_32 *)(*(ptr_u *)(a1->f0x18_64 + v3)));
        v5 = v4->f0x54_32;
        if (v5 == 5) goto continue_b9;
        if (v5 != 4) {
            v6 = v5;
        } else {
            if ((uint8_t)sub_1451cca70(v4->f0x50_16) != 0) goto continue_b9;
            v6 = v4->f0x54_32;
        }
        if (v6 - 2 > 3 || v4->f0x62_8 == 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_1401272f0)(*(uint64_u *)(a1->f0x18_64 + v3), 0);
        }
    continue_b9:
        v2 = v2 + 1;
    } while (v2 < a1->f0x14_32);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_14245f260(struct s_14245f260_0 *a1)
{
    a1->f0x97b_8 = 1;
    return;
}

struct s_14245f270_0 *sub_14245f270(struct s_14245f270_0 *a1)
{
    sub_1409b2ef0(a1);
    a1->f0x8_32 = 4;
    return a1;
}

void sub_14245f290(struct s_14245f290_0 *a1, struct s_14245f290_1 *a2, struct s_14245f290_2 *a3)
{
    void *v1, *v28;
    uint32_t v2, v3, v6, v7, v14, v15, v18, v19, v41, v43, v45;
    bool v4, v22, v42, v47, v51;
    struct s_14245f290_33 *v5;
    uint8_t v8, v23, v24, v25, v26, v27, v38;
    uint64_t v9, v10, v12, v39, v40;
    uint128_t v11, v29, v30, v31, v32, v33, v34, v36;
    struct s_14245f290_34 *v13;
    struct s_14245f290_35 *v16;
    uint16_t v17, v21;
    int16_t v20;
    float v35;
    struct s_14245f290_36 *v37;
    int64_t v44, v46, v48, v49, v50;
    uint8_t local_102;
    uint8_t local_101;
    uint8_t local_100[24];
    uint128_t local_e8;

    a2->f0x6_64 = 0;
    a2->f0x0_64 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144da2920(a1->f0x61c_32) != 0), 0)) {
        return;
    }
    if (a3->f0x2e_8 == 0) {
        if (__builtin_expect(!!((*(uint32_u *)(a1->f0x360_64 + 1) & 0xc) == 4), 0)) {
            return;
        }
    }
    if (a3->f0x2d_8 == 0) {
        if ((*(uint32_u *)(a1->f0x360_64 + 1) & 0x30) == 16) {
            return;
        }
    }
    sub_14555dcb0(a3);
    v1 = ((char *)((void *)a3)) + 64;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) == 0) {
        return;
    }
    *(ptr_u *)&local_100[8] = a2;
    v2 = a1->f0x338_32;
    for (;;) {
    continue_b7:
        if (__builtin_expect(!!((v2 & 0x1ff0000) == 0), 1)) {
            v3 = atomic_cas32((uint64_t)&a1->f0x338_32, v2, v2 + 1);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = ((struct s_140219d90_33 *)(*(ptr_u *)&local_100[8]));
            v6 = a1->f0x354_32;
            v7 = v5->f0x8_32;
            v8 = v5->f0xc_8;
            v9 = v5->f0x0_64;
            local_101 = v5->f0xd_8;
            local_102 = v8;
            *(uint64_u *)&local_100[16] = v9;
            if (v6 != 0) {
                v10 = 0;
                v11 = v7;
                do {
                    v12 = v10 << 3;
                    v13 = ((struct s_140219d90_34 *)(*(ptr_u *)(a1->f0x358_64 + v12)));
                    if (v13 == NULL) goto continue_b43;
                    v14 = v13->f0x388_32;
                    v15 = *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)(v14 >> 5) << 2) + 28);
                    if ((v15 >> (v14 & 0x1f)) & 1 || (uint64_t)v13 == a3->f0x20_64) goto continue_b43;
                    v16 = (struct s_14245f290_35 *)VCALL(v13, 6)(v13, v15);
                    if (v16 == NULL) {
                        v17 = 0xffff;
                        v18 = 0xfffc0000;
                    } else {
                        v19 = v16->f0xaf4_32;
                        v17 = v19;
                        v18 = v19 & 0xffff0000;
                    }
                    v20 = a3->f0x50_16;
                    v21 = a3->f0x52_16;
                    v22 = v17 == (uint16_t)v20;
                    v23 = (uint16_t)((v18 >> 16) ^ v21) < 4;
                    if (!v22 && a3->f0x31_8 != 0) goto continue_b43;
                    if ((uint8_t)sub_144d9d7a0((uint16_t)v20, v21) == 0) {
                        v24 = 0;
                    } else if (a3->f0x2f_8 != 1) {
                        v24 = 0;
                    } else {
                        v25 = v22 & v23;
                        if (((~local_101 | v25) & 1) == 0 || (!v22 && (local_102 & 1) != 0)) goto continue_b43;
                        v26 = local_101;
                        v27 = local_102;
                        local_101 = v26 | v25;
                        local_102 = v27 | v22;
                        v24 = (((v17 != (uint16_t)v20) | v27) & ((v25 ^ 1) | v26)) ^ 1;
                    }
                    v28 = *(ptr_u *)(a1->f0x358_64 + v12);
                    VCALL(v28, 8)(v28, &local_e8);
                    v29 = v_fsub32x4(*(uint128_t *)v1, local_e8);
                    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    v33 = rsqrtps(v32);
                    v34 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32);
                    v35 = as_f32((uint32_t)sub_140f1d010(((struct s_140f1d010_0 *)(*(uint64_u *)(a1->f0x358_64 + v12))), v34));
                    v36 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= 99.0f + v35) & as_u128(exp2f(0.1660964f * v35));
                    if ((v24 & 1) == 0) {
                        if (((uint8_t)(v_fcmp_olt32x4(v11, v36) & v_fcmp_olt32x4(v34, (uint128_t)a3->f0x18_32)) & 1) == 0) goto continue_b43;
                    }
                    *(uint64_u *)&local_100[16] = *(uint64_u *)(a1->f0x358_64 + v12);
                    v11 = v36;
                continue_b43:
                    v10 = v10 + 1;
                } while (v10 < a1->f0x354_32);
                v7 = v11;
            }
            v37 = ((struct s_140219d90_33 *)(*(ptr_u *)&local_100[8]));
            v38 = local_102;
            v39 = *(uint64_u *)&local_100[16];
            v37->f0xd_8 = local_101;
            v37->f0xc_8 = v38;
            v37->f0x8_32 = v7;
            v37->f0x0_64 = v39;
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 824)));
            break;
        }
        v40 = v2;
        v41 = atomic_cas32((uint64_t)&a1->f0x338_32, v2, v2 + 256);
        v42 = v2 == v41;
        if (__builtin_expect(!!(v2 != v41), 1)) {
            v2 = v42 ? v40 : (uint64_t)v41;
            continue;
        }
        v43 = ((uint32_t)a1->f0x340_64 >> 7) & 0xffffff;
        v44 = a1->f0x340_64;
        v45 = v43;
        while (v45 != 0) {
            if (__builtin_expect(!!(v44 < 4294967296), 0)) {
                pause();
                v44 = a1->f0x340_64;
            } else {
                v46 = atomic_cas64((uint64_t)&a1->f0x340_64, (uint64_t)v44, (uint64_t)(v44 + -4294967296));
                v47 = v44 == v46;
                v48 = v47 ? v44 : v46;
                if (v44 == v48) {
                    v2 = v40;
                    goto continue_b7;
                }
                v44 = v48;
            }
            v45 = v45 - 1;
        }
        v49 = a1->f0x340_64;
        do {
            *(uint64_u *)local_100 = v49;
            for (; v49 <= 4294967295; v49 = *(uint64_u *)local_100) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 832, 1, local_100) != 0) {
                    v2 = v40;
                    goto continue_b7;
                }
            }
            v50 = atomic_cas64((uint64_t)&a1->f0x340_64, (uint64_t)v49, (uint64_t)(v49 + -4294967296));
            v51 = v49 == v50;
            v49 = v51 ? v49 : v50;
        } while (*(uint64_u *)local_100 != (uint64_t)v49);
        v2 = v40;
    }
    return;
}

void sub_14245f6e0(struct s_14245f6e0_0 *a1, struct s_14245f6e0_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26,
        v27, v28, v29, v46, v47, v51, v52;
    void *v2, *v9, *v12, *v25, *v40, *v41, *v43, *v44, *v45, *v49;
    uint64_t v5, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v48;
    uint8_t v7;
    uint128_t v10, v50;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint64_u *)a3;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = ((uint32_t)v5 >> 7) & v6;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 272;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = ((char *)(v9)) + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint64_u *)(((char *)(v12)) + (v14 << 4)) != v5) goto continue_14245f784;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b30;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b30:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_14245f784:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v22 = a1->f0x4_32;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v9)) + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v26 = a1->f0x0_32 << 4;
                v25 = (void *)a1->f0x8_64;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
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
        v36 = (v35 >> 4) * 272;
        v37 = sub_144d9c140(16, v36);
        a1->f0x8_64 = v37;
        a1->f0x0_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v37 + v38))) + 8) = 0x8080808080808080;
            v38 = v38 + 272;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (uint64_t)v4 * 272 + (uint64_t)v2;
            v40 = v2;
            do {
                v41 = ((char *)(v40)) + 16;
                v42 = 0;
                do {
                    v43 = ((char *)(v40)) + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b20;
                    v44 = (void *)a1->f0x8_64;
                    v45 = ((char *)(v41)) + (v42 << 4);
                    v46 = *(uint64_u *)v45;
                    v47 = a1->f0x0_32 - 1;
                    v48 = (v46 >> 7) & v47;
                    for (;;) {
                        v49 = ((char *)(v44)) + v48 * 272;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 != 0) break;
                        v48 = ((uint32_t)v48 + 1) & v47;
                    }
                    v52 = ctz32(v51);
                    *(uint8_t *)(((char *)(v49)) + v52) = (uint8_t)v46 & 0x7f;
                    *(uint128_u *)(((char *)(v49)) + (v52 << 4) + 16) = *(uint128_u *)v45;
                    *(uint8_t *)v43 = 128;
                continue_b20:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v40 = ((char *)(v40)) + 272;
            } while ((uint64_t)v40 != v39);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_14245f9e0(struct s_14245f9e0_0 *a1, uint32_t a2, float a3, uint32_t a4, uint8_t a5)
{
    uint64_t v1, v5;
    void *v2, *v6;
    uint32_t v3, v4;

    if (a5 == 0) {
        v1 = a1->f0xf44_32;
    } else {
        a1->f0xf44_32 = 0;
        v1 = 0;
    }
    if ((uint32_t)v1 != a1->f0xf40_32) {
        v2 = (void *)a1->f0xf48_64;
    } else {
        v3 = ((uint32_t)v1 > 1 ? (uint32_t)v1 >> 1 : 1) + (uint32_t)v1;
        v2 = (void *)sub_144d9c140(4, ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3));
        v4 = a1->f0xf44_32;
        if (v4 != 0) {
            memcpy(v2, ((void *)(a1->f0xf48_64)), ((uint64_t)v4 << 2) + ((uint64_t)v4 << 3));
        }
        v5 = a1->f0xf48_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a1->f0xf48_64 = (uint64_t)v2;
        a1->f0xf40_32 = v3;
        v1 = a1->f0xf44_32;
    }
    a1->f0xf44_32 = v1 + 1;
    v6 = ((char *)(v2)) + (uint64_t)(uint32_t)v1 * 12;
    *(uint32_u *)v6 = a2;
    *(uint32_u *)(((char *)(v6)) + 4) = a4;
    *(float_u *)(((char *)(v6)) + 8) = a3;
    return;
}

void sub_14245fae0(uint32_t a1, void *a2)
{
    void *v1;
    uint8_t local_24[20];

    v1 = (void *)sub_140643e00(a1, a2);
    if (v1 != NULL) {
        sub_1401773e0(((struct s_1401773e0_0 *)(local_24)), 2, 0xffffffff, 0);
        ((void (*)(FD_ANYARGS))sub_140fce150)(v1, local_24, 1, 0);
    }
    return;
}

void sub_14245fb30(struct s_14245fb30_0 *a1)
{
    a1->f0xffe_16 = 0;
    return;
}

void sub_14245fb40(struct s_14245fb40_0 *a1)
{
    a1->f0x1003_8 = 1;
    return;
}

int8_t sub_14245fb50(struct s_1407afa80_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v6, v9, v11;
    void *v2, *v7;
    uint64_t v3, v5, v8;
    struct s_14245fb50_32 *v10;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[28];

    *(uint64_u *)local_68 = 0;
    *(uint32_u *)&local_68[8] = 0;
    *(uint64_u *)&local_68[16] = 0;
    *(uint32_u *)&local_68[24] = 0;
    sub_1407afa80(a1, ((struct s_140198950_1 *)(local_68)));
    v1 = *(uint32_u *)&local_68[8];
    if (v1 != 0) {
        v2 = *(ptr_u *)local_68;
        v3 = 0;
        do {
            sub_144dd3330(((void *)(*(uint32_u *)(((char *)(v2)) + (v3 << 3)))), &local_6c);
            v4 = local_6c;
            v5 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v4, 21)));
            if (v5 == a2) {
                return 1;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    v6 = *(uint32_u *)&local_68[24];
    if (v6 == 0) {
        return 0;
    }
    v7 = *(ptr_u *)&local_68[16];
    v8 = 0;
    do {
        sub_144dd3330(((void *)(*(uint32_u *)(((char *)(v7)) + (v8 << 3)))), &local_70);
        v9 = local_70;
        v10 = (struct s_14245fb50_32 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v9, 16);
        if (v10 != NULL) {
            sub_144dd3330(((void *)(v10->f0x14_32)), &local_74);
            v11 = local_74;
            v5 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v11, 21)));
            if (v5 == a2) {
                return 1;
            }
        }
        v8 = v8 + 1;
    } while (v6 != v8);
    return 0;
}

void sub_14245fc70(struct s_14245fc70_0 *a1, float a2)
{
    bool v1;

    v1 = f32_unordered(a2, 0.0f);
    if (!f32_lessgreater(a2, 0.0f) && !v1) {
        a1->f0xffc_8 = 1;
    }
    a1->f0xfd0_f32 = a2;
    return;
}

int32_t sub_14245fc90(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4;
    void *v2;
    struct s_14245fc90_32 *v5;
    uint32_t v6;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((char *)(a1)) + 3440;
    local_8 = a2;
    if (((v1 + 0x1fffff >= a2) & (v1 <= a2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            a2 = local_8;
        }
    }
    v5 = (struct s_14245fc90_32 *)sub_1448625d0(((struct class_1466829e8 *)(v2)), 1, a2, a3);
    if (v5 == NULL) {
        v6 = 0xffffffff;
    } else {
        v6 = v5->f0x14_32;
    }
    return v6;
}

int32_t sub_14245fd20(struct s_14245fd20_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4, v5, v8, v9, v11, v15, v20;
    uint32_t v6, v10, v13, v14, v17, v18, v19;
    void *v7, *v16, *v21;
    struct s_14245fd20_32 *v12;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(uint64_u *)&g_14abce178;
    local_50 = (uint64_t)a2;
    v2 = a5;
    local_48 = a4;
    if (((v1 + 0x1fffff >= a4) & (v1 <= a4)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_48 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_48 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    v5 = sub_14245ff20(((struct s_14245ff20_0 *)(a1)), ((struct s_1400016d0_33 *)(local_50)), a3, &local_48, v2);
    if (__builtin_expect(!!((uint32_t)v5 == -1), 0)) {
        return v5;
    }
    v6 = a1->f0xf34_32;
    if (v6 != 0) {
        v8 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
        v7 = (void *)a1->f0xf38_64;
        v9 = 0;
        do {
            v10 = *(uint32_u *)(((char *)(v7)) + v9);
            v11 = (uint64_t)v10 & 0x1ffff;
            if (v11 == 0x1ffff) goto continue_14245fe44;
            v12 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
            if (v12 == NULL) goto continue_14245fe44;
            v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
            if (((v13 >> 17) & 0x3ff) == v10 >> 22 && (v14 = v12->f0x30_32, (v13 & v14) == v14) && (uint32_t)v11 * v12->f0x8_32 + v12->f0x0_64 == local_50) {
                return v5;
            }
        continue_14245fe44:
            v9 = v9 + 24;
        } while (v8 != v9);
    }
    if (v6 != a1->f0xf30_32) {
        v15 = v6;
        v16 = (void *)a1->f0xf38_64;
        v17 = v5;
    } else {
        v18 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        v16 = (void *)sub_144d9c140(8, ((uint64_t)v18 << 3) + ((uint64_t)v18 << 4));
        v19 = a1->f0xf34_32;
        if (v19 != 0) {
            memcpy(v16, ((void *)(a1->f0xf38_64)), ((uint64_t)v19 << 3) + ((uint64_t)v19 << 4));
        }
        v20 = a1->f0xf38_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        a1->f0xf38_64 = (uint64_t)v16;
        a1->f0xf30_32 = v18;
        v15 = a1->f0xf34_32;
        v17 = v5;
    }
    a1->f0xf34_32 = v15 + 1;
    v21 = ((char *)(v16)) + (uint64_t)(uint32_t)v15 * 24;
    if (v16 != NULL) {
        *(uint32_u *)v21 = 0x1ffff;
        *(uint64_u *)(((char *)(v21)) + 8) = 0;
        *(uint32_u *)(((char *)(v21)) + 16) = 0;
    }
    sub_14245d030(v21, ((struct s_14003d350_38 *)(local_50)));
    return (uint64_t)v17;
}

int32_t sub_14245ff20(struct s_14245ff20_0 *a1, struct s_141d8f5a0_1 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint32_t v1, v2, v7, v10, v11, v12, v13, v22;
    void *v3, *v15;
    uint64_t v4, v8, v14, v16, v17, v18, v19, v20;
    struct class_1466829e8 *v5, *v6;
    struct s_14245ff20_32 *v9;
    struct s_14245ff20_33 *v21;
    uint32_t local_5c;
    uint8_t local_58[24];

    v1 = a1->f0xf24_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = a3;
    } else {
        v3 = (void *)a1->f0xf28_64;
        *(ptr_u *)&local_58[16] = a4;
        local_5c = a3;
        *(ptr_u *)&local_58[8] = a1;
        v4 = 0;
        v5 = NULL;
        do {
            v6 = ((struct class_1466829e8 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            v7 = v6->f0x8_32;
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 == 0x1ffff) goto continue_b5;
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (__builtin_expect(!!(v9 != NULL), 0)) {
                v10 = v9->f0x30_32;
                v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                v5 = (struct class_1466829e8 *)((((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? (v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 != (uint64_t)a2 ? (uint64_t)v5 : (uint64_t)v6) : (uint64_t)v5);
            }
        continue_b5:
            v4 = v4 + 1;
        } while (v1 != v4);
        v2 = local_5c;
        a4 = *(ptr_u *)&local_58[16];
        if (v5 != NULL) goto L_b9;
        a1 = ((struct s_14245ff20_0 *)(*(ptr_u *)&local_58[8]));
    }
    v5 = (struct class_1466829e8 *)sub_144f97130(40);
    ((struct class_1466829e8 *)(v5))->ctor();
    sub_141d8f5a0(v5, a2);
    v12 = a1->f0xf24_32;
    if (__builtin_expect(!!(v12 == a1->f0xf20_32), 0)) {
        v13 = v12 >> 1;
        ((void * (*)(FD_ANYARGS))sub_145791040)(((char *)((void *)a1)) + 3872, (v12 > 1 ? v13 : 1) + v12, (uint8_t)v13);
        v14 = a1->f0xf24_32;
    } else {
        v14 = v12;
    }
    v15 = (void *)a1->f0xf28_64;
    a1->f0xf24_32 = v14 + 1;
    *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = v5;
L_b9:
    v16 = *(uint64_u *)a4;
    v17 = *(uint64_u *)&g_14abce178;
    v18 = a5;
    *(uint64_u *)local_58 = v16;
    if (((v17 + 0x1fffff >= v16) & (v17 <= v16)) == 1) {
        v19 = *(uint64_u *)&g_14abce1e8;
        v20 = (uint64_t)local_58 - v19;
        if (((v20 > 0xffffff) | ((uint64_t)local_58 < v19)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v20 >> 9)) = 1;
            v16 = *(uint64_u *)local_58;
        }
    }
    v21 = (struct s_14245ff20_33 *)sub_1448625d0(v5, v2, v16, v18);
    if (v21 == NULL) {
        v22 = 0xffffffff;
    } else {
        v22 = v21->f0x14_32;
    }
    return v22;
}

struct s_142460100_0 *sub_142460100(struct s_142460100_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_32 = 0xffffffff;
    a1->f0xc_32 = a3;
    a1->f0x10_32 = a4;
    a1->f0x14_8 = v1;
    a1->f0x15_8 = 0;
    return a1;
}

struct s_142460130_0 *sub_142460130(struct s_142460130_0 *a1, float a2, uint32_t a3, uint8_t a4)
{
    a1->f0x0_32 = as_u32(a2);
    a1->f0x4_32 = 0xffffffff;
    a1->f0x8_32 = a3;
    a1->f0xc_32 = 8;
    a1->f0x10_8 = 0;
    a1->f0x11_8 = a4;
    a1->f0x14_32 = 0x3f800000;
    return a1;
}

struct s_142460160_0 *sub_142460160(struct s_142460160_0 *a1, uint8_t a2, uint32_t a3)
{
    a1->f0x0_8 = a2;
    a1->f0x4_32 = 0xffffffff;
    a1->f0x8_32 = a3;
    a1->f0xc_32 = 8;
    a1->f0x10_16 = 0;
    return a1;
}

void sub_142460180(struct s_142460180_0 *a1, struct s_142460180_1 *a2)
{
    struct s_142460180_32 *v1;
    struct s_142460180_33 *v2;
    struct s_142460180_34 *v3;
    struct s_142460180_35 *v4;
    double v5;
    int32_t v6;
    void *v7, *v10, *v13, *v16;
    int64_t v8, v12, v14;
    struct s_142460180_36 *v9;
    struct s_142460460_0 *v11;
    uint32_t v15, v18, v19;
    uint64_t v17;

    v1 = (struct s_142460180_32 *)a1->f0x360_64;
    if ((v1->f0x1_32 & 0x30) == 16) {
        return;
    }
    a2->f0x0_32 = v1->f0x8_32;
    a2->f0x4_32 = a1->f0x624_32;
    v2 = (struct s_142460180_33 *)sub_145103000(a1);
    if (v2 != NULL) {
        v3 = (struct s_142460180_34 *)v2->f0x2f8_64;
        if (v3 != NULL) {
            a2->f0x8_32 = v3->f0x8_32;
        }
        v4 = (struct s_142460180_35 *)v2->f0x2f0_64;
        if (v4 != NULL) {
            a2->f0xc_32 = v4->f0x8_32;
        }
        v5 = as_f64((uint64_t)((struct class_1461da120 *)((struct class_1461da120 *)v2))->vf18());
        if (v5 > 0.0) {
            a2->f0x10_f32 = (float)(as_f64((uint64_t)((struct class_1461da120 *)((struct class_1461da120 *)v2))->vf17()) / v5);
        }
    }
    v6 = a1->f0x3d8_32;
    if (__builtin_expect(!!(v6 >= 1), 0)) {
        v7 = (void *)a1->f0x3d0_64;
        v8 = 0;
        do {
            v9 = ((struct s_142460180_36 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3))));
            if (v9 == NULL) goto continue_14246023f;
            v10 = ((char *)((void *)a2)) + 24;
            for (;;) {
                v11 = (struct s_142460460_0 *)v9->f0x8_64;
                sub_142460460(v11, ((struct s_14076b190_32 *)(sub_142460320(((struct s_140003fc0_0 *)(v10))))));
                v9 = (struct s_142460180_36 *)v9->f0x10_64;
                if (v9 != NULL) continue;
                v12 = (int32_t)a1->f0x3d8_32;
                v13 = (void *)a1->f0x3d0_64;
                v14 = (int32_t)v8;
                for (;;) {
                    v8 = v14 + 1;
                    if (v8 >= v12) goto break_b12;
                    v9 = ((struct s_142460180_36 *)(*(ptr_u *)(((char *)(v13)) + (v14 << 3) + 8)));
                    if (v9 != NULL) break;
                    v14 = v8;
                }
            }
        continue_14246023f:
            v8 = v8 + 1;
        } while (v6 != v8);
    }
break_b12:
    v15 = a1->f0x124_32;
    if (a2->f0x34_32 < v15) {
        if (__builtin_expect(!!(a2->f0x30_32 < v15), 0)) {
            sub_14571fe80(((struct s_140196e10_32 *)(((char *)((void *)a2)) + 48)), v15);
            a2->f0x34_32 = v15;
            goto L_b15;
        }
    }
    a2->f0x34_32 = v15;
    if (v15 == 0) {
        return;
    }
L_b15:
    v16 = (void *)a2->f0x38_64;
    v17 = 0;
    do {
        v18 = a1->f0x128_32;
        v19 = a1->f0x120_32;
        *(uint32_u *)(((char *)(v16)) + (v17 << 2)) = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(v18 - ((uint32_t)(v17 + v18) < v19 ? 0 : v19) + (uint32_t)v17) << 2) + 304);
        v17 = v17 + 1;
    } while (v15 != v17);
    return;
}

void *sub_142460320(struct s_142460320_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v7, v10, v11, v14, v15;
    void *v6, *v12, *v13, *v16;
    struct s_140c4eb90_0 *v8;
    struct s_140c4eb90_1 *v9;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4));
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
            v8 = (struct s_140c4eb90_0 *)(v3 + 8);
            v9 = ((struct s_1409cd730_32 *)(((char *)(v6)) + 8));
            v10 = v7;
            do {
                if ((uint64_t)v8 != 8) {
                    *(uint32_u *)(((char *)((void *)v8)) - 8) = *(uint32_u *)(((char *)((void *)v9)) - 8);
                    *(uint128_u *)v8 = 0;
                    sub_140c4eb90(v8, v9);
                }
                v8 = ((struct s_1409cd730_32 *)(((char *)((void *)v8)) + 24));
                v9 = ((struct s_1409cd730_32 *)(((char *)((void *)v9)) + 24));
                v10 = v10 - 24;
            } while (v10 != 0);
            v11 = 0;
            do {
                v12 = ((char *)(v6)) + v11;
                *(uint32_u *)(((char *)(v12)) + 12) = 0;
                v13 = ((char *)(v12)) + 16;
                v14 = *(uint64_u *)v13;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                *(uint32_u *)(((char *)(v12)) + 8) = 0;
                *(uint64_u *)v13 = 0;
                v11 = v11 + 24;
            } while (v7 != v11);
        }
        v15 = a1->f0x8_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    v16 = (void *)(v3 + (uint64_t)(uint32_t)v2 * 24);
    if (v3 != 0) {
        *(uint32_u *)v16 = 0;
        *(uint128_u *)(((char *)(v16)) + 8) = 0;
    }
    return v16;
}

void sub_142460460(struct s_142460460_0 *a1, struct s_142460460_1 *a2)
{
    uint32_t v1, v3, v4, v7, v8, v9;
    uint64_t v2;
    void *v5, *v6;
    struct s_142460460_33 *v10;

    v1 = a1->f0x38_32;
    if (v1 == 0) {
        return;
    }
    v2 = sub_1424604f0(((struct s_1406b03a0_2 *)(((char *)((void *)a1)) + 16)));
    a2->f0x0_32 = v1;
    if (__builtin_expect(!!(a2->f0xc_32 < (uint32_t)v2), 0)) {
        if (a2->f0x8_32 < (uint32_t)v2) {
            sub_14571fe80(((struct s_140196e10_32 *)(((char *)((void *)a2)) + 8)), (uint32_t)v2);
            v2 = (uint32_t)v2;
        }
    }
    a2->f0xc_32 = v2;
    v3 = a1->f0x14_32;
    if (v3 == 0) {
        return;
    }
    v4 = a1->f0x10_32;
    v5 = (void *)a1->f0x20_64;
    v6 = (void *)a2->f0x10_64;
    v7 = a1->f0x18_32;
    v8 = 0;
    v9 = v3;
    do {
        v10 = ((struct s_140014c20_0 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)(v7 - (v7 < v4 ? 0 : v4)) << 3)) + 8)));
        if (v10 != NULL) {
            *(uint32_u *)(((char *)(v6)) + ((uint64_t)v8 << 2)) = v10->f0x8_32;
            v8 = v8 + 1;
        }
        v7 = v7 + 1;
        v9 = v9 - 1;
    } while (v9 != 0);
    return;
}

int32_t sub_1424604f0(struct s_1424604f0_0 *a1)
{
    uint32_t v1, v2, v3, v5, v6;
    void *v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x0_32;
        v4 = (void *)a1->f0x10_64;
        v5 = a1->f0x8_32;
        v2 = 0;
        v6 = v1;
        do {
            v2 = v2 + 1 - (*(uint64_u *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)(v5 - (v5 < v3 ? 0 : v3)) << 3)) + 8) == 0);
            v5 = v5 + 1;
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    return v2;
}

void sub_142460540(struct s_142460540_0 *a1, struct s_142460540_1 *a2)
{
    uint64_t v1, v2, v4;
    struct s_1424607d0_0 *v3;
    uint32_t v5;
    uint8_t local_70[68];

    a1->f0x624_32 = a2->f0x4_32;
    if (a2->f0x1c_32 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = (struct s_1424607d0_0 *)sub_1408081d0(a1, *(uint32_u *)(a2->f0x20_64 + v1));
            if (v3 != NULL) {
                sub_1424607d0(v3, ((struct s_14004cb50_0 *)(a2->f0x20_64 + v1)));
            }
            v2 = v2 + 1;
            v1 = v1 + 24;
        } while (v2 < a2->f0x1c_32);
    }
    sub_142460620(a1, ((struct s_14004cb50_0 *)(((char *)((void *)a2)) + 40)));
    *(uint32_u *)local_70 = a2->f0x8_32;
    v4 = sub_1424607a0(a1, a2->f0xc_32, local_70);
    if (v4 != 0) {
        sub_1409b2ec0(((struct s_1409b2ec0_0 *)(local_70)));
        *(uint64_u *)local_70 = 0;
        *(uint64_u *)&local_70[24] = v4;
        v5 = a2->f0xc_32;
        *(uint64_u *)&local_70[16] = ((uint64_u)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(2))), v5, 28)));
        *(uint32_u *)&local_70[64] = a2->f0x10_32;
        sub_14245e150(a1, ((struct s_140014c20_0 *)(local_70)));
    }
    return;
}

void sub_142460620(struct s_142460620_0 *a1, struct s_142460620_1 *a2)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v3;
    void *v4;

    if (a1->f0x124_32 != 0) {
        a1->f0x124_32 = 0;
    }
    a1->f0x128_64 = 0;
    a1->f0x120_32 = 10;
    if (a2->f0xc_32 == 0) {
        return;
    }
    v1 = 0;
    v2 = 1;
    v3 = 0;
    for (;;) {
        v4 = (void *)a2->f0x10_64;
        if (v1 == 10) break;
        *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v3 << 2) + 304) = *(uint32_u *)(((char *)(v4)) + (v2 << 2) - 4);
        v5 = v1 + 1;
        v6 = v3 + -((uint32_t)(v3 + 1) < 10 ? (uint32_t)0 : 10) + 1;
        a1->f0x12c_32 = v6;
        a1->f0x124_32 = v5;
        if (v2 >= a2->f0xc_32) {
            return;
        }
        if (v2 >= 10) {
            return;
        }
        v1 = v5;
        v2 = v2 + 1;
        v3 = v6;
    }
    __trap("bp");
}

uint64_t sub_1424607a0(struct s_1424608a0_0 *a1, uint32_t a2, void *a3)
{
    struct s_1424608f0_0 *v1;

    v1 = (struct s_1424608f0_0 *)sub_1424608a0(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1424608f0(v1, a3);
}

void sub_1424607d0(struct s_1424607d0_0 *a1, struct s_1424607d0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9;
    uint64_t v2, v7;

    if (a1->f0x38_32 == 0) {
        return;
    }
    sub_14133b050(a1);
    v1 = a2->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    while (v2 < a1->f0x14_32) {
        v4 = *(uint32_u *)(a2->f0x10_64 + (v2 << 2));
        if (v4 != 0) {
            v5 = a1->f0x18_32;
            v6 = a1->f0x10_32;
            *(uint64_u *)*(uint64_u *)(a1->f0x20_64 + ((uint64_t)(v5 - ((uint32_t)(v2 + v5) < v6 ? 0 : v6) + (uint32_t)v2) << 3)) = 0;
            v7 = ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(2))), v4, 15)));
            v8 = a1->f0x18_32;
            v9 = a1->f0x10_32;
            *(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + ((uint64_t)(v8 - ((uint32_t)(v2 + v8) < v9 ? 0 : v9) + (uint32_t)v2) << 3)) + 8) = v7;
            v3 = a2->f0xc_32;
        }
        v2 = v2 + 1;
        if (v2 >= v3) break;
    }
    return;
}

uint64_t sub_1424608a0(struct s_1424608a0_0 *a1, uint32_t a2)
{
    struct s_1401cba40_2 *v1;

    v1 = (struct s_1401cba40_2 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(2))), a2, 28);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1401cba40(((void *)(a1->f0x3b8_64)), a1->f0x3c0_32, v1)));
}

uint64_t sub_1424608f0(struct s_1424608f0_0 *a1, void *a2)
{
    int32_t v1, v4;
    uint64_t v2, v3, v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    do {
        if (a1->f0x20_8 == 1 && (*(uint32_u *)(((char *)((void *)a1)) + (v2 >> 5 << 2) + 16) >> ((uint32_t)v2 & 0x1f)) & 1) goto continue_b6;
        v5 = sub_142460960(((void *)(a1->f0x8_64 + v3)), a2);
        if (v5 != 0) {
            return v5;
        }
        v4 = a1->f0x4_32;
    continue_b6:
        v2 = v2 + 1;
        v3 = v3 + 16;
    } while (v2 < v4);
    return 0;
}

uint64_t sub_142460960(void *a1, void *a2)
{
    struct s_142460960_32 *v1, *v8;
    uint32_t v2, v6, v10;
    void *v3, *v4;
    uint64_t v5, v9;
    struct s_142460960_33 *v7;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint32_t local_2c;

    v1 = ((struct s_1401cc4a0_32 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return 0;
    }
    sub_144dd3330(((void *)(v1->f0x44_32)), &local_2c);
    v2 = local_2c;
    *(uint128_t *)local_48 = 0;
    if ((uint8_t)sub_144dd3360(((struct s_144dd3390_0 *)(sub_144ddb100(2))), v2, ((struct s_140194450_2 *)(local_48))) != 0) {
        if ((uint8_t)sub_1450865c0(((struct s_1412df150_1 *)(local_48))) != 0) {
            v3 = *(ptr_u *)local_48;
            if ((uint8_t)sub_144dd33e0(v3, ((struct s_144dd3390_0 *)(*(uint64_u *)&local_48[8])), 2, 2) != 0 && v3 != NULL) {
                v4 = ((char *)(v3)) + 8;
                if (*(uint32_u *)v4 == 0) {
                    return 0;
                }
                v5 = 0;
                do {
                    sub_144dd3330(((void *)(*(uint32_u *)(((char *)(v3)) + (v5 << 2) + 12))), &local_4c);
                    v6 = local_4c;
                    v7 = (struct s_142460960_33 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v6, 15);
                    if (v7 != NULL && v7->f0x8_32 == *(uint32_u *)a2) {
                        return (uint64_t)v7;
                    }
                    v5 = v5 + 1;
                } while (v5 < *(uint32_u *)v4);
                return 0;
            }
        }
    }
    v8 = ((struct s_1401cc4a0_32 *)(*(ptr_u *)a1));
    if (v8->f0x48_16 == 0) {
        return 0;
    }
    v9 = 0;
    do {
        sub_144dd3330(((void *)(*(uint32_u *)(((char *)((void *)v8)) + (v9 << 2) + 76))), &local_50);
        v10 = local_50;
        v7 = (struct s_142460960_33 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v10, 15);
        if (v7 != NULL && v7->f0x8_32 == *(uint32_u *)a2) {
            return (uint64_t)v7;
        }
        v8 = ((struct s_1401cc4a0_32 *)(*(ptr_u *)a1));
        v9 = v9 + 1;
    } while (v9 < v8->f0x48_16);
    return 0;
}

void sub_142460ab0(struct s_142460ab0_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x1_32;
    v2 = v1 & 0xc;
    if (a2 == 0) {
        if (v2 != 4) {
            return;
        }
        v3 = v1 & 0xfffffff3;
    } else {
        if (v2 != 0) {
            return;
        }
        v3 = v1 | 4;
    }
    a1->f0x1_32 = v3;
    *(uint8_t *)(*(uint64_u *)&g_14ab5cdf8 + 2424) = 1;
    return;
}

void sub_142460af0(struct s_142460af0_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x1_32;
    v2 = v1 & 0x30;
    if (a2 == 0) {
        if (v2 != 16) {
            return;
        }
        v3 = v1 & 0xffffffcf;
    } else {
        if (v2 != 0) {
            return;
        }
        v3 = v1 | 0x10;
    }
    a1->f0x1_32 = v3;
    *(uint8_t *)(*(uint64_u *)&g_14ab5cdf8 + 2424) = 1;
    return;
}

int8_t sub_142460b30(struct s_14243d2d0_0 *a1, uint128_t a2)
{
    struct class_1461da120 *v1;
    uint8_t v2;
    uint128_t v3;

    v1 = (struct class_1461da120 *)sub_140074630(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((struct class_1461da120 *)(v1))->vf18();
        if (!(as_f64((uint64_t)a2) >= 0.0) || !(as_f64((uint64_t)v3) > as_f64((uint64_t)a2))) {
            v2 = 0;
        } else {
            sub_14243d2d0(a1, insert128(a2, as_u64(as_f64((uint64_t)a2) - as_f64((uint64_t)((struct class_1461da120 *)(v1))->vf17())), 0, 64));
            v2 = 1;
        }
    }
    return v2;
}

uint64_t sub_142460ba0(struct s_14245e150_0 *a1, struct s_14245e150_1 *a2)
{
    return ((uint64_t)(sub_14245e150(a1, a2)));
}

void sub_142460bb0(struct s_142460bc0_0 *a1, void *a2)
{
    sub_142460bc0(a1, a2); return;
}

void sub_142460bc0(struct s_142460bc0_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2, v4, v6;
    uint64_t v3;
    struct s_142460bc0_32 *v5;

    v1 = ((char *)((void *)a1)) + 344;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x14_32;
    if (v2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = ((struct s_1400f9670_36 *)(*(ptr_u *)(a1->f0x18_64 + (v3 << 3))));
        v6 = v5->f0x90_32;
        if ((*(uint32_u *)(((char *)(a2)) + ((uint64_t)(v6 >> 5) << 2)) >> (v6 & 0x1f)) & 1) {
            ((uint64_t (*)(FD_ANYARGS))sub_1401272f0)(v5, 0);
            v4 = a1->f0x14_32;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_142460c30(struct s_142460c80_0 *a1, uint32_t a2)
{
    struct s_142460c80_1 *v1;

    v1 = (struct s_142460c80_1 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(2))), a2, 18);
    if (v1 == NULL) {
        return;
    }
    sub_142460c80(a1, v1, 0); return;
}

void sub_142460c80(struct s_142460c80_0 *a1, struct s_142460c80_1 *a2, uint8_t a3)
{
    uint64_t v1;
    struct s_1401272f0_0 *v2;
    uint8_t local_7c[4];
    uint8_t local_78[75];

    v1 = sub_1451d3c40(a1->f0x8_16);
    if (__builtin_expect(!!(v1 == 0 || a2 == NULL), 0)) {
        return;
    }
    if ((a1->f0x650_8 | a3) == 0) {
        return;
    }
    sub_1409b2ec0(((struct s_1409b2ec0_0 *)(local_78)));
    *(uint64_u *)&local_78[16] = ((uint64_u)(sub_145086440(a2->f0x10_32, local_7c, 28)));
    *(uint64_u *)&local_78[24] = ((uint64_u)(sub_145086440(a2->f0x8_32, local_7c, 15)));
    *(uint64_u *)&local_78[32] = ((uint64_u)(sub_145086440(a2->f0xc_32, local_7c, 15)));
    *(uint8_t *)&local_78[74] = 1;
    if (a3 == 0) {
        sub_1424303a0(a1);
        *(uint64_u *)local_78 = *(uint64_u *)v1;
        *(double_u *)&local_78[56] = (double)a2->f0x14_f32;
        *(uint32_u *)&local_78[64] = a2->f0x18_32;
    } else {
        v2 = (struct s_1401272f0_0 *)sub_141168b80(a1);
        if (v2 != NULL) {
            ((uint64_t (*)(FD_ANYARGS))sub_1401272f0)(v2, 0);
        }
    }
    sub_14245e150(a1, ((struct s_140014c20_0 *)(local_78)));
    return;
}

int32_t sub_142460d80(struct s_142460d80_0 *a1, struct s_142460d80_1 *a2)
{
    return a1->f0x8_16 - (uint32_t)a2->f0x8_16;
}

void sub_142460d90(struct s_142460d90_0 *a1, struct s_142460d90_1 *a2, uint8_t a3, uint8_t a4)
{
    struct s_140d6aeb0_1 *v1;
    uint32_t v2, v4, v7, v12, v20, v26, v29, v31, v35, v37, v40, v42, v45, v46, v48, v49, v50, v51, v58,
        v60, v61, v62, v66, v69, v71, v72, v73, v74, v81, v82, v83, v84;
    uint128_t v3;
    void *v5, *v6, *v9, *v15, *v16, *v23, *v24, *v27, *v28, *v44, *v47, *v52, *v54, *v67, *v70, *v75,
        *v77;
    uint64_t v8, v10, v11, v13, v14, v18, v19, v21, v22, v25, v30, v34, v38, v39, v43, v53, v55, v56,
        v57, v59, v65, v68, v76, v78, v79, v80;
    uint16_t v17, v33;
    struct s_142461690_2 *v32;
    struct s_142461690_2 *v36;
    uint8_t v41, v63, v64;
    uint8_t local_c9;
    uint8_t local_c8[4];
    uint32_t local_c4;
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint8_t local_a8[32];
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint8_t local_7c[12];
    uint32_t local_70;
    uint32_t local_6c;

    a1->f0x657_8 = 0;
    v1 = (struct s_140d6aeb0_1 *)sub_145086440(a2->f0x8_32, local_b8, 28);
    *(uint128_t *)local_a8 = 0;
    v2 = a2->f0x1_32;
    local_c4 = v2;
    local_c9 = a3;
    *(ptr_u *)&local_7c[4] = v1;
    *(uint8_t *)local_c8 = a4;
    v3 = v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0) & u128(0xc000000300, 0xc000000000c);
    if (((uint8_t)v_eq32x4(v3, 4) & 1) == 0) {
        sub_144dd3330(((void *)(a2->f0x44_32)), &local_70);
        v4 = local_70;
        *(uint128_t *)local_b8 = 0;
        if (__builtin_expect(!!((uint8_t)sub_144dd3360(((struct s_144dd3390_0 *)(sub_144ddb100(2))), v4, ((struct s_140194450_2 *)(local_b8))) != 0), 1)) {
            if ((uint8_t)sub_1450865c0(((struct s_1412df150_1 *)(local_b8))) != 0) {
                v5 = *(ptr_u *)local_b8;
                if (__builtin_expect(!!((uint8_t)sub_144dd33e0(v5, ((struct s_144dd3390_0 *)(*(uint64_u *)&local_b8[8])), 2, 2) != 0), 1)) {
                    if (v5 != NULL) {
                        v6 = ((char *)(v5)) + 8;
                        v7 = *(uint32_u *)v6;
                        if (__builtin_expect(!!(v7 == 0), 1)) {
                            v8 = 0;
                            v9 = NULL;
                            *(ptr_u *)&local_a8[8] = v9;
                            goto L_b50;
                        }
                        v9 = (void *)sub_144d9c140(8, (uint64_t)v7 << 4);
                        if (*(uint32_u *)v6 == 0) {
                            v8 = 0;
                            *(ptr_u *)&local_a8[8] = v9;
                            goto L_b50;
                        }
                        local_c0 = (uint64_t)v5;
                        v10 = 0;
                        v8 = 0;
                        v11 = v7;
                        do {
                            sub_144dd3330(((void *)(*(uint32_u *)(((char *)(v5)) + (v10 << 2) + 12))), &local_84);
                            v12 = local_84;
                            v13 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v12, 15)));
                            if (v13 == 0) goto continue_b26;
                            v14 = (uint32_t)v8;
                            if (__builtin_expect(!!((uint32_t)v8 == (uint32_t)v11), 0)) {
                                v11 = ((uint32_t)v8 < 2 ? 1 : (uint32_t)v8 >> 1) + (uint32_t)v8;
                                v15 = (void *)sub_144d9c140(8, v11 << 4);
                                if ((uint32_t)v8 != 0) {
                                    memcpy(v15, v9, v14 << 4);
                                }
                                if (__builtin_expect(!!(v9 != NULL), 1)) {
                                    sub_144d9c130(((uint64_t)(v9)));
                                }
                                v9 = v15;
                                v5 = (void *)local_c0;
                            }
                            v16 = ((char *)(v9)) + (v14 << 4);
                            *(uint64_u *)v16 = v13;
                            *(uint16_u *)(((char *)(v16)) + 8) = v10;
                            *(uint32_u *)(((char *)(v16)) + 10) = *(uint32_u *)local_b8;
                            *(uint16_u *)(((char *)(v16)) + 14) = *(uint16_u *)&local_b8[4];
                            v8 = (uint32_t)v8 + 1;
                        continue_b26:
                            v10 = v10 + 1;
                        } while (v10 < *(uint32_u *)(((char *)(v5)) + 8));
                        *(ptr_u *)&local_a8[8] = v9;
                        goto L_b50;
                    }
                }
            }
        }
        v17 = a2->f0x48_16;
        if (v17 == 0) {
            v8 = 0;
            v9 = NULL;
            *(ptr_u *)&local_a8[8] = v9;
        } else {
            v9 = (void *)sub_144d9c140(8, (uint32_t)v17 << 4);
            if (a2->f0x48_16 == 0) {
                v8 = 0;
                *(ptr_u *)&local_a8[8] = v9;
            } else {
                *(ptr_u *)&local_a8[24] = a2;
                v18 = 0;
                v8 = 0;
                v19 = v17;
                do {
                    sub_144dd3330(((void *)(*(uint32_u *)(((char *)((void *)a2)) + (v18 << 2) + 76))), &local_88);
                    v20 = local_88;
                    v21 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v20, 15)));
                    if (v21 == 0) goto continue_b46;
                    v22 = (uint32_t)v8;
                    if ((uint32_t)v8 == (uint32_t)v19) {
                        v19 = ((uint32_t)v8 < 2 ? 1 : (uint32_t)v8 >> 1) + (uint32_t)v8;
                        v23 = (void *)sub_144d9c140(8, v19 << 4);
                        if ((uint32_t)v8 != 0) {
                            memcpy(v23, v9, v22 << 4);
                        }
                        if (v9 != NULL) {
                            sub_144d9c130(((uint64_t)(v9)));
                        }
                        v9 = v23;
                        a2 = ((struct s_142460d90_1 *)(*(ptr_u *)&local_a8[24]));
                    }
                    v24 = ((char *)(v9)) + (v22 << 4);
                    *(uint64_u *)v24 = v21;
                    *(uint16_u *)(((char *)(v24)) + 8) = v18;
                    *(uint32_u *)(((char *)(v24)) + 10) = *(uint32_u *)local_b8;
                    *(uint16_u *)(((char *)(v24)) + 14) = *(uint16_u *)&local_b8[4];
                    v8 = (uint32_t)v8 + 1;
                continue_b46:
                    v18 = v18 + 1;
                } while (v18 < a2->f0x48_16);
                *(ptr_u *)&local_a8[8] = v9;
            }
        }
    } else {
        v25 = sub_140d6aea0(a1, v1);
        sub_144dd3330(((void *)(a2->f0x44_32)), &local_6c);
        v26 = local_6c;
        *(uint128_t *)local_b8 = 0;
        if ((uint8_t)sub_144dd3360(((struct s_144dd3390_0 *)(sub_144ddb100(2))), v26, ((struct s_140194450_2 *)(local_b8))) != 0) {
            if ((uint8_t)sub_1450865c0(((struct s_1412df150_1 *)(local_b8))) != 0) {
                v27 = *(ptr_u *)local_b8;
                if ((uint8_t)sub_144dd33e0(v27, ((struct s_144dd3390_0 *)(*(uint64_u *)&local_b8[8])), 2, 2) != 0) {
                    if (v27 != NULL) {
                        v28 = ((char *)(v27)) + 8;
                        v29 = *(uint32_u *)v28;
                        if (__builtin_expect(!!(v29 == 0), 1)) {
                            v8 = *(uint32_u *)&local_a8[4];
                            v9 = *(ptr_u *)&local_a8[8];
                            qsort(v9, v8, 16, sub_142460d80);
                            goto L_b50;
                        }
                        *(uint64_u *)&local_a8[8] = sub_144d9c140(8, (uint64_t)v29 << 4);
                        *(uint32_u *)local_a8 = v29;
                        if (*(uint32_u *)v28 == 0) {
                            v8 = *(uint32_u *)&local_a8[4];
                            v9 = *(ptr_u *)&local_a8[8];
                            qsort(v9, v8, 16, sub_142460d80);
                            goto L_b50;
                        }
                        v30 = 0;
                        do {
                            sub_144dd3330(((void *)(*(uint32_u *)(((char *)(v27)) + (v30 << 2) + 12))), local_7c);
                            v31 = *(uint32_u *)local_7c;
                            v32 = (struct s_142461690_2 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v31, 15);
                            if (v32 != NULL) {
                                sub_142461690(a1, ((struct s_140003fc0_0 *)(local_a8)), v32, v1, v25);
                            }
                            v30 = v30 + 1;
                        } while (v30 < *(uint32_u *)v28);
                        v8 = *(uint32_u *)&local_a8[4];
                        v9 = *(ptr_u *)&local_a8[8];
                        qsort(v9, v8, 16, sub_142460d80);
                        goto L_b50;
                    }
                }
            }
        }
        v33 = a2->f0x48_16;
        if (v33 == 0) {
            v8 = *(uint32_u *)&local_a8[4];
            v9 = *(ptr_u *)&local_a8[8];
            qsort(v9, v8, 16, sub_142460d80);
        } else {
            *(uint64_u *)&local_a8[8] = sub_144d9c140(8, (uint32_t)v33 << 4);
            *(uint32_u *)local_a8 = v33;
            if (a2->f0x48_16 == 0) {
                v8 = *(uint32_u *)&local_a8[4];
                v9 = *(ptr_u *)&local_a8[8];
                qsort(v9, v8, 16, sub_142460d80);
            } else {
                v34 = 0;
                do {
                    sub_144dd3330(((void *)(*(uint32_u *)(((char *)((void *)a2)) + (v34 << 2) + 76))), &local_80);
                    v35 = local_80;
                    v36 = (struct s_142461690_2 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v35, 15);
                    if (v36 != NULL) {
                        sub_142461690(a1, ((struct s_140003fc0_0 *)(local_a8)), v36, v1, v25);
                    }
                    v34 = v34 + 1;
                } while (v34 < a2->f0x48_16);
                v8 = *(uint32_u *)&local_a8[4];
                v9 = *(ptr_u *)&local_a8[8];
                qsort(v9, v8, 16, sub_142460d80);
            }
        }
    }
L_b50:
    if ((uint32_t)v8 == 0) {
        if (v9 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v9))); return;
    }
    local_c0 = (uint64_t)v9;
    local_c4 = local_c4 & 0x30;
    v37 = a1->f0x5ec_32;
    v38 = (uint32_t)v8;
    if (*(uint8_t *)local_c8 == 0) {
        v39 = v38 << 4;
        v40 = movemask32x4(v_eq32x4(v3, u128(0x4000000100, 0x40000000004)));
        v41 = ((uint8_t)v40 & 4) >> 2;
        *(uint8_t *)&local_a8[24] = ((uint8_t)v40 & 2) >> 1;
        *(uint32_u *)local_c8 = ((uint64_t)v40 & 0xffffffffffffff00) | ((uint8_t)v40 >> 3);
        v42 = a1->f0x5e8_32;
        v43 = 0;
        do {
            v44 = (void *)a1->f0x5f8_64;
            if (v37 != v42) {
                v45 = v42;
            } else {
                v46 = (v42 < 2 ? 1 : v42 >> 1) + v42;
                v47 = (void *)sub_144d9c140(8, ((uint64_t)v46 << 3) + ((uint64_t)v46 << 4));
                v48 = a1->f0x5ec_32;
                if (v48 != 0) {
                    v49 = a1->f0x5f0_32;
                    v50 = a1->f0x5e8_32;
                    v51 = v48 + v49;
                    v52 = ((char *)(v44)) + (uint64_t)v49 * 24;
                    if (!(v51 <= v50)) {
                        v56 = v50 - (uint64_t)v49;
                        memcpy(v47, v52, (v56 << 3) + (v56 << 4));
                        v57 = a1->f0x5f4_32;
                        v54 = ((char *)(v47)) + (uint64_t)(a1->f0x5e8_32 - a1->f0x5f0_32) * 24;
                        v52 = v44;
                        v55 = (v57 << 3) + (v57 << 4);
                    } else {
                        v53 = v51 - (uint64_t)v49;
                        v54 = v47;
                        v55 = (v53 << 3) + (v53 << 4);
                    }
                    memcpy(v54, v52, v55);
                    a1->f0x5f0_32 = 0;
                    v58 = a1->f0x5ec_32;
                    a1->f0x5f4_32 = v58 - (v58 < v46 ? 0 : v46);
                }
                if (v44 != NULL) {
                    sub_144d9c130(((uint64_t)(v44)));
                }
                a1->f0x5f8_64 = (uint64_t)v47;
                a1->f0x5e8_32 = v46;
                v44 = v47;
                v45 = v46;
            }
            v59 = a1->f0x5f4_32;
            if (v44 != NULL) {
                sub_14245ec40(((struct s_14245e880_1 *)(((char *)(v44)) + v59 * 24)), *(uint64_u *)(local_c0 + v43), ((void *)(*(uint64_u *)&local_7c[4])), local_c4 == 16, (uint8_t)*(uint32_u *)local_c8, v41, *(uint8_t *)&local_a8[24]);
                v59 = a1->f0x5f4_32;
                v45 = a1->f0x5e8_32;
            }
            v60 = (uint32_t)v59 + 1;
            v43 = v43 + 16;
            a1->f0x5f4_32 = v60 - (v60 < v45 ? 0 : v45);
            v61 = a1->f0x5ec_32 + 1;
            a1->f0x5ec_32 = v61;
            v37 = v61;
            v42 = v45;
        } while (v39 != v43);
    } else {
        v62 = movemask32x4(v_eq32x4(v3, u128(0x4000000100, 0x40000000004)));
        *(uint32_u *)local_c8 = ((uint64_t)v62 & 0xffffffffffffff00) | ((uint8_t)v62 >> 3);
        v63 = ((uint8_t)v62 & 2) >> 1;
        v64 = ((uint8_t)v62 & 4) >> 2;
        v65 = v38 << 4;
        do {
            v66 = a1->f0x5e8_32;
            v67 = (void *)a1->f0x5f8_64;
            if (v37 != v66) {
                v68 = v66;
            } else {
                v69 = (v37 < 2 ? 1 : v37 >> 1) + v37;
                v70 = (void *)sub_144d9c140(8, ((uint64_t)v69 << 3) + ((uint64_t)v69 << 4));
                v71 = a1->f0x5ec_32;
                if (v71 != 0) {
                    v72 = a1->f0x5f0_32;
                    v73 = a1->f0x5e8_32;
                    v74 = v71 + v72;
                    v75 = ((char *)(v67)) + (uint64_t)v72 * 24;
                    if (v74 <= v73) {
                        v76 = v74 - (uint64_t)v72;
                        v77 = v70;
                        v78 = (v76 << 3) + (v76 << 4);
                    } else {
                        v79 = v73 - (uint64_t)v72;
                        memcpy(v70, v75, (v79 << 3) + (v79 << 4));
                        v80 = a1->f0x5f4_32;
                        v77 = ((char *)(v70)) + (uint64_t)(a1->f0x5e8_32 - a1->f0x5f0_32) * 24;
                        v75 = v67;
                        v78 = (v80 << 3) + (v80 << 4);
                    }
                    memcpy(v77, v75, v78);
                    a1->f0x5f0_32 = 0;
                    v81 = a1->f0x5ec_32;
                    a1->f0x5f4_32 = v81 - (v81 < v69 ? 0 : v69);
                }
                if (v67 != NULL) {
                    sub_144d9c130(((uint64_t)(v67)));
                }
                a1->f0x5f8_64 = (uint64_t)v70;
                a1->f0x5e8_32 = v69;
                v68 = v69;
                v67 = v70;
            }
            v82 = v68 + a1->f0x5f0_32 - 1;
            v83 = v82 - (v82 < (uint32_t)v68 ? 0 : (uint32_t)v68);
            a1->f0x5f0_32 = v83;
            if (__builtin_expect(!!(v67 != NULL), 0)) {
                sub_14245ec40(((struct s_14245e880_1 *)(((char *)(v67)) + (uint64_t)v83 * 24)), *(uint64_u *)(local_c0 + v65 - 16), ((void *)(*(uint64_u *)&local_7c[4])), local_c4 == 16, (uint8_t)*(uint32_u *)local_c8, v64, v63);
            }
            v84 = a1->f0x5ec_32 + 1;
            a1->f0x5ec_32 = v84;
            v37 = v84;
            v65 = v65 - 16;
        } while (v65 != 0);
    }
    v9 = (void *)local_c0;
    if (local_c9 == 0) {
        sub_14245f1d0(a1);
    } else {
        sub_1424303a0(a1);
    }
    if (v9 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v9))); return;
}

void sub_142461690(struct s_142461690_0 *a1, struct s_142461690_1 *a2, struct s_142461690_2 *a3, void *a4, uint64_t a5)
{
    uint32_t v1, v4, v5, v9, v10, v13, v14;
    int16_t v2, v6;
    struct s_141140bb0_0 *v3;
    struct s_141140c40_1 *v7;
    uint64_t v8, v11, v15;
    void *v12, *v16;
    uint32_t local_3c;

    v1 = a1->f0x618_32;
    v2 = a1->f0x61a_16;
    v3 = (struct s_141140bb0_0 *)a5;
    v4 = (v1 << 5) ^ v1;
    a1->f0x618_16 = v2;
    v5 = ((uint32_t)v2 >> 1) ^ v2 ^ v4 ^ ((uint32_t)(uint16_t)v4 >> 3);
    a1->f0x61a_16 = v5;
    if (((v3 == NULL) | (a4 == NULL)) != 0) {
        v6 = v5;
    } else {
        if (*(uint32_u *)(a1->f0x360_64 + 56) == 0) {
            v7 = NULL;
            v8 = 0;
        } else {
            sub_144dd3330(((void *)(a3->f0x10_32)), &local_3c);
            v9 = local_3c;
            v7 = (struct s_141140c40_1 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v9, 12);
            v8 = *(uint32_u *)(a1->f0x360_64 + 56);
        }
        v6 = (uint8_t)sub_1424617f0(v3, v7, a3, v8) == 0 ? v5 : 0xffff;
    }
    v10 = a2->f0x4_32;
    if (v10 != a2->f0x0_32) {
        v11 = v10;
        v12 = (void *)a2->f0x8_64;
    } else {
        v13 = (v10 > 1 ? v10 >> 1 : 1) + v10;
        v12 = (void *)sub_144d9c140(8, (uint64_t)v13 << 4);
        v14 = a2->f0x4_32;
        if (v14 != 0) {
            memcpy(v12, ((void *)(a2->f0x8_64)), (uint64_t)v14 << 4);
        }
        v15 = a2->f0x8_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a2->f0x8_64 = (uint64_t)v12;
        a2->f0x0_32 = v13;
        v11 = a2->f0x4_32;
    }
    a2->f0x4_32 = v11 + 1;
    v16 = ((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 4);
    *(ptr_u *)v16 = a3;
    *(uint16_u *)(((char *)(v16)) + 8) = v6;
    return;
}

int8_t sub_1424617f0(struct s_141140bb0_0 *a1, struct s_141140c40_1 *a2, void *a3, uint32_t a4)
{
    if ((uint8_t)sub_141140bb0(a1, a3, 4) == 0) {
        return sub_141140c40(a1, a2, a4);
    }
    return 1;
}

void sub_142461840(struct s_142461840_0 *a1)
{
    uint64_t v1;

    if (a1->f0x5ec_32 == 0) {
        return;
    }
    a1->f0x5ec_64 = 0;
    a1->f0x5f4_32 = 0;
    v1 = a1->f0x5f8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x5f8_64 = 0;
    a1->f0x5e8_32 = 0;
    sub_14245f1d0(a1); return;
}

void sub_1424618b0(struct s_1424618b0_0 *a1, void *a2)
{
    uint32_t v1, v3, v6, v7, v9, v17;
    struct s_1424618b0_32 *v2;
    struct s_1401cba40_2 *v4;
    struct s_142461a50_0 *v5;
    void *v8, *v11, *v15;
    uint64_t v10, v12, v13, v14, v16;
    uint8_t local_38[16];
    uint32_t local_24;

    v1 = *(uint32_u *)a2;
    *(uint128_t *)local_38 = 0;
    if ((uint8_t)sub_145171e80(((uint64_t)(sub_144ddb100(2))), v1, ((struct s_1412df150_1 *)(local_38))) == 0) {
        return;
    }
    if ((uint8_t)sub_1450865c0(((struct s_1412df150_1 *)(local_38))) == 0) {
        return;
    }
    v2 = ((struct s_1424618b0_32 *)(*(ptr_u *)local_38));
    if ((uint8_t)sub_144dd33e0(v2, ((struct s_144dd3390_0 *)(*(uint64_u *)&local_38[8])), 17, 2) == 0) {
        return;
    }
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1451c3bb0(((struct s_140014c20_0 *)(a1->f0x360_64))) == 0) {
        sub_144dd3330(((void *)(v2->f0x8_32)), &local_24);
        v3 = local_24;
        v4 = (struct s_1401cba40_2 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v3, 28);
        if (v4 != NULL) {
            v5 = (struct s_142461a50_0 *)sub_1414d89b0(((void *)(a1->f0x3b8_64)), a1->f0x3c0_32, v4);
            if (v5 != NULL) {
                sub_142461a50(v5, v2); return;
            }
        }
    } else {
        v6 = v2->f0x1_32;
        if (__builtin_expect(!!(((uint8_t)v6 & 3) != 0), 0)) {
            return;
        }
        v2->f0x1_32 = v6 | 1;
        v7 = *(uint32_u *)&g_1475a0e3c;
        if (v7 == 0) {
            return;
        }
        v8 = *(ptr_u *)&g_1475a0e40;
        v9 = *(uint32_u *)a2;
        v10 = (uint64_t)v7 << 2;
        v11 = ((char *)(v8)) + v10;
        v12 = 0;
        while (*(uint32_u *)(((char *)(v8)) + v12) != v9) {
            v12 = v12 + 4;
            if (v10 == v12) {
                return;
            }
        }
        v13 = v10 - 4;
        v14 = 0;
        for (;;) {
            v15 = ((char *)(v8)) + v14;
            if (*(uint32_u *)v15 == v9) break;
            v14 = v14 + 4;
            if (v10 == v14) {
                return;
            }
        }
        if (v13 != v14) {
            v16 = v14 + 4;
            do {
                v17 = *(uint32_u *)(((char *)(v8)) + v16);
                if (__builtin_expect(!!(v17 != *(uint32_u *)a2), 0)) {
                    *(uint32_u *)v15 = v17;
                    v15 = ((char *)(v15)) + 4;
                }
                v16 = v16 + 4;
            } while (v10 != v16);
        }
        if (v15 != v11) {
            *(uint32_u *)&g_1475a0e3c = v7 - (uint32_t)(((uint64_t)v11 - (uint64_t)v15) >> 2);
        }
    }
    return;
}

void sub_142461a50(struct s_142461a50_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    if (*(uint64_u *)v2 == (uint64_t)a2) {
        v3 = 0;
    } else {
        v4 = (uint64_t)v1 - 1;
        v3 = 0;
        v5 = ((char *)(v2)) + 16;
        for (;;) {
            if (v4 == v3) {
                return;
            }
            v3 = v3 + 1;
            if (*(uint64_u *)v5 != (uint64_t)a2) {
                v5 = ((char *)(v5)) + 16;
            } else {
                break;
            }
        }
    }
    v6 = (uint64_t)a1 + ((uint64_t)((uint32_t)v3 >> 5) << 2) + 16;
    *(uint32_u *)v6 = *(uint32_u *)v6 | ((uint32_t)1 << ((uint8_t)v3 & 0x1f));
    return;
}

void sub_142461ab0(struct s_142461ab0_0 *a1, void *a2)
{
    uint32_t v1, v3, v6, v8, v9, v12, v14, v15;
    struct s_142461ab0_32 *v2;
    struct s_1401cba40_2 *v4;
    struct s_142461cb0_0 *v5;
    void *v7, *v16;
    uint64_t v10, v11, v13;
    uint8_t local_48[16];
    uint32_t local_2c;

    v1 = *(uint32_u *)a2;
    *(uint128_t *)local_48 = 0;
    if ((uint8_t)sub_145171e80(((uint64_t)(sub_144ddb100(2))), v1, ((struct s_1412df150_1 *)(local_48))) == 0) {
        return;
    }
    if ((uint8_t)sub_1450865c0(((struct s_1412df150_1 *)(local_48))) == 0) {
        return;
    }
    v2 = ((struct s_1424618b0_32 *)(*(ptr_u *)local_48));
    if ((uint8_t)sub_144dd33e0(v2, ((struct s_144dd3390_0 *)(*(uint64_u *)&local_48[8])), 17, 2) == 0) {
        return;
    }
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1451c3bb0(((struct s_140014c20_0 *)(a1->f0x360_64))) == 0) {
        sub_144dd3330(((void *)(v2->f0x8_32)), &local_2c);
        v3 = local_2c;
        v4 = (struct s_1401cba40_2 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v3, 28);
        if (v4 != NULL) {
            v5 = (struct s_142461cb0_0 *)sub_1414d89b0(((void *)(a1->f0x3b8_64)), a1->f0x3c0_32, v4);
            if (v5 != NULL) {
                sub_142461cb0(v5, v2); return;
            }
        }
    } else {
        v6 = v2->f0x1_32;
        if ((v6 & 3) != 1) {
            return;
        }
        v2->f0x1_32 = v6 & 0xfffffffc;
        v7 = *(ptr_u *)&g_1475a0e40;
        v8 = *(uint32_u *)&g_1475a0e3c;
        if (v8 != 0) {
            v9 = *(uint32_u *)a2;
            v10 = (uint64_t)v8 << 2;
            v11 = 0;
            do {
                if (*(uint32_u *)(((char *)(v7)) + v11) == v9) {
                    return;
                }
                v11 = v11 + 4;
            } while (v10 != v11);
        }
        if (v8 != *(uint32_u *)&g_1475a0e38) {
            v12 = v8;
            v13 = v8;
        } else {
            v14 = (v8 > 1 ? v8 >> 1 : 1) + v8;
            v7 = (void *)sub_144d9c140(4, (uint64_t)v14 << 2);
            v15 = *(uint32_u *)&g_1475a0e3c;
            v16 = *(ptr_u *)&g_1475a0e40;
            if (__builtin_expect(!!(v15 != 0), 0)) {
                memcpy(v7, v16, (uint64_t)v15 << 2);
            }
            if (__builtin_expect(!!(v16 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v16)));
                v12 = *(uint32_u *)&g_1475a0e3c;
            } else {
                v12 = v15;
            }
            *(ptr_u *)&g_1475a0e40 = v7;
            *(uint32_u *)&g_1475a0e38 = v14;
            v13 = v12;
        }
        *(uint32_u *)&g_1475a0e3c = v12 + 1;
        *(uint32_u *)(((char *)(v7)) + (v13 << 2)) = *(uint32_u *)a2;
    }
    return;
}

void sub_142461cb0(struct s_142461cb0_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(*(uint64_u *)v2 == (uint64_t)a2), 0)) {
        v3 = 0;
    } else {
        v4 = (uint64_t)v1 - 1;
        v3 = 0;
        v5 = ((char *)(v2)) + 16;
        for (;;) {
            if (v4 == v3) {
                return;
            }
            v3 = v3 + 1;
            if (*(uint64_u *)v5 != (uint64_t)a2) {
                v5 = ((char *)(v5)) + 16;
            } else {
                break;
            }
        }
    }
    v6 = (uint64_t)a1 + ((uint64_t)((uint32_t)v3 >> 5) << 2) + 16;
    *(uint32_u *)v6 = *(uint32_u *)v6 & rol32(0xfffffffe, (uint8_t)v3 & 0x1f);
    return;
}

int8_t sub_142461d10(struct s_142461d10_0 *a1, uint32_t a2)
{
    struct s_142461d10_32 *v1;
    uint32_t v2, v3;
    struct s_1401cba40_2 *v4;
    struct s_142461e20_0 *v5;
    uint64_t v6;
    uint8_t v7, v8;
    uint8_t local_38[16];
    uint32_t local_1c;

    *(uint128_t *)local_38 = 0;
    if ((uint8_t)sub_145171e80(((uint64_t)(sub_144ddb100(2))), a2, ((struct s_1412df150_1 *)(local_38))) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1450865c0(((struct s_1412df150_1 *)(local_38))) == 0) {
        return 0;
    }
    v1 = ((struct s_1424618b0_32 *)(*(ptr_u *)local_38));
    if ((uint8_t)sub_144dd33e0(v1, ((struct s_144dd3390_0 *)(*(uint64_u *)&local_38[8])), 17, 2) == 0) {
        return 0;
    }
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1451c3bb0(((struct s_140014c20_0 *)(a1->f0x360_64))) != 0) {
        v2 = v1->f0x1_32 & 3;
        return v2 == 1;
    }
    sub_144dd3330(((void *)(v1->f0x8_32)), &local_1c);
    v3 = local_1c;
    v4 = (struct s_1401cba40_2 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v3, 28);
    if (v4 != NULL) {
        v5 = (struct s_142461e20_0 *)sub_1401cba40(((void *)(a1->f0x3b8_64)), a1->f0x3c0_32, v4);
        if (v5 != NULL) {
            v6 = sub_142461e20(v5, v1);
            v7 = 1;
            v8 = v6;
            return v7 & v8;
        }
    }
    v7 = 0;
    v8 = __clobbered_rcx;
    return v7 & v8;
}

int8_t sub_142461e20(struct s_142461e20_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (a1->f0x20_8 != 1) {
        return 0;
    }
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    while (*(uint64_u *)v2 != (uint64_t)a2) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0;
        }
        v2 = ((char *)(v2)) + 16;
    }
    return (*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)v3 >> 5) << 2) + 16) >> ((uint32_t)v3 & 0x1f)) & 1;
}

void sub_142461e60(struct s_14245e150_0 *a1, double a2, uint8_t a3, struct s_142461e60_3 *a4)
{
    struct s_1401272f0_0 *v1;
    struct s_1401272f0_0 *v2;
    uint8_t local_68[24];
    uint64_t local_38;

    v1 = (struct s_1401272f0_0 *)sub_142461f30(a1);
    if (v1 != NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_1401272f0)(v1, 0);
    }
    sub_14245f1d0(a1);
    if (a3 == 0) {
        v2 = (struct s_1401272f0_0 *)sub_141168b20(a1);
        if (v2 != NULL) {
            *(uint64_u *)local_68 = 0;
            *(double_u *)&local_68[8] = a2;
            if (a4 != NULL) {
                *(double_u *)&local_68[8] = f64_fma((double)(int32_t)(uint32_t)a4->f0x14_16, 0.001, a2);
            }
            sub_1401272f0(v2);
        }
    }
    sub_14245f270(((struct s_1409b2ec0_0 *)(&local_38)));
    local_38 = as_u64(a2);
    sub_14245e150(a1, ((struct s_140014c20_0 *)(&local_38)));
    if (a4 != NULL) {
        sub_141f75400(((struct s_1409b2ec0_0 *)(local_68)));
        *(ptr_u *)&local_68[16] = a4;
        sub_14245e150(a1, ((struct s_140014c20_0 *)(local_68)));
    }
    return;
}

void *sub_142461f30(struct s_144eddc50_0 *a1)
{
    uint32_t local_c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_c = 16;
    return (void *)sub_142461f80(a1, &local_c);
}

uint64_t sub_142461f80(struct s_144eddc50_0 *a1, void *a2)
{
    return sub_144eddc50(a1, a2);
}

int32_t sub_142461f90(uint64_t a1, struct s_142461f90_1 *a2)
{
    struct s_142461f90_32 *v1;
    void *v2, *v9, *v16, *v25, *v55, *v61, *v62, *v66, *v70, *v71, *v74;
    uint64_t v3, v11, v12, v18, v21, v22, v23, v26, v27, v36, v40, v44, v46, v49, v53, v56, v59, v60,
        v63, v64, v65, v68, v69, v72;
    uint32_t v4, v8, v10, v13, v14, v15, v17, v37, v38, v39, v41, v43, v47, v52, v54, v67, v73;
    struct s_142461f90_33 *v5;
    struct s_142460460_0 *v6;
    struct s_142461f90_34 *v7;
    v256_t v19, v20, v24, v28, v29, v30, v31, v32, v34;
    uint128_t v33;
    struct s_142461f90_35 *v35;
    struct s_142461f90_36 *v42;
    struct s_142461f90_38 *v45, *v48, *v50, *v51;
    struct s_140c4eb90_0 *v57;
    struct s_140c4eb90_1 *v58;
    uint64_t local_d0;
    uint8_t local_c4[44];

    local_d0 = a1;
    v1 = (struct s_142461f90_32 *)sub_14133b240();
    if (v1 != NULL) {
        if (v1->f0x5_8 != 0) {
            v2 = ((char *)((void *)a2)) + 40;
            v3 = 0;
            do {
                sub_144dd3330(((void *)(*(uint32_u *)(((char *)((void *)v1)) + (v3 << 2) + 8))), local_c4);
                v4 = *(uint32_u *)local_c4;
                v5 = (struct s_142461f90_33 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v4, 28);
                if (v5 == NULL || (v5->f0x18_8 & 2) == 0) goto continue_b7;
                v6 = (struct s_142460460_0 *)sub_140bb1390(((struct s_14086eb70_0 *)(local_d0)), v5);
                if (v6 != NULL) {
                    sub_142460460(v6, ((struct s_14076b190_32 *)(sub_142460320(((struct s_140003fc0_0 *)(v2))))));
                }
            continue_b7:
                v3 = v3 + 1;
            } while (v3 < v1->f0x5_8);
        }
    }
    v7 = (struct s_142461f90_34 *)local_d0;
    v8 = v7->f0x87c_32;
    if (a2->f0xc_32 < v8) {
        if (a2->f0x8_32 < v8) {
            v9 = (void *)sub_144d9c140(1, v8);
            v10 = a2->f0xc_32;
            if (__builtin_expect(!!(v10 != 0), 0)) {
                memcpy(v9, ((void *)(a2->f0x10_64)), v10);
            }
            v11 = a2->f0x10_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            a2->f0x10_64 = (uint64_t)v9;
            a2->f0x8_32 = v8;
        }
    }
    a2->f0xc_32 = v8;
    if (v7->f0x87c_32 != 0) {
        v12 = 0;
        do {
            *(uint8_t *)(a2->f0x10_64 + v12) = *(uint8_t *)(v7->f0x880_64 + (v12 << 3) + 4);
            v12 = v12 + 1;
        } while (v12 < v7->f0x87c_32);
    }
    v13 = v7->f0x88c_32;
    v14 = a2->f0x1c_32;
    if (v14 < v13) {
        if (a2->f0x18_32 >= v13) {
            v15 = v14;
            v16 = (void *)a2->f0x20_64;
        } else {
            v16 = (void *)sub_144d9c140(4, (uint64_t)v13 << 2);
            v17 = a2->f0x1c_32;
            if (__builtin_expect(!!(v17 != 0), 0)) {
                memcpy(v16, ((void *)(a2->f0x20_64)), (uint64_t)v17 << 2);
            }
            v18 = a2->f0x20_64;
            if (__builtin_expect(!!(v18 != 0), 0)) {
                sub_144d9c130(v18);
            }
            a2->f0x20_64 = (uint64_t)v16;
            a2->f0x18_32 = v13;
            v15 = a2->f0x1c_32;
        }
        if (v15 != v13) {
            v19 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v20 = v_eq32x8(v19, v19);
            v21 = (uint64_t)v15 << 2;
            v22 = ((uint64_t)v13 << 2) - v21 - 4;
            v23 = ((v22 >> 2) + 8) & 0xfffffffffffffff8;
            v24 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v25 = ((char *)(v16)) + v21;
            v26 = 0;
            do {
                v27 = v26 + 8;
                v28 = v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0);
                v29 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v25 + 24), (uint128_t)((uint64_t)v25 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v25 + 16), (uint128_t)((uint64_t)v25 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v25 + 8), (uint128_t)((uint64_t)v25 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v25, (uint128_t)((uint64_t)v25 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v30 = xor256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), v20);
                v31 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v28, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v28, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)));
                v32 = xor256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), v20);
                v33 = (((uint128_t)v_truncsats32to16x4(extract128_256(v32, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v32))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v30, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v30)));
                v34 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v33, v33, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v25,   0,   trunc128_256(v34),   0,   extract128_256(v34, 128));
                v25 = ((char *)(v25)) + 32;
                v26 = v27;
            } while (v23 != v26);
        }
    }
    v35 = (struct s_142461f90_35 *)local_d0;
    a2->f0x1c_32 = v13;
    if (v35->f0x88c_32 != 0) {
        v36 = 0;
        do {
            v37 = v35->f0x890_32;
            v38 = v35->f0x888_32;
            *(uint32_u *)(a2->f0x20_64 + (v36 << 2)) = *(uint32_u *)*(uint64_u *)(v35->f0x898_64 + ((uint64_t)(v37 - ((uint32_t)(v36 + v37) < v38 ? 0 : v38) + (uint32_t)v36) << 3));
            v36 = v36 + 1;
        } while (v36 < v35->f0x88c_32);
    }
    v39 = v35->f0x840_32;
    if (v39 == 0) {
        return v39;
    }
    *(ptr_u *)&local_c4[12] = a2;
    v40 = 0;
    v41 = v39;
    do {
        v42 = ((struct s_142461f90_36 *)(*(ptr_u *)(((char *)((void *)v35)) + (v40 << 3) + 64)));
        if (v42 == NULL) goto continue_b73;
        if ((*(uint32_u *)(v42->f0x360_64 + 1) & 0x30) == 16) goto continue_b73;
        v43 = a2->f0x3c_32;
        if (v43 != a2->f0x38_32) {
            v44 = v43;
            v45 = (struct s_142461f90_38 *)a2->f0x40_64;
        } else {
            *(uint64_u *)&local_c4[28] = v40;
            v46 = (v43 < 2 ? 1 : v43 >> 1) + v43;
            *(uint64_u *)&local_c4[20] = v46;
            v45 = (struct s_142461f90_38 *)sub_144d9c140(8, v46 << 6);
            v47 = a2->f0x3c_32;
            v48 = (struct s_142461f90_38 *)a2->f0x40_64;
            if (v47 != 0) {
                *(ptr_u *)&local_c4[36] = v45;
                v49 = ((uint64_t)v47 << 6) + (uint64_t)v48;
                *(uint64_u *)&local_c4[4] = v49;
                v50 = v48;
                v51 = v45;
                do {
                    if (v45 == NULL) goto continue_b51;
                    v45->f0x10_32 = v50->f0x10_32;
                    *(uint128_u *)v45 = *(uint128_u *)v50;
                    *(uint128_u *)&v45->f0x18_32 = 0;
                    v52 = v50->f0x1c_32;
                    if (v52 != 0 && v50->f0x18_32 == 0) {
                        v45->f0x20_64 = 0;
                        v45->f0x18_32 = 0;
                        v53 = sub_144d9c140(8, ((uint64_t)v52 << 3) + ((uint64_t)v52 << 4));
                        v45->f0x20_64 = v53;
                        if (__builtin_expect(!!(v53 == 0), 0)) {
                            __trap("bp");
                        }
                        v45->f0x18_32 = v52;
                        v54 = v50->f0x1c_32;
                        if (v54 != 0) {
                            v55 = (void *)v50->f0x20_64;
                            v56 = ((uint64_t)v54 << 3) + ((uint64_t)v54 << 4);
                            v57 = (struct s_140c4eb90_0 *)(v45->f0x20_64 + 8);
                            v58 = ((struct s_1409cd730_32 *)(((char *)(v55)) + 8));
                            v59 = v56;
                            do {
                                if ((uint64_t)v57 != 8) {
                                    *(uint32_u *)(((char *)((void *)v57)) - 8) = *(uint32_u *)(((char *)((void *)v58)) - 8);
                                    *(uint128_u *)v57 = 0;
                                    sub_140c4eb90(v57, v58);
                                }
                                v57 = ((struct s_1409cd730_32 *)(((char *)((void *)v57)) + 24));
                                v58 = ((struct s_1409cd730_32 *)(((char *)((void *)v58)) + 24));
                                v59 = v59 - 24;
                            } while (v59 != 0);
                            v51 = ((struct s_142461f90_38 *)(*(ptr_u *)&local_c4[36]));
                            v60 = 0;
                            do {
                                v61 = ((char *)(v55)) + v60;
                                *(uint32_u *)(((char *)(v61)) + 12) = 0;
                                v62 = ((char *)(v61)) + 16;
                                v63 = *(uint64_u *)v62;
                                if (v63 != 0) {
                                    sub_144d9c130(v63);
                                }
                                *(uint32_u *)(((char *)(v61)) + 8) = 0;
                                *(uint64_u *)v62 = 0;
                                v60 = v60 + 24;
                            } while (v56 != v60);
                        }
                    }
                    v45->f0x18_64 = v50->f0x18_64;
                    v50->f0x18_64 = 0;
                    v64 = v45->f0x20_64;
                    if (v64 != 0) {
                        sub_144d9c130(v64);
                    }
                    v45->f0x20_64 = 0;
                    v45->f0x20_64 = v50->f0x20_64;
                    v50->f0x20_64 = 0;
                    v50->f0x18_32 = 0;
                    v45->f0x28_32 = v50->f0x28_32;
                    *(uint128_u *)&v45->f0x30_32 = 0;
                    sub_140c4eb90(((struct s_1409cd730_32 *)(((char *)((void *)v45)) + 48)), ((struct s_1409cd730_32 *)(((char *)((void *)v50)) + 48)));
                    v49 = *(uint64_u *)&local_c4[4];
                continue_b51:
                    v50 = ((struct s_142461f90_38 *)(((char *)((void *)v50)) + 64));
                    v45 = ((struct s_142461f90_38 *)(((char *)((void *)v45)) + 64));
                } while ((uint64_t)v50 != v49);
                a2 = ((struct class_1462fba00 *)(*(ptr_u *)&local_c4[12]));
                v35 = (struct s_142461f90_35 *)local_d0;
                do {
                    v48->f0x34_32 = 0;
                    v65 = v48->f0x38_64;
                    if (v65 != 0) {
                        sub_144d9c130(v65);
                    }
                    v48->f0x30_32 = 0;
                    v48->f0x38_64 = 0;
                    v66 = (void *)v48->f0x20_64;
                    v67 = v48->f0x1c_32;
                    if (__builtin_expect(!!(v67 != 0), 0)) {
                        v68 = ((uint64_t)v67 << 3) + ((uint64_t)v67 << 4);
                        v69 = 0;
                        do {
                            v70 = ((char *)(v66)) + v69;
                            *(uint32_u *)(((char *)(v70)) + 12) = 0;
                            v71 = ((char *)(v70)) + 16;
                            v72 = *(uint64_u *)v71;
                            if (__builtin_expect(!!(v72 != 0), 0)) {
                                sub_144d9c130(v72);
                            }
                            *(uint32_u *)(((char *)(v70)) + 8) = 0;
                            *(uint64_u *)v71 = 0;
                            v69 = v69 + 24;
                        } while (v68 != v69);
                        v66 = (void *)v48->f0x20_64;
                        v49 = *(uint64_u *)&local_c4[4];
                    }
                    v48->f0x1c_32 = 0;
                    if (v66 != NULL) {
                        sub_144d9c130(((uint64_t)(v66)));
                    }
                    v48->f0x18_32 = 0;
                    v48->f0x20_64 = 0;
                    v48 = ((struct s_142461f90_38 *)(((char *)((void *)v48)) + 64));
                } while ((uint64_t)v48 != v49);
                v48 = (struct s_142461f90_38 *)a2->f0x40_64;
                v45 = v51;
            }
            if (v48 != NULL) {
                sub_144d9c130(((uint64_t)(v48)));
            }
            v73 = *(uint64_u *)&local_c4[20];
            a2->f0x40_64 = (uint64_t)v45;
            v40 = *(uint64_u *)&local_c4[28];
            a2->f0x38_32 = v73;
            v44 = a2->f0x3c_32;
        }
        a2->f0x3c_32 = v44 + 1;
        v74 = ((char *)((void *)v45)) + ((uint64_t)(uint32_t)v44 << 6);
        if (v45 != NULL) {
            *(uint32_u *)(((char *)(v74)) + 4) = 0;
            *(uint32_u *)(((char *)(v74)) + 16) = 0;
            *(uint128_u *)(((char *)(v74)) + 24) = 0;
            *(uint32_u *)(((char *)(v74)) + 40) = 0;
            *(uint128_u *)(((char *)(v74)) + 48) = 0;
        }
        sub_142460180(((struct s_1400552e0_1 *)(*(uint64_u *)(((char *)((void *)v35)) + (v40 << 3) + 64))), ((struct s_142460180_1 *)(v74)));
        v41 = v35->f0x840_32;
    continue_b73:
        v40 = v40 + 1;
    } while (v40 < v41);
    return v41;
}

uint64_t sub_1424626a0(struct s_1424626a0_0 *a1, struct class_1462fba00 *a2)
{
    uint64_t v1, v2, v3, v8, v10, v11, v23, v29, v30;
    struct s_1424607d0_0 *v4;
    int32_t v5, v6, v7;
    uint32_t v9, v12, v13, v15, v17, v18, v19, v20, v24, v25, v26, v27, v28;
    void *v14, *v16, *v21, *v22;
    struct s_142460540_0 *v31;
    uint32_t local_44;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_44 = 15;
    if (a1->f0x840_32 != 0) {
        v1 = 0;
        do {
            sub_142460bb0(((struct s_14003eee0_32 *)(*(uint64_u *)(((char *)((void *)a1)) + (v1 << 3) + 64))), &local_44);
            v1 = v1 + 1;
        } while (v1 < a1->f0x840_32);
    }
    if (a2->f0x2c_32 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = (struct s_1424607d0_0 *)sub_1408085c0(((struct s_14086eb70_0 *)(a1)), *(uint32_u *)(a2->f0x30_64 + v2));
            if (v4 != NULL) {
                sub_1424607d0(v4, ((struct s_14004cb50_0 *)(a2->f0x30_64 + v2)));
            }
            v3 = v3 + 1;
            v2 = v2 + 24;
        } while (v3 < a2->f0x2c_32);
    }
    v5 = a1->f0x87c_32;
    v6 = a2->f0xc_32;
    v7 = v6 < v5 ? v6 : v5;
    if (__builtin_expect(!!(v7 >= 1), 0)) {
        v8 = 0;
        do {
            *(uint8_t *)(a1->f0x880_64 + (v8 << 3) + 4) = *(uint8_t *)(a2->f0x10_64 + v8);
            v8 = v8 + 1;
        } while ((uint32_t)v7 != v8);
    }
    if (a1->f0x88c_32 != 0) {
        a1->f0x88c_32 = 0;
    }
    a1->f0x890_64 = 0;
    v9 = a2->f0x1c_32;
    if (v9 == 0) {
        v10 = (uint32_t)v7;
    } else {
        v11 = v9;
        v12 = 0;
        v13 = 0;
        do {
            v10 = ((uint64_t)(sub_14245b5d0(a1->f0x87c_32, ((void *)(a1->f0x880_64)), *(uint32_u *)(a2->f0x20_64 + (v11 << 2) - 4))));
            if (v10 == 0) goto continue_b29;
            v14 = (void *)a1->f0x898_64;
            if (v12 == a1->f0x888_32) {
                v15 = (v12 < 2 ? 1 : v12 >> 1) + v12;
                v16 = (void *)sub_144d9c140(8, (uint64_t)v15 << 3);
                v17 = a1->f0x88c_32;
                if (v17 != 0) {
                    v18 = a1->f0x890_32;
                    v19 = a1->f0x888_32;
                    v20 = v17 + v18;
                    v21 = ((char *)(v14)) + ((uint64_t)v18 << 3);
                    if (v20 <= v19) {
                        v22 = v16;
                        v23 = (v20 - (uint64_t)v18) << 3;
                    } else {
                        memcpy(v16, v21, (v19 - (uint64_t)v18) << 3);
                        v22 = ((char *)(v16)) + ((uint64_t)(a1->f0x888_32 - a1->f0x890_32) << 3);
                        v21 = v14;
                        v23 = (uint64_t)a1->f0x894_32 << 3;
                    }
                    memcpy(v22, v21, v23);
                    a1->f0x890_32 = 0;
                    v24 = a1->f0x88c_32;
                    a1->f0x894_32 = v24 - (v24 < v15 ? 0 : v15);
                }
                if (v14 != NULL) {
                    sub_144d9c130(((uint64_t)(v14)));
                }
                a1->f0x898_64 = (uint64_t)v16;
                a1->f0x888_32 = v15;
                v13 = a1->f0x894_32;
                v14 = v16;
            }
            *(uint64_u *)(((char *)(v14)) + ((uint64_t)v13 << 3)) = v10;
            v25 = a1->f0x894_32;
            v26 = a1->f0x888_32;
            v28 = v25 + (uint64_t)-(v25 + 1 < v26 ? 0 : v26) + 1;
            v27 = a1->f0x88c_32 + 1;
            a1->f0x894_32 = v28;
            a1->f0x88c_32 = v27;
            v12 = v27;
            v13 = v28;
            v10 = v25;
        continue_b29:
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    if (a2->f0x3c_32 == 0) {
        return v10;
    }
    v29 = 0;
    v30 = 0;
    do {
        v31 = (struct s_142460540_0 *)sub_1409c9040(((struct s_1409c9040_0 *)(a1)), *(uint32_u *)(a2->f0x40_64 + v29));
        if (v31 != NULL) {
            sub_142460540(v31, ((struct s_142460540_1 *)(a2->f0x40_64 + v29)));
        }
        v10 = a2->f0x3c_32;
        v30 = v30 + 1;
        v29 = v29 + 64;
    } while (v30 < v10);
    return v10;
}
