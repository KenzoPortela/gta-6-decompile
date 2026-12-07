#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1404177a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140055560.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/vfx/vfx_140177340.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/vfx/vfx_1404176f0.h"
#include "americas/src/sub_story/game/stats/stats_144dd3120.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/network/network_14502b7d0.h"
#include "americas/src/sub_story/game/vfx/vfx_145258f70.h"

struct s_1404177a0_1 *class_1461d94a0__vf47(struct class_1461d94a0 *self, struct s_1404177a0_1 *a2)
{
    struct s_1404177a0_33 *v1;
    struct s_1404177a0_32 *v2;
    struct s_140417830_1 *v3;

    if (self->f0x2a4_32 != 0) {
        v1 = (struct s_1404177a0_33 *)self->f0x2a8_64;
        a2->f0x10_64 = v1->f0x10_64;
        *(uint128_u *)a2 = *(uint128_u *)v1;
    } else {
        sub_14502d170(a2);
    }
    if (__builtin_expect(!!(a2->f0x0_64 != 0), 0)) {
        return a2;
    }
    v2 = (struct s_1404177a0_32 *)self->f0x3e8_64;
    if (v2 != NULL) {
        v3 = (struct s_140417830_1 *)sub_140417850(v2->f0x9c_32);
        if (v3 != NULL) {
            if ((uint8_t)class_1461d94a0__vf24((struct class_1461d94a0 *)__noarg, v3) != 0) {
                a2->f0x0_64 = (uint64_t)v3;
                a2->f0xc_32 = self->f0x1b8_32;
                a2->f0x10_32 = 1;
            }
        }
    }
    return a2;
}

