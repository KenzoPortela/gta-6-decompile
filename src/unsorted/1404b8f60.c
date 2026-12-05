#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404b8f60.h"
#include "unsorted/140006180.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140323580.h"

int32_t sub_1404b8f60(struct s_1404b8f60_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v2, v4, v5, v10, v12, v13, v16, v17, v18, v21, v23, v25, v27, v29;
    bool v3, v26, v31, v35;
    uint64_t v6, v7, v8, v19, v20, v22, v24;
    void *v9, *v14;
    uint128_t v11, v15;
    int64_t v28, v30, v32, v33, v34;
    uint8_t local_50[16];

    *(ptr_u *)&local_50[8] = a3;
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
                v5 = 0;
                sub_140323580((void *)a1 + 0x4070);
                return v5;
            }
            v6 = a2 >> 32;
            v7 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v6) * 0x9ddfea08eb382d69;
            v8 = ((v7 >> 47) ^ (v6 ^ v7)) * 0x9ddfea08eb382d69;
            v9 = (void *)a1->f0x3850_64;
            v10 = ((v8 >> 47) ^ v8) * 0xeb382d69;
            v11 = (uint8_t)v10 & 0x7f;
            v12 = v10 >> 7;
            for (;;) {
                v13 = v12 & (v4 - 1);
                v14 = v9 + (uint64_t)v13 * 784;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        v19 = v18 * 48;
                        v20 = (uint64_t)v14 + 16 + v19;
                        if (*(uint32_u *)(v20 + 4) != (uint32_t)(a2 >> 32) || *(uint32_u *)v20 != (uint32_t)a2) goto continue_1404b90ff;
                        v21 = (v13 << 4) | v18;
                        if (v21 == -1) {
                            v5 = 0;
                            sub_140323580((void *)a1 + 0x4070);
                            return v5;
                        }
                        v22 = (v18 & 0xf) * 48 + ((uint64_t)v9 + (uint64_t)(v21 >> 4) * 784);
                        if (*(uint16_u *)(v22 + 50) == 0) {
                            v5 = 0;
                            sub_140323580((void *)a1 + 0x4070);
                            return v5;
                        }
                        *(uint128_t *)*(uint64_u *)&local_50[8] = *(uint128_t *)(v22 + 32);
                        v5 = (v19 & 0xffffffffffffff00) | 1;
                        sub_140323580((void *)a1 + 0x4070);
                        return v5;
                    continue_1404b90ff:
                        v23 = (v17 - 1) & v17;
                        v17 = v23;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
            v5 = 0;
            sub_140323580((void *)a1 + 0x4070);
            return v5;
        }
        v24 = v1;
        v25 = a1->f0x4070_32;
        v26 = v1 == v25;
        a1->f0x4070_32 = v26 ? v1 + 256 : v25;
        if (v1 != v25) {
            v1 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)a1->f0x4078_64 >> 7) & 0xffffff;
        v28 = a1->f0x4078_64;
        v29 = v27;
        while (v29 != 0) {
            if (v28 < 4294967296) {
                pause();
                v28 = a1->f0x4078_64;
            } else {
                v30 = a1->f0x4078_64;
                v31 = v28 == v30;
                a1->f0x4078_64 = v31 ? v28 + -4294967296 : v30;
                v32 = v31 ? v28 : v30;
                if (v28 == v32) goto L_b16;
                v28 = v32;
            }
            v29 = v29 - 1;
        }
        v33 = a1->f0x4078_64;
        do {
            *(uint64_u *)local_50 = v33;
            for (; v33 <= 4294967295; v33 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180((void *)a1 + 0x4078, 1, local_50) != 0) goto L_b16;
            }
            v34 = a1->f0x4078_64;
            v35 = v33 == v34;
            a1->f0x4078_64 = v35 ? v33 + -4294967296 : v34;
            v33 = v35 ? v33 : v34;
        } while (*(uint64_u *)local_50 != (uint64_t)v33);
    L_b16:
        v1 = v24;
    }
}
