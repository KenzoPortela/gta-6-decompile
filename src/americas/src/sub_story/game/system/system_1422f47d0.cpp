#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1422f47d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140137840.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"
#include "americas/src/sub_story/game/peds/peds_14019ae30.h"
#include "americas/src/sub_story/game/audio/audio_14027a5a0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/scene_1405767a0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/scene/scene_14073a200.h"
#include "americas/src/sub_story/game/scene/scene_140974e20.h"
#include "americas/src/sub_story/game/audio/audio_140974e70.h"
#include "americas/src/sub_story/game/scene/scene_140974f80.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/stats/stats_140d943a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140daed40.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/control/control_14100c980.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b8b0.h"
#include "americas/src/sub_story/game/peds/peds_1414c5060.h"
#include "americas/src/sub_story/game/network/network_1414e71b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/network/network_141816950.h"
#include "americas/src/sub_story/game/network/network_141816a40.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f8470.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/renderer/renderer_141c47850.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6afd0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6b360.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6b420.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"
#include "americas/src/sub_story/game/network/network_1422e50a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e5340.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e9b50.h"
#include "americas/src/sub_story/game/control/control_1422ec9d0.h"
#include "americas/src/sub_story/game/scene/scene_1422f27a0.h"
#include "americas/src/sub_story/game/control/control_1422f2d00.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/control/control_142a56220.h"
#include "americas/src/sub_story/game/streaming/streaming_142a56270.h"
#include "americas/src/sub_story/game/scene/scene_144083e40.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083ed0.h"
#include "americas/src/sub_story/game/weapons/weapons_144083f20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/physics/physics_144e699b0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/physics/physics_144fcd060.h"
#include "americas/src/sub_story/game/peds/peds_145055cd0.h"
#include "americas/src/sub_story/game/peds/peds_145055d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"

int8_t class_1461b0d70__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422f5db0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461b0d70__vf2(uint64_t a1, void *a2)
{
    sub_1422f5db0(a2);
    return a2;
}

void class_1461b0d70::vf6()
{
    sub_1422f3670(this); return;
}

struct class_14659e650 *class_1461b0d70__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14685bea8));
}

int8_t class_1461af2c0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1422f48b0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422f3830(__noarg, &local_18);
    }
    return v2;
}

void *class_1461af2c0__vf1(uint64_t a1, void *a2)
{
    sub_1422f48b0(a2);
    return a2;
}

void sub_1422f48b0(void *a1)
{
    *(uint32_u *)a1 = 0x7314fada;
    return;
}

uint64_t class_1461b0230::vf1()
{
    return sub_1457cd780(((struct class_1461ab350 *)(((char *)((void *)this)) + 16)));
}

int8_t sub_1422f48d0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1422f49d0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a56220(v1);
    }
    return 1;
}

void *sub_1422f4900(uint64_t a1, void *a2)
{
    sub_1422f49d0(a2);
    return a2;
}

int32_t class_1461b2d20__vf4(void)
{
    return 1200;
}

int8_t sub_1422f4930(struct s_1422f4930_0 *a1)
{
    uint8_t local_11;
    uint8_t local_10[8];

    local_11 = 0;
    *(uint32_u *)local_10 = a1->f0x490_32;
    *(uint32_u *)&local_10[4] = 0;
    sub_1422e5260(((struct s_1400535c0_34 *)(((char *)((void *)a1)) - 24)), ((struct s_140005030_32 *)(local_10)), &local_11);
    return local_11;
}

struct s_1422f4970_1 *sub_1422f4970(struct s_1422f4970_0 *a1, struct s_1422f4970_1 *a2)
{
    a2->f0x0_32 = a1->f0x490_32;
    a2->f0x4_32 = 0;
    return a2;
}

int32_t sub_1422f4990(struct s_1422f4990_0 *a1, struct s_1422f4990_1 *a2)
{
    uint32_t v1;

    v1 = a1->f0x490_32;
    a2->f0xd0_32 = 0;
    a2->f0x0_64 = (uint64_t)&a2->f0x10_32;
    a2->f0x8_64 = 0;
    if (v1 != 0) {
        a2->f0xd0_32 = 1;
        a2->f0x10_32 = v1;
        a2->f0x8_64 = 1;
    }
    return v1;
}

void sub_1422f49d0(void *a1)
{
    *(uint32_u *)a1 = 0x82a4b437;
    return;
}

