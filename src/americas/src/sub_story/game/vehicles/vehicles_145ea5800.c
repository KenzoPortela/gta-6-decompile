#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ea5800.h"
#include "americas/src/sub_story/game/task/ai_140154640.h"
#include "americas/src/sub_story/game/task/ai_141f65320.h"

void sub_145ea5800(void)
{
    uint32_t v1;
    void *v2, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v29, *v31, *v33, *v35;
    uint64_t v3, v4;
    uint16_t v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36;

    v1 = *(uint32_u *)&g_147129238;
    if (v1 == 0) {
        *(uint32_u *)&g_14712923c = 0;
        return;
    }
    v2 = *(ptr_u *)&g_147129240;
    v3 = (uint64_t)v1 * 400;
    v4 = 0;
    for (;;) {
        v5 = v2 + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            v6 = *(uint16_u *)(v5 + 34);
            if (v6 != 0) {
                sub_141f65320(*(uint64_u *)(v5 + 24), v6);
            }
        }
        v7 = v5 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            v8 = *(uint16_u *)(v5 + 58);
            if (v8 != 0) {
                sub_141f65320(*(uint64_u *)(v5 + 48), v8);
            }
        }
        v9 = v5 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
            v10 = *(uint16_u *)(v5 + 82);
            if (v10 != 0) {
                sub_141f65320(*(uint64_u *)(v5 + 72), v10);
            }
        }
        v11 = v5 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            v12 = *(uint16_u *)(v5 + 106);
            if (v12 != 0) {
                sub_141f65320(*(uint64_u *)(v5 + 96), v12);
            }
        }
        v13 = v5 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            v14 = *(uint16_u *)(v5 + 130);
            if (v14 != 0) {
                sub_141f65320(*(uint64_u *)(v5 + 120), v14);
            }
        }
        v15 = v5 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
            v16 = *(uint16_u *)(v5 + 154);
            if (v16 != 0) {
                sub_141f65320(*(uint64_u *)(v5 + 144), v16);
            }
        }
        v17 = v5 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            v18 = *(uint16_u *)(v5 + 178);
            if (v18 != 0) {
                sub_141f65320(*(uint64_u *)(v5 + 168), v18);
            }
        }
        v19 = v5 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            v20 = *(uint16_u *)(v5 + 202);
            if (v20 != 0) {
                sub_141f65320(*(uint64_u *)(v5 + 192), v20);
            }
        }
        v21 = v5 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
            v22 = *(uint16_u *)(v5 + 226);
            if (v22 != 0) {
                sub_141f65320(*(uint64_u *)(v5 + 216), v22);
            }
        }
        v23 = v5 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
            v24 = *(uint16_u *)(v5 + 250);
            if (v24 != 0) {
                sub_141f65320(*(uint64_u *)(v5 + 240), v24);
            }
        }
        v25 = v5 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
            v26 = *(uint16_u *)(v5 + 274);
            if (v26 != 0) {
                sub_141f65320(*(uint64_u *)(v5 + 264), v26);
            }
        }
        v27 = v5 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
            v28 = *(uint16_u *)(v5 + 298);
            if (v28 != 0) {
                sub_141f65320(*(uint64_u *)(v5 + 288), v28);
            }
        }
        v29 = v5 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            v30 = *(uint16_u *)(v5 + 322);
            if (v30 != 0) {
                sub_141f65320(*(uint64_u *)(v5 + 312), v30);
            }
        }
        v31 = v5 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            v32 = *(uint16_u *)(v5 + 346);
            if (v32 != 0) {
                sub_141f65320(*(uint64_u *)(v5 + 336), v32);
            }
        }
        v33 = v5 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
            v34 = *(uint16_u *)(v5 + 370);
            if (v34 != 0) {
                sub_141f65320(*(uint64_u *)(v5 + 360), v34);
            }
        }
        v35 = v5 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
            v36 = *(uint16_u *)(v5 + 394);
            if (v36 != 0) {
                sub_141f65320(*(uint64_u *)(v5 + 384), v36);
            }
        }
        v4 = v4 + 400;
        if (v3 == v4) break;
    }
    *(uint32_u *)&g_14712923c = 0;
    return;
}
