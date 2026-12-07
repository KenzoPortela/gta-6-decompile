#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142bb6e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6db00.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"

void sub_142bb6e40(void *a1)
{
    uint32_t v1;
    uint64_t local_8;

    v1 = *(uint32_u *)&g_147c182b0;
    local_8 = (uint64_t)a1;
    sub_141a682b0(&g_14abcde38, 0x80d03f235e08628a, 0x5b1ff53b, &local_8, 1, 16, 8, 129, v1);
    *(uint32_u *)&g_147c182b0 = *(uint32_u *)&g_14abcde54;
    return;
}
