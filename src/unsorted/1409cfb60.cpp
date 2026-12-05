#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409cfb60.h"
#include "unsorted/140058f30.h"
#include "unsorted/145cc04e0.h"

void class_14667d810::vf10()
{
    sub_1409cfb70(((struct s_140058f30_0 *)(((char *)((void *)this)) + 40)), ((struct s_140058f30_0 *)(((char *)((void *)this)) + 56))); return;
}

void sub_1409cfb70(struct s_1409cfb70_0 *a1, struct s_1409cfb70_0 *a2)
{
    uint32_t v1, v2, v3, v4, v8, v9;
    uint64_t v5, v6, v11, v12, v13, v17, v20;
    struct s_1409cfb70_0 *v7, *v10;
    v256_t v14, v16, v18;
    void *v15, *v19;

    if (__builtin_expect(!!(a2 == a1), 1)) {
        return;
    }
    v1 = a1->f0x4_32;
    v2 = a1->f0x0_32;
    v3 = a2->f0x4_32;
    if (__builtin_expect(!!(((v1 != 0) & (v2 == 0)) == 0), 0)) {
        v4 = a2->f0x0_32;
        if (__builtin_expect(!!(((v3 != 0) & (v4 == 0)) == 0), 0)) {
            a1->f0x0_32 = v4;
            a2->f0x0_32 = v2;
            a1->f0x4_32 = v3;
            a2->f0x4_32 = v1;
            v5 = a1->f0x8_64;
            a1->f0x8_64 = 0;
            a1->f0x8_64 = a2->f0x8_64;
            a2->f0x8_64 = v5;
            return;
        }
    }
    if (v1 <= v3) {
        if (v1 >= v3) {
            v6 = v1;
            goto L_b13;
        }
        if (v2 >= v3) {
            v7 = a1;
            v8 = v1;
            v9 = v3;
            v10 = a2;
        } else {
            sub_145cc04e0(a1, v3);
            v7 = a1;
            v8 = v1;
            v9 = a2->f0x4_32;
            v10 = a2;
        }
    } else if (a2->f0x0_32 >= v1) {
        v7 = a2;
        v8 = v3;
        v9 = v1;
        v10 = a1;
    } else {
        sub_145cc04e0(a2, v1);
        v7 = a2;
        v8 = v3;
        v9 = a1->f0x4_32;
        v10 = a1;
    }
    v6 = v8;
    v11 = v6 << 6;
    memcpy(((void *)(v7->f0x8_64 + v11)), ((void *)(v11 + v10->f0x8_64)), (v9 - v6) << 6);
L_b13:
    if ((uint32_t)v6 != 0) {
        v12 = 0;
        do {
            v13 = a1->f0x8_64 + v12;
            v14 = *(v256_u *)v13;
            v15 = (void *)(v13 + 32);
            v16 = *(v256_u *)v15;
            v17 = a2->f0x8_64 + v12;
            v18 = *(v256_u *)v17;
            v19 = (void *)(v17 + 32);
            *(v256_u *)v15 = *(v256_u *)v19;
            *(v256_u *)v13 = v18;
            *(v256_u *)v19 = v16;
            *(v256_u *)v17 = v14;
            v12 = v12 + 64;
        } while ((uint64_t)(uint32_t)v6 << 6 != v12);
    }
    v20 = a1->f0x0_64;
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = v20;
    return;
}
