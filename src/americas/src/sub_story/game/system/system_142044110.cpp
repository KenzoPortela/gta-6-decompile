#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142044110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113950.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/peds/peds_140d01d50.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"

int32_t class_1464fd550::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rbx;
    struct s_142044110_32 *v1;
    struct s_140263e20_0 *v2;
    struct s_142044110_33 *v3;
    uint32_t v4, v6;
    uint64_t v5, v7;
    struct s_142044110_34 *v8;
    struct s_142044110_35 *v9;
    uint32_t local_2c;

    v1 = (struct s_142044110_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_140263e20_0 *)sub_144e6ea00(a2, this->f0x14_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_140263e20(v2, v1) == 0) {
                rbx = (rbx & 0xffffffffffffff00) | 1;
                return (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & (uint8_t)0);
            }
        }
        v3 = (struct s_142044110_33 *)sub_144f68b80(v1->f0x9c_32);
        if (v3 == NULL) {
            rbx = 0;
            return (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & (uint8_t)0);
        }
        v4 = this->f0x18_32;
        if (v4 != 0) {
            v5 = v4;
        } else {
            sub_140019da0(v3->f0xcc00_32, &local_2c);
            v5 = local_2c;
            rbx = (uint64_t)&local_2c;
        }
        v6 = *(uint32_u *)sub_140081740(v3, v5);
        v7 = ((uint64_t)(sub_1452fb8a0(v6, this->f0x1e_8)));
        if (v7 != 0) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            if ((*(uint8_t *)(v7 + 0xaca8) & 1) != 0) {
                return (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & (uint8_t)(uint64_t)(uint32_t)rbx);
            }
            if (this->f0x1c_8 == 0) {
                if ((*(uint8_t *)(v7 + 0xb26e) & 4) != 0) {
                    return (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & (uint8_t)(uint64_t)(uint32_t)rbx);
                }
            }
        }
        if ((v3->f0x10_8 & 1) == 0) {
            rbx = 0;
            return (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & (uint8_t)(uint64_t)(uint32_t)rbx);
        }
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if (this->f0x1d_8 != 1) {
            return (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & (uint8_t)(uint64_t)(uint32_t)rbx);
        }
        if ((uint8_t)sub_140113950(v1) == 0) {
            return (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & (uint8_t)(uint64_t)(uint32_t)rbx);
        }
        v8 = (struct s_142044110_34 *)sub_144e6ea00(a2, this->f0x14_32);
        if (v8 != NULL) {
            v9 = (struct s_142044110_35 *)sub_144e59150(v8->f0x9c_32);
            if (v9 != NULL && (v9->f0x3c_8 & 0x10) != 0) {
                return (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & (uint8_t)(uint64_t)(uint32_t)rbx);
            }
        }
        rbx = 0;
        return (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & (uint8_t)(uint64_t)(uint32_t)rbx);
    }
    rbx = 0;
    return (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & (uint8_t)(uint64_t)v1);
}
