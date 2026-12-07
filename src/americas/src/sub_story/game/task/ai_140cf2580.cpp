#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/scene/scene_1405e8bc0.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/animation/animation_1408e02c0.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140cf2580(struct s_140cf2580_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = sub_140cf28c0(v1, a1->f0xc_8);
        a1->f0x8_32 = 0;
    } else {
        v2 = v1;
    }
    return v2;
}

struct s_140cf25b0_0 *sub_140cf25b0(struct s_140cf25b0_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x20_64 = 0xffffffffffffffff;
    sub_140cf26e0(((char *)((void *)a1)) + 48);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x4c_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x54_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x58_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x5c_32 = 0;
    }
    a1->f0x6c_64 = 16;
    sub_140cf2700(a1);
    return a1;
}

void *sub_140cf26e0(void *a1)
{
    *(uint16_u *)a1 = 0;
    *(uint128_u *)(((char *)(a1)) + 8) = 0;
    return a1;
}

void sub_140cf2700(struct s_140cf2700_0 *a1)
{
    *(uint64_u *)a1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x7f7fffff7f7fffff;
    a1->f0x28_64 = 0;
    a1->f0x64_8 = 255;
    a1->f0x68_32 = 0;
    a1->f0x70_32 = 0;
    a1->f0x48_32 = 0;
    a1->f0x84_64 = 0;
    a1->f0x8a_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 76) = 0;
    a1->f0x5c_64 = 0x300003fff;
    return;
}

struct class_1464724e0 *class_1464724e0::ctor()
{
    void *v1, *v2;
    uint8_t v3;
    uint64_t v4, v5;
    uint128_t v6, v7;
    v256_t v8, v9;

    ((struct class_1465f6400 *)((struct class_1465f6400 *)this))->ctor();
    this->vt = ((struct class_1464724e0_vtbl *)((void *)&g_1464724e0));
    this->f0x20_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = ((char *)((void *)this)) + 112;
        v3 = *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v4 = *(uint64_u *)v1 + 5192;
        v5 = *(uint64_u *)v4;
        this->f0x40_32 = *(uint32_u *)&g_14a15e2c0;
        *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v6 = 0;
            v7 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v7,   &v6);
            v5 = *(uint64_u *)v4;
        }
    } else {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v5 = *(uint64_u *)v4;
        this->f0x40_32 = *(uint32_u *)&g_14a15e2c0;
        *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
        v2 = ((char *)((void *)this)) + 112;
        v6 = 0;
        v7 = 0;
    }
    if (v5 == 0) {
        *(uint64_u *)v2 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v7,   &v6);
        v5 = *(uint64_u *)v4;
    }
    if (v5 == 0) {
        this->f0x78_64 = 0;
    }
    v8 = concat256_128(v7, v6);
    v9 = v_eq32x8(v8, v8);
    *(v256_u *)(((char *)((void *)this)) + 180) = v9;
    *(v256_u *)(((char *)((void *)this)) + 160) = v9;
    *(v256_u *)(((char *)((void *)this)) + 128) = v9;
    this->f0xd4_32 = 0;
    this->f0xd8_8 = 0;
    this->f0xda_8 = 0;
    this->f0x40_32 = (this->f0x40_32 | *(uint32_u *)&g_14a03165c) & 0xfffff7ff;
    return this;
}

uint64_t sub_140cf28c0(uint32_t a1, uint8_t a2)
{
    int32_t v1;
    uint16_t v2, v6, v9, v12, v15;
    void *v3, *v7, *v10, *v13, *v16;
    uint64_t v4, v8, v11, v14, v17;
    struct s_140cf28c0_32 *v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab5ce68)));
    if (a2 != 4) {
        v1 = (uint32_t)a2 - 1;
        if (v1 > 4) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab5ce68)))));
        }
        switch ((uint64_t)v1) {
        case 0:
            v2 = *(uint16_u *)&g_14ab5ce90;
            if (v2 == 0) {
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab5ce68)))));
            }
            v3 = *(ptr_u *)&g_14ab5ce88;
            v4 = 0;
            do {
                v5 = ((struct s_140cf28c0_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
                if (v5->f0x20_32 == a1) {
                    v5->f0x2e_8 = 1;
                    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab5ce68)))));
                }
                v4 = v4 + 1;
            } while (v2 != v4);
            break;
        case 1:
            v6 = *(uint16_u *)&g_14ab5cea0;
            if (v6 == 0) {
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab5ce68)))));
            }
            v7 = *(ptr_u *)&g_14ab5ce98;
            v8 = 0;
            for (;;) {
                v5 = ((struct s_140cf28c0_32 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3))));
                if (v5->f0x20_32 == a1) {
                    v5->f0x2e_8 = 1;
                    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab5ce68)))));
                }
                v8 = v8 + 1;
                if (v6 == v8) break;
            }
            break;
        case 2:
            v9 = *(uint16_u *)&g_14ab5ceb0;
            if (v9 == 0) {
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab5ce68)))));
            }
            v10 = *(ptr_u *)&g_14ab5cea8;
            v11 = 0;
            do {
                v5 = ((struct s_140cf28c0_32 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3))));
                if (v5->f0x20_32 == a1) {
                    v5->f0x2e_8 = 1;
                    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab5ce68)))));
                }
                v11 = v11 + 1;
            } while (v9 != v11);
            break;
        case 3:
            break;
        case 4:
            v12 = *(uint16_u *)&g_14ab5ced0;
            if (v12 == 0) {
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab5ce68)))));
            }
            v13 = *(ptr_u *)&g_14ab5cec8;
            v14 = 0;
            do {
                v5 = ((struct s_140cf28c0_32 *)(*(ptr_u *)(((char *)(v13)) + (v14 << 3))));
                if (v5->f0x20_32 == a1) {
                    v5->f0x2e_8 = 1;
                    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab5ce68)))));
                }
                v14 = v14 + 1;
            } while (v12 != v14);
            break;
        default:
            __unreachable();
        }
    } else {
        v15 = *(uint16_u *)&g_14ab5cec0;
        if (v15 == 0) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab5ce68)))));
        }
        v16 = *(ptr_u *)&g_14ab5ceb8;
        v17 = 0;
        do {
            v5 = ((struct s_140cf28c0_32 *)(*(ptr_u *)(((char *)(v16)) + (v17 << 3))));
            if (v5->f0x20_32 == a1) {
                v5->f0x2e_8 = 1;
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab5ce68)))));
            }
            v17 = v17 + 1;
        } while (v15 != v17);
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab5ce68)))));
}
