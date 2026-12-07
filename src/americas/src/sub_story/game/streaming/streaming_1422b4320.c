#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422b4320.h"
#include "americas/src/sub_story/game/streaming/streaming_144043ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca0b10.h"

uint64_t sub_1422b4320(void *a1)
{
    uint64_t v1;

    v1 = sub_145ca0b10();
    return ((uint64_t (*)(FD_ANYARGS))sub_1440454f0)(a1 + 0x85d30, (uint32_t)v1);
}
