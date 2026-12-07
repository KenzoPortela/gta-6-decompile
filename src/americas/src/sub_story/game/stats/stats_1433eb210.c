#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1433eb210.h"
#include "americas/src/sub_story/game/scene/scene_141010d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/task/ai_1433e07d0.h"

void sub_1433eb210(uint8_t a1)
{
    *(uint8_t *)&g_14875e548 = 1;
    if (a1 != 0) {
        (void)(atomic_xchg8((uint64_t)&g_14875e549, 1));
    }
    return;
}

void sub_1433eb230(struct s_1433eb230_0 *a1)
{
    uint8_t v1, v11;
    uint32_t v2, v4, v5, v6, v9, v13;
    void *v3, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31,
        *v32;
    uint64_t v7, v8, v10, v12, v15, v16;
    bool v14;

    *(uint8_t *)&g_14875e548 = 0;
    v1 = atomic_xchg8((uint64_t)&g_14875e549, 0);
    v2 = a1->f0x2940_32;
    v3 = (void *)a1->f0x2948_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 272;
    v8 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
    if (v8 == v7) {
        v9 = v2;
    } else {
        v10 = v7 + 16;
        v11 = v1 & 1;
        v12 = v8 + 16;
        do {
            sub_141010d30(*(uint64_u *)(v3 + v12 + 8), v11);
            if (v5 == v4) {
                v13 = v4;
                goto continue_b15;
            }
            v13 = v5 + 1;
            for (;;) {
                v14 = v13 == v4;
                if (v13 >= v4) {
                    if (v14) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) goto continue_b15;
                v13 = v13 + 1;
            }
            v13 = v4;
        continue_b15:
            v12 = (uint64_t)(v13 >> 4) * 272 + (uint8_t)(v13 << 4) + 16;
            v5 = v13;
        } while (v12 != v10);
        v9 = a1->f0x2940_32;
        v3 = (void *)a1->f0x2948_64;
    }
    if (v9 == 0) {
        a1->f0x2944_32 = 0;
        return;
    }
    v15 = (uint64_t)v9 * 272;
    v16 = 0;
    do {
        v17 = v3 + v16;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v17 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v17 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = v17 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = v17 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = v17 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = v17 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = v17 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = v17 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = v17 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = v17 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = v17 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = v17 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = v17 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = v17 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = v17 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v16 = v16 + 272;
    } while (v15 != v16);
    a1->f0x2944_32 = 0;
    return;
}
