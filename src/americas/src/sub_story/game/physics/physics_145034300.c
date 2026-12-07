#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145034300.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14017d870.h"
#include "americas/src/sub_story/game/physics/physics_14017d8b0.h"
#include "americas/src/sub_story/game/physics/physics_14017dbf0.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140793750.h"
#include "americas/src/sub_story/game/scene/scene_14107d130.h"
#include "americas/src/sub_story/game/physics/physics_1450348a0.h"
#include "americas/src/sub_story/game/physics/physics_145034960.h"
#include "americas/src/sub_story/game/physics/physics_145034ac0.h"
#include "americas/src/sub_story/game/physics/physics_145034d60.h"
#include "americas/src/sub_story/game/physics/physics_14532db20.h"
#include "americas/src/sub_story/game/physics/physics_14532db80.h"
#include "americas/src/sub_story/game/physics/physics_1453c6260.h"

int8_t sub_145034300(struct class_14667b360 *a1, struct s_145034300_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint64_t a7)
{
    uint8_t v1, v2, v7, v45;
    struct s_145034300_34 *v3;
    bool v4, v6;
    void *v5, *v17, *v42;
    uint16_t v8, v9, v16;
    uint64_t v10, v13, v15, v19, v25, v29, v30, v35, v36, v37;
    struct s_145034810_0 *v11;
    struct s_14017dc60_0 *v12;
    struct s_1450349c0_2 *v14;
    uint128_t v18, v22, v24, v26, v27, v28, v33;
    v256_t v20, v21, v23, v31, v32, v34, v38, v39, v40, v41;
    struct s_145034d60_1 *v43;
    struct s_140793860_1 *v44;

    v1 = a6;
    v2 = a5;
    v3 = (struct s_145034300_34 *)a7;
    v4 = v3 != NULL;
    sub_1450348a0(a1);
    sub_145034870(a1, a2);
    sub_145034ac0(a1, a2->f0x98_16, (uint8_t)a3, v4);
    a1->f0x9a_16 = a2->f0x9a_16;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_1453c6260(a1, 0xffffffffffffffff, 0xffffffffffffffff, v4);
        v5 = (void *)a2->f0x88_64;
        if (v5 != NULL) {
            memcpy(a1->f0x88_64, v5, (uint32_t)a1->f0x9a_16 << 4);
        }
    } else {
        a1->f0x88_64 = a2->f0x88_64;
    }
    v6 = v3 == NULL;
    if (v6 || a4 == 0 || *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4688) != 0) {
        v7 = 0;
    } else {
        v3->f0x8_64 = sub_14532db20();
        v7 = 1;
    }
    v8 = a1->f0x9a_16;
    if (__builtin_expect(!!(v8 == 0), 0)) {
        v9 = 0;
    } else if (a4 != 0) {
        v10 = 0;
        v9 = v8;
        do {
            v11 = *(ptr_u *)(a2->f0x70_64 + (v10 << 3));
            if (v11 != NULL) {
                v12 = (struct s_14017dc60_0 *)sub_145034810(v11);
                sub_1450349c0(a1, (uint16_t)v10, v12, 1, 0);
                sub_14017dc60(v12, 1);
                v9 = a1->f0x9a_16;
            }
            v10 = v10 + 1;
        } while (v10 < v9);
    } else {
        v13 = 0;
        v9 = v8;
        do {
            v14 = *(ptr_u *)(a2->f0x70_64 + (v13 << 3));
            if (__builtin_expect(!!(v14 != NULL), 0)) {
                sub_1450349c0(a1, (uint16_t)v13, v14, 1, 0);
                v9 = a1->f0x9a_16;
            }
            v13 = v13 + 1;
        } while (v13 < v9);
    }
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v15 = v3->f0x8_64;
        if (v15 != 0) {
            sub_14532db80(v3->f0x0_64 - v15, v15);
            v9 = a1->f0x9a_16;
        }
    }
    a1->f0x9c_8 = (a1->f0x9c_8 & 0xef) | (uint8_t)(v6 ? 0 : (a4 == 0 ? 0 : (uint32_t)(uint8_t)((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4688) != 0) << 4)));
    memcpy(a1->f0x78_64, a2->f0x78_64, (uint32_t)v9 << 6);
    v16 = a1->f0x9a_16;
    v17 = (void *)a1->f0x78_64;
    if (v16 != 0) {
        v18 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
        v19 = (uint32_t)((uint64_t)v16 + 7) >> 3 << 9;
        v20 = zext256_64((uint64_t)v16 - 1);
        v21 = v_shuffle64x4(v20, v20, 0, 0, 0, 0);
        v22 = trunc128_256(v21) ^ u128(0x8000000000000000, 0x8000000000000000);
        v23 = xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v24 = u128(0x1, 0x0);
        v25 = 0;
        v26 = u128(0x3, 0x2);
        v27 = u128(0x5, 0x4);
        v28 = u128(0x7, 0x6);
        do {
            v29 = v_truncsats32to16x4(v_sgt64x2(v24 ^ u128(0x8000000000000000, 0x8000000000000000), v22));
            v30 = v_truncsats32to16x4((((uint128_t)v29 << 64) | v29) ^ v18);
            if (((uint8_t)v30 & 1) != 0) {
                *(uint32_u *)(v17 + v25 + 60) = 0;
            }
            if (((uint8_t)(v30 >> 16) & 1) != 0) {
                *(uint32_u *)(v17 + v25 + 124) = 0;
            }
            v31 = concat256_128(v26, v24);
            v32 = concat256_128(v28, v27);
            v33 = v_truncsats32to16x8(v32);
            v34 = concat256_128(v33, v_truncsats32to16x8(v_sgt64x4(xor256(v31, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)));
            v35 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128) ^ v18);
            if (((uint8_t)v35 & 1) != 0) {
                *(uint32_u *)(v17 + v25 + 188) = 0;
            }
            if (((uint8_t)(v35 >> 16) & 1) != 0) {
                *(uint32_u *)(v17 + v25 + 252) = 0;
            }
            v36 = v_truncsats32to16x4(v_sgt64x2(v27 ^ u128(0x8000000000000000, 0x8000000000000000), v22));
            v37 = v_truncsats32to16x4((((uint128_t)v36 << 64) | v36) ^ v18);
            if (((uint8_t)(v37 >> 32) & 1) != 0) {
                *(uint32_u *)(v17 + v25 + 316) = 0;
            }
            if (((uint8_t)(v37 >> 48) & 1) != 0) {
                *(uint32_u *)(v17 + v25 + 380) = 0;
            }
            v38 = v_sgt64x4(xor256(v32, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23);
            v39 = concat256_128(v_truncsats32to16x8(v38), v33);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128) ^ v18) >> 32) & 1) != 0) {
                *(uint32_u *)(v17 + v25 + 444) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v38, v38, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v18) >> 48) & 1) != 0) {
                *(uint32_u *)(v17 + v25 + 508) = 0;
            }
            v40 = v_add64x4(v31, v256(0x8, 0x8, 0x8, 0x8));
            v41 = v_add64x4(v32, v256(0x8, 0x8, 0x8, 0x8));
            v25 = v25 + 512;
            v24 = trunc128_256(v40);
            v26 = extract128_256(v40, 128);
            v27 = trunc128_256(v41);
            v28 = extract128_256(v41, 128);
        } while (v19 != v25);
    }
    v42 = (void *)a1->f0x80_64;
    if (v17 != v42) {
        memcpy(v42, a2->f0x80_64, (uint32_t)v16 << 6);
    }
    a1->f0x9c_8 = a1->f0x9c_8 | 4;
    a1->f0x9f_8 = a2->f0x9f_8;
    a1->f0x9d_16 = a2->f0x9d_16;
    v43 = (struct s_145034d60_1 *)a2->f0xa0_64;
    if (v43 != NULL) {
        sub_14017dbf0(a1, v43);
    }
    v44 = (struct s_140793860_1 *)a2->f0x90_64;
    if (v44 != NULL) {
        if (__builtin_expect(!!(v1 != 0), 0)) {
            sub_140793860(a1, v44, v4);
        } else {
            a1->f0x90_64 = (uint64_t)v44;
        }
    }
    v45 = a2->f0x9c_8 & 0x80;
    a1->f0x9c_8 = (a1->f0x9c_8 & 0x7f) | v45;
    return v45;
}

struct s_145034810_16 *sub_145034810(struct s_145034810_0 *a1)
{
    struct s_145034810_16 *v1;
    uint64_t v2;

    v1 = (struct s_145034810_16 *)sub_14017d8b0(a1->f0x10_8);
    v2 = *(uint64_u *)(v1->f0x0_64 + 120);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_145034870), 0)) {
        if (v2 != (uint64_t)sub_14017d870) {
            ((fn_t)v2)(v1, a1);
        } else {
            sub_14017d870(v1, a1);
        }
    } else {
        sub_145034870(v1, a1);
    }
    return v1;
}

uint128_t sub_145034870(struct s_145034870_0 *a1, void *a2)
{
    v256_t v1, v2;

    v1 = *(v256_u *)(a2 + 16);
    v2 = *(v256_u *)(a2 + 48);
    *(v256_u *)((void *)a1 + 80) = *(v256_u *)(a2 + 80);
    *(v256_u *)((void *)a1 + 48) = v2;
    *(v256_u *)((void *)a1 + 16) = v1;
    a1->f0x3c_32 = 1;
    return trunc128_256(v1);
}
