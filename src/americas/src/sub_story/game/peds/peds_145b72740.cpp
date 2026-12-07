#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b72740.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"

uint64_t class_1463a0480::vf20()
{
    return sub_145b72750(((struct s_14056f380_0 *)(((char *)((void *)this)) + 24)));
}

uint64_t sub_145b72750(struct s_145b72750_0 *a1)
{
    int32_t v1, v7, v8;
    void *v2, *v6, *v9;
    uint64_t v3, v5;
    struct s_145b72750_32 *v4;
    int64_t v10;

    v1 = a1->f0x38_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return (uint32_t)v1;
    }
    v2 = (void *)a1->f0x30_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_145b72750_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) {
            v5 = (uint32_t)v1;
            break;
        }
        v3 = v3 + 1;
        if ((uint32_t)v1 == v3) {
            return (uint32_t)v1;
        }
    }
    for (;;) {
        v6 = (void *)v4->f0x8_64;
        if (v6 != NULL) {
            v5 = VCALL(v6, 1)(v6, 0);
            if ((uint8_t)v5 == 0) {
                v5 = VCALL(v6, 14)(v6);
            }
        }
        v4 = (struct s_145b72750_32 *)v4->f0x10_64;
        if (v4 == NULL) {
            v7 = a1->f0x38_32;
            v8 = v3 + 1;
            if (v8 >= v7) {
                v5 = (uint32_t)v7;
            } else {
                v9 = (void *)a1->f0x30_64;
                v10 = (int64_t)v8 + 1;
                for (;;) {
                    v4 = ((struct s_145b72750_32 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3) - 8)));
                    if (v4 != NULL) break;
                    if (v10 < v7) {
                        v10 = v10 + 1;
                    } else {
                        break;
                    }
                }
                v3 = v10 - 1;
                v5 = v7;
            }
        }
        if (v4 == NULL) break;
    }
    return v5;
}
