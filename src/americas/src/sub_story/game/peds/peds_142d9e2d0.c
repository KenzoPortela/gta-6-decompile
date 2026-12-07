#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9e2d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"

void sub_142d9e2d0(struct s_142d9e2d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v9, v10, v11, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25,
        v26, v27, v28, v29;
    void *v3, *v12;
    uint8_t v8;
    uint128_t v13;
    uint64_t v20;

    v1 = a1->f0x70_32;
    v2 = v1 * 1392 / 100;
    if (__builtin_expect(!!(a1->f0x74_32 == v2), 0)) {
        return;
    }
    v3 = (void *)a1 + 128;
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = v6 >> 7;
    v8 = (uint8_t)v6 & 0x7f;
    if (v1 == 0) {
        __trap("bp");
    }
    v9 = v1 - 1;
    v10 = v7;
    for (;;) {
        v11 = v10 & v9;
        v12 = v3 + (uint64_t)v11 * 80;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 2) + 16) != a2) goto continue_142d9e392;
                v17 = v1 << 4;
                v18 = v16 | (v11 << 4);
                if (v18 == v17) {
                    return;
                }
                v19 = v17 - 1;
                v20 = v18;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)((uint32_t)v20 >> 4) * 80 + ((uint32_t)v20 & 0xf)))) {
                        return;
                    }
                    if (v19 != (uint32_t)v20) {
                        v20 = (uint32_t)(v20 + 1);
                    } else {
                        break;
                    }
                }
                return;
            continue_142d9e392:
                v21 = (v15 - 1) & v15;
                v15 = v21;
            } while (v15 != 0);
        }
        v22 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
        if (v22 == 0) goto continue_142d9e3a7;
        v23 = a1->f0x74_32;
        if (v23 == v2) break;
        v24 = ctz32(v22);
        v25 = v1 << 4;
        v26 = (v11 << 4) | v24;
        *(uint8_t *)(v12 + v24) = v8;
        a1->f0x74_32 = v23 + 1;
        if (v26 == v25) {
            v27 = v25;
            *(uint32_u *)(v3 + (uint64_t)(v27 >> 4) * 80 + ((uint64_t)(v27 & 0xf) << 2) + 16) = a2;
            return;
        }
        v28 = v26;
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v28 >> 4) * 80 + (v28 & 0xf)))) {
                v27 = v28;
                *(uint32_u *)(v3 + (uint64_t)(v27 >> 4) * 80 + ((uint64_t)(v27 & 0xf) << 2) + 16) = a2;
                return;
            }
            v29 = v28 + 1;
            v28 = v29;
        } while (v25 != v28);
        v27 = v25;
        *(uint32_u *)(v3 + (uint64_t)(v27 >> 4) * 80 + ((uint64_t)(v27 & 0xf) << 2) + 16) = a2;
        return;
    continue_142d9e3a7:
        v10 = v11 + 1;
    }
    __trap("bp");
}
