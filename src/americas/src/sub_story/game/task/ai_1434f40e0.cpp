#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434f40e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_145418ed0.h"

float class_146415e10::vf152()
{
    uint32_t v1;
    struct s_1434f40e0_33 *v2;
    uint128_t v3;

    if ((*(uint8_t *)(((char *)(sub_1401d6090(((struct class_146413570 *)(this))))) + 984) & 1) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_1434f40e0_33 *)this->f0x10_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_144e72530(v2->f0x9c_32) != 0) {
                return 0.0f;
            }
        }
        ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(v2,   &v3);
        v1 = as_u32(f32_max_x86(as_f32((uint32_t)v3) + as_f32((uint32_t)v3), 1.5f));
    }
    return as_f32(v1);
}
