#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141278c90.h"
#include "americas/src/sub_story/game/peds/peds_1407c2e90.h"

void *class_146680580::vf5(void *a2)
{
    struct s_141278c90_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_141278c90_32 *)this->f0xc0_64;
    v2 = v1->f0xe4_32;
    if (v2 == 0) {
        *(uint64_u *)a2 = 0;
        *(uint64_u *)(((char *)(a2)) + 8) = 0x3f80000000000000;
        return a2;
    }
    v3 = (void *)v1->f0xf0_64;
    v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
    while (*(uint32_u *)v3 != 0x53609a92) {
        if (__builtin_expect(!!(v4 == 80), 1)) {
            *(uint64_u *)a2 = 0;
            *(uint64_u *)(((char *)(a2)) + 8) = 0x3f80000000000000;
            return a2;
        }
        v3 = ((char *)(v3)) + 80;
        v4 = v4 - 80;
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(v3)) + 16);
    return a2;
}
