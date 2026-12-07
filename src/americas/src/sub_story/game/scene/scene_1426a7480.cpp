#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426a7480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/script/script_140194570.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1404c9b60.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da3300.h"
#include "americas/src/sub_story/game/peds/peds_140dc0a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1410274d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/renderer/renderer_141f703c0.h"
#include "americas/src/sub_story/game/camera/camera_143828260.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144efb5e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_14506ccf0.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/task/ai_145245810.h"
#include "americas/src/sub_story/game/task/ai_145245880.h"
#include "americas/src/sub_story/game/scene/scene_1452b35c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"

struct class_146280c60 *class_146280c60::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint128_t local_48;
    uint8_t local_38[24];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146280c60_vtbl *)((void *)&g_146280c60));
    this->f0x10_32 = 234;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, a3);
    return this;
}

struct class_1462806f0 *class_1462806f0::ctor(struct s_1400016d0_33 *a2)
{
    uint128_t local_38;
    uint8_t local_28[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462806f0_vtbl *)((void *)&g_1462806f0));
    this->f0x10_32 = 440;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_28, a2, 0);
    return this;
}

struct class_1462873b0 *class_1462873b0::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint128_t local_48;
    uint8_t local_38[24];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462873b0_vtbl *)((void *)&g_1462873b0));
    this->f0x10_32 = 657;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, a3);
    return this;
}

struct class_146281740 *class_146281740::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint128_t local_48;
    uint8_t local_38[24];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146281740_vtbl *)((void *)&g_146281740));
    this->f0x10_32 = 496;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, a3);
    return this;
}

struct class_14626d100 *class_14626d100::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint128_t local_48;
    uint8_t local_38[24];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14626d100_vtbl *)((void *)&g_14626d100));
    this->f0x10_32 = 166;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, a3);
    return this;
}

struct class_1462758f0 *class_1462758f0::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint128_t local_48;
    uint8_t local_38[24];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462758f0_vtbl *)((void *)&g_1462758f0));
    this->f0x10_32 = 203;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, a3);
    return this;
}

struct class_146284da0 *class_146284da0::ctor(struct s_1400016d0_33 *a2)
{
    uint128_t local_38;
    uint8_t local_28[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146284da0_vtbl *)((void *)&g_146284da0));
    this->f0x10_32 = 222;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_28, a2, 0);
    return this;
}

struct class_146285310 *class_146285310::ctor(struct s_1400016d0_33 *a2)
{
    uint128_t local_38;
    uint8_t local_28[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146285310_vtbl *)((void *)&g_146285310));
    this->f0x10_32 = 585;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_28, a2, 0);
    return this;
}

struct class_146272d70 *class_146272d70::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint128_t local_48;
    uint8_t local_38[24];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146272d70_vtbl *)((void *)&g_146272d70));
    this->f0x10_32 = 431;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, a3);
    return this;
}

int32_t sub_1426a7840(void)
{
    return 85;
}

int32_t class_146272d70::vf8()
{
    uint64_t rbx;
    uint64_t v1, v3;
    uint32_t v2;
    struct s_1426a7850_32 *v4;
    struct s_1426a7850_33 *v5;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return v2;
    }
    v3 = ((uint64_t)(sub_145245780(((struct class_14626b050 *)(this)))));
    if (v3 == 0) {
        return v2;
    }
    v4 = (struct s_1426a7850_32 *)sub_140da3560(((struct class_1467149b0 *)(this)));
    if (v4 != NULL) {
        v5 = (struct s_1426a7850_33 *)sub_144e24670(v4->f0x9c_32);
        if (v5 != NULL && v5->f0x1e90_8 == 1) {
            v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(sub_1404c9b60(v5->f0x1e88_32, v5->f0x1e8c_8) != v3);
        }
    }
    return v2;
}

