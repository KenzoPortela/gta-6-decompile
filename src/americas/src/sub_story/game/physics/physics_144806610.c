#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144806610.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"

void *sub_144806610(void *a1, void *a2)
{
    sub_140038160(*(uint64_u *)a2, a1);
    sub_140038160(*(uint64_u *)a2, a1 + 16);
    return a1;
}