uint64_t class_1461aad00::vf9(void *a2, struct s_140045f20_0 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v5, v8, v10, v13;
    void *v4, *v9;
    uint32_t v6, v11;
    int32_t v7, v12;
    uint8_t local_138[32];
    uint8_t local_118[212];

    v1 = a6;
    v2 = a5;
    *(v256_u *)&local_118[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    if (v1 != 0) {
        return this->vt->vf12(this, v1, a4);
    }
    VCALL(a2, 16)(a2, local_118, a3, v2);
    if ((void *)local_118 == a3) {
        v4 = (void *)a3->f0x0_64;
        v3 = a3->f0x8_64;
        v5 = 0;
        while (v3 != v5) {
            v6 = *(uint32_u *)(((char *)(v4)) + (v5 << 2));
            if (__builtin_expect(!!(v6 != 0), 0)) {
                v7 = *(uint32_u *)&local_118[208];
                *(uint32_u *)&local_118[208] = v7 + 1;
                *(uint32_u *)(local_138 + ((int64_t)v7 << 2) + 48) = v6;
            }
            v5 = v5 + 1;
        }
    } else {
        v8 = a3->f0x8_64;
        v9 = (void *)a3->f0x0_64;
        v10 = 0;
        while (v8 != v10) {
            v11 = *(uint32_u *)(((char *)(v9)) + (v10 << 2));
            if (v11 != 0) {
                v12 = *(uint32_u *)&local_118[208];
                *(uint32_u *)&local_118[208] = v12 + 1;
                *(uint32_u *)(local_138 + ((int64_t)v12 << 2) + 48) = v11;
            }
            v10 = v10 + 1;
        }
    }
    v13 = *(int32_u *)&local_118[208];
    *(ptr_u *)local_118 = &local_118[16];
    *(uint64_u *)&local_118[8] = v13;
    v1 = (uint64_t)local_118;
    return this->vt->vf12(this, v1, a4);
}

uint64_t class_1461aad00::vf12(uint64_t a2, uint64_t a3)
{
    uint64_t r9;
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a3;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1422ac430;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return this->vt->vf13__purecall(this, a2, local_20, r9);
}

uint64_t sub_1422f4b80(void *a1, void *a2)
{
    uint64_t v1;

    v1 = VCALL(a2, 7)(a2);
    *(uint64_u *)*(uint64_u *)a1 = v1;
    return v1;
}

uint64_t sub_1422f4ba0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461ab350 *)((struct class_1461ab350 *)((uint64_t)a1 - 32)))->vf0(a2)));
}

uint64_t sub_1422f4bb0(struct class_1461ab020 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_4;

    v1 = *(uint32_u *)a2;
    if (v1 != 0x8f94de0e) {
        local_4 = v1;
        v2 = ((struct class_1461ab020 *)(a1))->vf1(&local_4);
    } else {
        v2 = (uint64_t)a1 - 32;
    }
    return v2;
}

int8_t sub_1422f4be0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1414f55e0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422f48d0(__noarg, &local_18);
    }
    return v2;
}

void *sub_1422f4c20(uint64_t a1, void *a2)
{
    sub_1414f55e0(a2);
    return a2;
}

void *sub_1422f4c40(uint64_t a1, void *a2)
{
    sub_1422f4900(__noarg, a2);
    return a2;
}

int32_t class_146311bd0__vf6(void)
{
    return 1232;
}

uint64_t sub_1422f4c70(struct s_1422f4c70_0 *a1)
{
    return a1->f0x498_64;
}

void sub_1422f4c80(struct s_1422f4c80_0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2;
    uint8_t local_248[24];
    uint8_t local_230[32];
    uint8_t local_210[16];
    uint8_t local_200[196];
    uint8_t local_138[280];

    if (a1->f0x498_64 == 0) {
        return;
    }
    if (a1->f0x4a0_64 != 0) {
        v1 = ((char *)((void *)a1)) - 32;
        *(v256_u *)&local_200[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_200[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_200[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_200[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_200[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_200 = v256(0, 0, 0, 0);
        v2 = a1->f0x490_32;
        *(uint32_u *)&local_200[192] = 0;
        *(ptr_u *)local_210 = local_200;
        *(uint64_u *)&local_210[8] = 0;
        if (v2 != 0) {
            *(uint32_u *)&local_200[192] = 1;
            *(uint32_u *)local_200 = v2;
            *(uint64_u *)&local_210[8] = 1;
        }
        ((struct class_1461ab1b0 *)((struct class_1461ab1b0 *)local_138))->ctor_2(a1, ((struct s_1403873b0_32 *)(local_210)));
        *(ptr_u *)local_230 = local_248;
        *(ptr_u *)&local_230[8] = (void *)sub_1422f4e10;
        *(ptr_u *)local_248 = v1;
        *(uint64_u *)&local_248[8] = a2;
        *(ptr_u *)&local_248[16] = local_138;
        *(ptr_u *)&local_230[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_230[24] = (void *)sub_140004380;
        sub_141c47850(((struct class_14659e650 *)(a1->f0x4a0_64)), a1->f0x498_64, ((struct s_140007b80_0 *)(local_230)));
    }
    return;
}

uint64_t sub_1422f4d90(struct s_1422f4d90_0 *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)a1->f0x4a0_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_14685d3c8))) != 0) {
            return a1->f0x498_64;
        }
    }
    return 0;
}

