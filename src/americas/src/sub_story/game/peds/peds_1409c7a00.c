#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140030d60.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/peds/peds_1454191b0.h"

void *sub_1409c7a00(struct s_1454191b0_0 *a1, uint128_t a2)
{
    uint64_t v1;
    uint8_t local_30[16];
    uint8_t local_20[16];

    *(uint32_u *)local_20 = a2;
    *(uint64_u *)&local_20[8] = 0x500000000;
    sub_1409c7a60(local_20, a2);
    v1 = *(uint64_u *)&local_20[8];
    *(uint32_u *)local_30 = *(uint32_u *)local_20;
    *(uint32_u *)&local_30[4] = 0x3f000000;
    *(uint64_u *)&local_30[8] = v1;
    return (void *)sub_1454191b0(a1, local_30);
}
