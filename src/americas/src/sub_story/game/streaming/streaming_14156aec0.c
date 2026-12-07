#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14156aec0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/streaming/streaming_14156aef0.h"

int8_t sub_14156aec0(uint8_t a1, uint8_t a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_14156aef0(a1, a2);
    if ((uint8_t)v1 == 255) {
        v2 = 2;
    } else {
        v3 = (uint8_t)v1;
        v2 = *(uint8_t *)(*(uint64_u *)&g_14a4a03d0 + v3 * 72 + 40);
    }
    return v2;
}