struct class_1461ab1b0 *class_1461ab1b0::ctor_2(void *a2, struct s_1403873b0_32 *a3)
{
    ((struct class_1461ab020 *)((struct class_1461ab020 *)this))->ctor(((uint64_t)(a2)), a3);
    this->vt = ((struct class_1461ab1b0_vtbl *)((void *)&g_1461ab1b0));
    *(v256_u *)(((char *)((void *)this)) + 232) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 248) = v256(0, 0, 0, 0);
    return this;
}

uint64_t sub_1422f4e10(struct s_1422f4e10_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1422f4e10_32 *v1;
    uint64_t v2, v3, v6, v7, v8;
    struct s_1422f4e10_33 *v4;
    struct s_1422f4e10_34 *v5;

    v1 = (struct s_1422f4e10_32 *)a1->f0x0_64;
    v2 = v1->f0x4b8_64;
    v3 = v1->f0x4c0_64;
    sub_141816a40(((struct class_1461ab1b0 *)(a1->f0x10_64)), ((void *)(v3)), v2, ((void *)(a2)), a3);
    v4 = (struct s_1422f4e10_33 *)a1->f0x10_64;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 19))(v4, v3, v2, a2)   == 0) {
        return 0;
    }
    v5 = (struct s_1422f4e10_34 *)a1->f0x8_64;
    v6 = a1->f0x10_64;
    v7 = v5->f0x0_64;
    v8 = v5->f0x8_64;
    if (__builtin_expect(!!(v7 == 0), 0)) {
        return ((fn_t)v8)(v6);
    }
    return ((fn_t)v8)(v7, v6);
}

