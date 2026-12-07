#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435ef960.h"
#include "americas/src/sub_story/game/renderer/renderer_140fac740.h"

void sub_1435ef960(struct s_1435ef960_0 *a1, uint32_t a2, struct s_1435ef960_2 *a3)
{
    a1->f0x0_32 = 0xffffffff;
    a1->f0x4_64 = 0x7f7fffff7f7fffff;
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        a1->f0x0_32 = a2;
        a1->f0xd_8 = a3->f0x1_8;
        a1->f0xc_8 = a3->f0x0_8;
        a1->f0x4_64 = a3->f0xc_64;
        a1->f0x10_32 = a3->f0x8_32;
    }
    return;
}
