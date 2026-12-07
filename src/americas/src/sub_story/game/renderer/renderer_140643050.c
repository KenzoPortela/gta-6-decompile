#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140643050.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140086d80.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140202200.h"
#include "americas/src/sub_story/game/animation/animation_1431a51b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145092310.h"
#include "americas/src/sub_story/game/network/network_145092450.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/audio/audio_1451a42b0.h"
#include "americas/src/sub_story/game/audio/audio_145376d50.h"

uint64_t sub_140643050(struct s_140643050_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4;
    uint8_t v5;

    v1 = sub_140643160((uint8_t)a2);
    if (__builtin_expect(!!((uint8_t)sub_140643150((uint8_t)a2) != 0), 1)) {
        v2 = (uint8_t)v1;
        *(uint32_u *)((void *)a1 + (v2 << 2) + 816) = 0;
    } else if ((uint8_t)sub_145092450(a2) != 0) {
        v3 = (uint8_t)v1;
        sub_140643190((void *)a1 + v3 * 56 + 3536);
        *(uint32_u *)((void *)a1 + (v3 << 2) + 800) = 0;
        a1->f0x339_8 = a1->f0x339_8 & ((rol8(254, (uint8_t)v1 & 0x1f) << 4) | 0xf);
        sub_140643230((void *)a1 + 664, (uint8_t)v1);
        v4 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (__builtin_expect(!!(v4 != 0), 1)) {
            v4 = sub_1450bcca0(*(uint32_u *)(v4 + 156));
            if (v4 != 0) {
                v2 = sub_140643260(v4, (uint8_t)v1);
                if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
                    return v2;
                }
                a1->f0x308_64 = 0;
                *(uint64_u *)(v4 + 236) = 0;
                return 0;
            }
        }
        if ((uint8_t)v1 != 0) {
            v2 = v4;
        } else {
            a1->f0x308_64 = 0;
            v2 = v4;
        }
    } else {
        v2 = sub_145092410((uint8_t)a2);
        if ((uint8_t)v2 != 0) {
            v5 = rol8(254, (uint8_t)v1 & 0x1f);
            a1->f0x339_8 = a1->f0x339_8 & v5;
            v2 = (v2 & 0xffffffffffffff00) | v5;
        }
    }
    return v2;
}

int8_t sub_140643150(uint8_t a1)
{
    return (a1 & 0xfe) == 8;
}

uint64_t sub_140643160(uint64_t a1)
{
    int8_t v1;

    v1 = a1 - 1;
    if (v1 <= 8) {
        if (__builtin_expect(!!(((uint32_t)283 >> ((uint32_t)v1 & 0x1f)) & 1), 1)) {
            return *(uint8_t *)(g_1463d2d84 + v1);
        }
    }
    return (uint64_t)(((uint8_t)a1 & 0xfe) == 6) * 3;
}

void sub_140643190(struct s_140643190_0 *a1)
{
    sub_1406431e0(a1);
    sub_1406431d0(a1);
    sub_145376d50(a1);
    a1->f0x8_64 = 0x3fffff00000000;
    return;
}

void sub_1406431d0(struct s_1406431d0_0 *a1)
{
    a1->f0x30_8 = 0;
    a1->f0x28_64 = 0;
    return;
}

void sub_1406431e0(struct s_1406431e0_0 *a1)
{
    struct s_1406432d0_1 *v1;

    if (__builtin_expect(!!(a1->f0x0_32 == 0), 1)) {
        return;
    }
    if ((uint8_t)sub_1451a42b0(a1) != 0) {
        v1 = (struct s_1406432d0_1 *)a1->f0x20_64;
        if (v1 != NULL) {
            if (a1->f0x14_f32 >= a1->f0x10_f32) {
                sub_1406432d0(a1, v1, 3.4028235e38f, -3.4028235e38f); return;
            }
        }
    }
    return;
}

void sub_140643230(void *a1, uint8_t a2)
{
    void *v1;

    sub_144d9c190(a1 + ((uint32_t)a2 << 4));
    v1 = a1 + ((uint64_t)a2 << 2);
    *(uint32_u *)(v1 + 64) = 0;
    *(uint32_u *)(v1 + 80) = 0;
    return;
}

