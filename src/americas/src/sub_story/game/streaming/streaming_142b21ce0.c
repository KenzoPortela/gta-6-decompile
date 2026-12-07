#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b21ce0.h"
#include "americas/src/sub_story/game/network/network_1414d9d20.h"
#include "americas/src/sub_story/game/streaming/streaming_142b21d30.h"

int32_t sub_142b21ce0(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_1414d9d20(a1);
    if (v1 != 0) {
        v2 = *(uint32_u *)v1;
        if (v2 != 0) {
            return sub_142b21d10(v2);
        }
    }
    return 0;
}

int8_t sub_142b21d10(uint32_t a1)
{
    bool v1;

    v1 = (int8_t)sub_142b21d30(a1, 0, 0) < 1;
    return v1;
}
