#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be6080.h"
#include "americas/src/sub_story/game/physics/physics_140445600.h"

void sub_144be6080(void *a1)
{
    struct s_144be6080_32 *v1;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_144be6080_32 *)sub_140445600(&local_18);
    if (v1 != NULL) {
        *(uint8_t *)(v1->f0x28_64 + 65) = 0;
    }
    return;
}
