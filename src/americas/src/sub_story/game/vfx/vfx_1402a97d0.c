#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a97d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452069f0.h"

void sub_1402a97d0(void)
{
    sub_1402a97e0(0); return;
}

void sub_1402a97e0(uint8_t a1)
{
    *(uint32_u *)(g_147132a44 + (uint64_t)a1 * 3232) = (uint32_t)sub_1452069f0();
    return;
}
