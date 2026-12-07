#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142acb130.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/network/network_140a54dc0.h"
#include "americas/src/sub_story/game/stats/stats_141488a70.h"
#include "americas/src/sub_story/game/network/network_141a20fa0.h"

int8_t class_146327120::vf6()
{
    uint32_t v1;
    void *v2;
    uint8_t v3;
    uint8_t local_a8[153];

    v1 = this->f0x20_32;
    *(uint128_t *)local_a8 = *(uint128_t *)(((char *)((void *)this)) + 16);
    *(uint32_u *)&local_a8[16] = v1;
    *(uint16_u *)&local_a8[20] = 0;
    *(v256_u *)&local_a8[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[24] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[84] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a8[128] = 0;
    *(uint32_u *)&local_a8[136] = 0;
    *(uint64_u *)&local_a8[144] = 0xffffffffffffffff;
    *(uint8_t *)&local_a8[152] = 0;
    *(ptr_u *)&local_a8[120] = (void *)&g_1466fe130;
    *(uint32_u *)&local_a8[44] = 1;
    v2 = *(ptr_u *)&g_14a4bbff8;
    *(uint32_u *)&local_a8[24] = this->f0x24_32;
    v3 = (uint8_t)sub_141a20fa0(v2, ((struct s_140003340_34 *)(local_a8))) ^ 1;
    return v3;
}
