#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8eb60.h"
#include "americas/src/sub_story/game/network/network_140091b20.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141759120.h"
#include "americas/src/sub_story/game/network/network_141abff00.h"
#include "americas/src/sub_story/game/network/network_141b9e730.h"

void sub_145c8eb60(void)
{
    *(uint64_u *)&g_1471349f8 = 127;
    *(uint64_u *)&g_1471349f0 = 0xffffffff00000000;
    *(uint32_u *)&g_147134a00 = 0;
    *(uint32_u *)&g_147134a0c = 1000;
    sub_1401bd1f0(&g_147134a10, 0, 0);
    *(uint32_u *)&g_147134a20 = 0;
    sub_140091b50(&g_147134a28);
    *(uint32_u *)&g_147134a58 = 0;
    *(v256_u *)&g_147134a38 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_147134a54 = 4;
    *(uint8_t *)&g_147134a7c = 0;
    *(uint64_u *)&g_147134a80 = 0;
    *(uint64_u *)&g_147134a85 = 0;
    return;
}
