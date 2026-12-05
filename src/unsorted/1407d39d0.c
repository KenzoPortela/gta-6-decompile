#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407d39d0.h"
#include "unsorted/140007d30.h"
#include "unsorted/140032520.h"
#include "unsorted/1400746e0.h"
#include "unsorted/14076b190.h"
#include "unsorted/1447ac370.h"

void sub_1407d39d0(struct s_1407d39d0_0 *a1, struct s_1400746e0_0 *a2)
{
    uint32_t v1, v2, v4, v5, v6, v9, v10, v11, v12;
    void *v3;
    uint64_t v7, v13;
    struct s_1407d39d0_32 *v8;

    for (;;) {
        v1 = a1->f0x0_32;
        a1->f0x0_32 = v1 == 0 ? 0xffffffff : v1;
        if (-v1 == 0) break;
        pause();
    }
    v2 = a1->f0x8_32;
    v3 = (void *)a1->f0x10_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 1296 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v5 >> 4) * 1296 + (v5 & 0xf) * 80;
    if (v7 == (uint64_t)(v2 & 0xfffffff) * 1296) {
        a1->f0x0_32 = a1->f0x0_32 + 1;
        return;
    }
    v8 = v3 + (v7 + 16);
    v9 = v4;
    for (;;) {
        if ((uint8_t)sub_1400746e0(a2, v8->f0x44_32, (void *)v8 + 72) == 0) {
            if (v5 != v9) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 1296 + (v5 & 0xf)))) break;
                    v10 = v5 + 1;
                    if (v9 == v10) {
                        v5 = v9;
                        break;
                    }
                    v5 = v10;
                }
            }
            sub_1447aec30((void *)a1 + 8, v5);
            v3 = (void *)a1->f0x10_64;
            v11 = a1->f0x8_32 << 4;
            if (v5 != v11) {
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 1296 + (v5 & 0xf)))) {
                        v9 = v11;
                        goto L_b16;
                    }
                    v12 = v5 + 1;
                    v5 = v12;
                } while (v11 != v5);
                v5 = v11;
                v9 = v11;
            } else {
                v9 = v5;
            }
        } else if (v5 == v9) {
            v9 = v5;
        } else {
            v5 = v5 + 1;
            for (;;) {
                if (v5 >= v9) {
                    if (v5 == v9) {
                        v5 = v9;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 1296 + (v5 & 0xf)))) break;
                v5 = v5 + 1;
            }
        }
    L_b16:
        v13 = (v5 & 0xf) * 80 + ((uint64_t)(v5 >> 4) * 1296 + (uint64_t)v3);
        if (v13 == (uint64_t)(a1->f0x8_32 & 0xfffffff) * 1296 + a1->f0x10_64) break;
        v8 = (struct s_1407d39d0_32 *)(v13 + 16);
    }
    a1->f0x0_32 = a1->f0x0_32 + 1;
    return;
}
