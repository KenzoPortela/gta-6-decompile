#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14204bad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14078c340.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1463578e0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14204bad0_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_14204bad0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (v1 == NULL || v2 == 0) {
        return 0;
    }
    if ((uint8_t)sub_14078c340(v1->f0x9c_32, ((void *)(v2))) != 0) {
        v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        if (this->f0x18_8 != 0) {
            return v3;
        }
        if ((uint8_t)sub_1408a1730(v1) != 0) {
            return v3;
        }
    }
    return 0;
}
