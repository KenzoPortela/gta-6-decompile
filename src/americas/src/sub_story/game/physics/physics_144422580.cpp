#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144422580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1440d7d10.h"
#include "americas/src/sub_story/game/physics/physics_1444224f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

int8_t class_146605e10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144422580_32 *v1;
    struct s_144422580_33 *v2;
    uint64_t v3;

    v1 = (struct s_144422580_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL && v1->f0x90_8 <= this->f0x1c_8) {
        v2 = (struct s_144422580_33 *)sub_144eda820(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_142964bd0(((struct s_140005030_32 *)(v2->f0x140_64)), v2->f0x148_16, this->f0x14_32);
            if ((uint32_t)v3 + this->f0x18_32 >= *(uint32_u *)&g_14abbef40) {
                return 1;
            }
        }
    }
    return 0;
}
