#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456d2580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/stats/stats_1404f1450.h"
#include "americas/src/sub_story/game/stats/stats_1404f1570.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/scene/scene_1413367a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144557d60.h"
#include "americas/src/sub_story/game/renderer/renderer_14455b220.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144580770.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453a36d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453a4360.h"

struct s_1456d2580_16 *sub_1456d2580(struct s_1456d2580_0 *a1)
{
    struct s_1456d2630_0 *v1;
    uint64_t v2;
    struct s_1456d2580_16 *v3;

    if (__builtin_expect(!!(a1->f0xfd0_32 == 1), 0)) {
        sub_14455bb80(((struct s_14455bb80_0 *)(((char *)((void *)a1)) - 16)));
    }
    if (a1->f0x70_32 != 0) {
        v1 = ((struct s_1456d2630_0 *)(((char *)((void *)a1)) + 136));
        v2 = 0;
        do {
            sub_1456d2630(v1);
            v2 = v2 + 1;
            v1 = ((struct s_1456d2630_0 *)(((char *)((void *)v1)) + 112));
        } while (v2 < a1->f0x70_32);
    }
    v3 = (struct s_1456d2580_16 *)a1->f0x1068_64;
    v3->f0x10_32 = v3->f0x10_32 & 0xfffffffd;
    return v3;
}

uint64_t sub_1456d25e0(struct s_1456d25e0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x10_64;
    return VCALL(v1, 14)(v1);
}

int8_t sub_1456d25f0(struct s_1456d25f0_0 *a1)
{
    struct s_1456d25f0_32 *v1;
    uint32_t v2, v3;

    v1 = ((struct s_14007c4d0_32 *)(*(ptr_u *)a1->f0x68_64));
    v2 = v1->f0x0_32;
    v3 = v1->f0x4_32;
    if (__builtin_expect(!!(v3 == v2 + 3), 0)) {
        sub_1456d3dd0(a1, v1);
    } else {
        if (__builtin_expect(!!(v3 != v2 + 4), 0)) {
            return 0;
        }
        sub_1456d3560(a1, v1);
    }
    return 1;
}

void sub_1456d2630(struct s_1456d2630_0 *a1)
{
    uint32_t v1;
    void *v2, *v3, *v4, *v5, *v6;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 != 2) {
            return;
        }
        if (a1->f0x68_8 != 1) {
            return;
        }
        v2 = (void *)a1->f0x50_64;
        VCALL(v2, 18)(v2);
        v3 = (void *)a1->f0x50_64;
        v4 = (void *)VCALL(v3, 21)(v3, a1->f0x8_64);
        VCALL(v4, 18)(v4);
        v5 = ((char *)((void *)a1)) + 104;
    } else {
        if (a1->f0x68_8 != 1) {
            return;
        }
        v6 = (void *)a1->f0x58_64;
        VCALL(v6, 18)(v6);
        v5 = ((char *)((void *)a1)) + 104;
    }
    *(uint8_t *)v5 = 0;
    return;
}

uint64_t sub_1456d26a0(struct s_1456d26a0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x10_64;
    return VCALL(v1, 15)(v1);
}

int8_t sub_1456d26b0(struct s_1456d26b0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0x50_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)(a1->f0x28_64 + 16);
        VCALL(v2, 25)(v2, a1, 1);
    }
    return v1 != 0;
}

void sub_1456d26f0(struct s_1456d26f0_0 *a1, uint64_t a2)
{
    uint64_t v1, v4;
    struct s_1453a36d0_0 *v2;
    void *v3;

    v1 = a1->f0x18_64;
    if (__builtin_expect(!!(v1 <= a2), 0)) {
        v2 = (struct s_1453a36d0_0 *)a1->f0x0_64;
        if (a1->f0x20_64 != 0) {
            v3 = (void *)sub_1453a36d0(v2, v1 << 4);
            memcpy(v3, ((void *)(a1->f0x20_64)), a1->f0x10_64 << 3);
            a1->f0x20_64 = (uint64_t)v3;
            a1->f0x18_64 = a1->f0x18_64 << 1;
        } else {
            a1->f0x18_64 = 4;
            a1->f0x20_64 = ((uint64_t)(sub_1453a36d0(v2, 32)));
        }
    }
    v4 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x0_64)), 3584)));
    *(uint64_u *)(a1->f0x20_64 + (a2 << 3)) = v4;
    a1->f0x10_64 = a1->f0x10_64 + 1;
    return;
}

int8_t sub_1456d2780(struct s_1456d2780_0 *a1, struct s_1456d2780_1 *a2, uint64_t a3, uint32_t a4)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v7;
    struct s_1456d2780_33 *v4;
    uint16_t v5;
    struct s_1456d2810_3 *v6;

    v1 = *(ptr_u *)(a1->f0x28_64 + 16);
    v2 = a4 != 0 ? a4 : a1->f0x44_8 - (uint32_t)a3;
    v3 = VCALL(v1, 24)(v1, a1, a3, v2);
    if (v3 != 0) {
        v4 = (struct s_1456d2780_33 *)a1->f0x50_64;
        v5 = v4->f0x22_16;
        v6 = (struct s_1456d2810_3 *)v4->f0x28_64;
        v7 = VCALL(a1, 5)(a1);
        sub_1456d2810(((struct s_140724e30_0 *)(a2)), (uint32_t)v7, (uint8_t)v2, v6, v5, 1);
        a2->f0x4_32 = a1->f0x46_16;
    }
    return v3 != 0;
}

void sub_1456d2810(struct s_1456d2810_0 *a1, uint32_t a2, uint8_t a3, struct s_1456d2810_3 *a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a6;
    v2 = a5;
    sub_140724e30(a1);
    a1->f0x0_32 = a2;
    a1->f0x9_8 = a3;
    a1->f0x10_64 = (uint64_t)a4;
    a1->f0xa_16 = v2;
    if (v1 != 0) {
        a1->f0x8_8 = a1->f0x8_8 | 1;
    }
    if (__builtin_expect(!!(a4 != NULL && v2 == 1), 1)) {
        a1->f0x20_64 = a4->f0x0_64;
        *(uint128_u *)(((char *)((void *)a1)) + 40) = *(uint128_u *)(((char *)((void *)a4)) + 8);
        a1->f0x38_64 = a4->f0x18_64;
    }
    return;
}

