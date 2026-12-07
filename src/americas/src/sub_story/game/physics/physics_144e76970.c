#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144e76970.h"
#include "americas/src/sub_story/game/physics/physics_140053f70.h"
#include "americas/src/sub_story/game/scene/scene_1400f03a0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0c20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0c60.h"
#include "americas/src/sub_story/game/scene/scene_144f7ca10.h"

void sub_144e76970(struct s_144e76970_0 *a1, void *a2, int32_t a3)
{
    uint64_t v1;
    struct s_144e76970_32 *v2;
    uint32_t v3, v6, v8, v9;
    struct s_144e76b10_0 *v4;
    struct s_144e76970_33 *v5;
    bool v7;

    if (a1->f0x0_64 == 0) {
        v1 = sub_140053f70((void *)a1 + 216);
        a1->f0x0_64 = v1;
        if (v1 == 0) {
            a1->f0x8_32 = 1;
            return;
        }
    }
    if (a3 < 1) {
        return;
    }
    v2 = NULL;
    v3 = a3;
    do {
        v4 = (struct s_144e76b10_0 *)a1->f0x0_64;
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v2 = (struct s_144e76970_32 *)sub_144e76c80(v4);
            if (v2 == NULL) {
                a1->f0x8_32 = 1;
                return;
            }
            if ((uint32_t)sub_144f7d460(a1->f0x0_64, v2, v2->f0x8_64) == 0) {
                a1->f0x8_32 = 1;
                return;
            }
        } else {
            if (sub_144e76a70(v4, v2) == 0) {
                a1->f0x8_32 = 1;
                return;
            }
            v2 = (struct s_144e76970_32 *)v2->f0x18_64;
        }
        v5 = (struct s_144e76970_33 *)v2->f0x20_64;
        v5->f0x18_64 = *(uint64_u *)a2;
        v5->f0x20_64 = *(uint64_u *)(a2 + 8);
        v5->f0x28_64 = 0;
        v6 = a1->f0xac_32;
        a1->f0xac_32 = v6 + 1;
        v5->f0x48_32 = v6;
        v7 = a1->f0x7c_32 != 0;
        if (v7) {
            v8 = 0xffffffff;
        } else {
            v8 = 1;
        }
        v2->f0x38_32 = v8;
        if (v7) {
            v9 = 1;
        } else {
            v9 = 0xffffffff;
        }
        *(uint32_u *)(v2->f0x8_64 + 56) = v9;
        a2 = a2 + 16;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}

void *sub_144e76a70(struct s_144e76b10_0 *a1, struct s_144e76a70_1 *a2)
{
    struct s_144e76a70_32 *v1;
    struct s_144e76a70_34 *v2;
    struct s_144e76a70_33 *v3, *v4;
    struct s_144e76a70_36 *v5;

    v1 = (struct s_144e76a70_32 *)sub_144e76b10(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v3 = (struct s_144e76a70_33 *)a2->f0x8_64;
        v2 = (struct s_144e76a70_34 *)v1->f0x8_64;
        sub_144e76ae0(v3, *(uint64_u *)(v3->f0x8_64 + 24));
        sub_144e76ae0(a2->f0x8_64, v2);
        v4 = (struct s_144e76a70_33 *)a2->f0x8_64;
        v4->f0x20_64 = v2->f0x20_64;
        v5 = (struct s_144e76a70_36 *)v2->f0x8_64;
        *(ptr_u *)(v5->f0x20_64 + 16) = v5;
        v5->f0x28_64 = v4->f0x28_64;
        v2->f0x38_32 = a2->f0x38_32;
        v5->f0x38_32 = v4->f0x38_32;
    }
    return (void *)v2;
}

void sub_144e76ae0(struct s_144e76ae0_0 *a1, struct s_144e76ae0_0 *a2)
{
    struct s_144e76ae0_32 *v1, *v2;

    v1 = (struct s_144e76ae0_32 *)a1->f0x10_64;
    v2 = (struct s_144e76ae0_32 *)a2->f0x10_64;
    *(ptr_u *)(v1->f0x8_64 + 24) = a2;
    *(ptr_u *)(v2->f0x8_64 + 24) = a1;
    a1->f0x10_64 = (uint64_t)v2;
    a2->f0x10_64 = (uint64_t)v1;
    return;
}

