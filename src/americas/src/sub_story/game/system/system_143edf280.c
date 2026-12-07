#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143edf280.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/vfx/vfx_1414e8b70.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"

void sub_143edf280(struct s_143edf280_0 *a1)
{
    uint32_t v1, v2;
    uint8_t local_18[16];

    v1 = *(uint32_u *)&g_14993074c;
    *(uint64_u *)local_18 = a1->f0x0_64;
    *(uint64_u *)&local_18[8] = a1->f0x8_64;
    sub_141a682b0(&g_149fee488, 0x6fa5ebf1fead6490, 0x231b6e3a, local_18, 2, 24, 8, 0x80000000000000c1, v1);
    v2 = *(uint32_u *)&g_149fee4a4;
    *(uint8_t *)&g_149fee4f4 = *(uint8_t *)&g_149fee4f4 | 0x80;
    *(uint32_u *)&g_14993074c = v2;
    return;
}
