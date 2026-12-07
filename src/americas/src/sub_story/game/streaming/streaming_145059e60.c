#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145059e60.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1920.h"

void sub_145059e60(uint8_t a1, void *a2)
{
    uint8_t local_9;

    local_9 = a1;
    *(uint32_u *)a2 = (uint32_t)sub_144dd1920(&local_9, 1, *(uint32_u *)a2);
    return;
}
