#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14415c8a0.h"

void sub_14415c8a0(void *a1, void *a2, int32_t a3)
{
    int64_t v1;
    void *v2;
    uint64_t v3, v4, v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53;
    uint8_t local_208[512];

    v1 = 0;
    v2 = a2 + 16;
    v3 = 0;
    do {
        if (__builtin_expect(!!(v1 >= a3), 0)) {
            v4 = (uint64_t)local_208 + v3;
            *(uint64_u *)(v4 + 256) = 0x7f7fffff7f7fffff;
            *(uint64_u *)((void *)(v4 + 256) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)v4 = 0xff7fffffff7fffff;
            *(uint64_u *)((void *)v4 + 8) = 0xff7fffffff7fffff;
        } else {
            v5 = (uint64_t)local_208 + v3;
            *(uint128_t *)(v5 + 256) = *(uint128_t *)(v2 - 16);
            *(uint128_t *)v5 = *(uint128_t *)v2;
        }
        v1 = v1 + 1;
        v2 = v2 + 48;
        v3 = v3 + 16;
    } while (v3 != 256);
    v6 = *(uint128_t *)&local_208[256];
    v7 = *(uint128_t *)&local_208[288];
    v8 = *(uint128_t *)&local_208[272];
    v9 = *(uint128_t *)&local_208[304];
    v10 = v_shuffle32x4(v6, v7, 0, 4, 1, 5);
    v11 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
    *(uint128_t *)a1 = v_shuffle32x4(v10, v11, 0, 4, 1, 5);
    *(uint128_t *)(a1 + 128) = v_shuffle32x4(v10, v11, 2, 6, 3, 7);
    *(uint128_t *)(a1 + 256) = v_shuffle32x4(v_shuffle32x4(v6, v7, 2, 6, 3, 7), v_shuffle32x4(v8, v9, 2, 6, 3, 7), 0, 4, 1, 5);
    v12 = *(uint128_t *)local_208;
    v13 = *(uint128_t *)&local_208[32];
    v14 = *(uint128_t *)&local_208[16];
    v15 = *(uint128_t *)&local_208[48];
    v16 = v_shuffle32x4(v12, v13, 0, 4, 1, 5);
    v17 = v_shuffle32x4(v14, v15, 0, 4, 1, 5);
    *(uint128_t *)(a1 + 64) = v_shuffle32x4(v16, v17, 0, 4, 1, 5);
    *(uint128_t *)(a1 + 192) = v_shuffle32x4(v16, v17, 2, 6, 3, 7);
    *(uint128_t *)(a1 + 320) = v_shuffle32x4(v_shuffle32x4(v12, v13, 2, 6, 3, 7), v_shuffle32x4(v14, v15, 2, 6, 3, 7), 0, 4, 1, 5);
    v18 = *(uint128_t *)&local_208[320];
    v19 = *(uint128_t *)&local_208[352];
    v20 = *(uint128_t *)&local_208[336];
    v21 = *(uint128_t *)&local_208[368];
    v22 = v_shuffle32x4(v18, v19, 0, 4, 1, 5);
    v23 = v_shuffle32x4(v20, v21, 0, 4, 1, 5);
    *(uint128_t *)(a1 + 16) = v_shuffle32x4(v22, v23, 0, 4, 1, 5);
    *(uint128_t *)(a1 + 144) = v_shuffle32x4(v22, v23, 2, 6, 3, 7);
    *(uint128_t *)(a1 + 272) = v_shuffle32x4(v_shuffle32x4(v18, v19, 2, 6, 3, 7), v_shuffle32x4(v20, v21, 2, 6, 3, 7), 0, 4, 1, 5);
    v24 = *(uint128_t *)&local_208[64];
    v25 = *(uint128_t *)&local_208[96];
    v26 = *(uint128_t *)&local_208[80];
    v27 = *(uint128_t *)&local_208[112];
    v28 = v_shuffle32x4(v24, v25, 0, 4, 1, 5);
    v29 = v_shuffle32x4(v26, v27, 0, 4, 1, 5);
    *(uint128_t *)(a1 + 80) = v_shuffle32x4(v28, v29, 0, 4, 1, 5);
    *(uint128_t *)(a1 + 208) = v_shuffle32x4(v28, v29, 2, 6, 3, 7);
    *(uint128_t *)(a1 + 336) = v_shuffle32x4(v_shuffle32x4(v24, v25, 2, 6, 3, 7), v_shuffle32x4(v26, v27, 2, 6, 3, 7), 0, 4, 1, 5);
    v30 = *(uint128_t *)&local_208[384];
    v31 = *(uint128_t *)&local_208[416];
    v32 = *(uint128_t *)&local_208[400];
    v33 = *(uint128_t *)&local_208[432];
    v34 = v_shuffle32x4(v30, v31, 0, 4, 1, 5);
    v35 = v_shuffle32x4(v32, v33, 0, 4, 1, 5);
    *(uint128_t *)(a1 + 32) = v_shuffle32x4(v34, v35, 0, 4, 1, 5);
    *(uint128_t *)(a1 + 160) = v_shuffle32x4(v34, v35, 2, 6, 3, 7);
    *(uint128_t *)(a1 + 288) = v_shuffle32x4(v_shuffle32x4(v30, v31, 2, 6, 3, 7), v_shuffle32x4(v32, v33, 2, 6, 3, 7), 0, 4, 1, 5);
    v36 = *(uint128_t *)&local_208[128];
    v37 = *(uint128_t *)&local_208[160];
    v38 = *(uint128_t *)&local_208[144];
    v39 = *(uint128_t *)&local_208[176];
    v40 = v_shuffle32x4(v36, v37, 0, 4, 1, 5);
    v41 = v_shuffle32x4(v38, v39, 0, 4, 1, 5);
    *(uint128_t *)(a1 + 96) = v_shuffle32x4(v40, v41, 0, 4, 1, 5);
    *(uint128_t *)(a1 + 224) = v_shuffle32x4(v40, v41, 2, 6, 3, 7);
    *(uint128_t *)(a1 + 352) = v_shuffle32x4(v_shuffle32x4(v36, v37, 2, 6, 3, 7), v_shuffle32x4(v38, v39, 2, 6, 3, 7), 0, 4, 1, 5);
    v42 = *(uint128_t *)&local_208[448];
    v43 = *(uint128_t *)&local_208[480];
    v44 = *(uint128_t *)&local_208[464];
    v45 = *(uint128_t *)&local_208[496];
    v46 = v_shuffle32x4(v42, v43, 0, 4, 1, 5);
    v47 = v_shuffle32x4(v44, v45, 0, 4, 1, 5);
    *(uint128_t *)(a1 + 48) = v_shuffle32x4(v46, v47, 0, 4, 1, 5);
    *(uint128_t *)(a1 + 176) = v_shuffle32x4(v46, v47, 2, 6, 3, 7);
    *(uint128_t *)(a1 + 304) = v_shuffle32x4(v_shuffle32x4(v42, v43, 2, 6, 3, 7), v_shuffle32x4(v44, v45, 2, 6, 3, 7), 0, 4, 1, 5);
    v48 = *(uint128_t *)&local_208[192];
    v49 = *(uint128_t *)&local_208[224];
    v50 = *(uint128_t *)&local_208[208];
    v51 = *(uint128_t *)&local_208[240];
    v52 = v_shuffle32x4(v48, v49, 0, 4, 1, 5);
    v53 = v_shuffle32x4(v50, v51, 0, 4, 1, 5);
    *(uint128_t *)(a1 + 112) = v_shuffle32x4(v52, v53, 0, 4, 1, 5);
    *(uint128_t *)(a1 + 240) = v_shuffle32x4(v52, v53, 2, 6, 3, 7);
    *(uint128_t *)(a1 + 368) = v_shuffle32x4(v_shuffle32x4(v48, v49, 2, 6, 3, 7), v_shuffle32x4(v50, v51, 2, 6, 3, 7), 0, 4, 1, 5);
    return;
}
