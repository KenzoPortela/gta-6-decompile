#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a72130.h"

uint128_t class_146315e70::vf8(struct s_142a72130_1 *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 16);
    a2->f0x284_64 = v1;
    a2->f0x28c_32 = (uint32_t)(v1 >> 64);
    return v1;
}
