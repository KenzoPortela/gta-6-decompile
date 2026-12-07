#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434580e0.h"
#include "americas/src/sub_story/game/network/network_1419130e0.h"

uint64_t sub_1434580e0(struct s_1434580e0_0 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = a1->f0xa28_64 & 0xffffffffffffdfff;
    a1->f0xa28_64 = ((uint32_t)a2 << 13) | v1;
    return v1;
}
