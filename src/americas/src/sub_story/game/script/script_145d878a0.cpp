#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145d878a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113950.h"
#include "americas/src/sub_story/game/audio/audio_141202150.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"
#include "americas/src/sub_story/game/script/script_145d87860.h"

int8_t class_1464fe7b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145d878a0_32 *v1;
    struct s_145d878a0_33 *v2;
    uint32_t v3, v5;
    uint64_t v4;
    struct s_145d878a0_34 *v6;
    struct s_145d878a0_35 *v7;
    uint32_t local_2c;

    v1 = (struct s_145d878a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145d878a0_33 *)sub_144f68b80(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x18_32;
    if (v3 != 0) {
        v4 = v3;
    } else {
        sub_140019da0(v2->f0xcc00_32, &local_2c);
        v4 = local_2c;
    }
    v5 = *(uint32_u *)sub_140081740(v2, v4);
    v6 = (struct s_145d878a0_34 *)sub_1452fb8a0(v5, this->f0x20_8);
    if (v6 != NULL) {
        if (this->f0x1c_8 == 1) {
            if (this->f0x1d_8 != 0 || (int32_t)v6->f0xaca4_32 < 3 || (v6->f0xaca8_8 & 1) != 0) {
                return 1;
            }
        }
    }
    if (this->f0x1e_8 != 1) {
        return 0;
    }
    if ((v2->f0xcc8c_8 & 0x20) == 0) {
        return 0;
    }
    if (this->f0x1f_8 != 1) {
        return 1;
    }
    v6 = (struct s_145d878a0_34 *)sub_140113950(v1);
    if ((uint8_t)(uint64_t)v6 == 0) {
        return 1;
    }
    v7 = (struct s_145d878a0_35 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v7 != NULL) {
        v6 = (struct s_145d878a0_34 *)sub_144e59150(v7->f0x9c_32);
        if (v6 != NULL && (v6->f0x3c_8 & 0x10) != 0) {
            return 1;
        }
    }
    return 0;
}
