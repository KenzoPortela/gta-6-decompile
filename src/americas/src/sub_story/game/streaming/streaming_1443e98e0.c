#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1443e98e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b21ce0.h"

int32_t sub_1443e98e0(void *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_142b21ce0(*(uint32_u *)a2);
    *(uint8_t *)*(uint64_u *)a1 = v1;
    return 0;
}