void sub_1456d2890(struct s_1456d2890_0 *a1, uint64_t a2)
{
    uint64_t v1, v4;
    struct s_1453a36d0_0 *v2;
    void *v3;

    v1 = a1->f0x18_64;
    if (__builtin_expect(!!(v1 <= a2), 0)) {
        v2 = (struct s_1453a36d0_0 *)a1->f0x0_64;
        if (__builtin_expect(!!(a1->f0x20_64 != 0), 0)) {
            v3 = (void *)sub_1453a36d0(v2, v1 << 4);
            memcpy(v3, ((void *)(a1->f0x20_64)), a1->f0x10_64 << 3);
            a1->f0x20_64 = (uint64_t)v3;
            a1->f0x18_64 = a1->f0x18_64 << 1;
        } else {
            a1->f0x18_64 = 16;
            a1->f0x20_64 = ((uint64_t)(sub_1453a36d0(v2, 128)));
        }
    }
    v4 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x0_64)), 128)));
    *(uint64_u *)(a1->f0x20_64 + (a2 << 3)) = v4;
    a1->f0x10_64 = a1->f0x10_64 + 1;
    return;
}

void sub_1456d2920(struct s_1456d2920_0 *a1, uint64_t a2)
{
    uint64_t v1, v4;
    struct s_1453a36d0_0 *v2;
    void *v3;

    v1 = a1->f0x18_64;
    if (__builtin_expect(!!(v1 <= a2), 0)) {
        v2 = (struct s_1453a36d0_0 *)a1->f0x0_64;
        if (a1->f0x20_64 != 0) {
            v3 = (void *)sub_1453a36d0(v2, v1 << 4);
            memcpy(v3, ((void *)(a1->f0x20_64)), a1->f0x10_64 << 3);
            a1->f0x20_64 = (uint64_t)v3;
            a1->f0x18_64 = a1->f0x18_64 << 1;
        } else {
            a1->f0x18_64 = 16;
            a1->f0x20_64 = ((uint64_t)(sub_1453a36d0(v2, 128)));
        }
    }
    v4 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x0_64)), 128)));
    *(uint64_u *)(a1->f0x20_64 + (a2 << 3)) = v4;
    a1->f0x10_64 = a1->f0x10_64 + 1;
    return;
}

int32_t sub_1456d29b0(struct s_1456d29b0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v4, v5;
    void *v2, *v6;
    uint32_t v3, v9;
    float v7, v10, v11;
    bool v8, v12;
    uint128_t local_38;

    v1 = a1->f0x68_64;
    v2 = (void *)a1->f0x70_64;
    v3 = a2 + (a3 & 0xfffffff) - 1;
    v4 = *(uint64_u *)(*(uint64_u *)(a1->f0x98_64 + ((uint64_t)(v3 >> 4) << 3)) + ((v3 & 0xf) << 4));
    local_38 = v4;
    v5 = sub_1456d2a70(v1, v2, &local_38);
    if (__builtin_expect(!!(v5 >= v1), 1)) {
        return 0xffffffff;
    }
    v6 = ((char *)(v2)) + (v5 << 4) + 8;
    for (;;) {
        v7 = *(float_u *)(((char *)(v6)) - 8);
        v8 = f32_unordered(v7, as_f32((uint32_t)v4));
        if (f32_lessgreater(v7, as_f32((uint32_t)v4)) || v8) {
            v9 = 0xffffffff;
            break;
        }
        v10 = *(float_u *)(((char *)(v6)) - 4);
        v11 = as_f32((uint32_t)v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 1, 1, 3, 3));
        v12 = f32_unordered(v10, v11);
        if (f32_lessgreater(v10, v11) || v12) {
            v9 = 0xffffffff;
            break;
        }
        if ((*(uint8_t *)(*(uint64_u *)v6 + 7) & 0x40) == 0) {
            v9 = v5;
            break;
        }
        v5 = v5 + 1;
        v6 = ((char *)(v6)) + 16;
        if (__builtin_expect(!!(v1 == v5), 1)) {
            v9 = 0xffffffff;
            break;
        }
    }
    return v9;
}

uint64_t sub_1456d2a70(uint64_t a1, void *a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    return sub_1456d2aa0(a2, a1, &local_18);
}

uint64_t sub_1456d2aa0(void *a1, uint64_t a2, void *a3)
{
    uint128_t v1, v6;
    uint64_t v2, v4, v5;
    int64_t v3;
    uint32_t v7;

    if ((int64_t)a2 < 1) {
        return 0;
    }
    v1 = *(uint128_t *)a3;
    v2 = 0;
    v3 = a2;
    do {
        a2 = a2 >> 1;
        v4 = v2 + a2;
        v5 = *(uint64_u *)(((char *)(a1)) + (v4 << 4));
        v6 = v_fcmp_olt32x4((uint128_t)v5, v1);
        v7 = movemask64x2(v_shuffle32x4(v6, v6, 0, 0, 5, 5));
        if (((uint8_t)(f32_unordered(as_f32((uint32_t)v5), as_f32((uint32_t)v1)) ? v7 : (f32_lessgreater(as_f32((uint32_t)v5), as_f32((uint32_t)v1)) ? v7 : (uint32_t)((uint8_t)v7 >> 1))) & 1) != 0) {
            a2 = ~a2 + v3;
            v2 = v4 + 1;
        }
        v3 = a2;
    } while (v3 > 0);
    return v2;
}

void sub_1456d2b10(struct s_1456d2b10_0 *a1, float a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1456d2b10_33 *v1;
    struct s_1456d2b10_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13;
    uint32_t v12;

    v1 = (struct s_1456d2b10_33 *)a6;
    v2 = (struct s_1456d2b10_32 *)a5;
    v3 = a1->f0x4_32;
    v4 = *(uint128_t *)a1;
    v5 = a1->f0x0_64;
    v6 = *(uint128_u *)(((char *)((void *)v2)) + 4);
    v7 = (uint64_t)v_shuffle32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), a3, 0, 4, 2, 3);
    v8 = (uint64_t)v_shuffle32x4(a4, v4, 0, 4, 1, 5);
    v9 = (uint128_t)as_u32(1.0f / a2);
    v10 = v_fmul32x4(v_fsub32x4(v_shuffle64x2(v8, v8, 0, 0), v_shuffle64x2(v7, v7, 0, 0)), v_shuffle32x4(v9, v9, 0, 0, 0, 0));
    v11 = v_fmul32x4(v10, v_shuffle32x4(*(uint128_u *)v2, v6, 0, 0, 6, 6));
    *(uint128_u *)(((char *)((void *)v1)) + 32) = v11;
    v12 = v2->f0x10_32;
    v13 = v_fmul32x4(v_shuffle32x4(v6, (uint128_t)v12, 0, 0, 4, 4), v10);
    *(uint128_u *)(((char *)((void *)v1)) + 80) = v13;
    *(uint128_u *)(((char *)((void *)v1)) + 160) = v_shuffle32x4(v_fadd32x4(v_shuffle64x2(v5, v5, 0, 0), v13), v_fsub32x4(v4, v_shuffle64x2(v11, v11, 1, 2)), 4, 5, 2, 3);
    v1->f0xb0_32 = (uint32_t)(v6 >> 64);
    v1->f0xb4_32 = v12;
    v1->f0xda_8 = 0;
    v1->f0xd8_8 = 0;
    v1->f0xd4_16 = 0;
    return;
}

