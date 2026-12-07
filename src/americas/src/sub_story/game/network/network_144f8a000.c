#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144f8a000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6910.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/audio/audio_1409302a0.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141149cb0.h"
#include "americas/src/sub_story/game/audio/audio_1420cc7d0.h"
#include "americas/src/sub_story/game/scene/scene_142131d80.h"
#include "americas/src/sub_story/game/system/system_1448dd6e0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/camera/camera_144f8b860.h"
#include "americas/src/sub_story/game/camera/camera_144f8b880.h"
#include "americas/src/sub_story/game/camera/camera_144f8bc00.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/audio/audio_145040480.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/network/network_145097b50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0e2a0.h"

void sub_144f8a000(struct s_144f8a000_0 *a1, struct s_144f8a000_1 *a2, struct s_144f8a000_2 *a3)
{
    uint64_t v1;
    struct s_144f8a000_34 *v2;

    if (0.001f >= a2->f0x10_f32) {
        return;
    }
    v1 = a1->f0x0_64;
    if (__builtin_expect(!!(!((v1 >> 34) & 1)), 0)) {
        sub_144f8a960(a1, a2, a3);
        v1 = a1->f0x0_64 | 0x400000000;
        a1->f0x0_64 = v1;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = a1->f0x0_64;
        v2 = (struct s_144f8a000_34 *)a3->f0x18_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = (struct s_144f8a000_34 *)a3->f0x18_64;
    }
    sub_144f8a0f0(v2->f0x10_64, a3->f0x44_32, v1 & 0xfffffffbffffffff);
    if (__builtin_expect(!!((a1->f0x18_64 & 0x400000000) == 0), 0)) {
        sub_144f8a100(a1, a2, a3);
        a1->f0x18_64 = a1->f0x18_64 | 0x400000000;
    }
    return;
}

void sub_144f8a0f0(void *a1, uint32_t a2, uint64_t a3)
{
    void *v1;

    v1 = a1 + ((uint64_t)a2 << 3);
    *(uint64_u *)v1 = *(uint64_u *)v1 | a3;
    return;
}

void sub_144f8a100(struct s_144f8a100_0 *a1, struct s_144f8a100_1 *a2, struct s_144f8a100_2 *a3)
{
    struct s_144f8a100_32 *v1;
    uint32_t v2;
    struct s_144f8a100_33 *v3, *v7, *v12, *v15, *v20, *v23;
    struct s_144f8a100_34 *v4;
    struct s_144f8a100_35 *v5;
    uint64_t v6;
    struct s_144f8a100_36 *v8;
    struct s_144f8a100_37 *v9;
    struct s_144f8a100_38 *v10, *v11;
    struct s_144f8a100_39 *v13;
    struct s_144f8a100_40 *v14;
    struct s_144f8a100_41 *v16;
    struct s_144f8a100_42 *v17;
    struct s_144f8a100_43 *v18;
    struct s_144f8a100_44 *v19;
    struct s_144f8a100_45 *v21;
    struct s_144f8a100_46 *v22;
    struct s_144f8a100_50 *v24;
    struct s_144f8a100_51 *v25;
    uint8_t local_60[12];
    uint8_t local_50[12];
    uint8_t local_40[12];
    uint8_t local_30[12];

    v1 = (struct s_144f8a100_32 *)a2->f0x8_64;
    v2 = v1->f0x14_32;
    if (v2 == 4 || v2 == 2) {
        return;
    }
    sub_144f8bc00(v1, local_50);
    sub_144f8a490(a2->f0x8_64, local_30);
    if (__builtin_expect(!!(*(uint64_u *)local_50 == 0 || *(uint64_u *)local_30 == 0), 0)) {
        return;
    }
    if (__builtin_expect(!!(*(uint32_u *)&local_50[8] == *(uint32_u *)&local_30[8]), 1)) {
        return;
    }
    sub_144df3710(a2->f0x8_64, a2->f0x20_32, local_60);
    v3 = (struct s_144f8a100_33 *)a3->f0x20_64;
    v4 = (struct s_144f8a100_34 *)v3->f0x80_64;
    v5 = (struct s_144f8a100_35 *)v3->f0x88_64;
    if (v4->f0x8_32 != *(uint32_u *)&local_60[8]) {
        if ((uint8_t)sub_144f8a830(local_60, v4) == 0) goto L_b8;
    }
    if (v5->f0x8_32 == *(uint32_u *)&local_50[8]) {
        v6 = 0x20000100;
        a1->f0x18_64 = a1->f0x18_64 | v6;
        return;
    }
L_b8:
    v7 = (struct s_144f8a100_33 *)a3->f0x20_64;
    v8 = (struct s_144f8a100_36 *)v7->f0x10_64;
    v9 = (struct s_144f8a100_37 *)v7->f0x18_64;
    if (v8->f0x8_32 != *(uint32_u *)&local_60[8]) {
        if ((uint8_t)sub_144f8a830(local_60, v8) == 0) goto L_b10;
    }
    if (v9->f0x8_32 == *(uint32_u *)&local_50[8]) {
        v6 = 0x40000002;
        a1->f0x18_64 = a1->f0x18_64 | v6;
        return;
    }
L_b10:
    sub_14505ef20(*(uint64_u *)(a3->f0x20_64 + 72), local_40);
    v10 = *(ptr_u *)(a3->f0x20_64 + 96);
    if (__builtin_expect(!!(v10->f0x8_32 != *(uint32_u *)&local_60[8]), 1)) {
        if ((uint8_t)sub_144f8a830(local_60, v10) == 0) goto L_b12;
    }
    if (__builtin_expect(!!(*(uint32_u *)&local_40[8] == *(uint32_u *)&local_50[8]), 0)) {
        a1->f0x18_64 = a1->f0x18_64 | 0x200000010;
    }
L_b12:
    sub_14505ef20(*(uint64_u *)(a3->f0x20_64 + 88), local_40);
    v11 = *(ptr_u *)(a3->f0x20_64 + 96);
    if (v11->f0x8_32 != *(uint32_u *)&local_60[8]) {
        if ((uint8_t)sub_144f8a830(local_60, v11) == 0) goto L_b14;
    }
    if (__builtin_expect(!!(*(uint32_u *)&local_40[8] == *(uint32_u *)&local_50[8]), 0)) {
        a1->f0x18_64 = a1->f0x18_64 | 0x200000020;
    }
L_b14:
    v12 = (struct s_144f8a100_33 *)a3->f0x20_64;
    v13 = (struct s_144f8a100_39 *)v12->f0x20_64;
    v14 = (struct s_144f8a100_40 *)v12->f0x28_64;
    if (v13->f0x8_32 != *(uint32_u *)&local_60[8]) {
        if ((uint8_t)sub_144f8a830(local_60, v13) == 0) goto L_b16;
    }
    if (__builtin_expect(!!(v14->f0x8_32 == *(uint32_u *)&local_50[8]), 1)) {
        v6 = 0x80000004;
        a1->f0x18_64 = a1->f0x18_64 | v6;
        return;
    }
L_b16:
    v15 = (struct s_144f8a100_33 *)a3->f0x20_64;
    v16 = (struct s_144f8a100_41 *)v15->f0x30_64;
    v17 = (struct s_144f8a100_42 *)v15->f0x38_64;
    if (v16->f0x8_32 != *(uint32_u *)&local_60[8]) {
        if ((uint8_t)sub_144f8a830(local_60, v16) == 0) goto L_b18;
    }
    if (v17->f0x8_32 == *(uint32_u *)&local_50[8]) {
        v6 = 0x80000008;
        a1->f0x18_64 = a1->f0x18_64 | v6;
        return;
    }
L_b18:
    sub_14505ef20(*(uint64_u *)(a3->f0x20_64 + 72), local_40);
    v18 = *(ptr_u *)(a3->f0x20_64 + 64);
    if (v18->f0x8_32 != *(uint32_u *)&local_60[8]) {
        if ((uint8_t)sub_144f8a830(local_60, v18) == 0) goto L_b20;
    }
    if (*(uint32_u *)&local_40[8] == *(uint32_u *)&local_50[8]) {
        v6 = 0x80000010;
        a1->f0x18_64 = a1->f0x18_64 | v6;
        return;
    }
L_b20:
    sub_14505ef20(*(uint64_u *)(a3->f0x20_64 + 88), local_40);
    v19 = *(ptr_u *)(a3->f0x20_64 + 80);
    if (v19->f0x8_32 != *(uint32_u *)&local_60[8]) {
        if ((uint8_t)sub_144f8a830(local_60, v19) == 0) goto L_b22;
    }
    if (*(uint32_u *)&local_40[8] == *(uint32_u *)&local_50[8]) {
        v6 = 0x80000020;
        a1->f0x18_64 = a1->f0x18_64 | v6;
        return;
    }
L_b22:
    v20 = (struct s_144f8a100_33 *)a3->f0x20_64;
    v21 = (struct s_144f8a100_45 *)v20->f0x0_64;
    v22 = (struct s_144f8a100_46 *)v20->f0x8_64;
    if (v21->f0x8_32 != *(uint32_u *)&local_60[8]) {
        if ((uint8_t)sub_144f8a830(local_60, v21) == 0) goto L_b24;
    }
    if (v22->f0x8_32 == *(uint32_u *)&local_50[8]) {
        v6 = 0x80000001;
        a1->f0x18_64 = a1->f0x18_64 | v6;
        return;
    }
L_b24:
    if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 594) != 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_u *)(a3->f0x10_64 + 0x3b30) + 124) == 255) {
        return;
    }
    v23 = (struct s_144f8a100_33 *)a3->f0x20_64;
    v24 = (struct s_144f8a100_50 *)v23->f0x70_64;
    v25 = (struct s_144f8a100_51 *)v23->f0x78_64;
    if (v24->f0x8_32 != *(uint32_u *)&local_60[8]) {
        if ((uint8_t)sub_144f8a830(local_60, v24) == 0) {
            return;
        }
    }
    if (v25->f0x8_32 == *(uint32_u *)&local_50[8]) {
        v6 = 0x80000080;
        a1->f0x18_64 = a1->f0x18_64 | v6;
    }
    return;
}

