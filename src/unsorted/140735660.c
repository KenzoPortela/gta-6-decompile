#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140735660.h"
#include "unsorted/14001cc30.h"

int16_t sub_140735660(struct s_140735660_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v13, v15, v16, v17;
    void *v3, *v7;
    uint128_t v4, v8;
    uint64_t v14;

    v1 = 0xffff;
    if (__builtin_expect(!!(((a2 != 0) & (a1 != NULL)) != 1), 0)) {
        return v1;
    }
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        v3 = (void *)a1->f0x8_64;
    } else {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = a2 >> 7;
        for (;;) {
            v6 = v5 & (v2 - 1);
            v7 = v3 + (uint64_t)v6 * 144;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v9 != 0), 0)) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v7 + ((uint64_t)v11 << 3) + 16) != a2) goto continue_1407356d7;
                    v12 = v11 | (v6 << 4);
                    if (v12 == -1) {
                        v13 = v2 << 4;
                        v14 = (uint64_t)(v13 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3);
                        if (v14 == (uint64_t)(v2 << 4) * 9) {
                            return v1;
                        }
                        return *(uint16_u *)(v3 + (v14 + 16) + 4);
                    }
                    v15 = v2 << 4;
                    if (v12 == v15) {
                        v13 = v12;
                        v14 = (uint64_t)(v13 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3);
                        if (v14 == (uint64_t)(v2 << 4) * 9) {
                            return v1;
                        }
                        return *(uint16_u *)(v3 + (v14 + 16) + 4);
                    }
                    v13 = v12;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v13 >> 4) * 144 + (v13 & 0xf)))) goto continue_140735765;
                        v14 = (uint64_t)(v13 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3);
                        if (v14 == (uint64_t)(v2 << 4) * 9) {
                            return v1;
                        }
                        return *(uint16_u *)(v3 + (v14 + 16) + 4);
                    continue_140735765:
                        v16 = v13 + 1;
                        v13 = v16;
                    } while (v15 != v13);
                    v13 = v15;
                    v14 = (uint64_t)(v13 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3);
                    if (v14 == (uint64_t)(v2 << 4) * 9) {
                        return v1;
                    }
                    return *(uint16_u *)(v3 + (v14 + 16) + 4);
                continue_1407356d7:
                    v17 = (v10 - 1) & v10;
                    v10 = v17;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
    v13 = v2 << 4;
    v14 = (uint64_t)(v13 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3);
    if (v14 != (uint64_t)(v2 << 4) * 9) {
        v1 = *(uint16_u *)(v3 + (v14 + 16) + 4);
    }
    return v1;
}
