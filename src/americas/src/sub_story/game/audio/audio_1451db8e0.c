#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451db8e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_140320ed0.h"
#include "americas/src/sub_story/game/audio/audio_140320ef0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144fa7490.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/control/control_14548bea0.h"

uint64_t sub_1451db8e0(struct s_1451db8e0_0 *a1, uint32_t a2, float a3, struct s_1451dba70_2 *a4, uint64_t a5)
{
    int32_t v1;
    struct s_1451db8e0_32 *v2;
    struct s_1451dba70_3 *v3;
    uint64_t v4;
    struct s_1451db8e0_33 *v5;
    uint128_t v6;
    uint32_t local_2c;

    local_2c = as_u32(a3);
    v1 = as_u32(a3) & 0x7fffffff;
    if (v1 > 2139095039) {
        return (uint32_t)v1;
    }
    v2 = (struct s_1451db8e0_32 *)sub_1451db9f0(a1->f0xc_32, a1->f0x10_64, a2);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1451dba70_3 *)a5;
    v4 = *(uint64_u *)(a1->f0x0_64 + 48);
    if (__builtin_expect(!!(v4 != (uint64_t)sub_1451dba20), 0)) {
        if (v4 != (uint64_t)class_1465c7450__vf6) {
            ((fn_t)v4)(a1, v2, a2, &local_2c, a4, v3);
        } else {
            class_1465c7450__vf6((struct class_1465c7450 *)a1, v2, a2, &local_2c, __noarg, v3);
        }
    } else {
        sub_1451dba20(32, v2, (uint8_t)a2, &local_2c);
    }
    sub_1451dba70(v2, &local_2c, a4, v3);
    v5 = (struct s_1451db8e0_33 *)v2->f0x28_64;
    v6 = local_2c;
    if (v5->f0x8_8 != 0) {
        v6 = v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    }
    if (__builtin_expect(!!(v2->f0x8_8 != 1), 0)) {
        v2 = (struct s_1451db8e0_32 *)sub_140320ed0(v2, v6);
    } else {
        v2->f0x0_32 = v6;
        v2 = (struct s_1451db8e0_32 *)v5;
    }
    return (uint64_t)v2;
}

void *sub_1451db9f0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    if (a1 == 0) {
        return NULL;
    }
    v1 = (uint64_t)a1 * 56;
    for (;;) {
        if (*(uint32_u *)a2 == a3) {
            v2 = a2 + 8;
            break;
        }
        if (v1 == 56) {
            v2 = NULL;
            break;
        }
        a2 = a2 + 56;
        v1 = v1 - 56;
    }
    return v2;
}

int8_t sub_1451dba20(uint64_t a1, struct s_1451dba20_1 *a2, uint64_t a3, void *a4)
{
    struct s_1451dba20_33 *v1;
    float v2;

    v1 = *(ptr_u *)(a2->f0x28_64 + 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x0_f32;
        if (v2 != 0.0f) {
            *(uint32_u *)a4 = (uint32_t)sub_1451dbb80(a2, *(uint32_u *)a4, v2, v1->f0x4_8);
            return 1;
        }
    }
    return 0;
}

void sub_1451dba70(struct s_1451dba70_0 *a1, void *a2, struct s_1451dba70_2 *a3, struct s_1451dba70_3 *a4)
{
    struct s_1451dba70_33 *v1, *v3;
    bool v2;
    uint8_t v4;
    uint64_t v5;
    struct s_1451dba70_34 *v6;
    float v7, v8;
    uint128_t v9;

    v1 = *(ptr_u *)(a1->f0x28_64 + 32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (v1->f0x0_8 == 0 && v1->f0x1_8 != 1) {
        return;
    }
    if ((uint8_t)sub_145073ad0(1, 1, 0) == 0) {
        if ((uint8_t)sub_144fa7490() == 0) {
            return;
        }
    }
    v2 = a4 == NULL;
    if (!v2) {
        if (sub_14548bea0(a4->f0x9c_32) == 0) {
            return;
        }
    }
    v3 = *(ptr_u *)(a1->f0x28_64 + 32);
    if (v3->f0x0_8 != 1) {
        v4 = 0;
    } else {
        v4 = (uint8_t)sub_144da28f0(a3->f0x9c_32);
    }
    if (v2 || v3->f0x1_8 == 0) {
        v5 = 0;
    } else {
        v6 = (struct s_1451dba70_34 *)sub_144eb3750(a4->f0x9c_32);
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v5 = sub_144da28f0(v6->f0x9c_32);
        }
    }
    if ((v4 | (uint8_t)v5) == 1) {
        v7 = v3->f0x4_f32;
        v8 = *(float_u *)a2;
        v9 = (uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint32_u *)a2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < as_f32((uint32_t)v9)), v9, (uint128_t)as_u32(f32_min_x86(v7, v8)));
    }
    return;
}

uint128_t sub_1451dbb80(struct s_1451dbb80_0 *a1, uint128_t a2, float a3, uint8_t a4)
{
    bool v1;
    float v2, v3;

    v1 = !(a3 > 1e-6f);
    if (__builtin_expect(!!(!v1 && a4 == 0), 1)) {
        a1->f0x4_32 = a2;
        v2 = as_f32((uint32_t)a2) / a3;
        return v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v2 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32));
    }
    if (!v1) {
        a1->f0x4_32 = a2;
        v3 = as_f32((uint32_t)a2) / a3;
        a2 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v3 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32));
        if (a4 != 0) {
            return insert128(0x3f000000, as_u32(f32_fma(as_f32((uint32_t)a2), 0.5f, 0.5f)), 0, 32);
        }
    }
    return a2;
}

int8_t class_1465c7450__vf6(struct class_1465c7450 *self, struct s_1451dba20_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_1451dbc10_32 *v1;
    uint64_t v2, v3;
    uint32_t local_48;

    v1 = (struct s_1451dbc10_32 *)a6;
    if (__builtin_expect(!!(v1 == NULL || (uint32_t)a3 != 0x99318b30), 0)) {
        v2 = sub_1451dba20(__noarg, a2, a3, a4);
        return v2;
    }
    if (__builtin_expect(!!(*(uint8_t *)(self->f0x20_64 + 128) != 0), 0)) {
        sub_144e72fd0(&local_48);
        v3 = sub_145123910(v1->f0x20_64, &local_48);
        if ((uint8_t)v3 != 0) {
            *(uint32_u *)a4 = (uint32_t)sub_1451dbb80(a2, *(uint32_u *)a4, local_48, 0);
            return (v3 & 0xffffffffffffff00) | 1;
        }
        a3 = __clobbered_r8;
    }
    v2 = sub_1451dba20(__noarg, a2, a3, a4);
    return v2;
}
