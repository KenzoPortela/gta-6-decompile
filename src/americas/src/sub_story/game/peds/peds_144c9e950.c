#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144c9e950.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/script/script_144c5dc20.h"

void sub_144c9e950(struct s_144c9e950_0 *a1)
{
    if (a1->f0x210_8 > 4 || a1->f0x214_32 == 0) {
        if (sub_144c5e310(a1) != 0) {
            sub_144c5e6a0(a1); return;
        }
    }
    return;
}
