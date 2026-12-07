#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141fb3100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140006b10.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141fb3100(struct s_141fb3100_0 *a1, struct s_141fb3100_1 *a2)
{
    float v1, v2, v5, v7, v14;
    struct s_140006b10_0 *v3;
    uint32_t v4;
    uint128_t v6, v9, v10, v11, v12, v13, v15, v16;
    v256_t v8;
    uint16_t v17;
    uint64_t v18;
    uint8_t local_128[224];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a2->f0xc8_f32;
    v2 = a2->f0xcc_f32;
    v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v4 = *(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 8) + 56);
    v5 = v1 * v1 * v2 / (v1 * 0.028666666f);
    v6 = v_zext16to32x4((uint64_t)*(uint32_u *)(*(uint64_u *)(a1->f0x10_64 + 8) + 56));
    v7 = v5 + v1;
    v8 = concat256_128(v_sitof32x4(v6), v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)(*(uint64_u *)(a2->f0xa8_64 + 8) + 56))));
    *(v256_u *)local_128 = v_shuffle64x4(v_fdiv32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v8), v8, 0, 4, 2, 6);
    v9 = v_zext16to32x4((uint64_t)v4);
    *(uint64_u *)&local_128[80] = v6;
    *(uint64_u *)&local_128[88] = 0;
    v10 = v_sitof32x4(v9);
    *(uint128_u *)&local_128[32] = insert128(v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v10), (uint64_t)v10, 64, 64);
    *(uint64_u *)&local_128[96] = v9;
    *(uint64_u *)&local_128[104] = 0;
    *(uint128_u *)&local_128[48] = *(uint128_u *)((void *)a2 + 184);
    v11 = *(uint128_u *)((void *)a2 + 32);
    *(uint128_u *)&local_128[144] = v_shuffle32x4(v11, v11, 1, 3, 0, 2);
    v12 = a2->f0x8c_32;
    *(uint32_u *)&local_128[160] = a2->f0x4c_32;
    *(uint128_u *)&local_128[164] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)((void *)a2 + 72), v12, 0, 4, 2, 3), (uint128_t)as_u32(v1), 0, 1, 4, 3), (uint128_t)as_u32(v2), 0, 1, 2, 4);
    v13 = *(uint128_u *)((void *)a2 + 120);
    v14 = a2->f0x80_f32 * 1000.0f;
    *(uint128_u *)&local_128[188] = v_shuffle64x2(v13, v13, 1, 0);
    v15 = (uint128_t)as_u32(v5 * v14);
    *(uint32_u *)&local_128[204] = a2->f0x90_32;
    v16 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0)) - v14);
    *(uint32_u *)&local_128[208] = a2->f0x94_8;
    *(uint64_u *)&local_128[180] = v_fdiv32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v7 + (v14 - (v1 + v1))), v_shuffle32x4(v16, v16, 0, 0, 0, 0), 0, 5, 2, 3));
    *(uint64_u *)&local_128[64] = a2->f0x70_64;
    *(uint64_u *)&local_128[72] = 0;
    *(uint128_u *)&local_128[112] = *(uint128_u *)((void *)a2 + 96);
    *(uint128_u *)&local_128[128] = *(uint128_u *)((void *)a2 + 80);
    *(uint64_u *)&local_128[212] = a2->f0x40_64;
    *(uint32_u *)&local_128[220] = a2->f0x88_8;
    v17 = a1->f0xe_16;
    if (v17 != 0) {
        v18 = (uint32_t)v17 >> 2;
        sub_144da8e20(v3, v17, sub_144e3d460(v3, v17, local_128, 224));
        *(uint16_u *)((void *)v3 + (v18 << 1) + 0x70c0) = 0;
    }
    return;
}
