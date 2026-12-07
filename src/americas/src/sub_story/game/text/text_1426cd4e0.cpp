#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1426cd4e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/audio/audio_14037f170.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/network/network_1403dc100.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/system/system_140fac220.h"
#include "americas/src/sub_story/game/streaming/streaming_141248390.h"
#include "americas/src/sub_story/game/vfx/vfx_1412668b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167bad0.h"
#include "americas/src/sub_story/game/text/text_14189df40.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fffb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/scene/scene_1426b89c0.h"
#include "americas/src/sub_story/game/scene/scene_1426b89f0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8a20.h"
#include "americas/src/sub_story/game/scene/scene_1426b8a60.h"
#include "americas/src/sub_story/game/scene/scene_1426b8a90.h"
#include "americas/src/sub_story/game/scene/scene_1426b8ac0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8af0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8b40.h"
#include "americas/src/sub_story/game/scene/scene_1426b8b70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426bc600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426bc6b0.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/control/control_144a41130.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/task/ai_145245810.h"

uint64_t sub_1426cd4e0(struct s_1426cd4e0_0 *a1, struct class_1463b7370 *a2, struct s_1426cd4e0_2 *a3, struct s_1426cd4e0_3 *a4)
{
    uint32_t v1, v2, v6, v7, v10, v12, v16, v17, v18, v21;
    uint64_t v3, v5, v13, v15;
    struct s_1426cd4e0_36 *v4;
    uint8_t v8, v19;
    struct s_1426cd4e0_34 *v9;
    void *v11;
    struct s_1426cd4e0_35 *v14;
    struct s_1426cd4e0_33 *v20;

    a2->f0x16c_8 = a2->f0x16c_8 | 0x64;
    a3->f0x0_32 = 24;
    a3->f0x9_8 = a3->f0x9_8 | 0x20;
    sub_14189df40(a3, a1->f0x130_32);
    v1 = a1->f0x130_32;
    a2->f0xd4_32 = v1;
    if (__builtin_expect(!!(a4 != NULL), 0)) {
        if ((uint8_t)sub_1426cd890(v1, a4->f0x9c_32) != 0) {
            v2 = a2->f0x118_32;
            v3 = (uint64_t)v2 & 0x1ffff;
            if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
                v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
                if (v4 == NULL) {
                    v5 = 0;
                } else {
                    v6 = v4->f0x30_32;
                    v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                    v5 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
                }
            } else {
                v5 = 0;
            }
            if (v5 != (uint64_t)a4) {
                v8 = a4->f0x30_8;
                v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
                v10 = (uint32_t)(((uint64_t)a4 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
                a2->f0x118_32 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
            }
        }
    }
    v11 = (void *)sub_14055a9a0(((struct s_14055a920_0 *)(((char *)((void *)a1)) + 304)));
    if (v11 == NULL) {
        return (uint64_t)v11;
    }
    v11 = (void *)VCALL(v11, 71)(v11);
    v12 = a2->f0x130_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (__builtin_expect(!!(v13 != 0x1ffff), 0)) {
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        if (v14 == NULL) {
            v15 = 0;
        } else {
            v16 = v14->f0x30_32;
            v17 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
            v15 = (((v12 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v14->f0x8_32 * (uint32_t)v13 + v14->f0x0_64 : 0;
        }
    } else {
        v15 = 0;
    }
    if (v15 == (uint64_t)v11) {
        return (uint64_t)v11;
    }
    if (v11 == NULL) {
        v18 = 0x1ffff;
    } else {
        v19 = *(uint8_t *)(((char *)(v11)) + 48);
        v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3))));
        v21 = (uint32_t)(((uint64_t)v11 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
        v18 = (((uint32_t)v19 & 0x1f) << 17) | v21 | ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000);
        v11 = (void *)(uint64_t)v21;
    }
    a2->f0x130_32 = v18;
    return (uint64_t)v11;
}

int32_t class_14628d020::vf86(struct s_1400016d0_33 *a2)
{
    uint16_t v1;
    struct s_1426cd700_32 *v2, *v5;
    uint32_t v3, v8;
    uint64_t v4, v6;
    void *v7;
    struct s_1426cd700_33 *v9;
    struct s_1426cd700_34 *v10;

    if (a2 != NULL) {
        v1 = *(uint16_u *)&g_14ab76988;
        if (v1 == 0) {
            return ((struct class_14628cab0 *)((struct class_14628cab0 *)this))->vf86(a2);
        }
        v2 = ((struct s_1426cd700_32 *)(*(ptr_u *)&g_14ab76980));
        v3 = this->f0x130_32;
        v4 = v1;
        v5 = v2;
        do {
            v6 = v4 >> 1;
            v7 = ((char *)((void *)v5)) + (v6 << 4);
            v8 = *(uint32_u *)v7;
            v4 = v8 >= v3 ? v6 : ~v6 + v4;
            v5 = (struct s_1426cd700_32 *)(v8 < v3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
        } while ((int64_t)v4 > 0);
        if ((uint64_t)v5 == (uint64_t)v2 + ((uint32_t)v1 << 4) || v5->f0x0_32 != v3) {
            return ((struct class_14628cab0 *)((struct class_14628cab0 *)this))->vf86(a2);
        }
        v9 = (struct s_1426cd700_33 *)v5->f0x8_64;
        if (v9 != NULL && (v9->f0x222_8 & 1) != 0) {
            v10 = (struct s_1426cd700_34 *)sub_144ef6110(a2->f0x9c_32);
            if (v10 != NULL) {
                if (sub_144f81f90(v10->f0x128_32) != 0) {
                    return ((struct class_14628cab0 *)((struct class_14628cab0 *)this))->vf86(a2);
                }
            }
            return 521;
        }
    }
    return ((struct class_14628cab0 *)((struct class_14628cab0 *)this))->vf86(a2);
}

int8_t class_14628d020__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b5938;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b593c;
    return 1;
}

uint128_t class_14628d020__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b591c, *(float_u *)&g_1477b5924);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_14628d020 *class_14628d020::vf140()
{
    struct s_1426cd820_16 *v1;

    v1 = (struct s_1426cd820_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14628d020 *)((struct class_14628d020 *)v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        *(uint128_t *)(((char *)((void *)v1)) + 304) = *(uint128_t *)(((char *)((void *)this)) + 304);
        v1->f0x140_32 = this->f0x140_32;
        v1->f0x144_8 = this->f0x144_8;
    }
    return v1;
}

