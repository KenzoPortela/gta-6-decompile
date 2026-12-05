#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411194c0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140139620.h"
#include "unsorted/1408d8fa0.h"
#include "unsorted/14211d390.h"

struct s_1411194c0_0 *sub_1411194c0(struct s_1411194c0_0 *a1)
{
    uint32_t v1;
    void *v2, *v12, *v23;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return a1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    v4 = 4400;
    v5 = 3776;
    v6 = 3152;
    v7 = 2528;
    v8 = 1904;
    v9 = 1280;
    v10 = 656;
    v11 = 32;
    v12 = v2;
    do {
        v13 = v3;
        v14 = v4;
        v15 = 16;
        v16 = v5;
        v17 = v6;
        v18 = v7;
        v19 = v8;
        v20 = v9;
        v21 = v10;
        v22 = v11;
        do {
            v23 = ((char *)(v2)) + v13;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                ((struct class_146681da0 *)((struct class_146681da0 *)((uint64_t)v2 + v14)))->dtor();
                ((struct class_146681da0 *)((struct class_146681da0 *)((uint64_t)v2 + v16)))->dtor();
                ((struct class_146681da0 *)((struct class_146681da0 *)((uint64_t)v2 + v17)))->dtor();
                ((struct class_146681da0 *)((struct class_146681da0 *)((uint64_t)v2 + v18)))->dtor();
                ((struct class_146681da0 *)((struct class_146681da0 *)((uint64_t)v2 + v19)))->dtor();
                ((struct class_146681da0 *)((struct class_146681da0 *)((uint64_t)v2 + v20)))->dtor();
                ((struct class_146681da0 *)((struct class_146681da0 *)((uint64_t)v2 + v21)))->dtor();
                ((struct class_146681da0 *)((struct class_146681da0 *)((uint64_t)v2 + v22)))->dtor();
            }
            v13 = v13 + 1;
            v14 = v14 + 5008;
            v15 = v15 - 1;
            v16 = v16 + 5008;
            v17 = v17 + 5008;
            v18 = v18 + 5008;
            v19 = v19 + 5008;
            v20 = v20 + 5008;
            v21 = v21 + 5008;
            v22 = v22 + 5008;
        } while (v15 != 0);
        v12 = ((char *)(v12)) + 0x13910;
        v3 = v3 + 0x13910;
        v4 = v4 + 0x13910;
        v5 = v5 + 0x13910;
        v6 = v6 + 0x13910;
        v7 = v7 + 0x13910;
        v8 = v8 + 0x13910;
        v9 = v9 + 0x13910;
        v10 = v10 + 0x13910;
        v11 = v11 + 0x13910;
    } while ((uint64_t)v12 != (uint64_t)v1 * 0x13910 + (uint64_t)v2);
    a1->f0x4_32 = 0;
    return a1;
}
