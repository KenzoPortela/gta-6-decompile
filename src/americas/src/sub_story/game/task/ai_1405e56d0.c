#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405e56d0.h"

void sub_1405e56d0(void *a1, void *a2)
{
    void *v1;

    v1 = a1 + 7840;
    *(uint128_t *)a2 = *(uint128_t *)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0 ? (uint64_t)v1 : (uint64_t)a1 + 7808);
    return;
}