int32_t class_146272d70::vf86(struct s_1400016d0_33 *a2)
{
    uint64_t v1;
    struct s_1426a78c0_32 *v2;
    uint32_t v3;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    if ((uint32_t)v1 > 7) {
        return v1;
    }
    v2 = (struct s_1426a78c0_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v2 == NULL) {
        v1 = 333;
    } else if (sub_145403e20(((struct class_14625ec90 *)(this))) == 0) {
        v1 = 65;
    } else {
        v3 = a2->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_144e52850(v3) != 0), 0)) {
            v1 = 61;
        } else if ((uint8_t)sub_144db7b20(v3) != 0) {
            v1 = 9;
        } else if ((uint8_t)sub_144e23920(v2->f0x9c_32) != 0) {
            v1 = 9;
        } else {
            v1 = (uint8_t)sub_144fe0120(a2, v2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0 ? (uint32_t)91 : 1;
        }
    }
    return v1;
}

int8_t class_146272d70__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477ba4b0;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477ba4b4;
    return 1;
}

uint128_t class_146272d70__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477ba494, *(float_u *)&g_1477ba49c);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_146272d70 *class_146272d70::vf140()
{
    struct class_146272d70 *v1;

    v1 = (struct class_146272d70 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146272d70 *)(v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_146272d70__vf147(void)
{
    return (uint64_t)&g_1477ba480;
}

struct class_146272d70 *class_146272d70::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146272d70_vtbl *)((void *)&g_146272d70));
    this->f0x10_32 = 431;
    return this;
}

int32_t sub_1426a7a50(void)
{
    return 86;
}

int32_t sub_1426a7a60(struct s_1426a7a60_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v2, v5, v6;
    uint64_t v3;
    struct s_1426a7a60_32 *v4;
    void *v7, *v8;
    struct s_1426a7a60_33 *v9;

    if ((a1->f0x112_8 & 4) != 0) {
        return 0;
    }
    v1 = a1->f0xf0_32;
    v2 = (rax & 0xffffffffffffff00) | 1;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return v2;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return v2;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
        return v2;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return v2;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return v2;
    }
    v8 = ((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32;
    if (*(uint8_t *)(((char *)(v8)) + 48) != 2) {
        return v2;
    }
    v9 = (struct s_1426a7a60_33 *)sub_144ec2d10(*(uint32_u *)(((char *)(v8)) + 156));
    if (v9 == NULL || (v9->f0xfc_8 & 4) == 0) {
        return ((struct class_1467149b0 *)((struct class_1467149b0 *)a1))->vf8();
    }
    return 0;
}

int8_t class_146285310__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b9090;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b9094;
    return 1;
}

uint128_t class_146285310__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b9074, *(float_u *)&g_1477b907c);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_146284da0 *sub_1426a7b70(struct s_140872380_0 *a1)
{
    struct class_146284da0 *v1;

    v1 = (struct class_146284da0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146284da0 *)(v1))->ctor_2();
        sub_140872380(a1, ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_146285310__vf147(void)
{
    return (uint64_t)&g_1477b9060;
}

struct class_146284da0 *class_146284da0::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146284da0_vtbl *)((void *)&g_146284da0));
    this->f0x10_32 = 222;
    return this;
}

int32_t sub_1426a7bf0(void)
{
    return 84;
}

int8_t class_146284da0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b8fd8;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b8fdc;
    return 1;
}

uint128_t class_146284da0__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b8fbc, *(float_u *)&g_1477b8fc4);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

uint64_t class_146284da0__vf147(void)
{
    return (uint64_t)&g_1477b8fa8;
}

int32_t sub_1426a7c60(void)
{
    return 167;
}

int8_t class_1462758f0::vf8()
{
    uint64_t v1, v4, v11;
    uint8_t v2;
    uint32_t v3, v6, v7;
    struct s_1426a7c70_32 *v5;
    void *v8, *v9;
    struct s_1426a7c70_33 *v10;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    v2 = 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((this->f0x112_8 & 4) != 0) {
        return 0;
    }
    v3 = this->f0xf0_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return v2;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return v2;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return v2;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return v2;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return v2;
    }
    v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
    if (*(uint8_t *)(((char *)(v9)) + 48) != 2 || *(uint8_t *)(((char *)(v9)) + 250) != 1) {
        return v2;
    }
    v10 = (struct s_1426a7c70_33 *)sub_1450572a0(*(uint32_u *)(((char *)(v9)) + 156));
    if (v10 != NULL) {
        if ((v10->f0x10_8 & 4) != 0) {
            if ((uint8_t)class_1461f7650__vf144((struct class_1461f7650 *)v9, 1) != 0 && (v10->f0x10_8 & 2) == 0) {
                return 0;
            }
        }
    }
    v11 = sub_143828260(((struct s_1405b28d0_40 *)(v9)));
    return (uint8_t)v11 ^ 1;
}

