#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434efeb0.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"

int32_t class_146414ec0::vf59(uint64_t a2, struct s_142c39990_2 *a3)
{
    uint32_t v1;

    v1 = this->f0x128_32;
    if (v1 != 40 && v1 != 38) {
        a3->f0x98_32 = 13;
        return v1;
    }
    a3->f0x98_32 = 1;
    if (a3->f0x90_32 == 0) {
        a3->f0x90_32 = 2;
        return v1;
    }
    return v1;
}
