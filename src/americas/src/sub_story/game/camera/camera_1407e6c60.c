#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1407e6c60.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"

void sub_1407e6c60(struct s_1407e6c60_0 *a1, void *a2, struct s_1407e6c60_2 *a3)
{
    uint16_t v1;
    uint128_t local_28;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        a1->f0x84_32 = 0xf6a70676;
    } else {
        v1 = a3->f0x28_32;
        if ((int16_t)v1 < 0) {
            a1->f0x78_8 = 1;
        } else if ((v1 >> 14) & 1) {
            a1->f0x79_8 = 1;
        }
        if (((uint8_t)v1 & 0x40) == 0) {
            if (((uint8_t)v1 & 1) != 0) {
                a1->f0x7b_8 = 1;
            }
        } else {
            a1->f0x7a_8 = 1;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3, 0xfb9ad9d7)   != 0) {
            a1->f0x84_32 = 0xf6a70676;
        }
        a1->f0x68_32 = 0;
        a1->f0x28_64 = (uint64_t)a3 + 104;
        sub_1407e6d50((void *)a1 + 160, a3, 1, 1);
    }
    local_28 = *(uint128_t *)a2;
    sub_1407e6d20(a1, &local_28, 15.0f);
    return;
}

void sub_1407e6d20(struct s_1407e6d20_0 *a1, void *a2, float a3)
{
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) != 0) {
        *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a2;
        a1->f0x20_32 = as_u32(a3);
    }
    return;
}

void sub_1407e6d50(struct s_1407e6d50_0 *a1, struct s_1407e6d50_1 *a2, uint8_t a3, uint8_t a4)
{
    float v1, v2;
    uint64_t v3;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0xa8d9022d)   == 0) {
        return;
    }
    if (a3 != 0) {
        v1 = a2->f0xd0_f32;
        if (__builtin_expect(!!(v1 > 0.0f), 0)) {
            a1->f0x10_32 = f32_to_i64_trunc(v1 * 100.0f);
        }
        v2 = a2->f0xd4_f32;
        if (__builtin_expect(!!(v2 > 0.0f), 0)) {
            a1->f0x14_32 = f32_to_i64_trunc(v2 * 100.0f);
        }
    }
    if (a4 != 0) {
        v3 = a2->f0x150_64;
        if (v3 != 0) {
            a1->f0x0_64 = v3;
            a1->f0x8_64 = v3 + 16;
        }
    }
    return;
}
