#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1402b1610.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1402b17b0.h"
#include "americas/src/sub_story/game/physics/physics_144f5b760.h"

void sub_1402b1610(struct s_1402b1610_0 *a1, void *a2, void *a3)
{
    void *v1;
    struct s_1402b1610_33 *v2;
    uint32_t v3;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_1402b17b0(a1->f0x860_64);
    v1 = *(ptr_u *)(a1->f0x860_64 + 8);
    if (v1 != NULL) {
        v2 = (struct s_1402b1610_33 *)a1->f0x928_64;
        v3 = v2->f0x20_32;
        local_58 = *(uint128_t *)(a2 + 96);
        sub_144f5b760(&local_58, &local_38, v3);
        local_48 = v_fmuladd32x4(*(uint128_t *)((void *)v2 + 80), local_38, *(uint128_u *)a3);
        VCALL(v1, 14)(v1, &local_48, 0xffff);
    }
    return;
}
