#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14404f6b0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"

uint128_t sub_14404f6b0(uint128_t a1, struct s_14404f6b0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x30_64 = 0;
        *(v256_u *)((void *)a2 + 16) = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}
