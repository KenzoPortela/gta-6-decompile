#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400f25d0.h"

void *sub_1400f25d0(uint64_t a1, uint64_t a2, void *a3)
{
    void *v1;

    v1 = (void *)(a3 != NULL ? (uint64_t)a3 - a2 - a1 : 1);
    *(ptr_u *)(a2 + a1) = v1;
    return v1;
}
