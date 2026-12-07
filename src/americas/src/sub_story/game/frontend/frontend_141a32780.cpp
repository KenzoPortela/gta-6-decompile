#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141a32780.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ea20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/frontend/frontend_140db04f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d5c10.h"
#include "americas/src/sub_story/game/frontend/frontend_141a32c90.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f31f0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

void sub_141a32780(struct s_140598d50_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    struct s_14503e5c0_0 *v3;
    struct s_14503e5c0_0 *v4;
    struct s_14503e5c0_0 *v5;
    uint64_t local_88;
    uint8_t local_80[16];
    uint8_t local_70[40];

    v1 = a5;
    v2 = a6;
    *(uint64_u *)&local_80[8] = 0;
    *(uint128_u *)&local_70[24] = 0;
    sub_141a32b80(((struct s_14025ea20_1 *)(local_80)), ((struct s_141a32b80_1 *)(local_70)), v1, 100.0f, 0, v2, 0x42c80000);
    local_88 = *(uint64_u *)a2;
    sub_1416d63c0(a1, ((struct s_140005030_32 *)(&local_88)), a3, a4, ((uint64_t)(local_80)), ((uint64_t)(local_70)));
    v3 = ((struct class_146568df0 *)(*(ptr_u *)&local_70[32]));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_14503e5c0(v3);
    }
    v4 = ((struct class_146568df0 *)(*(ptr_u *)&local_70[24]));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_14503e5c0(v4);
    }
    v5 = ((struct class_146568df0 *)(*(ptr_u *)&local_80[8]));
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_14503e5c0(v5); return;
    }
    return;
}

uint64_t sub_141a328a0(struct s_141a328a0_0 *a1, struct s_141a328a0_1 *a2, uint8_t a3)
{
    uint64_t v1;
    uint32_t v2;
    struct s_141a328a0_32 *v3;
    uint8_t local_40[32];

    v1 = sub_14530d6f0(a1);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return v1;
    }
    if (a2 == NULL) {
        v2 = 0;
    } else if ((uint8_t)sub_14530d6f0(a2) == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_141a328a0_32 *)a2->f0x8_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x14_32;
        }
    }
    ((struct class_1461acad0 *)((struct class_1461acad0 *)local_40))->ctor(*(uint32_u *)(a1->f0x8_64 + 20), v2, a3);
    v1 = sub_1406c5270(a1);
    return v1;
}

struct class_1461acad0 *class_1461acad0::ctor(uint32_t a2, uint32_t a3, uint8_t a4)
{
    ((struct class_1461adb50 *)((struct class_1461adb50 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1461acad0_vtbl *)((void *)&g_1461acad0));
    this->f0x18_8 = a4;
    return this;
}

struct class_1461adb50 *class_1461adb50::ctor(uint32_t a2, uint32_t a3)
{
    ((struct class_1461ad520 *)((struct class_1461ad520 *)this))->ctor_2(a2);
    this->vt = ((struct class_1461adb50_vtbl *)((void *)&g_1461adb50));
    this->f0x10_32 = a3;
    return this;
}

void class_1461a3e80::sub_141a32970(struct s_14052fd40_0 *a2)
{
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    local_48 = 0;
    local_40 = 0x4040000044064000;
    sub_141a32a70(a2, &local_48, &local_40, this->f0x190_32, 0x42c80000, 0, 0xffffffff, 0);
    local_50 = 0x4200000040400000;
    local_58 = 0x44064000;
    sub_141a32a70(a2, &local_58, &local_50, this->f0x190_32, 0x42c80000, 0, 0xffffffff, 0);
    local_60 = 0x4040000044064000;
    local_68 = 0x41e8000000000000;
    sub_141a32a70(a2, &local_68, &local_60, this->f0x190_32, 0x42c80000, 0, 0xffffffff, 0);
    return;
}

void sub_141a32a70(struct s_14530d6f0_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint128_t v1;
    uint32_t v2, v3, v4;
    struct s_14503e5c0_0 *v5;
    struct s_14503e5c0_0 *v6;
    struct s_14503e5c0_0 *v7;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[16];
    uint8_t local_50[40];

    v1 = a5;
    v2 = a6;
    v3 = a8;
    v4 = a7;
    *(uint64_u *)&local_60[8] = 0;
    *(uint128_u *)&local_50[24] = 0;
    sub_141a32b80(((struct s_14025ea20_1 *)(local_60)), ((struct s_141a32b80_1 *)(local_50)), a4, v1, v2, v4, v3);
    local_68 = *(uint64_u *)a3;
    local_70 = *(uint64_u *)a2;
    sub_141a32c90(a1, ((struct s_140008a30_3 *)(&local_70)), ((struct s_140008a30_3 *)(&local_68)), ((struct s_14025ea20_1 *)(local_60)), ((uint64_t)(local_50)), 0, 0, 0xbf800000, 0xbf800000);
    v5 = ((struct class_146568df0 *)(*(ptr_u *)&local_50[32]));
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_14503e5c0(v5);
    }
    v6 = ((struct class_146568df0 *)(*(ptr_u *)&local_50[24]));
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_14503e5c0(v6);
    }
    v7 = ((struct class_146568df0 *)(*(ptr_u *)&local_60[8]));
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_14503e5c0(v7); return;
    }
    return;
}

void sub_141a32b80(struct s_141a32b80_0 *a1, struct s_141a32b80_1 *a2, uint32_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3, v4;
    float v5;
    struct s_14503e5c0_0 *v6;
    uint8_t v7;
    struct s_14503e5c0_0 *v8;

    v1 = a5;
    v2 = a6;
    v3 = v2 << 16;
    v4 = (v2 & 0xff00) | ((v2 >> 16) & 0xff);
    v5 = 0.01f * as_f32(a7);
    a1->f0x0_32 = ((uint32_t)(uint8_t)a3 << 16) | ((a3 & 0xff00) | ((a3 >> 16) & 0xff)) | (f32_to_i32_trunc(a4 * (float)(int32_t)(a3 >> 24) * 0.01f) << 24);
    v6 = (struct s_14503e5c0_0 *)a1->f0x8_64;
    v7 = f32_to_i32_trunc(v5 * (float)(int32_t)(v2 >> 24));
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_14503e5c0(v6);
    }
    a1->f0x8_64 = 0;
    a2->f0x10_32 = (v3 & 0xff0000) | v4 | ((uint32_t)v7 << 24);
    a2->f0x0_32 = v1;
    a2->f0x4_32 = 0x3f800000;
    v8 = (struct s_14503e5c0_0 *)a2->f0x18_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_14503e5c0(v8);
    }
    a2->f0x18_64 = 0;
    return;
}
