#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401ff510.h"
#include "unsorted/140006180.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140323580.h"

float sub_1401ff510(struct s_1401ff510_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v5, v9, v12, v13, v16, v17, v18, v20, v22, v24, v26, v28;
    bool v3, v25, v30, v34;
    uint64_t v6, v7, v8, v19, v21, v23;
    void *v10, *v14;
    uint128_t v11, v15;
    int64_t v27, v29, v31, v32, v33;
    uint64_t local_60;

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
                sub_140323580((void *)a1 + 0x4070);
                return as_f32(v5);
            }
            v6 = a2 >> 32;
            v7 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v6) * 0x9ddfea08eb382d69;
            v8 = ((v7 >> 47) ^ (v6 ^ v7)) * 0x9ddfea08eb382d69;
            v9 = ((v8 >> 47) ^ v8) * 0xeb382d69;
            v10 = (void *)a1->f0x2580_64;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v9 >> 7;
            for (;;) {
                v13 = v12 & (v4 - 1);
                v14 = v10 + (uint64_t)v13 * 272;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        v19 = (uint64_t)v14 + 16 + (v18 << 4);
                        if (*(uint32_u *)(v19 + 4) != (uint32_t)(a2 >> 32) || *(uint32_u *)v19 != (uint32_t)a2) goto continue_1401ff6b7;
                        v20 = (v13 << 4) | v18;
                        if (v20 == -1) {
                            v5 = 0;
                            sub_140323580((void *)a1 + 0x4070);
                            return as_f32(v5);
                        }
                        v21 = ((v18 & 0xf) << 4) + ((uint64_t)v10 + (uint64_t)(v20 >> 4) * 272);
                        if (*(uint16_u *)(v21 + 30) == 0) {
                            v5 = 0;
                            sub_140323580((void *)a1 + 0x4070);
                            return as_f32(v5);
                        }
                        v5 = *(uint32_u *)(v21 + 24);
                        sub_140323580((void *)a1 + 0x4070);
                        return as_f32(v5);
                    continue_1401ff6b7:
                        v22 = (v17 - 1) & v17;
                        v17 = v22;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                    v5 = 0;
                    break;
                }
                v12 = v13 + 1;
            }
            sub_140323580((void *)a1 + 0x4070);
            return as_f32(v5);
        }
        v23 = v1;
        v24 = a1->f0x4070_32;
        v25 = v1 == v24;
        a1->f0x4070_32 = v25 ? v1 + 256 : v24;
        if (v1 != v24) {
            v1 = v25 ? v23 : (uint64_t)v24;
            continue;
        }
        v26 = ((uint32_t)a1->f0x4078_64 >> 7) & 0xffffff;
        v27 = a1->f0x4078_64;
        v28 = v26;
        while (v28 != 0) {
            if (v27 < 4294967296) {
                pause();
                v27 = a1->f0x4078_64;
            } else {
                v29 = a1->f0x4078_64;
                v30 = v27 == v29;
                a1->f0x4078_64 = v30 ? v27 + -4294967296 : v29;
                v31 = v30 ? v27 : v29;
                if (v27 == v31) goto L_b16;
                v27 = v31;
            }
            v28 = v28 - 1;
        }
        v32 = a1->f0x4078_64;
        do {
            local_60 = v32;
            for (; v32 <= 4294967295; v32 = local_60) {
                if ((uint8_t)sub_140006180((void *)a1 + 0x4078, 1, &local_60) != 0) goto L_b16;
            }
            v33 = a1->f0x4078_64;
            v34 = v32 == v33;
            a1->f0x4078_64 = v34 ? v32 + -4294967296 : v33;
            v32 = v34 ? v32 : v33;
        } while (local_60 != (uint64_t)v32);
    L_b16:
        v1 = v23;
    }
}