int8_t class_1462758f0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b6ec8;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b6ecc;
    return 1;
}

uint128_t class_1462758f0__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b6eac, *(float_u *)&g_1477b6eb4);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_1462758f0 *class_1462758f0::vf140()
{
    struct class_1462758f0 *v1;

    v1 = (struct class_1462758f0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462758f0 *)(v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_1462758f0__vf147(void)
{
    return (uint64_t)&g_1477b6e98;
}

struct class_1462758f0 *class_1462758f0::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462758f0_vtbl *)((void *)&g_1462758f0));
    this->f0x10_32 = 203;
    return this;
}

int32_t sub_1426a7e30(void)
{
    return 166;
}

int32_t class_14626d100::vf8()
{
    uint64_t rsi;
    uint64_t v1, v4;
    uint32_t v2, v3, v6, v7;
    struct s_1426a7e40_32 *v5;
    void *v8, *v9;
    struct s_14506ccf0_0 *v10;
    uint8_t local_31[1];
    uint8_t local_30[32];

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return v2;
    }
    if (__builtin_expect(!!((this->f0x112_8 & 4) != 0), 0)) {
        return 0;
    }
    v3 = this->f0xf0_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return v2;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return v2;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return v2;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return v2;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return v2;
    }
    v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
    if (*(uint8_t *)(((char *)(v9)) + 48) != 2 || *(uint8_t *)(((char *)(v9)) + 250) != 5) {
        return v2;
    }
    v10 = (struct s_14506ccf0_0 *)sub_1450572a0(*(uint32_u *)(((char *)(v9)) + 156));
    if (v10 == NULL) {
        return v2;
    }
    *(ptr_u *)local_30 = local_31;
    *(ptr_u *)&local_30[16] = (void *)sub_140004380;
    *(ptr_u *)&local_30[8] = (void *)sub_141f703c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    if (0.1f >= as_f32((uint32_t)sub_14506ccf0(v10, ((struct s_140007b80_0 *)(local_30))))) {
        return v2;
    }
    return 0;
}

int8_t class_14626d100__vf14(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x441c4000;
    return 1;
}

int8_t class_14626d100__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b3c78;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b3c7c;
    return 1;
}

uint128_t class_14626d100__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b3c5c, *(float_u *)&g_1477b3c64);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

