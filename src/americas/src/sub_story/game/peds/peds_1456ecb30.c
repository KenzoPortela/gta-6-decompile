#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ecb30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"

void sub_1456ecb30(struct s_1456ecb30_0 *a1, float a2)
{
    int32_t v1, v2, v3;

    v1 = a1->f0x2f0_32;
    if (v1 > -1) {
        v2 = a1->f0x2ec_32;
        if ((uint8_t)sub_1407caee0((uint32_t)v2, (uint32_t)v1) == 0) {
            v3 = v2 - (uint32_t)sub_144dc06d0((uint32_t)v1, *(uint32_u *)&g_14abbef40);
            if (!(a2 > (float)(v3 > -1 ? (v3 < v2 ? v3 : v2) : 0) * 0.001f)) {
                a1->f0x306_8 = 0;
                return;
            }
        }
    }
    a1->f0x2ec_32 = f32_to_i64_trunc(a2 * 1000.0f);
    a1->f0x2f0_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x306_8 = 0;
    return;
}
