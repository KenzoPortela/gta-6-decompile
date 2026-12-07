#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449a90f0.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"

void sub_1449a90f0(void *a1, uint8_t a2)
{
    uint128_t v1;

    if ((a2 & 1) == 0) {
        return;
    }
    v1 = *(uint128_t *)a1;
    sub_143a918b0(v1, v_shuffle32x4(v1, v1, 1, 1, 3, 3)); return;
}
