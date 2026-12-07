#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145649282.h"

uint64_t sub_145649282(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t rdi;
    uint32_t v1;
    void *v2, *v7, *v8, *v9, *v10, *v11, *v12, *v23, *v33, *v36, *v44, *v47;
    uint64_t v3, v4, v5;
    uint128_t v6, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v34, v35, v37, v38, v39, v40, v41, v42, v43, v45, v46;

    v1 = a6;
    v2 = (void *)a5;
    v3 = a4 >> 4;
    if (__builtin_expect(!!(a4 << 60 != 0), 0)) {
        v3 = v3 + 1;
    }
    v4 = v3 / 6;
    v5 = v3 % 6;
    v6 = *(uint128_u *)a3;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v7 = a2 - 96;
        for (;;) {
            v8 = a1 + 16;
            v9 = a1 + 32;
            v10 = a1 + 48;
            v11 = a1 + 64;
            v12 = a1 + 80;
            v13 = *(uint128_t *)v2;
            v14 = *(uint128_t *)(v2 + 16);
            v15 = *(uint128_t *)(v2 + 32);
            v16 = *(uint128_t *)(v2 + 48);
            v17 = *(uint128_t *)(v2 + 64);
            v18 = *(uint128_t *)(v2 + 80);
            v19 = *(uint128_t *)(v2 + 96);
            v20 = *(uint128_t *)(v2 + 112);
            v21 = *(uint128_t *)(v2 + 128);
            v22 = *(uint128_t *)(v2 + 144);
            v23 = v2 + 160;
            v24 = aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(*(uint128_u *)a1 ^ v13, v14), v15), v16), v17), v18), v19), v20), v21), v22);
            v25 = aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(*(uint128_u *)v8 ^ v13, v14), v15), v16), v17), v18), v19), v20), v21), v22);
            v26 = aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(*(uint128_u *)v9 ^ v13, v14), v15), v16), v17), v18), v19), v20), v21), v22);
            v27 = aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(*(uint128_u *)v10 ^ v13, v14), v15), v16), v17), v18), v19), v20), v21), v22);
            v28 = aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(*(uint128_u *)v11 ^ v13, v14), v15), v16), v17), v18), v19), v20), v21), v22);
            v29 = aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(*(uint128_u *)v12 ^ v13, v14), v15), v16), v17), v18), v19), v20), v21), v22);
            if (__builtin_expect(!!(v1 < 12), 1)) {
                v30 = *(uint128_t *)v23;
                goto continue_b7;
            }
            v31 = *(uint128_t *)v23;
            v32 = *(uint128_t *)(v2 + 176);
            v33 = v2 + 192;
            v24 = aesdec(aesdec(v24, v31), v32);
            v25 = aesdec(aesdec(v25, v31), v32);
            v26 = aesdec(aesdec(v26, v31), v32);
            v27 = aesdec(aesdec(v27, v31), v32);
            v28 = aesdec(aesdec(v28, v31), v32);
            v29 = aesdec(aesdec(v29, v31), v32);
            if (v1 < 14) {
                v30 = *(uint128_t *)v33;
            } else {
                v34 = *(uint128_t *)v33;
                v35 = *(uint128_t *)(v2 + 208);
                v24 = aesdec(aesdec(v24, v34), v35);
                v30 = *(uint128_t *)(v2 + 224);
                v25 = aesdec(aesdec(v25, v34), v35);
                v26 = aesdec(aesdec(v26, v34), v35);
                v27 = aesdec(aesdec(v27, v34), v35);
                v28 = aesdec(aesdec(v28, v34), v35);
                v29 = aesdec(aesdec(v29, v34), v35);
            }
        continue_b7:
            v36 = v7 + 96;
            v37 = *(uint128_u *)v12;
            v38 = aesdeclast(v25, v30) ^ *(uint128_u *)a1;
            v39 = aesdeclast(v26, v30) ^ *(uint128_u *)v8;
            v40 = aesdeclast(v27, v30) ^ *(uint128_u *)v9;
            v41 = aesdeclast(v28, v30) ^ *(uint128_u *)v10;
            v42 = aesdeclast(v29, v30) ^ *(uint128_u *)v11;
            *(uint128_u *)v36 = aesdeclast(v24, v30) ^ v6;
            *(uint128_u *)(v7 + 112) = v38;
            *(uint128_u *)(v7 + 128) = v39;
            *(uint128_u *)(v7 + 144) = v40;
            *(uint128_u *)(v7 + 160) = v41;
            *(uint128_u *)(v7 + 176) = v42;
            a1 = a1 + 96;
            if (__builtin_expect(!!(v4 != 1), 1)) {
                v7 = v36;
                v6 = v37;
                v4 = v4 - 1;
            } else {
                break;
            }
        }
        v6 = v37;
        a2 = v7 + 192;
    }
    if (v5 == 0) {
        return rdi;
    }
    do {
        v43 = *(uint128_u *)a1;
        a1 = a1 + 16;
        v44 = v2 + 160;
        v45 = aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(v43 ^ *(uint128_t *)v2, *(uint128_t *)(v2 + 16)), *(uint128_t *)(v2 + 32)), *(uint128_t *)(v2 + 48)), *(uint128_t *)(v2 + 64)), *(uint128_t *)(v2 + 80)), *(uint128_t *)(v2 + 96)), *(uint128_t *)(v2 + 112)), *(uint128_t *)(v2 + 128)), *(uint128_t *)(v2 + 144));
        if (v1 < 12) {
            v46 = *(uint128_u *)v44;
            goto continue_b13;
        }
        v47 = v2 + 192;
        v45 = aesdec(aesdec(v45, *(uint128_t *)v44), *(uint128_t *)(v2 + 176));
        if (v1 < 14) {
            v46 = *(uint128_u *)v47;
        } else {
            v45 = aesdec(aesdec(v45, *(uint128_t *)v47), *(uint128_t *)(v2 + 208));
            v46 = *(uint128_u *)(v2 + 224);
        }
    continue_b13:
        *(uint128_u *)a2 = aesdeclast(v45, v46) ^ v6;
        v6 = v43;
        a2 = a2 + 16;
        v5 = v5 - 1;
    } while (v5 != 0);
    return rdi;
}
