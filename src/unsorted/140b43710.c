#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b43710.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1401ea720.h"
#include "unsorted/1401ef860.h"
#include "unsorted/142b98300.h"
#include "unsorted/1455b4e30.h"

void sub_140b43710(struct s_140b43710_0 *a1, uint32_t a2, struct s_1401ef860_0 *a3, struct s_1401ef860_0 *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    struct s_140b43710_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v18;
    void *v8, *v12;
    uint128_t v9, v13;
    uint64_t v19;
    v256_t v20, v21;
    uint8_t local_98[80];
    uint8_t local_40[17];

    v1 = (struct s_140b43710_32 *)sub_142ba0f40(a2, 1, a4, a3);
    if (v1 == NULL) {
        return;
    }
    v2 = a6;
    *(uint64_u *)local_98 = 0x7fc000007fc00000;
    *(uint64_u *)&local_98[8] = 0x7fc000007fc00000;
    *(uint64_u *)&local_98[16] = 0;
    *(uint64_u *)&local_98[24] = 0x3f80000000000000;
    *(uint128_t *)&local_98[32] = 0;
    *(uint128_u *)&local_98[44] = 0;
    *(uint32_u *)&local_98[64] = 0;
    v3 = (uint32_t)sub_142ba1010(v1->f0x10_64, a2);
    *(uint32_u *)&local_98[52] = v3;
    *(uint32_u *)&local_98[60] = v2;
    v4 = a1->f0x0_32;
    if (v4 != 0) {
        v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (void *)a1->f0x8_64;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = v7 >> 7;
        for (;;) {
            v11 = v10 & (v4 - 1);
            v12 = v8 + (uint64_t)v11 * 1552;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v12 + 16 + v16 * 96) == v3) {
                        if ((v16 | (v11 << 4)) == -1) goto break_b10;
                        return;
                    }
                    v17 = (v15 - 1) & v15;
                    v15 = v17;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    }
break_b10:
    if ((uint8_t)sub_142ba1040(v1->f0x8_64, local_98, a5, a2, a7) != 0) {
        if (a1->f0x4_32 != a1->f0x0_32 * 1392 / 100) {
            sub_1455b4e30(a1, local_40, &local_98[52]);
            if (*(uint8_t *)&local_40[16] == 1) {
                v18 = *(uint32_u *)&local_40[12];
                v19 = (v18 & 0xf) * 96 + ((uint64_t)(v18 >> 4) * 1552 + *(uint64_u *)local_40);
                *(uint32_u *)(v19 + 16) = *(uint32_u *)&local_98[52];
                v20 = *(v256_u *)local_98;
                v21 = *(v256_u *)&local_98[48];
                *(v256_u *)(v19 + 64) = *(v256_u *)&local_98[32];
                *(v256_u *)(v19 + 32) = v20;
                *(v256_u *)(v19 + 80) = v21;
            }
        }
    }
    return;
}
