#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144890480.h"
#include "americas/src/sub_story/game/physics/physics_141883dc0.h"

void sub_144890480(struct s_144890480_0 *a1, uint8_t a2, uint8_t a3)
{
    if (a1->f0x108_8 == 0) {
        a1->f0x118_8 = a2;
        a1->f0x119_8 = a3;
        sub_141883dc0(a1); return;
    }
    return;
}
