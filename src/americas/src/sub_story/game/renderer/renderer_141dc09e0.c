#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc09e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"

void sub_141dc09e0(struct s_141dc09e0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v12, v13;
    void *v2, *v8, *v10, *v11, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28,
        *v29, *v30, *v31, *v32;
    uint64_t v6, v14, v15, v16;
    struct s_141dc09e0_32 *v9;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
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
            v10 = (void *)v9->f0x8_64;
            if (v10 != NULL) {
                v11 = *(ptr_u *)v10;
                VTCALL(v11, 4)(v10, 1, v11, v9);
            }
            if (__builtin_expect(!!(v4 == v3), 0)) {
                v12 = v3;
                goto continue_b13;
            }
            v12 = v4 + 1;
            for (;;) {
                if (__builtin_expect(!!(v12 >= v3), 0)) {
                    if (v12 == v3) {
                        v12 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf)))) break;
                v12 = v12 + 1;
            }
        continue_b13:
            v13 = a1->f0x0_32;
            v8 = (void *)a1->f0x8_64;
            v14 = ((v12 & 0xf) << 4) + ((uint64_t)(v12 >> 4) * 272 + (uint64_t)v2);
            v9 = (struct s_141dc09e0_32 *)(v14 + 16);
            v4 = v12;
        } while (v14 != (uint64_t)(v13 & 0xfffffff) * 272 + (uint64_t)v8);
        v7 = v13;
    }
    if (v7 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v15 = (uint64_t)v7 * 272;
    v16 = 0;
    do {
        v17 = v8 + v16;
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
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v22)), 0)) {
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
    a1->f0x4_32 = 0;
    return;
}
