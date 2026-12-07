#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14501c2d0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

void *sub_14501c2d0(struct s_14501c2d0_0 *a1, int16_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_14014fd80(a1, (uint16_t)a2);
    return (void *)(((uint64_t)((uint32_t)v1 * a1->f0x68_32 + a3) << 1) + a1->f0x60_64);
}
