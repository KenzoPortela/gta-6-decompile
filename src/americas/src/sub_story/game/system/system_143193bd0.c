#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143193bd0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/system/system_141e86d60.h"

void sub_143193bd0(struct s_143193bd0_0 *a1)
{
    uint32_t v1;
    uint8_t local_18[16];

    *(uint64_u *)local_18 = a1->f0x0_64;
    v1 = *(uint32_u *)&g_14800a218;
    *(uint64_u *)&local_18[8] = a1->f0x8_64;
    sub_141a682b0(&g_148009358, 0x8332cc583827215c, 0x76032e4b, local_18, 2, 24, 8, 193, v1);
    *(uint32_u *)&g_14800a218 = *(uint32_u *)&g_148009374;
    return;
}
