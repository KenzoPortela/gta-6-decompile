#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3d970.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/animation/animation_1418e9dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14300a400.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141e3d970(void)
{
    uint32_t v1;
    void *v2, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v29, *v31, *v33, *v35;
    uint64_t v3, v4;
    struct s_14300a400_0 *v6;
    struct s_14300a400_0 *v8;
    struct s_14300a400_0 *v10;
    struct s_14300a400_0 *v12;
    struct s_14300a400_0 *v14;
    struct s_14300a400_0 *v16;
    struct s_14300a400_0 *v18;
    struct s_14300a400_0 *v20;
    struct s_14300a400_0 *v22;
    struct s_14300a400_0 *v24;
    struct s_14300a400_0 *v26;
    struct s_14300a400_0 *v28;
    struct s_14300a400_0 *v30;
    struct s_14300a400_0 *v32;
    struct s_14300a400_0 *v34;
    struct s_14300a400_0 *v36;

    v1 = *(uint32_u *)&g_147f027c8;
    if (v1 == 0) {
        *(uint32_u *)&g_147f027cc = 0;
        return;
    }
    v2 = *(ptr_u *)&g_147f027d0;
    v3 = (uint64_t)v1 * 272;
    v4 = 0;
    do {
        v5 = v2 + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            v6 = *(ptr_u *)(v5 + 24);
            if (v6 != NULL) {
                sub_14300a400(v6);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 56);
            }
        }
        v7 = v5 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            v8 = *(ptr_u *)(v5 + 40);
            if (v8 != NULL) {
                sub_14300a400(v8);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 56);
            }
        }
        v9 = v5 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
            v10 = *(ptr_u *)(v5 + 56);
            if (v10 != NULL) {
                sub_14300a400(v10);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 56);
            }
        }
        v11 = v5 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            v12 = *(ptr_u *)(v5 + 72);
            if (v12 != NULL) {
                sub_14300a400(v12);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 56);
            }
        }
        v13 = v5 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            v14 = *(ptr_u *)(v5 + 88);
            if (v14 != NULL) {
                sub_14300a400(v14);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 56);
            }
        }
        v15 = v5 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
            v16 = *(ptr_u *)(v5 + 104);
            if (v16 != NULL) {
                sub_14300a400(v16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 56);
            }
        }
        v17 = v5 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            v18 = *(ptr_u *)(v5 + 120);
            if (v18 != NULL) {
                sub_14300a400(v18);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 56);
            }
        }
        v19 = v5 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            v20 = *(ptr_u *)(v5 + 136);
            if (v20 != NULL) {
                sub_14300a400(v20);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 56);
            }
        }
        v21 = v5 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
            v22 = *(ptr_u *)(v5 + 152);
            if (v22 != NULL) {
                sub_14300a400(v22);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 56);
            }
        }
        v23 = v5 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
            v24 = *(ptr_u *)(v5 + 168);
            if (v24 != NULL) {
                sub_14300a400(v24);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 56);
            }
        }
        v25 = v5 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
            v26 = *(ptr_u *)(v5 + 184);
            if (v26 != NULL) {
                sub_14300a400(v26);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v26, 56);
            }
        }
        v27 = v5 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
            v28 = *(ptr_u *)(v5 + 200);
            if (v28 != NULL) {
                sub_14300a400(v28);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 56);
            }
        }
        v29 = v5 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            v30 = *(ptr_u *)(v5 + 216);
            if (v30 != NULL) {
                sub_14300a400(v30);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 56);
            }
        }
        v31 = v5 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            v32 = *(ptr_u *)(v5 + 232);
            if (v32 != NULL) {
                sub_14300a400(v32);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v32, 56);
            }
        }
        v33 = v5 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
            v34 = *(ptr_u *)(v5 + 248);
            if (v34 != NULL) {
                sub_14300a400(v34);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v34, 56);
            }
        }
        v35 = v5 + 15;
        if (sub_overflow_s8(0, *(uint8_t *)v35)) goto continue_b50;
        *(uint8_t *)v35 = 128;
        v36 = *(ptr_u *)(v5 + 264);
        if (v36 != NULL) {
            sub_14300a400(v36);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 56);
        }
    continue_b50:
        v4 = v4 + 272;
    } while (v3 != v4);
    *(uint32_u *)&g_147f027cc = 0;
    return;
}
