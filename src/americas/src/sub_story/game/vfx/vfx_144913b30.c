#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144913b30.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"

struct s_144913b30_16 *sub_144913b30(struct s_144913b30_0 *a1, struct s_144913b30_1 *a2)
{
    struct s_144913b30_16 *v1;
    uint32_t v2;

    v1 = (struct s_144913b30_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        if (v1->f0xd0_64 == 0) {
            v1->f0xd0_64 = (uint64_t)a1;
            v2 = atomic_add32((uint64_t)&a1->f0x10_32, 1);
            return v1;
        }
    }
    return v1;
}
