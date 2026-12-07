#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401d71c0.h"

void *sub_1401d71c0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a3 == 0) {
        a2 = NULL;
        return a2;
    }
    if (a1 == 0) {
        a2 = NULL;
        return a2;
    }
    v1 = a1;
    while (*(uint32_u *)(a2 + 32) != a3) {
        if (v1 == 1) {
            a2 = NULL;
            return a2;
        }
        a2 = a2 + 40;
        v1 = v1 - 1;
    }
    return a2;
}
