#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143989930.h"
#include "americas/src/sub_story/game/renderer/renderer_141a68d00.h"

uint64_t sub_143989930(struct s_143989930_0 *a1, struct s_143989930_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_18[24];

    v1 = a2->f0x10_32;
    if ((a1->f0x80_32 & v1) == 0) {
        v2 = v1;
    } else {
        *(uint64_u *)&local_18[16] = a2->f0x10_64;
        *(uint128_t *)local_18 = *(uint128_u *)a2;
        v2 = ((fn_t)a1->f0x68_64)(((uint64_t)a1 + 39) & 0xfffffffffffffff0, local_18, a1);
    }
    return v2;
}