void sub_1456d2be0(struct s_1456d2be0_0 *a1, uint64_t a2)
{
    uint64_t v1, v4;
    struct s_1453a36d0_0 *v2;
    void *v3;

    v1 = a1->f0x18_64;
    if (__builtin_expect(!!(v1 <= a2), 0)) {
        v2 = (struct s_1453a36d0_0 *)a1->f0x0_64;
        if (__builtin_expect(!!(a1->f0x20_64 != 0), 0)) {
            v3 = (void *)sub_1453a36d0(v2, v1 << 4);
            memcpy(v3, ((void *)(a1->f0x20_64)), a1->f0x10_64 << 3);
            a1->f0x20_64 = (uint64_t)v3;
            a1->f0x18_64 = a1->f0x18_64 << 1;
        } else {
            a1->f0x18_64 = 16;
            a1->f0x20_64 = ((uint64_t)(sub_1453a36d0(v2, 128)));
        }
    }
    v4 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x0_64)), 256)));
    *(uint64_u *)(a1->f0x20_64 + (a2 << 3)) = v4;
    a1->f0x10_64 = a1->f0x10_64 + 1;
    return;
}

void sub_1456d2c70(struct s_1456d2c70_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5;
    struct class_14663bde0 *v4;
    struct class_14663bde0 *v6;
    uint32_t local_14;

    if (__builtin_expect(!!(a1->f0x10_64 >= a3), 1)) {
        return;
    }
    v1 = a1->f0x0_64;
    v2 = (a3 + 7) & 0xfffffffffffffff8;
    v3 = v2 << 6;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v5 = v4->vt->vf11__purecall(v4, v1, v3);
    } else {
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_14 = 2;
        v5 = v6->vt->vf14__purecall(v6, a2, v3, &local_14);
    }
    a1->f0x0_64 = v5;
    a1->f0x10_64 = v2;
    return;
}

void sub_1456d2ce0(struct s_1456d2ce0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5;
    struct class_14663bde0 *v4;
    struct class_14663bde0 *v6;
    uint32_t local_14;

    if (__builtin_expect(!!(a1->f0x10_64 >= a3), 1)) {
        return;
    }
    v1 = a1->f0x0_64;
    v2 = (a3 + 7) & 0xfffffffffffffff8;
    v3 = v2 * 832;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v5 = v4->vt->vf11__purecall(v4, v1, v3);
    } else {
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_14 = 2;
        v5 = v6->vt->vf14__purecall(v6, a2, v3, &local_14);
    }
    a1->f0x0_64 = v5;
    a1->f0x10_64 = v2;
    return;
}

void sub_1456d2d50(struct s_1456d2d50_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5;
    struct class_14663bde0 *v4;
    struct class_14663bde0 *v6;
    uint32_t local_14;

    if (__builtin_expect(!!(a1->f0x10_64 >= a3), 1)) {
        return;
    }
    v1 = a1->f0x0_64;
    v2 = (a3 + 7) & 0xfffffffffffffff8;
    v3 = (v2 << 4) + (v2 << 5);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v5 = v4->vt->vf11__purecall(v4, v1, v3);
    } else {
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_14 = 2;
        v5 = v6->vt->vf14__purecall(v6, a2, v3, &local_14);
    }
    a1->f0x0_64 = v5;
    a1->f0x10_64 = v2;
    return;
}

void sub_1456d2dc0(struct s_1456d2dc0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v5, v6;
    struct class_14663bde0 *v3;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v8;
    uint32_t local_14;

    if (a1->f0x10_64 == a3) {
        return;
    }
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v1 = a1->f0x0_64;
        if (v1 == 0) {
            v2 = 0;
            a1->f0x10_64 = v2;
            return;
        }
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, v1);
        v4 = 0;
        v2 = 0;
    } else {
        v2 = (a3 + 3) & 0xfffffffffffffffc;
        v5 = a1->f0x0_64;
        v6 = v2 << 2;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v4 = v7->vt->vf11__purecall(v7, v5, v6);
        } else {
            v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            local_14 = 2;
            v4 = v8->vt->vf14__purecall(v8, a2, v6, &local_14);
        }
    }
    a1->f0x0_64 = v4;
    a1->f0x10_64 = v2;
    return;
}

void sub_1456d2e50(struct s_1407093d0_0 *a1, struct s_1456d2e50_1 *a2, uint32_t a3)
{
    struct s_1456d2e50_32 *v1, *v3;
    uint64_t v2;

    if (a3 == 0) {
        return;
    }
    v1 = (struct s_1456d2e50_32 *)a2->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (__builtin_expect(!!(v1->f0x14_32 != a3 && v1->f0x0_64 != 0), 0)) {
            v2 = ((uint64_t)(sub_1407093d0(a1, a3)));
            *(v256_u *)v2 = *(v256_u *)a2->f0x8_64;
            v3 = (struct s_1456d2e50_32 *)a2->f0x8_64;
            v3->f0x0_64 = 0;
            v3->f0x8_64 = 0xffffffffffffffff;
            v3->f0x10_32 = 0xffffffff;
            v3->f0x14_32 = a3;
            v3->f0x18_64 = 0;
        } else {
            v1->f0x14_32 = a3;
        }
    } else {
        a2->f0x8_64 = ((uint64_t)(sub_1407093d0(a1, a3)));
    }
    return;
}

void sub_1456d2ed0(struct s_1456d2ed0_0 *a1)
{
    struct s_1456d2ed0_0 *v1, *v2;
    struct class_14663bde0 *v3;
    struct s_1456d2ed0_32 *v4;

    v1 = (struct s_1456d2ed0_0 *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = a1;
        v1 = ((struct s_1456d2ed0_0 *)(((char *)((void *)a1)) + 8));
    } else {
        if (v1->f0x8_32 - 8 >= 0xfffffff7) {
            return;
        }
        v2 = ((struct s_1456d2ed0_0 *)(((char *)((void *)a1)) + 8));
    }
    v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v4 = (struct s_1456d2ed0_32 *)v3->vt->vf14__purecall(v3, a1, 336, 0);
    v2->f0x0_64 = (uint64_t)v4;
    v1->f0x0_64 = (uint64_t)v4;
    v4->f0x0_64 = 0;
    v4->f0x8_32 = 0;
    return;
}

