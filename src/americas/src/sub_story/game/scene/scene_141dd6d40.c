#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141dd6d40.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/streaming/streaming_141c99d10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141dd6d40(struct s_141dd6d40_0 *a1)
{
    uint16_t v1, v2, v3, v4;
    uint64_t v5, v6, v9, v10, v11, v13, v14, v31, v32;
    v256_t v7, v8, v12, v23, v24, v25, v26, v27;
    void *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v30;
    uint128_t v28, v29;

    if ((void *)a1 == &g_148008a50) {
        return;
    }
    v1 = *(uint16_u *)&g_148008a58;
    v2 = a1->f0x8_16;
    if (v1 == v2 || *(uint16_u *)&g_148008a5a == 0) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = *(uint64_u *)&g_148008a50;
        if (v5 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            sub_144d9c130(v5);
            v3 = *(uint16_u *)&g_148008a58;
            v4 = a1->f0x8_16;
        }
    }
    if (v3 != v4) {
        *(uint16_u *)&g_148008a58 = v4;
        *(uint16_u *)&g_148008a5a = v4;
        if (v4 == 0) {
            *(uint64_u *)&g_148008a50 = 0;
            return;
        }
        v6 = sub_144d9c140(8, (uint32_t)v4 << 4);
        v7 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v8 = v_eq32x8(v7, v7);
        v9 = (uint64_t)v4 + 0xfffffffffffffff;
        v10 = v9 & 0xfffffffffffffff;
        v11 = v10 - ((uint32_t)v9 & 7) + 8;
        v12 = or256(v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v13 = 0;
        v14 = 0;
        do {
            v15 = (void *)(v6 + v13);
            v16 = v15 + 32;
            v17 = v15 + 48;
            v18 = v15 + 16;
            v19 = v15 + 96;
            v20 = v15 + 112;
            v21 = v15 + 64;
            v22 = v15 + 80;
            v23 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
            v24 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v19, (uint128_t)(uint64_t)v20, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v21, (uint128_t)(uint64_t)v22, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)(uint64_t)v17, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)(uint64_t)v18, 0, 2)), v256(0, 0, 0, 0))));
            v25 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v8);
            v26 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v23, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v23, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)));
            v27 = xor256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), v8);
            v28 = (((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25)));
            if (((uint8_t)v28 & 1) != 0) {
                *(uint32_u *)v15 = 0;
            }
            v29 = v_shuffle32x4(v28, v28, 0, 2, 1, 3);
            if (((uint8_t)(v29 >> 16) & 1) != 0) {
                *(uint32_u *)v18 = 0;
            }
            if (((uint8_t)(v29 >> 32) & 1) != 0) {
                *(uint32_u *)v16 = 0;
            }
            if (((uint8_t)(v29 >> 48) & 1) != 0) {
                *(uint32_u *)v17 = 0;
            }
            if (((uint8_t)(v29 >> 64) & 1) != 0) {
                *(uint32_u *)v21 = 0;
            }
            if (((uint8_t)(v29 >> 80) & 1) != 0) {
                *(uint32_u *)v22 = 0;
            }
            if (((uint8_t)(v29 >> 96) & 1) != 0) {
                *(uint32_u *)v19 = 0;
            }
            if (((uint8_t)(v29 >> 112) & 1) != 0) {
                *(uint32_u *)v20 = 0;
            }
            v14 = v14 + 8;
            v13 = v13 + 128;
        } while (v11 != v14);
        *(uint64_u *)&g_148008a50 = v6;
        v4 = *(uint16_u *)&g_148008a58;
    } else {
        v6 = *(uint64_u *)&g_148008a50;
    }
    if (v4 != 0) {
        v30 = (void *)a1->f0x0_64;
        v31 = (uint32_t)v4 << 4;
        v32 = 0;
        do {
            *(uint128_u *)(v6 + v32) = *(uint128_u *)(v30 + v32);
            v32 = v32 + 16;
        } while (v31 != v32);
    }
    return;
}
