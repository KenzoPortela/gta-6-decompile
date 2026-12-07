#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143094170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cac0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/scene/scene_143094160.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1463c9050::vf1(void *a2, struct s_1400016d0_33 *a3, struct s_140001440_32 *a4, uint64_t a5)
{
    struct s_143094170_33 *v1;
    uint32_t v2;
    uint128_t v3;
    void *v4;
    float v5, v6, v7, v8, v9;
    uint8_t local_60[8];
    uint128_t local_58;

    v1 = (struct s_143094170_33 *)a5;
    ((struct class_1463c9000 *)((struct class_1463c9000 *)this))->vf1(a2, a3, a4, ((uint64_t)(v1)));
    v2 = a4->f0x9c_32;
    local_58 = *(uint128_t *)(((char *)((void *)a4)) + 64);
    v3 = sub_143094410(a3, &local_58, v2);
    v4 = ((char *)(a2)) + 808;
    sub_1430944a0(v4, ((struct s_14002cac0_1 *)(local_60)), 0x130d448);
    if (*(uint8_t *)local_60 != 1) {
        sub_14042fa70(((struct class_14633aab0 *)(v1->f0x50_64)), 0x481fbfc7, v3);
        return sub_1430944e0(((struct s_140001550_33 *)(v4)), 0x130d448, v3);
    }
    v5 = *(float_u *)&local_60[4];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = this->f0x18_f32;
    v7 = *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    if (!(as_f32((uint32_t)v3) > v5)) {
        if (!(v5 > as_f32((uint32_t)v3))) {
            v3 = (uint128_t)as_u32(v5);
            sub_14042fa70(((struct class_14633aab0 *)(v1->f0x50_64)), 0x481fbfc7, v3);
            return sub_1430944e0(((struct s_140001550_33 *)(v4)), 0x130d448, v3);
        }
        v8 = f32_fma(-v6, v7, v5);
        if (!(as_f32((uint32_t)v3) > v8)) {
            v3 = (uint128_t)as_u32(v8);
            sub_14042fa70(((struct class_14633aab0 *)(v1->f0x50_64)), 0x481fbfc7, v3);
            return sub_1430944e0(((struct s_140001550_33 *)(v4)), 0x130d448, v3);
        }
    } else {
        v9 = f32_fma(v6, v7, v5);
        if (!(v9 > as_f32((uint32_t)v3))) {
            v3 = (uint128_t)as_u32(v9);
            sub_14042fa70(((struct class_14633aab0 *)(v1->f0x50_64)), 0x481fbfc7, v3);
            return sub_1430944e0(((struct s_140001550_33 *)(v4)), 0x130d448, v3);
        }
    }
    sub_14042fa70(((struct class_14633aab0 *)(v1->f0x50_64)), 0x481fbfc7, v3);
    return sub_1430944e0(((struct s_140001550_33 *)(v4)), 0x130d448, v3);
}

struct class_14659e650 *class_1463c9050__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146aadd00));
}

int8_t class_1463c9050__vf3(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x3244ad38) | (a2 == 0x656ff91c);
}

void *class_1463c9050__vf4(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x656ff91c;
    return a2;
}

void *sub_1430942d0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x3244ad38;
    return a2;
}

uint64_t class_1463c9000::vf1(void *a2, struct s_1400016d0_33 *a3, void *a4, uint64_t a5)
{
    void *v1, *v4;
    struct s_1430942e0_33 *v2;
    uint128_t v3;
    float v5, v6, v7, v8, v9;
    uint8_t local_50[8];

    v1 = (void *)sub_144d9f7c0(a3->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1430942e0_33 *)a5;
    v3 = sub_143094520(a3, v1, this->f0xc_32, this->f0x10_32);
    v4 = ((char *)(a2)) + 808;
    sub_1430944a0(v4, ((struct s_14002cac0_1 *)(local_50)), 0xa21ac111);
    if (*(uint8_t *)local_50 == 1) {
        v5 = *(float_u *)&local_50[4];
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v6 = this->f0x8_f32;
        v7 = *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        if (!(as_f32((uint32_t)v3) > v5)) {
            if (!(v5 > as_f32((uint32_t)v3))) {
                v3 = (uint128_t)as_u32(v5);
            } else {
                v8 = f32_fma(-v6, v7, v5);
                if (!(as_f32((uint32_t)v3) > v8)) {
                    v3 = (uint128_t)as_u32(v8);
                }
            }
        } else {
            v9 = f32_fma(v6, v7, v5);
            if (!(v9 > as_f32((uint32_t)v3))) {
                v3 = (uint128_t)as_u32(v9);
            }
        }
    }
    sub_14042fa70(((struct class_14633aab0 *)(v2->f0x50_64)), 0x481fbfc7, 0.0);
    sub_14042fa70(((struct class_14633aab0 *)(v2->f0x50_64)), 0x557e5a84, v3);
    v1 = (void *)sub_1430944e0(((struct s_140001550_33 *)(v4)), 0xa21ac111, v3);
    return (uint64_t)v1;
}

uint128_t sub_143094410(void *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v3, v4, v5;
    struct s_143094410_32 *v2;
    uint128_t local_68;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_143094410_32 *)sub_144fbbe70(a3);
    if (v2 != NULL) {
        sub_144fbdf60(v2, &local_68);
        v1 = local_68;
        if (__builtin_expect(!!((v2->f0x96_8 & 0x40) != 0), 0)) {
            v1 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    v3 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(((char *)(a1)) + 80)), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    return ~insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v5))), 0, 32);
}

void sub_1430944a0(void *a1, struct s_1430944a0_1 *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = *(uint32_u *)(((char *)(a1)) + 4);
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        do {
            v3 = ((char *)(a1)) + 8;
            if (*(uint32_u *)v3 == a3) {
                a2->f0x0_8 = 1;
                a2->f0x4_32 = *(uint32_u *)(((char *)(a1)) + 12);
                return;
            }
            a1 = v3;
            v2 = v2 - 8;
        } while (v2 != 0);
    }
    a2->f0x0_8 = 0;
    a2->f0x4_8 = 0;
    return;
}

uint64_t sub_1430944e0(struct s_1430944e0_0 *a1, uint32_t a2, float a3)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3, v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = ((char *)((void *)a1)) + 8;
    v3 = (uint64_t)v1 << 3;
    for (;;) {
        v4 = *(uint32_u *)v2;
        if (v4 == a2) break;
        if (v4 == 0) {
            *(uint32_u *)v2 = a2;
            break;
        }
        v5 = v3 - 8;
        if (v3 == 8) {
            return v5;
        }
        v2 = ((char *)(v2)) + 8;
        v3 = v5;
    }
    *(float_u *)(((char *)(v2)) + 4) = a3;
    return v3;
}

float sub_143094520(struct s_144e2d5a0_1 *a1, void *a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1;
    uint8_t local_2c[4];

    v1 = sub_144e2d5a0(((struct s_140341340_1 *)(((char *)(a2)) + 5264)), a1, local_2c, 2, 0);
    return (as_f32((uint32_t)v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < as_f32((uint32_t)a3)), 0, 32), a3, insert128(a4, as_u32(f32_min_x86(as_f32((uint32_t)a4), as_f32((uint32_t)v1))), 0, 32))) - as_f32((uint32_t)a3)) / (as_f32((uint32_t)a4) - as_f32((uint32_t)a3));
}
