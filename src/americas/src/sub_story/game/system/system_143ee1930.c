#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ee1930.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/script/script_143ed4f80.h"

void sub_143ee1930(struct s_143ee1930_0 *a1)
{
    uint32_t v1, v2;
    uint8_t local_18[16];

    v1 = *(uint32_u *)&g_149930750;
    *(uint64_u *)local_18 = a1->f0x0_64;
    *(uint64_u *)&local_18[8] = a1->f0x8_64;
    sub_141a682b0(&g_1498fa370, 0xa7171a36765eb05d, 0xf21badfd, local_18, 2, 24, 8, 0x80000000000000c1, v1);
    v2 = *(uint32_u *)&g_1498fa38c;
    *(uint8_t *)&g_1498fa3dc = *(uint8_t *)&g_1498fa3dc | 0x80;
    *(uint32_u *)&g_149930750 = v2;
    return;
}
