#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d07850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/task/ai_142cbda10.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_146369250::vf19(struct s_14004dc20_0 *a2)
{
    struct s_145d07850_32 *v1;
    float v2;

    v1 = (struct s_145d07850_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 != NULL) {
        v1 = (struct s_145d07850_32 *)sub_140d01e10(v1->f0x9c_32);
        if (v1 != NULL) {
            v2 = this->f0xc_f32;
            *(uint32_u *)(((char *)((void *)v1)) + 0xcccc) = ~(uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
        }
    }
    return (uint64_t)v1;
}
