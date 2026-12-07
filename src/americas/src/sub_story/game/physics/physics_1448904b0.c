#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448904b0.h"
#include "americas/src/sub_story/game/physics/physics_141883dc0.h"

void sub_1448904b0(struct s_1448904b0_0 *a1)
{
    if (a1->f0x108_8 == 0) {
        a1->f0x108_8 = 1;
        if (a1->f0x119_8 == 1) {
            sub_141883dc0(a1); return;
        }
    }
    return;
}
