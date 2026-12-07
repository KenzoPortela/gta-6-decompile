#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143d4dea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1414a6cf0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

void sub_143d4dea0(struct s_143d4dea0_0 *a1)
{
    uint64_t v1;

    v1 = sub_144f3aef0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 != 0) {
        sub_1414a6cf0(v1 + 1232, 72, *(uint32_u *)&g_14abbef40, a1->f0x8_64, 0xffffffff);
    }
    return;
}
