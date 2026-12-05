#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410c5090.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140052c00.h"
#include "unsorted/140068c00.h"
#include "unsorted/140134770.h"
#include "unsorted/1404181e0.h"
#include "unsorted/140438bd0.h"
#include "unsorted/1406d9230.h"
#include "unsorted/1406d93b0.h"
#include "unsorted/1439f1830.h"
#include "unsorted/14526f730.h"
#include "unsorted/1455db8cc.h"

void sub_1410c5090(void)
{
    uint32_t v1, v2, v29, v38, v39, v41, v42, v43, v47, v52, v54, v60;
    void *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v23, *v25, *v31, *v33, *v37, *v40, *v51, *v55, *v57;
    uint64_t v4, v22, v32, v34, v35, v36, v44, v45, v46, v48, v50, v56, v58, v59;
    uint16_t v21, v30;
    int32_t v24;
    struct s_1410c5090_34 *v26;
    struct s_1410c5090_35 *v27;
    uint8_t v28;
    struct s_1410c5090_36 *v49;
    struct s_1410c5090_37 *v53;
    uint32_t local_5c;
    uint8_t local_58[17];

    if (*(int32_u *)&g_1491ace70 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1491ace70);
        if (*(uint32_u *)&g_1491ace70 == -1) {
            *(uint128_u *)&g_1491ace60 = 0;
            atexit(sub_1439f2b50);
            sub_1455db934(&g_1491ace70);
        }
    }
    v1 = *(uint32_u *)&g_1491ace60;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_1491ace68;
        v4 = 0;
        do {
            v5 = v3 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 80;
        } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 6) != v4);
        v2 = *(uint32_u *)&g_1491ace60 * 1392 / 100;
    }
    v21 = *(uint16_u *)&g_1490c7300;
    *(uint32_u *)&g_1491ace64 = 0;
    if (v2 < v21) {
        sub_1406d93b0(&g_1491ace60, v21);
    }
    v22 = (uint64_t)*(uint32_u *)&g_146be82c4 * 0x42010;
    v23 = *(ptr_u *)(g_1490c7318 + v22);
    v24 = *(uint32_u *)(g_1490c7314 + v22);
    if (v24 != 0) {
        v25 = v23;
        do {
            v26 = (struct s_1410c5090_34 *)sub_1404181e0(*(uint32_u *)(v25 + 1044));
            if (v26 == NULL) goto continue_b56;
            v27 = (struct s_1410c5090_35 *)sub_14526f730(v26->f0x2c_32);
            if (v27 == NULL) goto continue_b56;
            v28 = *(uint8_t *)&g_1490c72f0;
            v29 = v27->f0x30_32;
            v30 = *(uint16_u *)&g_1490c7300;
            local_5c = v29;
            if (v28 == 0) {
                if (v30 == 0) goto continue_b56;
                v31 = *(ptr_u *)&g_1490c72f8;
                v32 = 0;
                while (*(uint32_u *)(v31 + v32) != v29) {
                    v32 = v32 + 16;
                    if ((uint32_t)v30 << 4 == v32) goto continue_b56;
                }
            } else {
                if (v30 == 0) goto continue_b56;
                v33 = *(ptr_u *)&g_1490c72f8;
                v34 = v30;
                v35 = (uint64_t)v33;
                do {
                    v36 = v34 >> 1;
                    v37 = (void *)(v35 + (v36 << 4));
                    v38 = *(uint32_u *)v37;
                    v34 = v38 >= v29 ? v36 : ~v36 + v34;
                    v35 = v38 < v29 ? (uint64_t)v37 + 16 : v35;
                } while ((int64_t)v34 > 0);
                if (v35 == (uint64_t)v33 + ((uint32_t)v30 << 4) || *(uint32_u *)v35 != v29) goto continue_b56;
            }
            sub_1406d9230(&g_1491ace60, local_58, &local_5c);
            if (*(uint8_t *)&local_58[16] == 1) {
                v39 = *(uint32_u *)&local_58[12];
                *(uint32_u *)((uint64_t)(v39 >> 4) * 80 + *(uint64_u *)local_58 + ((uint64_t)(v39 & 0xf) << 2) + 16) = v29;
            }
        continue_b56:
            v25 = v25 + 1056;
        } while ((uint64_t)v25 != (int64_t)v24 * 1056 + (uint64_t)v23);
    }
    v40 = *(ptr_u *)&g_1491ace68;
    v41 = *(uint32_u *)&g_1491ace60 << 4;
    if (v41 == 0) {
        v42 = 0;
    } else {
        v42 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v40 + (uint64_t)(v42 >> 4) * 80 + (v42 & 0xf)))) break;
            v43 = v42 + 1;
            if (v41 == v43) {
                v42 = v41;
                break;
            }
            v42 = v43;
        }
    }
    v44 = (uint64_t)v41 * 5;
    v45 = (uint64_t)(v42 >> 4) * 80 + ((uint64_t)(v42 & 0xf) << 2);
    if (v45 == v44) {
        return;
    }
    v46 = v45 + 16;
    do {
        v47 = *(uint32_u *)(v40 + v46);
        v48 = *(uint16_u *)&g_1490c7300;
        v49 = *(ptr_u *)&g_1490c72f8;
        do {
            v50 = v48 >> 1;
            v51 = (void *)v49 + (v50 << 4);
            v52 = *(uint32_u *)v51;
            v48 = v52 >= v47 ? v50 : ~v50 + v48;
            v49 = (struct s_1410c5090_36 *)(v52 < v47 ? (uint64_t)v51 + 16 : (uint64_t)v49);
        } while ((int64_t)v48 > 0);
        v53 = (struct s_1410c5090_37 *)v49->f0x8_64;
        v54 = v53->f0x4_32;
        if (v54 != 0) {
            v55 = (void *)v53->f0x8_64;
            v56 = 0;
            do {
                v57 = v55 + v56;
                v58 = *(uint64_u *)(v57 + 8);
                if (v58 != 0) {
                    sub_140134770(v58, 0);
                }
                v59 = *(uint64_u *)(v57 + 16);
                if (v59 != 0) {
                    sub_140134770(v59, 0);
                }
                v56 = v56 + 136;
            } while (((uint64_t)v54 << 7) + ((uint64_t)v54 << 3) != v56);
        }
        if (v42 == v41) {
            v60 = v41;
            goto continue_b82;
        }
        v60 = v42 + 1;
        for (;;) {
            if (v60 >= v41) {
                if (v60 == v41) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v40 + (uint64_t)(v60 >> 4) * 80 + (v60 & 0xf)))) goto continue_b82;
            v60 = v60 + 1;
        }
        v60 = v41;
    continue_b82:
        v46 = (uint64_t)(v60 >> 4) * 80 + ((uint64_t)(v60 & 0xf) << 2) + 16;
        v42 = v60;
    } while (v46 != v44 + 16);
    return;
}
