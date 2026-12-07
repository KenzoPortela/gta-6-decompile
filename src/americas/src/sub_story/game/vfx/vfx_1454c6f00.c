#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c6f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1454c6f00_0 *sub_1454c6f00(struct s_1454c6f00_0 *a1, struct s_1454c6f00_1 *a2)
{
    v256_t v1, v2, v5, v11, v12, v16, v20, v21, v22, v23, v24, v26, v31;
    uint64_t v3, v4, v7, v8, v13, v14, v15, v17, v18, v29, v30;
    int32_t v6;
    uint16_t v9, v27;
    void *v10, *v19, *v28, *v32;
    uint128_t v25;

    a1->f0x40_64 = a2->f0x40_64;
    v1 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 32) = *(v256_u *)((void *)a2 + 32);
    *(v256_u *)a1 = v1;
    a1->f0x48_32 = a2->f0x48_32;
    v2 = *(v256_u *)((void *)a2 + 80);
    *(v256_u *)((void *)a1 + 96) = *(v256_u *)((void *)a2 + 96);
    *(v256_u *)((void *)a1 + 80) = v2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = *(uint64_u *)v3;
    if (v4 == 0) {
        a1->f0x80_8 = 0;
    }
    a1->f0x80_8 = a2->f0x80_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (v4 == 0) {
        a1->f0x84_32 = 0;
    }
    a1->f0x84_32 = a2->f0x84_32;
    v5 = *(v256_u *)((void *)a2 + 164);
    *(v256_u *)((void *)a1 + 136) = *(v256_u *)((void *)a2 + 136);
    *(v256_u *)((void *)a1 + 164) = v5;
    v6 = a2->f0xd4_32;
    a1->f0xd4_32 = v6;
    if (v6 != 0) {
        v7 = (int64_t)v6 << 2;
        v8 = 0;
        for (;;) {
            *(uint32_u *)((void *)a1 + v8 + 196) = *(uint32_u *)((void *)a2 + v8 + 196);
            v8 = v8 + 4;
            if (v7 == v8) break;
        }
    }
    a1->f0xd8_64 = 0;
    a1->f0xe0_32 = 0;
    v9 = a2->f0xe0_16;
    if (v9 != 0) {
        a1->f0xe0_16 = v9;
        a1->f0xe2_16 = v9;
        v10 = (void *)sub_144d9c140(4, (uint64_t)v9 << 2);
        v11 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v12 = v_eq32x8(v11, v11);
        v13 = (uint64_t)v9 + 0x3fffffffffffffff;
        v14 = v13 & 0x3fffffffffffffff;
        v15 = v14 - ((uint32_t)v13 & 7) + 8;
        v16 = or256(v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v17 = 0;
        v18 = 0;
        do {
            v19 = v10 + v17;
            v17 = v17 + 32;
            v20 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
            v21 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v19 + 24), (uint128_t)((uint64_t)v19 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v19 + 16), (uint128_t)((uint64_t)v19 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v19 + 8), (uint128_t)((uint64_t)v19 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v19, (uint128_t)((uint64_t)v19 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v12);
            v23 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)));
            v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v12);
            v25 = (((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22)));
            v26 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v25, v25, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v10,   v18,   0,   trunc128_256(v26),   0,   extract128_256(v26, 128));
            v18 = v18 + 8;
        } while (v15 != v18);
        a1->f0xd8_64 = (uint64_t)v10;
        v27 = a1->f0xe0_16;
        if (v27 != 0) {
            v28 = (void *)a2->f0xd8_64;
            v29 = (uint32_t)v27 << 2;
            v30 = 0;
            do {
                *(uint32_u *)(v10 + v30) = *(uint32_u *)(v28 + v30);
                v30 = v30 + 4;
            } while (v29 != v30);
        }
    }
    v31 = *(v256_u *)((void *)a2 + 232);
    v32 = (void *)a1 + 288;
    *(v256_u *)((void *)a1 + 256) = *(v256_u *)((void *)a2 + 256);
    *(v256_u *)((void *)a1 + 232) = v31;
    if ((int8_t)a2->f0x12f_8 < 0) {
        *(uint128_t *)v32 = *(uint128_t *)&a2->f0x120_64;
    } else {
        sub_1401bd1f0(v32, a2->f0x120_64, a2->f0x128_16);
    }
    memcpy((void *)a1 + 304, (void *)a2 + 304, 157);
    a1->f0x1e0_64 = 0;
    *(uint128_t *)((void *)a1 + 464) = 0;
    *(uint64_u *)((void *)a1 + 488) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 496) = 0;
    a1->f0x1f8_32 = a2->f0x130_32;
    a1->f0x1fc_32 = 0;
    a1->f0x200_16 = 256;
    a1->f0x202_32 = 0;
    a1->f0x206_8 = 0;
    a1->f0x207_16 = 1;
    return a1;
}
