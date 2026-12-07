#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145648e93.h"

uint64_t sub_145648e93(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t rdi;
    uint32_t v1;
    void *v2, *v7, *v22, *v30, *v33, *v35, *v38;
    uint64_t v3, v4, v5;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26,
        v27, v28, v29, v31, v32, v34, v36, v37;

    v1 = a6;
    v2 = (void *)a5;
    v3 = a4 >> 4;
    if (a4 << 60 != 0) {
        v3 = v3 + 1;
    }
    v4 = v3 & 3;
    v5 = v3 >> 2;
    v6 = *(uint128_u *)a3;
    if (v5 != 0) {
        v7 = a2 - 64;
        for (;;) {
            v8 = *(uint128_u *)a1;
            v9 = *(uint128_u *)(a1 + 16);
            v10 = *(uint128_u *)(a1 + 32);
            v11 = *(uint128_u *)(a1 + 48);
            v12 = *(uint128_t *)v2;
            v13 = *(uint128_t *)(v2 + 16);
            v14 = *(uint128_t *)(v2 + 32);
            v15 = *(uint128_t *)(v2 + 48);
            v16 = *(uint128_t *)(v2 + 64);
            v17 = *(uint128_t *)(v2 + 80);
            v18 = *(uint128_t *)(v2 + 96);
            v19 = *(uint128_t *)(v2 + 112);
            v20 = *(uint128_t *)(v2 + 128);
            v21 = *(uint128_t *)(v2 + 144);
            v22 = v2 + 160;
            v23 = aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(v8 ^ v12, v13), v14), v15), v16), v17), v18), v19), v20), v21);
            v24 = aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(v9 ^ v12, v13), v14), v15), v16), v17), v18), v19), v20), v21);
            v25 = aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(v10 ^ v12, v13), v14), v15), v16), v17), v18), v19), v20), v21);
            v26 = aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(v11 ^ v12, v13), v14), v15), v16), v17), v18), v19), v20), v21);
            if (__builtin_expect(!!(v1 < 12), 1)) {
                v27 = *(uint128_t *)v22;
                goto continue_b7;
            }
            v28 = *(uint128_t *)v22;
            v29 = *(uint128_t *)(v2 + 176);
            v30 = v2 + 192;
            v23 = aesdec(aesdec(v23, v28), v29);
            v24 = aesdec(aesdec(v24, v28), v29);
            v25 = aesdec(aesdec(v25, v28), v29);
            v26 = aesdec(aesdec(v26, v28), v29);
            if (v1 < 14) {
                v27 = *(uint128_t *)v30;
            } else {
                v31 = *(uint128_t *)v30;
                v32 = *(uint128_t *)(v2 + 208);
                v23 = aesdec(aesdec(v23, v31), v32);
                v27 = *(uint128_t *)(v2 + 224);
                v24 = aesdec(aesdec(v24, v31), v32);
                v25 = aesdec(aesdec(v25, v31), v32);
                v26 = aesdec(aesdec(v26, v31), v32);
            }
        continue_b7:
            a1 = a1 + 64;
            v33 = v7 + 64;
            *(uint128_u *)v33 = aesdeclast(v23, v27) ^ v6;
            *(uint128_u *)(v7 + 80) = aesdeclast(v24, v27) ^ v8;
            *(uint128_u *)(v7 + 96) = aesdeclast(v25, v27) ^ v9;
            *(uint128_u *)(v7 + 112) = aesdeclast(v26, v27) ^ v10;
            if (__builtin_expect(!!(v5 != 1), 1)) {
                v7 = v33;
                v5 = v5 - 1;
                v6 = v11;
            } else {
                break;
            }
        }
        v6 = v11;
        a2 = v7 + 128;
    }
    if (v4 == 0) {
        return rdi;
    }
    do {
        v34 = *(uint128_u *)a1;
        a1 = a1 + 16;
        v35 = v2 + 160;
        v36 = aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(v34 ^ *(uint128_t *)v2, *(uint128_t *)(v2 + 16)), *(uint128_t *)(v2 + 32)), *(uint128_t *)(v2 + 48)), *(uint128_t *)(v2 + 64)), *(uint128_t *)(v2 + 80)), *(uint128_t *)(v2 + 96)), *(uint128_t *)(v2 + 112)), *(uint128_t *)(v2 + 128)), *(uint128_t *)(v2 + 144));
        if (__builtin_expect(!!(v1 < 12), 1)) {
            v37 = *(uint128_u *)v35;
            goto continue_b13;
        }
        v38 = v2 + 192;
        v36 = aesdec(aesdec(v36, *(uint128_t *)v35), *(uint128_t *)(v2 + 176));
        if (v1 < 14) {
            v37 = *(uint128_u *)v38;
        } else {
            v36 = aesdec(aesdec(v36, *(uint128_t *)v38), *(uint128_t *)(v2 + 208));
            v37 = *(uint128_u *)(v2 + 224);
        }
    continue_b13:
        *(uint128_u *)a2 = aesdeclast(v36, v37) ^ v6;
        v6 = v34;
        a2 = a2 + 16;
        v4 = v4 - 1;
    } while (v4 != 0);
    return rdi;
}
