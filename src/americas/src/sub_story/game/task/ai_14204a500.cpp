#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14204a500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"

int32_t class_146354940::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14204a500_32 *v1;
    float v2, v4, v6;
    struct s_14204a500_33 *v3;
    uint32_t v5;

    v1 = (struct s_14204a500_32 *)sub_144f01370(a2, 0, 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x10_f32;
    if (0.0f >= v2) {
        v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v4 = this->f0x14_f32;
        v2 = f32_fma((float)(int32_t)(uint32_t)*(uint16_u *)(v3->f0x0_64 + (v1->f0x0_32 & 0x1ffff) * v3->f0x8_32 + 248) * 3.051851e-5f, this->f0x18_f32 - v4, v4);
    }
    v5 = v1->f0x1220_32;
    if (v5 != 0) {
        v6 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v5) * 0.001f;
    } else {
        v6 = 0.0f;
    }
    return (uint32_t)(v6 > v2);
}
