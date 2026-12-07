#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428eb500.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"

void sub_1428eb500(uint32_t a1, void *a2)
{
    uint128_t local_18;

    if ((uint8_t)sub_140006170(a1) != 0) {
        local_18 = *(uint128_t *)a2;
        sub_1428eb530(&local_18);
    }
    return;
}

void sub_1428eb530(void *a1)
{
    *(uint128_t *)&g_14693dbd0 = *(uint128_t *)a1;
    return;
}