void *sub_144e76b10(struct s_144e76b10_0 *a1, struct s_144e76b10_1 *a2)
{
    struct s_144e76b10_32 *v1;
    struct s_144e76b10_33 *v2;
    struct s_144e76ba0_0 *v3;
    struct s_144e76ba0_0 *v4;
    uint64_t v5;

    v1 = (struct s_144e76b10_32 *)sub_144e76bd0(a1->f0xf8_64, a2);
    if (v1 != NULL) {
        v2 = (struct s_144e76b10_33 *)v1->f0x8_64;
        sub_144e76ae0(v1, a2->f0x18_64);
        v1->f0x20_64 = *(uint64_u *)(a2->f0x8_64 + 32);
        v3 = (struct s_144e76ba0_0 *)sub_144e76c40(a1->f0x100_64);
        if (v3 != NULL) {
            v4 = (struct s_144e76ba0_0 *)v1->f0x20_64;
            if (v4 != NULL) {
                sub_144e76ba0(v3, v2, v4);
                v5 = a2->f0x28_64;
                v2->f0x28_64 = v5;
                v1->f0x28_64 = v5;
                return (void *)v1;
            }
        }
    }
    return NULL;
}

void sub_144e76ba0(struct s_144e76ba0_0 *a1, struct s_144e76ba0_1 *a2, struct s_144e76ba0_0 *a3)
{
    struct s_144e76ba0_0 *v1;
    struct s_144e76ba0_1 *v2;

    v1 = (struct s_144e76ba0_0 *)a3->f0x8_64;
    a1->f0x8_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)a1;
    a1->f0x0_64 = (uint64_t)a3;
    a3->f0x8_64 = (uint64_t)a1;
    a1->f0x10_64 = (uint64_t)a2;
    v2 = a2;
    do {
        v2->f0x20_64 = (uint64_t)a1;
        v2 = (struct s_144e76ba0_1 *)v2->f0x10_64;
    } while (v2 != a2);
    return;
}

struct s_144e76bd0_16 *sub_144e76bd0(struct s_144e76c40_0 *a1, struct s_144e76bd0_1 *a2)
{
    struct s_144e76bd0_16 *v1;
    struct s_144e76bd0_1 *v2, *v3, *v4;
    struct s_144e76bd0_32 *v5;

    v1 = (struct s_144e76bd0_16 *)sub_144e76c40(a1);
    if (v1 != NULL) {
        v2 = (struct s_144e76bd0_1 *)a2->f0x8_64;
        v3 = (uint64_t)v2 < (uint64_t)a2 ? v2 : a2;
        v4 = (struct s_144e76bd0_1 *)v3->f0x8_64;
        v5 = (struct s_144e76bd0_32 *)v4->f0x0_64;
        *(ptr_u *)v5->f0x8_64 = v1;
        v1->f0x40_64 = (uint64_t)v5;
        v1->f0x0_64 = (uint64_t)v3;
        v4->f0x0_64 = (uint64_t)&v1->f0x40_64;
        v1->f0x8_64 = (uint64_t)&v1->f0x40_64;
        v1->f0x10_64 = (uint64_t)v1;
        v1->f0x18_64 = (uint64_t)&v1->f0x40_64;
        *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
        v1->f0x48_64 = (uint64_t)v1;
        v1->f0x50_64 = (uint64_t)&v1->f0x40_64;
        v1->f0x58_64 = (uint64_t)v1;
        *(v256_u *)((void *)v1 + 96) = v256(0, 0, 0, 0);
    }
    return v1;
}

void *sub_144e76c40(struct s_144e76c40_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = *(uint64_u *)v1;
        if (v2 != 0) {
            a1->f0x0_64 = v2;
            return v1;
        }
    }
    if ((uint32_t)sub_144e76e00(a1) == 0) {
        return NULL;
    }
    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)v1;
    a1->f0x0_64 = v2;
    return v1;
}

