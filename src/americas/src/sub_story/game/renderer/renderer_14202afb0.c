#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202afb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f38f0.h"
#include "americas/src/sub_story/game/system/system_14523c810.h"

void sub_14202afb0(struct s_14202afb0_0 *a1)
{
    if ((uint8_t)sub_14523c900() == 0) {
        *(uint32_u *)&g_148766bf4 = 0;
    }
    *(uint32_u *)&g_148766bf8 = 0;
    *(uint32_u *)&g_148766bf0 = *(uint32_u *)&g_148766bf8 + *(uint32_u *)&g_148766bf4;
    a1->f0x13ee4_32 = 0;
    return;
}
