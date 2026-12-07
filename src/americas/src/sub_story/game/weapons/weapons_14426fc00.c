#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14426fc00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078d250.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

int8_t sub_14426fc00(uint64_t a1, uint64_t a2, void *a3)
{
    struct s_14426fc00_32 *v1;
    struct s_14426fc00_33 *v2;
    struct s_14426fc00_34 *v3;
    uint128_t v4, v5, v6, v7, v8;
    uint128_t local_38;

    v1 = (struct s_14426fc00_32 *)sub_14520d610();
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14426fc00_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14426fc00_34 *)v2->f0x10a0_64;
        if (v3 != NULL && v3->f0x3d78_32 != 16) {
            v4 = *(uint128_t *)((void *)v3 + 0x3d80);
            sub_144f2b0e0(&local_38);
            v5 = v_fsub32x4(v4, local_38);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            *(uint128_t *)a3 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(rsqrtps(v8), v5);
            return 1;
        }
    }
    return 0;
}
