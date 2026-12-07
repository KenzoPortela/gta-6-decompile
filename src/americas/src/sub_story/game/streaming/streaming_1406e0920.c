#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e0920.h"

uint64_t sub_1406e0920(uint64_t a1)
{
    return ((uint32_t)(uint16_t)(a1 >> 36) << 7) + *(uint64_u *)(*(uint64_u *)&g_1498c19b0 + ((uint64_t)((uint32_t)(a1 >> 52) & 0x7ff) << 3));
}
