#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142119e50.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"

uint64_t sub_142119e50(struct s_142119e50_0 *a1, uint64_t a2, void *a3, void *a4)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    uint128_t local_18;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = a1->f0x28_64;
        local_18 = *(uint128_u *)(a3 + 20);
        a1 = (struct s_142119e50_0 *)sub_144f6f800(v1, v2, &local_18, a4, v3);
    }
    return (uint64_t)a1;
}