void sub_144f8a490(struct s_144f8a490_0 *a1, struct s_144f8a490_1 *a2)
{
    uint64_t v1, v6;
    struct s_144f8a490_32 *v2, *v5;
    void *v3, *v4;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0xffffffff;
        return;
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 48);
    if (v1 != (uint64_t)class_1465eab90__vf6) {
        if (v1 == (uint64_t)class_1465eac40__vf6) {
            v2 = (struct s_144f8a490_32 *)a1->f0x20_64;
            VCALL(v2, 9)(v2, a2, a1->f0x8_64); return;
        }
        if (__builtin_expect(!!(v1 != (uint64_t)class_14669af70__vf6), 0)) {
            ((fn_t)v1)(a1, a2, class_14669af70__vf6); return;
        }
        v3 = (void *)a1->f0x18_64;
        VCALL(v3, 8)(v3, a2, a1->f0x8_64); return;
    }
    v4 = (void *)a1->f0x8_64;
    v5 = (struct s_144f8a490_32 *)a1->f0x20_64;
    v6 = *(uint64_u *)(v5->f0x0_64 + 96);
    if (v6 == (uint64_t)class_1465e73a0__vf12) {
        ((struct s_144f8a530_1 * (*)(FD_ANYARGS))class_1465e73a0__vf12)((struct class_1465e73a0 *)v5, a2, v4, class_1465e73a0__vf12); return;
    }
    if (__builtin_expect(!!(v6 == (uint64_t)class_1465e7310__vf12), 0)) {
        ((struct s_1400f6910_1 * (*)(FD_ANYARGS))class_1465e7310__vf12)((struct class_1465e7310 *)v5, a2, v4, class_1465e7310__vf12); return;
    }
    ((fn_t)v6)(v5, a2, v4, class_1465e7310__vf12); return;
}

struct s_144f8a530_1 *class_1465e73a0__vf12(struct class_1465e73a0 *self, struct s_144f8a530_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_30[20];

    sub_144f8a590(local_30, self->f0x38_64);
    v1 = *(uint32_u *)&local_30[16];
    v2 = *(uint64_u *)(*(uint64_u *)a3 + 24);
    if (__builtin_expect(!!(v2 != (uint64_t)class_146696f80__vf3), 0)) {
        ((fn_t)v2)(a3, a2, v1);
    } else {
        if (__builtin_expect(!!(v1 == -1), 0)) {
            a3 = NULL;
        }
        a2->f0x0_64 = (uint64_t)a3;
        a2->f0x8_32 = v1;
    }
    return a2;
}

