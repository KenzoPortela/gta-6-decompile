#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142226aa0.h"

void sub_142226aa0(struct s_142226aa0_0 *a1)
{
    int32_t v1, v8;
    void *v2, *v4, *v6;
    uint32_t v3;
    uint64_t v5;
    int64_t v7;

    v1 = a1->f0x18_32;
    v2 = (void *)a1 + 36;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        v3 = 0xffffffff;
        v4 = v2;
    } else {
        v5 = a1->f0x8_64;
        v6 = (void *)a1->f0x10_64;
        v7 = 0;
        v4 = v2;
        v8 = v1;
        do {
            if (*(int8_t *)(v6 + v7) <= -1) {
                *(uint32_u *)v4 = v7;
                v8 = a1->f0x18_32;
                v4 = (void *)((int32_t)v7 * (int64_t)(int32_t)a1->f0x1c_32 + v5);
            }
            v7 = v7 + 1;
        } while (v7 < v8);
        if (v4 == v2) {
            v3 = 0xffffffff;
        } else {
            v3 = (int64_t)((uint64_t)v4 - v5) / (int32_t)a1->f0x1c_32;
        }
    }
    a1->f0x28_32 = v3;
    *(uint32_u *)v4 = 0xffffffff;
    return;
}
