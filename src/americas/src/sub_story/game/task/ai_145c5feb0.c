#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c5feb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a9da0.h"
#include "americas/src/sub_story/game/script/script_140456d50.h"
#include "americas/src/sub_story/game/system/system_141e85ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145c5feb0(void)
{
    struct s_145c5feb0_32 *v1;

    if (*(uint64_u *)&g_14ab56d88 != 0) {
        return;
    }
    v1 = (struct s_145c5feb0_32 *)sub_144f97130(40);
    *(ptr_u *)&g_14ab56d88 = v1;
    *(uint128_u *)v1 = 0;
    *(uint128_u *)((void *)v1 + 12) = 0;
    v1->f0x22_16 = 255;
    sub_141e85ed0(v1); return;
}
