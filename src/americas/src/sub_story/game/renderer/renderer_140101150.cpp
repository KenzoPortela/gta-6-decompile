#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140101150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1414e4000.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

uint64_t class_1464d5d70::vf96(struct s_1400016d0_33 *a2)
{
    float v1;
    struct s_140101150_32 *v2;
    uint64_t v3, v4;
    struct s_140101150_33 *v5;
    struct s_140101150_34 *v6;
    uint32_t v7;

    v1 = this->f0xb4_f32;
    v2 = (struct s_140101150_32 *)sub_144fa4640(this->f0x58_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if (!(0.0f > v1)) {
        v3 = (uint64_t)v2;
    } else {
        ((float (*)(FD_ANYARGS))sub_140101490)(a2->f0x9c_32, v2,   &v3);
    }
    if (v2->f0x30_8 != 2) {
        return v3;
    }
    v4 = sub_140101200(v2->f0x9c_32, 0);
    if ((uint8_t)v4 == 0) {
        return v4;
    }
    v5 = (struct s_140101150_33 *)sub_144da6540(a2->f0x9c_32);
    if (v5 == NULL) {
        v2 = (struct s_140101150_32 *)v5;
    } else {
        v6 = (struct s_140101150_34 *)v5->f0x10a0_64;
        if (v6 == NULL) {
            v2 = (struct s_140101150_32 *)v6;
        } else {
            v7 = v6->f0x25c4_32;
            if (v7 != -1) {
                return sub_1414e4000(v2, a2, v7);
            }
            v2 = (struct s_140101150_32 *)v6;
        }
    }
    return (uint64_t)v2;
}
