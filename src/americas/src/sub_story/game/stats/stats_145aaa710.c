#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aaa710.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1d850.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1d890.h"

int8_t sub_145aaa710(void *a1)
{
    uint64_t v1, v2;
    uint8_t local_38[37];

    *(uint32_u *)local_38 = 0x3f800000;
    *(v256_u *)&local_38[4] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_38[36] = 0;
    v1 = VCALL(a1, 8)(a1);
    v2 = sub_141d1d890((uint32_t)v1, local_38);
    return sub_141d1d850(a1, local_38, (uint8_t)v2);
}
