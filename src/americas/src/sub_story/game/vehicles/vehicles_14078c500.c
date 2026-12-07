#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078c500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d87b0.h"

void *sub_14078c500(struct s_14078c500_0 *a1, uint32_t a2)
{
    return (void *)((int32_t)a2 < 0 ? 0 : (a1->f0x4_32 <= a2 ? 0 : (uint64_t)a1 + ((uint64_t)a2 << 5) + 8));
}
