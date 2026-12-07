#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efcfb0.h"
#include "americas/src/sub_story/game/scene/UTILITY.h"

void sub_145efcfb0(void)
{
    uint32_t v1;

    v1 = ~*(uint32_u *)&g_1492e0e4c & 0xe0;
    *(uint32_u *)&g_1492e0e48 = ~*(uint32_u *)&g_1492e0e48 & 0x1f;
    *(uint32_u *)&g_1492e0e4c = v1;
    return;
}
