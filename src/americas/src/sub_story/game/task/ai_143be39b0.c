#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143be39b0.h"

void sub_143be39b0(void *a1, void *a2)
{
    void *v1;

    v1 = a1 + 160;
    *(uint128_t *)v1 = v_fadd32x4(*(uint128_t *)v1, *(uint128_u *)a2);
    return;
}