void sub_144f8a590(struct s_144f8a590_0 *a1, struct s_144f8a590_1 *a2)
{
    uint64_t v1, v5, v6;
    struct s_144f8a590_33 *v2;
    uint32_t v3;
    struct s_144f8a590_34 *v4;

    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0xffffffff;
    v1 = *(uint64_u *)a2->f0x20_64 + 8;
    v2 = *(ptr_u *)v1;
    if (__builtin_expect(!!((uint32_t)sub_144db6ef0(v2->f0x20_32) != 0), 0)) {
        return;
    }
    v3 = (uint32_t)sub_144f8a660(v2->f0x18_64);
    if (__builtin_expect(!!(v3 != 0), 0)) {
        if (v3 - 1 <= 1) {
            v4 = *(ptr_u *)(*(uint64_u *)v1 + 24);
            VCALL(v4, 21)(v4, a1); return;
        }
    } else {
        a1->f0x0_64 = sub_144f8a750(*(uint64_u *)(*(uint64_u *)v1 + 24));
        v5 = *(uint64_u *)(a2->f0x0_64 + 32);
        if (__builtin_expect(!!(v5 != (uint64_t)sub_144f8a7a0), 0)) {
            if (v5 != (uint64_t)class_1465ea210__vf4) {
                v6 = ((fn_t)v5)(a2);
            } else {
                v6 = class_1465ea210__vf4((struct class_1465ea210 *)a2);
            }
        } else {
            v6 = sub_144f8a7a0(a2);
        }
        a1->f0x10_32 = v6;
    }
    return;
}

uint64_t sub_144f8a660(struct s_144f8a660_0 *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a1->f0x0_64 + 208);
    if (v1 != (uint64_t)class_14633c140__vf26) {
        return ((fn_t)v1)(a1, class_14633c140__vf26);
    }
    return ((uint64_t (*)(FD_ANYARGS))class_14633c140__vf26)((struct class_14633c140 *)a1, 128);
}

uint64_t class_14633c140__vf26(struct class_14633c140 *self)
{
    struct class_1463d1380 *v1;
    uint32_t v2, v3, v6, v7;
    struct s_144f8a720_1 *v4;
    struct s_144f8a680_32 *v5;
    uint8_t v8;
    uint64_t v9;

    v1 = *(ptr_u *)&g_14ab7ef10;
    v2 = self->f0x28_32;
    v3 = v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v3 << 2));
            v7 = ~v6 & v5->f0x30_32;
            if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
                v8 = 0;
            } else {
                v8 = v7 == 0;
            }
            if (v8 == 0) {
                v4 = NULL;
            } else {
                v4 = (struct s_144f8a720_1 *)(v3 * v5->f0x8_32 + v5->f0x0_64);
            }
        }
    }
    v9 = (uint64_t)v1->vt->vf21;
    if (v9 != (uint64_t)class_1463d1380__vf21) {
        return ((fn_t)v9)(v1, v4, class_1463d1380__vf21);
    }
    return ((int32_t (*)(FD_ANYARGS))class_1463d1380__vf21)((struct class_1463d1380 *)__noarg, v4, 32);
}

int32_t class_1463d1380__vf21(uint64_t a1, struct s_144f8a720_1 *a2)
{
    uint32_t v1;
    uint8_t v2;

    if (a2 == NULL) {
        v1 = 3;
    } else {
        v2 = a2->f0x30_8 - 2;
        if (v2 > 2) {
            v1 = 3;
        } else {
            v1 = *(uint32_u *)(g_1463d2d90 + ((uint64_t)v2 << 2));
        }
    }
    return v1;
}

uint64_t sub_144f8a750(struct s_144f8a750_0 *a1)
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = *(uint64_u *)(a1->f0x0_64 + 32);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_145028510), 0)) {
        v2 = ((fn_t)v1)(a1, sub_145028510);
    } else {
        v2 = ((uint64_t (*)(FD_ANYARGS))sub_145028510)((struct class_14633c140 *)a1, 16);
    }
    if (v2 != 0) {
        v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3b50 + 192);
        if (v3 != 255) {
            return *(uint64_u *)(v2 + ((uint64_t)v3 << 3) + 16);
        }
    }
    return 0;
}

uint64_t sub_144f8a7a0(struct s_144f8a7a0_0 *a1)
{
    struct s_144f8a7a0_32 *v1;
    int32_t v2;
    uint64_t v3, v4, v5, v6;
    uint8_t local_18[12];

    v1 = (struct s_144f8a7a0_32 *)sub_144e47e90(a1);
    v2 = a1->f0x64_32;
    v3 = *(uint64_u *)(v1->f0x0_64 + 24);
    if (__builtin_expect(!!(v3 != (uint64_t)class_146696f80__vf3), 0)) {
        ((fn_t)v3)(v1, local_18, v2);
        v1 = *(ptr_u *)local_18;
        v4 = *(uint32_u *)&local_18[8];
    } else {
        if (v2 == -1) {
            v1 = NULL;
        }
        *(ptr_u *)local_18 = v1;
        *(uint32_u *)&local_18[8] = v2;
        v4 = v2;
    }
    v5 = *(uint64_u *)(v1->f0x0_64 + 240);
    if (__builtin_expect(!!(v5 != (uint64_t)sub_144e05fe0), 0)) {
        v6 = ((fn_t)v5)(v1, (uint32_t)v4, v4);
    } else {
        v6 = sub_144e05fe0(v1, (uint32_t)v4);
    }
    return v6;
}

int8_t sub_144f8a830(struct s_144f8a830_0 *a1, struct s_144f8a830_1 *a2)
{
    struct s_144f8a830_32 *v1, *v12, *v18;
    struct s_144f8a830_33 *v2;
    uint8_t v3;
    uint32_t v4, v5, v14, v15, v19;
    uint64_t v6, v8, v11, v13, v16, v17, v20;
    void *v7;
    struct s_144f8a830_34 *v9;
    struct s_144e05fa0_0 *v10;

    v1 = (struct s_144f8a830_32 *)a1->f0x0_64;
    v2 = (struct s_144f8a830_33 *)a2->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v3 = 0;
    } else {
        v3 = (void *)v1 == v2;
    }
    if (v3 == 0) {
        return 0;
    }
    v4 = a2->f0x8_32;
    if (v4 == (uint32_t)sub_144e05fa0(v2->f0x8_64)) {
        return 0;
    }
    v5 = a1->f0x8_32;
    v6 = sub_144e05fa0(v1->f0x8_64);
    if (v5 == (uint32_t)v6) {
        return 1;
    }
    v7 = (void *)v2->f0x0_64;
    v8 = *(uint64_u *)(v7 + 224);
    if (__builtin_expect(!!(v8 != (uint64_t)sub_144e3bfa0), 0)) {
        v9 = (struct s_144f8a830_34 *)((fn_t)v8)(v2);
        v2 = (struct s_144f8a830_33 *)a2->f0x0_64;
        if (v9 == NULL) {
            v10 = (struct s_144e05fa0_0 *)v2->f0x8_64;
            if (v10 == NULL) {
                return 0;
            }
            v11 = VCALL(v2, 30)(v2, a2->f0x8_32);
            v12 = (struct s_144f8a830_32 *)a1->f0x0_64;
            v13 = VCALL(v12, 30)(v12, a1->f0x8_32);
            v14 = v11;
            return sub_144e06070(v10, (uint32_t)v13, v14);
        }
        v7 = (void *)v2->f0x0_64;
        v15 = a2->f0x8_32;
    } else {
        v15 = v4;
        v9 = (void *)v2 + 16;
    }
    v16 = *(uint64_u *)(v7 + 240);
    if (__builtin_expect(!!(v16 != (uint64_t)sub_144e05fe0), 0)) {
        v17 = ((fn_t)v16)(v2, v15);
    } else {
        v17 = sub_144e05fe0(v2, v15);
    }
    v18 = (struct s_144f8a830_32 *)a1->f0x0_64;
    v19 = a1->f0x8_32;
    v20 = *(uint64_u *)(v18->f0x0_64 + 240);
    if (__builtin_expect(!!(v20 != (uint64_t)sub_144e05fe0), 0)) {
        v13 = ((fn_t)v20)(v18, v19);
    } else {
        v13 = sub_144e05fe0(v18, v19);
    }
    v14 = v17;
    v10 = (struct s_144e05fa0_0 *)v9->f0x8_64;
    return sub_144e06070(v10, (uint32_t)v13, v14);
}

