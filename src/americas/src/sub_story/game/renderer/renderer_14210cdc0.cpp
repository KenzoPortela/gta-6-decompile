#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14210cdc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305050.h"

int32_t class_146669e00::vf28()
{
    struct s_14210cdc0_32 *v1;
    uint32_t v2, v3, v6, v9;
    struct s_14210cdc0_33 *v4;
    struct s_14210cdc0_34 *v5;
    uint64_t v7;
    struct s_14210cdc0_36 *v8;
    struct s_14210cdc0_35 *v10;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_14210cdc0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = v1->f0x9c_32;
        v4 = (struct s_14210cdc0_33 *)sub_144dd7540(v3);
        if (v4 == NULL) {
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
        if ((v4->f0x10_8 & 0x20) == 0) {
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
        v5 = (struct s_14210cdc0_34 *)v4->f0x898_64;
        if (v5 == NULL) {
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
        v6 = v5->f0x9c_32;
        v7 = sub_1450e1ce0(v6, v1, 1, 0, 0);
        if ((uint8_t)sub_145305050(v5, (uint32_t)v7) == 0) {
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
        if ((uint8_t)sub_144da28f0(v3) == 0) {
            v8 = (struct s_14210cdc0_36 *)sub_144da0df0(v6);
            if (v8 == NULL) {
                v2 = 0;
            } else {
                v9 = atomic_or32((uint64_t)&v8->f0x14_32, 8);
                v2 = 0;
            }
        } else {
            v10 = (struct s_14210cdc0_35 *)sub_144ef6280(v3);
            if (v10 == NULL) {
                v2 = 0;
            } else {
                v10->f0x28_8 = v10->f0x28_8 | 0x20;
                v2 = 0;
            }
        }
    }
    sub_144ecf9b0();
    return v2;
}
