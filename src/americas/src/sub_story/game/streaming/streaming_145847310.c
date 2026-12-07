#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145847310.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140129a60.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1c010.h"
#include "americas/src/sub_story/game/streaming/streaming_1422b5490.h"
#include "americas/src/sub_story/game/streaming/streaming_1422b54c0.h"
#include "americas/src/sub_story/game/audio/audio_1422b54e0.h"
#include "americas/src/sub_story/game/audio/audio_1422b5500.h"
#include "americas/src/sub_story/game/audio/audio_1422b5520.h"
#include "americas/src/sub_story/game/audio/audio_1422b5540.h"
#include "americas/src/sub_story/game/audio/audio_1422b5560.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_145847310(void)
{
    uint32_t v1, v10, v18, v26, v34, v42;
    uint64_t v2, v4, v6, v8, v9, v11, v13, v14, v16, v17, v19, v21, v22, v24, v25, v27, v29, v30, v32,
        v33, v35, v37, v38, v40, v41, v43, v44, v46, v47, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61;
    void *v3, *v5, *v7, *v12, *v15, *v20, *v23, *v28, *v31, *v36, *v39, *v45, *v48;
    uint32_t local_53c;
    uint8_t local_538[16];
    uint8_t local_520[15];
    uint8_t local_511[89];
    uint8_t local_4a9[89];
    uint8_t local_450[15];
    uint8_t local_441[89];
    uint8_t local_3d9[89];
    uint8_t local_380[15];
    uint8_t local_371[89];
    uint8_t local_309[89];
    uint8_t local_2b0[15];
    uint8_t local_2a1[89];
    uint8_t local_239[89];
    uint8_t local_1e0[15];
    uint8_t local_1d1[89];
    uint8_t local_169[89];
    uint8_t local_110[15];
    uint8_t local_101[89];
    uint8_t local_99[89];

    *(ptr_u *)&local_101[65] = (void *)sub_1422b5490;
    *(ptr_u *)&local_101[73] = (void *)sub_140004380;
    *(ptr_u *)&local_101[81] = (void *)sub_140004380;
    *(ptr_u *)&local_99[65] = (void *)sub_1422b54c0;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    *(ptr_u *)&local_1d1[65] = (void *)sub_1422b54e0;
    *(ptr_u *)&local_1d1[73] = (void *)sub_145955790;
    *(ptr_u *)&local_1d1[81] = (void *)sub_145955790;
    *(ptr_u *)&local_169[65] = (void *)sub_1422b54c0;
    *(ptr_u *)&local_169[73] = (void *)sub_145955790;
    *(ptr_u *)&local_169[81] = (void *)sub_145955790;
    *(ptr_u *)&local_2a1[65] = (void *)sub_1422b5500;
    *(ptr_u *)&local_2a1[73] = (void *)sub_145955790;
    *(ptr_u *)&local_2a1[81] = (void *)sub_145955790;
    *(ptr_u *)&local_239[65] = (void *)sub_1422b54c0;
    *(ptr_u *)&local_239[73] = (void *)sub_145955790;
    *(ptr_u *)&local_239[81] = (void *)sub_145955790;
    *(ptr_u *)&local_371[65] = (void *)sub_140129a60;
    *(ptr_u *)&local_371[73] = (void *)sub_145955790;
    *(ptr_u *)&local_371[81] = (void *)sub_145955790;
    *(ptr_u *)&local_309[65] = (void *)sub_1422b54c0;
    *(ptr_u *)&local_309[73] = (void *)sub_145955790;
    *(ptr_u *)&local_309[81] = (void *)sub_145955790;
    *(ptr_u *)&local_441[65] = (void *)sub_1422b5520;
    *(ptr_u *)&local_441[73] = (void *)sub_145955790;
    *(ptr_u *)&local_441[81] = (void *)sub_145955790;
    *(ptr_u *)&local_3d9[65] = (void *)sub_1422b54c0;
    *(ptr_u *)&local_3d9[73] = (void *)sub_145955790;
    *(ptr_u *)&local_3d9[81] = (void *)sub_145955790;
    *(ptr_u *)&local_511[65] = (void *)sub_1422b5540;
    *(ptr_u *)&local_511[73] = (void *)sub_145955790;
    *(ptr_u *)&local_511[81] = (void *)sub_145955790;
    *(ptr_u *)&local_4a9[65] = (void *)sub_1422b5560;
    *(ptr_u *)&local_4a9[73] = (void *)sub_145955790;
    *(ptr_u *)&local_4a9[81] = (void *)sub_145955790;
    local_53c = 0x3143e7c3;
    sub_141b1c010(local_538, &local_53c);
    v1 = *(uint32_u *)&local_538[12];
    v2 = (uint64_t)(v1 & 0xf) * 216 + ((uint64_t)(v1 >> 4) * 3472 + *(uint64_u *)local_538);
    if ((uint64_t)local_110 != v2 + 24) {
        v3 = (void *)(v2 + 120);
        v4 = *(uint64_u *)v3;
        v5 = (void *)((v2 + 39) & 0xfffffffffffffff0);
        if (v4 != 0) {
            ((fn_t)v4)(v5);
            v6 = *(uint64_u *)&local_101[73];
            if (v6 != 0) {
                ((fn_t)v6)(v5, (uint64_t)local_101 & 0xfffffffffffffff0);
            }
        } else {
            v6 = (uint64_t)sub_140004380;
            ((fn_t)v6)(v5, (uint64_t)local_101 & 0xfffffffffffffff0);
        }
        *(uint64_u *)(v2 + 104) = *(uint64_u *)&local_101[65];
        *(uint64_u *)(v2 + 112) = v6;
        *(uint64_u *)v3 = *(uint64_u *)&local_101[81];
        v7 = (void *)(v2 + 224);
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            ((fn_t)v8)((v2 + 143) & 0xfffffffffffffff0);
        }
        v9 = *(uint64_u *)&local_99[73];
        if (v9 != 0) {
            ((fn_t)v9)((v2 + 143) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        *(uint64_u *)(v2 + 208) = *(uint64_u *)&local_99[65];
        *(uint64_u *)(v2 + 216) = v9;
        *(uint64_u *)v7 = *(uint64_u *)&local_99[81];
    }
    local_53c = 0xdd31fa76;
    sub_141b1c010(local_538, &local_53c);
    v10 = *(uint32_u *)&local_538[12];
    v11 = (uint64_t)(v10 & 0xf) * 216 + ((uint64_t)(v10 >> 4) * 3472 + *(uint64_u *)local_538);
    if ((uint64_t)local_1e0 != v11 + 24) {
        v12 = (void *)(v11 + 120);
        v13 = *(uint64_u *)v12;
        if (v13 != 0) {
            ((fn_t)v13)((v11 + 39) & 0xfffffffffffffff0);
        }
        v14 = *(uint64_u *)&local_1d1[73];
        if (v14 != 0) {
            ((fn_t)v14)((v11 + 39) & 0xfffffffffffffff0, (uint64_t)local_1d1 & 0xfffffffffffffff0);
        }
        *(uint64_u *)(v11 + 104) = *(uint64_u *)&local_1d1[65];
        *(uint64_u *)(v11 + 112) = v14;
        *(uint64_u *)v12 = *(uint64_u *)&local_1d1[81];
        v15 = (void *)(v11 + 224);
        v16 = *(uint64_u *)v15;
        if (v16 != 0) {
            ((fn_t)v16)((v11 + 143) & 0xfffffffffffffff0);
        }
        v17 = *(uint64_u *)&local_169[73];
        if (v17 != 0) {
            ((fn_t)v17)((v11 + 143) & 0xfffffffffffffff0, (uint64_t)local_169 & 0xfffffffffffffff0);
        }
        *(uint64_u *)(v11 + 208) = *(uint64_u *)&local_169[65];
        *(uint64_u *)(v11 + 216) = v17;
        *(uint64_u *)v15 = *(uint64_u *)&local_169[81];
    }
    local_53c = 0xbe86c25c;
    sub_141b1c010(local_538, &local_53c);
    v18 = *(uint32_u *)&local_538[12];
    v19 = (uint64_t)(v18 & 0xf) * 216 + ((uint64_t)(v18 >> 4) * 3472 + *(uint64_u *)local_538);
    if ((uint64_t)local_2b0 != v19 + 24) {
        v20 = (void *)(v19 + 120);
        v21 = *(uint64_u *)v20;
        if (v21 != 0) {
            ((fn_t)v21)((v19 + 39) & 0xfffffffffffffff0);
        }
        v22 = *(uint64_u *)&local_2a1[73];
        if (v22 != 0) {
            ((fn_t)v22)((v19 + 39) & 0xfffffffffffffff0, (uint64_t)local_2a1 & 0xfffffffffffffff0);
        }
        *(uint64_u *)(v19 + 104) = *(uint64_u *)&local_2a1[65];
        *(uint64_u *)(v19 + 112) = v22;
        *(uint64_u *)v20 = *(uint64_u *)&local_2a1[81];
        v23 = (void *)(v19 + 224);
        v24 = *(uint64_u *)v23;
        if (v24 != 0) {
            ((fn_t)v24)((v19 + 143) & 0xfffffffffffffff0);
        }
        v25 = *(uint64_u *)&local_239[73];
        if (v25 != 0) {
            ((fn_t)v25)((v19 + 143) & 0xfffffffffffffff0, (uint64_t)local_239 & 0xfffffffffffffff0);
        }
        *(uint64_u *)(v19 + 208) = *(uint64_u *)&local_239[65];
        *(uint64_u *)(v19 + 216) = v25;
        *(uint64_u *)v23 = *(uint64_u *)&local_239[81];
    }
    local_53c = 0x9fa4e306;
    sub_141b1c010(local_538, &local_53c);
    v26 = *(uint32_u *)&local_538[12];
    v27 = (uint64_t)(v26 & 0xf) * 216 + ((uint64_t)(v26 >> 4) * 3472 + *(uint64_u *)local_538);
    if ((uint64_t)local_380 != v27 + 24) {
        v28 = (void *)(v27 + 120);
        v29 = *(uint64_u *)v28;
        if (v29 != 0) {
            ((fn_t)v29)((v27 + 39) & 0xfffffffffffffff0);
        }
        v30 = *(uint64_u *)&local_371[73];
        if (v30 != 0) {
            ((fn_t)v30)((v27 + 39) & 0xfffffffffffffff0, (uint64_t)local_371 & 0xfffffffffffffff0);
        }
        *(uint64_u *)(v27 + 104) = *(uint64_u *)&local_371[65];
        *(uint64_u *)(v27 + 112) = v30;
        *(uint64_u *)v28 = *(uint64_u *)&local_371[81];
        v31 = (void *)(v27 + 224);
        v32 = *(uint64_u *)v31;
        if (v32 != 0) {
            ((fn_t)v32)((v27 + 143) & 0xfffffffffffffff0);
        }
        v33 = *(uint64_u *)&local_309[73];
        if (v33 != 0) {
            ((fn_t)v33)((v27 + 143) & 0xfffffffffffffff0, (uint64_t)local_309 & 0xfffffffffffffff0);
        }
        *(uint64_u *)(v27 + 208) = *(uint64_u *)&local_309[65];
        *(uint64_u *)(v27 + 216) = v33;
        *(uint64_u *)v31 = *(uint64_u *)&local_309[81];
    }
    local_53c = 0x3ce45750;
    sub_141b1c010(local_538, &local_53c);
    v34 = *(uint32_u *)&local_538[12];
    v35 = (uint64_t)(v34 & 0xf) * 216 + ((uint64_t)(v34 >> 4) * 3472 + *(uint64_u *)local_538);
    if ((uint64_t)local_450 != v35 + 24) {
        v36 = (void *)(v35 + 120);
        v37 = *(uint64_u *)v36;
        if (v37 != 0) {
            ((fn_t)v37)((v35 + 39) & 0xfffffffffffffff0);
        }
        v38 = *(uint64_u *)&local_441[73];
        if (v38 != 0) {
            ((fn_t)v38)((v35 + 39) & 0xfffffffffffffff0, (uint64_t)local_441 & 0xfffffffffffffff0);
        }
        *(uint64_u *)(v35 + 104) = *(uint64_u *)&local_441[65];
        *(uint64_u *)(v35 + 112) = v38;
        *(uint64_u *)v36 = *(uint64_u *)&local_441[81];
        v39 = (void *)(v35 + 224);
        v40 = *(uint64_u *)v39;
        if (v40 != 0) {
            ((fn_t)v40)((v35 + 143) & 0xfffffffffffffff0);
        }
        v41 = *(uint64_u *)&local_3d9[73];
        if (v41 != 0) {
            ((fn_t)v41)((v35 + 143) & 0xfffffffffffffff0, (uint64_t)local_3d9 & 0xfffffffffffffff0);
        }
        *(uint64_u *)(v35 + 208) = *(uint64_u *)&local_3d9[65];
        *(uint64_u *)(v35 + 216) = v41;
        *(uint64_u *)v39 = *(uint64_u *)&local_3d9[81];
    }
    local_53c = 0x8fdfdeca;
    sub_141b1c010(local_538, &local_53c);
    v42 = *(uint32_u *)&local_538[12];
    v43 = (uint64_t)(v42 & 0xf) * 216 + ((uint64_t)(v42 >> 4) * 3472 + *(uint64_u *)local_538);
    if ((uint64_t)local_520 == v43 + 24) {
        v44 = *(uint64_u *)&local_4a9[81];
    } else {
        v45 = (void *)(v43 + 120);
        v46 = *(uint64_u *)v45;
        if (v46 != 0) {
            ((fn_t)v46)((v43 + 39) & 0xfffffffffffffff0);
        }
        v47 = *(uint64_u *)&local_511[73];
        if (v47 != 0) {
            ((fn_t)v47)((v43 + 39) & 0xfffffffffffffff0, (uint64_t)local_511 & 0xfffffffffffffff0);
        }
        *(uint64_u *)(v43 + 104) = *(uint64_u *)&local_511[65];
        *(uint64_u *)(v43 + 112) = v47;
        *(uint64_u *)v45 = *(uint64_u *)&local_511[81];
        v48 = (void *)(v43 + 224);
        v49 = *(uint64_u *)v48;
        if (v49 != 0) {
            ((fn_t)v49)((v43 + 143) & 0xfffffffffffffff0);
        }
        v50 = *(uint64_u *)&local_4a9[73];
        if (v50 != 0) {
            ((fn_t)v50)((v43 + 143) & 0xfffffffffffffff0, (uint64_t)local_4a9 & 0xfffffffffffffff0);
        }
        *(uint64_u *)(v43 + 208) = *(uint64_u *)&local_4a9[65];
        *(uint64_u *)(v43 + 216) = v50;
        v44 = *(uint64_u *)&local_4a9[81];
        *(uint64_u *)v48 = v44;
    }
    *(uint8_t *)&g_1474f75c0 = 1;
    if (v44 != 0) {
        ((fn_t)v44)((uint64_t)local_4a9 & 0xfffffffffffffff0);
    }
    v51 = *(uint64_u *)&local_511[81];
    if (v51 != 0) {
        ((fn_t)v51)((uint64_t)local_511 & 0xfffffffffffffff0);
    }
    v52 = *(uint64_u *)&local_3d9[81];
    if (v52 != 0) {
        ((fn_t)v52)((uint64_t)local_3d9 & 0xfffffffffffffff0);
    }
    v53 = *(uint64_u *)&local_441[81];
    if (v53 != 0) {
        ((fn_t)v53)((uint64_t)local_441 & 0xfffffffffffffff0);
    }
    v54 = *(uint64_u *)&local_309[81];
    if (v54 != 0) {
        ((fn_t)v54)((uint64_t)local_309 & 0xfffffffffffffff0);
    }
    v55 = *(uint64_u *)&local_371[81];
    if (v55 != 0) {
        ((fn_t)v55)((uint64_t)local_371 & 0xfffffffffffffff0);
    }
    v56 = *(uint64_u *)&local_239[81];
    if (v56 != 0) {
        ((fn_t)v56)((uint64_t)local_239 & 0xfffffffffffffff0);
    }
    v57 = *(uint64_u *)&local_2a1[81];
    if (v57 != 0) {
        ((fn_t)v57)((uint64_t)local_2a1 & 0xfffffffffffffff0);
    }
    v58 = *(uint64_u *)&local_169[81];
    if (v58 != 0) {
        ((fn_t)v58)((uint64_t)local_169 & 0xfffffffffffffff0);
    }
    v59 = *(uint64_u *)&local_1d1[81];
    if (v59 != 0) {
        ((fn_t)v59)((uint64_t)local_1d1 & 0xfffffffffffffff0);
    }
    v60 = *(uint64_u *)&local_99[81];
    if (v60 != 0) {
        ((fn_t)v60)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    v61 = *(uint64_u *)&local_101[81];
    if (v61 != 0) {
        ((fn_t)v61)((uint64_t)local_101 & 0xfffffffffffffff0);
    }
    return;
}
