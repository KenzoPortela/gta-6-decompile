#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c95b70.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_140063cd0.h"
#include "americas/src/sub_story/game/task/ai_1401417b0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/scene/scene_14509b3e0.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"

void sub_140c95b70(struct s_140c95b70_0 *a1, uint8_t a2, struct s_140c95b70_2 *a3, uint128_t a4)
{
    struct s_140c95c60_1 *v1;
    uint64_t v2, v3, v4;

    v1 = *(ptr_u *)(a2 != 0 ? (uint64_t)a1 + 1160 : (uint64_t)&g_149975388);
    sub_140c95c60(a1, v1, __noarg, a4);
    v2 = a1->f0x518_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a1 + 1223) & 0xfffffffffffffff0, v1);
    }
    v3 = a3->f0x0_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = a3->f0x8_64;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            *(uint64_u *)(((uint64_t)a1 + 1223) & 0xfffffffffffffff0) = v4;
            a1->f0x508_64 = (uint64_t)sub_14095eb60;
            a1->f0x510_64 = (uint64_t)sub_145220e00;
        } else {
            *(uint128_u *)&a1->f0x508_64 = 0;
        }
        a1->f0x518_64 = 0;
    } else {
        ((fn_t)a3->f0x10_64)(((uint64_t)a1 + 1223) & 0xfffffffffffffff0, v3);
        a1->f0x508_64 = a3->f0x8_64;
        a1->f0x518_64 = a3->f0x18_64;
        a1->f0x510_64 = a3->f0x10_64;
    }
    a1->f0x4b0_32 = 0;
    sub_14509b3e0(a1); return;
}

void sub_140c95c60(struct s_140c95c60_0 *a1, struct s_140c95c60_1 *a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1;
    void *v2, *v18;
    uint128_t v3, v7, v9, v11, v12, v15;
    uint64_t v4, v10, v19;
    v256_t v5, v6, v8, v13, v14, v16;
    uint16_t v17;
    struct s_140c95c60_36 *v20;

    if (a1->f0xb8_64 == (uint64_t)a2) {
        return;
    }
    v1 = a1->f0x3c_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x40_64;
        v3 = v_eq32x4(a4, a4);
        v4 = (uint64_t)((uint32_t)(v1 + 3) >> 2) << 5;
        v5 = zext256_64((uint64_t)((int64_t)v1 - 1));
        v6 = v_shuffle64x4(v5, v5, 0, 0, 0, 0);
        v7 = trunc128_256(v6) ^ u128(0x8000000000000000, 0x8000000000000000);
        v8 = xor256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = u128(0x1, 0x0);
        v10 = 0;
        v11 = u128(0x3, 0x2);
        do {
            v12 = v_sgt64x2(v9 ^ u128(0x8000000000000000, 0x8000000000000000), v7);
            if (((uint8_t)~(uint32_t)v12 & 1) != 0) {
                *(uint16_u *)(*(uint64_u *)(v2 + v10) + 206) = 0xffff;
            }
            if (((uint8_t)((v_shuffle32x4(v12, v12, 2, 2, 2, 2) ^ v3) >> 32) & 1) != 0) {
                *(uint16_u *)(*(uint64_u *)(v2 + v10 + 8) + 206) = 0xffff;
            }
            v13 = concat256_128(v11, v9);
            v14 = v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8);
            v15 = extract64_256(v14, 128);
            if (((uint8_t)((v_shuffle64x2(v15, v15, 0, 0) ^ v3) >> 64) & 1) != 0) {
                *(uint16_u *)(*(uint64_u *)(v2 + v10 + 16) + 206) = 0xffff;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v14, 128), extract128_256(v14, 128), 2, 2, 2, 2) ^ v3) >> 96) & 1) != 0) {
                *(uint16_u *)(*(uint64_u *)(v2 + v10 + 24) + 206) = 0xffff;
            }
            v16 = v_add64x4(v13, v256(0x4, 0x4, 0x4, 0x4));
            v10 = v10 + 32;
            v9 = trunc128_256(v16);
            v11 = extract128_256(v16, 128);
        } while (v4 != v10);
    }
    v17 = a2->f0x1ab8_16;
    if (v17 == 0) {
        a1->f0xb8_64 = (uint64_t)a2;
        return;
    }
    v18 = (void *)a2->f0x1ab0_64;
    v19 = 0;
    do {
        v20 = *(ptr_u *)(v18 + (v19 << 3));
        if (v20 != NULL && v20->f0x80_64 == (uint64_t)a1) {
            v20->f0xce_16 = v19;
        }
        v19 = v19 + 1;
    } while (v17 != v19);
    a1->f0xb8_64 = (uint64_t)a2;
    return;
}
