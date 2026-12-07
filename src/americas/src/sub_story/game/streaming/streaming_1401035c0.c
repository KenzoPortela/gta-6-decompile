#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141046ed0.h"

int8_t sub_1401035c0(uint32_t a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    v1 = 1;
    if (a1 == 0xa1212100) {
        return v1;
    }
    if (a1 != a2 && a2 != 0xa1212100 && a2 != 0) {
        v2 = sub_141046ed0(*(uint64_u *)&g_14a922bd8, a2);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}
