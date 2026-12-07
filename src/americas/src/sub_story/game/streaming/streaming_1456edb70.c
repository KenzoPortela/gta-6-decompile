#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456edb70.h"
#include "americas/src/sub_story/game/peds/peds_1401a1530.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"

void sub_1456edb70(struct s_14536c320_0 *a1, uint128_t a2, float a3, void *a4)
{
    uint128_t v1;
    uint128_t local_78;
    uint8_t local_68[100];

    v1 = *(uint128_t *)a4;
    *(uint32_u *)&local_68[96] = 0;
    local_78 = v1;
    *(v256_u *)&local_68[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    sub_14536c320(a1, 2, 0, a2, a3, local_68, &local_78);
    return;
}
