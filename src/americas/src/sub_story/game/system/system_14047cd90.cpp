#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14047cd90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14047ce60.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"

int32_t class_1464f6ad0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14047cd90_32 *v1;
    struct s_14047cd90_33 *v2;
    struct s_14047cd90_35 *v3;
    uint64_t v4;
    struct s_14047cd90_34 *v5;
    int8_t v6, v7;
    uint8_t v8;

    v1 = (struct s_14047cd90_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14047cd90_33 *)sub_14047ce60(a2, this->f0x14_32);
    if (v2 == NULL) {
        v2 = (struct s_14047cd90_33 *)sub_144dd7510(v1->f0x9c_32);
        if (v2 == NULL) {
            return 0;
        }
    }
    v3 = (struct s_14047cd90_35 *)sub_144eb3780(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v3)) + 64)), v1);
    if (this->f0x19_8 == 0) {
        v5 = (struct s_14047cd90_34 *)sub_144db62a0(v3->f0x8_64);
        v6 = v3->f0x40_8;
        v7 = v5->f0x83e_8;
        if (v7 != v6) {
            v8 = this->f0x18_8;
            if ((uint32_t)v4 == (uint32_t)v6) {
                v5 = (struct s_14047cd90_34 *)(((uint64_t)v5 & 0xffffffffffffff00) | 1);
                if ((uint8_t)v7 == v8) {
                    return (uint64_t)v5;
                }
            }
            return ((uint64_t)v5 & 0xffffffffffffff00) | (((uint32_t)v4 == (uint32_t)v7) & ((uint8_t)v6 == v8));
        }
        v4 = (uint32_t)v4;
    } else {
        v5 = ((struct s_14047cd90_34 *)(((char *)((void *)v3)) + 64));
    }
    if ((uint32_t)v4 != -1) {
        if ((uint32_t)v4 == (uint32_t)(int8_t)this->f0x18_8) {
            return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
