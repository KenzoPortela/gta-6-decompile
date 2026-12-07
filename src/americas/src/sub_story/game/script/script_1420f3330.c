#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1420f3330.h"
#include "americas/src/sub_story/game/streaming/streaming_141490fd0.h"

void sub_1420f3330(uint32_t a1, void *a2)
{
    uint128_t v1;
    uint64_t local_10;

    local_10 = 0;
    if ((uint8_t)sub_141490fd0(a1, &local_10) == 0) {
        v1 = 0;
    } else {
        v1 = *(uint128_u *)local_10;
    }
    *(uint128_t *)a2 = v1;
    return;
}
