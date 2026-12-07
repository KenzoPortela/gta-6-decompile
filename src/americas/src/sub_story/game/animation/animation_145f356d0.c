#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145f356d0.h"

uint128_t class_1466dcaa0__vf0_off1840(struct s_145f356d0_0 *a1, struct s_145f356d0_1 *a2)
{
    uint128_t xmm0;

    a2->f0x1c_32 = 0xadd23fff;
    if (a2->f0x28_64 != 0) {
        a2->f0xc_8 = 1;
        return xmm0;
    }
    if (a1->f0x28_32 == 2) {
        xmm0 = a1->f0x78_32;
    } else {
        xmm0 = 0x3e800000;
    }
    a2->f0x0_32 = xmm0;
    a2->f0xc_8 = 1;
    return xmm0;
}
