#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1434a7450.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3400.h"

uint64_t sub_1434a7450(void *a1)
{
    struct s_1434a7450_32 *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    local_18 = *(uint128_t *)(a1 + 16);
    local_28 = *(uint128_t *)(a1 + 32);
    return sub_141ae3400(v1->f0x8_64, &local_28, &local_18);
}
