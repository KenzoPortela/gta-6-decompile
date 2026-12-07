#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b9f0c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a8c0.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_141b9f0c0_16 *sub_141b9f0c0(void)
{
    uint8_t v1;
    uint64_t v2, v4, v5, v8, v9, v11, v12, v13, v14;
    struct s_141b9f0c0_16 *v3;
    uint16_t v6, v10;
    void *v7;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)&g_14693ff8e;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    if (__builtin_expect(!!(v3->f0x1236c_8 != v1), 0)) {
        v3->f0x1236c_8 = v1;
        v4 = v3->f0x12520_64;
        if (v3->f0x123ec_8 == v1) {
            v5 = v4 & 0xfffffffffff7ffff;
        } else {
            v5 = v4 | 0x80000;
        }
        v3->f0x12520_64 = v5;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v6 = *(uint16_u *)&g_14693ff90;
    if (v3->f0x12378_16 != v6) {
        v3->f0x12378_16 = v6;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v7 = (void *)v3 + 0x12310;
    if (__builtin_expect(!!((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v7) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        *(uint64_u *)v7 = 0x3f8000003f800000;
        *(uint64_u *)(v7 + 8) = 0x3f8000003f800000;
        v8 = v3->f0x12520_64;
        if (__builtin_expect(!!((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v3 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v9 = v8 & 0xfffffffffbffffff;
        } else {
            v9 = v8 | 0x4000000;
        }
        v3->f0x12520_64 = v9;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    if (__builtin_expect(!!(v3->f0x12360_64 != -1), 0)) {
        v3->f0x12360_64 = 0xffffffffffffffff;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v10 = *(uint16_u *)&g_14693ff92;
    if (v3->f0x1236e_16 != v10) {
        v3->f0x1236e_16 = v10;
        v11 = v3->f0x12520_64;
        if (__builtin_expect(!!(v3->f0x123ee_16 == v10), 0)) {
            v12 = v11 & 0xffffffffffefffff;
        } else {
            v12 = v11 | 0x100000;
        }
        v3->f0x12520_64 = v12;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    if (__builtin_expect(!!(v3->f0x12368_32 == 255), 0)) {
        return v3;
    }
    v3->f0x12368_32 = 255;
    v13 = v3->f0x12520_64;
    if (__builtin_expect(!!(v3->f0x123e8_32 == 255), 0)) {
        v14 = v13 & 0xfffffffffdffffff;
    } else {
        v14 = v13 | 0x2000000;
    }
    v3->f0x12520_64 = v14;
    return v3;
}