int8_t class_1461ab1b0__vf2(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1422ec9d0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ab020__vf2(((uint64_t)((struct class_1461ab020 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461ab1b0__vf3(uint64_t a1, void *a2)
{
    sub_1422ec9d0(a2);
    return a2;
}

void *class_1461ab1b0::vf15(void *a2)
{
    struct s_1422f4ee0_32 *v1;

    v1 = (struct s_1422f4ee0_32 *)this->f0xf8_64;
    if (v1 == NULL || this->f0x100_64 == 0) {
        *(uint32_u *)a2 = 0;
    } else {
        sub_1404610e0(a2, *(uint32_u *)(v1->f0x8_64 + 24));
    }
    return a2;
}

uint64_t class_1461abc90__vf21(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146860194 : 0;
}

uint64_t sub_1422f4f50(struct s_1422f4f50_0 *a1, struct s_1422f4f50_1 *a2, void *a3)
{
    uint64_t v1;
    uint8_t local_38[32];

    v1 = sub_145055cd0(((void *)(a2->f0x8_64)), a3);
    if (__builtin_expect(!!(v1 != 0), 1)) {
        *(ptr_u *)a1->f0x0_64 = a2;
        *(ptr_u *)a1->f0x8_64 = a3;
        *(uint64_u *)local_38 = a1->f0x10_64;
        *(ptr_u *)&local_38[8] = (void *)sub_1422f5160;
        *(ptr_u *)&local_38[16] = (void *)sub_1422f5220;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        v1 = sub_1422f5910(a2, a3, ((uint64_t)(local_38)));
    }
    return v1;
}

uint64_t sub_1422f4fc0(struct s_1422f4fc0_0 *a1, struct s_1422f4fc0_1 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_38[32];

    v1 = sub_145055cd0(((void *)(a2->f0x8_64)), a3);
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = a5;
        *(ptr_u *)a1->f0x0_64 = a2;
        *(ptr_u *)a1->f0x8_64 = a3;
        *(uint64_u *)local_38 = a1->f0x10_64;
        *(ptr_u *)&local_38[8] = (void *)sub_1422f5160;
        *(ptr_u *)&local_38[16] = (void *)sub_1422f5220;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        v1 = sub_140974e70(a2, a3, ((struct s_140007b80_0 *)(local_38)), v2, 1);
    }
    return v1;
}

void sub_1422f5040(struct s_1422f5040_0 *a1, struct s_1422f5040_1 *a2, struct s_141c47850_0 *a3, void *a4)
{
    uint64_t v1;
    uint8_t local_30[32];

    v1 = sub_145055cd0(((void *)(a2->f0x8_64)), a4);
    *(ptr_u *)a1->f0x0_64 = a3;
    *(uint64_u *)a1->f0x8_64 = v1;
    if (v1 != 0) {
        *(uint64_u *)local_30 = a1->f0x10_64;
        *(ptr_u *)&local_30[8] = (void *)sub_1422f50b0;
        *(ptr_u *)&local_30[16] = (void *)sub_1422e66b0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_141c47850(a3, v1, ((struct s_140007b80_0 *)(local_30)));
    }
    return;
}

uint64_t sub_1422f50b0(struct s_1422f50b0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    int32_t v2;
    uint64_t v3, v4, v6, v7;
    struct s_1422f50b0_32 *v5;
    uint8_t local_158[56];
    uint8_t local_120[32];
    uint8_t local_100[196];

    sub_141816950(((struct class_1461ab1b0 *)(local_120)), ((struct s_141816960_1 *)(a1->f0x0_64)), *(uint64_u *)a1->f0x8_64, *(uint64_u *)a1->f0x10_64, a2, a3);
    v1 = *(uint32_u *)a1->f0x18_64;
    if (v1 != 0) {
        v2 = *(uint32_u *)&local_100[192];
        *(uint32_u *)&local_100[192] = v2 + 1;
        *(uint32_u *)(local_158 + ((int64_t)v2 << 2) + 88) = v1;
        v3 = *(int32_u *)&local_100[192];
        *(ptr_u *)&local_120[16] = local_100;
        *(uint64_u *)&local_120[24] = v3;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(local_120, 19))(local_120)   == 0) {
        v4 = 0;
    } else {
        v5 = (struct s_1422f50b0_32 *)a1->f0x20_64;
        v6 = v5->f0x0_64;
        v7 = v5->f0x8_64;
        if (v6 == 0) {
            v4 = ((fn_t)v7)(local_120);
        } else {
            v4 = ((fn_t)v7)(v6, local_120);
        }
    }
    return v4;
}

uint64_t sub_1422f5160(struct s_1422f5160_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v5, v7, v8, v9;
    uint32_t v3;
    int32_t v4;
    struct s_1422f5160_32 *v6;
    uint8_t local_178[72];
    uint8_t local_130[32];
    uint8_t local_110[196];

    v1 = *(uint64_u *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v2 = *(uint64_u *)a1->f0x8_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return 0;
    }
    sub_1422f5240(((struct class_1461ab280 *)(local_130)), ((struct s_141816960_1 *)(a1->f0x10_64)), *(uint64_u *)a1->f0x18_64, *(uint64_u *)a1->f0x20_64, v1, v2, a2, a3);
    v3 = *(uint32_u *)a1->f0x28_64;
    if (v3 != 0) {
        v4 = *(uint32_u *)&local_110[192];
        *(uint32_u *)&local_110[192] = v4 + 1;
        *(uint32_u *)(local_178 + ((int64_t)v4 << 2) + 104) = v3;
        v5 = *(int32_u *)&local_110[192];
        *(ptr_u *)&local_130[16] = local_110;
        *(uint64_u *)&local_130[24] = v5;
    }
    v6 = (struct s_1422f5160_32 *)a1->f0x30_64;
    v7 = v6->f0x0_64;
    v8 = v6->f0x8_64;
    if (v7 == 0) {
        v9 = ((fn_t)v8)(local_130);
    } else {
        v9 = ((fn_t)v8)(v7, local_130);
    }
    return v9;
}

uint128_t sub_1422f5220(void *a1, void *a2)
{
    uint128_t xmm0;
    v256_t v1;

    if (a1 != NULL) {
        v1 = *(v256_u *)a2;
        *(v256_u *)(((char *)(a1)) + 24) = *(v256_u *)(((char *)(a2)) + 24);
        *(v256_u *)a1 = v1;
        xmm0 = trunc128_256(v1);
    }
    return xmm0;
}

void sub_1422f5240(struct class_1461ab280 *a1, struct s_141816960_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    ((struct class_1461ab280 *)(a1))->ctor_2(a2, a3, a4, a5, a6, a7, a8); return;
}

struct class_1461ab280 *class_1461ab280::ctor_2(struct s_141816960_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t v1;
    uint128_t local_28;

    v1 = ((uint128_t)a6 << 64) | a5;
    local_28 = ((uint128_t)a8 << 64) | a7;
    ((struct class_1461ab1b0 *)((struct class_1461ab1b0 *)this))->ctor(a2, a3, a4, __unset(stack_28), __unset(stack_30));
    this->vt = ((struct class_1461ab280_vtbl *)((void *)&g_1461ab280));
    *(uint128_u *)(((char *)((void *)this)) + 280) = v1;
    return this;
}

int8_t class_1461ab280__vf2(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1422f5900(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ab1b0__vf2(((uint64_t)((struct class_1461ab1b0 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461ab280__vf3(uint64_t a1, void *a2)
{
    sub_1422f5900(a2);
    return a2;
}

void *class_1461ab280::vf4(void *a2)
{
    class_1461ab1b0__vf3(((uint64_t)((struct class_1461ab1b0 *)__noarg)), a2);
    return a2;
}

void *class_1461ab280::vf15(void *a2)
{
    struct s_1422f5320_32 *v1;
    uint64_t v2;

    *(uint32_u *)a2 = 0;
    v1 = (struct s_1422f5320_32 *)this->f0xf8_64;
    v2 = this->f0x100_64;
    if (((v2 != 0) & (v1 != NULL)) == 1) {
        sub_1422f5390(a2, *(uint32_u *)(this->f0x8_64 + 1192), ((struct class_14659e760 *)(this->f0x118_64)), this->f0x120_64, v1->f0x8_64, v2);
    }
    return a2;
}

void sub_1422f5390(void *a1, uint32_t a2, struct s_1422f5390_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1422f5390_32 *v1, *v6;
    void *v2;
    struct s_144fcd060_0 *v3;
    uint64_t v4, v7, v9, v12, v16, v17, v18;
    struct s_1422f5390_33 *v5;
    uint8_t v8, v11, v14, v15;
    struct s_1422f5390_35 *v10;
    uint32_t v13;
    uint64_t local_178;
    uint64_t local_170;
    uint8_t local_168[6];
    uint8_t local_160[6];
    uint8_t local_158[6];
    uint8_t local_150[6];
    uint8_t local_148[6];
    uint8_t local_140[4];

    v1 = (struct s_1422f5390_32 *)a5;
    v2 = (void *)a6;
    *(uint32_u *)a1 = 0;
    if (((a2 != 0) & (v1->f0x1c_8 == 12)) == 1) {
        v3 = (struct s_144fcd060_0 *)sub_144e699b0(((struct s_144e699b0_0 *)(v1)));
        v4 = sub_145055cd0(v1, v2);
        if (v4 != 0) {
            v3 = (struct s_144fcd060_0 *)sub_14019ae30(v1, ((void *)(v4)));
        }
        v5 = (struct s_1422f5390_33 *)sub_144fcd060(v3, a2, 1);
        if (v5 != NULL) {
            v6 = (struct s_1422f5390_32 *)v5->f0x8_64;
            if (v6->f0x1c_8 == 11) {
                if ((uint8_t)sub_1405767a0(v6->f0x1d_8) == 0) {
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(8, sub_144083e50(v6, v4),   &v7);
                } else {
                    v7 = sub_144083ed0(v6, v4);
                }
                *(uint32_u *)a1 = v7;
                if ((uint32_t)v7 != 0) {
                    return;
                }
            }
        }
    }
    v8 = *(uint8_t *)(a3->f0x8_64 + 28);
    if (v8 != 16) {
        if (v8 != 13) {
            return;
        }
        v9 = sub_141f6b360(a3, a4, v2);
        if ((int32_t)v9 < 0) {
            return;
        }
        sub_141b19d80(a1, (uint32_t)v9); return;
    }
    local_170 = 0;
    local_178 = 0;
    if ((uint8_t)sub_1422f5600(a3, a4, v2, &local_170, ((uint64_t)(&local_178))) == 0) {
        return;
    }
    v10 = (struct s_1422f5390_35 *)local_170;
    v11 = *(uint8_t *)(v10->f0x8_64 + 28);
    *(uint32_u *)local_148 = 0;
    *(uint16_u *)&local_148[4] = 0xff01;
    sub_140592760(((struct s_140592760_0 *)(local_148)), v10);
    v12 = VCALL(v10, 4)(v10);
    v14 = *(uint8_t *)&local_148[4];
    v13 = *(uint32_u *)local_148;
    v15 = *(uint8_t *)&local_148[5];
    if (v11 == 11) {
        if ((uint8_t)sub_1419f8470(v13, v14) == 0) {
            *(uint32_u *)local_150 = v13;
            v16 = local_178;
            *(uint8_t *)&local_150[4] = v14;
            *(uint32_u *)local_158 = 0;
            *(uint8_t *)local_140 = 0;
            *(uint8_t *)&local_150[5] = v15;
            *(uint16_u *)&local_158[4] = 0xff01;
            sub_140593650(((struct s_14127ac00_0 *)(local_140)), 256, (__clobbered_r8 & 0xffffffffffffff00) | 11, ((struct s_140063cc0_0 *)(local_158)), v16, v12, 11, ((uint64_t)(local_150)));
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(8, local_140,   &v17);
            *(uint32_u *)a1 = v17;
            if ((uint32_t)v17 != 0) {
                return;
            }
        }
    }
    v18 = local_178;
    *(uint32_u *)local_160 = v13;
    *(uint8_t *)&local_160[4] = v14;
    *(uint32_u *)local_168 = 0;
    *(uint32_u *)local_140 = 0;
    *(uint8_t *)&local_160[5] = v15;
    *(uint16_u *)&local_168[4] = 0xff00;
    sub_140592930(((struct s_14127ac00_0 *)(local_140)), 4, (__clobbered_r8 & 0xffffffffffffff00) | 6, ((struct s_140063cc0_0 *)(local_168)), v18, v12, v11, ((uint64_t)(local_160)));
    *(uint32_u *)a1 = *(uint32_u *)local_140;
    return;
}

int8_t sub_1422f5600(struct s_1422f56a0_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    uint64_t local_70;
    uint8_t local_68[24];
    uint8_t local_50[32];

    v1 = (void *)a5;
    local_70 = (uint64_t)a3;
    *(uint64_u *)a4 = 0;
    *(uint64_u *)v1 = 0;
    *(ptr_u *)local_68 = &local_70;
    *(ptr_u *)&local_68[8] = a4;
    *(ptr_u *)&local_68[16] = v1;
    v2 = sub_1422f56a0(a1, a2);
    *(ptr_u *)local_50 = local_68;
    *(ptr_u *)&local_50[8] = (void *)sub_1422f56f0;
    *(ptr_u *)&local_50[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1422f5720(a1, a2, ((uint64_t)(local_50)), v2);
    return (*(uint64_u *)v1 != 0) & (*(uint64_u *)a4 != 0);
}

uint64_t sub_1422f56a0(struct s_1422f56a0_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_1410dc7d0(a1, ((void *)(a2 - *(uint64_u *)(a1->f0x8_64 + 16))));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 9)(v1);
        VCALL(v1, 0)(v1, 1);
    }
    return v2;
}

int8_t sub_1422f56f0(struct s_1422f56f0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;

    v1 = a6;
    v2 = *(uint64_u *)a1->f0x0_64;
    if (v2 == v1) {
        *(uint64_u *)a1->f0x8_64 = a2;
        *(uint64_u *)a1->f0x10_64 = a3;
    }
    return v2 == v1;
}

void sub_1422f5720(struct s_1422f57b0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a3;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1422f5760;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1422f57b0(a1, a2, ((struct s_1422f57b0_2 *)(local_20)), a4);
    return;
}

uint64_t sub_1422f5760(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v5, v6;
    struct s_1422f5760_32 *v4;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    v4 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    v5 = v4->f0x0_64;
    v6 = v4->f0x8_64;
    if (v5 == 0) {
        return ((fn_t)v6)(a2, a3, a4, v2, v1, v3);
    }
    return ((fn_t)v6)(v5, a2, a3, a4);
}

void sub_1422f57b0(struct s_1422f57b0_0 *a1, uint64_t a2, struct s_1422f57b0_2 *a3, uint64_t a4)
{
    struct s_1422f57b0_33 *v1, *v2, *v4, *v7, *v9, *v10;
    void *v3;
    uint64_t v5, v6, v8;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    v1 = (struct s_1422f57b0_33 *)a1->f0x10_64;
    v2 = (struct s_1422f57b0_33 *)a1->f0x18_64;
    v3 = (void *)sub_144083f20(a1, a2 - *(uint64_u *)(a1->f0x8_64 + 16));
    VCALL(v3, 1)(v3);
    if (a4 == 0) {
        VCALL(v3, 0)(v3, 1); return;
    }
    do {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 5))(v3)   != 0) break;
        VCALL(v3, 3)(v3,   &v4);
        v5 = VCALL(v3, 4)(v3);
        v6 = a3->f0x8_64;
        v7 = ((struct class_14659e730 *)(((char *)((void *)v4)) + *(uint64_u *)(v1->f0x8_64 + 16)));
        v8 = v5 + *(uint64_u *)(v2->f0x8_64 + 16);
        v9 = (struct s_1422f57b0_33 *)a3->f0x0_64;
        if (v9 == NULL) {
            local_48 = v8;
            local_40 = v5;
            v9 = v1;
            v10 = v2;
        } else {
            local_40 = v8;
            local_38 = v5;
            local_48 = (uint64_t)v2;
            v10 = v4;
            v4 = v7;
            v7 = v1;
        }
        if (((uint32_t (*)(FD_ANYARGS))((fn_t)v6))(v9, v7, v4, v10)   == 1) break;
        VCALL(v3, 2)(v3);
        a4 = a4 - 1;
    } while (a4 != 0);
    VCALL(v3, 0)(v3, 1); return;
}

int32_t sub_1422f58a0(struct s_1422f58a0_0 *a1, struct s_1422f58a0_1 *a2, void *a3)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    if (*(int32_u *)v1 > -1) {
        return 1;
    }
    if (sub_145055cd0(((void *)(a2->f0x8_64)), a3) != 0 && *(uint64_u *)a1->f0x8_64 == (uint64_t)a3) {
        *(uint32_u *)v1 = *(uint32_u *)a1->f0x10_64;
    }
    v2 = (void *)a1->f0x10_64;
    *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
    return (uint32_t)(*(uint32_u *)v1 != -1);
}

void sub_1422f5900(void *a1)
{
    *(uint32_u *)a1 = 0xf0a472f4;
    return;
}

uint64_t sub_1422f5910(struct s_1422f5970_0 *a1, void *a2, uint64_t a3)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a3;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1422f5950;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_1422f5970(a1, a2, ((struct s_140007b80_0 *)(local_20)));
}

uint64_t sub_1422f5950(void *a1, uint64_t a2, uint64_t a3)
{
    struct s_1422f5950_32 *v1;
    uint64_t v2, v3;

    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    if (v2 == 0) {
        return ((fn_t)v3)(a2, a3, a3);
    }
    return ((fn_t)v3)(v2, a2, a3);
}

uint64_t sub_1422f5970(struct s_1422f5970_0 *a1, void *a2, struct s_1422f5970_2 *a3)
{
    struct s_1422f5970_33 *v1;
    void *v2, *v4;
    uint64_t v3, v5, v6, v7;

    v1 = (struct s_1422f5970_33 *)a1->f0x18_64;
    v2 = (void *)sub_144083f20(a1, ((uint64_t)(((char *)(a2)) - *(uint64_u *)(a1->f0x8_64 + 16))));
    v3 = 0xffffffffffffffff;
    do {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 5))(v2)   != 0) break;
        v4 = (void *)VCALL(v2, 4)(v2);
        if (sub_140d943a0(((void *)(v1->f0x8_64)), v4) == 0) goto continue_b7;
        v5 = a3->f0x0_64;
        v6 = a3->f0x8_64;
        if (v5 == 0) {
            v7 = ((fn_t)v6)(v1, v4);
        } else {
            v7 = ((fn_t)v6)(v5, v1, v4);
        }
        if ((uint32_t)v7 == 1) break;
    continue_b7:
        VCALL(v2, 2)(v2);
        v3 = v3 - 1;
    } while (v3 != 0);
    return VCALL(v2, 0)(v2, 1);
}

