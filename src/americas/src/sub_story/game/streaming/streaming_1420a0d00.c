#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420a0d00.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"

int8_t sub_1420a0d00(uint32_t a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 + 1 < 2) {
        v1 = 0;
    } else {
        v2 = sub_140b44d50(*(uint64_u *)&g_14a922bd8, a1);
        v1 = v2 != 0;
    }
    return v1;
}
