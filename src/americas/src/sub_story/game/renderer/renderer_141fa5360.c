#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa5360.h"
#include "americas/src/sub_story/game/script/script_140c9b1c0.h"

int8_t sub_141fa5360(void)
{
    uint64_t v1;
    bool v2;

    v1 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14aa56410 + 24))(&g_14aa56410);
    v2 = (uint32_t)v1 <= ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(*(uint64_u *)&g_14aa56410 + 32)))(&g_14aa56410);
    return v2;
}
