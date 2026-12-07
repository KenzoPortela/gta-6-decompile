#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145649d43.h"

void sub_145649d43(void *a1, void *a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    void *v5, *v16, *v24, *v27, *v28, *v29, *v32;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v25, v26,
        v30, v31;

    v1 = a5;
    v2 = a3 >> 4;
    if (a3 << 60 != 0) {
        v2 = v2 + 1;
    }
    v3 = v2 & 3;
    v4 = v2 >> 2;
    if (v4 != 0) {
        v5 = a2 - 64;
        for (;;) {
            v6 = *(uint128_t *)a4;
            v7 = *(uint128_t *)(a4 + 16);
            v8 = *(uint128_t *)(a4 + 32);
            v9 = *(uint128_t *)(a4 + 48);
            v10 = *(uint128_t *)(a4 + 64);
            v11 = *(uint128_t *)(a4 + 80);
            v12 = *(uint128_t *)(a4 + 96);
            v13 = *(uint128_t *)(a4 + 112);
            v14 = *(uint128_t *)(a4 + 128);
            v15 = *(uint128_t *)(a4 + 144);
            v16 = a4 + 160;
            v17 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_u *)a1 ^ v6, v7), v8), v9), v10), v11), v12), v13), v14), v15);
            v18 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_u *)(a1 + 16) ^ v6, v7), v8), v9), v10), v11), v12), v13), v14), v15);
            v19 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_u *)(a1 + 32) ^ v6, v7), v8), v9), v10), v11), v12), v13), v14), v15);
            v20 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_u *)(a1 + 48) ^ v6, v7), v8), v9), v10), v11), v12), v13), v14), v15);
            if (v1 < 12) {
                v21 = *(uint128_t *)v16;
                goto continue_b7;
            }
            v22 = *(uint128_t *)v16;
            v23 = *(uint128_t *)(a4 + 176);
            v24 = a4 + 192;
            v17 = aesenc(aesenc(v17, v22), v23);
            v18 = aesenc(aesenc(v18, v22), v23);
            v19 = aesenc(aesenc(v19, v22), v23);
            v20 = aesenc(aesenc(v20, v22), v23);
            if (v1 < 14) {
                v21 = *(uint128_t *)v24;
            } else {
                v25 = *(uint128_t *)v24;
                v26 = *(uint128_t *)(a4 + 208);
                v17 = aesenc(aesenc(v17, v25), v26);
                v21 = *(uint128_t *)(a4 + 224);
                v18 = aesenc(aesenc(v18, v25), v26);
                v19 = aesenc(aesenc(v19, v25), v26);
                v20 = aesenc(aesenc(v20, v25), v26);
            }
        continue_b7:
            a1 = a1 + 64;
            v27 = v5 + 64;
            *(uint128_u *)v27 = aesenclast(v17, v21);
            *(uint128_u *)(v5 + 80) = aesenclast(v18, v21);
            *(uint128_u *)(v5 + 96) = aesenclast(v19, v21);
            *(uint128_u *)(v5 + 112) = aesenclast(v20, v21);
            if (v4 != 1) {
                v5 = v27;
                v4 = v4 - 1;
            } else {
                break;
            }
        }
        a2 = v5 + 128;
    }
    if (v3 == 0) {
        return;
    }
    do {
        v28 = a1 + 16;
        v29 = a4 + 160;
        v30 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_u *)a1 ^ *(uint128_t *)a4, *(uint128_t *)(a4 + 16)), *(uint128_t *)(a4 + 32)), *(uint128_t *)(a4 + 48)), *(uint128_t *)(a4 + 64)), *(uint128_t *)(a4 + 80)), *(uint128_t *)(a4 + 96)), *(uint128_t *)(a4 + 112)), *(uint128_t *)(a4 + 128)), *(uint128_t *)(a4 + 144));
        if (v1 < 12) {
            v31 = *(uint128_u *)v29;
            goto continue_b13;
        }
        v32 = a4 + 192;
        v30 = aesenc(aesenc(v30, *(uint128_t *)v29), *(uint128_t *)(a4 + 176));
        if (v1 < 14) {
            v31 = *(uint128_u *)v32;
        } else {
            v30 = aesenc(aesenc(v30, *(uint128_t *)v32), *(uint128_t *)(a4 + 208));
            v31 = *(uint128_u *)(a4 + 224);
        }
    continue_b13:
        *(uint128_u *)a2 = aesenclast(v30, v31);
        a1 = v28;
        a2 = a2 + 16;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}
