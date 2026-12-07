#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eb740.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/system/system_141ff94d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1430eb740(struct s_1430eb740_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v10, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v25, *v26, *v27, *v28, *v29;
    uint32_t v2, v11;
    uint64_t v3, v5, v12, v13;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 5392 + (uint64_t)v1;
        do {
            v4 = v1 + 16;
            v5 = 0;
            do {
                v6 = v1 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b42;
                *(uint8_t *)v6 = 128;
                v7 = v4 + v5 * 336;
                v8 = v7 + 16;
                v9 = v7 + 32;
                v10 = *(ptr_u *)v9;
                v11 = *(uint32_u *)v8;
                if (v11 != 0) {
                    v12 = ((uint64_t)v11 << 4) + ((uint64_t)v11 << 7);
                    v13 = 0;
                    do {
                        v14 = v10 + v13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                            *(uint8_t *)v14 = 128;
                        }
                        v15 = v14 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                            *(uint8_t *)v15 = 128;
                        }
                        v16 = v14 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                            *(uint8_t *)v16 = 128;
                        }
                        v17 = v14 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                            *(uint8_t *)v17 = 128;
                        }
                        v18 = v14 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                            *(uint8_t *)v18 = 128;
                        }
                        v19 = v14 + 5;
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v19)), 0)) {
                            *(uint8_t *)v19 = 128;
                        }
                        v20 = v14 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                            *(uint8_t *)v20 = 128;
                        }
                        v21 = v14 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                            *(uint8_t *)v21 = 128;
                        }
                        v22 = v14 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                            *(uint8_t *)v22 = 128;
                        }
                        v23 = v14 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                            *(uint8_t *)v23 = 128;
                        }
                        v24 = v14 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                            *(uint8_t *)v24 = 128;
                        }
                        v25 = v14 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                            *(uint8_t *)v25 = 128;
                        }
                        v26 = v14 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                            *(uint8_t *)v26 = 128;
                        }
                        v27 = v14 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                            *(uint8_t *)v27 = 128;
                        }
                        v28 = v14 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                            *(uint8_t *)v28 = 128;
                        }
                        v29 = v14 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                            *(uint8_t *)v29 = 128;
                        }
                        v13 = v13 + 144;
                    } while (v12 != v13);
                    v10 = *(ptr_u *)v9;
                }
                *(uint32_u *)(v7 + 20) = 0;
                if ((uint64_t)v7 + 48 != (uint64_t)v10 && v10 != NULL) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)v8 = 2;
                *(uint64_u *)v9 = 0;
            continue_b42:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = v1 + 5392;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a1->f0x10_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(((v1 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v1)) == 0), 1)) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 8;
    a1->f0x10_64 = 0;
    return;
}