uint64_t class_14628d020__vf147(void)
{
    return (uint64_t)&g_1477b5908;
}

int8_t sub_1426cd890(uint32_t a1, uint32_t a2)
{
    struct s_1426cd890_32 *v1;
    struct s_1426cd890_33 *v2;

    v1 = (struct s_1426cd890_32 *)sub_144ef6110(a2);
    if (v1 != NULL && v1->f0x158_32 != 0) {
        v2 = (struct s_1426cd890_33 *)sub_144fe0500(a2);
        if (v2 != NULL) {
            return v2->f0x20_32 == a1;
        }
    }
    return 0;
}

int32_t sub_1426cd8d0(struct s_1426cd8d0_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_142e03930(a1->f0x140_32) == 0), 0)) {
        v1 = 87;
    } else if (a1->f0x130_32 == 0) {
        v1 = 86;
    } else {
        v1 = ((uint32_t)a1->f0xb3_8 >> 1) & 1;
    }
    return v1;
}

int8_t class_14628d590__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b59f0;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b59f4;
    return 1;
}

uint128_t class_14628d590__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b59d4, *(float_u *)&g_1477b59dc);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_14628d590 *class_14628d590::vf140()
{
    struct s_1426cd970_16 *v1;

    v1 = (struct s_1426cd970_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14628d590 *)((struct class_14628d590 *)v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        *(uint128_t *)(((char *)((void *)v1)) + 304) = *(uint128_t *)(((char *)((void *)this)) + 304);
        v1->f0x140_32 = this->f0x140_32;
        v1->f0x144_8 = this->f0x144_8;
    }
    return v1;
}

