#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140cacc10.h"
#include "unsorted/1400b1780.h"
#include "unsorted/142ebd1a0.h"

void sub_140cacc10(struct s_140cacc10_0 *a1)
{
    uint32_t v1, v3, v4, v5, v11;
    void *v2, *v10;
    uint64_t v6, v7, v8, v9;

    v1 = a1->f0x60_32;
    v2 = (void *)a1->f0x68_64;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 == v6) {
        return;
    }
    v8 = v7 + 16;
    for (;;) {
        v9 = (uint64_t)v2 + v8 + 16;
        v10 = *(ptr_u *)v9;
        if ((uint8_t)VCALL(v10, 0)(v10, 0x4dd307d3)   != 0) {
            sub_142edab50(*(uint64_u *)v9);
        }
        if (v4 != v3) {
            v11 = v4 + 1;
            for (;;) {
                if (v11 >= v3) {
                    if (v11 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf)))) goto L_b11;
                v11 = v11 + 1;
            }
            v11 = v3;
        } else {
            v11 = v3;
        }
    L_b11:
        v8 = (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf) * 24 + 16;
        if (v8 == v6 + 16) break;
        v4 = v11;
    }
    return;
}
