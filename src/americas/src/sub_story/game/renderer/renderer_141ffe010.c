#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffe010.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/network/network_140686150.h"

void sub_141ffe010(struct s_141ffe010_0 *a1)
{
    a1->f0x494_8 = a1->f0x494_8 | 0x80;
    if (a1->f0x78_32 == 1) {
        sub_14024b020(a1, 3, 0);
    }
    sub_140686150(a1, 0); return;
}
