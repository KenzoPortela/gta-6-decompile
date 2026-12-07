#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e4e4f0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_14441e6e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146607fd0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e4e4f0_32 *v1;
    float v2, v3, v4;
    uint8_t v5;

    v1 = (struct s_145e4e4f0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return this->f0x1b_8 & 1;
    }
    v1 = (struct s_145e4e4f0_32 *)sub_144dd79f0(v1->f0x9c_32);
    if (v1 == NULL) {
        return this->f0x1b_8 & 1;
    }
    v1 = (struct s_145e4e4f0_32 *)v1->f0x11e8_64;
    if (v1 == NULL) {
        return this->f0x1b_8 & 1;
    }
    if (v1->f0x2611_8 != 1) {
        return this->f0x1b_8 & 1;
    }
    v2 = v1->f0x25c4_f32;
    if (this->f0x1a_8 == 0) {
        v3 = v2;
    } else {
        v4 = as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000)));
        v3 = f32_max_x86(v4, v2);
    }
    if (this->f0x18_8 == 1 && !(v3 >= this->f0x10_f32)) {
        return 0 & 1;
    }
    if (this->f0x19_8 == 1) {
        v5 = this->f0x14_f32 >= v3;
    } else {
        v5 = 1;
    }
    return v5 & 1;
}
