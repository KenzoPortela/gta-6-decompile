#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143739df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_142ceee00.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"

int32_t class_1463549a0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143739df0_32 *v1;
    uint32_t v2;
    float v3, v4, v6;
    struct s_143739df0_33 *v5;

    v1 = (struct s_143739df0_32 *)sub_144f01370(a2, 0, 1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = this->f0x10_f32;
        if (!(0.0f >= v3)) {
            v4 = v3;
        } else {
            v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v6 = this->f0x14_f32;
            v4 = f32_fma((float)(int32_t)(uint32_t)*(uint16_u *)(v5->f0x0_64 + (v1->f0x0_32 & 0x1ffff) * v5->f0x8_32 + 248) * 3.051851e-5f, this->f0x18_f32 - v6, v6);
        }
        v2 = (uint32_t)sub_144dc06c0(v1->f0x1224_32) > (uint32_t)f32_to_i64_trunc(v4 * 1000.0f);
    }
    return v2;
}
