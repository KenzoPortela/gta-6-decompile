#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454bab10.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f700.h"
#include "americas/src/sub_story/game/network/network_141010e60.h"
#include "americas/src/sub_story/game/network/network_1440342f0.h"

void sub_1454bab10(struct s_1454bab10_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v12, v13, v14;
    void *v2;
    uint64_t v6, v15;
    struct s_1454bab10_32 *v7;
    struct s_1454bab10_33 *v9;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 1)) {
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
        return;
    }
    v7 = v2 + (v6 + 16);
    v8 = v3;
    do {
        v9 = (struct s_1454bab10_33 *)v7->f0x8_64;
        sub_14031f700(v9);
        if (v9->f0x10_32 == 0) {
            v10 = atomic_add32((uint64_t)&v9->f0x18_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v9, 0)(v9, 1);
            }
            if (v4 != v8) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                    v11 = v4 + 1;
                    if (v8 == v11) {
                        v4 = v8;
                        break;
                    }
                    v4 = v11;
                }
            }
            sub_141010e60(a1, v4);
            v2 = (void *)a1->f0x8_64;
            v12 = a1->f0x0_32 << 4;
            if (v4 != v12) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                        v8 = v12;
                        break;
                    }
                    v13 = v4 + 1;
                    if (v12 == v13) {
                        v8 = v12;
                        v4 = v8;
                        break;
                    }
                    v4 = v13;
                }
            } else {
                v8 = v4;
            }
        } else if (v4 == v8) {
            v8 = v4;
        } else {
            for (;;) {
                v14 = v4 + 1;
                if (v14 >= v8) {
                    if (v14 == v8) break;
                    v4 = v14;
                } else {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v14 >> 4) * 272 + (v14 & 0xf)))) {
                        v4 = v14;
                        goto continue_b12;
                    }
                    v4 = v14;
                }
            }
            v4 = v8;
        }
    continue_b12:
        v15 = ((v4 & 0xf) << 4) + ((uint64_t)(v4 >> 4) * 272 + (uint64_t)v2);
        v7 = (struct s_1454bab10_32 *)(v15 + 16);
    } while (v15 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 272 + a1->f0x8_64);
    return;
}
