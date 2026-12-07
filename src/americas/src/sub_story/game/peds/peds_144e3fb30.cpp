#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e3fb30.h"
#include "americas/src/sub_story/game/physics/physics_1406cb9d0.h"

uint64_t class_1466e2290::vf0(uint64_t a2, uint64_t a3)
{
    return sub_144e3fb40(this, a2, a3);
}

uint64_t sub_144e3fb40(struct class_1466e2290 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    v1 = a1->f0x20_64;
    v2 = (a3 + (a1->f0x30_64 + v1) - 1) & -a3;
    a1->f0x30_64 = a2 - v1 + v2;
    return v2;
}