uint64_t sub_1422f5a10(struct s_1422f5a10_0 *a1, struct s_1422f5a10_1 *a2, void *a3)
{
    uint64_t v1;
    uint8_t local_38[32];

    *(ptr_u *)a1->f0x0_64 = a2;
    v1 = sub_140d943a0(((void *)(a2->f0x8_64)), a3);
    if (__builtin_expect(!!(v1 != 0), 1)) {
        *(ptr_u *)a1->f0x8_64 = a3;
        *(uint64_u *)local_38 = a1->f0x10_64;
        *(ptr_u *)&local_38[8] = (void *)sub_1422f5c30;
        *(ptr_u *)&local_38[16] = (void *)sub_14226c570;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        v1 = sub_1422f5970(a2, a3, ((struct s_140007b80_0 *)(local_38)));
    }
    return v1;
}

uint64_t sub_1422f5a80(struct s_1422f5a80_0 *a1, struct s_1422f5a80_1 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3, v4;
    void *v2;
    uint8_t local_38[32];

    *(ptr_u *)a1->f0x0_64 = a2;
    v1 = sub_140d943a0(((void *)(a2->f0x8_64)), a3);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1;
    }
    *(ptr_u *)a1->f0x8_64 = a3;
    v2 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)a1->f0x10_64 + 8);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (VCALL(v2, 1)(v2, *(uint32_u *)&g_147528478)   != 0) {
            v3 = *(uint32_u *)a1->f0x20_64;
            *(uint64_u *)local_38 = a1->f0x28_64;
            *(ptr_u *)&local_38[8] = (void *)sub_1422f5cb0;
            *(ptr_u *)&local_38[16] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            v1 = sub_1422f5ce0(a2, a3, v3, ((uint64_t)(local_38)));
            return v1;
        }
    }
    v4 = a5;
    *(uint64_u *)local_38 = a1->f0x18_64;
    *(ptr_u *)&local_38[8] = (void *)sub_1422f5c30;
    *(ptr_u *)&local_38[16] = (void *)sub_14226c570;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    v1 = sub_140974e20(a2, a3, ((uint64_t)(local_38)), v4);
    return v1;
}

