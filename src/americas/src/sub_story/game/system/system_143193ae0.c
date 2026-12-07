#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143193ae0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140f7bd90.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"

void sub_143193ae0(struct s_143193ae0_0 *a1)
{
    uint32_t v1;
    uint8_t local_18[16];

    *(uint64_u *)local_18 = a1->f0x0_64;
    v1 = *(uint32_u *)&g_14800a21c;
    *(uint64_u *)&local_18[8] = a1->f0x8_64;
    sub_141a682b0(&g_1480093f8, 0xeb42d96c4784f9e9, 0x56944a5, local_18, 2, 24, 8, 193, v1);
    *(uint32_u *)&g_14800a21c = *(uint32_u *)&g_148009414;
    return;
}
