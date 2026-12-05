#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14013fb30.h"
#include "unsorted/140006180.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140323580.h"

void sub_14013fb30(struct s_14013fb30_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v4, v5, v10, v13, v14, v17, v18, v19, v21, v23, v25, v27, v29;
    bool v3, v26, v31, v35;
    void *v6, *v11, *v15;
    uint64_t v7, v8, v9, v20, v22, v24;
    uint128_t v12, v16;
    int64_t v28, v30, v32, v33, v34;
    uint64_t local_50;
    uint64_t local_48;

    local_50 = (uint64_t)a2;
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
            v4 = a1->f0x2570_32;
            if (v4 == 0) {
                v5 = 0;
                v6 = (void *)local_50;
                *(uint32_u *)v6 = v5;
                sub_140323580((void *)a1 + 0x4070); return;
            }
            v7 = a3 >> 32;
            v8 = (((uint64_t)(uint32_t)a3 + 0x651e95c4d06fbfb1) ^ v7) * 0x9ddfea08eb382d69;
            v9 = ((v8 >> 47) ^ (v7 ^ v8)) * 0x9ddfea08eb382d69;
            v10 = ((v9 >> 47) ^ v9) * 0xeb382d69;
            v11 = (void *)a1->f0x2580_64;
            v12 = (uint8_t)v10 & 0x7f;
            v13 = v10 >> 7;
            for (;;) {
                v14 = v13 & (v4 - 1);
                v15 = v11 + (uint64_t)v14 * 272;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = (uint16_t)v17;
                    do {
                        v19 = ctz32(v18);
                        v20 = (uint64_t)v15 + 16 + (v19 << 4);
                        if (*(uint32_u *)(v20 + 4) != (uint32_t)(a3 >> 32) || *(uint32_u *)v20 != (uint32_t)a3) goto continue_14013fcd5;
                        v21 = (v14 << 4) | v19;
                        if (v21 == -1) {
                            v5 = 0;
                            v6 = (void *)local_50;
                            *(uint32_u *)v6 = v5;
                            sub_140323580((void *)a1 + 0x4070); return;
                        }
                        v6 = (void *)local_50;
                        v22 = ((v19 & 0xf) << 4) + ((uint64_t)v11 + (uint64_t)(v21 >> 4) * 272);
                        if (*(uint16_u *)(v22 + 30) == 0) {
                            v5 = 0;
                            *(uint32_u *)v6 = v5;
                            sub_140323580((void *)a1 + 0x4070); return;
                        }
                        v5 = *(uint32_u *)(v22 + 24);
                        *(uint32_u *)v6 = v5;
                        sub_140323580((void *)a1 + 0x4070); return;
                    continue_14013fcd5:
                        v23 = (v18 - 1) & v18;
                        v18 = v23;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                v13 = v14 + 1;
            }
            v5 = 0;
            v6 = (void *)local_50;
            *(uint32_u *)v6 = v5;
            sub_140323580((void *)a1 + 0x4070); return;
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
            local_48 = v33;
            for (; v33 <= 4294967295; v33 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 0x4078, 1, &local_48) != 0) goto L_b16;
            }
            v34 = a1->f0x4078_64;
            v35 = v33 == v34;
            a1->f0x4078_64 = v35 ? v33 + -4294967296 : v34;
            v33 = v35 ? v33 : v34;
        } while (local_48 != (uint64_t)v33);
    L_b16:
        v1 = v24;
    }
}
