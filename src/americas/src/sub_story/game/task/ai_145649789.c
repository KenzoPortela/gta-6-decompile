#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145649789.h"

void sub_145649789(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;
    void *v2, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v25, *v37, *v40, *v50, *v53;
    uint64_t v3, v4, v5;
    uint128_t v6, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v38, v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v51, v52;

    v1 = a6;
    v2 = (void *)a5;
    v3 = a4 >> 4;
    if (a4 << 60 != 0) {
        v3 = v3 + 1;
    }
    v4 = v3 & 7;
    v5 = v3 >> 3;
    v6 = *(uint128_u *)a3;
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v7 = a2 - 128;
        for (;;) {
            v8 = a1 + 16;
            v9 = a1 + 32;
            v10 = a1 + 48;
            v11 = a1 + 64;
            v12 = a1 + 80;
            v13 = a1 + 96;
            v14 = a1 + 112;
            v15 = *(uint128_t *)v2;
            v16 = *(uint128_t *)(v2 + 16);
            v17 = *(uint128_t *)(v2 + 32);
            v18 = *(uint128_t *)(v2 + 48);
            v19 = *(uint128_t *)(v2 + 64);
            v20 = *(uint128_t *)(v2 + 80);
            v21 = *(uint128_t *)(v2 + 96);
            v22 = *(uint128_t *)(v2 + 112);
            v23 = *(uint128_t *)(v2 + 128);
            v24 = *(uint128_t *)(v2 + 144);
            v25 = v2 + 160;
            v26 = aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(*(uint128_u *)a1 ^ v15, v16), v17), v18), v19), v20), v21), v22), v23), v24);
            v27 = aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(*(uint128_u *)v8 ^ v15, v16), v17), v18), v19), v20), v21), v22), v23), v24);
            v28 = aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(*(uint128_u *)v9 ^ v15, v16), v17), v18), v19), v20), v21), v22), v23), v24);
            v29 = aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(*(uint128_u *)v10 ^ v15, v16), v17), v18), v19), v20), v21), v22), v23), v24);
            v30 = aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(*(uint128_u *)v11 ^ v15, v16), v17), v18), v19), v20), v21), v22), v23), v24);
            v31 = aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(*(uint128_u *)v12 ^ v15, v16), v17), v18), v19), v20), v21), v22), v23), v24);
            v32 = aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(*(uint128_u *)v13 ^ v15, v16), v17), v18), v19), v20), v21), v22), v23), v24);
            v33 = aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(*(uint128_u *)v14 ^ v15, v16), v17), v18), v19), v20), v21), v22), v23), v24);
            if (__builtin_expect(!!(v1 < 12), 1)) {
                v34 = *(uint128_t *)v25;
                goto continue_b7;
            }
            v35 = *(uint128_t *)v25;
            v36 = *(uint128_t *)(v2 + 176);
            v37 = v2 + 192;
            v26 = aesdec(aesdec(v26, v35), v36);
            v27 = aesdec(aesdec(v27, v35), v36);
            v28 = aesdec(aesdec(v28, v35), v36);
            v29 = aesdec(aesdec(v29, v35), v36);
            v30 = aesdec(aesdec(v30, v35), v36);
            v31 = aesdec(aesdec(v31, v35), v36);
            v32 = aesdec(aesdec(v32, v35), v36);
            v33 = aesdec(aesdec(v33, v35), v36);
            if (v1 < 14) {
                v34 = *(uint128_t *)v37;
            } else {
                v38 = *(uint128_t *)v37;
                v39 = *(uint128_t *)(v2 + 208);
                v26 = aesdec(aesdec(v26, v38), v39);
                v34 = *(uint128_t *)(v2 + 224);
                v27 = aesdec(aesdec(v27, v38), v39);
                v28 = aesdec(aesdec(v28, v38), v39);
                v29 = aesdec(aesdec(v29, v38), v39);
                v30 = aesdec(aesdec(v30, v38), v39);
                v31 = aesdec(aesdec(v31, v38), v39);
                v32 = aesdec(aesdec(v32, v38), v39);
                v33 = aesdec(aesdec(v33, v38), v39);
            }
        continue_b7:
            v40 = v7 + 128;
            v41 = aesdeclast(v27, v34) ^ *(uint128_u *)a1;
            v42 = aesdeclast(v28, v34) ^ *(uint128_u *)v8;
            v43 = aesdeclast(v29, v34) ^ *(uint128_u *)v9;
            v44 = aesdeclast(v30, v34) ^ *(uint128_u *)v10;
            v45 = *(uint128_u *)v14;
            v46 = aesdeclast(v31, v34) ^ *(uint128_u *)v11;
            v47 = aesdeclast(v32, v34) ^ *(uint128_u *)v12;
            v48 = aesdeclast(v33, v34) ^ *(uint128_u *)v13;
            *(uint128_u *)v40 = aesdeclast(v26, v34) ^ v6;
            *(uint128_u *)(v7 + 144) = v41;
            *(uint128_u *)(v7 + 160) = v42;
            *(uint128_u *)(v7 + 176) = v43;
            *(uint128_u *)(v7 + 192) = v44;
            *(uint128_u *)(v7 + 208) = v46;
            *(uint128_u *)(v7 + 224) = v47;
            *(uint128_u *)(v7 + 240) = v48;
            a1 = a1 + 128;
            if (__builtin_expect(!!(v5 != 1), 0)) {
                v7 = v40;
                v6 = v45;
                v5 = v5 - 1;
            } else {
                break;
            }
        }
        v6 = v45;
        a2 = v7 + 256;
    }
    if (v4 == 0) {
        return;
    }
    do {
        v49 = *(uint128_u *)a1;
        a1 = a1 + 16;
        v50 = v2 + 160;
        v51 = aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(v49 ^ *(uint128_t *)v2, *(uint128_t *)(v2 + 16)), *(uint128_t *)(v2 + 32)), *(uint128_t *)(v2 + 48)), *(uint128_t *)(v2 + 64)), *(uint128_t *)(v2 + 80)), *(uint128_t *)(v2 + 96)), *(uint128_t *)(v2 + 112)), *(uint128_t *)(v2 + 128)), *(uint128_t *)(v2 + 144));
        if (v1 < 12) {
            v52 = *(uint128_u *)v50;
            goto continue_b13;
        }
        v53 = v2 + 192;
        v51 = aesdec(aesdec(v51, *(uint128_t *)v50), *(uint128_t *)(v2 + 176));
        if (v1 < 14) {
            v52 = *(uint128_u *)v53;
        } else {
            v51 = aesdec(aesdec(v51, *(uint128_t *)v53), *(uint128_t *)(v2 + 208));
            v52 = *(uint128_u *)(v2 + 224);
        }
    continue_b13:
        *(uint128_u *)a2 = aesdeclast(v51, v52) ^ v6;
        v6 = v49;
        a2 = a2 + 16;
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}
