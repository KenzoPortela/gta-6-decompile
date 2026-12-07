#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bec080.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/network/network_141bffd90.h"
#include "americas/src/sub_story/game/streaming/streaming_1440ce5a0.h"

uint64_t sub_143bec080(struct s_143bec080_0 *a1)
{
    struct s_141bffd90_0 *v1;
    uint128_t local_18;

    v1 = (struct s_141bffd90_0 *)sub_140a0aa60(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        local_18 = *(uint128_t *)a1;
        v1 = (struct s_141bffd90_0 *)sub_1440ce5a0(v1, &local_18);
    }
    return (uint64_t)v1;
}
