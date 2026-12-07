#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420ac210.h"

uint64_t sub_1420ac210(void *a1, void *a2)
{
    uint64_t r8;
    uint64_t v1;

    v1 = *(uint64_u *)a2;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        return v1;
    }
    return VCALL(a1, 57)(a1, a2 + v1, r8);
}
