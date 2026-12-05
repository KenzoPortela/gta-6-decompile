#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140423a80.h"
#include "unsorted/1425c7eb0.h"
#include "unsorted/144db65a0.h"
#include "unsorted/145555ec0.h"

int32_t sub_140423a80(uint64_t a1, struct s_140423a80_1 *a2, uint64_t a3, uint8_t a4)
{
    uint64_t rsi;
    uint32_t v1, v2, v6, v8, v9, v12, v13, v14, v15, v21;
    uint64_t v3, v5, v16;
    void *v4, *v10, *v17;
    uint128_t v7, v11;
    uint8_t v18, v19, v20;
    uint64_t local_48;
    uint8_t local_40[16];

    v1 = *(uint32_u *)&g_1476611f8;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    local_48 = a1;
    if (v1 == 0) {
        return v2;
    }
    v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v4 = *(ptr_u *)&g_147661200;
    v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v1 - 1);
        v10 = v4 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint64_u *)(v10 + 16 + (v14 << 4)) != a1) goto continue_140423b39;
                if ((v14 | (v9 << 4)) == -1) {
                    return v2;
                }
                sub_145555ec0(local_40, &local_48);
                v15 = *(uint32_u *)&local_40[12];
                v16 = ((v15 & 0xf) << 4) + ((uint64_t)(v15 >> 4) * 272 + *(uint64_u *)local_40);
                v17 = (void *)(v16 + 24);
                v18 = *(uint8_t *)(v16 + 25);
                if (v18 == 255) {
                    if (((*(int8_t *)v17 < -7) | a4) == 0) {
                        return 0;
                    }
                    v19 = a2->f0x6d_8;
                    if ((v19 & 2) == 0) {
                        return v2;
                    }
                    if ((v19 & 1) != 0) {
                        v20 = v19 & 0xfe;
                    } else {
                        if ((v19 & 4) != 0) {
                            return v2;
                        }
                        a2->f0x6d_8 = v19 | 4;
                        a2->f0x58_32 = (uint32_t)sub_144db65a0() + 3;
                        if ((v19 & 0x40) == 0) {
                            return v2;
                        }
                        v20 = (v19 & 0xf8) + 1;
                    }
                    a2->f0x6d_8 = v20;
                    return v2;
                }
                if (v18 != 1) {
                    return v2;
                }
                if (((*(int8_t *)v17 > 7) | (uint8_t)a3) != 0) {
                    if ((a2->f0x6d_8 & 0x42) != 0) {
                        return v2;
                    }
                    sub_1425c7eb0(a2);
                    return v2;
                }
                return 0;
            continue_140423b39:
                v21 = (v13 - 1) & v13;
                v13 = v21;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return v2;
}
