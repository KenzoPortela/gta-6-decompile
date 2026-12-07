#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142bb98d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6db00.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"

void sub_142bb98d0(void *a1)
{
    uint32_t v1, v2;
    uint64_t local_8;

    v1 = *(uint32_u *)&g_147c182b4;
    local_8 = (uint64_t)a1;
    sub_141a682b0(&g_14abcded8, 0xae5eaf5a1d2cc726, 0xe1458757, &local_8, 1, 40, 8, 0x8000000000000141, v1);
    v2 = *(uint32_u *)&g_14abcdef4;
    *(uint8_t *)&g_14abcdf44 = *(uint8_t *)&g_14abcdf44 | 0x80;
    *(uint32_u *)&g_147c182b4 = v2;
    return;
}
