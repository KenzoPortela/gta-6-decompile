#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409af110.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140086590.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1401ef610.h"
#include "unsorted/1406af080.h"
#include "unsorted/1448e6a90.h"
#include "unsorted/14505b0d0.h"
#include "unsorted/145438400.h"

void sub_1409af110(struct class_1463d2470 *a1, struct s_1409af110_1 *a2)
{
    uint64_t v1;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[32];

    sub_1409af1a0(a1->f0x6a0_64);
    v1 = sub_1406af0b0(a1);
    *(ptr_u *)local_30 = &local_40;
    local_40 = (uint64_t)&local_38;
    *(ptr_u *)&local_30[8] = (void *)sub_1448e6a90;
    local_38 = v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_145438400(a2->f0x4_32, a2->f0x8_64, local_30);
    return;
}

int32_t sub_1409af180(void *a1, struct s_14505b690_0 *a2)
{
    sub_14505b690(a2, *(uint64_u *)(*(uint64_u *)a1 + 0x2cd0));
    return 0;
}

void sub_1409af1a0(struct s_1409af1a0_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint64_t v3;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = 0;
    do {
        v4 = v2 + v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
        }
        v5 = v4 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
        }
        v6 = v4 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
        }
        v7 = v4 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = v4 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = v4 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = v4 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = v4 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = v4 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = v4 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = v4 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = v4 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = v4 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = v4 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v4 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v4 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v3 = v3 + 80;
    } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 6) != v3);
    a1->f0x4_32 = 0;
    return;
}
