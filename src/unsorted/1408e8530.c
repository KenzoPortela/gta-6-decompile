#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408e8530.h"
#include "unsorted/1408e8930.h"

void sub_1408e8530(void *a1)
{
    uint64_t rsi;
    uint64_t rbp;
    void *v1, *v13, *v23, *v33, *v43, *v45;
    struct s_1408e8530_32 *v2, *v3, *v12;
    uint32_t v4, v8, v10, v11, v14, v15, v19, v21, v22, v24, v28, v30, v31, v32, v34, v35, v39, v41, v42,
        v49, v50;
    int8_t v5, v7, v16, v18, v25, v27, v36, v38, v46, v48;
    uint16_t v6, v17, v26, v37, v47;
    uint64_t v9, v20, v29, v40, v44;

    v1 = a1 + 10;
    v2 = a1 + 24;
    if (__builtin_expect(!!(*(uint8_t *)v1 != 0), 0)) {
        v3 = v2;
        v4 = 0;
        for (;;) {
            v5 = v2->f0x5_8;
            v6 = v2->f0x6_16;
            v7 = v2->f0x4_8;
            v8 = ((uint32_t)rsi & 0x1c000800) | (((uint32_t)sub_1408e8930(v2->f0x0_32, 0) >> 2) & 0x7ff);
            v9 = sub_1408e88f0(v7, v5 & 0x3f);
            v10 = v4 + 1;
            v2 = (void *)v2 + 8;
            v11 = (((uint32_t)v6 & 0x3ff) << 16) | ((((uint32_t)v5 & 0xffffff80) << 24) | (((uint32_t)(v7 == 14) << 30) | ((((uint32_t)v5 & 0x40) << 23) | (((uint32_t)((uint8_t)v9 & 0xf) << 12) | v8))));
            v3->f0x0_32 = v11;
            if (v10 >= *(uint8_t *)v1) {
                v12 = (void *)v3 + 4;
                rbp = v11;
                break;
            }
            v3 = (void *)v3 + 4;
            rsi = v11;
            v4 = v10;
        }
    } else {
        v12 = v2;
    }
    v13 = a1 + 11;
    if (*(uint8_t *)v13 == 0) {
        v14 = rbp;
    } else {
        v15 = 0;
        for (;;) {
            v16 = v2->f0x5_8;
            v17 = v2->f0x6_16;
            v18 = v2->f0x4_8;
            v19 = ((uint32_t)rbp & 0x1c000800) | (((uint32_t)sub_1408e8930(v2->f0x0_32, 0) >> 2) & 0x7ff);
            v20 = sub_1408e88f0(v18, v16 & 0x3f);
            v21 = v15 + 1;
            v2 = (void *)v2 + 8;
            v22 = (((uint32_t)v17 & 0x3ff) << 16) | ((((uint32_t)v16 & 0xffffff80) << 24) | (((uint32_t)(v18 == 14) << 30) | ((((uint32_t)v16 & 0x40) << 23) | (((uint32_t)((uint8_t)v20 & 0xf) << 12) | v19))));
            v12->f0x0_32 = v22;
            if (v21 < *(uint8_t *)v13) {
                v12 = (void *)v12 + 4;
                rbp = v22;
                v15 = v21;
            } else {
                v14 = v22;
                v12 = (void *)v12 + 4;
                break;
            }
        }
    }
    v23 = a1 + 12;
    if (*(uint8_t *)v23 != 0) {
        v24 = 0;
        for (;;) {
            v25 = v2->f0x5_8;
            v26 = v2->f0x6_16;
            v27 = v2->f0x4_8;
            v28 = (v14 & 0x1c000800) | (((uint32_t)sub_1408e8930(v2->f0x0_32, 1) >> 2) & 0x7ff);
            v29 = sub_1408e88f0(v27, v25 & 0x3f);
            v30 = v24 + 1;
            v2 = (void *)v2 + 8;
            v31 = (((uint32_t)v26 & 0x3ff) << 16) | ((((uint32_t)v25 & 0xffffff80) << 24) | (((uint32_t)(v27 == 14) << 30) | ((((uint32_t)v25 & 0x40) << 23) | (((uint32_t)((uint8_t)v29 & 0xf) << 12) | v28))));
            v12->f0x0_32 = v31;
            if (v30 >= *(uint8_t *)v23) {
                v12 = (void *)v12 + 4;
                v32 = v31;
                break;
            }
            v12 = (void *)v12 + 4;
            v14 = v31;
            v24 = v30;
        }
    } else {
        v32 = v14;
    }
    v33 = a1 + 13;
    if (*(uint8_t *)v33 == 0) {
        v34 = v32;
    } else {
        v35 = 0;
        for (;;) {
            v36 = v2->f0x5_8;
            v37 = v2->f0x6_16;
            v38 = v2->f0x4_8;
            v39 = (v32 & 0x1c000800) | (((uint32_t)sub_1408e8930(v2->f0x0_32, 1) >> 2) & 0x7ff);
            v40 = sub_1408e88f0(v38, v36 & 0x3f);
            v41 = v35 + 1;
            v2 = (void *)v2 + 8;
            v42 = (((uint32_t)v37 & 0x3ff) << 16) | ((((uint32_t)v36 & 0xffffff80) << 24) | (((uint32_t)(v38 == 14) << 30) | ((((uint32_t)v36 & 0x40) << 23) | (((uint32_t)((uint8_t)v40 & 0xf) << 12) | v39))));
            v12->f0x0_32 = v42;
            if (v41 >= *(uint8_t *)v33) {
                v12 = (void *)v12 + 4;
                v34 = v42;
                break;
            }
            v12 = (void *)v12 + 4;
            v32 = v42;
            v35 = v41;
        }
    }
    v43 = a1 + 15;
    if (*(uint8_t *)v43 != 0) {
        v44 = 0;
        do {
            v45 = (void *)v2 + (v44 << 3);
            v46 = *(uint8_t *)(v45 + 5);
            v47 = *(uint16_u *)(v45 + 6);
            v48 = *(uint8_t *)(v45 + 4);
            v49 = (v34 & 0x1c000800) | (((uint32_t)sub_1408e8930(*(uint32_u *)v45, 3) >> 2) & 0x7ff);
            v50 = (((uint32_t)v47 & 0x3ff) << 16) | ((((uint32_t)v46 & 0xffffff80) << 24) | (((uint32_t)(v48 == 14) << 30) | ((((uint32_t)v46 & 0x40) << 23) | (((uint32_t)((uint8_t)sub_1408e88f0(v48, v46 & 0x3f) & 0xf) << 12) | v49))));
            *(uint32_u *)((void *)v12 + (v44 << 2)) = v50;
            v44 = v44 + 1;
            v34 = v50;
        } while ((uint32_t)v44 < *(uint8_t *)v43);
    }
    *(uint8_t *)(a1 + 14) = 1;
    return;
}

int32_t sub_1408e88f0(uint8_t a1, uint64_t a2)
{
    uint64_t rax;

    if (a1 > 14) {
        __trap("bp");
    }
    switch ((uint64_t)a1) {
    case 0:
        return (rax & 0xffffffffffffff00) | 11;
    case 1:
        return (rax & 0xffffffffffffff00) | 9;
    case 2:
        break;
    case 3:
        return (rax & 0xffffffffffffff00) | 10;
    case 4:
        return (rax & 0xffffffffffffff00) | 13;
    case 5: case 7: case 14:
        return (rax & 0xffffffffffffff00) | 8;
    case 6: case 8:
        return (rax & 0xffffffffffffff00) | 12;
    case 9: case 10: case 11: case 13:
        __trap("bp");
    case 12:
        a2 = (a2 & 0xffffffffffffff00) | ((uint8_t)a2 | 4);
        break;
    default:
        __unreachable();
    }
    return a2;
}
