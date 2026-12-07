#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be060.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_1400542f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041f480.h"
#include "americas/src/sub_story/game/scene/scene_140638570.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16440.h"
#include "americas/src/sub_story/game/network/network_1422b15d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1422b1d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be3e0.h"
#include "americas/src/sub_story/game/network/network_14586f4b0.h"

void sub_1456be060(struct s_1456be060_0 *a1)
{
    sub_1456be240(a1);
    a1->f0xe0_8 = 0;
    return;
}

void *sub_1456be080(struct s_1456be080_0 *a1)
{
    uint128_t xmm0;
    struct s_1456be080_32 *v1, *v5, *v7;
    uint32_t v2;
    struct class_14663bde0 *v3;
    uint64_t v4;
    struct s_1456be080_0 *v6;
    uint32_t local_c;

    v1 = (struct s_1456be080_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        a1->f0x18_64 = v1->f0x0_64;
    } else {
        v2 = a1->f0x10_32;
        if (v2 > 126) {
            v3 = *(ptr_u *)&g_14abcc310;
            v4 = a1->f0x20_64;
            local_c = 2;
            v1 = (struct s_1456be080_32 *)v3->vt->vf14__purecall(v3, v4, 8136, &local_c,   &xmm0);
            v1->f0x1fc0_64 = 0;
            v5 = (struct s_1456be080_32 *)a1->f0x8_64;
            if (v5 != NULL) {
                v6 = (void *)v5 + 8128;
            } else {
                v6 = a1;
            }
            v6->f0x0_64 = (uint64_t)v1;
            a1->f0x8_64 = (uint64_t)v1;
            a1->f0x10_32 = 1;
        } else {
            v7 = (struct s_1456be080_32 *)a1->f0x8_64;
            if (v7 == NULL) {
                return NULL;
            }
            a1->f0x10_32 = v2 + 1;
            v1 = (void *)v7 + ((uint64_t)v2 << 6);
        }
    }
    *(uint128_u *)v1 = v_eq32x4(xmm0, xmm0);
    *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 25) = v256(0, 0, 0, 0);
    return (void *)v1;
}

void sub_1456be150(struct s_1456be150_0 *a1)
{
    uint8_t v1;
    void *v2;

    v1 = a1->f0xe3_8;
    a1->f0xe4_8 = v1;
    sub_1456be1c0(a1, v1, (v1 ^ 1) | a1->f0xe6_8);
    if (__builtin_expect(!!(a1->f0xe4_8 != 1), 1)) {
        v2 = (void *)a1 + 229;
    } else {
        if (a1->f0xe5_8 != 1 || a1->f0xe6_8 != 1) {
            a1->f0xe0_8 = 1;
            return;
        }
        v2 = (void *)a1 + 231;
    }
    if (__builtin_expect(!!(*(uint8_t *)v2 != 1), 1)) {
        a1->f0xe0_8 = 1;
        return;
    }
    sub_1422b15d0(a1);
    a1->f0xe0_8 = 1;
    return;
}

void sub_1456be1c0(struct s_1456be1c0_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_1456be1c0_32 *v1;
    uint32_t v2, v3;
    uint128_t local_28;

    a1->f0xd8_8 = a2;
    if (a2 == 0) {
        sub_1422b1d50(a1->f0x0_32, &local_28);
        v1 = (struct s_1456be1c0_32 *)a1->f0xb8_64;
        if (v1 != NULL) {
            v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
            if (v2 == 1) {
                VCALL(v1, 1)(v1);
                v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
                if (v3 == 1) {
                    VCALL(v1, 2)(v1);
                }
            }
        }
        *(uint128_u *)((void *)a1 + 176) = local_28;
    } else if (a3 != 0) {
        sub_1422b1680(a1); return;
    }
    return;
}

void sub_1456be240(struct s_1456be240_0 *a1)
{
    struct s_1456be240_32 *v1;
    void *v2, *v5;
    uint32_t v3, v4, v7, v8;
    struct s_1456be240_33 *v6;
    uint64_t v9;

    sub_1456be330(a1);
    sub_1456be360((void *)a1 + 24);
    v1 = (struct s_1456be240_32 *)a1->f0xb8_64;
    v2 = (void *)a1 + 176;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 1)(v1);
            v4 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    v5 = (void *)a1 + 192;
    *(uint128_u *)v2 = 0;
    v6 = (struct s_1456be240_33 *)a1->f0xc8_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v6, 1)(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 2)(v6);
            }
        }
    }
    *(uint128_u *)v5 = 0;
    a1->f0xd0_64 = 0xffffffffffffffff;
    a1->f0x3c_32 = 0;
    v9 = a1->f0x40_64;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        sub_144d9c130(v9);
    }
    a1->f0x38_32 = 0;
    a1->f0xd9_8 = 0;
    *(uint128_u *)&a1->f0x40_64 = 0;
    return;
}

void sub_1456be330(void *a1)
{
    sub_1456be350(a1);
    sub_14041f480(); return;
}

void sub_1456be350(void *a1)
{
    sub_14586f4b0(a1 + 80); return;
}

void sub_1456be360(struct s_1456be360_0 *a1)
{
    struct s_1456be360_32 *v1;

    v1 = *(ptr_u *)&g_14aad4500;
    if (v1 == NULL || v1->f0x20_8 != 1) {
        return;
    }
    sub_1456be3e0(v1, a1->f0x14_32, a1->f0x10_32);
    sub_1456be3e0(v1, a1->f0x18_32, a1->f0x0_32);
    sub_1456be3e0(v1, a1->f0x18_32 + 1, a1->f0x4_32);
    sub_1456be3e0(v1, a1->f0x18_32 + 2, a1->f0x8_32);
    sub_1456be3e0(v1, a1->f0x18_32 + 3, a1->f0xc_32); return;
}
