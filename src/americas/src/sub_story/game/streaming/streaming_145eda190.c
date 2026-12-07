#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145eda190.h"
#include "americas/src/sub_story/game/network/network_140686490.h"

uint128_t sub_145eda190(struct s_145eda190_0 *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)(a2 + 16);
    *(uint128_t *)((void *)a1 + 64) = v1;
    a1->f0x54_8 = 0;
    return v1;
}
