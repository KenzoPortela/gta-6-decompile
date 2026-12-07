#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b1b180.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"

uint64_t sub_145b1b180(struct s_145b1b180_0 *a1, struct s_145b1b180_1 *a2)
{
    struct s_145b1b180_1 *v1, *v4, *v9;
    uint64_t v2, v8;
    uint32_t v3;
    void *v5, *v7;
    struct s_145b1b180_0 *v6;
    uint8_t local_10[16];

    v1 = (struct s_145b1b180_1 *)a1->f0x0_64;
    v2 = a1->f0x10_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = a2->f0xdc_32;
        v4 = v1;
        while (v4 != NULL) {
            if (v3 >= v4->f0xdc_32) goto continue_145b1b1bb;
            if (__builtin_expect(!!(v1 == v4), 0)) {
                a2->f0xf0_64 = (uint64_t)v1;
                v5 = (void *)(a1->f0x0_64 + 248);
                v6 = a1;
            } else {
                a2->f0xf0_64 = (uint64_t)v4;
                v7 = (void *)v4->f0xf8_64;
                a2->f0xf8_64 = (uint64_t)v7;
                v5 = v7 + 240;
                v6 = (void *)v4 + 248;
            }
            *(ptr_u *)v5 = a2;
            v6->f0x0_64 = (uint64_t)a2;
            v8 = v2 + 1;
            a1->f0x10_64 = v8;
            return v8;
        continue_145b1b1bb:
            v4 = (struct s_145b1b180_1 *)v4->f0xf0_64;
        }
        v9 = (struct s_145b1b180_1 *)a1->f0x8_64;
        if (v9 == NULL) {
            a1->f0x8_64 = (uint64_t)a2;
        } else {
            v9->f0xf0_64 = (uint64_t)a2;
            a2->f0xf8_64 = a1->f0x8_64;
            a1->f0x8_64 = (uint64_t)a2;
            if (a1->f0x0_64 != 0) {
                v8 = v2 + 1;
                a1->f0x10_64 = v8;
                return v8;
            }
        }
        a1->f0x0_64 = (uint64_t)a2;
        v8 = v2 + 1;
        a1->f0x10_64 = v8;
        return v8;
    }
    v8 = sub_145b1b250(a1, local_10, v1, a2);
    return v8;
}

uint64_t sub_145b1b250(struct s_145b1b250_0 *a1, struct s_145b1b250_1 *a2, struct s_145b1b250_2 *a3, struct s_145b1b250_2 *a4)
{
    struct s_145b1b250_2 *v1, *v5;
    void *v2, *v4;
    struct s_145b1b250_0 *v3, *v6;

    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v1 = (struct s_145b1b250_2 *)a1->f0x0_64;
        if (v1 == a3) {
            a4->f0xf0_64 = (uint64_t)v1;
            v2 = (void *)(a1->f0x0_64 + 248);
            v3 = a1;
            *(ptr_u *)v2 = a4;
        } else {
            a4->f0xf0_64 = (uint64_t)a3;
            v4 = (void *)a3->f0xf8_64;
            a4->f0xf8_64 = (uint64_t)v4;
            v2 = v4 + 240;
            v3 = (void *)a3 + 248;
            *(ptr_u *)v2 = a4;
        }
    } else {
        v5 = (struct s_145b1b250_2 *)a1->f0x8_64;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v5->f0xf0_64 = (uint64_t)a4;
            v2 = (void *)a1->f0x8_64;
            a4->f0xf8_64 = (uint64_t)v2;
            a1->f0x8_64 = (uint64_t)a4;
            if (a1->f0x0_64 != 0) goto L_b5;
            v6 = a1;
            v6->f0x0_64 = (uint64_t)a4;
            goto L_b5;
        }
        v2 = (void *)a1 + 8;
        v3 = a1;
        *(ptr_u *)v2 = a4;
    }
    v3->f0x0_64 = (uint64_t)a4;
L_b5:
    a1->f0x10_64 = a1->f0x10_64 + 1;
    a2->f0x0_64 = (uint64_t)a4;
    a2->f0x8_64 = (uint64_t)a1;
    return (uint64_t)v2;
}
