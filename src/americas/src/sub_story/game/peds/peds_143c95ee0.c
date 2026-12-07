#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c95ee0.h"

void sub_143c95ee0(struct s_143c95ee0_0 *a1, float a2)
{
    uint32_t v1;

    v1 = a1->f0x1708_32;
    if ((int8_t)v1 >= 0) {
        a1->f0x1660_32 = as_u32(a2);
    }
    a1->f0x1708_32 = v1 | 0x40;
    return;
}
