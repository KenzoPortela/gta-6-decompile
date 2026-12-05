#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f12920.h"
#include "unsorted/140005030.h"
#include "unsorted/144f24100.h"

void sub_140f12920(uint32_t a1, void *a2, struct s_140f12920_2 *a3)
{
    void *v1, *v2, *v12;
    uint32_t v3, v4, v5, v6, v7, v8, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31;
    uint8_t v9;
    uint128_t v13;

    if (a1 == 0) {
        return;
    }
    v1 = (void *)a3 + 16;
    v2 = a2;
    do {
        v3 = (uint32_t)sub_144f24100(*(uint64_u *)(v2 + 88));
        if (v3 == -1) goto continue_b3;
        v4 = a3->f0x0_32;
        v5 = v4 * 1392 / 100;
        if (a3->f0x4_32 == v5) {
            return;
        }
        v6 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        if (v4 == 0) {
            __trap("bp");
        }
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & (v4 - 1);
            v12 = v1 + (uint64_t)v11 * 80;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                for (;;) {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v12 + ((uint64_t)v16 << 2) + 16) == v3) {
                        v17 = v4 << 4;
                        v18 = v16 | (v11 << 4);
                        if (v18 == v17) goto continue_b3;
                        v19 = v18;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v19 >> 4) * 80 + (v19 & 0xf)))) goto continue_b3;
                            v20 = v19 + 1;
                            if (v17 == v20) goto continue_b3;
                            v19 = v20;
                        }
                    }
                    v21 = (v15 - 1) & v15;
                    if (v21 == 0) break;
                    v15 = v21;
                }
            }
            v22 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
            if (v22 != 0) break;
            v10 = v11 + 1;
        }
        v23 = a3->f0x4_32;
        if (v23 == v5) {
            __trap("bp");
        }
        v24 = ctz32(v22);
        v25 = v4 << 4;
        v26 = (v11 << 4) | v24;
        *(uint8_t *)(v12 + v24) = v9;
        a3->f0x4_32 = v23 + 1;
        if (v26 == v25) {
            v27 = v25;
            *(uint32_u *)(v1 + (uint64_t)(v27 >> 4) * 80 + ((uint64_t)(v27 & 0xf) << 2) + 16) = v3;
            goto continue_b3;
        }
        v28 = v26;
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v28 >> 4) * 80 + (v28 & 0xf)))) goto continue_140f12b23;
            v29 = v28;
            *(uint32_u *)(v1 + (uint64_t)(v29 >> 4) * 80 + ((uint64_t)(v29 & 0xf) << 2) + 16) = v3;
            goto continue_b3;
        continue_140f12b23:
            v30 = v28 + 1;
            v28 = v30;
        } while (v25 != v28);
        v31 = v25;
        *(uint32_u *)(v1 + (uint64_t)(v31 >> 4) * 80 + ((uint64_t)(v31 & 0xf) << 2) + 16) = v3;
    continue_b3:
        v2 = v2 + 104;
    } while ((uint64_t)v2 != (uint64_t)a1 * 104 + (uint64_t)a2);
    return;
}
