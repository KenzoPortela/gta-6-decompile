#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14210e3f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"

int8_t sub_14210e3f0(struct class_146663950 *a1)
{
    struct s_14210e3f0_32 *v1;
    struct s_14210e3f0_33 *v2;
    uint32_t v3, v4;
    struct s_144fc6390_0 *v5;
    uint128_t local_88;
    uint8_t local_78[12];
    uint8_t local_68[60];

    v1 = (struct s_14210e3f0_32 *)sub_1411d14d0(a1->f0x140_32);
    if (v1 == NULL || (uint8_t)(v1->f0xfa_8 - 5) >= 2) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 144))(v1, 1)   == 0) {
        return 0;
    }
    v2 = (struct s_14210e3f0_33 *)a1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_144dd11b0(v3) == 0) {
        return 0;
    }
    v4 = a1->f0x310_32;
    if (v4 == -1) {
        return 0;
    }
    if ((int32_t)a1->f0x1c4_32 < 0) {
        return 0;
    }
    if (*(uint32_u *)(sub_144dd7540(v3) + 1252) != 0xe22e0892) {
        v5 = (struct s_144fc6390_0 *)sub_144e63d10(v3);
        if (v5 != NULL) {
            if ((uint8_t)sub_144fc6390(v5) != 0) {
                return 0;
            }
        }
        sub_14096c770(local_68, v1, v4, 0, 0);
        local_88 = *(uint128_t *)((void *)v2 + 112);
        sub_144dc3790(&local_88, local_78);
        return *(float_u *)&local_68[56] > *(float_u *)&local_78[8] + 1.0f;
    }
    return 0;
}
