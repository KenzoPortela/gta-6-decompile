#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d0400.h"

int32_t sub_1454d0400(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3, v8, v51, v52, v55, v56;
    uint32_t v2, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v49, v50, v53, v54, v57;
    void *v9, *v48;

    v1 = (uint16_t)a1;
    v2 = a1 >> 16;
    if (__builtin_expect(!!((uint32_t)a3 == 1), 0)) {
        v3 = v1 + *(uint8_t *)a2;
        v4 = (uint32_t)v3 < 0xfff1 ? (uint32_t)v3 : (uint32_t)(v3 - 0xfff1);
        v5 = v2 + v4;
        v6 = v5 << 16;
        return (v5 < 0xfff1 ? v6 : v6 + 0xf0000) | v4;
    }
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 1;
    }
    if ((uint32_t)a3 >= 16) {
        if (__builtin_expect(!!((uint32_t)a3 < 5552), 0)) {
            v7 = v2;
        } else {
            v7 = v2;
            for (;;) {
                v8 = 0;
                do {
                    v9 = a2 + v8;
                    v10 = *(uint8_t *)v9 + (uint32_t)v1;
                    v11 = *(uint8_t *)(v9 + 1) + v10;
                    v12 = *(uint8_t *)(v9 + 2) + v11;
                    v13 = *(uint8_t *)(v9 + 3) + v12;
                    v14 = *(uint8_t *)(v9 + 4) + v13;
                    v15 = *(uint8_t *)(v9 + 5) + v14;
                    v16 = *(uint8_t *)(v9 + 6) + v15;
                    v17 = *(uint8_t *)(v9 + 7) + v16;
                    v18 = *(uint8_t *)(v9 + 8) + v17;
                    v19 = *(uint8_t *)(v9 + 9) + v18;
                    v20 = *(uint8_t *)(v9 + 10) + v19;
                    v21 = *(uint8_t *)(v9 + 11) + v20;
                    v22 = v7 + v10 + v11 + v12 + v13 + v14 + v15 + v16 + v17 + v18 + v19 + v20 + v21;
                    v23 = *(uint8_t *)(v9 + 12) + v21;
                    v24 = *(uint8_t *)(v9 + 13) + v23;
                    v25 = *(uint8_t *)(v9 + 14) + v24;
                    v8 = v8 + 16;
                    v26 = *(uint8_t *)(v9 + 15) + v25;
                    v27 = v22 + v23 + v24 + v25 + v26;
                    v1 = v26;
                    v7 = v27;
                } while ((uint32_t)v8 != 5552);
                v28 = (uint32_t)a3 - 5552;
                a2 = a2 + 5552;
                v1 = v26 % 0xfff1;
                v7 = v27 % 0xfff1;
                if (__builtin_expect(!!(v28 > 5551), 0)) {
                    a3 = v28;
                } else {
                    break;
                }
            }
            if ((uint32_t)a3 == 5552) {
                v29 = (v7 << 16) | (uint32_t)v1;
                return v29;
            }
            if (v28 < 16) {
                v30 = v28;
                goto L_b13;
            }
            a3 = v28;
        }
        for (;;) {
            v31 = (uint32_t)a3 - 16;
            v32 = *(uint8_t *)a2 + (uint32_t)v1;
            v33 = *(uint8_t *)(a2 + 1) + v32;
            v34 = *(uint8_t *)(a2 + 2) + v33;
            v35 = *(uint8_t *)(a2 + 3) + v34;
            v36 = *(uint8_t *)(a2 + 4) + v35;
            v37 = *(uint8_t *)(a2 + 5) + v36;
            v38 = *(uint8_t *)(a2 + 6) + v37;
            v39 = *(uint8_t *)(a2 + 7) + v38;
            v40 = *(uint8_t *)(a2 + 8) + v39;
            v41 = *(uint8_t *)(a2 + 9) + v40;
            v42 = *(uint8_t *)(a2 + 10) + v41;
            v43 = *(uint8_t *)(a2 + 11) + v42;
            v44 = v7 + v32 + v33 + v34 + v35 + v36 + v37 + v38 + v39 + v40 + v41 + v42 + v43;
            v45 = *(uint8_t *)(a2 + 12) + v43;
            v46 = *(uint8_t *)(a2 + 13) + v45;
            v47 = *(uint8_t *)(a2 + 14) + v46;
            v48 = a2 + 16;
            v49 = *(uint8_t *)(a2 + 15) + v47;
            v7 = v44 + v45 + v46 + v47 + v49;
            if (__builtin_expect(!!(v31 > 15), 1)) {
                a2 = v48;
                a3 = v31;
                v1 = v49;
            } else {
                break;
            }
        }
        if ((uint32_t)a3 == 16) {
            v50 = v49;
        } else {
            v30 = v31;
            a2 = v48;
            v1 = v49;
        L_b13:
            v51 = 0;
            do {
                v52 = v51 + 1;
                v53 = (uint32_t)v1 + *(uint8_t *)(a2 + v51);
                v7 = v7 + v53;
                v51 = v52;
                v1 = v53;
            } while (v30 != (uint32_t)v51);
            v50 = v53;
        }
        v1 = v50 % 0xfff1;
        v7 = v7 % 0xfff1;
        v29 = (v7 << 16) | (uint32_t)v1;
        return v29;
    }
    if ((uint32_t)a3 == 0) {
        v54 = v2;
    } else {
        v55 = 0;
        v54 = v2;
        for (;;) {
            v56 = v55 + 1;
            v57 = (uint32_t)v1 + *(uint8_t *)(a2 + v55);
            v54 = v54 + v57;
            if ((uint32_t)a3 != (uint32_t)v56) {
                v55 = v56;
                v1 = v57;
            } else {
                v1 = v57;
                break;
            }
        }
    }
    v29 = ((v54 % 0xfff1) << 16) | ((uint32_t)v1 < 0xfff1 ? (uint32_t)v1 : (uint32_t)(v1 - 0xfff1));
    return v29;
}
