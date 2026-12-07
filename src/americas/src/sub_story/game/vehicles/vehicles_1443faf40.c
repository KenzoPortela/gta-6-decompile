#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443faf40.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1730.h"

int8_t sub_1443faf40(struct s_1443faf40_0 *a1, uint64_t a2)
{
    struct s_1405d1730_0 *v1;
    void *v2;
    uint8_t v3;

    v1 = (struct s_1405d1730_0 *)a1->f0x0_64;
    *(uint8_t *)a1->f0x8_64 = 1;
    v2 = (void *)a1->f0x10_64;
    *(uint8_t *)v2 = 0;
    v3 = (uint8_t)sub_1405d1730(v1, a2, (void *)a1 + 32, a1->f0x128_64, v2);
    if (v3 != 0) {
        *(uint8_t *)a1->f0x18_64 = 1;
    }
    return v3 ^ 1;
}
