#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bc6430.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003a170.h"
#include "unsorted/14011b890.h"
#include "unsorted/140253860.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fd0480.h"

int8_t sub_140bc6430(struct s_144fd0590_0 *a1, struct s_140bc6430_1 *a2, struct s_140bc6430_2 *a3, struct s_140bc6430_3 *a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v12, v23, v26, v28, v36;
    uint32_t v8, v13, v15, v16, v19, v20, v21, v22, v24, v25, v30, v32, v33;
    void *v11, *v17, *v27, *v29, *v31, *v34, *v35, *v37;
    uint128_t v14, v18;

    v1 = sub_144fd0510(a1, a3, a3->f0xc3c_f32 * *(float_u *)&g_14712913c);
    v2 = a4->f0x68_64;
    v3 = (a3->f0xc18_64 ^ v2) * 0x9ddfea08eb382d69;
    v4 = ((v3 >> 47) ^ (v2 ^ v3)) * 0x9ddfea08eb382d69;
    v5 = a2->f0x30_64;
    v6 = ((((v4 >> 47) ^ v4) * 0x9ddfea08eb382d69) ^ v5) * 0x9ddfea08eb382d69;
    v7 = ((v6 >> 47) ^ (v5 ^ v6)) * 0x9ddfea08eb382d69;
    v8 = *(uint32_u *)&g_147129080;
    v9 = ((v7 >> 47) ^ v7) * 0x9ddfea08eb382d69;
    if (v8 != 0) {
        v10 = ((v9 >> 33) ^ v9) * 0xff51afd7ed558ccd;
        v11 = *(ptr_u *)&g_147129088;
        v12 = ((v10 >> 33) ^ v10) * 0xc4ceb9fe1a85ec53;
        v13 = (v12 >> 33) ^ v12;
        v14 = (uint8_t)v13 & 0x7f;
        v15 = v13 >> 7;
        for (;;) {
            v16 = v15 & (v8 - 1);
            v17 = v11 + (uint64_t)v16 * 400;
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v19 != 0) {
                v20 = (uint16_t)v19;
                do {
                    v21 = ctz32(v20);
                    if (*(uint64_u *)(v17 + 16 + (uint64_t)v21 * 24) != v9) goto continue_140bc65a3;
                    v22 = (v16 << 4) | v21;
                    if (v22 == -1) goto break_b6;
                    v23 = (uint64_t)v11 + (uint64_t)(v22 >> 4) * 400 + (uint64_t)(v21 & 0xf) * 24;
                    if ((uint8_t)v1 != (uint8_t)(*(uint32_u *)(v23 + 24) >> 29)) goto L_b14;
                    *(uint16_u *)(v23 + 36) = 0;
                    return 0;
                continue_140bc65a3:
                    v24 = (v20 - 1) & v20;
                    v20 = v24;
                } while (v20 != 0);
            }
            if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
            v15 = v16 + 1;
        }
    }
break_b6:
    if ((uint8_t)v1 == 0) {
        return 0;
    }
L_b14:
    v25 = a4->f0x1c_32;
    if (v25 != a4->f0x18_32) {
        v26 = v25;
    } else {
        sub_14011b890((void *)a4 + 24, (v25 > 1 ? v25 >> 1 : 1) + v25);
        v26 = a4->f0x1c_32;
        v1 = (uint32_t)v1;
    }
    v27 = (void *)a4->f0x20_64;
    a4->f0x1c_32 = v26 + 1;
    v28 = ((uint64_t)(uint32_t)v26 << 6) + (uint64_t)v27;
    if (v27 != NULL) {
        *(uint64_u *)(v28 + 8) = v28 + 16;
        *(uint32_u *)v28 = 4;
        *(uint8_t *)(v28 + 61) = 0;
    }
    *(uint64_u *)(v28 + 48) = v9;
    *(uint32_u *)(v28 + 56) = 0xbf800000;
    *(uint8_t *)(v28 + 60) = v1;
    v29 = (void *)(v28 + 4);
    *(uint32_u *)v29 = 0;
    v30 = a2->f0x24_32;
    if (v30 == 0) {
        v31 = *(ptr_u *)(v28 + 8);
    } else {
        if (*(uint32_u *)v28 >= v30) {
            v32 = 0;
            v31 = *(ptr_u *)(v28 + 8);
        } else {
            if (v30 < 5) {
                v31 = (void *)(v28 + 16);
            } else {
                v31 = (void *)sub_144d9c140(8, (uint64_t)v30 << 3);
                v33 = *(uint32_u *)v29;
                if (v33 != 0) {
                    memcpy(v31, *(uint64_u *)(v28 + 8), (uint64_t)v33 << 3);
                }
            }
            v34 = (void *)(v28 + 8);
            v35 = *(ptr_u *)v34;
            if (((v35 == NULL) | (v28 + 16 == (uint64_t)v35)) == 0) {
                sub_144d9c130(v35);
            }
            *(ptr_u *)v34 = v31;
            *(uint32_u *)v28 = v30;
            v32 = *(uint32_u *)v29;
        }
        if (v32 != v30) {
            v36 = (uint64_t)v32 << 3;
            do {
                v37 = v31 + v36;
                if (v37 != NULL) {
                    *(uint64_u *)v37 = 0;
                }
                v36 = v36 + 8;
            } while ((uint64_t)v30 << 3 != v36);
        }
    }
    *(uint32_u *)v29 = v30;
    memcpy(v31, a2->f0x28_64, (uint64_t)a2->f0x24_32 << 3);
    return 1;
}
