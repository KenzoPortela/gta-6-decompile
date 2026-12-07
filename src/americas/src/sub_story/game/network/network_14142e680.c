#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14142e680.h"
#include "americas/src/sub_story/game/task/ai_1405e53a0.h"

void *sub_14142e680(struct s_14142e680_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + 8552;
    return (void *)((int32_t)a2 < 36 ? v1 : (a1->f0x6165_8 <= a2 ? v1 : (uint64_t)a1 + (int64_t)(int32_t)a2 * 352 + 8608));
}
