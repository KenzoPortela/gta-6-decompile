#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141168e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"

void sub_141168e10(struct s_141168e10_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v11;
    void *v2, *v10, *v12, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28,
        *v29, *v30, *v31;
    uint64_t v7, v8, v13, v14, v15;
    struct s_141168e10_32 *v9;

    if (__builtin_expect(!!(a1->f0x0_64 == 0), 1)) {
        v1 = a1->f0x28_32;
        v2 = (void *)a1->f0x30_64;
    } else {
        v3 = a1->f0x28_32;
        v2 = (void *)a1->f0x30_64;
        v4 = v3 << 4;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v5 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
                v6 = v5 + 1;
                if (v4 == v6) {
                    v5 = v4;
                    break;
                }
                v5 = v6;
            }
        } else {
            v5 = 0;
        }
        v7 = (uint8_t)(v5 << 4);
        v8 = (uint64_t)(v5 >> 4) * 272 + v7;
        if (v8 != (uint64_t)(v3 & 0xfffffff) * 272) {
            v9 = v2 + (v8 + 16);
            for (;;) {
                v10 = (void *)v9->f0x8_64;
                if (v10 != NULL) {
                    VCALL(v10, 0)(v10, 1, v7, v8);
                }
                v9->f0x8_64 = 0;
                if (__builtin_expect(!!(v5 == v4), 0)) {
                    v7 = v4;
                } else {
                    v7 = v5 + 1;
                    for (;;) {
                        if (__builtin_expect(!!((uint32_t)v7 >= v4), 0)) {
                            if ((uint32_t)v7 == v4) {
                                v7 = v4;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)((uint32_t)v7 >> 4) * 272 + ((uint32_t)v7 & 0xf)))) break;
                        v7 = (uint32_t)v7 + 1;
                    }
                }
                v11 = a1->f0x28_32;
                v8 = ((uint32_t)v7 & 0xf) << 4;
                v12 = (void *)a1->f0x30_64;
                v13 = v8 + ((uint64_t)((uint32_t)v7 >> 4) * 272 + (uint64_t)v2);
                v9 = (struct s_141168e10_32 *)(v13 + 16);
                if (v13 == (uint64_t)(v11 & 0xfffffff) * 272 + (uint64_t)v12) {
                    v1 = v11;
                    v2 = v12;
                    break;
                }
                v5 = v7;
            }
        } else {
            v1 = v3;
        }
    }
    if (v1 == 0) {
        a1->f0x2c_32 = 0;
        return;
    }
    v14 = (uint64_t)v1 * 272;
    v15 = 0;
    for (;;) {
        v16 = v2 + v15;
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
        if (v14 == v15) break;
    }
    a1->f0x2c_32 = 0;
    return;
}
