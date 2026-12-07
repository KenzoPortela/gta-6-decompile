#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142260c40.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_14006abe0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456c9cf0.h"

uint64_t sub_142260c40(struct s_142260c40_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_142260c40_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_142260c40_32 *)sub_1456ca000(a1, a2, a3);
    if (v1 != NULL) {
        v1->f0x10_8 = a4;
        v1 = (struct s_142260c40_32 *)sub_1456ca0c0(a1, a2, a3, a4);
        v2 = atomic_add32((uint64_t)&a1->f0x9c_32, 1);
        v3 = atomic_add32((uint64_t)&a1->f0xa0_32, 1);
    }
    return (uint64_t)v1;
}
