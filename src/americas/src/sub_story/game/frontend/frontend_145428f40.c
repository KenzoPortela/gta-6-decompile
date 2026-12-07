#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145428f40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"

uint64_t sub_145428f40(struct s_145428f40_0 *a1, void *a2, void *a3)
{
    struct s_145428f40_32 *v1;
    uint64_t v2, v3, v4, v7, v8;
    uint8_t v5;
    struct s_145428f40_33 *v6;
    uint8_t local_48[41];

    v1 = (struct s_145428f40_32 *)a1->f0x20_64;
    *(ptr_u *)&local_48[8] = v1;
    *(ptr_u *)&local_48[16] = (void *)a1 + 32;
    *(uint64_u *)&local_48[24] = 0;
    *(ptr_u *)&local_48[32] = (void *)a1 + 32;
    *(uint8_t *)&local_48[40] = 255;
    v2 = a1->f0x38_64;
    *(uint64_u *)local_48 = v2;
    a1->f0x38_64 = (uint64_t)local_48;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        a1->f0x38_64 = v2;
        return (uint64_t)v1;
    }
    for (;;) {
        v3 = v1->f0x0_64;
        v4 = v1->f0x8_64;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            ((fn_t)v4)(v3);
        } else {
            ((fn_t)v4)(a2, a3);
        }
        v5 = *(uint8_t *)&local_48[40];
        if (__builtin_expect(!!((v5 & 1) == 0), 0)) {
            *(uint8_t *)&local_48[40] = v5 | 1;
            v1 = *(ptr_u *)&local_48[8];
        } else {
            v6 = *(ptr_u *)&local_48[8];
            if (__builtin_expect(!!(v6 == NULL), 0)) {
                v7 = *(uint64_u *)&local_48[16];
                if (__builtin_expect(!!(((((uint8_t)v7 & 1) == 0) | (v7 < 2)) != 0), 0)) {
                    v1 = NULL;
                } else {
                    v8 = v7 & 0xfffffffffffffffe;
                    *(uint64_u *)&local_48[16] = v8;
                    v1 = *(ptr_u *)v8;
                    *(ptr_u *)&local_48[8] = v1;
                }
            } else {
                v1 = (struct s_145428f40_32 *)v6->f0x10_64;
                *(ptr_u *)&local_48[8] = v1;
            }
        }
        if ((uint64_t)v1 == *(uint64_u *)&local_48[24]) {
            v1 = (struct s_145428f40_32 *)a1->f0x38_64;
            v2 = v1->f0x0_64;
            break;
        }
    }
    a1->f0x38_64 = v2;
    return (uint64_t)v1;
}
