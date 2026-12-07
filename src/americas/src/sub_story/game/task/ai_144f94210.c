#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f94210.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"

void *sub_144f94210(void *a1, uint16_t a2)
{
    uint64_t local_20;

    sub_144f94240(a1, &local_20);
    return (void *)(((uint32_t)((uint64_t)a2 * 3) << 3) + local_20);
}

void sub_144f94240(void *a1, struct s_144f94240_1 *a2)
{
    uint32_t v1;

    v1 = *(uint16_u *)a1;
    a2->f0x0_64 = (uint64_t)a1 + 12;
    a2->f0x8_32 = v1;
    return;
}
