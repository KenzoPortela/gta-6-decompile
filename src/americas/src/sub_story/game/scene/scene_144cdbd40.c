#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144cdbd40.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"

void sub_144cdbd40(struct s_144cdbd40_0 *a1, struct s_144cdbd40_1 *a2, uint32_t a3)
{
    struct s_144cdbd40_32 *v1;
    uint128_t v2;

    v1 = (struct s_144cdbd40_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x730_32;
    sub_140004380();
    sub_144f9e6d0(a1->f0x10_64, a3, v2); return;
}
