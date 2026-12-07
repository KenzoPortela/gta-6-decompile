#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420c6540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

int8_t sub_1420c6540(struct s_1420c6540_0 *a1)
{
    struct s_1420c6540_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v6, v7;
    uint64_t v5, v9;
    bool v8;
    uint64_t local_38;
    uint64_t local_30;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1420c6540_32 *)sub_1450718b0(a1, 1);
    if (v1 != NULL) {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_30, v1->f0x2b58_16, v1->f0x2b5a_8);
        v2 = *(uint32_u *)&g_14a9b3f50;
        v3 = sub_14501bc80(sub_14501bc50(local_30), v2) ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_38, v1->f0x2b54_16, v1->f0x2b56_8);
        v4 = ((uint128_t (*)(FD_ANYARGS))sub_14501bc80)(sub_14501bc50(local_38), v2,   &v5);
        v6 = v_shuffle32x4(v4, v3, 0, 4, 2, 3);
        v7 = v_fmul32x4(v6, v6);
        v8 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 0.010000001f);
    } else {
        v9 = sub_144d9f7c0(a1->f0x9c_32);
        if (v9 == 0) {
            return 0;
        }
        v5 = sub_144edcaf0(v9);
        v8 = !(*(float_u *)v5 > 0.0f);
    }
    return !v8;
}
