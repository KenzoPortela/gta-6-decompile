#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452569d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040d010.h"

void sub_1452569d0(struct s_1452569d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26;
    void *v4, *v13;
    uint8_t v9;
    uint128_t v14;

    v1 = a2 & 0x3fffff;
    if (__builtin_expect(!!(v1 == 0x3fffff), 1)) {
        return;
    }
    v2 = a1->f0x0_32;
    v3 = v2 * 1392 / 100;
    if (a1->f0x4_32 == v3) {
        return;
    }
    v4 = (void *)a1 + 16;
    v5 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = v7 >> 7;
    v9 = (uint8_t)v7 & 0x7f;
    if (v2 == 0) {
        __trap("bp");
    }
    v10 = v2 - 1;
    v11 = v8;
    for (;;) {
        v12 = v11 & v10;
        v13 = v4 + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = *(uint32_u *)(v13 + ((uint64_t)ctz32(v16) << 3) + 16) & 0x3fffff;
                if (__builtin_expect(!!(v17 != 0x3fffff && v1 == v17), 1)) {
                    return;
                }
                v18 = (v16 - 1) & v16;
                v16 = v18;
            } while (v16 != 0);
        }
        v19 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
        if (v19 == 0) goto continue_145256b86;
        v20 = a1->f0x4_32;
        if (v20 == v3) break;
        v21 = ctz32(v19);
        v22 = v2 << 4;
        v23 = (v12 << 4) | v21;
        *(uint8_t *)(v13 + v21) = v9;
        a1->f0x4_32 = v20 + 1;
        if (v23 == v22) {
            v24 = v22;
            *(uint64_u *)(v4 + (uint64_t)(v24 >> 4) * 144 + ((uint64_t)(v24 & 0xf) << 3) + 16) = a2;
            return;
        }
        v25 = v23;
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v25 >> 4) * 144 + (v25 & 0xf)))) {
                v24 = v25;
                *(uint64_u *)(v4 + (uint64_t)(v24 >> 4) * 144 + ((uint64_t)(v24 & 0xf) << 3) + 16) = a2;
                return;
            }
            v26 = v25 + 1;
            v25 = v26;
        } while (v22 != v25);
        v24 = v22;
        *(uint64_u *)(v4 + (uint64_t)(v24 >> 4) * 144 + ((uint64_t)(v24 & 0xf) << 3) + 16) = a2;
        return;
    continue_145256b86:
        v11 = v12 + 1;
    }
    __trap("bp");
}
