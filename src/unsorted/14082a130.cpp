#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14082a130.h"
#include "unsorted/140066af0.h"
#include "unsorted/1405583d0.h"
#include "unsorted/145414d30.h"

void class_14647c8f0::vf5()
{
    uint32_t v1, v3, v4, v5, v8, v10;
    void *v2, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26,
        *v27;
    uint64_t v6, v7, v9, v11;

    ((struct class_14647c830 *)((struct class_14647c830 *)this))->vf5();
    v1 = this->f0x38_32;
    v2 = (void *)this->f0x40_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 784 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 784;
    v7 = (uint64_t)(v4 >> 4) * 784 + (v4 & 0xf) * 48;
    if (v7 == v6) {
        v8 = v1;
    } else {
        v9 = v7 + 16;
        do {
            sub_145414d30(((char *)(v2)) + 8 + v9, 0);
            if (v4 == v3) {
                v10 = v3;
                goto continue_b10;
            }
            v10 = v4 + 1;
            for (;;) {
                if (v10 >= v3) {
                    if (v10 == v3) {
                        v10 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v10 >> 4) * 784 + (v10 & 0xf)))) break;
                v10 = v10 + 1;
            }
        continue_b10:
            v9 = (uint64_t)(v10 >> 4) * 784 + (v10 & 0xf) * 48 + 16;
            v4 = v10;
        } while (v9 != v6 + 16);
        v8 = this->f0x38_32;
        v2 = (void *)this->f0x40_64;
    }
    if (v8 == 0) {
        this->f0x3c_32 = 0;
        return;
    }
    v11 = 0;
    do {
        v12 = ((char *)(v2)) + v11;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = ((char *)(v12)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = ((char *)(v12)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = ((char *)(v12)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = ((char *)(v12)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = ((char *)(v12)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = ((char *)(v12)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = ((char *)(v12)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = ((char *)(v12)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = ((char *)(v12)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = ((char *)(v12)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = ((char *)(v12)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = ((char *)(v12)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = ((char *)(v12)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = ((char *)(v12)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = ((char *)(v12)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v11 = v11 + 784;
    } while ((uint64_t)v8 * 784 != v11);
    this->f0x3c_32 = 0;
    return;
}
