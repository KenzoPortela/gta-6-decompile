#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14030ab70.h"
#include "unsorted/1403099a0.h"
#include "unsorted/140f17d30.h"
#include "unsorted/140fda900.h"

void sub_14030ab70(struct class_1465be110 *a1)
{
    uint32_t v1, v3, v4, v5, v10, v11, v13, v14, v15, v20;
    void *v2, *v9, *v12, *v19;
    uint64_t v6, v7, v8, v16, v17, v18;

    v1 = a1->f0x68_32;
    v2 = (void *)a1->f0x70_64;
    v3 = v1 << 4;
    if (v3 != 0) {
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
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = v7 + 16;
        for (;;) {
            v9 = *(ptr_u *)(v2 + v8 + 8);
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, 1, v7);
            }
            if (v4 == v3) {
                v10 = v3;
            } else {
                v10 = v4 + 1;
                for (;;) {
                    if (v10 >= v3) {
                        if (v10 == v3) {
                            v10 = v3;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) break;
                    v10 = v10 + 1;
                }
            }
            v7 = (uint8_t)(v10 << 4);
            v8 = (uint64_t)(v10 >> 4) * 272 + v7 + 16;
            if (v8 == v6 + 16) break;
            v4 = v10;
        }
    }
    sub_140fda900((void *)a1 + 104);
    v11 = a1->f0x78_32;
    v12 = (void *)a1->f0x80_64;
    v13 = v11 << 4;
    if (v13 != 0) {
        v14 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v14 >> 4) * 272 + (v14 & 0xf)))) break;
            v15 = v14 + 1;
            if (v13 == v15) {
                v14 = v13;
                break;
            }
            v14 = v15;
        }
    } else {
        v14 = 0;
    }
    v16 = (uint64_t)(v11 & 0xfffffff) * 272;
    v17 = (uint64_t)(v14 >> 4) * 272 + (uint8_t)(v14 << 4);
    if (v17 == v16) {
        sub_140f17fb0((void *)a1 + 120); return;
    }
    v18 = v17 + 16;
    for (;;) {
        v19 = *(ptr_u *)(v12 + v18 + 8);
        if (v19 != NULL) {
            VCALL(v19, 0)(v19, 1);
        }
        if (v14 != v13) {
            v20 = v14 + 1;
            for (;;) {
                if (v20 >= v13) {
                    if (v20 == v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v20 >> 4) * 272 + (v20 & 0xf)))) goto L_b29;
                v20 = v20 + 1;
            }
            v20 = v13;
        } else {
            v20 = v13;
        }
    L_b29:
        v18 = (uint64_t)(v20 >> 4) * 272 + (uint8_t)(v20 << 4) + 16;
        if (v18 == v16 + 16) break;
        v14 = v20;
    }
    sub_140f17fb0((void *)a1 + 120); return;
}
