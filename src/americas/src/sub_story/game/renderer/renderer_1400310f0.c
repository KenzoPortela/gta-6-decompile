#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400310f0.h"

struct s_1400310f0_0 *sub_1400310f0(struct s_1400310f0_0 *a1, struct s_1400310f0_1 *a2)
{
    void *v1;

    if (__builtin_expect(!!(a1->f0x0_8 != 1), 0)) {
        a1->f0x0_8 = 1;
        sub_140031150((void *)a1 + 16, a2);
    } else {
        v1 = (void *)a1 + 16;
        if (v1 != a2) {
            *(uint128_t *)v1 = *(uint128_t *)a2;
            a1->f0x20_64 = a2->f0x10_64;
            a1->f0x28_8 = a2->f0x18_8;
        }
        a1->f0x3d_64 = a2->f0x2d_64;
        *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)((void *)a2 + 32);
    }
    return a1;
}

struct s_140031150_0 *sub_140031150(struct s_140031150_0 *a1, struct s_140031150_1 *a2)
{
    *(uint128_t *)a1 = *(uint128_t *)a2;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x18_8 = a2->f0x18_8;
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)((void *)a2 + 32);
    a1->f0x30_32 = a2->f0x30_32;
    a1->f0x34_8 = a2->f0x34_8;
    return a1;
}
