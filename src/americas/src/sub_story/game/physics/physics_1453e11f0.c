#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453e11f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/animation/animation_14036e160.h"
#include "americas/src/sub_story/game/streaming/streaming_1406d9590.h"
#include "americas/src/sub_story/game/camera/camera_1407e5c60.h"
#include "americas/src/sub_story/game/camera/camera_1407e69a0.h"
#include "americas/src/sub_story/game/physics/physics_14269be90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1453e11f0(struct s_1453e11f0_0 *a1)
{
    struct s_1453e11f0_35 *v1, *v7;
    struct s_1453e11f0_33 *v2;
    struct s_1453e11f0_34 *v3, *v8;
    uint16_t v4;
    uint64_t v5, v10, v11;
    void *v6, *v9;

    if (__builtin_expect(!!(a1->f0x40_64 == 0), 0)) {
        v1 = (struct s_1453e11f0_35 *)sub_144f97130(16);
        if (v1 != NULL) {
            v1->f0x0_64 = 0;
            v1->f0x8_8 = 0;
        }
        a1->f0x40_64 = (uint64_t)v1;
    }
    if (a1->f0x10_64 == 0) {
        return;
    }
    v2 = (struct s_1453e11f0_33 *)a1->f0x18_64;
    if (v2 == NULL || v2->f0x18_64 == 0) {
        return;
    }
    sub_144ec6720();
    v3 = (struct s_1453e11f0_34 *)sub_144f97130(32);
    *(uint128_u *)v3 = 0;
    v4 = a1->f0x34_16;
    if (v4 != 0) {
        v5 = (uint64_t)(uint32_t)v4 << 3;
        v6 = (void *)sub_144d9c140(8, v5);
        v3->f0x8_64 = (uint64_t)v6;
        v3->f0x0_32 = v4;
        do {
            if (v6 != NULL) {
                *(uint64_u *)v6 = 0;
            }
            v6 = v6 + 8;
            v5 = v5 - 8;
        } while (v5 != 0);
    }
    v3->f0x4_32 = v4;
    sub_144ec6670();
    v7 = (struct s_1453e11f0_35 *)a1->f0x40_64;
    v8 = (struct s_1453e11f0_34 *)v7->f0x0_64;
    v7->f0x0_64 = (uint64_t)v3;
    if (v8 != NULL) {
        sub_1453e1660(v8);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 32);
    }
    sub_144ec6720();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v9 = (void *)*(uint64_t __seg_gs *)0x58;
        v10 = *(uint64_u *)v9 + 5192;
        v11 = *(uint64_u *)v10;
        if (*(uint8_t *)(*(uint64_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v11 = *(uint64_u *)v10;
    }
    *(uint64_u *)v10 = 0;
    sub_1453e13a0(a1);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint64_u *)v10 = v11;
    sub_144ec6670(); return;
}

