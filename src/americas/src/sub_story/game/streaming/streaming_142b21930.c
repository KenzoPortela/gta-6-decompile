#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b21930.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_1414d9d20.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad0500.h"

int8_t sub_142b21930(void *a1, struct s_142b21930_1 *a2)
{
    uint64_t v1;
    void *v2;

    v1 = sub_1414d9d20(a2->f0x20_32);
    if (v1 != 0) {
        if ((uint8_t)sub_142ad1990(*(uint32_u *)v1) != 0) {
            v2 = *(ptr_u *)a1;
            *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
        }
    }
    return 1;
}
