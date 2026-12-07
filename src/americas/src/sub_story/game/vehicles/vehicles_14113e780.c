#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113e780.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/peds/peds_140dc2d50.h"

void sub_14113e780(uint32_t a1, void *a2)
{
    uint64_t rax;
    struct s_14113e780_32 *v1;
    struct s_14113e780_33 *v2;
    uint8_t v3;
    bool v4;
    uint32_t v5, v8, v9;
    void *v6, *v7, *v10;
    uint64_t v11;
    uint128_t v12;

    if (a1 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_1491f9038;
    if (v1->f0x28_32 == a1) {
        v2 = (void *)v1 + 32;
    } else if (v1->f0x45d8_32 == a1) {
        v2 = (void *)v1 + 0x45d0;
    } else if (v1->f0x8b88_32 == a1) {
        v2 = (void *)v1 + 0x8b80;
    } else if (v1->f0xd138_32 == a1) {
        v2 = (void *)v1 + 0xd130;
    } else if (v1->f0x116e8_32 == a1) {
        v2 = (void *)v1 + 0x116e0;
    } else if (v1->f0x15c98_32 == a1) {
        v2 = (void *)v1 + 0x15c90;
    } else if (v1->f0x1a248_32 == a1) {
        v2 = (void *)v1 + 0x1a240;
    } else if (v1->f0x1e7f8_32 == a1) {
        v2 = (void *)v1 + 0x1e7f0;
    } else if (v1->f0x22da8_32 == a1) {
        v2 = (void *)v1 + 0x22da0;
    } else if (v1->f0x27358_32 == a1) {
        v2 = (void *)v1 + 0x27350;
    } else if (v1->f0x2b908_32 == a1) {
        v2 = (void *)v1 + 0x2b900;
    } else if (v1->f0x2feb8_32 == a1) {
        v2 = (void *)v1 + 0x2feb0;
    } else if (v1->f0x34468_32 == a1) {
        v2 = (void *)v1 + 0x34460;
    } else if (v1->f0x38a18_32 == a1) {
        v2 = (void *)v1 + 0x38a10;
    } else if (v1->f0x3cfc8_32 == a1) {
        v2 = (void *)v1 + 0x3cfc0;
    } else if (v1->f0x41578_32 == a1) {
        v2 = (void *)v1 + 0x41570;
    } else if (v1->f0x45b28_32 == a1) {
        v2 = (void *)v1 + 0x45b20;
    } else if (v1->f0x4a0d8_32 == a1) {
        v2 = (void *)v1 + 0x4a0d0;
    } else if (v1->f0x4e688_32 == a1) {
        v2 = (void *)v1 + 0x4e680;
    } else if (v1->f0x52c38_32 == a1) {
        v2 = (void *)v1 + 0x52c30;
    } else if (v1->f0x571e8_32 == a1) {
        v2 = (void *)v1 + 0x571e0;
    } else if (v1->f0x5b798_32 == a1) {
        v2 = (void *)v1 + 0x5b790;
    } else if (v1->f0x5fd48_32 == a1) {
        v2 = (void *)v1 + 0x5fd40;
    } else {
        if (v1->f0x642f8_32 != a1) {
            return;
        }
        v2 = (void *)v1 + 0x642f0;
    }
    v3 = atomic_cas8((uint64_t)&v2->f0xcd_8, 5, 6);
    v4 = v3 == 5;
    if (__builtin_expect(!!((uint8_t)((uint8_t)(v4 ? (rax & 0xffffffffffffff00) | 5 : (rax & 0xffffffffffffff00) | v3) - 5) > 1), 1)) {
        return;
    }
    if (v2->f0xfc_32 == 19 && v2->f0x18_32 == 0) {
        v5 = v2->f0x300_32;
        v6 = a2 + 512;
        *(uint32_u *)v6 = v5;
        if (v5 != 0) {
            v7 = (void *)v2 + 384;
            v8 = 0;
            do {
                v9 = v8 + 1;
                v10 = v7 + (int64_t)(int32_t)v8 * 12;
                v11 = *(uint64_u *)(v10 + 4);
                v12 = *(uint32_u *)v10;
                *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(insert128(v12, v11, 64, 64), (uint128_t)v11, 0, 2, 5, 7), v12, 0, 1, 2, 4);
                v8 = v9;
                a2 = a2 + 16;
            } while (v8 < *(uint32_u *)v6);
        }
    }
    v2->f0x8_32 = 0;
    v2->f0xcd_8 = 0;
    v2->f0xce_8 = 0;
    v2->f0xb8_64 = 0x1ffff0001ffff;
    return;
}
