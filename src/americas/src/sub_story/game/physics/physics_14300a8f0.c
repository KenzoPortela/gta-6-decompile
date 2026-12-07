#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14300a8f0.h"

uint64_t sub_14300a8f0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 5;
        do {
            if (*(uint32_u *)a2 == a3) {
                return (uint64_t)a2;
            }
            a2 = a2 + 32;
            v1 = v1 - 32;
        } while (v1 != 0);
    }
    a2 = NULL;
    return (uint64_t)a2;
}