void sub_1456d2f30(struct s_1456d2f30_0 *a1, uint32_t a2)
{
    struct s_1456d2f30_0 *v1, *v2;
    struct class_14663bde0 *v3;
    struct s_1456d2f30_32 *v4;

    v1 = (struct s_1456d2f30_0 *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = a1;
        v1 = ((struct s_1456d2f30_0 *)(((char *)((void *)a1)) + 8));
    } else {
        if (a2 + v1->f0x8_32 <= 32) {
            return;
        }
        v2 = ((struct s_1456d2f30_0 *)(((char *)((void *)a1)) + 8));
    }
    v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v4 = (struct s_1456d2f30_32 *)v3->vt->vf14__purecall(v3, a1, 272, 0);
    v2->f0x0_64 = (uint64_t)v4;
    v1->f0x0_64 = (uint64_t)v4;
    v4->f0x0_64 = 0;
    v4->f0x8_32 = 0;
    return;
}

void class_146632340::sub_1456d2f90(uint128_t a2, float a3, struct s_140008a30_3 *a4, uint32_t a5, uint64_t a6)
{
    struct s_1456d2f90_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v12;
    uint128_t v11;
    uint32_t v13, v14, v15, v18, v28, v29, v36, v39, v46, v47;
    uint64_t v16, v17, v19, v20, v22, v23, v24, v25, v26, v27, v30, v31, v33, v34, v35, v37, v38, v40,
        v41, v43, v44, v45, v48;
    void *v21, *v32, *v42;
    uint32_t local_9c;

    v1 = (struct s_1456d2f90_32 *)a6;
    v2 = a4->f0x0_f32;
    v3 = a4->f0x4_f32;
    v4 = 1.0f / as_f32(a5);
    v5 = v1->f0x4_f32;
    v6 = v1->f0xc_f32;
    v7 = v1->f0x10_f32;
    v8 = (as_f32((uint32_t)a2) - v2) * v4;
    v9 = v1->f0x0_f32;
    v10 = (v3 - a3) * v4;
    v11 = (uint128_t)as_u32(f32_fma(-v8, v9, v3));
    v12 = -v10;
    v13 = (uint32_t)this->sub_140721a60(f32_fma(v12, v9, v2), v11, (uint16_t)this->f0x18_32, 1);
    if (__builtin_expect(!!(v1->f0x36_8 != 1), 0)) {
        v14 = v13;
    } else {
        v14 = (uint32_t)this->sub_140721a60(f32_fma(v12, v6, a4->f0x0_f32), f32_fma(-v6, v8, a4->f0x4_f32), (uint16_t)this->f0x18_32, 0);
    }
    if (v1->f0x38_8 != 1) {
        v15 = v13;
    } else {
        v15 = (uint32_t)this->sub_140721a60(v5 * v10 + a4->f0x0_f32, insert128(a2, as_u32(v8 * v5 + a4->f0x4_f32), 0, 32), (uint16_t)this->f0x1c_32, 1);
    }
    if (v1->f0x37_8 != 1) {
        v16 = v15;
    } else {
        v16 = this->sub_140721a60(v7 * v10 + a4->f0x0_f32, v7 * v8 + a4->f0x4_f32, (uint16_t)this->f0x1c_32, 0);
    }
    if (__builtin_expect(!!(v1->f0x34_8 != 0 || v1->f0x35_8 == 1), 0)) {
        v17 = this->f0x98_64;
        v18 = this->f0xb8_32;
        v19 = this->f0xa0_64;
        v20 = v17 >> 4;
        if (v20 >= v19) {
            sub_140722570(((struct s_14071deb0_0 *)(((char *)((void *)this)) + 144)), v20);
            v17 = this->f0x98_64;
            v19 = this->f0xa0_64;
            v16 = (uint32_t)v16;
        }
        v21 = (void *)this->f0xb0_64;
        v22 = v17 + 1;
        v23 = v22 >> 4;
        v24 = *(uint64_u *)(((char *)(v21)) + (v20 << 3)) + (uint64_t)((uint32_t)v17 & 0xf) * 12;
        *(uint32_u *)v24 = v18;
        *(uint32_u *)(v24 + 4) = v15;
        *(uint32_u *)(v24 + 8) = v13;
        this->f0x98_64 = v22;
        v25 = this->f0xb8_64;
        if (v23 >= v19) {
            sub_140722570(((struct s_14071deb0_0 *)(((char *)((void *)this)) + 144)), v23);
            v21 = (void *)this->f0xb0_64;
            v22 = this->f0x98_64;
            v16 = (uint32_t)v16;
        }
        v26 = *(uint64_u *)(((char *)(v21)) + (v23 << 3)) + (uint64_t)((uint32_t)v22 & 0xf) * 12;
        *(uint64_u *)v26 = v25;
        *(uint32_u *)(v26 + 8) = v15;
        this->f0x98_64 = v22 + 1;
    }
    if (__builtin_expect(!!(v1->f0x36_8 == 1), 0)) {
        v27 = this->f0x98_64;
        v28 = this->f0xb8_32;
        v29 = this->f0xc0_32;
        v30 = this->f0xa0_64;
        v31 = v27 >> 4;
        if (__builtin_expect(!!(v31 >= v30), 1)) {
            local_9c = v16;
            sub_140722570(((struct s_14071deb0_0 *)(((char *)((void *)this)) + 144)), v31);
            v27 = this->f0x98_64;
            v30 = this->f0xa0_64;
            v16 = (uint32_t)v16;
        }
        v32 = (void *)this->f0xb0_64;
        v33 = v27 + 1;
        v34 = v33 >> 4;
        v35 = *(uint64_u *)(((char *)(v32)) + (v31 << 3)) + (uint64_t)((uint32_t)v27 & 0xf) * 12;
        *(uint32_u *)v35 = v29;
        *(uint32_u *)(v35 + 4) = v28;
        *(uint32_u *)(v35 + 8) = v13;
        this->f0x98_64 = v33;
        v36 = this->f0xc0_32;
        if (v34 >= v30) {
            sub_140722570(((struct s_14071deb0_0 *)(((char *)((void *)this)) + 144)), v34);
            v32 = (void *)this->f0xb0_64;
            v33 = this->f0x98_64;
            v16 = (uint32_t)v16;
        }
        v37 = *(uint64_u *)(((char *)(v32)) + (v34 << 3)) + (uint64_t)((uint32_t)v33 & 0xf) * 12;
        *(uint32_u *)v37 = v36;
        *(uint32_u *)(v37 + 4) = v13;
        *(uint32_u *)(v37 + 8) = v14;
        this->f0x98_64 = v33 + 1;
    }
    if (v1->f0x37_8 == 1) {
        v38 = this->f0x98_64;
        v39 = this->f0xbc_32;
        v40 = this->f0xa0_64;
        v41 = v38 >> 4;
        if (v41 >= v40) {
            sub_140722570(((struct s_14071deb0_0 *)(((char *)((void *)this)) + 144)), v41);
            v38 = this->f0x98_64;
            v16 = (uint32_t)v16;
            v40 = this->f0xa0_64;
        }
        v42 = (void *)this->f0xb0_64;
        v43 = v38 + 1;
        v44 = v43 >> 4;
        v45 = *(uint64_u *)(((char *)(v42)) + (v41 << 3)) + (uint64_t)((uint32_t)v38 & 0xf) * 12;
        *(uint32_u *)v45 = v39;
        *(uint32_u *)(v45 + 4) = v16;
        *(uint32_u *)(v45 + 8) = v15;
        this->f0x98_64 = v43;
        v47 = this->f0xc4_32;
        v46 = this->f0xbc_32;
        if (v44 >= v40) {
            sub_140722570(((struct s_14071deb0_0 *)(((char *)((void *)this)) + 144)), v44);
            v42 = (void *)this->f0xb0_64;
            v43 = this->f0x98_64;
            v16 = (uint32_t)v16;
        }
        v48 = *(uint64_u *)(((char *)(v42)) + (v44 << 3)) + (uint64_t)((uint32_t)v43 & 0xf) * 12;
        *(uint32_u *)v48 = v46;
        *(uint32_u *)(v48 + 4) = v47;
        *(uint32_u *)(v48 + 8) = v16;
        this->f0x98_64 = v43 + 1;
    }
    this->f0xb8_32 = v13;
    this->f0xc0_32 = v14;
    this->f0xbc_32 = v15;
    this->f0xc4_32 = v16;
    return;
}

