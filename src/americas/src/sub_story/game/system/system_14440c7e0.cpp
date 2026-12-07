#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14440c7e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/renderer/renderer_140394fa0.h"
#include "americas/src/sub_story/game/peds/peds_143c8d7e0.h"
#include "americas/src/sub_story/game/system/system_14440c750.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

int8_t class_14660fe90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14440c7e0_32 *v1;
    uint32_t v2, v6, v7, v9;
    void *v3;
    struct s_14440c7e0_35 *v4;
    struct s_14440c7e0_36 *v5;
    struct s_14440c7e0_37 *v8;
    uint8_t v10;

    v1 = (struct s_14440c7e0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (void *)sub_144f3aef0(v2);
    v4 = ((struct s_14006a130_0 *)(*(ptr_u *)(*(uint64_u *)(sub_144da10f0(v2) + 1640) + 32)));
    if (v4 == NULL) {
        v5 = (struct s_14440c7e0_36 *)(((uint64_t)v4 & 0xffffffffffffff00) | 1);
    } else {
        v5 = (struct s_14440c7e0_36 *)(((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((v4->f0xd0_32 & 0x7ff) != 267));
    }
    v6 = this->f0x10_32;
    if (v6 == 3) {
        if ((uint8_t)(uint64_t)v5 != 0) goto L_b11;
        v5 = (struct s_14440c7e0_36 *)sub_140394fa0(v1);
    } else if (v6 != 2) {
        if (v6 != 1) {
            return 0;
        }
        v5 = (struct s_14440c7e0_36 *)sub_140394fa0(v1);
    }
    if ((uint8_t)(uint64_t)v5 == 0) {
        return 0;
    }
L_b11:
    if (v3 == NULL) {
        if (this->f0x18_8 != 0) {
            if (this->f0x14_32 == 0) {
                return 1;
            }
            return 0;
        }
        v7 = v2;
    } else {
        v5 = (struct s_14440c7e0_36 *)sub_143c8d810(v3);
        if ((uint8_t)(uint64_t)v5 != this->f0x18_8) {
            if (this->f0x14_32 == 0) {
                return 1;
            }
            return 0;
        }
        v7 = v1->f0x9c_32;
    }
    v5 = (struct s_14440c7e0_36 *)sub_144ef65c0(((struct class_1463e5de0 *)(v1->f0x20_64)), v7, 0, 0, 1);
    if (v5 == NULL) {
        if (this->f0x14_32 == 0) {
            return 1;
        }
    } else {
        v8 = (struct s_14440c7e0_37 *)v5->f0x10_64;
        v9 = this->f0x14_32;
        v10 = 1;
        if (((v8->f0x30c_32 != v9) & (v9 != 0)) == 0) {
            return v10;
        }
    }
    return 0;
}