void sub_1453e13a0(struct s_1453e13a0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1;
    uint64_t v2, v4, v5, v7, v8, v10, v11, v12, v14, v15, v16, v17, v18, v19, v23, v26, v27, v28, v30,
        v31, v33, v35, v37, v38;
    bool v3;
    int16_t v6, v13;
    void *v9, *v20, *v29;
    struct s_1453e13a0_32 *v21;
    uint8_t v22;
    int64_t v24, v32;
    struct s_1453e13a0_33 *v25, *v34;
    struct s_1407e5c60_2 *v36;
    uint8_t local_b8[8];
    uint8_t local_b0[12];
    uint8_t local_a0[68];
    uint8_t local_58[24];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a1->f0x34_16;
    v2 = (uint32_t)v1;
    v3 = v1 == 0;
    if (__builtin_expect(!!(v3), 0)) {
        *(uint64_u *)&local_58[16] = 0;
        v4 = (uint64_t)local_b8;
    } else {
        v5 = v2 << 6;
        __chkstk();
        v4 = (uint64_t)local_b8 - v5;
        *(uint64_u *)&local_58[16] = v4;
    }
    if (__builtin_expect(!!(a1->f0x48_64 != 0), 0)) {
        v6 = a1->f0x36_16;
        if (v6 == 0) {
            v7 = 0;
        } else {
            v8 = (uint32_t)(((uint64_t)v6 << 1) + 15) & 0xfffffff0;
            ((void (*)(FD_ANYARGS))__chkstk)(0);
            v7 = v4 - v8;
            v9 = (void *)(a1->f0x28_64 + 72);
            v10 = 0;
            do {
                *(uint16_u *)(v7 + (v10 << 1)) = *(uint16_u *)v9;
                v10 = v10 + 1;
                v9 = v9 + 80;
            } while (v6 != v10);
            v4 = v7;
        }
        if (__builtin_expect(!!(v3), 0)) {
            v11 = 0;
            v12 = 0;
            v2 = 0;
            v13 = 0;
        } else {
            v14 = ((v2 << 2) + 15) & 0xfffffffffffffff0;
            __chkstk();
            v15 = v2 << 4;
            v11 = v4 - v14;
            __chkstk();
            v12 = v11 - v15;
            v13 = v2;
            v4 = v12;
        }
        *(uint64_u *)local_a0 = v11;
        v16 = *(uint64_u *)&local_58[16];
        *(uint32_u *)&local_a0[8] = v1;
        *(uint64_u *)&local_a0[16] = v12;
        *(uint32_u *)&local_a0[24] = v2;
        *(uint64_u *)&local_a0[32] = v16;
        *(uint32_u *)&local_a0[40] = v1;
        *(uint16_u *)&local_a0[48] = v13;
        *(uint64_u *)&local_a0[56] = v7;
        *(uint32_u *)&local_a0[64] = v6;
        if ((int16_t)v13 >= 1) {
            v17 = (uint32_t)v13 << 6;
            v18 = *(uint64_u *)&local_58[16] + 44;
            v19 = 0;
            do {
                v20 = (void *)(v18 + v19);
                *(uint32_u *)(v20 - 44) = 0x3f800000;
                *(uint128_u *)(v20 - 40) = 0;
                *(uint32_u *)(v20 - 24) = 0x3f800000;
                *(uint128_u *)(v20 - 20) = 0;
                *(uint32_u *)(v20 - 4) = 0x3f800000;
                *(uint128_u *)v20 = 0;
                *(uint32_u *)(v20 + 16) = 0;
                v19 = v19 + 64;
            } while (v17 != v19);
        }
        sub_14269bff0(a1, local_a0);
        v2 = a1->f0x34_16;
    }
    v21 = *(ptr_u *)a1->f0x40_64;
    v21->f0x19_8 = 0;
    if ((int16_t)v2 < 1) {
        v22 = 0;
    } else {
        v23 = 0;
        v24 = 0;
        do {
            v25 = (struct s_1453e13a0_33 *)a1->f0x18_64;
            v26 = a1->f0x48_64;
            v27 = v25->f0x18_64;
            v28 = v25->f0x90_64;
            v29 = (void *)(a1->f0x20_64 + v23);
            *(uint64_u *)local_58 = *(uint64_u *)&local_58[16];
            *(uint32_u *)&local_58[8] = v1;
            *(uint64_u *)(v4 - 16) = v27;
            *(uint64_u *)(v4 - 24) = v26;
            *(uint64_u *)(v4 - 32) = v28;
            *(uint8_t *)(v4 - 8) = 0;
            v30 = sub_1407e5c60(a1, local_58, v29, (uint32_t)v24, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
            v21 = *(ptr_u *)a1->f0x40_64;
            if (__builtin_expect(!!(v30 != 0), 0)) {
                v21->f0x19_8 = v21->f0x19_8 + 1;
                v31 = 0x8000;
            } else {
                v31 = 0;
            }
            *(uint64_u *)(v21->f0x8_64 + (v24 << 3)) = v30;
            v24 = v24 + 1;
            *(uint64_u *)v29 = (*(uint64_u *)v29 & 0xffffffffffff7fff) | v31;
            v32 = (int16_t)a1->f0x34_16;
            v23 = v23 + 112;
        } while (v24 < v32);
        v22 = v21->f0x19_8 != 0;
    }
    v21->f0x18_8 = v22;
    if ((a1->f0xba_8 & 4) != 0) {
        v33 = 0;
    } else {
        v34 = (struct s_1453e13a0_33 *)a1->f0x18_64;
        v35 = a1->f0x48_64;
        v36 = (struct s_1407e5c60_2 *)a1->f0x20_64;
        v37 = v34->f0x18_64;
        v38 = v34->f0x90_64;
        *(uint64_u *)local_b0 = *(uint64_u *)&local_58[16];
        *(uint32_u *)&local_b0[8] = v1;
        *(uint64_u *)(v4 - 16) = v37;
        *(uint64_u *)(v4 - 32) = v38;
        *(uint64_u *)(v4 - 24) = v35;
        *(uint8_t *)(v4 - 8) = 0;
        v33 = sub_1407e5c60(a1, local_b0, v36, 0, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
        v21 = *(ptr_u *)a1->f0x40_64;
    }
    v21->f0x10_64 = v33;
    return;
}

void sub_1453e1660(struct s_1453e1660_0 *a1)
{
    void *v1, *v2, *v6;
    uint32_t v3;
    uint64_t v4, v5;

    v1 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1407e69a0(*(uint64_u *)v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 144);
    }
    v2 = (void *)a1->f0x8_64;
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v2 + v5);
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                sub_1407e69a0(*(uint64_u *)v6);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 144);
            }
            v5 = v5 + 8;
        } while (v4 != v5);
        v2 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
