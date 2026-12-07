#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f3690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108a7d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1454f3690_0 *sub_1454f3690(struct s_1454f3690_0 *a1)
{
    uint128_t xmm6;
    uint64_t v1, v4, v8, v13, v16, v17, v19;
    uint16_t v2, v6, v31;
    void *v3, *v7, *v9, *v10, *v11, *v20, *v32, *v33;
    uint128_t v5, v29, v30;
    int32_t v12;
    v256_t v14, v15, v18, v21, v22, v23, v24, v25, v26, v27, v28;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    v1 = sub_144d9c140(4, 604);
    if (v1 != 0) {
        *(uint32_u *)(trunc64_256(v_shuffle64x4(zext256_64(v1), zext256_64(v1), 0, 0, 0, 0)) + 600) = 0;
    }
    v2 = a1->f0x1a_16;
    a1->f0x0_64 = v1;
    a1->f0x8_32 = 0x10001;
    if (v2 != 0) {
        a1->f0x18_16 = 1;
        v3 = (void *)a1->f0x10_64;
        v4 = 1;
        v5 = __clobbered_xmm3;
    } else {
        v6 = a1->f0x18_16;
        v7 = (void *)a1->f0x10_64;
        v3 = (void *)sub_144d9c140(4, 156);
        v8 = (uint64_t)v6 * 156;
        if (v6 != 0) {
            v9 = v7 + v8;
            v10 = v3;
            v11 = v7;
            do {
                if (v10 == NULL) goto continue_b9;
                v12 = *(uint32_u *)(v11 + 152);
                *(uint32_u *)(v10 + 152) = v12;
                if (v12 == 0) goto continue_b9;
                v13 = 0;
                do {
                    *(uint8_t *)(v10 + v13) = *(uint8_t *)(v11 + v13);
                    v13 = v13 + 1;
                } while ((uint64_t)v12 != v13);
            continue_b9:
                v11 = v11 + 156;
                v10 = v10 + 156;
            } while (v11 != v9);
            if (v6 == 1) {
                v5 = __clobbered_xmm3;
                goto L_b29;
            }
        }
        v14 = concat256_128(__clobbered_ymm6h, xmm6);
        v15 = v_eq32x8(v14, v14);
        v16 = mulhi_u64(((uint64_t)v6 * 0xffffffffffffff64) >> 2, 0xd20d20d20d20d21);
        v17 = ((v16 >> 1) + 8) & 0xfffffffffffffff8;
        v18 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0), 1), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v19 = 0;
        v20 = v3 + v8;
        do {
            v21 = v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0);
            v22 = v_shuffle64x4(zext256_64((uint64_t)v20), zext256_64((uint64_t)v20), 0, 0, 0, 0);
            v23 = v_add64x4(v22, v256(0x1d4, 0x138, 0x9c, 0x0));
            v24 = v_add64x4(v22, v256(0x444, 0x3a8, 0x30c, 0x270));
            v25 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v21, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v21, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18)));
            v26 = xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v15);
            v27 = concat256_128(v_truncsats32to16x8(v_eq64x4(v24, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v23, v256(0, 0, 0, 0))));
            v28 = xor256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), v15);
            v29 = (((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28)));
            if (((uint8_t)v29 & 1) != 0) {
                *(uint32_u *)(trunc64_256(v23) + 152) = 0;
            }
            v30 = v_shuffle32x4(v29, v29, 0, 2, 1, 3);
            if (((uint8_t)(v30 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v23, 64) + 152) = 0;
            }
            if (((uint8_t)(v30 >> 32) & 1) != 0) {
                *(uint32_u *)(extract64_256(v23, 128) + 152) = 0;
            }
            if (((uint8_t)(v30 >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v23, 192) + 152) = 0;
            }
            if (((uint8_t)(v30 >> 64) & 1) != 0) {
                *(uint32_u *)(trunc64_256(v24) + 152) = 0;
            }
            if (((uint8_t)(v30 >> 80) & 1) != 0) {
                *(uint32_u *)(extract64_256(v24, 64) + 152) = 0;
            }
            if (((uint8_t)(v30 >> 96) & 1) != 0) {
                *(uint32_u *)(extract64_256(v24, 128) + 152) = 0;
            }
            if (((uint8_t)(v30 >> 112) & 1) != 0) {
                *(uint32_u *)(extract64_256(v24, 192) + 152) = 0;
            }
            v19 = v19 + 8;
            v20 = v20 + 1248;
        } while (v17 != v19);
        v5 = u128(0x5, 0x4);
    L_b29:
        if (v7 != NULL) {
            sub_144d9c130(v7);
            v5 = __clobbered_xmm3;
        }
        a1->f0x10_64 = (uint64_t)v3;
        v31 = a1->f0x8_16;
        a1->f0x18_32 = 0x10001;
        if (v31 == 0) {
            sub_14108a7d0(a1, __noarg, __noarg, v5);
            return a1;
        }
        v1 = a1->f0x0_64;
        v4 = v31;
    }
    v32 = (void *)(v1 + 600);
    v33 = v3 + 152;
    for (;;) {
        *(uint32_u *)v32 = 150;
        *(uint32_u *)v33 = 150;
        if (v4 == 1) {
            sub_14108a7d0(a1, __noarg, __noarg, v5);
            return a1;
        }
        v32 = v32 + 604;
        v33 = v33 + 156;
        v4 = v4 - 1;
    }
}
