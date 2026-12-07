#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145de6060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

void sub_145de6060(struct s_145de6060_0 *a1)
{
    uint64_t v1;

    v1 = sub_144f3aef0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != 0) {
        sub_145478af0(v1 + 16, 36, *(uint32_u *)&g_14abbef40);
    }
    if (75.0f > a1->f0x148_f32) {
        a1->f0x148_32 = 0x42960000;
    }
    return;
}
