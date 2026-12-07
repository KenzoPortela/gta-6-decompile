#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143988360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/physics/physics_140c516c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_145158630.h"

int8_t sub_143988360(struct s_143988360_0 *a1)
{
    float v1;
    struct s_143988360_33 *v2;
    struct s_143988360_32 *v3;
    uint128_t v4, v5, v6, v7;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(float_u *)(sub_1406b8d70(a1) + 148);
    if (!(v1 > 0.0f)) {
        return v1 > 0.0f;
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        return v1 > 0.0f;
    }
    v3 = (struct s_143988360_32 *)sub_140512920(v2->f0x9c_32);
    if (v3 != NULL) {
        if (0.2f > as_f32((uint32_t)sub_145158630(v3, 1, 0))) {
            local_88 = *(uint128_t *)((void *)v2 + 112);
            sub_144dc3790(&local_88, &local_68);
            local_98 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
            sub_144dc3790(&local_98, &local_78);
            v4 = v_fsub32x4(local_68, local_78);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = (uint128_t)as_u32(v1 * v1);
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_shuffle32x4(v7, v7, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                sub_140c51d80(v3, 1);
            }
        }
    }
    return v1 > 0.0f;
}
