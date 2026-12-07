#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144423db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/task/ai_144423d40.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

int8_t class_1466055d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144423db0_32 *v1;
    uint8_t v2, v4;
    uint64_t v3, v6, v7, v8, v9;
    void *v5;

    v1 = (struct s_144423db0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_144f3aef0(v1->f0x9c_32);
        if (v3 == 0) {
            v4 = 0;
        } else {
            v5 = (void *)(v3 + 1232);
            v6 = sub_14068e100(v5, this->f0x14_32);
            v7 = sub_14068e100(v5, this->f0x18_32);
            if ((((uint32_t)v7 == 0) | ((uint32_t)v6 == 0)) == 0) {
                v8 = sub_144dc06c0((uint32_t)v6);
                v9 = sub_144dc06c0((uint32_t)v7);
                v3 = (v9 & 0xffffffffffffff00) | 1;
                v4 = (uint32_t)v8 > (uint32_t)v9;
            } else {
                v3 = 0;
                v4 = 1;
            }
        }
        v2 = (uint8_t)v3 & v4;
    }
    return v2;
}
