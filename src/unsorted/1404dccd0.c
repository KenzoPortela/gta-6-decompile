#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404dccd0.h"
#include "unsorted/140006180.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140323580.h"

void sub_1404dccd0(struct s_1404dccd0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v4, v8, v11, v12, v15, v16, v17, v19, v21, v23, v25, v27;
    bool v3, v24, v29, v33;
    uint64_t v5, v6, v7, v18, v20, v22;
    void *v9, *v13;
    uint128_t v10, v14;
    int64_t v26, v28, v30, v31, v32;
    uint8_t local_50[16];

    *(ptr_u *)&local_50[8] = a2;
    v1 = a1->f0x4070_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = a1->f0x4070_32;
            v3 = v1 == v2;
            a1->f0x4070_32 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x3840_32;
            if (v4 == 0) {
                *(uint128_t *)*(uint64_u *)&local_50[8] = 0;
                sub_140323580((void *)a1 + 0x4070); return;
            }
            v5 = a3 >> 32;
            v6 = (((uint64_t)(uint32_t)a3 + 0x651e95c4d06fbfb1) ^ v5) * 0x9ddfea08eb382d69;
            v7 = ((v6 >> 47) ^ (v5 ^ v6)) * 0x9ddfea08eb382d69;
            v8 = ((v7 >> 47) ^ v7) * 0xeb382d69;
            v9 = (void *)a1->f0x3850_64;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = v8 >> 7;
            for (;;) {
                v12 = v11 & (v4 - 1);
                v13 = v9 + (uint64_t)v12 * 784;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    do {
                        v17 = ctz32(v16);
                        v18 = (uint64_t)v13 + 16 + v17 * 48;
                        if (*(uint32_u *)(v18 + 4) != (uint32_t)(a3 >> 32) || *(uint32_u *)v18 != (uint32_t)a3) goto continue_1404dce72;
                        v19 = (v12 << 4) | v17;
                        if (v19 == -1) {
                            *(uint128_t *)*(uint64_u *)&local_50[8] = 0;
                            sub_140323580((void *)a1 + 0x4070); return;
                        }
                        v20 = (v17 & 0xf) * 48 + ((uint64_t)v9 + (uint64_t)(v19 >> 4) * 784);
                        if (*(uint16_u *)(v20 + 50) == 0) {
                            *(uint128_t *)*(uint64_u *)&local_50[8] = 0;
                            sub_140323580((void *)a1 + 0x4070); return;
                        }
                        *(uint128_t *)*(uint64_u *)&local_50[8] = *(uint128_t *)(v20 + 32);
                        sub_140323580((void *)a1 + 0x4070); return;
                    continue_1404dce72:
                        v21 = (v16 - 1) & v16;
                        v16 = v21;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            *(uint128_t *)*(uint64_u *)&local_50[8] = 0;
            sub_140323580((void *)a1 + 0x4070); return;
        }
        v22 = v1;
        v23 = a1->f0x4070_32;
        v24 = v1 == v23;
        a1->f0x4070_32 = v24 ? v1 + 256 : v23;
        if (v1 != v23) {
            v1 = v24 ? v22 : (uint64_t)v23;
            continue;
        }
        v25 = ((uint32_t)a1->f0x4078_64 >> 7) & 0xffffff;
        v26 = a1->f0x4078_64;
        v27 = v25;
        while (v27 != 0) {
            if (v26 < 4294967296) {
                pause();
                v26 = a1->f0x4078_64;
            } else {
                v28 = a1->f0x4078_64;
                v29 = v26 == v28;
                a1->f0x4078_64 = v29 ? v26 + -4294967296 : v28;
                v30 = v29 ? v26 : v28;
                if (v26 == v30) goto L_b16;
                v26 = v30;
            }
            v27 = v27 - 1;
        }
        v31 = a1->f0x4078_64;
        do {
            *(uint64_u *)local_50 = v31;
            for (; v31 <= 4294967295; v31 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180((void *)a1 + 0x4078, 1, local_50) != 0) goto L_b16;
            }
            v32 = a1->f0x4078_64;
            v33 = v31 == v32;
            a1->f0x4078_64 = v33 ? v31 + -4294967296 : v32;
            v31 = v33 ? v31 : v32;
        } while (*(uint64_u *)local_50 != (uint64_t)v31);
    L_b16:
        v1 = v22;
    }
}
