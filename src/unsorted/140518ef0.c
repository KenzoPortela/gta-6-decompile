#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140518ef0.h"
#include "unsorted/14003ef50.h"

void sub_140518ef0(struct s_140518ef0_0 *a1, struct s_140518ef0_1 *a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v24, v25, v26,
        v27, v28, v29, v30, v31, v32;
    void *v3, *v12;
    uint8_t v9;
    uint128_t v13;
    uint64_t v22, v23;

    v1 = a1->f0x1a0_32;
    v2 = v1 * 1392 / 100;
    if (a1->f0x1a4_32 == v2) {
        return;
    }
    v3 = (void *)a1 + 432;
    v4 = a2->f0x8_32;
    v5 = a2->f0x0_8 + ((uint64_t)a2->f0x1_8 << 1) + ((uint64_t)a2->f0x2_8 << 2) + ((uint64_t)v4 << 3);
    v6 = ((v4 << 3 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (uint8_t)v8 & 0x7f;
    if (v1 == 0) {
        __trap("bp");
    }
    v10 = v8 >> 7;
    for (;;) {
        v11 = v10 & (v1 - 1);
        v12 = v3 + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v5) goto continue_140519040;
                v17 = v1 << 4;
                v18 = v16 | (v11 << 4);
                if (v18 == v17) {
                    v19 = v17;
                } else {
                    v20 = v18;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v20 >> 4) * 144 + (v20 & 0xf)))) {
                            v19 = v20;
                            goto L_b10;
                        }
                        v21 = v20 + 1;
                        v20 = v21;
                    } while (v17 != v20);
                    v19 = v17;
                }
            L_b10:
                v22 = v19 >> 4;
                v23 = v19 & 0xf;
                goto break_b11;
            continue_140519040:
                v24 = (v15 - 1) & v15;
                v15 = v24;
            } while (v15 != 0);
        }
        v25 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
        if (v25 == 0) goto continue_140519110;
        v26 = a1->f0x1a4_32;
        if (v26 == v2) {
            __trap("bp");
        }
        v27 = ctz32(v25);
        v28 = v1 << 4;
        v29 = (v11 << 4) | v27;
        *(uint8_t *)(v12 + v27) = v9;
        a1->f0x1a4_32 = v26 + 1;
        if (v29 == v28) {
            v30 = v28;
        } else {
            v31 = v29;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v31 >> 4) * 144 + (v31 & 0xf)))) {
                    v30 = v31;
                    goto L_b20;
                }
                v32 = v31 + 1;
                v31 = v32;
            } while (v28 != v31);
            v30 = v28;
        }
    L_b20:
        v23 = v30 & 0xf;
        v22 = v30 >> 4;
        *(uint32_u *)(v3 + v22 * 144 + (v23 << 3) + 16) = v5;
        break;
    continue_140519110:
        v10 = v11 + 1;
    }
break_b11:
    *(uint32_u *)(v3 + v22 * 144 + (v23 << 3) + 20) = *(uint32_u *)&g_14abbef44;
    *(uint32_u *)&g_14927f8b4 = *(uint32_u *)&g_14927f8b4 + 1;
    return;
}
