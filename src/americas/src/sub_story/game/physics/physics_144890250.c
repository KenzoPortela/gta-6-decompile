#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144890250.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"

void sub_144890250(struct s_144890250_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;

    if (a2 != 3) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(a1->f0x80_64 + 24);
    }
    *(uint32_u *)a3 = v1;
    return;
}
