#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14383de00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"

float sub_14383de00(struct s_14383de00_0 *a1)
{
    uint32_t v1;
    uint128_t v2, v3;
    uint64_t local_38;
    uint64_t local_30;

    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_30, a1->f0x2b58_16, a1->f0x2b5a_8);
    v1 = *(uint32_u *)&g_14a9b3f50;
    v2 = sub_14501bc80(sub_14501bc50(local_30), v1);
    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_38, a1->f0x2b54_16, a1->f0x2b56_8);
    v3 = sub_14501bc80(sub_14501bc50(local_38), v1);
    if (!(f32_fma(as_f32((uint32_t)v3), as_f32((uint32_t)v3), as_f32((uint32_t)v2) * as_f32((uint32_t)v2)) > 1e-12f)) {
        return 0.0f;
    }
    return atan2f(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v2 ^ u128(0x8000000080000000, 0x8000000080000000));
}
