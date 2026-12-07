#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145c4f370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e703f0.h"

int32_t sub_145c4f370(struct s_141e703f0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint64_t a8)
{
    void *v1;
    uint8_t v2, v3;
    uint8_t local_48[32];
    uint8_t local_28[32];

    v1 = (void *)a7;
    v2 = a5;
    v3 = a6;
    *(v256_u *)local_28 = *(v256_u *)a8;
    *(v256_u *)local_48 = *(v256_u *)v1;
    return sub_141e703f0(a1, a2, a3, a4, v2, v3, local_48, local_28);
}
