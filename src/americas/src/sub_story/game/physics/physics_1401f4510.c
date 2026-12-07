#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401f4510.h"

uint64_t sub_1401f4510(void *a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    *(uint64_u *)a1 = *(uint64_u *)a2;
    *(uint64_u *)a2 = v1;
    return v1;
}
