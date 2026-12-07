#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144b04b60.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"

void sub_144b04b60(struct class_1466d3810 *a1)
{
    uint64_t v1;

    v1 = a1->f0x10_64;
    a1->f0xaa0_64 = v1;
    ((struct class_1466d3da0 *)((struct class_1466d3da0 *)((uint64_t)a1 + 2688)))->vf4();
    a1->f0x9e0_64 = v1;
    ((struct class_1464770c0 *)((struct class_1464770c0 *)((uint64_t)a1 + 2320)))->vf4(); return;
}
