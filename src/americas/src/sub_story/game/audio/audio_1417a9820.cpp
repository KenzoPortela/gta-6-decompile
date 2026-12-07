#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1417a9820.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_143c63f70.h"
#include "americas/src/sub_story/game/task/ai_143c641e0.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"

int32_t class_146538870::vf3(uint32_t a2, uint32_t a3)
{
    uint128_t xmm1;
    uint32_t v1;

    if ((int32_t)a2 < 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2 > 5), 0)) {
        v1 = 1;
    } else {
        switch ((uint64_t)a2) {
        case 0:
            if (a3 != 1) {
                v1 = 0;
            } else {
                sub_1417a99b0(this);
                v1 = 0;
            }
            break;
        case 1:
            if (a3 != 1) {
                v1 = 0;
            } else {
                sub_1417a98f0(this);
                v1 = 0;
            }
            break;
        case 2:
            if (a3 != 1) {
                v1 = 0;
            } else {
                sub_1417a9940(this);
                v1 = 0;
            }
            break;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                sub_143c64160(this);
                v1 = 0;
            } else if (a3 != 1) {
                v1 = 0;
            } else {
                sub_143c63f70(this, xmm1);
                v1 = 0;
            }
            break;
        case 4:
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_143c64170(this);
                v1 = 0;
            } else if (a3 != 0) {
                v1 = 0;
            } else {
                sub_1417a98d0(this);
                v1 = 0;
            }
            break;
        case 5:
            if (__builtin_expect(!!(a3 != 1), 0)) {
                if (a3 != 0) {
                    v1 = 0;
                } else {
                    sub_1417a98d0(this);
                    v1 = 0;
                }
            } else {
                sub_1417a98e0(this);
                v1 = 0;
            }
            break;
        default:
            __unreachable();
        }
    }
    return v1;
}

void sub_1417a98d0(struct class_146538870 *a1)
{
    a1->f0x74_8 = 0;
    return;
}

void sub_1417a98e0(struct class_146538870 *a1)
{
    if (__builtin_expect(!!(a1->f0x75_8 == 1), 0)) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
    }
    return;
}

void sub_1417a98f0(struct class_146538870 *a1)
{
    int32_t v1, v2;

    if (a1->f0x75_8 != 0) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
    }
    v1 = a1->f0x54_32;
    v2 = a1->f0x70_32;
    if (__builtin_expect(!!(((v1 > 0) & (v2 > v1)) != 0), 0)) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 5); return;
    }
    if (0.0f >= a1->f0x10_f32) {
        return;
    }
    a1->f0x70_32 = v2 + 1;
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 2); return;
}

void sub_1417a9940(struct class_146538870 *a1)
{
    uint64_t v1;
    void *v2;
    int32_t v3;
    uint128_t local_28;
    uint128_t local_18;

    if (a1->f0x75_8 != 0) {
        v1 = 0;
    } else {
        v2 = ((char *)((void *)a1)) + 96;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) != 0), 0)) {
            v3 = a1->f0x40_32;
            local_18 = *(uint128_t *)v2;
            local_28 = *(uint128_t *)(((char *)((void *)a1)) + 48);
            if (__builtin_expect(!!((uint8_t)sub_143c641e0(&local_28, v3, &local_18) != 0), 1)) {
                v1 = 3;
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
            }
        }
        v1 = 1;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
}

void sub_1417a99b0(struct class_146538870 *a1)
{
    float v1;
    uint64_t v2;

    if (a1->f0x74_8 != 1) {
        return;
    }
    a1->f0x75_8 = 0;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 48))) & 7) == 0) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 5); return;
    }
    v1 = a1->f0x44_f32;
    if (v1 != 0.0f) {
        a1->f0x70_32 = a1->f0x70_32 + 1;
        v2 = 2;
    } else {
        v2 = 5;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2); return;
}
