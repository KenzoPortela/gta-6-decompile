#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d074e0.h"
#include "americas/src/sub_story/game/audio/audio_141dd86d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145d074e0(struct s_145d074e0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint128_t xmm6;
    uint64_t v1, v3, v5, v6, v9, v10, v13;
    void *v2, *v4, *v14;
    v256_t v7, v8, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22;
    uint128_t v23, v24;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 2) + (v1 << 4);
    v4 = (void *)sub_144d9c140(4, v3);
    v5 = a3;
    v6 = (v5 << 2) + (v5 << 4);
    memcpy(v4, v2, v6);
    if (a3 != a2) {
        v7 = concat256_128(__clobbered_ymm6h, xmm6);
        v8 = v_eq32x8(v7, v7);
        v9 = v3 - v6 - 20;
        v10 = (v9 / 20 + 8) & 0xfffffffffffffff8;
        v11 = zext256_64(mulhi_u64(v9, 0xcccccccccccccccd));
        v12 = or256(v_lshr64x4(v_shuffle64x4(v11, v11, 0, 0, 0, 0), 4), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v13 = 0;
        v14 = v4 + v5 * 20;
        do {
            v15 = v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0);
            v16 = v_shuffle64x4(zext256_64((uint64_t)v14), zext256_64((uint64_t)v14), 0, 0, 0, 0);
            v17 = v_add64x4(v16, v256(0x3c, 0x28, 0x14, 0x0));
            v18 = v_add64x4(v16, v256(0x8c, 0x78, 0x64, 0x50));
            v19 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)));
            v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v8);
            v21 = concat256_128(v_truncsats32to16x8(v_eq64x4(v18, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v17, v256(0, 0, 0, 0))));
            v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v8);
            v23 = (((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22)));
            if (((uint8_t)v23 & 1) != 0) {
                *(uint32_u *)(trunc64_256(v17) + 8) = 0;
            }
            v24 = v_shuffle32x4(v23, v23, 0, 2, 1, 3);
            if (((uint8_t)(v24 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v17, 64) + 8) = 0;
            }
            if (((uint8_t)(v24 >> 32) & 1) != 0) {
                *(uint32_u *)(extract64_256(v17, 128) + 8) = 0;
            }
            if (((uint8_t)(v24 >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v17, 192) + 8) = 0;
            }
            if (((uint8_t)(v24 >> 64) & 1) != 0) {
                *(uint32_u *)(trunc64_256(v18) + 8) = 0;
            }
            if (((uint8_t)(v24 >> 80) & 1) != 0) {
                *(uint32_u *)(extract64_256(v18, 64) + 8) = 0;
            }
            if (((uint8_t)(v24 >> 96) & 1) != 0) {
                *(uint32_u *)(extract64_256(v18, 128) + 8) = 0;
            }
            if (((uint8_t)(v24 >> 112) & 1) != 0) {
                *(uint32_u *)(extract64_256(v18, 192) + 8) = 0;
            }
            v13 = v13 + 8;
            v14 = v14 + 160;
        } while (v10 != v13);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v4;
    return;
}
