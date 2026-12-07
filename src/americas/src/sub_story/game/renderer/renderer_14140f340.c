#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"

struct s_14140f340_0 *sub_14140f340(struct s_14140f340_0 *a1)
{
    a1->f0x17_64 = 0;
    a1->f0x1f_8 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x10_16 = *(uint16_u *)&g_149c3d7e8;
    a1->f0x12_16 = *(uint16_u *)&g_149c3d7e6;
    a1->f0x14_8 = *(uint8_t *)&g_149c3d7e4;
    a1->f0x15_16 = 1024;
    return a1;
}
