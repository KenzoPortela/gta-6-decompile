#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c01a60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_14060bdf0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"

int32_t class_1464ecd30::vf1(struct s_14004dc20_0 *a2, void *a3)
{
    uint64_t rbx;
    struct s_140c01a60_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;

    v1 = (struct s_140c01a60_32 *)sub_144e6ea20(a2, this->f0x8_32);
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = ((uint64_t)(sub_144f01400(v1->f0x9c_32)));
        if (v2 != 0) {
            v3 = (rbx & 0xffffffffffffff00) | 1;
            v4 = sub_14060bdf0(((struct s_1402112f0_0 *)(v2 + 16)), 1);
            if (v4 != 0) {
                sub_144ed0120(a3, this->f0xc_32, ((void *)(v4)));
                return v3;
            }
        }
    }
    return 0;
}
