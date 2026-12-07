#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333a840.h"
#include "americas/src/sub_story/game/task/ai_1403ad720.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14333a840(void)
{
    void *v1, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v29, *v31, *v33, *v35;
    uint32_t v2;
    uint64_t v3, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36;

    v1 = *(ptr_u *)&g_14856df28;
    v2 = *(uint32_u *)&g_14856df20;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                v6 = *(uint64_u *)(v5 + 24);
                if (v6 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 40);
                }
            }
            v7 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                v8 = *(uint64_u *)(v5 + 40);
                if (v8 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 40);
                }
            }
            v9 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                v10 = *(uint64_u *)(v5 + 56);
                if (v10 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 40);
                }
            }
            v11 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                v12 = *(uint64_u *)(v5 + 72);
                if (v12 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 40);
                }
            }
            v13 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                v14 = *(uint64_u *)(v5 + 88);
                if (v14 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 40);
                }
            }
            v15 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                v16 = *(uint64_u *)(v5 + 104);
                if (v16 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 40);
                }
            }
            v17 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                v18 = *(uint64_u *)(v5 + 120);
                if (v18 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 40);
                }
            }
            v19 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                v20 = *(uint64_u *)(v5 + 136);
                if (v20 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 40);
                }
            }
            v21 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                v22 = *(uint64_u *)(v5 + 152);
                if (v22 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 40);
                }
            }
            v23 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                v24 = *(uint64_u *)(v5 + 168);
                if (v24 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 40);
                }
            }
            v25 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                v26 = *(uint64_u *)(v5 + 184);
                if (v26 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v26, 40);
                }
            }
            v27 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                v28 = *(uint64_u *)(v5 + 200);
                if (v28 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 40);
                }
            }
            v29 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                v30 = *(uint64_u *)(v5 + 216);
                if (v30 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 40);
                }
            }
            v31 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                v32 = *(uint64_u *)(v5 + 232);
                if (v32 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v32, 40);
                }
            }
            v33 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                v34 = *(uint64_u *)(v5 + 248);
                if (v34 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v34, 40);
                }
            }
            v35 = v5 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v35)) goto continue_b50;
            *(uint8_t *)v35 = 128;
            v36 = *(uint64_u *)(v5 + 264);
            if (v36 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 40);
            }
        continue_b50:
            v4 = v4 + 272;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_14856df28;
    }
    *(uint32_u *)&g_14856df24 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14856df20 = 0;
    *(uint64_u *)&g_14856df28 = 0;
    return;
}
