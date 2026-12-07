#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14334bde0.h"
#include "americas/src/sub_story/game/task/ai_141d41190.h"
#include "americas/src/sub_story/game/physics/physics_141e0ee60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14334bde0(void)
{
    void *v1, *v5, *v6, *v8, *v9, *v11, *v12, *v14, *v15, *v17, *v18, *v20, *v21, *v23, *v24, *v26, *v27,
        *v29, *v30, *v32, *v33, *v35, *v36, *v38, *v39, *v41, *v42, *v44, *v45, *v47, *v48, *v50, *v51;
    uint32_t v2;
    uint64_t v3, v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52;

    v1 = *(ptr_u *)&g_148570270;
    v2 = *(uint32_u *)&g_148570268;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 400;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                *(uint32_u *)(v5 + 28) = 0;
                v6 = v5 + 32;
                v7 = *(uint64_u *)v6;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                *(uint32_u *)(v5 + 24) = 0;
                *(uint64_u *)v6 = 0;
            }
            v8 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                *(uint32_u *)(v5 + 52) = 0;
                v9 = v5 + 56;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)(v5 + 48) = 0;
                *(uint64_u *)v9 = 0;
            }
            v11 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                *(uint32_u *)(v5 + 76) = 0;
                v12 = v5 + 80;
                v13 = *(uint64_u *)v12;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                *(uint32_u *)(v5 + 72) = 0;
                *(uint64_u *)v12 = 0;
            }
            v14 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                *(uint32_u *)(v5 + 100) = 0;
                v15 = v5 + 104;
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                *(uint32_u *)(v5 + 96) = 0;
                *(uint64_u *)v15 = 0;
            }
            v17 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                *(uint32_u *)(v5 + 124) = 0;
                v18 = v5 + 128;
                v19 = *(uint64_u *)v18;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                *(uint32_u *)(v5 + 120) = 0;
                *(uint64_u *)v18 = 0;
            }
            v20 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                *(uint32_u *)(v5 + 148) = 0;
                v21 = v5 + 152;
                v22 = *(uint64_u *)v21;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                *(uint32_u *)(v5 + 144) = 0;
                *(uint64_u *)v21 = 0;
            }
            v23 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                *(uint32_u *)(v5 + 172) = 0;
                v24 = v5 + 176;
                v25 = *(uint64_u *)v24;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                *(uint32_u *)(v5 + 168) = 0;
                *(uint64_u *)v24 = 0;
            }
            v26 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                *(uint32_u *)(v5 + 196) = 0;
                v27 = v5 + 200;
                v28 = *(uint64_u *)v27;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                *(uint32_u *)(v5 + 192) = 0;
                *(uint64_u *)v27 = 0;
            }
            v29 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                *(uint32_u *)(v5 + 220) = 0;
                v30 = v5 + 224;
                v31 = *(uint64_u *)v30;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
                *(uint32_u *)(v5 + 216) = 0;
                *(uint64_u *)v30 = 0;
            }
            v32 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                *(uint32_u *)(v5 + 244) = 0;
                v33 = v5 + 248;
                v34 = *(uint64_u *)v33;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
                *(uint32_u *)(v5 + 240) = 0;
                *(uint64_u *)v33 = 0;
            }
            v35 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                *(uint32_u *)(v5 + 268) = 0;
                v36 = v5 + 272;
                v37 = *(uint64_u *)v36;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
                *(uint32_u *)(v5 + 264) = 0;
                *(uint64_u *)v36 = 0;
            }
            v38 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                *(uint32_u *)(v5 + 292) = 0;
                v39 = v5 + 296;
                v40 = *(uint64_u *)v39;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                *(uint32_u *)(v5 + 288) = 0;
                *(uint64_u *)v39 = 0;
            }
            v41 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                *(uint32_u *)(v5 + 316) = 0;
                v42 = v5 + 320;
                v43 = *(uint64_u *)v42;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
                *(uint32_u *)(v5 + 312) = 0;
                *(uint64_u *)v42 = 0;
            }
            v44 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
                *(uint32_u *)(v5 + 340) = 0;
                v45 = v5 + 344;
                v46 = *(uint64_u *)v45;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
                *(uint32_u *)(v5 + 336) = 0;
                *(uint64_u *)v45 = 0;
            }
            v47 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
                *(uint32_u *)(v5 + 364) = 0;
                v48 = v5 + 368;
                v49 = *(uint64_u *)v48;
                if (v49 != 0) {
                    sub_144d9c130(v49);
                }
                *(uint32_u *)(v5 + 360) = 0;
                *(uint64_u *)v48 = 0;
            }
            v50 = v5 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b66;
            *(uint8_t *)v50 = 128;
            *(uint32_u *)(v5 + 388) = 0;
            v51 = v5 + 392;
            v52 = *(uint64_u *)v51;
            if (v52 != 0) {
                sub_144d9c130(v52);
            }
            *(uint32_u *)(v5 + 384) = 0;
            *(uint64_u *)v51 = 0;
        continue_b66:
            v4 = v4 + 400;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_148570270;
    }
    *(uint32_u *)&g_14857026c = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148570268 = 0;
    *(uint64_u *)&g_148570270 = 0;
    return;
}
