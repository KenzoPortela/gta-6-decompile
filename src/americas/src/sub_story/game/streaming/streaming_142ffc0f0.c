#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ffc0f0.h"

int8_t sub_142ffc0f0(void *a1, uint32_t a2)
{
    return (*(uint32_u *)(a1 + ((uint64_t)(a2 >> 5) << 2) + 140) >> (a2 & 0x1f)) & 1;
}
