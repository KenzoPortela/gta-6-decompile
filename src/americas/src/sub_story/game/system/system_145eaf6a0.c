#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eaf6a0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"

void sub_145eaf6a0(struct s_145eaf6a0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint128_t xmm6;
    void *v1, *v3, *v5, *v6, *v16, *v28;
    uint64_t v2, v4, v7, v8, v9, v12, v13, v15, v29, v30;
    v256_t v10, v11, v14, v17, v18, v19, v20, v21, v22, v23, v24;
    uint128_t v25, v26;
    uint16_t v27;
    uint64_t local_c8;
    uint64_t local_c0;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 3;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = v3;
        v6 = v1 + 4;
        v7 = v4 << 3;
        for (;;) {
            local_c0 = (uint64_t)v3;
            if (v5 != NULL) {
                *(uint32_u *)v5 = *(uint32_u *)(v6 - 4);
                sub_1451fb610(v5 + 4, v6);
            }
            v5 = v5 + 8;
            v6 = v6 + 8;
            v8 = v7 - 8;
            local_c8 = v8;
            if (v7 == 8) break;
            v7 = v8;
        }
    }
    if (a3 != a2) {
        v9 = v4 << 3;
        v10 = concat256_128(__clobbered_ymm6h, xmm6);
        v11 = v_eq32x8(v10, v10);
        v12 = v2 - v9 - 8;
        v13 = ((v12 >> 3) + 8) & 0xfffffffffffffff8;
        v14 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0), 3), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v15 = 0;
        v16 = v3 + v9;
        do {
            v17 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
            v18 = v_shuffle64x4(zext256_64((uint64_t)v16), zext256_64((uint64_t)v16), 0, 0, 0, 0);
            v19 = v_add64x4(v18, v256(0x18, 0x10, 0x8, 0x0));
            v20 = v_add64x4(v18, v256(0x38, 0x30, 0x28, 0x20));
            v21 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)));
            v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v11);
            v23 = concat256_128(v_truncsats32to16x8(v_eq64x4(v20, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v19, v256(0, 0, 0, 0))));
            v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v11);
            v25 = (((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24)));
            if (((uint8_t)v25 & 1) != 0) {
                *(uint32_u *)(trunc64_256(v19) + 4) = 0xfffffff;
            }
            v26 = v_shuffle32x4(v25, v25, 0, 2, 1, 3);
            if (((uint8_t)(v26 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v19, 64) + 4) = 0xfffffff;
            }
            if (((uint8_t)(v26 >> 32) & 1) != 0) {
                *(uint32_u *)(extract64_256(v19, 128) + 4) = 0xfffffff;
            }
            if (((uint8_t)(v26 >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v19, 192) + 4) = 0xfffffff;
            }
            if (((uint8_t)(v26 >> 64) & 1) != 0) {
                *(uint32_u *)(trunc64_256(v20) + 4) = 0xfffffff;
            }
            if (((uint8_t)(v26 >> 80) & 1) != 0) {
                *(uint32_u *)(extract64_256(v20, 64) + 4) = 0xfffffff;
            }
            if (((uint8_t)(v26 >> 96) & 1) != 0) {
                *(uint32_u *)(extract64_256(v20, 128) + 4) = 0xfffffff;
            }
            if (((uint8_t)(v26 >> 112) & 1) != 0) {
                *(uint32_u *)(extract64_256(v20, 192) + 4) = 0xfffffff;
            }
            v15 = v15 + 8;
            v16 = v16 + 64;
        } while (v13 != v15);
    }
    v27 = a1->f0xa_16;
    if (v27 != 0) {
        v28 = v1 + 4;
        v29 = (uint32_t)v27 << 3;
        for (;;) {
            sub_144fefc30(v28);
            v28 = v28 + 8;
            v30 = v29 - 8;
            if (v29 == 8) break;
            v29 = v30;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
