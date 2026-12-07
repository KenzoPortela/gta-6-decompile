#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140e75720.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/animation/animation_140e758e0.h"

void sub_140e75720(struct s_140e75720_0 *a1)
{
    int32_t v1;
    struct s_140e75720_32 *v2, *v3;
    struct class_1466374b0 *v4;
    uint8_t local_28[16];

    v1 = a1->f0x3b8_32;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        v2 = (struct s_140e75720_32 *)a1->f0x38_64;
        sub_140e75800(((struct s_1405e5f00_32 *)(v2)), ((struct s_140004ce0_1 *)(local_28)), ((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + (int64_t)v1 * 24 + 968)));
        VCALL(v2, 2)(v2, local_28, 0);
        v3 = (struct s_140e75720_32 *)a1->f0x38_64;
        sub_140e75800(((struct s_1405e5f00_32 *)(v3)), ((struct s_140004ce0_1 *)(local_28)), ((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 1016)));
        VCALL(v3, 3)(v3, local_28, 0);
    } else {
        v4 = (struct class_1466374b0 *)a1->f0x3c0_64;
        sub_140e75800(((struct s_1405e5f00_32 *)(a1->f0x38_64)), ((struct s_140004ce0_1 *)(local_28)), ((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 992)));
        v4->vt->vf16(v4, local_28, 0);
    }
    return;
}

uint64_t class_1466374b0::vf16(struct s_14001b020_1 *a2)
{
    int32_t v1;
    uint64_t v2, v3;

    v1 = this->f0x34_32;
    if (v1 >= (int32_t)this->f0x40_32) {
        v2 = v1;
    } else {
        v2 = (int64_t)v1 << 4;
        v3 = this->f0x38_64 + v2;
        *(uint64_u *)v3 = a2->f0x0_64;
        *(uint32_u *)(v3 + 8) = a2->f0x8_32;
    }
    return v2;
}

void sub_140e75800(struct s_140e75800_0 *a1, struct s_140e75800_1 *a2, struct s_140e75800_2 *a3)
{
    uint64_t v1, v2, v3, v4, v6, v7, v9;
    void *v5;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v10;
    uint32_t local_1c;

    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    v1 = a3->f0x8_64;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x18_64;
    v3 = v1 << 3;
    v4 = v2 - v3;
    if (__builtin_expect(!!(v2 < v3), 0)) {
        v5 = (void *)sub_140e758e0(((struct s_140e758e0_0 *)(((char *)((void *)a1)) + 16)), v3);
    } else {
        v5 = (void *)a1->f0x10_64;
        a1->f0x10_64 = (uint64_t)v5 + v3;
        a1->f0x18_64 = v4;
    }
    a2->f0x0_64 = (uint64_t)v5;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = a3->f0x8_64;
    } else {
        memcpy(v5, ((void *)(a3->f0x0_64)), v3);
        v6 = a3->f0x8_64;
        a2->f0x8_32 = v6;
    }
    if (__builtin_expect(!!(v6 == 0), 1)) {
        a3->f0x8_64 = 0;
        return;
    }
    if (a3->f0x10_64 <= 1) {
        a3->f0x8_64 = 0;
        return;
    }
    v7 = a3->f0x0_64;
    if (__builtin_expect(!!(v7 == 0), 0)) {
        v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_1c = 2;
        v9 = v8->vt->vf10__purecall(v8, 256, &local_1c);
    } else {
        v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v9 = v10->vt->vf11__purecall(v10, v7, 256);
    }
    a3->f0x0_64 = v9;
    a3->f0x10_64 = 32;
    a3->f0x8_64 = 0;
    return;
}
