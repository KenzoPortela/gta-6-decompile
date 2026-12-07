#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ef7070.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad3c60.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"

void sub_143ef7070(void *a1)
{
    uint32_t v1, v2;
    uint64_t local_8;

    v1 = *(uint32_u *)&g_149930774;
    local_8 = (uint64_t)a1;
    sub_141a682b0(&g_14abcdf78, 0x90b207a937ed23f7, 0x86ac4a0a, &local_8, 1, 16, 8, 0x8000000000000081, v1);
    v2 = *(uint32_u *)&g_14abcdf94;
    *(uint8_t *)&g_14abcdfe4 = *(uint8_t *)&g_14abcdfe4 | 0x80;
    *(uint32_u *)&g_149930774 = v2;
    return;
}
