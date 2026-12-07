#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1455411a0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"

void *sub_1455411a0(void *a1, struct s_1455411a0_1 *a2)
{
    struct s_1455411a0_1 *v1;
    uint32_t v2, v4, v6, v7;
    struct s_1455411a0_32 *v3, *v5;

    v1 = *(ptr_u *)a1;
    if (v1 == a2) {
        return a1;
    }
    if (a2 != NULL) {
        v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v3 = (struct s_1455411a0_32 *)a2->f0x18_64;
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
        }
        v1 = *(ptr_u *)a1;
    }
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        *(ptr_u *)a1 = a2;
        return a1;
    }
    v5 = (struct s_1455411a0_32 *)v1->f0x18_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    if (v6 == 1) {
        VCALL(v1, 0)(v1, 1);
    }
    if (v5 != NULL) {
        v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    *(ptr_u *)a1 = a2;
    return a1;
}
