#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14205f750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

__regs_t sub_14205f750(struct s_14205f750_0 *a1)
{
    struct s_144e409c0_0 *v1;
    uint128_t v2, v3, v4;
    uint128_t local_38;

    v1 = (struct s_144e409c0_0 *)sub_1450bb780(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_144e409c0)(v1, &local_38,   &v1);
        v2 = local_38;
    }
    v3 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)((void *)a1 + 96)), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    return __regs(  (uint64_t)v1,   v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
}
