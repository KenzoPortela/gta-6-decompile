#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144351aa0.h"

void sub_144351aa0(uint64_t a1, void *a2)
{
    uint64_t v1;
    void *v2;

    if (a2 != NULL) {
        v1 = 0;
        do {
            v2 = a2 + v1;
            *(uint64_u *)(v2 + 16) = 0;
            *(uint128_u *)v2 = 0;
            v1 = v1 + 24;
        } while (v1 != 120);
    }
    return;
}