uint64_t sub_140643260(struct s_140643260_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint8_t v5;

    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v1;
    }
    v2 = (uint64_t)v1 << 4;
    v3 = 0;
    for (;;) {
        v4 = (uint64_t)a1 + v3 + 38;
        v5 = *(uint8_t *)v4;
        if (__builtin_expect(!!((((v5 & 7) ^ 2) | (((v5 >> 5) & 3) ^ a2)) == 0), 0)) {
            *(uint8_t *)v4 = (v5 & 8) == 0 ? (uint32_t)(v5 | 3) : (uint32_t)((v5 & 0xf8) | 4);
        }
        v3 = v3 + 16;
        if (v2 == v3) break;
    }
    return v2;
}

void sub_1406432d0(struct s_1406432d0_0 *a1, struct s_1406432d0_1 *a2, uint128_t a3, uint128_t a4)
{
    struct s_1406432d0_1 *v1;
    float v2, v4, v6, v7;
    bool v3;
    struct s_1431a5fd0_0 *v5;

    v1 = (struct s_1406432d0_1 *)a1->f0x20_64;
    if (((v1 != NULL) & (v1 != a2)) != 0) {
        return;
    }
    v2 = a1->f0x10_f32;
    v3 = f32_unordered(v2, as_f32((uint32_t)a3));
    if (__builtin_expect(!!(!f32_lessgreater(v2, as_f32((uint32_t)a3)) && !v3), 0)) {
        v4 = a1->f0x14_f32;
        if (!f32_lessgreater(v4, as_f32((uint32_t)a4)) && !f32_unordered(v4, as_f32((uint32_t)a4)) && a1->f0x18_8 == 0) {
            if (!(as_f32((uint32_t)a3) > as_f32((uint32_t)a4))) {
                return;
            }
            a3 = (uint128_t)as_u32(v2);
            a4 = (uint128_t)as_u32(v4);
            goto L_b7;
        }
    }
    v5 = (struct s_1431a5fd0_0 *)sub_1406433f0(a1);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        if (as_f32((uint32_t)a4) >= as_f32((uint32_t)a3)) {
            sub_1431a5fd0(v5, a2->f0x48_64, a3, a4, 0);
        }
        v6 = a1->f0x10_f32;
        v7 = a1->f0x14_f32;
        if (v7 >= v6) {
            sub_1431a6200(v5, *(uint64_u *)(a1->f0x20_64 + 72), v6, v7, a1->f0x18_8);
        }
    }
    a1->f0x10_32 = a3;
    a1->f0x14_32 = a4;
    a1->f0x18_8 = 0;
    if (!(as_f32((uint32_t)a3) > as_f32((uint32_t)a4))) {
        a1->f0x20_64 = (uint64_t)a2;
        return;
    }
L_b7:
    if ((uint8_t)sub_1406433e0(a3, a4) == 0) {
        a2 = NULL;
        a1->f0x20_64 = (uint64_t)a2;
    }
    return;
}

int8_t sub_1406433e0(float a1, float a2)
{
    return a2 >= a1;
}

void *sub_1406433f0(struct s_1406433f0_0 *a1)
{
    struct s_1406433f0_32 *v1;
    void *v2;

    if (a1->f0x30_8 != 1) {
        v1 = *(ptr_u *)&g_14983c0e8;
        v2 = (void *)sub_140643430(v1->f0x8_64, v1->f0x10_32, a1->f0xc_32);
        a1->f0x28_64 = (uint64_t)v2;
        a1->f0x30_8 = 1;
    } else {
        v2 = (void *)a1->f0x28_64;
    }
    return v2;
}

uint64_t sub_140643430(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4;
    bool v2;
    struct s_140643430_32 *v3;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return 0;
    }
    v1 = a3 & 0x3fffff;
    v2 = v1 != 0x3fffff;
    v3 = *(ptr_u *)(a1 + ((uint64_t)((v2 ? v1 : 0xffffffff) % a2) << 3));
    if (v3 == NULL) {
        return 0;
    }
    while ((v4 = v3->f0x0_32 & 0x3fffff, (uint8_t)(v2 ? (uint32_t)((v4 == v1) & (v4 != 0x3fffff)) : (uint32_t)(v4 == 0x3fffff)) == 0)) {
        v3 = (struct s_140643430_32 *)v3->f0x10_64;
        if (v3 == NULL) {
            return 0;
        }
    }
    return v3->f0x8_64;
}
