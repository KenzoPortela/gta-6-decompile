#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bafb80.h"
#include "americas/src/sub_story/game/peds/peds_1402a8610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142bafb80(void)
{
    uint64_t v1;

    sub_142bafbb0();
    v1 = *(uint64_u *)&g_147bdeef8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147bdeef8 = 0;
    return;
}

void sub_142bafbb0(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_147bdeef8;
    v2 = *(uint32_u *)&g_147bdeef0;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                v6 = *(ptr_u *)(v5 + 24);
                if (v6 != NULL) {
                    VCALL(v6, 2)(v6);
                }
            }
            v7 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                v8 = *(ptr_u *)(v5 + 40);
                if (v8 != NULL) {
                    VCALL(v8, 2)(v8);
                }
            }
            v9 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                v10 = *(ptr_u *)(v5 + 56);
                if (v10 != NULL) {
                    VCALL(v10, 2)(v10);
                }
            }
            v11 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                v12 = *(ptr_u *)(v5 + 72);
                if (v12 != NULL) {
                    VCALL(v12, 2)(v12);
                }
            }
            v13 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                v14 = *(ptr_u *)(v5 + 88);
                if (v14 != NULL) {
                    VCALL(v14, 2)(v14);
                }
            }
            v15 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                v16 = *(ptr_u *)(v5 + 104);
                if (v16 != NULL) {
                    VCALL(v16, 2)(v16);
                }
            }
            v17 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                v18 = *(ptr_u *)(v5 + 120);
                if (v18 != NULL) {
                    VCALL(v18, 2)(v18);
                }
            }
            v19 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                v20 = *(ptr_u *)(v5 + 136);
                if (v20 != NULL) {
                    VCALL(v20, 2)(v20);
                }
            }
            v21 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                v22 = *(ptr_u *)(v5 + 152);
                if (v22 != NULL) {
                    VCALL(v22, 2)(v22);
                }
            }
            v23 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                v24 = *(ptr_u *)(v5 + 168);
                if (v24 != NULL) {
                    VCALL(v24, 2)(v24);
                }
            }
            v25 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                v26 = *(ptr_u *)(v5 + 184);
                if (v26 != NULL) {
                    VCALL(v26, 2)(v26);
                }
            }
            v27 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                v28 = *(ptr_u *)(v5 + 200);
                if (v28 != NULL) {
                    VCALL(v28, 2)(v28);
                }
            }
            v29 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                v30 = *(ptr_u *)(v5 + 216);
                if (v30 != NULL) {
                    VCALL(v30, 2)(v30);
                }
            }
            v31 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                v32 = *(ptr_u *)(v5 + 232);
                if (v32 != NULL) {
                    VCALL(v32, 2)(v32);
                }
            }
            v33 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                v34 = *(ptr_u *)(v5 + 248);
                if (v34 != NULL) {
                    VCALL(v34, 2)(v34);
                }
            }
            v35 = v5 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v35)) goto continue_b50;
            *(uint8_t *)v35 = 128;
            v36 = *(ptr_u *)(v5 + 264);
            if (v36 != NULL) {
                VCALL(v36, 2)(v36);
            }
        continue_b50:
            v4 = v4 + 272;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_147bdeef8;
    }
    *(uint32_u *)&g_147bdeef4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147bdeef8 = 0;
    *(uint32_u *)&g_147bdeef0 = 0;
    return;
}
