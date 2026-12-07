#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1401efa40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/task/ai_14013edf0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb51f0.h"

int8_t sub_1401efa40(struct s_1401efa40_0 *a1, struct s_1401efa40_1 *a2, uint8_t a3)
{
    uint128_t xmm8;
    uint64_t v1, v2;
    uint32_t v3;
    uint16_t v4;
    void *v5, *v18;
    v256_t v6, v8, v10, v11, v19, v20, v21, v22, v23, v24, v25, v26, v28, v29, v30, v34;
    struct s_1401efa40_33 *v7;
    uint128_t v9, v12, v13, v14, v15, v16, v17, v27, v31, v32, v33;
    uint8_t local_e1;
    uint32_t local_e0;
    uint32_t local_dc;
    uint128_t local_d8;

    local_e1 = 1;
    v1 = sub_144fb51f0(a2->f0x0_32, a2->f0x4_32, &local_e1);
    local_d8 = *(uint128_t *)a2;
    sub_14013edf0(a1, &local_d8, &local_dc, &local_e0);
    v2 = a1->f0x40_64 + ((uint64_t)(a1->f0x52_16 * local_dc + local_e0) << 2);
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v1;
    v4 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_1491884f8 + 792) + 8);
    if (v4 != 0) {
        v5 = (void *)a1 + 88;
        v6 = concat256_128(__clobbered_ymm8h, xmm8);
        v7 = (struct s_1401efa40_33 *)(uint64_t)((uint32_t)((uint64_t)v4 + 7) >> 3 << 5);
        v8 = zext256_32((uint32_t)v1);
        v9 = a3;
        v10 = zext256_64((uint64_t)v4 - 1);
        v11 = xor256(v_shuffle64x4(v10, v10, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v12 = u128(0x1, 0x0);
        v13 = u128(0x3, 0x2);
        v14 = u128(0x5, 0x4);
        v15 = u128(0x7, 0x6);
        v16 = u128(0x300000002, 0x100000000);
        v17 = u128(0x700000006, 0x500000004);
        v18 = NULL;
        do {
            v19 = concat256_128(v13, v12);
            v20 = concat256_128(v15, v14);
            v21 = concat256_128(v17, v16);
            v22 = v_add64x4(v19, v256(0x8, 0x8, 0x8, 0x8));
            v23 = v_add64x4(v20, v256(0x8, 0x8, 0x8, 0x8));
            v24 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)), v_truncsats32to16x8(v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)));
            v25 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v_eq32x8(v6, v6));
            v26 = and256(v_lshrv32x8(v_shuffle32x8(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0), v21), v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            v27 = ((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25));
            v28 = v_add32x8(v21, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v29 = v_ashr32x8(v_shl32x8(v_lshrv32x8(v_shuffle32x8(zext256_32(v3), zext256_32(v3), 0, 0, 0, 0, 0, 0, 0, 0), v21), 31), 31);
            v30 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v27, v27, 0, 2, 1, 3)), 31);
            v31 = ((uint128_t)v_truncsats32to16x4(extract128_256(v29, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v29));
            __unknown("unlifted vpmaskmovd mem=read",   v18,   v5,   trunc128_256(v30),   extract128_256(v30, 128),   &v32,   &v33);
            v34 = v_add32x8(v_add32x8(v26, v_ashr32x8(v_shl32x8(v_zext16to32x8(v31 & v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)), 31), 31)), concat256_128(v32, v33));
            __unknown("unlifted vpmaskmovd mem=rw",   v18,   v5,   trunc128_256(v30),   trunc128_256(v34),   extract128_256(v30, 128),   extract128_256(v34, 128));
            v18 = v18 + 32;
            v12 = trunc128_256(v22);
            v13 = extract128_256(v22, 128);
            v14 = trunc128_256(v23);
            v15 = extract128_256(v23, 128);
            v16 = trunc128_256(v28);
            v17 = extract128_256(v28, 128);
        } while (v7 != v18);
    }
    return local_e1;
}
