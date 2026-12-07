#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d01210.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/task/ai_1403d42b0.h"

void *sub_142d01210(struct s_142d01210_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v2;
    uint64_t v3, v6;
    uint128_t v4, v5;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a5;
    if (a2 == NULL) {
        if (a1 != NULL) {
            v2 = (void *)a1->f0x18_64;
            if (v2 != NULL) {
                local_48 = *(uint128_t *)a4;
                local_58 = *(uint128_t *)a3;
                v3 = sub_1402b7370(v2);
                if ((uint8_t)v3 != 0) {
                    v4 = *(uint128_t *)a3;
                    v5 = local_5c;
                    *(uint128_t *)v1 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)a4, v4), v_shuffle32x4(v5, v5, 0, 0, 0, 0), v4);
                    return (void *)((v3 & 0xffffffffffffff00) | 1);
                }
            }
        }
        v6 = 0;
    } else {
        local_28 = *(uint128_t *)a4;
        local_38 = *(uint128_t *)a3;
        v6 = VCALL(a2, 23)(a2, &local_38, &local_28, v1);
    }
    return (void *)v6;
}
