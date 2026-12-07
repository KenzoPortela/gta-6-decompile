#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140ddcdf0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b82a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddcff0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"

int32_t sub_140ddcdf0(struct s_140ddcdf0_0 *a1)
{
    uint64_t rbp;
    void *v1, *v2;
    uint64_t v3, v5, v14;
    uint32_t v4;
    bool v6;
    struct s_140ddcdf0_32 *v7, *v8;
    uint128_t v9, v10, v11, v12;
    struct s_140ddcdf0_33 *v13;
    struct s_140ddcdf0_34 *v15;
    struct s_140ddcdf0_35 *v16;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (rbp & 0xffffffffffffff00) | 1;
    if ((a1->f0x28_8 & 1) != 0) {
        return v3;
    }
    v4 = *(uint32_u *)(v2 + 156);
    v5 = sub_144fa1860(v4);
    v6 = v5 == 0;
    if (!v6 && (*(uint8_t *)(v5 + 3660) & 4) != 0) {
        v7 = (struct s_140ddcdf0_32 *)a1->f0x10_64;
        if (v7 != NULL && (int8_t)v7->f0x164_8 <= -1) {
            return v3;
        }
    }
    if (*(uint8_t *)(v2 + 48) != 3) {
        return 0;
    }
    local_78 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_78, &local_58);
    local_88 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_88, &local_68);
    v8 = (struct s_140ddcdf0_32 *)a1->f0x10_64;
    v9 = v_fsub32x4(local_58, local_68);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (v8 == NULL || (v8->f0x164_8 & 1) == 0) {
        if ((uint8_t)sub_144e23920(v4) != 0) {
            return 0;
        }
        v13 = (struct s_140ddcdf0_33 *)sub_144e63d10(v4);
        if (v13 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_144fc6390(v13) == 0 || v13->f0x698_8 != 1) {
            return 0;
        }
        if (a1->f0x20_8 != 0) {
            if (!(22500.0f > as_f32((uint32_t)v12))) {
                return 0;
            }
        } else {
            v14 = sub_140ddcff0(v2);
            if (!(22500.0f > as_f32((uint32_t)v12)) || (uint8_t)v14 != 0) {
                return 0;
            }
            v3 = 0;
        }
    }
    if (!v6 && (*(uint8_t *)(v5 + 3688) & 4) != 0) {
        return 0;
    }
    v15 = (struct s_140ddcdf0_34 *)sub_144e59150(v4);
    if (v15 != NULL && (v15->f0x10_8 & 4) != 0) {
        return 0;
    }
    v16 = (struct s_140ddcdf0_35 *)sub_144da10f0(v4);
    if (v16 != NULL) {
        if (sub_144f3ea40(v16->f0x650_64, 348) != 0) {
            return 0;
        }
    }
    if (sub_144fab120(v4) != 0) {
        v3 = (v3 & 0xffffffffffffff00) | ((40000.0f > as_f32((uint32_t)v12)) & (uint8_t)sub_140ddcff0(v2));
        return v3;
    }
    return 0;
}
