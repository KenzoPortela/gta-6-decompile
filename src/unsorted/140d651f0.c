#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d651f0.h"
#include "unsorted/140adf130.h"
#include "unsorted/1424cec10.h"

int8_t sub_140d651f0(void)
{
    sub_140d65210(*(uint64_u *)&g_14a9e9058);
    return 1;
}

void sub_140d65210(struct s_140d65210_0 *a1)
{
    int32_t v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v15, v16, v17, v19, v20, v21, v22, v30, v31;
    bool v9, v23;
    uint64_t v10, v11, v18, v24, v28, v29;
    v256_t v12, v13, v14, v25, v26, v27;
    uint8_t local_98[112];

    v1 = a1->f0xa8_32 - a1->f0xa4_32;
    *(uint64_u *)local_98 = 0x1ffff0001ffff;
    *(uint32_u *)&local_98[8] = 0x1ffff;
    *(uint64_u *)&local_98[16] = 0;
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[52] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_98[88] = 0;
    *(uint64_u *)&local_98[103] = 0;
    v2 = 0;
    for (;;) {
    continue_b1:
        if (a1->f0xa4_32 == a1->f0xa8_32) {
            return;
        }
        v3 = a1->f0xa0_32;
        v4 = v3 - 1;
        do {
            v5 = a1->f0xa4_32;
            v6 = v5 + 1;
            v7 = *(uint32_u *)(a1->f0xb0_64 + ((uint64_t)(v5 & v4) << 2));
            if (v7 != v6) continue;
            v8 = a1->f0xa4_32;
            v9 = v5 == v8;
            a1->f0xa4_32 = v9 ? v6 : v8;
            if (!v9) continue;
            v10 = (uint32_t)(v9 ? (uint64_t)v5 : (uint64_t)v8) & v4;
            v11 = a1->f0xb8_64 + v10 * 112;
            v12 = *(v256_u *)v11;
            v13 = *(v256_u *)(v11 + 32);
            v14 = *(v256_u *)(v11 + 64);
            *(v256_u *)&local_98[80] = *(v256_u *)(v11 + 80);
            *(v256_u *)&local_98[64] = v14;
            *(v256_u *)&local_98[32] = v13;
            *(v256_u *)local_98 = v12;
            *(uint32_u *)(a1->f0xb0_64 + (v10 << 2)) = v5 + v3;
            if ((uint8_t)sub_1424d2190(*(uint32_u *)&local_98[96]) == 0) {
                if ((uint8_t)sub_1424d21b0(*(uint32_u *)local_98) == 0) {
                    v15 = a1->f0xa0_32;
                    if (a1->f0xa8_32 - a1->f0xa4_32 < v15) {
                        v16 = v15;
                        do {
                            v17 = v16 - 1;
                            v18 = a1->f0xa8_32;
                            for (;;) {
                                v19 = *(uint32_u *)(a1->f0xb0_64 + ((uint64_t)((uint32_t)v18 & v17) << 2));
                                if (v19 != (uint32_t)v18) {
                                    v20 = a1->f0xa8_32;
                                    if (v19 < (uint32_t)v18) break;
                                    v18 = v20;
                                } else {
                                    v21 = v18 + 1;
                                    v22 = a1->f0xa8_32;
                                    v23 = (uint32_t)v18 == v22;
                                    a1->f0xa8_32 = v23 ? v21 : v22;
                                    v24 = v23 ? v18 : (uint64_t)v22;
                                    if ((uint32_t)v18 == v22) {
                                        v25 = *(v256_u *)local_98;
                                        v26 = *(v256_u *)&local_98[32];
                                        v27 = *(v256_u *)&local_98[64];
                                        v28 = (uint32_t)v24 & v17;
                                        v29 = a1->f0xb8_64 + v28 * 112;
                                        *(v256_u *)(v29 + 80) = *(v256_u *)&local_98[80];
                                        *(v256_u *)(v29 + 64) = v27;
                                        *(v256_u *)(v29 + 32) = v26;
                                        *(v256_u *)v29 = v25;
                                        *(uint32_u *)(a1->f0xb0_64 + (v28 << 2)) = v21;
                                        goto L_b18;
                                    }
                                    v18 = v24;
                                }
                            }
                            v30 = a1->f0xa0_32;
                            v16 = v30;
                        } while (v20 - a1->f0xa4_32 < v16);
                    }
                } else {
                    sub_1424d2220(local_98);
                }
            }
        L_b18:
            v31 = v2 + 1;
            if (v31 != (uint32_t)(v1 > 1 ? v1 : 1)) {
                v2 = v31;
                goto continue_b1;
            }
            return;
        } while (v6 <= v7);
    }
}
