#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143317350.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795010.h"
#include "americas/src/sub_story/game/peds/peds_14598ded0.h"

void sub_143317350(uint64_t a1, struct s_143317350_1 *a2)
{
    uint8_t local_28[12];
    uint8_t local_1c[12];

    sub_1401807d0(local_1c, 0x46a44d9d, a2->f0x18_32, 0);
    sub_141795010(local_1c, 1);
    sub_1401807d0(local_28, 0x55577d5, a2->f0x18_32, 0);
    sub_14598dfd0(local_28, a2->f0x10_64);
    return;
}
