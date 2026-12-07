#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14405a1e0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"

void sub_14405a1e0(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = *(uint32_u *)(a2 != -1 ? ((uint64_t)a2 << 4) + *(uint64_u *)&g_1499a4f20 : (uint64_t)&g_1499a4f10);
    return;
}