void sub_144f8a960(struct s_144f8a960_0 *a1, struct s_144f8a960_1 *a2, struct s_144f8a960_2 *a3)
{
    struct s_144f8a960_32 *v1;
    uint32_t v2, v3, v4, v5, v10, v31, v33, v36, v38, v39, v41, v43, v45, v46, v48, v50, v51, v52, v54,
        v55, v58, v60, v61, v62, v63, v64, v65, v70, v75, v76, v77, v78, v79, v82, v84, v85, v86, v87,
        v88, v89, v92, v96, v97, v98, v99, v102, v104, v105, v106, v107, v108, v109, v112, v116, v117,
        v118, v119, v122, v124, v125, v126, v127, v128, v129, v132, v136, v137, v138, v139, v142, v144,
        v145, v146, v147, v148, v149, v152, v156, v157, v158, v159, v162, v164, v165, v166, v167, v168,
        v169, v172, v176, v177, v178, v181, v183, v184, v185, v186, v187, v188, v191, v195, v196, v197,
        v200, v202, v203, v204, v205, v206, v207, v210, v215, v217;
    struct s_144f8a960_34 *v6, *v8, *v9, *v12, *v13, *v16, *v18, *v20, *v22, *v24;
    struct s_144f8a960_35 *v7;
    uint64_t v11, v14, v15, v17, v19, v21, v23, v26, v30, v32, v34, v35, v37, v40, v42, v44, v67, v68,
        v71, v72, v73, v74, v90, v93, v94, v95, v110, v113, v114, v115, v130, v133, v134, v135, v150,
        v153, v154, v155, v170, v173, v174, v175, v189, v192, v193, v194, v208, v211, v212, v213, v214,
        v216, v218, v219, v221, v222, v224;
    struct s_144f8a960_0 *v25;
    void *v27, *v28, *v47, *v53, *v56, *v59, *v66, *v69, *v80, *v83, *v91, *v100, *v103, *v111, *v120,
        *v123, *v131, *v140, *v143, *v151, *v160, *v163, *v171, *v179, *v182, *v190, *v198, *v201, *v209,
        *v220;
    uint8_t v29, v223;
    bool v49;
    uint128_t v57, v81, v101, v121, v141, v161, v180, v199;
    uint64_t local_90;
    uint8_t local_88[12];
    uint8_t local_78[24];
    uint8_t local_60[12];
    uint8_t local_50[12];

    v1 = (struct s_144f8a960_32 *)a2->f0x8_64;
    v2 = v1->f0x14_32;
    if (v2 == 4) {
        v3 = v1->f0xb0_32;
        if (v3 <= 5) {
            switch ((uint64_t)v3) {
            case 0:
                a1->f0x0_8 = a1->f0x0_8 | 1;
                break;
            case 1:
                a1->f0x0_8 = a1->f0x0_8 | 2;
                break;
            case 2:
                a1->f0x0_8 = a1->f0x0_8 | 4;
                break;
            case 3:
                a1->f0x0_8 = a1->f0x0_8 | 8;
                break;
            case 4:
                a1->f0x0_8 = a1->f0x0_8 | 0x10;
                break;
            case 5:
                a1->f0x0_8 = a1->f0x0_8 | 0x20;
                break;
            default:
                __unreachable();
            }
        }
    } else if (v2 == 2) {
        v4 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 21))(v1);
        if (__builtin_expect(!!(v4 != 2), 0)) {
            if (v4 != 3) {
                if (v4 != 4) {
                    if (v4 == 5) {
                        a1->f0x0_8 = a1->f0x0_8 | 0x20;
                    }
                } else {
                    a1->f0x0_8 = a1->f0x0_8 | 0x10;
                }
            } else {
                a1->f0x0_8 = a1->f0x0_8 | 8;
            }
        } else {
            a1->f0x0_8 = a1->f0x0_8 | 4;
        }
    } else {
        sub_144f8bc00(v1, local_88);
        sub_144df3710(a2->f0x8_64, a2->f0x20_32, local_78);
        v5 = a2->f0x30_32;
        if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 571)) == 0) {
            v6 = (struct s_144f8a960_34 *)a3->f0x20_64;
            if ((uint8_t)sub_144f8b880(v6->f0x80_64, v6->f0x88_64, local_78, local_88) == 0) {
                v7 = (struct s_144f8a960_35 *)__clobbered_rcx;
            } else {
                v7 = (struct s_144f8a960_35 *)__clobbered_rcx;
                a1->f0x1_8 = a1->f0x1_8 | 1;
            }
        } else if (v2 != 0) {
            v7 = *(ptr_u *)(a3->f0x20_64 + 128);
            if (*(uint32_u *)&local_88[8] == v7->f0x8_32) {
                a1->f0x1_8 = a1->f0x1_8 | 1;
            }
        } else {
            v8 = (struct s_144f8a960_34 *)a3->f0x20_64;
            if ((uint8_t)sub_144f8b880(v8->f0x80_64, v8->f0x88_64, local_78, local_88) == 0) {
                v7 = (struct s_144f8a960_35 *)__clobbered_rcx;
                goto L_b5;
            }
            v7 = (struct s_144f8a960_35 *)__clobbered_rcx;
            a1->f0x1_8 = a1->f0x1_8 | 1;
        }
        if (v2 == 0) {
        L_b5:
            if (a2->f0x28_32 - 1 <= 1) {
                v9 = (struct s_144f8a960_34 *)a3->f0x20_64;
                v10 = *(uint32_u *)&local_78[8];
                if (v10 != *(uint32_u *)(v9->f0x80_64 + 8)) {
                    v7 = (struct s_144f8a960_35 *)(uint64_t)v10;
                } else {
                    v7 = (struct s_144f8a960_35 *)v9->f0x18_64;
                    if (*(uint32_u *)&local_88[8] != v7->f0x8_32) {
                        if ((uint8_t)sub_144f8a830(v7, local_88) != 0) {
                            v7 = (struct s_144f8a960_35 *)__clobbered_rcx;
                            a1->f0x0_64 = a1->f0x0_64 | 0x80100;
                        } else {
                            v7 = (struct s_144f8a960_35 *)__clobbered_rcx;
                        }
                    } else {
                        a1->f0x0_64 = a1->f0x0_64 | 0x80100;
                    }
                }
            }
        }
        v11 = sub_144da4370(((uint64_t)v7 & 0xffffffffffffff00) | a2->f0x44_8);
        v12 = (struct s_144f8a960_34 *)a3->f0x20_64;
        if ((uint8_t)v11 == 0 && *(uint32_u *)(v12->f0x60_64 + 8) == *(uint32_u *)&local_78[8]) {
            a1->f0x0_8 = a1->f0x0_8 | 0x40;
        }
        if ((uint8_t)sub_144f8b880(v12->f0x10_64, v12->f0x18_64, local_78, local_88) != 0) {
            a1->f0x0_8 = a1->f0x0_8 | 2;
        }
        v13 = (struct s_144f8a960_34 *)a3->f0x20_64;
        v14 = sub_144f8b880(v13->f0x0_64, v13->f0x8_64, local_78, local_88);
        local_90 = (uint64_t)a1;
        *(uint32_u *)&local_78[20] = v5;
        if ((uint8_t)v14 != 0) {
            v15 = 1;
            a1->f0x0_64 = a1->f0x0_64 | v15;
        } else {
            v16 = (struct s_144f8a960_34 *)a3->f0x20_64;
            if ((uint8_t)sub_144f8b880(v16->f0x20_64, v16->f0x28_64, local_78, local_88) != 0) {
                v17 = 4;
                a1->f0x0_64 = a1->f0x0_64 | v17;
            } else {
                v18 = (struct s_144f8a960_34 *)a3->f0x20_64;
                if ((uint8_t)sub_144f8b880(v18->f0x30_64, v18->f0x38_64, local_78, local_88) != 0) {
                    v19 = 8;
                    a1->f0x0_64 = a1->f0x0_64 | v19;
                } else {
                    v20 = (struct s_144f8a960_34 *)a3->f0x20_64;
                    if ((uint8_t)sub_144f8b880(v20->f0x40_64, v20->f0x48_64, local_78, local_88) != 0) {
                        v21 = 16;
                        a1->f0x0_64 = a1->f0x0_64 | v21;
                    } else {
                        v22 = (struct s_144f8a960_34 *)a3->f0x20_64;
                        if ((uint8_t)sub_144f8b880(v22->f0x50_64, v22->f0x58_64, local_78, local_88) != 0) {
                            v23 = 32;
                            a1->f0x0_64 = a1->f0x0_64 | v23;
                        } else if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 594) == 1 && *(uint8_t *)(*(uint64_u *)*(uint64_u *)(a3->f0x10_64 + 0x3b30) + 124) != 255) {
                            v24 = (struct s_144f8a960_34 *)a3->f0x20_64;
                            if (__builtin_expect(!!((uint8_t)sub_144f8b880(v24->f0x70_64, v24->f0x78_64, local_78, local_88) != 0), 0)) {
                                v25 = (struct s_144f8a960_0 *)local_90;
                                v26 = 128;
                                v25->f0x0_64 = v25->f0x0_64 | v26;
                            }
                        }
                    }
                }
            }
        }
        v27 = *(ptr_u *)*(uint64_u *)(a3->f0x10_64 + 0x3b30);
        if (*(uint8_t *)(v27 + 121) != 255 || *(uint8_t *)(v27 + 126) != 255 || *(uint8_t *)(v27 + 122) != 255 || *(uint8_t *)(v27 + 124) != 255) {
            v28 = (void *)a3->f0x8_64;
            v29 = *(uint8_t *)(v28 + 121);
            if (v29 != 0) {
                v30 = *(uint8_t *)(v28 + 120);
                v31 = 0;
                do {
                    v32 = sub_144f8b860(a3->f0x8_64, 0, (uint8_t)v31);
                    v33 = *(uint32_u *)v32;
                    v34 = a3->f0x10_64;
                    *(uint64_u *)local_50 = v34;
                    *(uint32_u *)&local_50[8] = v33;
                    v35 = v30 << 2;
                    v36 = *(uint32_u *)(v32 + v35);
                    *(uint64_u *)local_60 = v34;
                    *(uint32_u *)&local_60[8] = v36;
                    if (__builtin_expect(!!((uint8_t)sub_144f8b880(local_50, local_60, local_78, local_88) != 0), 0)) {
                        v37 = local_90 + 1;
                        *(uint8_t *)v37 = *(uint8_t *)v37 | 2;
                        break;
                    }
                    v38 = v31 + 1;
                    v31 = v38;
                } while (v29 != v31);
                v39 = 0;
                do {
                    v40 = sub_144f8b860(a3->f0x8_64, 1, (uint8_t)v39);
                    v41 = *(uint32_u *)v40;
                    v42 = a3->f0x10_64;
                    *(uint64_u *)local_50 = v42;
                    *(uint32_u *)&local_50[8] = v41;
                    v43 = *(uint32_u *)(v40 + v35);
                    *(uint64_u *)local_60 = v42;
                    *(uint32_u *)&local_60[8] = v43;
                    if ((uint8_t)sub_144f8b880(local_50, local_60, local_78, local_88) != 0) {
                        v44 = local_90 + 1;
                        *(uint8_t *)v44 = *(uint8_t *)v44 | 4;
                        break;
                    }
                    v45 = v39 + 1;
                    v39 = v45;
                } while (v29 != v39);
            }
        }
        v46 = *(uint32_u *)&local_78[20];
        v47 = *(ptr_u *)(a3->f0x0_64 + 664);
        v48 = *(uint32_u *)v47;
        v49 = v48 == 0;
        if (v49) {
            v50 = v48 << 4;
            v51 = v50;
        } else {
            v52 = v48 - 1;
            v53 = v47 + 16;
            v54 = 0x12b76fb;
            for (;;) {
                v55 = v54 & v52;
                v56 = v53 + (uint64_t)v55 * 1424;
                v57 = *(uint128_t *)v56;
                v58 = movemask8x16(v_eq8x16(v57, u128(0x1212121212121212, 0x1212121212121212)));
                if (v58 != 0) {
                    v59 = v56 + 16;
                    v60 = (uint16_t)v58;
                    do {
                        v61 = ctz32(v60);
                        if (*(uint32_u *)(v59 + (uint64_t)v61 * 88) != 13) goto continue_144f8b628;
                        v62 = v61 | (v55 << 4);
                        if (v62 == -1) {
                            v50 = v48 << 4;
                            v51 = v50;
                            goto L_b199;
                        }
                        v63 = v48 << 4;
                        if (__builtin_expect(!!(v62 == v63), 0)) {
                            v51 = v62;
                            v50 = v62;
                            a1 = (struct s_144f8a960_0 *)local_90;
                            goto L_b42;
                        }
                        a1 = (struct s_144f8a960_0 *)local_90;
                        v51 = v62;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v53 + (uint64_t)(v51 >> 4) * 1424 + (v51 & 0xf)))) {
                                v50 = v63;
                                goto L_b42;
                            }
                            v64 = v51 + 1;
                            if (v63 == v64) {
                                v50 = v63;
                                v51 = v50;
                                a1 = (struct s_144f8a960_0 *)local_90;
                                goto L_b42;
                            }
                            v51 = v64;
                        }
                    continue_144f8b628:
                        v65 = (v60 - 1) & v60;
                        v60 = v65;
                    } while (v60 != 0);
                }
                if (movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0)) != 0) break;
                v54 = v55 + 1;
            }
            v50 = v48 << 4;
            v51 = v50;
        }
    L_b199:
        a1 = (struct s_144f8a960_0 *)local_90;
    L_b42:
        v66 = v47 + 16;
        v67 = (uint64_t)(v48 & 0xfffffff) * 1424;
        v68 = (uint64_t)(v51 >> 4) * 1424 + (v51 & 0xf) * 88;
        if (v68 != v67) {
            v69 = v66 + (v68 + 16);
            v70 = *(uint32_u *)(v69 + 8);
            if (__builtin_expect(!!(v70 != 0), 1)) {
                v71 = (uint64_t)v70 << 2;
                v72 = 0;
                do {
                    if (*(uint32_u *)(v69 + v72 + 12) != v46) goto continue_144f8ad94;
                    v73 = 8192;
                    a1->f0x0_64 = a1->f0x0_64 | v73;
                    goto L_b152;
                continue_144f8ad94:
                    v72 = v72 + 4;
                } while (v71 != v72);
            }
        }
        v74 = v67 + 16;
        v75 = v50;
        if (v49) {
            v76 = v75;
        } else {
            v77 = v48 - 1;
            v78 = 0x17fd7a7;
            for (;;) {
                v79 = v78 & v77;
                v80 = v66 + (uint64_t)v79 * 1424;
                v81 = *(uint128_t *)v80;
                v82 = movemask8x16(v_eq8x16(v81, u128(0x7171717171717171, 0x7171717171717171)));
                if (v82 != 0) {
                    v83 = v80 + 16;
                    v84 = (uint16_t)v82;
                    do {
                        v85 = ctz32(v84);
                        if (*(uint32_u *)(v83 + (uint64_t)v85 * 88) != 14) goto continue_144f8b66a;
                        v86 = v85 | (v79 << 4);
                        if (v86 == -1 || v86 == v50) {
                            v76 = v75;
                            goto L_b57;
                        }
                        v87 = v86;
                        do {
                            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v66 + (uint64_t)(v87 >> 4) * 1424 + (v87 & 0xf)))), 0)) {
                                v76 = v87;
                                goto L_b57;
                            }
                            v88 = v87 + 1;
                            v87 = v88;
                        } while (v50 != v87);
                        v76 = v75;
                        goto L_b57;
                    continue_144f8b66a:
                        v89 = (v84 - 1) & v84;
                        v84 = v89;
                    } while (v84 != 0);
                }
                if (movemask8x16(v_select8x16(v81, v_neg8x16(v81), v81) & v_ne8x16(v81, 0)) != 0) break;
                v78 = v79 + 1;
            }
            v76 = v75;
        }
    L_b57:
        v90 = (uint64_t)(v76 >> 4) * 1424 + (v76 & 0xf) * 88 + 16;
        if (v90 != v74) {
            v91 = v66 + v90;
            v92 = *(uint32_u *)(v91 + 8);
            if (v92 != 0) {
                v93 = (uint64_t)v92 << 2;
                v94 = 0;
                do {
                    if (*(uint32_u *)(v91 + v94 + 12) != v46) goto continue_144f8ae8b;
                    v95 = 0x4000;
                    a1->f0x0_64 = a1->f0x0_64 | v95;
                    goto L_b152;
                continue_144f8ae8b:
                    v94 = v94 + 4;
                } while (v93 != v94);
            }
        }
        if (v49) {
            v96 = v75;
        } else {
            v97 = v48 - 1;
            v98 = 0x19835b0;
            for (;;) {
                v99 = v98 & v97;
                v100 = v66 + (uint64_t)v99 * 1424;
                v101 = *(uint128_t *)v100;
                v102 = movemask8x16(v_eq8x16(v101, u128(0x4545454545454545, 0x4545454545454545)));
                if (v102 != 0) {
                    v103 = v100 + 16;
                    v104 = (uint16_t)v102;
                    do {
                        v105 = ctz32(v104);
                        if (*(uint32_u *)(v103 + (uint64_t)v105 * 88) != 15) goto continue_144f8b6b1;
                        v106 = v105 | (v99 << 4);
                        if (v106 == -1 || v106 == v50) {
                            v96 = v75;
                            goto L_b72;
                        }
                        v107 = v106;
                        do {
                            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v66 + (uint64_t)(v107 >> 4) * 1424 + (v107 & 0xf)))), 0)) {
                                v96 = v107;
                                goto L_b72;
                            }
                            v108 = v107 + 1;
                            v107 = v108;
                        } while (v50 != v107);
                        v96 = v75;
                        goto L_b72;
                    continue_144f8b6b1:
                        v109 = (v104 - 1) & v104;
                        v104 = v109;
                    } while (v104 != 0);
                }
                if (movemask8x16(v_select8x16(v101, v_neg8x16(v101), v101) & v_ne8x16(v101, 0)) != 0) break;
                v98 = v99 + 1;
            }
            v96 = v75;
        }
    L_b72:
        v110 = (uint64_t)(v96 >> 4) * 1424 + (v96 & 0xf) * 88 + 16;
        if (v110 != v74) {
            v111 = v66 + v110;
            v112 = *(uint32_u *)(v111 + 8);
            if (v112 != 0) {
                v113 = (uint64_t)v112 << 2;
                v114 = 0;
                do {
                    if (*(uint32_u *)(v111 + v114 + 12) != v46) goto continue_144f8af6f;
                    v115 = 0x8000;
                    a1->f0x0_64 = a1->f0x0_64 | v115;
                    goto L_b152;
                continue_144f8af6f:
                    v114 = v114 + 4;
                } while (v113 != v114);
            }
        }
        if (v49) {
            v116 = v75;
        } else {
            v117 = v48 - 1;
            v118 = 0xaa4aa7;
            for (;;) {
                v119 = v118 & v117;
                v120 = v66 + (uint64_t)v119 * 1424;
                v121 = *(uint128_t *)v120;
                v122 = movemask8x16(v_eq8x16(v121, u128(0x3c3c3c3c3c3c3c3c, 0x3c3c3c3c3c3c3c3c)));
                if (v122 != 0) {
                    v123 = v120 + 16;
                    v124 = (uint16_t)v122;
                    do {
                        v125 = ctz32(v124);
                        if (*(uint32_u *)(v123 + (uint64_t)v125 * 88) != 16) goto continue_144f8b6e4;
                        v126 = v125 | (v119 << 4);
                        if (v126 == -1 || v126 == v50) {
                            v116 = v75;
                            goto L_b87;
                        }
                        v127 = v126;
                        do {
                            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v66 + (uint64_t)(v127 >> 4) * 1424 + (v127 & 0xf)))), 0)) {
                                v116 = v127;
                                goto L_b87;
                            }
                            v128 = v127 + 1;
                            v127 = v128;
                        } while (v50 != v127);
                        v116 = v75;
                        goto L_b87;
                    continue_144f8b6e4:
                        v129 = (v124 - 1) & v124;
                        v124 = v129;
                    } while (v124 != 0);
                }
                if (movemask8x16(v_select8x16(v121, v_neg8x16(v121), v121) & v_ne8x16(v121, 0)) != 0) break;
                v118 = v119 + 1;
            }
            v116 = v75;
        }
    L_b87:
        v130 = (uint64_t)(v116 >> 4) * 1424 + (v116 & 0xf) * 88 + 16;
        if (v130 != v74) {
            v131 = v66 + v130;
            v132 = *(uint32_u *)(v131 + 8);
            if (v132 != 0) {
                v133 = (uint64_t)v132 << 2;
                v134 = 0;
                do {
                    if (*(uint32_u *)(v131 + v134 + 12) != v46) goto continue_144f8b053;
                    v135 = 0x10000;
                    a1->f0x0_64 = a1->f0x0_64 | v135;
                    goto L_b152;
                continue_144f8b053:
                    v134 = v134 + 4;
                } while (v133 != v134);
            }
        }
        if (v49) {
            v136 = v75;
        } else {
            v137 = v48 - 1;
            v138 = 0xf9115a;
            for (;;) {
                v139 = v138 & v137;
                v140 = v66 + (uint64_t)v139 * 1424;
                v141 = *(uint128_t *)v140;
                v142 = movemask8x16(v_eq8x16(v141, u128(0x7373737373737373, 0x7373737373737373)));
                if (v142 != 0) {
                    v143 = v140 + 16;
                    v144 = (uint16_t)v142;
                    do {
                        v145 = ctz32(v144);
                        if (*(uint32_u *)(v143 + (uint64_t)v145 * 88) != 12) goto continue_144f8b709;
                        v146 = v145 | (v139 << 4);
                        if (v146 == -1 || v146 == v50) {
                            v136 = v75;
                            goto L_b102;
                        }
                        v147 = v146;
                        do {
                            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v66 + (uint64_t)(v147 >> 4) * 1424 + (v147 & 0xf)))), 0)) {
                                v136 = v147;
                                goto L_b102;
                            }
                            v148 = v147 + 1;
                            v147 = v148;
                        } while (v50 != v147);
                        v136 = v75;
                        goto L_b102;
                    continue_144f8b709:
                        v149 = (v144 - 1) & v144;
                        v144 = v149;
                    } while (v144 != 0);
                }
                if (movemask8x16(v_select8x16(v141, v_neg8x16(v141), v141) & v_ne8x16(v141, 0)) != 0) break;
                v138 = v139 + 1;
            }
            v136 = v75;
        }
    L_b102:
        v150 = (uint64_t)(v136 >> 4) * 1424 + (v136 & 0xf) * 88 + 16;
        if (v150 != v74) {
            v151 = v66 + v150;
            v152 = *(uint32_u *)(v151 + 8);
            if (v152 != 0) {
                v153 = (uint64_t)v152 << 2;
                v154 = 0;
                do {
                    if (*(uint32_u *)(v151 + v154 + 12) != v46) goto continue_144f8b137;
                    v155 = 4096;
                    a1->f0x0_64 = a1->f0x0_64 | v155;
                    goto L_b152;
                continue_144f8b137:
                    v154 = v154 + 4;
                } while (v153 != v154);
            }
        }
        if (v49) {
            v156 = v75;
        } else {
            v157 = v48 - 1;
            v158 = 0x12741fc;
            for (;;) {
                v159 = v158 & v157;
                v160 = v66 + (uint64_t)v159 * 1424;
                v161 = *(uint128_t *)v160;
                v162 = movemask8x16(v_eq8x16(v161, u128(0x404040404040404, 0x404040404040404)));
                if (v162 != 0) {
                    v163 = v160 + 16;
                    v164 = (uint16_t)v162;
                    do {
                        v165 = ctz32(v164);
                        if (*(uint32_u *)(v163 + (uint64_t)v165 * 88) != 11) goto continue_144f8b73c;
                        v166 = v165 | (v159 << 4);
                        if (v166 == -1 || v166 == v50) {
                            v156 = v75;
                            goto L_b117;
                        }
                        v167 = v166;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v66 + (uint64_t)(v167 >> 4) * 1424 + (v167 & 0xf)))) {
                                v156 = v167;
                                goto L_b117;
                            }
                            v168 = v167 + 1;
                            v167 = v168;
                        } while (v50 != v167);
                        v156 = v75;
                        goto L_b117;
                    continue_144f8b73c:
                        v169 = (v164 - 1) & v164;
                        v164 = v169;
                    } while (v164 != 0);
                }
                if (movemask8x16(v_select8x16(v161, v_neg8x16(v161), v161) & v_ne8x16(v161, 0)) != 0) break;
                v158 = v159 + 1;
            }
            v156 = v75;
        }
    L_b117:
        v170 = (uint64_t)(v156 >> 4) * 1424 + (v156 & 0xf) * 88 + 16;
        if (v170 != v74) {
            v171 = v66 + v170;
            v172 = *(uint32_u *)(v171 + 8);
            if (v172 != 0) {
                v173 = (uint64_t)v172 << 2;
                v174 = 0;
                do {
                    if (*(uint32_u *)(v171 + v174 + 12) != v46) goto continue_144f8b21b;
                    v175 = 2048;
                    a1->f0x0_64 = a1->f0x0_64 | v175;
                    goto L_b152;
                continue_144f8b21b:
                    v174 = v174 + 4;
                } while (v173 != v174);
            }
        }
        if (!v49) {
            v176 = v48 - 1;
            v177 = 0x1b1a13d;
            for (;;) {
                v178 = v177 & v176;
                v179 = v66 + (uint64_t)v178 * 1424;
                v180 = *(uint128_t *)v179;
                v181 = movemask8x16(v_eq8x16(v180, u128(0x6868686868686868, 0x6868686868686868)));
                if (v181 != 0) {
                    v182 = v179 + 16;
                    v183 = (uint16_t)v181;
                    do {
                        v184 = ctz32(v183);
                        if (*(uint32_u *)(v182 + (uint64_t)v184 * 88) != 17) goto continue_144f8b779;
                        v185 = v184 | (v178 << 4);
                        if (v185 == -1 || v185 == v50) goto L_b132;
                        v186 = v185;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v66 + (uint64_t)(v186 >> 4) * 1424 + (v186 & 0xf)))) {
                                v75 = v186;
                                goto L_b132;
                            }
                            v187 = v186 + 1;
                            v186 = v187;
                        } while (v50 != v186);
                        goto L_b132;
                    continue_144f8b779:
                        v188 = (v183 - 1) & v183;
                        v183 = v188;
                    } while (v183 != 0);
                }
                if (movemask8x16(v_select8x16(v180, v_neg8x16(v180), v180) & v_ne8x16(v180, 0)) != 0) break;
                v177 = v178 + 1;
            }
        }
    L_b132:
        v189 = (uint64_t)(v75 >> 4) * 1424 + (v75 & 0xf) * 88 + 16;
        if (v189 != v74) {
            v190 = v66 + v189;
            v191 = *(uint32_u *)(v190 + 8);
            if (v191 != 0) {
                v192 = (uint64_t)v191 << 2;
                v193 = 0;
                do {
                    if (*(uint32_u *)(v190 + v193 + 12) != v46) goto continue_144f8b2ff;
                    v194 = 0x20000;
                    a1->f0x0_64 = a1->f0x0_64 | v194;
                    goto L_b152;
                continue_144f8b2ff:
                    v193 = v193 + 4;
                } while (v192 != v193);
            }
        }
        if (!v49) {
            v195 = v48 - 1;
            v196 = 0x1ac08a6;
            for (;;) {
                v197 = v196 & v195;
                v198 = v66 + (uint64_t)v197 * 1424;
                v199 = *(uint128_t *)v198;
                v200 = movemask8x16(v_eq8x16(v199, u128(0x1717171717171717, 0x1717171717171717)));
                if (v200 != 0) {
                    v201 = v198 + 16;
                    v202 = (uint16_t)v200;
                    do {
                        v203 = ctz32(v202);
                        if (*(uint32_u *)(v201 + (uint64_t)v203 * 88) != 18) goto continue_144f8b7ac;
                        v204 = v203 | (v197 << 4);
                        if (v204 == -1 || v204 == v50) goto break_b147;
                        v205 = v204;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v66 + (uint64_t)(v205 >> 4) * 1424 + (v205 & 0xf)))) {
                                v50 = v205;
                                goto break_b147;
                            }
                            v206 = v205 + 1;
                            v205 = v206;
                        } while (v50 != v205);
                        goto break_b147;
                    continue_144f8b7ac:
                        v207 = (v202 - 1) & v202;
                        v202 = v207;
                    } while (v202 != 0);
                }
                if (movemask8x16(v_select8x16(v199, v_neg8x16(v199), v199) & v_ne8x16(v199, 0)) != 0) break;
                v196 = v197 + 1;
            }
        }
    break_b147:
        v208 = (uint64_t)(v50 >> 4) * 1424 + (v50 & 0xf) * 88 + 16;
        if (v208 != v74) {
            v209 = v66 + v208;
            v210 = *(uint32_u *)(v209 + 8);
            if (v210 != 0) {
                v211 = (uint64_t)v210 << 2;
                v212 = 0;
                do {
                    if (*(uint32_u *)(v209 + v212 + 12) != v46) goto continue_144f8b3da;
                    v213 = 0x40000;
                    a1->f0x0_64 = a1->f0x0_64 | v213;
                    break;
                continue_144f8b3da:
                    v212 = v212 + 4;
                } while (v211 != v212);
            }
        }
    }
