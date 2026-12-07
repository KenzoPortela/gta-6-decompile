#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2bcb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1425499c0.h"

int32_t sub_143c2bcb0(uint64_t a1, void *a2, uint128_t a3)
{
    uint64_t v1;
    uint128_t local_18;

    if ((uint32_t)(a1 + 1) > 68) {
        v1 = 0;
    } else {
        local_18 = *(uint128_t *)a2;
        v1 = sub_1425499c0((uint32_t)a1, &local_18, a3);
    }
    return v1;
}
