#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1440998d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1440968d0.h"

int8_t sub_1440998d0(struct s_1440998d0_0 *a1, struct s_1440998d0_1 *a2)
{
    uint8_t v1, v2;

    v1 = a1->f0x10_8;
    v2 = a2->f0x10_8;
    if (v1 == v2) {
        *(uint128_u *)((void *)a1 + 8) = *(uint128_u *)((void *)a2 + 8);
        a1->f0x18_64 = a2->f0x18_64;
    }
    return v1 == v2;
}
