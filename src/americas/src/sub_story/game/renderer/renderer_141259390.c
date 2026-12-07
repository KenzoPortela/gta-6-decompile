#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141259390.h"
#include "americas/src/sub_story/game/peds/peds_140fd55a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd5a10.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f8300.h"

int8_t sub_141259390(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint128_t v1;
    uint8_t local_30[8];
    uint128_t local_28;
    uint128_t local_18;

    *(uint64_u *)local_30 = a3;
    *(uint32_u *)local_30 = (uint32_t)a3 | 7;
    v1 = *(uint128_t *)a1;
    local_28 = *(uint128_t *)a2;
    local_18 = v1;
    return sub_1412593d0(&local_18, &local_28, local_30, a4);
}

int8_t sub_1412593d0(void *a1, void *a2, void *a3, uint64_t a4)
{
    uint128_t v1;
    uint8_t local_68[96];

    v1 = *(uint128_t *)a2;
    *(uint128_t *)local_68 = *(uint128_t *)a1;
    *(uint128_t *)&local_68[16] = v1;
    *(uint128_t *)&local_68[32] = 0;
    *(uint64_u *)&local_68[80] = 0;
    *(uint64_u *)&local_68[88] = 0x600000000;
    return sub_1454f8300(local_68, a3, sub_140fd5a10, sub_140fd55a0, a4);
}
