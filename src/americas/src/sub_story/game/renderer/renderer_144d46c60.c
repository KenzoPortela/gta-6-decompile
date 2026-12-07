#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d46c60.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6a680.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bb6c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c3040.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c3080.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c31a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c31e0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571e350.h"
#include "americas/src/sub_story/game/frontend/frontend_145803600.h"

void sub_144d46c60(uint64_t a1, struct s_144d46c60_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d46c60_32 *v1;

    v1 = (struct s_144d46c60_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d47100(v1->f0x10_64, v1->f0x30_8); return;
    }
    return;
}

int32_t sub_144d46c80(uint64_t a1, struct s_144d46c80_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rax;
    uint8_t v1, v5;
    uint32_t v2, v6, v7;
    struct s_144d46c80_33 *v3;
    struct s_144d46c80_34 *v4;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20;

    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v1 = a2->f0xb8_8;
    if (v1 != 0) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        sub_144d470d0(&local_20, *(uint64_u *)(a6 + 16));
        v3 = (struct s_144d46c80_33 *)local_30;
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | v3->f0xb8_8;
    }
    if (((uint8_t)v2 & 1) != 0) {
        return v2;
    }
    v4 = (struct s_144d46c80_34 *)local_28;
    v5 = local_20;
    v6 = v4->f0x0_32;
    if ((v6 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v6 >> 9) & 1), 0)) {
            sub_141a1bbd0(v4);
        } else {
            sub_145282af0(v4);
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) + 1;
    v4->f0x0_32 = v7;
    v4->f0x10_8 = v5;
    return v7;
}

void sub_144d46d10(uint64_t a1, struct s_144d46d10_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d46d10_34 *v1;
    struct s_144d46d10_32 *v2;
    void *v3, *v4;
    struct s_144d470b0_0 *v5;
    uint32_t v6;

    v1 = (struct s_144d46d10_34 *)a6;
    v2 = (struct s_144d46d10_32 *)v1->f0x30_64;
    if (((v2 == NULL) & ((v1->f0x20_32 & 0x1f) == 12)) != 1) {
        v3 = (void *)v2 + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v2 = v4 + 128;
        v3 = v4 + 152;
    }
    v5 = (struct s_144d470b0_0 *)v1->f0x10_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    if (a2->f0xb8_8 == 0) {
        sub_144d470b0(v5, v2);
        a2 = (struct s_144d46d10_1 *)__clobbered_rdx;
    }
    v6 = v2->f0x18_32;
    v2->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        sub_140d0a190(v2, a2); return;
    }
    return;
}

uint64_t sub_144d46d90(uint64_t a1, struct s_144d46d90_1 *a2, struct s_144d46d90_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d46d90_32 *v1;
    struct s_144d47030_0 *v2;
    struct s_144d46d90_34 *v3;
    struct s_144d47030_2 *v4;
    uint8_t v5;
    uint64_t v6;
    struct s_144d46d90_35 *v7;
    struct s_144d46d90_36 *v8;
    uint32_t v9;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18[16];

    v1 = (struct s_144d46d90_32 *)a6;
    v2 = (struct s_144d47030_0 *)a3->f0x10_64;
    local_28 = (uint64_t)a2;
    local_20 = a4;
    v3 = *(ptr_u *)(a2->f0x10_64 + 536);
    *(ptr_u *)local_18 = (void *)v3 + 72;
    v3->f0x60_32 = v3->f0x60_32 + 1;
    v4 = (struct s_144d47030_2 *)v1->f0x10_64;
    *(ptr_u *)&local_18[8] = v4;
    v5 = a2->f0xb8_8;
    if (v5 != 0) {
        v6 = ((uint64_t)v1 & 0xffffffffffffff00) | v5;
    } else {
        sub_144d47030(v2, local_18, v4);
        v7 = (struct s_144d46d90_35 *)local_28;
        v6 = ((uint64_t)v7 & 0xffffffffffffff00) | v7->f0xb8_8;
        a2 = (struct s_144d46d90_1 *)__clobbered_rdx;
    }
    if (((uint8_t)v6 & 1) == 0) {
        v6 = sub_1412c7770(local_20, local_18);
        a2 = (struct s_144d46d90_1 *)__clobbered_rdx;
    }
    v8 = *(ptr_u *)local_18;
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        return sub_140d0a190(v8, a2);
    }
    return v6;
}

void sub_144d46e20(uint64_t a1, struct s_144d46e20_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d46e20_32 *v1;

    v1 = (struct s_144d46e20_32 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 == 0), 0)) {
        sub_144d47010(v1->f0x10_64, v1->f0x30_64); return;
    }
    return;
}

