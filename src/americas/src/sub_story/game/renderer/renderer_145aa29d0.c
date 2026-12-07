#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145aa29d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/task/ai_14078f660.h"
#include "americas/src/sub_story/game/renderer/renderer_145aa2a70.h"

void sub_145aa29d0(void)
{
    *(uint16_u *)&g_14a1efc80 = 256;
    *(uint64_u *)&g_14a1efc84 = 0xffffffffffffffff;
    *(uint8_t *)&g_14a1efc8c = 0;
    *(uint64_u *)&g_14a1efc90 = 0xffffffff;
    *(uint32_u *)&g_14a1efc98 = 0;
    *(v256_u *)&g_14a1efca0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a1efcc0 = v256(0, 0, 0, 0);
    sub_145aa2a70(&g_14a1efce0);
    sub_145aa2a70(&g_14a1f0620);
    *(uint64_u *)&g_14a1f0f68 = 127;
    *(uint64_u *)&g_14a1f0f60 = 0xffffffff00000000;
    *(uint32_u *)&g_14a1f0f70 = 0;
    *(uint32_u *)&g_14a1f0f7c = 1000;
    return;
}
