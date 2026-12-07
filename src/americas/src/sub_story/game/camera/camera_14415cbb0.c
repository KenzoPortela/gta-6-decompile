#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14415cbb0.h"

void sub_14415cbb0(void *a1, void *a2, int32_t a3)
{
    uint64_t v1, v2;
    void *v3;
    uint32_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52;

    if (a3 <= 15) {
        v1 = a3;
        v2 = v1 + 1;
        v3 = a2 + v1 * 48 + 16;
        v4 = v2;
        for (;;) {
            v2 = v2 + 1;
            *(uint64_u *)(v3 - 16) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v3 - 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)v3 = 0xff7fffffff7fffff;
            *(uint64_u *)(v3 + 8) = 0xff7fffffff7fffff;
            if (v4 != 16) {
                v3 = v3 + 48;
                v4 = v2;
            } else {
                break;
            }
        }
    }
    v5 = *(uint128_t *)a2;
    v6 = *(uint128_t *)(a2 + 96);
    v7 = *(uint128_t *)(a2 + 48);
    v8 = *(uint128_t *)(a2 + 144);
    v9 = v_shuffle32x4(v5, v6, 0, 4, 1, 5);
    v10 = v_shuffle32x4(v7, v8, 0, 4, 1, 5);
    *(uint128_t *)a1 = v_shuffle32x4(v9, v10, 0, 4, 1, 5);
    *(uint128_t *)(a1 + 128) = v_shuffle32x4(v9, v10, 2, 6, 3, 7);
    *(uint128_t *)(a1 + 256) = v_shuffle32x4(v_shuffle32x4(v5, v6, 2, 6, 3, 7), v_shuffle32x4(v7, v8, 2, 6, 3, 7), 0, 4, 1, 5);
    v11 = *(uint128_t *)(a2 + 16);
    v12 = *(uint128_t *)(a2 + 112);
    v13 = *(uint128_t *)(a2 + 64);
    v14 = *(uint128_t *)(a2 + 160);
    v15 = v_shuffle32x4(v11, v12, 0, 4, 1, 5);
    v16 = v_shuffle32x4(v13, v14, 0, 4, 1, 5);
    *(uint128_t *)(a1 + 64) = v_shuffle32x4(v15, v16, 0, 4, 1, 5);
    *(uint128_t *)(a1 + 192) = v_shuffle32x4(v15, v16, 2, 6, 3, 7);
    *(uint128_t *)(a1 + 320) = v_shuffle32x4(v_shuffle32x4(v11, v12, 2, 6, 3, 7), v_shuffle32x4(v13, v14, 2, 6, 3, 7), 0, 4, 1, 5);
    v17 = *(uint128_t *)(a2 + 192);
    v18 = *(uint128_t *)(a2 + 288);
    v19 = *(uint128_t *)(a2 + 240);
    v20 = *(uint128_t *)(a2 + 336);
    v21 = v_shuffle32x4(v17, v18, 0, 4, 1, 5);
    v22 = v_shuffle32x4(v19, v20, 0, 4, 1, 5);
    *(uint128_t *)(a1 + 16) = v_shuffle32x4(v21, v22, 0, 4, 1, 5);
    *(uint128_t *)(a1 + 144) = v_shuffle32x4(v21, v22, 2, 6, 3, 7);
    *(uint128_t *)(a1 + 272) = v_shuffle32x4(v_shuffle32x4(v17, v18, 2, 6, 3, 7), v_shuffle32x4(v19, v20, 2, 6, 3, 7), 0, 4, 1, 5);
    v23 = *(uint128_t *)(a2 + 208);
    v24 = *(uint128_t *)(a2 + 304);
    v25 = *(uint128_t *)(a2 + 256);
    v26 = *(uint128_t *)(a2 + 352);
    v27 = v_shuffle32x4(v23, v24, 0, 4, 1, 5);
    v28 = v_shuffle32x4(v25, v26, 0, 4, 1, 5);
    *(uint128_t *)(a1 + 80) = v_shuffle32x4(v27, v28, 0, 4, 1, 5);
    *(uint128_t *)(a1 + 208) = v_shuffle32x4(v27, v28, 2, 6, 3, 7);
    *(uint128_t *)(a1 + 336) = v_shuffle32x4(v_shuffle32x4(v23, v24, 2, 6, 3, 7), v_shuffle32x4(v25, v26, 2, 6, 3, 7), 0, 4, 1, 5);
    v29 = *(uint128_t *)(a2 + 384);
    v30 = *(uint128_t *)(a2 + 480);
    v31 = *(uint128_t *)(a2 + 432);
    v32 = *(uint128_t *)(a2 + 528);
    v33 = v_shuffle32x4(v29, v30, 0, 4, 1, 5);
    v34 = v_shuffle32x4(v31, v32, 0, 4, 1, 5);
    *(uint128_t *)(a1 + 32) = v_shuffle32x4(v33, v34, 0, 4, 1, 5);
    *(uint128_t *)(a1 + 160) = v_shuffle32x4(v33, v34, 2, 6, 3, 7);
    *(uint128_t *)(a1 + 288) = v_shuffle32x4(v_shuffle32x4(v29, v30, 2, 6, 3, 7), v_shuffle32x4(v31, v32, 2, 6, 3, 7), 0, 4, 1, 5);
    v35 = *(uint128_t *)(a2 + 400);
    v36 = *(uint128_t *)(a2 + 496);
    v37 = *(uint128_t *)(a2 + 448);
    v38 = *(uint128_t *)(a2 + 544);
    v39 = v_shuffle32x4(v35, v36, 0, 4, 1, 5);
    v40 = v_shuffle32x4(v37, v38, 0, 4, 1, 5);
    *(uint128_t *)(a1 + 96) = v_shuffle32x4(v39, v40, 0, 4, 1, 5);
    *(uint128_t *)(a1 + 224) = v_shuffle32x4(v39, v40, 2, 6, 3, 7);
    *(uint128_t *)(a1 + 352) = v_shuffle32x4(v_shuffle32x4(v35, v36, 2, 6, 3, 7), v_shuffle32x4(v37, v38, 2, 6, 3, 7), 0, 4, 1, 5);
    v41 = *(uint128_t *)(a2 + 576);
    v42 = *(uint128_t *)(a2 + 672);
    v43 = *(uint128_t *)(a2 + 624);
    v44 = *(uint128_t *)(a2 + 720);
    v45 = v_shuffle32x4(v41, v42, 0, 4, 1, 5);
    v46 = v_shuffle32x4(v43, v44, 0, 4, 1, 5);
    *(uint128_t *)(a1 + 48) = v_shuffle32x4(v45, v46, 0, 4, 1, 5);
    *(uint128_t *)(a1 + 176) = v_shuffle32x4(v45, v46, 2, 6, 3, 7);
    *(uint128_t *)(a1 + 304) = v_shuffle32x4(v_shuffle32x4(v41, v42, 2, 6, 3, 7), v_shuffle32x4(v43, v44, 2, 6, 3, 7), 0, 4, 1, 5);
    v47 = *(uint128_t *)(a2 + 592);
    v48 = *(uint128_t *)(a2 + 688);
    v49 = *(uint128_t *)(a2 + 640);
    v50 = *(uint128_t *)(a2 + 736);
    v51 = v_shuffle32x4(v47, v48, 0, 4, 1, 5);
    v52 = v_shuffle32x4(v49, v50, 0, 4, 1, 5);
    *(uint128_t *)(a1 + 112) = v_shuffle32x4(v51, v52, 0, 4, 1, 5);
    *(uint128_t *)(a1 + 240) = v_shuffle32x4(v51, v52, 2, 6, 3, 7);
    *(uint128_t *)(a1 + 368) = v_shuffle32x4(v_shuffle32x4(v47, v48, 2, 6, 3, 7), v_shuffle32x4(v49, v50, 2, 6, 3, 7), 0, 4, 1, 5);
    return;
}
