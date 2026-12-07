#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142a75720.h"

int8_t sub_142a75720(void *a1, uint64_t a2)
{
    bool v1;

    v1 = VCALL(a1, 23)(a1)   == a2;
    return v1;
}
