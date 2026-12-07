#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bbd270.h"
#include "americas/src/sub_story/game/peds/peds_1408dd160.h"
#include "americas/src/sub_story/game/physics/physics_144bbd090.h"

void sub_144bbd270(struct s_144bbd270_0 *a1)
{
    if (a1->f0xb0_32 != 0 || a1->f0xb4_32 != 6) {
        a1->f0xb0_64 = 0x600000000;
        sub_144bbd090(a1); return;
    }
    return;
}
