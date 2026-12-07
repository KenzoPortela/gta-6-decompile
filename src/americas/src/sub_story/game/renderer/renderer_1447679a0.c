#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1447679a0.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_1447679a0(struct class_146673230 *a1)
{
    if ((a1->f0xc0_8 & 8) != 0) {
        sub_14546c910(a1, 3); return;
    }
    if ((a1->f0x179_8 & 8) != 0) {
        sub_14546c910(a1, 3); return;
    }
    if (!(a1->f0x1e8_f32 >= *(float_u *)&g_149e44cf0)) {
        return;
    }
    if (a1->f0x1ec_f32 >= *(float_u *)&g_149e44cf4) {
        sub_14546c910(a1, 2); return;
    }
    if (a1->f0x1f0_f32 >= *(float_u *)&g_149e44cf8) {
        sub_14546c910(a1, 2); return;
    }
    return;
}
