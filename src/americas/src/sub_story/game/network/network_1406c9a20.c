#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406c9a20.h"

void *sub_1406c9a20(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1468bba40;
    return (void *)(v1 != -1 ? ((uint64_t)v1 << 7) + 0x14766ad08 : 0);
}