struct s_1456d3400_16 *sub_1456d3400(struct s_1456d3400_0 *a1, struct s_1456d3400_1 *a2)
{
    struct s_1456d3400_16 *v1, *v5;
    uint32_t v2;
    struct class_14663bde0 *v3;
    uint64_t v4;
    uint32_t local_14;

    v1 = (struct s_1456d3400_16 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        a1->f0x18_64 = v1->f0x0_64;
    } else {
        v2 = a1->f0x10_32;
        if (__builtin_expect(!!(v2 > 126), 0)) {
            v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v4 = a1->f0x20_64;
            local_14 = 75;
            v1 = (struct s_1456d3400_16 *)v3->vt->vf14__purecall(v3, v4, 9152, &local_14);
            v1->f0x23b8_64 = 0;
            v5 = (struct s_1456d3400_16 *)a1->f0x8_64;
            *(ptr_u *)(v5 == NULL ? (uint64_t)a1 : (uint64_t)&v5->f0x23b8_64) = v1;
            a1->f0x8_64 = (uint64_t)v1;
            a1->f0x10_32 = 1;
        } else {
            a1->f0x10_32 = v2 + 1;
            v1 = (struct s_1456d3400_16 *)((uint64_t)v2 * 72 + a1->f0x8_64);
        }
    }
    v1->f0x10_64 = a2->f0x10_64;
    *(uint128_u *)v1 = *(uint128_u *)a2;
    v1->f0x18_32 = a2->f0x18_32;
    *(v256_u *)(((char *)((void *)v1)) + 32) = *(v256_u *)(((char *)((void *)a2)) + 32);
    v1->f0x40_32 = a2->f0x40_32;
    v1->f0x44_32 = a2->f0x44_32;
    return v1;
}

uint64_t sub_1456d34e0(void *a1)
{
    struct s_1456d34e0_32 *v1;
    uint64_t v2, v3, v4, v5;
    struct s_1456d34e0_33 *v6;
    struct class_14663bde0 *v7;

    v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x8_64;
    v3 = 16;
    v4 = 0;
    do {
        v5 = *(uint64_u *)a1 + v3;
        if (*(uint64_u *)v5 == -2) goto continue_b7;
        v6 = ((struct s_1400065c0_32 *)(*(ptr_u *)(v5 + 16)));
        if (v6 != NULL) {
            VCALL(&v6->f0x10_64, 2)(((char *)((void *)v6)) + 16);
        }
        *(uint64_u *)v5 = 0xfffffffffffffffe;
    continue_b7:
        v4 = v4 + 1;
        v3 = v3 + 24;
    } while (v4 <= v2);
    v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v1 = (struct s_1456d34e0_32 *)v7->vt->vf12__purecall(v7, *(uint64_u *)a1);
    *(uint64_u *)a1 = 0;
    return (uint64_t)v1;
}

