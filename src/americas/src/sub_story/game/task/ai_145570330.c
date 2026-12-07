#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145570330.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/peds/peds_141fd70e0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144edb0a0.h"

void sub_145570330(struct s_145570330_0 *a1, float a2)
{
    int32_t v1;
    float v2, v6;
    struct s_145570330_32 *v3;
    uint64_t v4, v5;

    v1 = a1->f0x9350_32;
    if (v1 < 1) {
        return;
    }
    v2 = a2 * *(float_u *)&g_147c3226c;
    v3 = (void *)a1 + 848;
    v4 = v1;
    do {
        v5 = *(uint64_u *)(v3->f0x0_64 + 16);
        if (v5 != (uint64_t)class_146661740__vf2) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v5))(v3)   == 0) goto continue_b5;
        } else {
            sub_144eae690((void *)v3 + 208);
            if ((v3->f0x108_64 | v3->f0x110_64) == 0) goto continue_b5;
        }
        v6 = v3->f0x58_f32;
        if (!(0.0f >= v6)) {
            v3->f0x58_f32 = f32_max_x86(0.0f, v6 - v2);
        }
    continue_b5:
        v3 = (void *)v3 + 288;
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}
