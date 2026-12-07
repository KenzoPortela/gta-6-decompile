#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142080430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"

void sub_142080430(struct s_142080430_0 *a1, uint32_t a2)
{
    float v1;
    uint32_t v2;
    uint8_t v3;

    if ((uint8_t)sub_1417de460(a2) != 0) {
        if (a1->f0xc_8 != 0) {
            return;
        }
        v1 = *(float_u *)&g_149e3f58c * 1000.0f;
        a1->f0x4_32 = *(uint32_u *)&g_14abbef40;
        v2 = f32_to_i64_trunc(v1);
        a1->f0x8_32 = v2;
        v3 = 1;
    } else {
        v3 = 0;
    }
    a1->f0xc_8 = v3;
    return;
}
