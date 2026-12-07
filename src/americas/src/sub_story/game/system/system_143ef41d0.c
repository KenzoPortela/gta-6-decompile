#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ef41d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"

void sub_143ef41d0(void *a1)
{
    uint32_t v1;
    uint64_t local_8;

    v1 = *(uint32_u *)&g_14993076c;
    local_8 = (uint64_t)a1;
    sub_141a682b0(&g_149fe63b0, 0xb21c4a7fa2d507cd, 0xa0ef370a, &local_8, 1, 16, 8, 129, v1);
    *(uint32_u *)&g_14993076c = *(uint32_u *)&g_149fe63cc;
    return;
}