uint64_t class_14628d590__vf147(void)
{
    return (uint64_t)&g_1477b59c0;
}

int8_t class_14628cab0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b5880;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b5884;
    return 1;
}

uint128_t class_14628cab0__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b5864, *(float_u *)&g_1477b586c);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_14628cab0 *class_14628cab0::vf140()
{
    struct s_1426cda30_16 *v1;

    v1 = (struct s_1426cda30_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14628cab0 *)((struct class_14628cab0 *)v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        *(uint128_t *)(((char *)((void *)v1)) + 304) = *(uint128_t *)(((char *)((void *)this)) + 304);
        v1->f0x140_32 = this->f0x140_32;
        v1->f0x144_8 = this->f0x144_8;
    }
    return v1;
}

uint64_t class_14628cab0__vf147(void)
{
    return (uint64_t)&g_1477b5850;
}

int8_t class_146295810__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b5c18;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b5c1c;
    return 1;
}

uint128_t class_146295810__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b5bfc, *(float_u *)&g_1477b5c04);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_146295810 *class_146295810::vf140()
{
    struct s_1426cdaf0_16 *v1;

    v1 = (struct s_1426cdaf0_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146295810 *)((struct class_146295810 *)v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        *(uint128_t *)(((char *)((void *)v1)) + 304) = *(uint128_t *)(((char *)((void *)this)) + 304);
        v1->f0x140_32 = this->f0x140_32;
        v1->f0x144_8 = this->f0x144_8;
    }
    return v1;
}

uint64_t class_146295810__vf147(void)
{
    return (uint64_t)&g_1477b5be8;
}

int8_t class_1462962f0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b5e40;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b5e44;
    return 1;
}

uint128_t class_1462962f0__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b5e24, *(float_u *)&g_1477b5e2c);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

uint64_t class_1462962f0::vf120(struct s_14005feb0_0 *a2)
{
    void *v1;
    struct s_1426cdbb0_32 *v2;
    uint64_t v3;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return ((struct class_14628cab0 *)((struct class_14628cab0 *)this))->vf120(a2);
    }
    if (__builtin_expect(!!(this->f0x144_8 != 0), 0)) {
        return ((struct class_14628cab0 *)((struct class_14628cab0 *)this))->vf120(a2);
    }
    v1 = (void *)sub_14055a9a0(((struct s_14055a920_0 *)(((char *)((void *)this)) + 304)));
    if (v1 == NULL) {
        return ((struct class_14628cab0 *)((struct class_14628cab0 *)this))->vf120(a2);
    }
    v2 = (struct s_1426cdbb0_32 *)VCALL(v1, 71)(v1);
    if (v2 != NULL && v2->f0x30_8 == 4) {
        v3 = sub_1418fffb0(((struct s_1401aded0_32 *)(v2)), a2->f0xa0_32);
        if ((uint8_t)v3 == 0) {
            return v3;
        }
    }
    return ((struct class_14628cab0 *)((struct class_14628cab0 *)this))->vf120(a2);
}

struct class_1462962f0 *class_1462962f0::vf140()
{
    struct s_1426cdc20_16 *v1;

    v1 = (struct s_1426cdc20_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462962f0 *)((struct class_1462962f0 *)v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        *(uint128_t *)(((char *)((void *)v1)) + 304) = *(uint128_t *)(((char *)((void *)this)) + 304);
        v1->f0x140_32 = this->f0x140_32;
        v1->f0x144_8 = this->f0x144_8;
    }
    return v1;
}

uint64_t class_1462962f0__vf147(void)
{
    return (uint64_t)&g_1477b5e10;
}

int8_t class_146296860__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b5ef8;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b5efc;
    return 1;
}

uint128_t class_146296860__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b5edc, *(float_u *)&g_1477b5ee4);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_146296860 *class_146296860::vf140()
{
    struct s_1426cdce0_16 *v1;

    v1 = (struct s_1426cdce0_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146296860 *)((struct class_146296860 *)v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        *(uint128_t *)(((char *)((void *)v1)) + 304) = *(uint128_t *)(((char *)((void *)this)) + 304);
        v1->f0x140_32 = this->f0x140_32;
        v1->f0x144_8 = this->f0x144_8;
    }
    return v1;
}

