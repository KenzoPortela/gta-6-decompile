#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e970.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457daa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dab30.h"

void sub_145a2e970(struct s_1457dab30_0 *a1)
{
    sub_1457dab30(a1);
    sub_145a2e990(a1); return;
}

void sub_145a2e990(struct s_145a2e990_0 *a1)
{
    if (a1->f0x0_32 == 0) {
        sub_1457dab30(a1);
    }
    a1->f0x8_8 = a1->f0x8_8 | 1;
    return;
}
