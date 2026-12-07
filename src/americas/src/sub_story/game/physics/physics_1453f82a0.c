#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453f82a0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/script/script_14084bae0.h"

void sub_1453f82a0(struct s_1453f82a0_0 *a1)
{
    if ((a1->f0x101_8 & 8) != 0) {
        sub_14084bae0(a1->f0x48_64, a1);
        a1->f0x101_8 = a1->f0x101_8 & 0xf7;
    }
    return;
}
