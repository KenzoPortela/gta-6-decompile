#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141fce6e0.h"
#include "americas/src/sub_story/game/physics/physics_1403e2320.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14535b600.h"

int8_t sub_141fce6e0(struct s_141fce6e0_0 *a1)
{
    uint128_t v1, v2, v3;
    uint128_t local_38;
    uint128_t local_28;

    sub_14535b600(a1, &local_28);
    sub_144f8c5c0(&local_38);
    v1 = v_fsub32x4(local_28, local_38);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return a1->f0x138_f32 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
}
