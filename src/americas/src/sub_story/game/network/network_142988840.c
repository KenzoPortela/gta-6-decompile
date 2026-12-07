#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142988840.h"

void *sub_142988840(int32_t a1, uint8_t a2)
{
    uint64_t v1;

    v1 = ((int64_t)a1 << 3) + (uint64_t)g_147bc1320;
    return *(ptr_u *)(a1 != 0 ? v1 : (a2 == 0 ? v1 : (uint64_t)&g_147bc1340));
}
