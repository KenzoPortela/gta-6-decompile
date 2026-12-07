#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140529920.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a6f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"

int32_t sub_140529920(struct s_140529920_0 *a1)
{
    uint64_t v1, v5, v6, v11, v12;
    uint32_t v2;
    struct s_140529920_33 *v3;
    float v4;
    struct s_140529920_34 *v7;
    uint128_t v8, v9;
    bool v10;
    uint8_t v13;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v1 + 32) + 612)) == 0 || a1->f0x214_32 == 3) {
        return 0;
    }
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_140529920_33 *)sub_144dd1230(v2);
    if (v3 == NULL) {
        return 0;
    }
    if ((v3->f0x10_8 & 1) == 0) {
        return 0;
    }
    v4 = v3->f0x44_f32;
    if (v4 == 1.0f) {
        return 0;
    }
    v5 = sub_144e63d10(v2);
    if (v5 != 0) {
        if (as_f32((uint32_t)sub_140f0b500(v5 + 576, 0)) >= 1.0f) {
            return 0;
        }
    }
    if ((a1->f0x10_8 & 7) != 0) {
        return 1;
    }
    v6 = sub_140b908e0(a1->f0x170_32);
    if (v6 != 0) {
        v7 = (struct s_140529920_34 *)sub_144d9f7c0(v2);
        if (v7 != NULL) {
            local_58 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_58, &local_38);
            sub_144f92060(v6, &local_48);
            v8 = v_fsub32x4(local_38, local_48);
            v9 = v_fmul32x4(v8, v8);
            v10 = 1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
            v11 = sub_144f14c70(v7->f0x14_32, 0);
            v12 = (v6 & 0xffffffffffffff00) | 1;
            v13 = (uint8_t)v11 & v10;
            return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & v13);
        }
    }
    v12 = 0;
    v13 = 0;
    return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & v13);
}
