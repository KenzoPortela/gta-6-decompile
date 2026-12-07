#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd6b0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"

void sub_1400bd6b0(void *a1, struct s_1400bd6c0_1 *a2)
{
    sub_1400bd6c0(a1, a2); return;
}

void sub_1400bd6c0(uint64_t a1, struct s_1400bd6c0_1 *a2)
{
    struct s_1400bd6c0_1 *v1;
    struct s_1400bd6c0_32 *v2;
    uint64_t v3, v4, v5, v8, v9;
    uint8_t v6;
    struct s_1400bd6c0_33 *v7;
    uint8_t local_40[41];

    if (a2 == NULL) {
        return;
    }
    v1 = NULL;
    do {
        if (a2->f0x18_64 >= a1) {
            v1 = a2;
            a2 = (struct s_1400bd6c0_1 *)a2->f0x8_64;
        } else {
            a2 = (struct s_1400bd6c0_1 *)(a2->f0x0_64 & 0xfffffffffffffffe);
        }
    } while (a2 != NULL);
    if (v1 == NULL || v1->f0x18_64 > a1) {
        return;
    }
    v2 = (struct s_1400bd6c0_32 *)v1->f0x20_64;
    *(ptr_u *)&local_40[8] = v2;
    *(ptr_u *)&local_40[16] = (void *)v1 + 32;
    *(uint64_u *)&local_40[24] = 0;
    *(ptr_u *)&local_40[32] = (void *)v1 + 32;
    *(uint8_t *)&local_40[40] = 255;
    v3 = v1->f0x38_64;
    *(uint64_u *)local_40 = v3;
    v1->f0x38_64 = (uint64_t)local_40;
    if (v2 == NULL) {
        v1->f0x38_64 = v3;
        return;
    }
    for (;;) {
        v4 = v2->f0x0_64;
        v5 = v2->f0x8_64;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            ((fn_t)v5)(0, a1);
        } else {
            ((fn_t)v5)(v4, 0, a1);
        }
        v6 = *(uint8_t *)&local_40[40];
        if (__builtin_expect(!!((v6 & 1) == 0), 0)) {
            v2 = *(ptr_u *)&local_40[8];
            *(uint8_t *)&local_40[40] = v6 | 1;
        } else {
            v7 = *(ptr_u *)&local_40[8];
            if (__builtin_expect(!!(v7 == NULL), 0)) {
                v8 = *(uint64_u *)&local_40[16];
                if (__builtin_expect(!!(((((uint8_t)v8 & 1) == 0) | (v8 < 2)) != 0), 0)) {
                    v2 = NULL;
                } else {
                    v9 = v8 & 0xfffffffffffffffe;
                    *(uint64_u *)&local_40[16] = v9;
                    v2 = *(ptr_u *)v9;
                    *(ptr_u *)&local_40[8] = v2;
                }
            } else {
                v2 = (struct s_1400bd6c0_32 *)v7->f0x10_64;
                *(ptr_u *)&local_40[8] = v2;
            }
        }
        if (__builtin_expect(!!((uint64_t)v2 == *(uint64_u *)&local_40[24]), 1)) {
            v3 = *(uint64_u *)v1->f0x38_64;
            break;
        }
    }
    v1->f0x38_64 = v3;
    return;
}
