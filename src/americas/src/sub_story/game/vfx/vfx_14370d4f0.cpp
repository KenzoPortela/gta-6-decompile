#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14370d4f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/task/ai_141042c10.h"
#include "americas/src/sub_story/game/vfx/vfx_14370d480.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

int8_t class_1464fe150::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14370d4f0_32 *v1;
    struct s_14370d4f0_33 *v2;
    uint64_t v3;
    uint32_t v4;
    uint8_t v5;

    v1 = (struct s_14370d4f0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14370d4f0_33 *)sub_144f68b80(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = sub_140422220(v2->f0xcc78_32);
        if ((uint32_t)v3 >= this->f0x14_32) {
            v4 = this->f0x18_32;
            v5 = 1;
            if (v4 == 0 || (uint32_t)v3 <= v4) {
                return v5;
            }
        }
    }
    return 0;
}