L_b152:
    v214 = a1->f0x0_64;
    v215 = (uint32_t)v214 & 0x100;
    v216 = v215 == 0 ? v214 : v214 | 0x21100000;
    v217 = (uint32_t)v216 & 0x1002;
    v218 = v217 == 0 ? v216 : v216 | 0x42600000;
    v219 = v215 | (uint64_t)v217;
    if (v219 != 0) {
        a1->f0x0_64 = v218;
        v214 = v218;
    }
    if (((uint32_t)v218 & 0x5e83d) == 0) {
        v220 = *(ptr_u *)&g_14ab7ef10;
        v221 = (v219 & 0xffffffffffffff00) | *(uint8_t *)(v220 + 576);
        v222 = sub_144da4370(v221);
        v223 = ((uint32_t)v214 & 0x600) != 0;
        v224 = (v219 & 0xffffffffffffff00) | v223;
        if ((v223 & (uint8_t)v222) != 0) {
            v214 = v214 | 0x84000000;
            a1->f0x0_64 = v214;
            v221 = (v224 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 576);
        } else if ((int8_t)v214 <= -1) {
            if (*(uint8_t *)(v220 + 594) != 0) {
                v214 = v214 | 0x84000000;
                a1->f0x0_64 = v214;
                v221 = (v221 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 576);
            }
        }
    } else {
        v214 = v218 | 0x84000000;
        a1->f0x0_64 = v214;
        v221 = (v219 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 576);
    }
    if (__builtin_expect(!!((uint8_t)sub_144da4370(v221) == 0 && ((uint32_t)v214 & 0x600) != 0), 0)) {
        v214 = v214 | 0x108000000;
        a1->f0x0_64 = v214;
    }
    if (__builtin_expect(!!(((uint32_t)v214 & 0x20040) != 0), 0)) {
        a1->f0x0_64 = v214 | 0x210800000;
    }
    return;
}
