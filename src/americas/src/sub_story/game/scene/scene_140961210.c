#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140961210.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/task/ai_144f2a060.h"

int8_t sub_140961210(struct s_140961210_0 *a1)
{
    uint32_t local_c;

    local_c = 6;
    a1->f0x4_32 = (uint32_t)sub_144f2a060(&local_c, 4, 0);
    if (a1->f0x8_8 == 0) {
        a1->f0x8_8 = 1;
        a1->f0x0_32 = a1->f0x0_32 + 1;
    }
    return 1;
}
