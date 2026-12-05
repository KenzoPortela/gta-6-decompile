#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140283c10.h"
#include "unsorted/14008e810.h"
#include "unsorted/140dc4760.h"

void sub_140283c10(struct s_140283c10_0 *a1, struct s_140283c10_1 *a2)
{
    uint32_t v1, v4, v6;
    uint64_t v2, v3, v5, v7, v8;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x24_32;
    v2 = (uint64_t)v1 << 3;
    if (v1 != 0) {
        v3 = 0;
        do {
            if (*(uint64_u *)((void *)a1 + v3 + 40) == (uint64_t)a2) {
                return;
            }
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    if ((uint8_t)sub_140283cf0(a2) == 0) {
        return;
    }
    v4 = a1->f0xac_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = 0;
        for (;;) {
            if (*(uint64_u *)((void *)a1 + v5 + 176) == (uint64_t)a2) {
                return;
            }
            v5 = v5 + 8;
            if ((uint64_t)v4 << 3 == v5) break;
        }
    }
    if (v1 > 15) {
        return;
    }
    a1->f0x24_32 = v1 + 1;
    *(ptr_u *)((void *)a1 + v2 + 40) = a2;
    sub_140dc4760(1);
    v6 = a2->f0xac_32;
    v7 = (uint64_t)v6 << 3;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v8 = 0;
        do {
            if (*(uint64_u *)((void *)a2 + v8 + 176) == (uint64_t)a1) {
                return;
            }
            v8 = v8 + 8;
        } while (v7 != v8);
        if (v6 >= 16) {
            return;
        }
    }
    a2->f0xac_32 = v6 + 1;
    *(ptr_u *)((void *)a2 + v7 + 176) = a1;
    return;
}

uint64_t sub_140283cf0(void *a1)
{
    struct s_140283cf0_32 *v1;
    uint32_t v2;
    void *v3, *v5;
    uint64_t v4;

    v1 = *(ptr_u *)&g_147f0a490;
    v2 = v1->f0x5164_32;
    v3 = (void *)v1 + 0x5168;
    v4 = (uint64_t)v2 << 3;
    v5 = (void *)v1 + v4 + 0x5168;
    if (v2 == 0) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v3 != v5);
    }
    do {
        if (*(uint64_u *)v3 == (uint64_t)a1) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v3 != v5);
        }
        v3 = v3 + 8;
        v4 = v4 - 8;
    } while (v4 != 0);
    v3 = v5;
    return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v3 != v5);
}