int32_t sub_144d46e40(uint64_t a1, struct s_144d46e40_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint8_t v1;
    uint32_t v2, v6, v7;
    struct s_144d46e40_33 *v3;
    struct s_144d46e40_34 *v4;
    uint64_t v5;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0xfff8000000000000;
    v1 = a2->f0xb8_8;
    if (v1 != 0) {
        v2 = ((uint64_t)0xfff8000000000000 & 0xffffffffffffff00) | v1;
    } else {
        sub_144d46fe0(&local_28, *(uint64_u *)(a6 + 16));
        v3 = (struct s_144d46e40_33 *)local_38;
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | v3->f0xb8_8;
    }
    if (((uint8_t)v2 & 1) != 0) {
        return v2;
    }
    v4 = (struct s_144d46e40_34 *)local_30;
    v5 = local_28;
    v6 = v4->f0x0_32;
    if (__builtin_expect(!!((v6 & 0x1e) > 9), 0)) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(v4);
        } else {
            sub_145282af0(v4);
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) | 4;
    v4->f0x0_32 = v7;
    v4->f0x10_64 = v5;
    return v7;
}

void sub_144d46ee0(uint64_t a1, struct s_144d46ee0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d46ee0_32 *v1;

    v1 = (struct s_144d46ee0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d46fc0(v1->f0x10_64, v1->f0x30_8); return;
    }
    return;
}

int32_t sub_144d46f00(uint64_t a1, struct s_144d46f00_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rax;
    uint8_t v1, v5;
    uint32_t v2, v6, v7;
    struct s_144d46f00_33 *v3;
    struct s_144d46f00_34 *v4;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20;

    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v1 = a2->f0xb8_8;
    if (v1 != 0) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        sub_144d46f90(&local_20, *(uint64_u *)(a6 + 16));
        v3 = (struct s_144d46f00_33 *)local_30;
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | v3->f0xb8_8;
    }
    if (((uint8_t)v2 & 1) != 0) {
        return v2;
    }
    v4 = (struct s_144d46f00_34 *)local_28;
    v5 = local_20;
    v6 = v4->f0x0_32;
    if ((v6 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v6 >> 9) & 1), 0)) {
            sub_141a1bbd0(v4);
        } else {
            sub_145282af0(v4);
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) + 1;
    v4->f0x0_32 = v7;
    v4->f0x10_8 = v5;
    return v7;
}

void sub_144d46f90(void *a1, struct s_144d46f90_1 *a2)
{
    if (a2 != NULL) {
        *(uint8_t *)a1 = (uint8_t)sub_1445bb6c0(a2->f0x88_64);
    }
    return;
}

void sub_144d46fc0(struct s_144d46fc0_0 *a1, uint8_t a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_140eb1c40(a1->f0x88_64, a2); return;
}

void sub_144d46fe0(void *a1, struct s_144d46fe0_1 *a2)
{
    uint128_t v1;

    if (a2 != NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_1445c3080)(a2->f0x88_64,   &v1);
        *(double_u *)a1 = (double)as_f32((uint32_t)v1);
    }
    return;
}

void sub_144d47010(struct s_144d47010_0 *a1, uint128_t a2)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        sub_14571e350(a1->f0x88_64, insert128(a2, as_u32((float)as_f64((uint64_t)a2)), 0, 32)); return;
    }
    return;
}

void sub_144d47030(struct s_144d47030_0 *a1, void *a2, struct s_144d47030_2 *a3)
{
    void *v1;
    struct s_144d47030_35 *v2;
    struct s_144d47030_36 *v3, *v4;
    uint32_t v5, v6;

    if (a3 == NULL) {
        return;
    }
    v1 = (void *)sub_1445c3040(a3->f0x88_64);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145803600(a2, v1); return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536);
    v2->f0x60_32 = v2->f0x60_32 + 2;
    v3 = (void *)v2 + 72;
    v4 = *(ptr_u *)a2;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_140d0a190(v4, __noarg);
    }
    *(ptr_u *)a2 = v3;
    v6 = v2->f0x60_32;
    v2->f0x60_32 = v6 - 1;
    if (v6 == 1) {
        sub_140d0a190(v3, __noarg); return;
    }
    return;
}

void sub_144d470b0(struct s_144d470b0_0 *a1, void *a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_140eb3390(a1->f0x88_64, *(uint64_u *)a2); return;
}

void sub_144d470d0(void *a1, struct s_144d470d0_1 *a2)
{
    if (a2 != NULL) {
        *(uint8_t *)a1 = (uint8_t)sub_1445c31e0(a2->f0x88_64);
    }
    return;
}

void sub_144d47100(struct s_144d47100_0 *a1, uint8_t a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_1445c31a0(a1->f0x88_64, a2); return;
}
