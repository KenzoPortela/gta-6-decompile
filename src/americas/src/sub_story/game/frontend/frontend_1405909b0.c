#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1405909b0.h"

uint64_t sub_1405909b0(void)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_1405909c0)(__noarg, __noarg, __noarg);
}

uint64_t sub_1405909c0(void)
{
    uint64_t rcx;
    uint64_t rdx;
    uint64_t r8;
    uint64_t v1;

    v1 = ((fn_t)*(uint64_u *)&g_146793d28)(rcx, rdx, r8, 0);
    if ((uint32_t)v1 == -1) {
        v1 = (uint32_t)-(int32_t)(((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_146793ca0))()   != 0x2733);
    }
    return v1;
}
