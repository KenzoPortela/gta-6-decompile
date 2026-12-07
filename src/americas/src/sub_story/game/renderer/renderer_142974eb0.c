#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142974eb0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_141276650.h"

void sub_142974eb0(struct s_142974eb0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x70_32;
    if (v1 != -1) {
        sub_141276940(v1);
        a1->f0x70_32 = 0xffffffff;
    }
    return;
}
