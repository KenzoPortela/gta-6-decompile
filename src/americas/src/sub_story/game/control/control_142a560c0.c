#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a560c0.h"

void sub_142a560c0(struct s_142a560c0_0 *a1)
{
    if (a1->f0x24_8 == 1) {
        VCALL(a1, 2)(a1);
        a1->f0x24_8 = 0;
    }
    return;
}
