#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1454f86b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/physics/physics_140c036e0.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/camera/camera_14112e020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_1454f86b0(struct s_1454f86b0_0 *a1)
{
    void *v1, *v11, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28,
        *v29, *v30;
    struct s_1450cb0e0_0 *v2;
    uint32_t v3, v5, v12;
    uint64_t v4, v8, v9, v10, v13, v14;
    struct s_1454f86b0_32 *v6, *v7;
    struct s_1450cb0e0_0 *v31;
    struct s_1450cb0e0_0 *v32;

    v1 = (void *)a1->f0x168_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->f0x168_64 = 0;
    sub_140c03af0(a1);
    sub_14112e020((void *)a1 + 792);
    v2 = (struct s_1450cb0e0_0 *)a1->f0x300_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, (void *)a1 + 768);
    }
    a1->f0x300_64 = 0;
    v3 = a1->f0x2d0_32;
    if (v3 != 0) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = *(ptr_u *)(a1->f0x2c8_64 + (v4 << 3));
            if (v6 == NULL) goto continue_b7;
            do {
                v7 = (struct s_1454f86b0_32 *)v6->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 16);
                v6 = v7;
            } while (v6 != NULL);
            v5 = a1->f0x2d0_32;
        continue_b7:
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    v8 = a1->f0x2c8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x2c8_64 = 0;
    a1->f0x2d8_32 = 0;
    a1->f0x2d0_32 = 0;
    a1->f0x170_64 = 6;
    sub_140c99be0((void *)a1 + 344);
    v9 = a1->f0x160_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x160_64 = 0;
    if (a1->f0x14a_16 != 0) {
        v10 = a1->f0x140_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    v11 = (void *)a1->f0xc0_64;
    v12 = a1->f0xb8_32;
    if (v12 != 0) {
        v13 = ((uint64_t)v12 << 4) + ((uint64_t)v12 << 7);
        v14 = 0;
        do {
            v15 = v11 + v14;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v15 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v15 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v15 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v15 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v15 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v15 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v15 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v15 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v15 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v15 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v15 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v15 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v15 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v15 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v15 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v14 = v14 + 144;
        } while (v13 != v14);
        v11 = (void *)a1->f0xc0_64;
    }
    a1->f0xbc_32 = 0;
    if (v11 != NULL) {
        sub_144d9c130(v11);
    }
    a1->f0xb8_32 = 0;
    a1->f0xc0_64 = 0;
    v31 = (struct s_1450cb0e0_0 *)a1->f0x68_64;
    if (v31 != NULL) {
        sub_1450cb0e0(v31, (void *)a1 + 104);
    }
    a1->f0x68_64 = 0;
    v32 = (struct s_1450cb0e0_0 *)a1->f0x60_64;
    if (v32 != NULL) {
        sub_1450cb0e0(v32, (void *)a1 + 96);
    }
    a1->f0x60_64 = 0;
    return;
}
