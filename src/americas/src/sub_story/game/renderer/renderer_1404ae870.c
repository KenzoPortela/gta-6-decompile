#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1404ae870.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/peds/peds_142d70550.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void sub_1404ae870(struct s_1404ae870_0 *a1, uint32_t a2, uint32_t a3)
{
    if ((uint8_t)sub_144e238f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) == 0) {
        sub_142d74db0((void *)a1 + 0x6860, a2, a3);
        sub_140dfcea0(a1); return;
    }
    return;
}
