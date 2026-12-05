#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a5d2c0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/140a5d510.h"
#include "unsorted/144ecf830.h"
#include "unsorted/14519f120.h"

void sub_140a5d2c0(struct s_140a5d2c0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v14, v15, v18, v19, v22, v23, v24, v25, v27, v29, v30;
    uint64_t v2, v9, v10, v12, v28;
    struct s_140a5d2c0_32 *v3;
    uint16_t v7, v11;
    struct class_146600350 *v13;
    void *v16, *v20, *v26;
    uint128_t v17, v21;
    uint32_t local_a2c;
    uint8_t local_a28[17];
    uint8_t local_a10[258];
    uint8_t local_908[2264];

    *(uint16_u *)local_a10 = 0;
    *(uint8_t *)&local_a10[2] = 1;
    *(v256_u *)&local_a10[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a10[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_a10[72] = 0;
    *(v256_u *)&local_a10[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_a10[112] = 0;
    *(v256_u *)&local_a10[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a10[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a10[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a10[224] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_a10[256] = 0;
    v1 = a1->f0x3c_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    sub_144ed0120(local_a10, 0, v2);
    sub_144ed0150(local_908);
    *(ptr_u *)&local_a10[120] = local_908;
    v6 = a1->f0x20_32;
    local_a2c = v6;
    v7 = a1->f0x30_16;
    if (v7 == 0) {
        v8 = v6;
    } else {
        v9 = 0;
        v10 = 0;
        v11 = v7;
        for (;;) {
            v12 = a1->f0x28_64 + v9;
            v13 = *(ptr_u *)v12;
            if (v13 == NULL) goto continue_b9;
            if ((uint8_t)sub_14519fae0(v13, local_a10) != 0) {
                v14 = *(uint32_u *)(v12 + 8);
                local_a2c = v14;
                v8 = v14;
                break;
            }
            v11 = a1->f0x30_16;
        continue_b9:
            v10 = v10 + 1;
            if (v10 >= v11) {
                v8 = v6;
                break;
            }
            v9 = v9 + 16;
        }
    }
    if (v8 == 0) {
        return;
    }
    v15 = a1->f0x8_32;
    if (v15 == 0) {
        return;
    }
    v16 = (void *)a1->f0x10_64;
    v17 = (uint8_t)v8 & 0x7f;
    v18 = v8 >> 7;
    for (;;) {
        v19 = v18 & (v15 - 1);
        v20 = v16 + (uint64_t)v19 * 272;
        v21 = *(uint128_t *)v20;
        v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v22 != 0) {
            v23 = (uint16_t)v22;
            do {
                v24 = ctz32(v23);
                if (*(uint32_u *)(v20 + 16 + (v24 << 4)) != v8) goto continue_140a5d45c;
                if ((v24 | (v19 << 4)) == -1) {
                    return;
                }
                sub_140a5d510((void *)a1 + 8, local_a28, &local_a2c);
                v25 = *(uint32_u *)&local_a28[12];
                if (*(uint8_t *)&local_a28[16] != 0) {
                    v26 = *(ptr_u *)local_a28;
                    v27 = v25 & 0xf;
                    v28 = v25 >> 4;
                    *(uint32_u *)(v26 + v28 * 272 + (v27 << 4) + 16) = v8;
                    v29 = v27;
                } else {
                    v28 = v25 >> 4;
                    v29 = v25 & 0xf;
                    v26 = *(ptr_u *)local_a28;
                }
                a1->f0x0_64 = *(uint64_u *)(v26 + v28 * 272 + (v29 << 4) + 24);
                return;
            continue_140a5d45c:
                v30 = (v23 - 1) & v23;
                v23 = v30;
            } while (v23 != 0);
        }
        if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
        v18 = v19 + 1;
    }
    return;
}
