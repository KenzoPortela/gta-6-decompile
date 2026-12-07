#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407f3ff0.h"
#include "americas/src/sub_story/game/task/ai_1453b7700.h"

void sub_1407f3ff0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a5;
    local_68 = 0;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)a3;
    local_98 = v3;
    local_88 = v4;
    local_a8 = v2;
    sub_1453b7700(&local_78, &local_88, &local_98, &local_a8, &local_68);
    v5 = local_68;
    v6 = v_fcmp_ole32x4(0, v5);
    *(uint128_t *)v1 = v_select32x4(v6, v_fmuladd32x4(v3, v5, v4), v4);
    *(uint128_t *)a2 = v6 & local_78;
    return;
}