void *sub_144e76c80(struct s_144e76c80_0 *a1)
{
    struct s_144e76ba0_0 *v1;
    struct s_144e76ba0_0 *v2;
    struct s_144f7d540_0 *v3;
    bool v4;
    struct s_144e76c80_32 *v5;

    v1 = (struct s_144e76ba0_0 *)sub_144e76c40(a1->f0x100_64);
    v2 = (struct s_144e76ba0_0 *)sub_144e76c40(a1->f0x100_64);
    v3 = (struct s_144f7d540_0 *)sub_144e76c40(a1->f0x108_64);
    v4 = v1 == NULL;
    if (__builtin_expect(!!(v4 || v2 == NULL || v3 == NULL), 0)) {
        if (!v4) {
            sub_144f7cf70(a1->f0x100_64, v1);
        }
        if (v2 != NULL) {
            sub_144f7cf70(a1->f0x100_64, v2);
        }
        if (v3 != NULL) {
            sub_144f7cf70(a1->f0x108_64, v3);
        }
    } else {
        v5 = (struct s_144e76c80_32 *)sub_144e76bd0(a1->f0xf8_64, (void *)a1 + 120);
        if (__builtin_expect(!!(v5 != NULL), 1)) {
            sub_144e76ba0(v1, v5, a1);
            sub_144e76ba0(v2, v5->f0x8_64, a1);
            sub_144f7d540(v3, v5, (void *)a1 + 80);
            return (void *)v5;
        }
    }
    return NULL;
}

uint64_t sub_144e76d70(struct s_144e76d70_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    struct s_144e76e90_0 *v2;
    struct s_144e76d70_32 *v3;

    v1 = a1->f0x0_64;
    v2 = (struct s_144e76e90_0 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 != (uint64_t)sub_144e76e90), 0)) {
        v3 = (struct s_144e76d70_32 *)((fn_t)v1)(v2, 40);
    } else {
        v3 = (struct s_144e76d70_32 *)sub_144e76e90(v2, 40);
    }
    if (v3 != NULL) {
        v3->f0x20_64 = (uint64_t)a1;
        v3->f0x18_64 = a2;
        v3->f0x10_32 = a3 > 8 ? a3 : 8;
        v3->f0x14_32 = a4;
        *(uint128_u *)v3 = 0;
        if ((uint32_t)sub_144e76e00(v3) != 0) {
            return (uint64_t)v3;
        }
        ((fn_t)a1->f0x10_64)(a1->f0x18_64, v3);
    }
    return 0;
}

int32_t sub_144e76e00(struct s_144e76e00_0 *a1)
{
    struct s_144e76e00_32 *v1;
    uint64_t v2, v5, v8, v9, v12;
    struct s_144e76e90_0 *v3;
    uint32_t v4, v6, v7;
    void *v10, *v11;

    v1 = (struct s_144e76e00_32 *)a1->f0x20_64;
    v2 = v1->f0x0_64;
    v3 = (struct s_144e76e90_0 *)v1->f0x18_64;
    v4 = a1->f0x14_32 * a1->f0x10_32 + 8;
    if (__builtin_expect(!!(v2 != (uint64_t)sub_144e76e90), 0)) {
        v5 = ((fn_t)v2)(v3, v4, sub_144e76e90);
    } else {
        v5 = ((void * (*)(FD_ANYARGS))sub_144e76e90)(v3, v4, 144);
    }
    if (v5 == 0) {
        v6 = 0;
    } else {
        *(uint64_u *)v5 = a1->f0x8_64;
        a1->f0x8_64 = v5;
        v7 = a1->f0x10_32;
        v8 = a1->f0x14_32 * v7;
        v9 = v8 + 8;
        v10 = (void *)a1->f0x0_64;
        v11 = (void *)(v5 + v8 + 8);
        v12 = -v8;
        do {
            v9 = v9 - v7;
            v11 = v11 - v7;
            *(ptr_u *)v11 = v10;
            v12 = v12 + v7;
            v10 = (void *)(v5 + v9);
        } while (v12 != 0);
        a1->f0x0_64 = (uint64_t)v11;
        v6 = 1;
    }
    return v6;
}

void *sub_144e76e90(struct s_144e76e90_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    void *v3;

    v1 = a1->f0xc_32;
    v2 = ((a2 + 7) & 0xfffffff8) + v1;
    if (v2 >= a1->f0x8_32) {
        a1->f0x10_8 = 1;
        *(uint32_u *)(a1->f0x18_64 + 8) = 1;
        return NULL;
    }
    v3 = (void *)(v1 + a1->f0x0_64);
    a1->f0xc_32 = v2;
    return v3;
}