void sub_1422f5b60(struct s_1422f5b60_0 *a1, struct s_1422f5b60_1 *a2, struct s_145055d30_0 *a3, void *a4)
{
    uint64_t v1;
    uint8_t local_30[32];

    v1 = sub_140d943a0(((void *)(a2->f0x8_64)), a4);
    *(ptr_u *)a1->f0x0_64 = a3;
    *(uint64_u *)a1->f0x8_64 = v1;
    if (v1 != 0) {
        *(uint64_u *)local_30 = a1->f0x10_64;
        *(ptr_u *)&local_30[8] = (void *)sub_140a78d40;
        *(ptr_u *)&local_30[16] = (void *)sub_1422e66b0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_145055d30(a3, v1, ((struct s_140007b80_0 *)(local_30)));
    }
    return;
}

struct class_1461ab1b0 *sub_1422f5bd0(struct class_1461ab1b0 *a1, uint64_t a2, struct s_1422e9b50_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    ((struct class_1461ab1b0 *)(a1))->ctor_2(((void *)(a2)), a3);
    sub_141816a40(a1, ((void *)(a4)), v3, ((void *)(v2)), v1);
    return a1;
}

int8_t sub_1422f5c30(struct s_1422f5c30_0 *a1, struct s_1422f5c30_1 *a2, uint64_t a3)
{
    void *v1;
    uint32_t local_24;

    sub_1422f5390(&local_24, *(uint32_u *)a1->f0x0_64, ((struct class_14659e760 *)(*(uint64_u *)a1->f0x8_64)), *(uint64_u *)a1->f0x10_64, a2->f0x8_64, a3);
    if (*(uint32_u *)a1->f0x18_64 != local_24) {
        v1 = (void *)a1->f0x30_64;
    } else {
        *(ptr_u *)a1->f0x20_64 = a2;
        *(uint64_u *)a1->f0x28_64 = a3;
        v1 = (void *)a1->f0x30_64;
        *(uint8_t *)v1 = 1;
        *(uint8_t *)a1->f0x38_64 = 1;
    }
    return *(uint8_t *)v1;
}

