#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144408d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14123ed60.h"
#include "americas/src/sub_story/game/camera/camera_14320b360.h"
#include "americas/src/sub_story/game/task/ai_144408d00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_14528cc50.h"

int32_t class_146611cf0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rbx;
    struct s_144408d90_32 *v1;
    uint32_t v2, v3;
    struct s_144408d90_33 *v4;
    uint64_t v5, v6;
    uint8_t v7;
    struct s_144408d90_34 *v8;
    struct s_14320b360_2 *v9;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = (struct s_144408d90_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_144408d90_33 *)sub_1450bd950(v3);
    v5 = ((uint64_t)(sub_144d9f7c0(v3)));
    if (((v4 == NULL) | (v5 == 0)) != 0) {
        return v2;
    }
    v6 = sub_144e63d10(v3);
    if (v6 == 0) {
        local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_58, &local_68);
    } else {
        sub_1406e5a30(((struct s_1406e5a30_0 *)(v6 + 1600)), &local_68);
    }
    v7 = v4->f0x1d80_8;
    if (v7 != 255) {
        v8 = (struct s_144408d90_34 *)sub_14528cc50(((struct s_140b8b5a0_32 *)(((char *)((void *)v4)) + (uint64_t)v7 * 24 + 1904)));
        if (v8 != NULL) {
            local_38 = local_68;
            v9 = (struct s_14320b360_2 *)sub_1400efdd0(v8->f0x1204_32, ((void *)(v8->f0x1208_64)), &local_38);
            if (v9 != NULL) {
                sub_144fb81a0(((struct s_140030e40_0 *)(sub_145033e90(((void *)(v5))))), local_48, 1);
                v2 = (rbx & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_14320b360(v1, local_48, v9) == 3);
            }
        }
    }
    return v2;
}
