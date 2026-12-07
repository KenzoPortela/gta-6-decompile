#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400f2070.h"
#include "americas/src/sub_story/game/task/ai_14005c400.h"

void *sub_1400f2070(struct s_1400f2070_0 *a1, uint16_t a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x0_32;
    a1->f0x0_32 = v1 + 1;
    *(uint16_u *)((void *)a1 + ((uint64_t)v1 << 1) + 64) = a2;
    v2 = a1->f0x544_32;
    a1->f0x544_32 = v2 + 1;
    return (void *)a1 + (uint64_t)v2 * 120 + 1352;
}
