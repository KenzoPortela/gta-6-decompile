#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1434e40f0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_143498c70.h"

uint64_t sub_1434e40f0(struct s_1434e40f0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1404b8950_0 *v1;
    uint64_t v2;
    uint32_t local_3c;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1404b8950_0 *)sub_1434a03a0(a1->f0x10_64);
    if (v1 != NULL) {
        v2 = (a4 & 0xffffffffffffff00) | ((a1->f0x1f4_8 & 0x40) >> 6);
        local_28 = *(uint128_t *)((void *)a1 + 864);
        local_38 = *(uint128_t *)((void *)a1 + 848);
        local_3c = (uint32_t)sub_1434a6b90(a2, &local_38, &local_28, v2);
        v1 = (struct s_1404b8950_0 *)sub_1404b8950(v1, 0x42a542e0, &local_3c, 0x8000);
    }
    return (uint64_t)v1;
}