uint64_t class_14626d100::vf120()
{
    uint32_t v1, v4, v5;
    uint64_t v2, v9;
    struct s_1426a7fb0_32 *v3;
    void *v6, *v7;
    struct s_144efb5e0_0 *v8;

    v1 = this->f0xf0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return ((uint64_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return ((uint64_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return ((uint64_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return ((uint64_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
        if (*(uint8_t *)(((char *)(v7)) + 48) == 2) {
            v8 = ((struct class_1463e5de0 *)(*(ptr_u *)(((char *)(v7)) + 32)));
            v9 = sub_144efb5e0(v8, *(uint8_t *)(((char *)(v7)) + 250));
            if ((uint8_t)v9 != 0) {
                return v9;
            }
        }
    }
    return ((uint64_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
}

struct class_14626d100 *class_14626d100::vf140()
{
    struct class_14626d100 *v1;

    v1 = (struct class_14626d100 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14626d100 *)(v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_14626d100__vf147(void)
{
    return (uint64_t)&g_1477b3c48;
}

struct class_14626d100 *class_14626d100::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14626d100_vtbl *)((void *)&g_14626d100));
    this->f0x10_32 = 166;
    return this;
}

int32_t sub_1426a80e0(void)
{
    return 180;
}

int32_t class_146281740::vf86(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v2, v4;
    struct s_1426a80f0_32 *v3;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    if ((uint32_t)v1 > 7) {
        return v1;
    }
    v2 = ((uint64_t)(sub_145245810(((struct class_14626b050 *)(this)))));
    if (v2 == 0) {
        v1 = 163;
    } else {
        v3 = (struct s_1426a80f0_32 *)sub_144dd7540(a2->f0x9c_32);
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = v3->f0x898_64;
        }
        v1 = v4 == v2 ? (uint32_t)355 : 1;
    }
    return v1;
}

int32_t class_146281740::vf97(struct s_1400016d0_33 *a2)
{
    uint64_t v1;
    struct s_1452b35c0_0 *v2;
    struct s_1426a8150_32 *v3;

    if (a2 == NULL) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    if ((uint8_t)sub_144ef6160(a2) == 0) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v1 = ((uint64_t)(sub_145245810(((struct class_14626b050 *)(this)))));
    if (v1 != 0) {
        v2 = (struct s_1452b35c0_0 *)sub_144f20050(a2->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1426a8150_32 *)sub_1452b35c0(v2, ((void *)(v1)));
            if (v3 != NULL) {
                v3->f0x1b8_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}

int8_t class_146281740__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b85c8;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b85cc;
    return 1;
}

uint128_t class_146281740__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b85ac, *(float_u *)&g_1477b85b4);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_146281740 *class_146281740::vf140()
{
    struct class_146281740 *v1;

    v1 = (struct class_146281740 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146281740 *)(v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_146281740__vf147(void)
{
    return (uint64_t)&g_1477b8598;
}

struct class_146281740 *class_146281740::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146281740_vtbl *)((void *)&g_146281740));
    this->f0x10_32 = 496;
    return this;
}

int32_t sub_1426a82a0(void)
{
    return 35;
}

void *sub_1426a82b0(struct s_1426a82b0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1426a82b0_32 *v3;
    void *v6;
    uint128_t local_18;

    v1 = a1->f0xb8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        *(uint128_t *)a2 = 0;
        return a2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        *(uint128_t *)a2 = 0;
        return a2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                local_18 = *(uint128_t *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 112);
                sub_144dc3790(&local_18, a2);
                return a2;
            }
        }
    }
    *(uint128_t *)a2 = 0;
    return a2;
}

int32_t class_1462af1b0::vf86(struct s_140001440_32 *a2)
{
    uint64_t v1, v3, v8;
    uint32_t v2, v5, v6;
    struct s_1426a8350_32 *v4;
    void *v7;
    struct s_1426a8350_33 *v9;
    struct s_1426a8350_34 *v10;

    v1 = sub_145245880(((struct class_14620b310 *)(this)));
    if ((uint32_t)v1 > 7) {
        return v1;
    }
    v2 = this->f0xb8_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 408;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return 408;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return 408;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return 408;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return 408;
    }
    v8 = (uint64_t)v7 + (uint32_t)v3 * v4->f0x8_32;
    if (__builtin_expect(!!(*(uint8_t *)(v8 + 48) != 2), 0)) {
        v1 = sub_144e58980(a2->f0x9c_32) == v8 ? (uint32_t)411 : 1;
        return v1;
    }
    if ((uint8_t)sub_1426a85f0(*(uint8_t *)(v8 + 250)) == 0) {
        return 410;
    }
    v9 = (struct s_1426a8350_33 *)sub_144ef6110(a2->f0x9c_32);
    if (v9 != NULL) {
        if (sub_144f81f90(v9->f0x128_32) != 0) {
            v10 = (struct s_1426a8350_34 *)sub_144fc0920(*(uint32_u *)(v8 + 156));
            if (v10 != NULL) {
                if ((v10->f0xe0_8 & 8) != 0) {
                    return 222;
                }
            }
        }
    }
    v1 = sub_144e58980(a2->f0x9c_32) == v8 ? (uint32_t)411 : 1;
    return v1;
}

struct class_1462af1b0 *class_1462af1b0::vf140()
{
    struct class_1462af1b0 *v1;
    uint32_t v2, v5, v6, v7, v9, v10, v11, v15, v17, v18;
    uint64_t v3, v12;
    struct s_1426a8470_32 *v4;
    struct s_1426a8470_33 *v8;
    uint8_t v13;
    struct s_1426a8470_34 *v14;
    struct s_1426a8470_35 *v16;

    v1 = (struct class_1462af1b0 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xbc_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    v7 = this->f0xb8_32;
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    v9 = v7 & 0x1ffff;
    v10 = v8->f0x30_32;
    v11 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    v12 = (((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) != 0 ? 0 : v9 * v8->f0x8_32 + v8->f0x0_64;
    ((struct class_14620ae90 *)((struct class_14620ae90 *)v1))->ctor();
    v1->vt = ((struct class_1462af1b0_vtbl *)((void *)&g_1462af1b0));
    v1->f0xb8_32 = 0x1ffff;
    v13 = *(uint8_t *)(v12 + 48);
    v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
    v15 = (uint32_t)((v12 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
    v1->f0xb8_32 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
    v1->f0xbc_32 = 0x1ffff;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v17 = (uint32_t)((v3 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
        v18 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
    } else {
        v18 = 0x1ffff;
    }
    v1->f0xbc_32 = v18;
    v1->f0x10_32 = 225;
    return v1;
}

int8_t sub_1426a85f0(uint32_t a1)
{
    return (a1 == 3) | (a1 == 0);
}

int32_t sub_1426a8600(void)
{
    return 29;
}

int8_t class_1462873b0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b94e0;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b94e4;
    return 1;
}

uint128_t class_1462873b0__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b94c4, *(float_u *)&g_1477b94cc);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_1462873b0 *class_1462873b0::vf140()
{
    struct class_1462873b0 *v1;

    v1 = (struct class_1462873b0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462873b0 *)(v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_1462873b0__vf147(void)
{
    return (uint64_t)&g_1477b94b0;
}

struct class_1462873b0 *class_1462873b0::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462873b0_vtbl *)((void *)&g_1462873b0));
    this->f0x10_32 = 657;
    return this;
}

int32_t class_1462806f0::vf8()
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1426a86e0_32 *v3;
    void *v6;

    v1 = this->f0xf0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v2 = sub_140dc0a00(*(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 156));
            if ((uint8_t)v2 != 0) {
                return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | 1;
}

uint64_t class_1462806f0::vf58()
{
    struct s_145234970_0 *v1;

    v1 = (struct s_145234970_0 *)sub_145245810(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_145234970(v1, 0, 0)));
}

uint32_t sub_1426a87b0(struct class_1467149b0 *a1, struct s_1403d1f30_1 *a2)
{
    uint32_t v1;

    v1 = (uint32_t)((struct class_1467149b0 *)(a1))->vf86(a2);
    return v1 < 8 ? 1 : v1;
}

int8_t class_1462806f0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b83a0;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b83a4;
    return 1;
}

uint128_t class_1462806f0__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b8384, *(float_u *)&g_1477b838c);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_1462806f0 *class_1462806f0::vf140()
{
    struct class_1462806f0 *v1;

    v1 = (struct class_1462806f0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462806f0 *)(v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_1462806f0__vf147(void)
{
    return (uint64_t)&g_1477b8370;
}

struct class_1462806f0 *class_1462806f0::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462806f0_vtbl *)((void *)&g_1462806f0));
    this->f0x10_32 = 440;
    return this;
}

int32_t sub_1426a88a0(void)
{
    return 185;
}

int32_t class_146280c60::vf8()
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2;
    struct s_1426a88b0_32 *v3;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        v3 = (struct s_1426a88b0_32 *)sub_145245810(((struct class_14626b050 *)(this)));
        if (v3 != NULL) {
            v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v3->f0x30_8 != 2);
        }
    }
    return v2;
}

int8_t class_146280c60__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b8458;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b845c;
    return 1;
}

uint128_t class_146280c60__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b843c, *(float_u *)&g_1477b8444);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_146280c60 *class_146280c60::vf140()
{
    struct class_146280c60 *v1;

    v1 = (struct class_146280c60 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146280c60 *)(v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_146280c60__vf147(void)
{
    return (uint64_t)&g_1477b8428;
}

struct class_146280c60 *class_146280c60::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146280c60_vtbl *)((void *)&g_146280c60));
    this->f0x10_32 = 234;
    return this;
}
