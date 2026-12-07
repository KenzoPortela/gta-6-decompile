#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14043a760.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be1d0.h"

void sub_14043a760(void)
{
    sub_14043a770(); return;
}

void sub_14043a770(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1476b44f8 = 1 - *(uint32_u *)&g_1476b44f8;
    v1 = sub_14043a7b0();
    *(uint32_u *)(g_1476b4550 + (uint64_t)(uint32_t)v1 * 48) = *(uint32_u *)&g_14abce284;
    return;
}

int32_t sub_14043a7b0(void)
{
    return *(uint32_u *)&g_1476b44f8;
}
