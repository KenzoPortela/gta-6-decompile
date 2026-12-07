#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143beb6c0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/network/network_142bea8b0.h"

int32_t class_14633ef20::vf3(struct s_143beb6c0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_c;

    v1 = this->f0x8_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        local_c = v1;
        v2 = sub_1401df0b0(&local_c);
        if ((uint32_t)v2 != -1) {
            *(uint32_u *)(a2->f0x8_64 + 188) = v2;
            a2->f0x16_8 = 1;
        }
    }
    return v2;
}
