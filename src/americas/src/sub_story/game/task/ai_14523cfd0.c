#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14523cfd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140091d00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/camera/camera_144a4be20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_14523d110.h"

int32_t sub_14523cfd0(struct s_14523cfd0_0 *a1)
{
    struct s_14523d110_1 *v1;
    void *v2;
    uint64_t v3, v4;
    float v5;
    uint128_t v6, v7, v8, v9, v10;
    struct s_144ffa120_0 *v11;
    uint32_t v12;
    struct s_14523cfd0_32 *v13;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a1->f0x8_64 == 0) {
        return 0;
    }
    v1 = (struct s_14523d110_1 *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_14523d110(v2, v1);
    v4 = (a1->f0x20_8 & 1) != 0 ? (uint64_t)&g_1477b3740 : (uint64_t)&g_1477b35d0;
    if ((uint8_t)v3 != 0) {
        v5 = 0.0f;
    } else {
        v5 = *(float_u *)(v4 + 28);
    }
    local_68 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_68, &local_48);
    v6 = local_48;
    v7 = (uint128_t)as_u32(v5 * v5);
    local_78 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_78, &local_58);
    v8 = v_fsub32x4(local_58, v6);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_shuffle32x4(v7, v7, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 1;
    }
    v11 = (struct s_144ffa120_0 *)a1->f0x18_64;
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v13 = (struct s_14523cfd0_32 *)sub_144ffa120(v11, v1);
        if (v13 != NULL) {
            if ((v13->f0x215_8 & 2) == 0 || (int32_t)v13->f0x208_32 >= 3) {
                v12 = (uint32_t)(v13->f0x204_8 == 2) << 1;
            } else {
                v12 = 1;
            }
        } else {
            v12 = 2;
        }
    }
    return v12;
}
