#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408b7b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_1408b7bc0.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_14661c390::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1408b7b60_32 *v1, *v2;
    uint32_t v3;
    uint64_t v4;
    uint128_t v5;

    v1 = (struct s_1408b7b60_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v3 = v1->f0x9c_32;
        if (this->f0x14_8 == 1) {
            ((uint64_t (*)(FD_ANYARGS))sub_143508680)(v3,   &v4,   &v5);
            v2 = (struct s_1408b7b60_32 *)((v4 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v5) > 1e-6f));
        } else {
            v2 = (struct s_1408b7b60_32 *)sub_1408b7bc0(v3);
        }
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}
