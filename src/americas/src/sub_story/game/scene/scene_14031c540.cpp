#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1400c1000.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/network/network_140300670.h"
#include "americas/src/sub_story/game/network/network_1403007c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1465bbd20::sub_14031c540()
{
    sub_14031c560(((struct s_14031c560_0 *)(this->f0x38_64)));
    this->f0x40_8 = this->f0x40_8 & 0xfc;
    return;
}

void sub_14031c560(struct s_14031c560_0 *a1)
{
    sub_14031c590(((struct s_14031c590_0 *)(a1)));
    VCALL(a1, 5)(a1);
    VCALL(a1, 6)(a1);
    a1->f0x40_8 = 0;
    return;
}

void sub_14031c590(struct s_14031c590_0 *a1)
{
    int32_t v1;
    int64_t v2;
    uint64_t v3, v4;
    struct s_14031c590_32 *v5;
    void *v6;

    v1 = a1->f0x34_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    v3 = ~(uint64_t)(uint32_t)v1 << 3;
    for (;;) {
        v4 = v2 << 3;
        v5 = ((struct s_1400c1000_0 *)(*(ptr_u *)(a1->f0x38_64 + v4 - 8)));
        sub_14031c780(v5);
        if (__builtin_expect(!!(v5->f0xc_32 == 0), 0)) {
            sub_1403007c0(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
            v6 = (void *)(a1->f0x38_64 + v4);
            memmove(((char *)(v6)) - 8, v6, v3 + ((uint64_t)a1->f0x34_32 << 3));
            a1->f0x34_32 = a1->f0x34_32 - 1;
        }
        if (v2 > 1) {
            v2 = v2 - 1;
            v3 = v3 + 8;
        } else {
            break;
        }
    }
    return;
}

void class_1466e1a90::vf5()
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;
    struct s_14031c610_32 *v6;

    v1 = this->f0x34_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x38_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        v5 = this->f0x10_64;
        do {
            v6 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            *(uint128_t *)(*(uint64_u *)(v6->f0x10_64 + ((uint64_t)(v6->f0xc_32 - 1) << 3)) + 32) = *(uint128_t *)v5;
            sub_14031c680(v6);
            v4 = v4 + 8;
            v5 = *(uint64_u *)(v6->f0x10_64 + ((uint64_t)(v6->f0xc_32 - 1) << 3)) + 48;
        } while (v3 != v4);
    }
    return;
}

void sub_14031c680(struct s_14031c680_0 *a1)
{
    int32_t v1;
    uint64_t v2;

    v1 = a1->f0xc_32 - 1;
    if (v1 >= 0) {
        v2 = (uint32_t)v1;
        do {
            sub_14031c6b0(((struct s_140095400_0 *)(*(uint64_u *)(a1->f0x10_64 + (v2 << 3)))));
            v2 = v2 - 1;
        } while (v2 != -1);
    }
    return;
}

void sub_14031c6b0(struct s_14031c6c0_0 *a1)
{
    sub_14031c6c0(a1); return;
}

void sub_14031c6c0(struct s_14031c6c0_0 *a1)
{
    void *v1, *v2;
    uint128_t v3, v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a1->f0x0_64;
    VCALL(v1, 3)(v1, &local_28);
    v2 = (void *)a1->f0x8_64;
    v3 = VCALL(v2, 7)(v2);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    local_58 = local_28;
    local_48 = v4;
    sub_14031c740(&local_38, v3, &local_48, &local_58);
    *(uint128_t *)(((char *)((void *)a1)) + 48) = local_38;
    return;
}

void *sub_14031c730(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + 32);
    return a2;
}

void sub_14031c740(void *a1, float a2, void *a3, void *a4)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a3;
    v2 = (uint32_t)~(int32_t)-(int32_t)(a2 < 0.0f) & as_u32(f32_min_x86(1.0f, a2));
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)a4, v1), v1);
    return;
}

uint64_t sub_14031c780(struct s_14031c780_0 *a1)
{
    uint32_t v1;
    int64_t v2;
    uint64_t v3, v4;
    struct s_14031c780_32 *v5;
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

int8_t sub_14031c820(struct s_14031c820_0 *a1)
{
    return a1->f0x50_8 & 1;
}

uint64_t sub_14031c830(struct s_14031c830_0 *a1)
{
    uint32_t v1;
    void *v2, *v6;
    uint64_t v3, v4;
    struct s_14031c830_32 *v5;

    *(uint128_t *)a1->f0x18_64 = *(uint128_t *)a1->f0x10_64;
    v1 = a1->f0x34_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x38_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            v6 = (void *)a1->f0x18_64;
            v4 = v4 + 8;
            *(uint128_t *)v6 = v_fadd32x4(*(uint128_t *)v6, *(uint128_u *)(*(uint64_u *)(v5->f0x10_64 + ((uint64_t)(v5->f0xc_32 - 1) << 3)) + 48));
            if (v3 == v4) break;
        }
    } else {
        v3 = v1;
    }
    return v3;
}

void class_1465bd570::vf5()
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = this->f0x34_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x38_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        for (;;) {
            sub_14031c680(((struct s_14004cb50_0 *)(*(uint64_u *)(((char *)(v2)) + v4))));
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    return;
}
