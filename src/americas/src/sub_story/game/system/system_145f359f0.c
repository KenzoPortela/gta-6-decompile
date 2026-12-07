#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145f359f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a763a0.h"

void sub_145f359f0(void *a1)
{
    uint16_t v1;
    void *v2;

    v1 = *(uint16_u *)&g_14a9586e8;
    v2 = *(ptr_u *)&g_14a9586e0;
    *(uint16_u *)&g_14a9586e8 = v1 + 1;
    *(uint128_u *)(v2 + ((uint32_t)v1 << 4)) = *(uint128_u *)a1;
    return;
}
