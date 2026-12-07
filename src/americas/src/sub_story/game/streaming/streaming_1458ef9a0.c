#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ef9a0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1458ef9a0(struct s_1458ef9a0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v7, *v13, *v15, *v16, *v17;
    uint64_t v2, v3, v4, v5, v6, v8, v10, v11, v14, v19;
    v256_t v9, v12, v18;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 4;
    v3 = sub_144d9c140(8, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = v4 << 4;
        v6 = 0;
        for (;;) {
            v7 = (void *)(v3 + v6);
            if (v7 != NULL) {
                *(uint128_u *)v7 = *(uint128_u *)(v1 + v6);
            }
            v6 = v6 + 16;
            if (v5 == v6) break;
        }
    }
    if (a3 != a2) {
        v8 = v4 << 4;
        v9 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v10 = v2 - v8 - 16;
        v11 = ((v10 >> 4) + 4) & 0xfffffffffffffffc;
        v12 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), 4), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v13 = (void *)(v3 + v8);
        v14 = 0;
        do {
            v15 = v13 + 32;
            v16 = v13 + 48;
            v17 = v13 + 16;
            v18 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)(uint64_t)v16, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v13, (uint128_t)(uint64_t)v17, 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v9, v9));
            if ((trunc8_256(v18) & 1) != 0) {
                *(uint64_u *)v13 = 0;
            }
            v19 = v_truncsats32to16x4(extract128_256(v18, 128));
            if (((uint8_t)(v_truncsats32to16x4(trunc128_256(v18)) >> 32) & 1) != 0) {
                *(uint64_u *)v17 = 0;
            }
            if (((uint8_t)v19 & 1) != 0) {
                *(uint64_u *)v15 = 0;
            }
            if (((uint8_t)(v19 >> 32) & 1) != 0) {
                *(uint64_u *)v16 = 0;
            }
            v14 = v14 + 4;
            v13 = v13 + 64;
        } while (v11 != v14);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
