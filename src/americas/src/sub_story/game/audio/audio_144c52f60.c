#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c52f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"

int32_t sub_144c52f60(struct s_1453588a0_0 *a1, struct s_144c52f60_1 *a2, void *a3, float a4)
{
    uint32_t v1, v7, v8, v10, v11, v12, v13;
    struct s_140e23a00_0 *v2;
    uint64_t v3;
    struct s_144c52f60_33 *v4;
    uint128_t v5;
    uint8_t v6;
    struct s_144c52f60_34 *v9;
    uint64_t local_58;
    uint64_t local_50;

    v1 = a2->f0x9c_32;
    v2 = (struct s_140e23a00_0 *)sub_144eda390(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_1453588a0(a1, &local_58);
        if (local_58 == 0) {
            v3 = v1;
        } else {
            sub_1453588a0(a1, &local_50);
            sub_1454f86a0(&local_58, *(uint32_u *)(local_50 + 96), 0);
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140e23a00)(v2, local_58, 0)   != 0) {
                return 0;
            }
            v3 = a2->f0x9c_32;
        }
    }
    v4 = (struct s_144c52f60_33 *)sub_1450bb780((uint32_t)v3);
    if (v4 == NULL) {
        return 0;
    }
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v4->f0x8_64,   &v5);
    if (!(as_f32((uint32_t)v5) >= a4)) {
        return 0;
    }
    v6 = a2->f0x30_8;
    if (v6 == 2) {
        v7 = *(uint32_u *)a3;
        v8 = v7 & 0xc;
        if (v8 == 0) {
            return 0;
        }
        if (v8 == 12) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
        v9 = (struct s_144c52f60_34 *)sub_144eb3750(a2->f0x9c_32);
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v10 = (uint8_t)sub_144e238f0(v9->f0x9c_32);
        }
        return (v3 & 0xffffffffffffff00) | (uint8_t)(v10 == ((v7 >> 3) & 1));
    }
    if (v6 == 4) {
        return (v3 & 0xffffffffffffff00) | ((*(uint8_t *)a3 & 0x10) >> 4);
    }
    if (v6 == 3) {
        v11 = *(uint32_u *)a3;
        v12 = v11 & 3;
        if (v12 != 0) {
            if (v12 == 3) {
                return (v3 & 0xffffffffffffff00) | 1;
            }
            v13 = (v3 & 0xffffffffffffff00) | ((((uint8_t)v11 & 2) == 0) ^ (uint8_t)sub_144e238f0(a2->f0x9c_32));
            return v13;
        }
    }
    return 0;
}
