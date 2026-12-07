#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be6710.h"
#include "americas/src/sub_story/game/physics/physics_140445600.h"
#include "americas/src/sub_story/game/physics/physics_14589d4b0.h"

void sub_144be6710(void *a1)
{
    struct s_144be6710_32 *v1;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_144be6710_32 *)sub_140445600(&local_18);
    if (v1 != NULL) {
        sub_14589d530(v1->f0x48_64, v1->f0x50_64, 0); return;
    }
    return;
}
