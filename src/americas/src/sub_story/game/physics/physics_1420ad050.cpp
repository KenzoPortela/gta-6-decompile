#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420ad050.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a00.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"

int8_t class_14659fa50::vf62(uint64_t a2, struct s_14005bce0_43 *a3)
{
    uint64_t v1, v2;

    this->f0x430_32 = 0;
    v1 = this->f0x28_64;
    if (v1 == 0) {
        v1 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_140264850)(a3, 0)));
        v2 = this->f0x430_32;
    } else {
        v2 = 0;
    }
    this->f0x430_32 = v2 + 1;
    *(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v2 << 3) + 48) = v1;
    return 1;
}
