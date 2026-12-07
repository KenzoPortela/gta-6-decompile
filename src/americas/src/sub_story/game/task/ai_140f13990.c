#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140f13990.h"

uint64_t sub_140f13990(void *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2;
    void *v3, *v4;
    uint128_t local_28;

    v1 = VCALL(a1, 4)(a1, &local_28);
    v2 = v_fsub32x4(*(uint128_t *)a2, local_28);
    v3 = a1 + 16;
    *(uint128_t *)v3 = v_fadd32x4(v2, *(uint128_u *)v3);
    v4 = a1 + 32;
    *(uint128_t *)v4 = v_fadd32x4(v2, *(uint128_u *)v4);
    return v1;
}
