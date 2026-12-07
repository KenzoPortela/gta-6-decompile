#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ccbf70.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"

int32_t sub_143ccbf70(struct s_143ccbf70_0 *a1)
{
    uint8_t v1;
    bool v2;
    uint32_t v3;

    v1 = atomic_cas8((uint64_t)&a1->f0x28c_8, 0, 1);
    v2 = v1 == 0;
    v3 = v2 ? 0 : (uint64_t)v1;
    if (__builtin_expect(!!(((uint8_t)v3 & 1) == 0), 0)) {
        return sub_144dd1b90(a1->f0x210_64 + 24);
    }
    return v3;
}
