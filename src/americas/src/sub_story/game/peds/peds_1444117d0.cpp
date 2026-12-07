#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444117d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/task/ai_144411760.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0c40.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

uint64_t class_14660dcd0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444117d0_32 *v1;
    uint64_t v2, v7, v10, v11, v12, v13, v16, v18;
    uint32_t v3, v6;
    struct s_1444117d0_33 *v4;
    struct s_1444117d0_34 *v5;
    uint16_t v8;
    void *v9, *v17;
    struct s_1444117d0_35 *v14;
    uint8_t v15;

    v1 = (struct s_1444117d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_1444117d0_33 *)sub_144dd7540(v3);
    if (v4 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v5 = (struct s_1444117d0_34 *)v4->f0x898_64;
    if (((v5 == NULL) | ((v4->f0x10_8 & 0x20) == 0)) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v6 = v5->f0x9c_32;
    v7 = ((uint64_t)(sub_144db7a10(v6)));
    v8 = this->f0x14_32;
    v9 = (void *)(v7 + 784);
    v10 = sub_144dd0c40(((struct s_144dd0c40_0 *)(v9)), 0, v8, 0);
    v11 = sub_144dd0c40(((struct s_144dd0c40_0 *)(v9)), 1, v8, 0);
    v12 = sub_144dd0c40(((struct s_144dd0c40_0 *)(v9)), 2, v8, 0);
    v13 = sub_144dd0c40(((struct s_144dd0c40_0 *)(v9)), 3, v8, 0);
    v14 = (struct s_1444117d0_35 *)((void * (*)(FD_ANYARGS))sub_140de5ee0)(v3, 3);
    if (v14 == NULL) {
        v15 = 0;
    } else {
        v15 = v14->f0x171b_8;
    }
    v16 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144eb3550)(v6, 3)));
    if (v16 != 0) {
        v17 = (void *)(v16 + 128);
        v16 = sub_144dd09e0(v17, 2);
        if ((uint8_t)v16 != 0) {
            v16 = sub_144dc3fa0(v17, 2);
            v18 = ((uint64_t)v17 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v16 > v8);
            if (((uint8_t)v12 | (uint8_t)v13 | ((uint8_t)v10 | (uint8_t)v11)) != 0) {
                v2 = (v16 & 0xffffffffffffff00) | 1;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v2 = (uint32_t)((v18 & 0xffffffffffffff00) | ((uint8_t)v18 | v15));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v18 = 0;
    if (((uint8_t)v12 | (uint8_t)v13 | ((uint8_t)v10 | (uint8_t)v11)) != 0) {
        v2 = (v16 & 0xffffffffffffff00) | 1;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = (uint32_t)((v18 & 0xffffffffffffff00) | ((uint8_t)v18 | v15));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
