#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141246d20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"

uint64_t sub_141246d20(uint32_t a1)
{
    struct s_141246d40_0 *v1;

    v1 = (struct s_141246d40_0 *)sub_144f99170(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return ((uint64_t (*)(FD_ANYARGS))sub_141246d40)(v1);
    }
    return   (uint64_t)v1;
}

void sub_141246d40(struct s_141246d40_0 *a1)
{
    a1->f0x19d6_8 = a1->f0x19d6_8 | 0x80;
    return;
}