uint64_t class_146296860__vf147(void)
{
    return (uint64_t)&g_1477b5ec8;
}

int32_t sub_1426cdd50(void)
{
    return 229;
}

int32_t class_14628eb50::vf55(uint64_t a2)
{
    struct s_1426cdd60_32 *v1;
    struct s_1426cdd60_33 *v2;

    if (__builtin_expect(!!((((uint64_t)(sub_1408866d0(this))) | a2) == 0), 0)) {
        return 19;
    }
    v1 = (struct s_1426cdd60_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 != NULL) {
        v2 = (struct s_1426cdd60_33 *)sub_144efb270(v1->f0x9c_32);
        if (v2 != NULL && v2->f0x13c_32 == 0) {
            return 17;
        }
    }
    return ((uint32_t)this->f0xb3_8 >> 1) & 1;
}

uint64_t class_14628eb50::vf56(struct class_1463b7370 *a2, void *a3, struct s_1400016d0_33 *a4)
{
    struct s_1426cddd0_3 *v1, *v8;
    uint8_t v2, v15;
    struct s_1426cddd0_32 *v3;
    uint64_t v4, v10, v12;
    uint32_t v5, v6, v9, v13, v14, v17, v18;
    struct s_1426cddd0_33 *v7;
    struct s_1426cddd0_35 *v11;
    struct s_1426cddd0_34 *v16;
    uint32_t local_3c;

    v1 = (struct s_1426cddd0_3 *)sub_1408866d0(this);
    if (a4 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint8_t)sub_1403dc100(a4->f0x9c_32);
        if (__builtin_expect(!!(((v1 == NULL) | ((uint8_t)sub_144ef6160(a4) ^ 1)) == 0), 0)) {
            v3 = (struct s_1426cddd0_32 *)sub_144efb210(v1->f0x9c_32);
            if (v3 != NULL) {
                v4 = sub_140083270(v3->f0x18c_32);
                v5 = v3->f0x184_32;
                if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
                    v6 = 19;
                } else {
                    v7 = (struct s_1426cddd0_33 *)sub_1408e7d50(v5);
                    if (__builtin_expect(!!(v7 == NULL || (int32_t)v7->f0x204_32 <= 0), 0)) {
                        v6 = 5;
                    } else {
                        v6 = 19;
                    }
                }
                *(uint32_u *)a3 = v6;
                a2->f0xd4_32 = v5;
                goto L_b11;
            }
        }
    }
    if (*(uint32_u *)a3 == -1) {
        *(uint32_u *)a3 = 8;
    }
L_b11:
    v8 = (struct s_1426cddd0_3 *)(v1 != NULL ? (uint64_t)v1 : (v2 != 0 ? (uint64_t)a4 : 0));
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v9 = a2->f0x118_32;
        v10 = (uint64_t)v9 & 0x1ffff;
        if (__builtin_expect(!!(v10 != 0x1ffff), 0)) {
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
            if (v11 == NULL) {
                v12 = 0;
            } else {
                v13 = v11->f0x30_32;
                v14 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                v12 = (((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v11->f0x8_32 * (uint32_t)v10 + v11->f0x0_64 : 0;
            }
        } else {
            v12 = 0;
        }
        if (__builtin_expect(!!(v12 != (uint64_t)v8), 1)) {
            v15 = v8->f0x30_8;
            v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3))));
            v17 = (uint32_t)(((uint64_t)v8 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
            a2->f0x118_32 = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
            v8 = (struct s_1426cddd0_3 *)(uint64_t)v17;
        }
        a2->f0xe3_8 = a2->f0xe3_8 | 8;
    }
    if (v2 != 0) {
        sub_1412668b0(a2->f0x150_64, &local_3c);
        v18 = local_3c;
        a2->f0x16c_32 = a2->f0x16c_32 | v18;
        v8 = (struct s_1426cddd0_3 *)(uint64_t)v18;
    }
    return (uint64_t)v8;
}

