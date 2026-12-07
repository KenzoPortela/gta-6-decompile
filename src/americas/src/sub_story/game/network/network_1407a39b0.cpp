#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407a39b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1400c1000.h"
#include "americas/src/sub_story/game/task/ai_14014b7c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/audio/audio_1407a3da0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145770e60.h"

void class_1465bc2c0::sub_1407a39b0()
{
    sub_1407a39d0(((struct class_1465b66c0 *)(this->f0x38_64)));
    this->f0x40_8 = this->f0x40_8 & 0xfc;
    return;
}

void sub_1407a39d0(struct s_1407a39d0_0 *a1)
{
    sub_1407a3a00(((struct s_14031c590_0 *)(a1)));
    VCALL(a1, 5)(a1);
    VCALL(a1, 6)(a1);
    a1->f0x40_8 = 0;
    return;
}

void sub_1407a3a00(struct s_1407a3a00_0 *a1)
{
    int32_t v1;
    int64_t v2, v7;
    uint64_t v3, v4;
    struct s_1407a3a00_32 *v5;
    void *v6;

    v1 = a1->f0x34_32 - 1;
    if (__builtin_expect(!!(v1 <= -1), 1)) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    v3 = ~(uint64_t)(uint32_t)v1 << 3;
    for (;;) {
        v4 = v2 << 3;
        v5 = ((struct s_1400c1000_0 *)(*(ptr_u *)(a1->f0x38_64 + v4 - 8)));
        sub_1407a3be0(v5);
        if (__builtin_expect(!!(v5->f0xc_32 == 0), 0)) {
            sub_1457719b0(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
            v6 = (void *)(a1->f0x38_64 + v4);
            memmove(((char *)(v6)) - 8, v6, v3 + ((uint64_t)a1->f0x34_32 << 3));
            a1->f0x34_32 = a1->f0x34_32 - 1;
        }
        v3 = v3 + 8;
        v7 = v2 - 1;
        if (v2 < 2) break;
        v2 = v7;
    }
    return;
}

void class_1465c23f0::vf5()
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;
    struct s_1407a3a90_32 *v6;

    v1 = this->f0x34_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x38_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        v5 = this->f0x10_64;
        for (;;) {
            v6 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            *(uint128_t *)(*(uint64_u *)(v6->f0x10_64 + ((uint64_t)(v6->f0xc_32 - 1) << 3)) + 32) = *(uint128_t *)v5;
            sub_1407a3b00(v6);
            v4 = v4 + 8;
            v5 = *(uint64_u *)(v6->f0x10_64 + ((uint64_t)(v6->f0xc_32 - 1) << 3)) + 48;
            if (v3 == v4) break;
        }
    }
    return;
}

uint64_t sub_1407a3b00(struct s_1407a3b00_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0xc_32 - 1;
    if (v1 < 0) {
        v2 = (uint32_t)v1;
    } else {
        v3 = (uint32_t)v1;
        do {
            v2 = sub_1407a3b30(((struct s_1407a3c70_0 *)(*(uint64_u *)(a1->f0x10_64 + (v3 << 3)))));
            v3 = v3 - 1;
        } while (v3 != -1);
    }
    return v2;
}

uint64_t sub_1407a3b30(struct s_1407a3c70_0 *a1)
{
    return sub_1407a3c70(a1);
}

void *class_1465c27f0::vf6()
{
    uint32_t v1;
    struct s_1407a3b40_32 *v2;
    void *v3, *v4;

    v1 = this->f0x34_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)(this->f0x38_64 + ((uint64_t)(v1 - 1) << 3))));
        v3 = (void *)(*(uint64_u *)(v2->f0x10_64 + ((uint64_t)(v2->f0xc_32 - 1) << 3)) + 48);
    } else {
        v3 = ((char *)((void *)this)) + 80;
    }
    v4 = (void *)this->f0x18_64;
    *(uint128_t *)v4 = *(uint128_t *)v3;
    return v4;
}

uint64_t class_1465c27f0::vf5()
{
    uint32_t v1;
    struct s_1407a3b80_32 *v2;

    sub_1407a3d00(this);
    v1 = this->f0x34_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)(this->f0x38_64 + ((uint64_t)(v1 - 1) << 3))));
        *(uint128_t *)(*(uint64_u *)(v2->f0x10_64 + ((uint64_t)(v2->f0xc_32 - 1) << 3)) + 32) = *(uint128_t *)(((char *)((void *)this)) + 80);
        return sub_1407a3b00(((struct s_14004cb50_0 *)(*(uint64_u *)(this->f0x38_64 + ((uint64_t)(this->f0x34_32 - 1) << 3)))));
    }
    return v1;
}

