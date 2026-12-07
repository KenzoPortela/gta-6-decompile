#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14372a400.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int8_t class_1464f1890::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14372a400_32 *v1;
    struct s_14372a400_33 *v2;
    struct s_14372a400_34 *v3;
    struct s_14372a400_35 *v4;
    void *v5, *v6;
    uint64_t v7;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_14372a400_32 *)sub_144e6ea20(a2, this->f0x10_32);
    v2 = (struct s_14372a400_33 *)sub_144e6ea20(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return 0;
    }
    if (v1->f0x30_8 != 3 || v2->f0x30_8 != 3) {
        return 0;
    }
    v3 = (struct s_14372a400_34 *)sub_144fab120(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v3->f0x1e9_8) == 0) {
        return 0;
    }
    v4 = (struct s_14372a400_35 *)sub_144f1f810(v3->f0x1b0_32);
    if (v4 == NULL) {
        return 0;
    }
    local_28 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_28, local_48);
    v5 = (void *)v4->f0x18_64;
    if (v5 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 8))(v5, local_48)   != 0) {
            local_38 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_38, local_58);
            v6 = (void *)v4->f0x18_64;
            if (v6 != NULL) {
                v7 = VCALL(v6, 8)(v6, local_58);
                if ((uint8_t)v7 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
