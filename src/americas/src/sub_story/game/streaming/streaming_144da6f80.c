#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144da6f80.h"

void *sub_144da6f80(uint64_t a1, uint16_t a2)
{
    return (void *)(a2 != 0 ? a1 + ((uint64_t)(uint32_t)((uint64_t)a2 - 1) << 3) : 0);
}