uint64_t sub_1407a3be0(struct s_1407a3be0_0 *a1)
{
    uint32_t v1;
    int64_t v2;
    uint64_t v3, v4;
    struct s_1407a3be0_32 *v5;
    void *v6, *v7, *v8, *v10;
    uint128_t v9;

    v1 = a1->f0xc_32 - 1;
    if (v1 < 0) {
        return (uint32_t)v1;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    v3 = ~(uint64_t)(uint32_t)v1 << 3;
    for (;;) {
        v4 = v2 << 3;
        v5 = ((struct s_140001140_32 *)(*(ptr_u *)(a1->f0x10_64 + v4 - 8)));
        v6 = (void *)v5->f0x8_64;
        v7 = (void *)VCALL(v6, 11)(v6);
        if ((uint8_t)(uint64_t)v7 != 0) goto continue_b3;
        v8 = (void *)v5->f0x8_64;
        v7 = (void *)VCALL(v8, 7)(v8,   &v9);
        if (!(as_f32((uint32_t)v9) > 1e-6f)) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 64);
            v10 = (void *)(a1->f0x10_64 + v4);
            v7 = (void *)memmove(((char *)(v10)) - 8, v10, v3 + ((uint64_t)a1->f0xc_32 << 3));
            a1->f0xc_32 = a1->f0xc_32 - 1;
        }
    continue_b3:
        if (v2 > 1) {
            v2 = v2 - 1;
            v3 = v3 + 8;
        } else {
            break;
        }
    }
    return (uint64_t)v7;
}

uint64_t sub_1407a3c70(struct s_1407a3c70_0 *a1)
{
    struct s_1407a3c70_32 *v1;
    void *v2, *v5, *v6;
    uint64_t v3, v9;
    uint8_t v4;
    uint128_t v7, v8;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1407a3c70_32 *)a1->f0x0_64;
    VCALL(v1, 3)(v1, &local_58);
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x0_64 + 48) == 1), 0)) {
        v2 = (void *)a1->f0x8_64;
        v3 = VCALL(v2, 14)(v2);
        v4 = (uint8_t)v3 ^ 1;
    } else {
        v4 = 0;
    }
    v5 = (void *)a1->f0x8_64;
    v6 = ((char *)((void *)a1)) + 16;
    v7 = VCALL(v5, 7)(v5);
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    local_48 = local_58;
    local_38 = v8;
    ((void (*)(FD_ANYARGS))sub_1407a3da0)(&local_28, v7, &local_38, &local_48, v4, v6,   &v9);
    *(uint128_t *)(((char *)((void *)a1)) + 48) = local_28;
    return v9;
}

void sub_1407a3d00(struct class_1465c27f0 *a1)
{
    uint32_t v1, v3, v5, v7;
    struct s_1407a3d00_32 *v2;
    void *v4, *v8;
    struct s_1407a3d00_34 *v6;

    v1 = a1->f0x34_32;
    if (__builtin_expect(!!((uint8_t)sub_140006170(v1) == 0), 1)) {
        *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)a1->f0x10_64;
    L_b2:
        return;
    }
    if (v1 == 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)a1->f0x10_64;
        return;
    }
    v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)(a1->f0x38_64 + ((uint64_t)(v1 - 1) << 3))));
    v3 = v2->f0xc_32;
    if (v3 == 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)a1->f0x10_64;
        return;
    }
    v4 = *(ptr_u *)(*(uint64_u *)(v2->f0x10_64 + ((uint64_t)(v3 - 1) << 3)) + 8);
    if (1e-6f > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 7))(v4))) {
        *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)a1->f0x10_64;
        return;
    }
    v5 = a1->f0x34_32;
    if (v5 == 0) {
        return;
    }
    v6 = ((struct s_14004cb50_0 *)(*(ptr_u *)(a1->f0x38_64 + ((uint64_t)(v5 - 1) << 3))));
    v7 = v6->f0xc_32;
    if (v7 == 0) {
        return;
    }
    v8 = *(ptr_u *)(*(uint64_u *)(v6->f0x10_64 + ((uint64_t)(v7 - 1) << 3)) + 8);
    if (!(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v8, 7))(v8, 1e-6f)) > 0.999999f)) goto L_b2;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)a1->f0x10_64;
    return;
}
