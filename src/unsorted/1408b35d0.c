#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408b35d0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400056a0.h"
#include "unsorted/140019da0.h"
#include "unsorted/1401ea720.h"
#include "unsorted/1404b0ab0.h"
#include "unsorted/144d9dab0.h"

void sub_1408b35d0(struct s_1408b35d0_0 *a1, struct s_1408b35d0_1 *a2)
{
    void *v1, *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20, *v22;
    uint32_t v2, v21, v24;
    uint64_t v4, v23;
    uint32_t local_54;
    uint8_t local_50[17];

    v1 = (void *)a1 + 80;
    sub_140004b40(v1);
    v2 = a2->f0x0_32;
    if (v2 != 0) {
        v3 = (void *)a2->f0x10_64;
        v4 = 0;
        do {
            v5 = v3 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 80;
        } while (((uint64_t)v2 << 4) + ((uint64_t)v2 << 6) != v4);
    }
    a2->f0x4_32 = 0;
    v21 = a1->f0x24_32;
    if (v21 == 0) {
        sub_144d9dab0(v1); return;
    }
    v22 = (void *)a1->f0x28_64;
    v23 = 0;
    do {
        sub_140019da0(*(uint32_u *)*(uint64_u *)(v22 + v23), &local_54);
        sub_1404b14f0(a2, local_50, &local_54);
        if (*(uint8_t *)&local_50[16] == 1) {
            v24 = *(uint32_u *)&local_50[12];
            *(uint32_u *)((uint64_t)(v24 >> 4) * 80 + *(uint64_u *)local_50 + ((uint64_t)(v24 & 0xf) << 2) + 16) = local_54;
        }
        v23 = v23 + 8;
    } while ((uint64_t)v21 << 3 != v23);
    sub_144d9dab0(v1); return;
}