void sub_1456d3560(struct s_1456d3560_0 *a1, struct s_1456d3560_1 *a2)
{
    uint32_t v1, v2, v3, v38, v42, v57;
    void *v4, *v10, *v11, *v59;
    uint64_t v5, v6, v7, v8, v9, v12, v13, v14, v15, v16, v18, v21, v24, v25, v27, v28, v29, v30, v31,
        v33, v34, v35, v36, v37, v39, v40, v41, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v58;
    uint128_t v17, v22, v23;
    uint8_t v19;
    struct s_14071df40_0 *v20;
    uint16_t v26, v32;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[12];

    v1 = a2->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v2 = a2->f0xc_32;
    }
    sub_1456d3b60(a1, v2);
    v3 = a2->f0x0_32;
    v4 = (void *)a1->f0x90_64;
    v5 = (uint64_t)v3 + 1;
    v6 = (uint64_t)v3 + 2;
    v7 = v5 >> 4;
    v8 = v6 >> 4;
    v9 = (uint64_t)(v3 >> 4) << 3;
    v10 = *(ptr_u *)(((char *)(v4)) + v9);
    local_78 = v7;
    v11 = *(ptr_u *)(((char *)(v4)) + (v7 << 3));
    local_80 = v8;
    v12 = (uint64_t)(v3 & 0xf) << 3;
    v13 = *(uint64_u *)(((char *)(v10)) + v12);
    v14 = a1->f0x320_64;
    v15 = a1->f0x328_64;
    v16 = (uint64_t)((uint32_t)v5 & 0xf) << 3;
    v17 = *(uint64_u *)(((char *)(v11)) + v16);
    v18 = (uint64_t)((uint32_t)v6 & 0xf) << 3;
    v19 = a1->f0x23_8;
    v20 = ((struct s_14071deb0_0 *)(((char *)((void *)a1)) + 792));
    v21 = v14 >> 4;
    v22 = v_fsub32x4(v17, (uint128_t)v13);
    v23 = v_fmul32x4(v_shuffle32x4(v22, v22, 1, 0, 6, 7), v_fsub32x4((uint128_t)*(uint64_u *)(*(uint64_u *)(((char *)(v4)) + (v8 << 3)) + v18), v17));
    if (__builtin_expect(!!(as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) > 1e-5f), 0)) {
        v24 = (uint64_t)v3 + 3;
        local_8c = v19;
        local_88 = (uint64_t)v20;
        v25 = *(uint64_u *)(*(uint64_u *)(((char *)(v4)) + (v24 >> 4 << 3)) + ((uint64_t)((uint32_t)v24 & 0xf) << 3));
        if (__builtin_expect(!!(v21 >= v15), 1)) {
            sub_14071df40(((struct s_14071deb0_0 *)(local_88)), v21);
            v14 = a1->f0x320_64;
        }
        v26 = local_8c;
        v27 = *(uint64_u *)(a1->f0x338_64 + (v21 << 3)) + (uint64_t)((uint32_t)v14 & 0xf) * 20;
        *(uint64_u *)v27 = v25;
        *(uint32_u *)(v27 + 8) = 0xffffffff;
        *(uint16_u *)(v27 + 12) = v2;
        *(uint16_u *)(v27 + 14) = v2;
        *(uint16_u *)(v27 + 16) = 10;
        *(uint16_u *)(v27 + 18) = v26;
        v28 = local_80;
        v29 = a1->f0x320_64 + 1;
        a1->f0x320_64 = v29;
        v30 = v29 >> 4;
        v31 = *(uint64_u *)(*(uint64_u *)(a1->f0x90_64 + (v28 << 3)) + v18);
        if (__builtin_expect(!!(v30 >= a1->f0x328_64), 0)) {
            sub_14071df40(((struct s_14071deb0_0 *)(local_88)), v30);
            v29 = a1->f0x320_64;
        }
        v32 = local_8c;
        v33 = *(uint64_u *)(a1->f0x338_64 + (v30 << 3)) + (uint64_t)((uint32_t)v29 & 0xf) * 20;
        *(uint64_u *)v33 = v31;
        *(uint32_u *)(v33 + 8) = 0xffffffff;
        *(uint16_u *)(v33 + 12) = v2;
        *(uint16_u *)(v33 + 14) = v2;
        *(uint16_u *)(v33 + 16) = 10;
        *(uint16_u *)(v33 + 18) = v32;
        v34 = local_78;
        v35 = a1->f0x320_64 + 1;
        a1->f0x320_64 = v35;
        v36 = v35 >> 4;
        v37 = *(uint64_u *)(*(uint64_u *)(a1->f0x90_64 + (v34 << 3)) + v16);
        if (__builtin_expect(!!(v36 >= a1->f0x328_64), 0)) {
            sub_14071df40(((struct s_14071deb0_0 *)(local_88)), v36);
            v35 = a1->f0x320_64;
        }
        v38 = local_8c;
        v20 = (struct s_14071df40_0 *)local_88;
        v39 = *(uint64_u *)(a1->f0x338_64 + (v36 << 3)) + (uint64_t)((uint32_t)v35 & 0xf) * 20;
        *(uint64_u *)v39 = v37;
        *(uint32_u *)(v39 + 8) = 0xffffffff;
        *(uint16_u *)(v39 + 12) = v2;
        *(uint16_u *)(v39 + 14) = v2;
        *(uint16_u *)(v39 + 16) = 10;
        *(uint16_u *)(v39 + 18) = v38;
        v40 = a1->f0x320_64 + 1;
        a1->f0x320_64 = v40;
        v41 = v40 >> 4;
        v42 = v38;
        v43 = *(uint64_u *)(*(uint64_u *)(a1->f0x90_64 + v9) + v12);
    } else {
        if (v21 >= v15) {
            local_8c = v19;
            local_88 = (uint64_t)v20;
            sub_14071df40(v20, v21);
            v14 = a1->f0x320_64;
            v42 = local_8c;
            v20 = (struct s_14071df40_0 *)local_88;
        } else {
            v42 = v19;
        }
        v44 = local_78;
        v45 = *(uint64_u *)(a1->f0x338_64 + (v21 << 3)) + (uint64_t)((uint32_t)v14 & 0xf) * 20;
        *(uint64_u *)v45 = v13;
        *(uint32_u *)(v45 + 8) = 0xffffffff;
        *(uint16_u *)(v45 + 12) = v2;
        *(uint16_u *)(v45 + 14) = v2;
        *(uint16_u *)(v45 + 16) = 10;
        *(uint16_u *)(v45 + 18) = v42;
        v46 = a1->f0x320_64 + 1;
        a1->f0x320_64 = v46;
        v47 = v46 >> 4;
        v48 = *(uint64_u *)(*(uint64_u *)(a1->f0x90_64 + (v44 << 3)) + v16);
        if (__builtin_expect(!!(v47 >= a1->f0x328_64), 1)) {
            sub_14071df40(v20, v47);
            v46 = a1->f0x320_64;
            v42 = v42;
        }
        v49 = local_80;
        v50 = *(uint64_u *)(a1->f0x338_64 + (v47 << 3)) + (uint64_t)((uint32_t)v46 & 0xf) * 20;
        *(uint64_u *)v50 = v48;
        *(uint32_u *)(v50 + 8) = 0xffffffff;
        *(uint16_u *)(v50 + 12) = v2;
        *(uint16_u *)(v50 + 14) = v2;
        *(uint16_u *)(v50 + 16) = 10;
        *(uint16_u *)(v50 + 18) = v42;
        v51 = a1->f0x320_64 + 1;
        a1->f0x320_64 = v51;
        v52 = v51 >> 4;
        v53 = *(uint64_u *)(*(uint64_u *)(a1->f0x90_64 + (v49 << 3)) + v18);
        if (v52 >= a1->f0x328_64) {
            sub_14071df40(v20, v52);
            v51 = a1->f0x320_64;
            v42 = v42;
        }
        v54 = (uint64_t)v3 + 3;
        v55 = *(uint64_u *)(a1->f0x338_64 + (v52 << 3)) + (uint64_t)((uint32_t)v51 & 0xf) * 20;
        *(uint64_u *)v55 = v53;
        *(uint32_u *)(v55 + 8) = 0xffffffff;
        *(uint16_u *)(v55 + 12) = v2;
        *(uint16_u *)(v55 + 14) = v2;
        *(uint16_u *)(v55 + 16) = 10;
        *(uint16_u *)(v55 + 18) = v42;
        v40 = a1->f0x320_64 + 1;
        a1->f0x320_64 = v40;
        v41 = v40 >> 4;
        v43 = *(uint64_u *)(*(uint64_u *)(a1->f0x90_64 + (v54 >> 4 << 3)) + ((uint64_t)((uint32_t)v54 & 0xf) << 3));
    }
    if (__builtin_expect(!!(v41 >= a1->f0x328_64), 0)) {
        sub_14071df40(v20, v41);
        v40 = a1->f0x320_64;
        v42 = v42;
    }
    v56 = *(uint64_u *)(a1->f0x338_64 + (v41 << 3)) + (uint64_t)((uint32_t)v40 & 0xf) * 20;
    *(uint64_u *)v56 = v43;
    *(uint32_u *)(v56 + 8) = 0xffffffff;
    *(uint16_u *)(v56 + 12) = v2;
    *(uint16_u *)(v56 + 14) = v2;
    *(uint16_u *)(v56 + 16) = 10;
    *(uint16_u *)(v56 + 18) = v42;
    a1->f0x320_64 = a1->f0x320_64 + 1;
    v57 = a1->f0x3a4_32;
    v58 = v57 & 0xf;
    *(uint32_u *)(*(uint64_u *)(a1->f0x378_64 + ((uint64_t)(v57 >> 4) << 3)) + (v58 * 9 + v58 * 18 + v58) + 24) = 4;
    *(uint32_u *)local_70 = (uint32_t)sub_1453a4360(a1, v57, 1, v2, 10);
    *(uint32_u *)&local_70[4] = (uint32_t)sub_1453a4360(a1, a1->f0x3a4_32, 2, v2, 10);
    *(uint32_u *)&local_70[8] = (uint32_t)sub_1453a4360(a1, a1->f0x3a4_32, 0, v2, 10);
    v59 = ((char *)((void *)a1)) + 896;
    sub_140724940(((struct s_140724940_0 *)(v59)), a1->f0x3a4_32, ((struct s_140001830_35 *)(local_70)));
    *(uint32_u *)local_70 = (uint32_t)sub_1453a4360(a1, a1->f0x3a4_32, 0, v2, 10);
    *(uint32_u *)&local_70[4] = (uint32_t)sub_1453a4360(a1, a1->f0x3a4_32, 2, v2, 10);
    *(uint32_u *)&local_70[8] = (uint32_t)sub_1453a4360(a1, a1->f0x3a4_32, 3, v2, 10);
    sub_140724940(((struct s_140724940_0 *)(v59)), a1->f0x3a4_32, ((struct s_140001830_35 *)(local_70)));
    return;
}

