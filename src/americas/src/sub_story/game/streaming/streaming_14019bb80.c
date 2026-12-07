#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14019bb80.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1920.h"

void sub_14019bb80(uint16_t a1, void *a2)
{
    uint16_t local_a;

    local_a = bswap16(a1);
    *(uint32_u *)a2 = (uint32_t)sub_144dd1920(&local_a, 2, *(uint32_u *)a2);
    return;
}
