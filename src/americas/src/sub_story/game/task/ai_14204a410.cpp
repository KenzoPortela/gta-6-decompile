#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14204a410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"

int32_t class_1463548e0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14204a410_32 *v1;
    float v2, v4, v5, v6, v7, v8, v9;
    struct s_14204a410_33 *v3;

    v1 = (struct s_14204a410_32 *)sub_144f01370(a2, 0, 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x10_f32;
    if (0.0f >= v2) {
        v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v4 = this->f0x14_f32;
        v5 = this->f0x18_f32;
        v6 = (float)(int32_t)(uint32_t)*(uint16_u *)(v3->f0x0_64 + (v1->f0x0_32 & 0x1ffff) * v3->f0x8_32 + 248) * 3.051851e-5f;
        if (this->f0x1d_8 == 1) {
            v7 = v1->f0xf58_f32;
            if (v7 > 0.0f) {
                v8 = v1->f0xf5c_f32;
                if (v8 > v7) {
                    v5 = v8;
                    v4 = v7;
                }
            }
        }
        v2 = f32_fma(v6, v5 - v4, v4);
    }
    if (this->f0x1c_8 == 1) {
        v9 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v1->f0x1290_32) * 0.001f;
    } else {
        v9 = as_f32(v1->f0x122c_32);
    }
    return (uint32_t)(v9 > v2);
}
