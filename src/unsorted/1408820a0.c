#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408820a0.h"
#include "unsorted/140080df0.h"
#include "unsorted/140882080.h"
#include "unsorted/145794200.h"

void *sub_1408820a0(uint32_t a1, void *a2, uint64_t a3)
{
    struct s_140882080_0 *v1;
    uint32_t v2, v3, v4, v10;
    uint64_t v5, v6, v7;
    struct s_1408820a0_32 *v8, *v9;

    if (a3 != 0) {
        v1 = (struct s_140882080_0 *)sub_140081d50(a1, a2, a3);
        if (v1 != NULL) {
            return sub_140882080(v1);
        }
    } else {
        v2 = a1 << 4;
        if (v2 != 0) {
            v3 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v3 >> 4) * 7184 + (v3 & 0xf)))) break;
                v4 = v3 + 1;
                if (v2 == v4) {
                    v3 = v2;
                    break;
                }
                v3 = v4;
            }
        } else {
            v3 = 0;
        }
        v5 = (uint64_t)(a1 & 0xfffffff) * 7184;
        v6 = (uint64_t)(v3 >> 4) * 7184 + (v3 & 0xf) * 448;
        if (v6 == v5) {
            return NULL;
        }
        v7 = v6 + 16;
        v8 = NULL;
        for (;;) {
            v9 = (struct s_1408820a0_32 *)sub_140882080(a2 + 32 + v7);
            if (v9 != NULL) {
                if (v8 != NULL) {
                    if ((uint8_t)sub_145794210(v9->f0x150_64, v9->f0x158_16, v8->f0x150_64, v8->f0x158_16, 0) != 0) {
                        v8 = v9;
                    }
                } else {
                    v8 = v9;
                }
            }
            if (v3 == v2) {
                v10 = v2;
            } else {
                v10 = v3 + 1;
                for (;;) {
                    if (v10 >= v2) {
                        if (v10 == v2) {
                            v10 = v2;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v10 >> 4) * 7184 + (v10 & 0xf)))) break;
                    v10 = v10 + 1;
                }
            }
            v7 = (uint64_t)(v10 >> 4) * 7184 + (v10 & 0xf) * 448 + 16;
            if (v7 == v5 + 16) {
                return (void *)v8;
            }
            v3 = v10;
        }
    }
    return NULL;
}