void sub_1456d3b60(struct s_1456d3b60_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v8, v9, v10, v11, v12, v13, v14, v15, v17;
    uint8_t v2, v6;
    void *v3, *v7, *v16;
    uint32_t v4;

    v1 = a1->f0x360_64;
    v2 = a1->f0x23_8;
    v3 = ((char *)((void *)a1)) + 856;
    v4 = v2 == 0 ? a2 : 0;
    v5 = v1 >> 4;
    if (v5 < a1->f0x368_64) {
        v6 = v2;
    } else {
        sub_1456d3cb0(((struct s_14071deb0_0 *)(v3)), v5);
        v1 = a1->f0x360_64;
        v6 = a1->f0x23_8;
    }
    v7 = (void *)a1->f0x378_64;
    v9 = (uint32_t)v1 & 0xf;
    v8 = v1 + 1;
    v10 = *(uint64_u *)(((char *)(v7)) + (v5 << 3)) + (v9 * 9 + v9 * 18 + v9);
    *(uint32_u *)v10 = 0;
    *(uint32_u *)(v10 + 4) = v4;
    *(uint32_u *)(v10 + 8) = v4;
    *(uint64_u *)(v10 + 12) = 8;
    *(uint64_u *)(((char *)((void *)(v10 + 12))) + 8) = 0;
    a1->f0x360_64 = v8;
    if (__builtin_expect(!!((v6 & 1) != 0), 0)) {
        v11 = v8 >> 4;
        if (v11 < a1->f0x368_64) {
            v12 = v8;
        } else {
            sub_1456d3cb0(((struct s_14071deb0_0 *)(v3)), v11);
            v7 = (void *)a1->f0x378_64;
            v12 = a1->f0x360_64;
            v6 = a1->f0x23_8;
        }
        v14 = (uint32_t)v12 & 0xf;
        v13 = v12 + 1;
        v15 = *(uint64_u *)(((char *)(v7)) + (v11 << 3)) + (v14 * 9 + v14 * 18 + v14);
        *(uint32_u *)v15 = v8;
        *(uint32_u *)(v15 + 4) = a2;
        *(uint32_u *)(v15 + 8) = a2;
        *(uint64_u *)(v15 + 12) = 0x800000008008;
        *(uint64_u *)(((char *)((void *)(v15 + 12))) + 8) = 0;
        a1->f0x360_64 = v13;
        v8 = v13;
    }
    a1->f0x3a4_32 = v6;
    if (v8 != 0) {
        v16 = ((char *)((void *)a1)) + 896;
        v17 = 0;
        do {
            sub_1456d3d40(((struct s_140724940_0 *)(v16)));
            v17 = v17 + 1;
        } while (v17 < a1->f0x360_64);
    }
    return;
}

void sub_1456d3cb0(struct s_1456d3cb0_0 *a1, uint64_t a2)
{
    uint64_t v1, v4;
    struct s_1453a36d0_0 *v2;
    void *v3;

    v1 = a1->f0x18_64;
    if (__builtin_expect(!!(v1 <= a2), 0)) {
        v2 = (struct s_1453a36d0_0 *)a1->f0x0_64;
        if (a1->f0x20_64 != 0) {
            v3 = (void *)sub_1453a36d0(v2, v1 << 4);
            memcpy(v3, ((void *)(a1->f0x20_64)), a1->f0x10_64 << 3);
            a1->f0x20_64 = (uint64_t)v3;
            a1->f0x18_64 = a1->f0x18_64 << 1;
        } else {
            a1->f0x18_64 = 4;
            a1->f0x20_64 = ((uint64_t)(sub_1453a36d0(v2, 32)));
        }
    }
    v4 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x0_64)), 448)));
    *(uint64_u *)(a1->f0x20_64 + (a2 << 3)) = v4;
    a1->f0x10_64 = a1->f0x10_64 + 1;
    return;
}