int32_t sub_1422f5cb0(struct s_1422f5cb0_0 *a1, uint64_t a2, uint64_t a3)
{
    *(uint64_u *)a1->f0x0_64 = a2;
    *(uint64_u *)a1->f0x8_64 = a3;
    *(uint8_t *)a1->f0x10_64 = 1;
    *(uint8_t *)a1->f0x18_64 = 1;
    return 1;
}

uint64_t sub_1422f5ce0(struct s_1422f5d20_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a4;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1422f5950;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_1422f5d20(a1, ((uint64_t)(a2)), a3, ((struct s_140007b80_0 *)(local_20)));
}

uint64_t sub_1422f5d20(struct s_1422f5d20_0 *a1, uint64_t a2, uint64_t a3, struct s_1422f5d20_3 *a4)
{
    uint64_t v1, v3, v4, v5, v6;
    void *v2;
    uint64_t local_38;
    uint64_t local_30;

    v1 = a1->f0x10_64;
    v2 = (void *)(a2 - *(uint64_u *)(a1->f0x8_64 + 16));
    local_30 = 0;
    v3 = sub_140974f80(a1, v2, &local_38, &local_30);
    if (local_30 <= a3) {
        return v3;
    }
    v4 = ((uint64_t)(sub_140974f70(((struct s_140974f70_0 *)(a1->f0x8_64)), ((void *)(local_38)), a3)));
    v5 = a4->f0x0_64;
    v6 = a4->f0x8_64;
    if (v5 == 0) {
        return ((fn_t)v6)(v1, v4);
    }
    return ((fn_t)v6)(v5, v1, v4);
}

void sub_1422f5db0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685beb8;
    return;
}

int8_t class_1461b0d00__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422f5e40)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b0d70__vf1(((uint64_t)((struct class_1461b0d70 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b0d00__vf2(uint64_t a1, void *a2)
{
    sub_1422f5e40(a2);
    return a2;
}

void *class_1461b0d00::vf3(void *a2)
{
    class_1461b0d70__vf2(((uint64_t)((struct class_1461b0d70 *)__noarg)), a2);
    return a2;
}

void sub_1422f5e40(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685bdd0;
    return;
}

struct class_14659e650 *class_1461b0cb0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14685bda0));
}

void sub_1422f5e60(uint64_t a1, struct class_1461b0cb0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461adc00 *)((struct class_1461adc00 *)a2))->ctor();
        a2->vt = ((struct class_1461b0cb0_vtbl *)((void *)&g_1461b0cb0));
    }
    return;
}

int8_t class_1461b0cb0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422f5ef0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461adc00__vf1(((uint64_t)((struct class_1461adc00 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b0cb0__vf2(uint64_t a1, void *a2)
{
    sub_1422f5ef0(a2);
    return a2;
}

void sub_1422f5ef0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685bdb0;
    return;
}
