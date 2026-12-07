#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f9b090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453388c0.h"

float class_146288970::vf122(struct s_1400016d0_33 *a2)
{
    uint128_t v1, v2;
    float v3;
    uint32_t v4;

    v1 = sub_14060d540(((struct class_1467149b0 *)(this)));
    ((uint64_t (*)(FD_ANYARGS))sub_1453388c0)(this,   &v2);
    v3 = as_f32((uint32_t)v2) * 50.0f;
    v4 = as_u32(v3);
    if (a2 == NULL) {
        v4 = as_u32(f32_max_x86(as_f32((uint32_t)v1), v3));
    } else if ((uint8_t)sub_1400825f0(a2) == 0) {
        v4 = v1;
    }
    return as_f32(v4);
}
