#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143d3ed30.h"
#include "americas/src/sub_story/game/streaming/streaming_140461da0.h"

void sub_143d3ed30(struct s_143d3ed30_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = a1->f0x10_32;
    a1->f0x10_32 = ((uint32_t)(a2 ^ (uint8_t)v1) & 1) ^ v1;
    return;
}
