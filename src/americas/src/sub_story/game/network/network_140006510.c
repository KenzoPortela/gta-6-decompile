#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140006510.h"

uint64_t sub_140006510(void)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_140006520)(__noarg, __noarg, __noarg);
}

uint64_t sub_140006520(void)
{
    uint64_t rcx;
    uint64_t rdx;
    uint64_t r8;
    uint64_t v1;

    v1 = ((fn_t)*(uint64_u *)&g_146793d40)(rcx, rdx, r8, 0);
    if (__builtin_expect(!!((uint32_t)v1 == -1), 0)) {
        v1 = (uint32_t)-(int32_t)(((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_146793ca0))()   != 0x2733);
    }
    return v1;
}
