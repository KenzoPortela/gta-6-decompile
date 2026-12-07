#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14380b260.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"
#include "americas/src/sub_story/game/network/network_14553f3e0.h"

void sub_14380b260(void *a1, uint32_t a2)
{
    struct s_1452eb880_0 *v1;
    struct s_14553f3e0_0 *v2;
    struct s_14553f3e0_0 *v3;
    uint128_t v4, v5;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1452eb880_0 *)sub_14515d910(a2);
    if (v1 != NULL) {
        v2 = (struct s_14553f3e0_0 *)sub_1452eb880(v1, 30);
        v3 = (struct s_14553f3e0_0 *)sub_1452eb880(v1, 32);
        if (((v3 == NULL) | (v2 == NULL)) == 0) {
            local_38 = 0;
            local_48 = 0;
            sub_14553f3e0(v2, &local_38);
            sub_14553f3e0(v3, &local_48);
            v4 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
            v5 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), v_fadd32x4(local_38, local_48));
            *(uint128_t *)a1 = v5;
            return;
        }
    }
    v5 = 0;
    *(uint128_t *)a1 = v5;
    return;
}
