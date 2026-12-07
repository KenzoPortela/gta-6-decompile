#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451a0ce0.h"
#include "americas/src/sub_story/game/physics/physics_145149ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455acdd0.h"

void *sub_1451a0ce0(struct s_1451a0ce0_0 *a1, void *a2, uint64_t a3, uint8_t a4)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v10;
    uint64_t v6;
    uint32_t v7;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(a4 == 0), 0)) {
        v2 = v1 - 1;
        v3 = (int32_t)a3 < v2 ? (uint32_t)a3 : (uint32_t)v2;
        v4 = a1->f0x14_32 - 1;
        v5 = (int32_t)(uint32_t)(a3 >> 32) < v4 ? (uint32_t)(a3 >> 32) : (uint32_t)v4;
        v6 = (uint32_t)(~(v5 >> 31) & v5);
        v7 = ~(v3 >> 31) & v3;
    } else {
        v8 = (int32_t)a3 % v1;
        v9 = a1->f0x14_32;
        v10 = (int32_t)(uint32_t)(a3 >> 32) % v9;
        if ((v10 | v8) < 0) {
            v7 = ((v8 >> 31) & v1) + v8;
            if (v10 > -1) {
                v6 = (uint32_t)v10;
            } else {
                v6 = (uint32_t)(v10 + v9);
            }
        } else {
            v6 = (uint32_t)v10;
            v7 = v8;
        }
    }
    sub_1451a0d80(a2, a1->f0x18_64, a1->f0x8_64, v7 | (v6 << 32));
    return a2;
}

void sub_1451a0d80(void *a1, struct s_1451a0d80_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3;
    void *v4;
    uint32_t v5;
    uint128_t v6;

    v1 = a4 >> 32;
    v2 = *(uint64_u *)(a2->f0x0_64 + 16);
    if (__builtin_expect(!!(v2 != (uint64_t)class_1461ecef0__vf2), 0)) {
        v3 = ((fn_t)v2)(a2, (uint32_t)a4, v1, 0, 0);
    } else {
        v4 = (void *)a2->f0x8_64;
        v3 = VCALL(v4, 6)(v4, 0, a2->f0x14_32, (uint32_t)a4, (uint32_t)(a4 >> 32), a2->f0x1c_32, 0, 0);
    }
    v5 = *(uint32_u *)(a3 + v3);
    v6 = v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0);
    *(uint128_u *)a1 = v_fmul32x4(v_sitof32x4(v_shuffle32x4(insert128(insert128(v6, v5 >> 8, 32, 32), v5 >> 16, 64, 32) & u128(0xff, 0xff000000ff), v_lshr32x4(v6, 24), 0, 1, 2, 7)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    return;
}
