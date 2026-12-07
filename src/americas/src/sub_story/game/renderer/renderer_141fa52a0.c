#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa52a0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2360.h"

int8_t sub_141fa52a0(void)
{
    uint64_t v1;
    bool v2;

    v1 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14aa56540 + 24))(&g_14aa56540);
    v2 = (uint32_t)v1 > ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(*(uint64_u *)&g_14aa56540 + 32)))(&g_14aa56540);
    return v2;
}