int32_t class_14628eb50::vf86(struct s_1400016d0_33 *a2)
{
    struct s_1426cdf90_32 *v1;
    struct s_1426cdf90_33 *v2;

    v1 = (struct s_1426cdf90_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 != NULL) {
        v2 = (struct s_1426cdf90_33 *)sub_144efb270(v1->f0x9c_32);
        if (v2 != NULL && v2->f0x13c_32 == 0) {
            return 423;
        }
    }
    return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
}

int8_t class_14628eb50__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b8a18;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b8a1c;
    return 1;
}

uint128_t class_14628eb50__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b89fc, *(float_u *)&g_1477b8a04);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_14628eb50 *class_14628eb50::vf140()
{
    struct s_1426ce030_16 *v1;

    v1 = (struct s_1426ce030_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14628eb50 *)((struct class_14628eb50 *)v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        v1->f0x130_32 = this->f0x130_32;
    }
    return v1;
}

uint64_t class_14628eb50__vf147(void)
{
    return (uint64_t)&g_1477b89e8;
}

int8_t class_14628e070__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b5d88;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b5d8c;
    return 1;
}

uint128_t class_14628e070__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b5d6c, *(float_u *)&g_1477b5d74);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_14628e070 *class_14628e070::vf140()
{
    struct s_1426ce0e0_16 *v1;

    v1 = (struct s_1426ce0e0_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14628e070 *)((struct class_14628e070 *)v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        *(uint128_t *)(((char *)((void *)v1)) + 304) = *(uint128_t *)(((char *)((void *)this)) + 304);
        v1->f0x140_32 = this->f0x140_32;
        v1->f0x144_8 = this->f0x144_8;
    }
    return v1;
}

uint64_t class_14628e070__vf147(void)
{
    return (uint64_t)&g_1477b5d58;
}

int32_t class_1462a00a0__vf3(void)
{
    return 267;
}

int32_t class_1462a00a0::vf86(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v3, v5, v6, v8, v12;
    struct s_1426ce160_32 *v2;
    struct s_1426ce160_33 *v4;
    float v7;
    uint64_t v9, v10, v11, v14;
    struct s_1426ce160_34 *v13;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[12];
    uint8_t local_58[12];

    v1 = a2->f0x9c_32;
    v2 = (struct s_1426ce160_32 *)sub_144fab120(v1);
    if (v2 == NULL) {
        v3 = 203;
    } else {
        v4 = (struct s_1426ce160_33 *)sub_145245810(((struct class_14626b050 *)(this)));
        if (v4 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_144a43f70(v1, ((struct s_14000b830_32 *)(v4->f0x20_64))) == 0), 1)) {
                return 492;
            }
            if ((~a2->f0xa4_32 & 0x7ffe) != 0) {
                v5 = a2->f0xa0_32;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v5, v5 >> 16) != 0) goto L_1426ce20d;
            }
            if ((~v4->f0xa4_32 & 0x7ffe) != 0) {
                v6 = v4->f0xa0_32;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v6, v6 >> 16) == 0) goto L_b9;
            L_1426ce20d:
                if ((uint8_t)sub_14037f170(v1) == 0) {
                    local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_144dc3790(&local_78, local_58);
                    v7 = *(float_u *)&local_58[8];
                    local_88 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                    sub_144dc3790(&local_88, local_68);
                    if (*(float_u *)&local_68[8] > v7) {
                        return 310;
                    }
                }
            }
        L_b9:
            if (v2->f0xec_32 != 1) {
                v8 = v1;
            } else {
                local_98 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                if (__builtin_expect(!!((uint8_t)sub_144a44010(a2, &local_98) == 0), 1)) {
                    return 493;
                }
                v8 = a2->f0x9c_32;
            }
            v9 = sub_144f3aef0(v8);
            if (v9 != 0) {
                v10 = sub_1450e52e0(((void *)(v9 + 16)), 92);
                if ((uint32_t)v10 != 0) {
                    v11 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v10, 92);
                    if ((uint32_t)v11 < (uint32_t)f32_to_i64_trunc(*(float_u *)&g_14a02db44 * 1000.0f)) {
                        return 505;
                    }
                }
            }
            v12 = a2->f0x9c_32;
            v13 = (struct s_1426ce160_34 *)sub_144fc0920(v12);
            if (v13 == NULL) {
                return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
            }
            if (sub_140113b30(v13->f0x14_32, ((void *)(v13->f0x18_64))) != 0) {
                v14 = sub_144ef6280(v12);
                if (v14 == 0) {
                    return 124;
                }
                if ((*(uint8_t *)(v14 + 126) & 0x40) == 0 && (*(uint8_t *)(v14 + 266) & 0x40) == 0) {
                    return 124;
                }
            }
            return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
        }
        v3 = 371;
    }
    return v3;
}

