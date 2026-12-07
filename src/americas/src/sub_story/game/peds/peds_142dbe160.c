#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dbe160.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"

void sub_142dbe160(struct s_142dbe160_0 *a1)
{
    uint32_t v1, v2;

    do {
        v1 = a1->f0x34_32;
        if (v1 == 0) break;
        v2 = atomic_cas32((uint64_t)&a1->f0x34_32, v1, v1 - 1);
    } while (v1 != v2);
    return;
}