int8_t class_1461d94a0__vf24(uint64_t a1, struct s_140417830_1 *a2)
{
    if (a2 != NULL) {
        if ((a2->f0x4_8 & 0xc) != 0) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_140417850(uint32_t a1)
{
    void *v1;
    struct s_140417850_32 *v2;
    struct s_140417850_34 *v3;
    uint32_t v4;
    struct s_144dd3550_0 *v5;
    uint32_t local_1c;

    v1 = (void *)sub_144dd3120(a1);
    if (v1 != NULL) {
        v2 = (struct s_140417850_32 *)sub_144dd9c70(VCALL(v1, 44)(v1), 0x172feb5a);
        if (v2 != NULL) {
            v3 = *(ptr_u *)(v2->f0x48_64 + 16);
            if (v3 != NULL) {
                v4 = v3->f0x10_32;
                v5 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(v4, &local_1c);
                return sub_144dd3550(v5, local_1c, 289);
            }
        }
    }
    return 0;
}

struct s_1404178d0_1 *class_1461d9dc0__vf48(struct class_1461d9dc0 *self, struct s_1404178d0_1 *a2)
{
    struct s_1404178d0_32 *v1;
    int32_t v2, v3, v4, v6;
    uint32_t v5, v8;
    bool v7;

    if (__builtin_expect(!!(self->f0x2b4_32 != 0), 0)) {
        v1 = (struct s_1404178d0_32 *)self->f0x2b8_64;
        a2->f0x10_32 = v1->f0x10_32;
        *(uint128_u *)a2 = *(uint128_u *)v1;
    } else {
        sub_14502d540(a2);
    }
    v2 = self->f0x43c_32;
    v3 = a2->f0xc_32;
    if (__builtin_expect(!!(v2 <= v3), 1)) {
        if (__builtin_expect(!!(v2 != v3), 1)) {
            v4 = v3;
            goto L_b4;
        }
        v5 = self->f0x434_32;
        if (v5 == -1 || v5 <= a2->f0x4_32) {
            v4 = v2;
            goto L_b4;
        }
    }
    *(uint128_u *)a2 = *(uint128_u *)((void *)self + 1072);
    a2->f0x10_32 = self->f0x440_32;
    v4 = a2->f0xc_32;
L_b4:
    v6 = self->f0x504_32;
    v7 = v6 == v4;
    if (__builtin_expect(!!(v6 <= v4), 1)) {
        if (!v7) goto L_b6;
        v8 = self->f0x4fc_32;
        if (v8 == -1 || v8 <= a2->f0x4_32) goto L_b6;
    }
    a2->f0x10_32 = self->f0x508_32;
    *(uint128_u *)a2 = *(uint128_u *)((void *)self + 1272);
L_b6:
    if (__builtin_expect(!!(a2->f0x0_32 == 0), 0)) {
        a2->f0x0_32 = 1;
        a2->f0x8_32 = self->f0x1b8_32;
        a2->f0xc_32 = 1;
    }
    return a2;
}

struct s_1404179a0_1 *class_1461d9dc0__vf50(struct class_1461d9dc0 *self, struct s_1404179a0_1 *a2)
{
    struct s_1404179a0_33 *v1;
    struct s_1404179a0_32 *v2;
    int32_t v3;
    uint8_t local_48[20];
    uint8_t local_30[24];

    if (self->f0x2d4_32 != 0) {
        v1 = (struct s_1404179a0_33 *)self->f0x2d8_64;
        a2->f0x10_64 = v1->f0x10_64;
        *(uint128_u *)a2 = *(uint128_u *)v1;
    } else {
        sub_14502ca00(a2);
    }
    sub_14502ca20(a2, (void *)self + 1092);
    class_1461d9dc0__vf47(self, local_48);
    v2 = *(ptr_u *)local_48;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x24_32;
        if (v3 >= 0) {
            sub_140177340(local_30, (float)v3 * 0.01f, *(uint32_u *)&local_48[12], *(uint32_u *)&local_48[16]);
            sub_14502ca20(a2, local_30);
        }
    }
    sub_14502ca20(a2, (void *)self + 1292);
    if (0.0f > a2->f0x0_f32) {
        a2->f0x0_32 = *(uint32_u *)(g_1475a0c68 + ((uint64_t)*(uint8_t *)&g_1475a0c74 << 2));
        a2->f0x8_32 = self->f0x1b8_32;
        a2->f0xc_32 = 0;
    }
    return a2;
}

struct s_140417a90_1 *class_1461d94a0__vf50(struct class_1461d94a0 *self, struct s_140417a90_1 *a2)
{
    struct s_140417a90_34 *v1;
    struct s_140417a90_32 *v2;
    int32_t v3;
    float v4;
    uint128_t v5;
    struct s_140417a90_33 *v6;
    uint8_t local_58[20];
    uint8_t local_40[24];

    if (__builtin_expect(!!(self->f0x2d4_32 != 0), 0)) {
        v1 = (struct s_140417a90_34 *)self->f0x2d8_64;
        a2->f0x10_64 = v1->f0x10_64;
        *(uint128_u *)a2 = *(uint128_u *)v1;
    } else {
        sub_14502ca00(a2);
    }
    class_1461d94a0__vf47(self, local_58);
    v2 = *(ptr_u *)local_58;
    if (v2 != NULL) {
        v3 = v2->f0x24_32;
        if (__builtin_expect(!!(v3 > -1), 0)) {
            sub_140177340(local_40, (float)v3 * 0.01f, *(uint32_u *)&local_58[12], *(uint32_u *)&local_58[16]);
            sub_14502ca20(a2, local_40);
        }
    }
    v4 = a2->f0x0_f32;
    if (!(0.0f > v4)) {
        v5 = (uint128_t)as_u32(v4);
    } else {
        v6 = (struct s_140417a90_33 *)self->f0x3e8_64;
        if (v6 == NULL) {
            v5 = (uint128_t)as_u32(v4);
        } else {
            ((void (*)(FD_ANYARGS))sub_140417bc0)(v6->f0x9c_32,   &v5);
            if (__builtin_expect(!!(!(as_f32((uint32_t)v5) >= 0.0f)), 1)) {
                v5 = a2->f0x0_32;
            } else {
                a2->f0x0_32 = v5;
                a2->f0x8_32 = self->f0x1b8_32;
                a2->f0xc_32 = 1;
            }
        }
    }
    if (0.0f > as_f32((uint32_t)v5)) {
        a2->f0x0_32 = *(uint32_u *)(g_1475a0c68 + ((uint64_t)*(uint8_t *)&g_1475a0c74 << 2));
        a2->f0x8_32 = self->f0x1b8_32;
        a2->f0xc_32 = 0;
    }
    return a2;
}

void sub_140417bc0(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_144dd3120(a1);
    if (v1 != NULL) {
        (void)(sub_144dd9c70(VCALL(v1, 44)(v1), 0x172feb5a) == 0);
    }
    return;
}
