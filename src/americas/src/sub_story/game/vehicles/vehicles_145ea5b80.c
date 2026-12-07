#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ea5b80.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa170.h"
#include "americas/src/sub_story/game/task/ai_141f653e0.h"

void sub_145ea5b80(void)
{
    uint32_t v1;
    void *v2, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v29, *v31, *v33, *v35;
    uint64_t v3, v4;
    uint16_t v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36;

    v1 = *(uint32_u *)&g_147129198;
    if (v1 == 0) {
        *(uint32_u *)&g_14712919c = 0;
        return;
    }
    v2 = *(ptr_u *)&g_1471291a0;
    v3 = (uint64_t)v1 * 8848;
    v4 = 0;
    for (;;) {
        v5 = v2 + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            v6 = *(uint16_u *)(v5 + 562);
            if (v6 != 0) {
                sub_141f653e0(*(uint64_u *)(v5 + 552), v6);
            }
        }
        v7 = v5 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            v8 = *(uint16_u *)(v5 + 1114);
            if (v8 != 0) {
                sub_141f653e0(*(uint64_u *)(v5 + 1104), v8);
            }
        }
        v9 = v5 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
            v10 = *(uint16_u *)(v5 + 1666);
            if (v10 != 0) {
                sub_141f653e0(*(uint64_u *)(v5 + 1656), v10);
            }
        }
        v11 = v5 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            v12 = *(uint16_u *)(v5 + 2218);
            if (v12 != 0) {
                sub_141f653e0(*(uint64_u *)(v5 + 2208), v12);
            }
        }
        v13 = v5 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            v14 = *(uint16_u *)(v5 + 2770);
            if (v14 != 0) {
                sub_141f653e0(*(uint64_u *)(v5 + 2760), v14);
            }
        }
        v15 = v5 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
            v16 = *(uint16_u *)(v5 + 3322);
            if (v16 != 0) {
                sub_141f653e0(*(uint64_u *)(v5 + 3312), v16);
            }
        }
        v17 = v5 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            v18 = *(uint16_u *)(v5 + 3874);
            if (v18 != 0) {
                sub_141f653e0(*(uint64_u *)(v5 + 3864), v18);
            }
        }
        v19 = v5 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            v20 = *(uint16_u *)(v5 + 4426);
            if (v20 != 0) {
                sub_141f653e0(*(uint64_u *)(v5 + 4416), v20);
            }
        }
        v21 = v5 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
            v22 = *(uint16_u *)(v5 + 4978);
            if (v22 != 0) {
                sub_141f653e0(*(uint64_u *)(v5 + 4968), v22);
            }
        }
        v23 = v5 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
            v24 = *(uint16_u *)(v5 + 5530);
            if (v24 != 0) {
                sub_141f653e0(*(uint64_u *)(v5 + 5520), v24);
            }
        }
        v25 = v5 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
            v26 = *(uint16_u *)(v5 + 6082);
            if (v26 != 0) {
                sub_141f653e0(*(uint64_u *)(v5 + 6072), v26);
            }
        }
        v27 = v5 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
            v28 = *(uint16_u *)(v5 + 6634);
            if (v28 != 0) {
                sub_141f653e0(*(uint64_u *)(v5 + 6624), v28);
            }
        }
        v29 = v5 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            v30 = *(uint16_u *)(v5 + 7186);
            if (v30 != 0) {
                sub_141f653e0(*(uint64_u *)(v5 + 7176), v30);
            }
        }
        v31 = v5 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            v32 = *(uint16_u *)(v5 + 7738);
            if (v32 != 0) {
                sub_141f653e0(*(uint64_u *)(v5 + 7728), v32);
            }
        }
        v33 = v5 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
            v34 = *(uint16_u *)(v5 + 8290);
            if (v34 != 0) {
                sub_141f653e0(*(uint64_u *)(v5 + 8280), v34);
            }
        }
        v35 = v5 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
            v36 = *(uint16_u *)(v5 + 8842);
            if (v36 != 0) {
                sub_141f653e0(*(uint64_u *)(v5 + 8832), v36);
            }
        }
        v4 = v4 + 8848;
        if (v3 == v4) break;
    }
    *(uint32_u *)&g_14712919c = 0;
    return;
}
