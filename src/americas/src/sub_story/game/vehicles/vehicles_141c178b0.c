#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c178b0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_1452398e0.h"

int8_t sub_141c178b0(struct s_141c178b0_0 *a1, uint32_t a2, uint64_t a3, uint128_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a5;
    v2 = sub_1452398e0(a1, a2, a3, a4, 0);
    a1->f0xc8_8 = v1;
    return v2;
}
