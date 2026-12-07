#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14030a580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

__regs_t sub_14030a580(void)
{
    struct s_14030a580_32 *v1;
    uint128_t v2, v5, v6;
    struct s_144e40a00_0 *v3;
    uint64_t v4;
    uint128_t local_38;

    v1 = (struct s_14030a580_32 *)sub_144f96b80();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
            v1 = (struct s_14030a580_32 *)v3;
        } else {
            ((void (*)(FD_ANYARGS))sub_144e40a00)(v3, &local_38,   &v4);
            v5 = v_shuffle32x4(v_fmul32x4(local_38, *(uint128_u *)((void *)v1 + 80)), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v2 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v1 = (struct s_14030a580_32 *)v4;
        }
    }
    return __regs(  (uint64_t)v1,   v2);
}
