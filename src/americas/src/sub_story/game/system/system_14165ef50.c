#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14165ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_140314900.h"
#include "americas/src/sub_story/game/vfx/vfx_140410be0.h"
#include "americas/src/sub_story/game/system/system_14165efd0.h"
#include "americas/src/sub_story/game/task/ai_142efefe0.h"

uint64_t sub_14165ef50(struct s_140314900_1 *a1, uint32_t a2)
{
    sub_14165efa0(a1, a2);
    sub_14165efd0(a1, a2, 2);
    return sub_140314900(&g_149e24fe0, a1, 0, 0, 0);
}

void sub_14165efa0(struct s_14165efa0_0 *a1, uint32_t a2)
{
    if (a2 != 7 || (int8_t)a1->f0x10_8 < 0) {
        return;
    }
    sub_142eff090(&g_149e24fe0, a1->f0x0_64, a1->f0x8_64, 0); return;
}
