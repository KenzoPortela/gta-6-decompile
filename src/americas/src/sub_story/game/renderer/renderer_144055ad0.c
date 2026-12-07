#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144055ad0.h"
#include "americas/src/sub_story/game/control/control_141bbd920.h"

void sub_144055ad0(uint64_t a1, struct s_144055ad0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x10_32 = 0;
        sub_141bbd920((void *)a2 + 24);
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0xfffffff;
        a2->f0x30_64 = 0;
        a2->f0x38_16 = 1;
        a2->f0x40_32 = 0x3fffff;
        a2->f0x44_16 = 256;
    }
    return;
}
