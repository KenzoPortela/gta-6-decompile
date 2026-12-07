#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145e48fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_141088f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141088f90.h"
#include "americas/src/sub_story/game/task/ai_1443f3940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int32_t class_14661b0d0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t r14;
    struct s_145e48fe0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    bool v4;
    struct s_145e48fe0_35 *v5;

    v1 = (struct s_145e48fe0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        r14 = 0;
        return r14;
    }
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (v2 == 0) {
        r14 = 0;
        return r14;
    }
    v3 = 0;
    for (;;) {
        v4 = v3 < (uint32_t)sub_141088f70(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), ((void *)(v2)));
        r14 = (r14 & 0xffffffffffffff00) | (uint8_t)v4;
        if (!v4) {
            return r14;
        }
        v5 = (struct s_145e48fe0_35 *)sub_141088f90(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), ((void *)(v2)), v3);
        if (v5 == NULL) goto continue_b11;
        if (this->f0x18_8 == 1) {
            if ((uint8_t)sub_144fe0120(v1, v5, this->f0x19_8, (__clobbered_r9 & 0xffffffffffffff00) | this->f0x1b_8, 1, 1) != 0) {
                return r14;
            }
        }
        if (this->f0x1a_8 == 1) {
            if ((uint8_t)sub_1408717b0(v1->f0x9c_32, v5->f0x9c_32, v5->f0xe8_32) != 0) {
                return r14;
            }
        }
    continue_b11:
        v3 = v3 + 1;
    }
}
