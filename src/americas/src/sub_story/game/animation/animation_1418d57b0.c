#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d57b0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/audio/audio_145bb6960.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ff50.h"

void sub_1418d57b0(struct s_1418d57b0_0 *a1)
{
    uint16_t v1, v7, v12, v17, v22;
    void *v2, *v8, *v13, *v18, *v23;
    uint64_t v3, v4, v9, v10, v14, v15, v19, v20, v24, v25;
    struct s_1418d57b0_34 *v5;
    struct s_1418d57b0_32 *v6;
    struct s_1418d57b0_33 *v11;
    struct s_1418d57b0_36 *v16;
    struct s_1418d57b0_35 *v21;
    struct s_1418d5990_0 *v26;
    uint32_t v27;

    v1 = a1->f0xc8_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0xc0_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v2 + v4);
            if (__builtin_expect(!!(v5->f0xf8_32 == 1), 0)) {
                sub_142dd7950(v5, 0);
                sub_140698950(v5);
            }
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    v6 = (struct s_1418d57b0_32 *)a1->f0x168_64;
    if (v6 != NULL) {
        sub_1450bc1b0((void *)v6 + 32, 0);
        v7 = a1->f0xb8_16;
        if (v7 != 0) {
            v8 = (void *)a1->f0xb0_64;
            v9 = (uint32_t)v7 << 3;
            v10 = 0;
            do {
                v11 = *(ptr_u *)(v8 + v10);
                if (__builtin_expect(!!(v11->f0xf8_32 == 1), 0)) {
                    sub_142dd7950(v11, 0);
                    sub_140698950(v11);
                }
                v10 = v10 + 8;
            } while (v9 != v10);
        }
        v12 = a1->f0xa8_16;
        if (__builtin_expect(!!(v12 != 0), 0)) {
            v13 = (void *)a1->f0xa0_64;
            v14 = (uint32_t)v12 << 3;
            v15 = 0;
            for (;;) {
                v16 = *(ptr_u *)(v13 + v15);
                if (v16->f0xd0_32 == 2) {
                    sub_145d102c0(v16, *(uint32_u *)(a1->f0x168_64 + 24) != 0);
                }
                v15 = v15 + 8;
                if (v14 == v15) break;
            }
        }
        v17 = a1->f0xd8_16;
        if (v17 != 0) {
            v18 = (void *)a1->f0xd0_64;
            v19 = (uint32_t)v17 << 3;
            v20 = 0;
            for (;;) {
                v21 = *(ptr_u *)(v18 + v20);
                if (v21->f0xc0_32 == 1) {
                    sub_142dd79f0(v21, 0);
                }
                v20 = v20 + 8;
                if (v19 == v20) break;
            }
        }
        v22 = a1->f0x98_16;
        if (v22 != 0) {
            v23 = (void *)a1->f0x90_64;
            v24 = (uint32_t)v22 << 3;
            v25 = 0;
            do {
                v26 = *(ptr_u *)(v23 + v25);
                if (v26 != NULL) {
                    sub_1418d5990(v26);
                }
                v25 = v25 + 8;
            } while (v24 != v25);
        }
    }
    if (__builtin_expect(!!(a1->f0x29c_32 == 1), 0)) {
        v27 = a1->f0x478_32;
        if (v27 != -1) {
            sub_145bb6960(a1->f0x2a0_32, 1, v27);
            a1->f0x478_32 = 0xffffffff;
        }
    }
    return;
}

void sub_1418d5990(struct s_1418d5990_0 *a1)
{
    struct s_1418d5990_32 *v1;

    v1 = (struct s_1418d5990_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 7)   != 0 && v1->f0x87_8 == 1) {
            VCALL(a1, 33)(a1, 0, 0x9c51e8d3); return;
        }
    }
    return;
}
