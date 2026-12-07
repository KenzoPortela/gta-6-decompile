#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145728270.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"

void *sub_145728270(struct s_145728270_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a2 & 0x3fffff;
    v2 = v1 != 0x3fffff ? v1 : 0xffffffff;
    return (void *)(((uint32_t)*(uint8_t *)(a1->f0x60_64 + (v2 >> 3)) >> (v2 & 7)) & 1 ? v2 * a1->f0x40_32 + a1->f0x38_64 : 0);
}