void sub_1456d3d40(struct s_1456d3d40_0 *a1)
{
    uint64_t v1, v2;
    void *v3;
    struct s_1453a36d0_0 *v4;

    v1 = a1->f0x10_64;
    v2 = a1->f0x18_64;
    if (__builtin_expect(!!(v1 < v2), 0)) {
        v3 = (void *)a1->f0x8_64;
    } else {
        v4 = (struct s_1453a36d0_0 *)a1->f0x0_64;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v3 = (void *)sub_1453a36d0(v4, v2 << 6);
            memcpy(v3, ((void *)(a1->f0x8_64)), a1->f0x10_64 << 5);
            a1->f0x8_64 = (uint64_t)v3;
            a1->f0x18_64 = a1->f0x18_64 << 1;
        } else {
            a1->f0x18_64 = 16;
            v3 = (void *)sub_1453a36d0(v4, 512);
            a1->f0x8_64 = (uint64_t)v3;
        }
    }
    *(v256_u *)(((char *)(v3)) + (a1->f0x10_64 << 5)) = v256(0, 0, 0, 0);
    a1->f0x10_64 = a1->f0x10_64 + 1;
    return;
}

void sub_1456d3dd0(struct s_1456d3dd0_0 *a1, struct s_1456d3dd0_1 *a2)
{
    uint32_t v1, v2, v3, v28;
    void *v4, *v9;
    uint8_t v5;
    uint64_t v6, v7, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29;
    uint128_t v8, v10, v11;
    bool v12;
    uint8_t local_70[12];

    v1 = a2->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v2 = a2->f0xc_32;
    }
    sub_1456d3b60(a1, v2);
    v4 = (void *)a1->f0x90_64;
    v3 = a2->f0x0_32;
    v5 = a1->f0x23_8;
    v6 = (uint64_t)v3 + 2;
    v7 = (uint64_t)v3 + 1;
    v8 = *(uint64_u *)(*(uint64_u *)(((char *)(v4)) + (v7 >> 4 << 3)) + ((uint64_t)((uint32_t)v7 & 0xf) << 3));
    v9 = ((char *)((void *)a1)) + 792;
    v10 = v_fsub32x4(v8, (uint128_t)*(uint64_u *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)(v3 >> 4) << 3)) + ((uint64_t)(v3 & 0xf) << 3)));
    v11 = v_fmul32x4(v_shuffle32x4(v10, v10, 1, 0, 6, 7), v_fsub32x4((uint128_t)*(uint64_u *)(*(uint64_u *)(((char *)(v4)) + (v6 >> 4 << 3)) + ((uint64_t)((uint32_t)v6 & 0xf) << 3)), v8));
    v12 = !(as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 1e-5f);
    v13 = v12 ? (uint64_t)v3 : v6;
    v14 = *(uint64_u *)(*(uint64_u *)(((char *)(v4)) + (v13 >> 4 << 3)) + ((uint64_t)((uint32_t)v13 & 0xf) << 3));
    v15 = a1->f0x320_64;
    v16 = v15 >> 4;
    if (v16 >= a1->f0x328_64) {
        sub_14071df40(((struct s_14071deb0_0 *)(v9)), v16);
        v15 = a1->f0x320_64;
    }
    v17 = v13 + ((uint64_t)v12 << 1) - 1;
    v18 = *(uint64_u *)(a1->f0x338_64 + (v16 << 3)) + (uint64_t)((uint32_t)v15 & 0xf) * 20;
    *(uint64_u *)v18 = v14;
    *(uint32_u *)(v18 + 8) = 0xffffffff;
    *(uint16_u *)(v18 + 12) = v2;
    *(uint16_u *)(v18 + 14) = v2;
    *(uint16_u *)(v18 + 16) = 10;
    *(uint16_u *)(v18 + 18) = v5;
    v19 = a1->f0x320_64 + 1;
    a1->f0x320_64 = v19;
    v20 = v19 >> 4;
    v21 = *(uint64_u *)(*(uint64_u *)(a1->f0x90_64 + (v17 >> 4 << 3)) + ((uint64_t)((uint32_t)v17 & 0xf) << 3));
    if (v20 >= a1->f0x328_64) {
        sub_14071df40(((struct s_14071deb0_0 *)(v9)), v20);
        v19 = a1->f0x320_64;
    }
    v22 = v13 + ((uint64_t)v12 << 2) - 2;
    v23 = *(uint64_u *)(a1->f0x338_64 + (v20 << 3)) + (uint64_t)((uint32_t)v19 & 0xf) * 20;
    *(uint64_u *)v23 = v21;
    *(uint32_u *)(v23 + 8) = 0xffffffff;
    *(uint16_u *)(v23 + 12) = v2;
    *(uint16_u *)(v23 + 14) = v2;
    *(uint16_u *)(v23 + 16) = 10;
    *(uint16_u *)(v23 + 18) = v5;
    v24 = a1->f0x320_64 + 1;
    a1->f0x320_64 = v24;
    v25 = v24 >> 4;
    v26 = *(uint64_u *)(*(uint64_u *)(a1->f0x90_64 + (v22 >> 4 << 3)) + ((uint64_t)((uint32_t)v22 & 0xf) << 3));
    if (v25 >= a1->f0x328_64) {
        sub_14071df40(((struct s_14071deb0_0 *)(v9)), v25);
        v24 = a1->f0x320_64;
    }
    v27 = *(uint64_u *)(a1->f0x338_64 + (v25 << 3)) + (uint64_t)((uint32_t)v24 & 0xf) * 20;
    *(uint64_u *)v27 = v26;
    *(uint32_u *)(v27 + 8) = 0xffffffff;
    *(uint16_u *)(v27 + 12) = v2;
    *(uint16_u *)(v27 + 14) = v2;
    *(uint16_u *)(v27 + 16) = 10;
    *(uint16_u *)(v27 + 18) = v5;
    a1->f0x320_64 = a1->f0x320_64 + 1;
    v28 = a1->f0x3a4_32;
    v29 = v28 & 0xf;
    *(uint32_u *)(*(uint64_u *)(a1->f0x378_64 + ((uint64_t)(v28 >> 4) << 3)) + (v29 * 9 + v29 * 18 + v29) + 24) = 3;
    *(uint32_u *)local_70 = (uint32_t)sub_1453a4360(a1, v28, 0, v2, 10);
    *(uint32_u *)&local_70[4] = (uint32_t)sub_1453a4360(a1, a1->f0x3a4_32, 1, v2, 10);
    *(uint32_u *)&local_70[8] = (uint32_t)sub_1453a4360(a1, a1->f0x3a4_32, 2, v2, 10);
    sub_140724940(((struct s_140724940_0 *)(((char *)((void *)a1)) + 896)), a1->f0x3a4_32, ((struct s_140001830_35 *)(local_70)));
    return;
}
