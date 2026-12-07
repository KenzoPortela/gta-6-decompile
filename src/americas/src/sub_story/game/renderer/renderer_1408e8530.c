#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8530.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"

void sub_1408e8530(void *a1)
{
    uint64_t rsi;
    uint64_t rbp;
    void *v1, *v15, *v27, *v39, *v51, *v53;
    struct s_1408e8530_32 *v2, *v3, *v14;
    uint32_t v4, v8, v10, v12, v13, v16, v17, v21, v23, v25, v26, v28, v32, v34, v36, v37, v38, v40, v41,
        v45, v47, v49, v50, v57, v59, v60;
    uint8_t v5, v7, v9, v18, v20, v22, v29, v31, v33, v42, v44, v46, v54, v56, v58;
    uint16_t v6, v19, v30, v43, v55;
    uint64_t v11, v24, v35, v48, v52;

    v1 = a1 + 10;
    v2 = a1 + 24;
    if (__builtin_expect(!!(*(uint8_t *)v1 != 0), 0)) {
        v3 = v2;
        v4 = 0;
        for (;;) {
            v6 = v2->f0x6_16;
            v5 = v2->f0x5_8;
            v7 = v2->f0x4_8;
            v8 = (uint32_t)v5 & 0x40;
            v9 = v5 & 0x3f;
            v10 = ((uint32_t)rsi & 0x1c000800) | (((uint32_t)sub_1408e8930(v2->f0x0_32, 0) >> 2) & 0x7ff);
            v11 = sub_1408e88f0(v7, v9);
            v12 = v4 + 1;
            v2 = (void *)v2 + 8;
            v13 = (((uint32_t)v6 & 0x3ff) << 16) | ((((uint32_t)v5 & 0xffffff80) << 24) | (((uint32_t)(v7 == 14) << 30) | ((v8 << 23) | (((uint32_t)((uint8_t)v11 & 0xf) << 12) | v10))));
            v3->f0x0_32 = v13;
            if (__builtin_expect(!!(v12 >= *(uint8_t *)v1), 0)) {
                v14 = (void *)v3 + 4;
                rbp = v13;
                break;
            }
            v3 = (void *)v3 + 4;
            rsi = v13;
            v4 = v12;
        }
    } else {
        v14 = v2;
    }
    v15 = a1 + 11;
    if (*(uint8_t *)v15 == 0) {
        v16 = rbp;
    } else {
        v17 = 0;
        for (;;) {
            v18 = v2->f0x5_8;
            v19 = v2->f0x6_16;
            v20 = v2->f0x4_8;
            v21 = (uint32_t)v18 & 0x40;
            v22 = v18 & 0x3f;
            v23 = ((uint32_t)rbp & 0x1c000800) | (((uint32_t)sub_1408e8930(v2->f0x0_32, 0) >> 2) & 0x7ff);
            v24 = sub_1408e88f0(v20, v22);
            v25 = v17 + 1;
            v2 = (void *)v2 + 8;
            v26 = (((uint32_t)v19 & 0x3ff) << 16) | ((((uint32_t)v18 & 0xffffff80) << 24) | (((uint32_t)(v20 == 14) << 30) | ((v21 << 23) | (((uint32_t)((uint8_t)v24 & 0xf) << 12) | v23))));
            v14->f0x0_32 = v26;
            if (v25 < *(uint8_t *)v15) {
                v14 = (void *)v14 + 4;
                rbp = v26;
                v17 = v25;
            } else {
                v16 = v26;
                v14 = (void *)v14 + 4;
                break;
            }
        }
    }
    v27 = a1 + 12;
    if (*(uint8_t *)v27 != 0) {
        v28 = 0;
        for (;;) {
            v29 = v2->f0x5_8;
            v30 = v2->f0x6_16;
            v32 = (uint32_t)v29 & 0x40;
            v31 = v2->f0x4_8;
            v33 = v29 & 0x3f;
            v34 = (v16 & 0x1c000800) | (((uint32_t)sub_1408e8930(v2->f0x0_32, 1) >> 2) & 0x7ff);
            v35 = sub_1408e88f0(v31, v33);
            v36 = v28 + 1;
            v2 = (void *)v2 + 8;
            v37 = (((uint32_t)v30 & 0x3ff) << 16) | ((((uint32_t)v29 & 0xffffff80) << 24) | (((uint32_t)(v31 == 14) << 30) | ((v32 << 23) | (((uint32_t)((uint8_t)v35 & 0xf) << 12) | v34))));
            v14->f0x0_32 = v37;
            if (v36 >= *(uint8_t *)v27) {
                v14 = (void *)v14 + 4;
                v38 = v37;
                break;
            }
            v14 = (void *)v14 + 4;
            v16 = v37;
            v28 = v36;
        }
    } else {
        v38 = v16;
    }
    v39 = a1 + 13;
    if (*(uint8_t *)v39 == 0) {
        v40 = v38;
    } else {
        v41 = 0;
        for (;;) {
            v42 = v2->f0x5_8;
            v43 = v2->f0x6_16;
            v44 = v2->f0x4_8;
            v45 = (uint32_t)v42 & 0x40;
            v46 = v42 & 0x3f;
            v47 = (v38 & 0x1c000800) | (((uint32_t)sub_1408e8930(v2->f0x0_32, 1) >> 2) & 0x7ff);
            v48 = sub_1408e88f0(v44, v46);
            v49 = v41 + 1;
            v2 = (void *)v2 + 8;
            v50 = (((uint32_t)v43 & 0x3ff) << 16) | ((((uint32_t)v42 & 0xffffff80) << 24) | (((uint32_t)(v44 == 14) << 30) | ((v45 << 23) | (((uint32_t)((uint8_t)v48 & 0xf) << 12) | v47))));
            v14->f0x0_32 = v50;
            if (v49 >= *(uint8_t *)v39) {
                v14 = (void *)v14 + 4;
                v40 = v50;
                break;
            }
            v14 = (void *)v14 + 4;
            v38 = v50;
            v41 = v49;
        }
    }
    v51 = a1 + 15;
    if (*(uint8_t *)v51 != 0) {
        v52 = 0;
        do {
            v53 = (void *)v2 + (v52 << 3);
            v54 = *(uint8_t *)(v53 + 5);
            v55 = *(uint16_u *)(v53 + 6);
            v56 = *(uint8_t *)(v53 + 4);
            v57 = (uint32_t)v54 & 0x40;
            v58 = v54 & 0x3f;
            v59 = (v40 & 0x1c000800) | (((uint32_t)sub_1408e8930(*(uint32_u *)v53, 3) >> 2) & 0x7ff);
            v60 = (((uint32_t)v55 & 0x3ff) << 16) | ((((uint32_t)v54 & 0xffffff80) << 24) | (((uint32_t)(v56 == 14) << 30) | ((v57 << 23) | (((uint32_t)((uint8_t)sub_1408e88f0(v56, v58) & 0xf) << 12) | v59))));
            *(uint32_u *)((void *)v14 + (v52 << 2)) = v60;
            v52 = v52 + 1;
            v40 = v60;
        } while ((uint32_t)v52 < *(uint8_t *)v51);
    }
    *(uint8_t *)(a1 + 14) = 1;
    return;
}

int32_t sub_1408e88f0(uint8_t a1, uint64_t a2)
{
    uint64_t rax;
    uint32_t v1;

    v1 = (rax & 0xffffffffffffff00) | 11;
    if (a1 > 14) {
        __trap("bp");
    }
    switch ((uint64_t)a1) {
    case 0:
        return v1;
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
