#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a35980.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/stats/stats_140573640.h"
#include "americas/src/sub_story/game/network/network_1428723e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428783b0.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"

void sub_145a35980(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 8), 1)) {
        *(uint32_u *)&g_14692cf10 = 3;
        *(uint8_t *)&g_1478ccafc = 0;
        *(uint8_t *)&g_1478ccafd = 0;
        sub_145a359e0(); return;
    }
    if (a1 == 2) {
        *(uint64_u *)&g_1478ccb18 = 0;
        *(ptr_u *)&g_1478ccb20 = (void *)sub_1428b9740;
        *(uint64_u *)&g_1478ccb50 = 0;
        *(ptr_u *)&g_1478ccb58 = (void *)sub_1428b97e0;
    }
    return;
}

uint64_t sub_145a359e0(void)
{
    return sub_145a359f0();
}

uint64_t sub_145a359f0(void)
{
    uint64_t v1;

    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(&g_1478ccac8,   &v1);
    *(uint32_u *)&g_1478ccad8 = 3;
    return v1;
}
