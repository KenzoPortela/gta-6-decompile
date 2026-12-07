#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142104760.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd0c40.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"

int32_t class_146642e40::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142104760_32 *v1;
    struct s_142104760_33 *v2;
    struct s_142104760_34 *v3;
    uint32_t v4;
    uint64_t v5, v6, v7, v11;
    void *v8;
    struct s_14025df30_0 *v9;
    uint128_t v10;
    uint8_t v12;

    v1 = (struct s_142104760_32 *)sub_144e6ea20(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 3) {
        return 0;
    }
    v2 = (struct s_142104760_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142104760_34 *)v2->f0x898_64;
    if (((v3 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) != 0) {
        return 0;
    }
    v4 = v3->f0x9c_32;
    v5 = ((uint64_t)(sub_144db7a10(v4)));
    if (v5 == 0) {
        v6 = __clobbered_rdx;
        v7 = 0;
    } else {
        v8 = (void *)(v5 + 784);
        if ((uint8_t)sub_144dd0c40(((struct s_144dd0c40_0 *)(v8)), 0, this->f0x10_16, 0) != 0) {
            v6 = 0;
            v7 = 1;
        } else if ((uint8_t)sub_144dd0c40(((struct s_144dd0c40_0 *)(v8)), 1, this->f0x12_16, 0) != 0) {
            v6 = 1;
            v7 = 1;
        } else if ((uint8_t)sub_144dd0c40(((struct s_144dd0c40_0 *)(v8)), 2, this->f0x14_16, 0) != 0) {
            v6 = 2;
            v7 = 1;
        } else {
            v7 = (uint32_t)sub_144dd0c40(((struct s_144dd0c40_0 *)(v8)), 3, this->f0x16_16, 0);
            v6 = 3;
        }
    }
    v9 = (struct s_14025df30_0 *)sub_144f80af0(v4);
    if (v9 != NULL) {
        v10 = this->f0x18_32;
        v11 = sub_14025df30(v9, ((void *)(v6)), v10, 0);
    } else {
        v11 = 0;
    }
    v12 = v3->f0xfa_8;
    if (v12 == 0) {
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & this->f0x1c_8);
    }
    if (v12 != 9) {
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & this->f0x1e_8);
    }
    return (v7 & 0xffffffffffffff00) | (((uint8_t)v7 | (uint8_t)v11) & this->f0x1d_8);
}