int8_t class_1462a00a0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477baec0;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477baec4;
    return 1;
}

uint128_t class_1462a00a0__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477baea4, *(float_u *)&g_1477baeac);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

uint64_t class_1462a00a0__vf147(void)
{
    return (uint64_t)&g_1477bae90;
}

int32_t class_14628db00::vf55()
{
    uint64_t v1;

    v1 = sub_142e03930(this->f0x140_32);
    return (uint8_t)v1 != 0 ? ((uint32_t)this->f0xb3_8 >> 1) & 1 : 87;
}

uint64_t class_14628db00::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3, struct s_140051d40_34 *a4)
{
    uint32_t v1, v2, v6, v7, v10, v12, v16, v17, v18, v21;
    uint64_t v3, v5, v13, v15;
    struct s_1426ce420_36 *v4;
    uint8_t v8, v19;
    struct s_1426ce420_34 *v9;
    void *v11;
    struct s_1426ce420_35 *v14;
    struct s_1426ce420_33 *v20;

    a2->f0x16c_8 = a2->f0x16c_8 | 0xa4;
    a3->f0x0_32 = 4;
    a3->f0x9_8 = a3->f0x9_8 | 0x20;
    sub_14189df40(a3, this->f0x130_32);
    v1 = this->f0x130_32;
    a2->f0xd4_32 = v1;
    if (__builtin_expect(!!(a4 != NULL), 0)) {
        if ((uint8_t)sub_1426cd890(v1, a4->f0x9c_32) != 0) {
            v2 = a2->f0x118_32;
            v3 = (uint64_t)v2 & 0x1ffff;
            if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
                v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
                if (v4 == NULL) {
                    v5 = 0;
                } else {
                    v6 = v4->f0x30_32;
                    v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                    v5 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
                }
            } else {
                v5 = 0;
            }
            if (v5 != (uint64_t)a4) {
                v8 = a4->f0x30_8;
                v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
                v10 = (uint32_t)(((uint64_t)a4 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
                a2->f0x118_32 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
            }
        }
    }
    v11 = (void *)sub_14055a9a0(((struct s_14055a920_0 *)(((char *)((void *)this)) + 304)));
    if (v11 == NULL) {
        return (uint64_t)v11;
    }
    v11 = (void *)VCALL(v11, 71)(v11);
    v12 = a2->f0x130_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (__builtin_expect(!!(v13 != 0x1ffff), 0)) {
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        if (v14 == NULL) {
            v15 = 0;
        } else {
            v16 = v14->f0x30_32;
            v17 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
            v15 = (((v12 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v14->f0x8_32 * (uint32_t)v13 + v14->f0x0_64 : 0;
        }
    } else {
        v15 = 0;
    }
    if (v15 == (uint64_t)v11) {
        return (uint64_t)v11;
    }
    if (v11 == NULL) {
        v18 = 0x1ffff;
    } else {
        v19 = *(uint8_t *)(((char *)(v11)) + 48);
        v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3))));
        v21 = (uint32_t)(((uint64_t)v11 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
        v18 = (((uint32_t)v19 & 0x1f) << 17) | v21 | ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000);
        v11 = (void *)(uint64_t)v21;
    }
    a2->f0x130_32 = v18;
    return (uint64_t)v11;
}
