#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1420af770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/task/ai_14050b920.h"
#include "americas/src/sub_story/game/renderer/renderer_141768470.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"

int8_t sub_1420af770(struct s_1420af770_0 *a1, struct s_1420af770_1 *a2, uint8_t a3)
{
    struct s_1420af770_32 *v1, *v2;
    uint128_t v3, v4, v6, v7;
    float v5;
    struct s_1420af770_34 *v8;
    struct s_1420af770_35 *v9;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_1420af770_32 *)a1->f0x8_64;
    if (a3 == 0) {
        if ((uint8_t)sub_141768bc0(v1) != 0) {
            return 0;
        }
        v2 = (struct s_1420af770_32 *)a1->f0x8_64;
    } else {
        v2 = v1;
    }
    local_58 = *(uint128_t *)((void *)v2 + 112);
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_68, &local_48);
    v3 = v_fsub32x4(local_38, local_48);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = *(float_u *)&g_14a9ad8bc;
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = (uint128_t)as_u32(v5 * v5);
    if ((v_fcmp_uge32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v8 = *(ptr_u *)(sub_144da6540(v1->f0x9c_32) + 4216);
    if (v8->f0x1bc_32 == 0) {
        return 1;
    }
    v9 = (struct s_1420af770_35 *)sub_144fa1860(a2->f0x9c_32);
    if (v9 != NULL && (v9->f0xe58_8 & 0x40) != 0) {
        return 0;
    }
    v8 = (struct s_1420af770_34 *)sub_14527f5c0(v1, 0, 0, 1);
    if ((uint8_t)(uint64_t)v8 != 0) {
        v8 = (struct s_1420af770_34 *)sub_144edd090(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
        if ((uint8_t)(uint64_t)v8 != 0) {
            return 0;
        }
    }
    return 1;
}
