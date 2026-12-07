#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428eb4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"

void sub_1428eb4a0(uint32_t a1, void *a2, uint128_t a3)
{
    uint128_t local_28;

    if ((uint8_t)sub_140006170(a1) != 0) {
        local_28 = *(uint128_t *)a2;
        sub_1428eb4e0(&local_28, a3);
    }
    return;
}

void sub_1428eb4e0(void *a1, float a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)a1;
    *(float_u *)&g_14693dbf0 = a2;
    *(uint128_t *)&g_14693dbe0 = v1;
    return;
}
