#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fbe9e0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_141fbe9e0(struct s_141fbe9e0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint128_t xmm6;
    void *v1, *v3;
    uint64_t v2, v4, v7, v8, v10, v11;
    v256_t v5, v6, v9, v12, v13, v14, v15, v16, v17, v18, v19;
    uint128_t v20, v21;
    uint64_t local_b0;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 5;
    sub_144fc9930(&local_b0, 0);
    v3 = (void *)sub_144d9c140(8, v2);
    sub_144fd9d80(local_b0);
    v4 = (uint64_t)a3 << 5;
    memcpy(v3, v1, v4);
    if (a3 != a2) {
        v5 = concat256_128(__clobbered_ymm6h, xmm6);
        v6 = v_eq32x8(v5, v5);
        v7 = v2 - v4 - 32;
        v8 = ((v7 >> 5) + 8) & 0xfffffffffffffff8;
        v9 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), 5), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = 0;
        v11 = v4 + (uint64_t)v3;
        do {
            v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
            v14 = v_add64x4(v13, v256(0x60, 0x40, 0x20, 0x0));
            v15 = v_add64x4(v13, v256(0xe0, 0xc0, 0xa0, 0x80));
            v16 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v6);
            v18 = concat256_128(v_truncsats32to16x8(v_eq64x4(v15, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v14, v256(0, 0, 0, 0))));
            v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v6);
            v20 = (((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19)));
            if (((uint8_t)v20 & 1) != 0) {
                *(uint32_u *)(trunc64_256(v14) + 4) = 0;
            }
            v21 = v_shuffle32x4(v20, v20, 0, 2, 1, 3);
            if (((uint8_t)(v21 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v14, 64) + 4) = 0;
            }
            if (((uint8_t)(v21 >> 32) & 1) != 0) {
                *(uint32_u *)(extract64_256(v14, 128) + 4) = 0;
            }
            if (((uint8_t)(v21 >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v14, 192) + 4) = 0;
            }
            if (((uint8_t)(v21 >> 64) & 1) != 0) {
                *(uint32_u *)(trunc64_256(v15) + 4) = 0;
            }
            if (((uint8_t)(v21 >> 80) & 1) != 0) {
                *(uint32_u *)(extract64_256(v15, 64) + 4) = 0;
            }
            if (((uint8_t)(v21 >> 96) & 1) != 0) {
                *(uint32_u *)(extract64_256(v15, 128) + 4) = 0;
            }
            if (((uint8_t)(v21 >> 112) & 1) != 0) {
                *(uint32_u *)(extract64_256(v15, 192) + 4) = 0;
            }
            v10 = v10 + 8;
            v11 = v11 + 256;
        } while (v8 != v10);
    }
    sub_144fc9930(&local_b0, 0);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_b0);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
