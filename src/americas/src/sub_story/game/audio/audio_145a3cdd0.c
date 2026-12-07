#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14117d4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e8d0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

void sub_145a3cdd0(void)
{
    *(uint8_t *)&g_1476141ec = *(uint8_t *)&g_1476141ec & 0xf0;
    sub_1450bc1b0(&g_147614030, 0);
    sub_1450bc1b0(&g_147614040, 0);
    sub_1450bc1b0(&g_147614050, 0);
    *(uint64_u *)&g_147614060 = 0x3f800000;
    *(uint64_u *)((void *)&g_147614060 + 8) = 0;
    *(uint64_u *)&g_147614070 = 0x3f80000000000000;
    *(uint64_u *)((void *)&g_147614070 + 8) = 0;
    *(uint64_u *)&g_147614080 = 0;
    *(uint64_u *)((void *)&g_147614080 + 8) = 0x3f800000;
    *(uint64_u *)&g_1476140a0 = 0x3f800000;
    *(uint64_u *)((void *)&g_1476140a0 + 8) = 0;
    *(uint64_u *)&g_1476140b0 = 0x3f80000000000000;
    *(uint64_u *)((void *)&g_1476140b0 + 8) = 0;
    *(uint64_u *)&g_1476140c0 = 0;
    *(uint64_u *)((void *)&g_1476140c0 + 8) = 0x3f800000;
    *(uint64_u *)&g_1476140e0 = 0x3f800000;
    *(uint64_u *)((void *)&g_1476140e0 + 8) = 0;
    *(uint64_u *)&g_1476140f0 = 0x3f80000000000000;
    *(uint64_u *)((void *)&g_1476140f0 + 8) = 0;
    *(uint64_u *)&g_147614100 = 0;
    *(uint64_u *)((void *)&g_147614100 + 8) = 0x3f800000;
    *(v256_u *)&g_1476141c0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147614120 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147614140 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147614160 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147614180 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476141a0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476141cc = v256(0, 0, 0, 0);
    return;
}
