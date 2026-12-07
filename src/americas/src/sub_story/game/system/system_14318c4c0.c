#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14318c4c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/streaming/streaming_140e13b10.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"

void sub_14318c4c0(struct s_14318c4c0_0 *a1)
{
    uint32_t v1, v2;
    uint8_t local_18[16];

    v1 = *(uint32_u *)&g_14800a1e4;
    *(uint64_u *)local_18 = a1->f0x0_64;
    *(uint64_u *)&local_18[8] = a1->f0x8_64;
    sub_141a682b0(&g_149251a00, 0x418408c3f5d5e95f, 0xb3a5b4b0, local_18, 2, 184, 8, 0x80000000000005c1, v1);
    v2 = *(uint32_u *)&g_149251a1c;
    *(uint8_t *)&g_149251a6c = *(uint8_t *)&g_149251a6c | 0x80;
    *(uint32_u *)&g_14800a1e4 = v2;
    return;
}
