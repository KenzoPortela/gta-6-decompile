#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14318c8e0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad3c60.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"

void sub_14318c8e0(struct s_14318c8e0_0 *a1)
{
    uint32_t v1, v2;
    uint8_t local_18[16];

    v1 = *(uint32_u *)&g_14800a1e8;
    *(uint64_u *)local_18 = a1->f0x0_64;
    *(uint64_u *)&local_18[8] = a1->f0x8_64;
    sub_141a682b0(&g_149099880, 0xdb9a180dd5bb36d8, 0x745247ed, local_18, 2, 216, 8, 0x80000000000006c1, v1);
    v2 = *(uint32_u *)&g_14909989c;
    *(uint8_t *)&g_1490998ec = *(uint8_t *)&g_1490998ec | 0x80;
    *(uint32_u *)&g_14800a1e8 = v2;
    return;
}
