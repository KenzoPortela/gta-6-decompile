#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141741b80.h"
#include "americas/src/sub_story/game/physics/physics_1416b0c40.h"
#include "americas/src/sub_story/game/task/ai_141741e60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141741b80(struct s_141741b80_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v11, v12;
    void *v2, *v8, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29,
        *v30, *v31;
    uint64_t v6, v13, v14, v15;
    struct s_141741b80_32 *v9;
    struct s_141741e60_0 *v10;

    v1 = a1->f0x8_32;
    v2 = (void *)a1->f0x10_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 272) {
        v7 = v1;
        v8 = v2;
    } else {
        v9 = v2 + (v6 + 16);
        do {
            v10 = (struct s_141741e60_0 *)v9->f0x8_64;
            if (v10 != NULL) {
                sub_141741e60(v10);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 56);
            }
            if (v4 == v3) {
                v11 = v3;
                goto continue_b17;
            }
            v11 = v4 + 1;
            for (;;) {
                if (v11 >= v3) {
                    if (v11 == v3) {
                        v11 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) break;
                v11 = v11 + 1;
            }
        continue_b17:
            v12 = a1->f0x8_32;
            v8 = (void *)a1->f0x10_64;
            v13 = ((v11 & 0xf) << 4) + ((uint64_t)(v11 >> 4) * 272 + (uint64_t)v2);
            v9 = (struct s_141741b80_32 *)(v13 + 16);
            v4 = v11;
        } while (v13 != (uint64_t)(v12 & 0xfffffff) * 272 + (uint64_t)v8);
        v7 = v12;
    }
    if (v7 == 0) {
        a1->f0xc_32 = 0;
        return;
    }
    v14 = (uint64_t)v7 * 272;
    v15 = 0;
    do {
        v16 = v8 + v15;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = v16 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v16 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v16 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = v16 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = v16 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = v16 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = v16 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = v16 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = v16 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = v16 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = v16 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = v16 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = v16 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = v16 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = v16 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v15 = v15 + 272;
    } while (v14 != v15);
    a1->f0xc_32 = 0;
    return;
}
