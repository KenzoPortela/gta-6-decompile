#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141832e90.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e0b80.h"

void sub_141832e90(struct s_141832e90_0 *a1, float a2)
{
    uint32_t v1, v2, v3;

    if (__builtin_expect(!!(!(0.0f > a2)), 0)) {
        v1 = f32_to_i64_trunc(a2 * 1000.0f);
        if (__builtin_expect(!!(a1->f0x130_32 != v1), 0)) {
            a1->f0x130_32 = v1;
        }
        if (a1->f0x278_32 != 0) {
            v2 = v1 + *(uint32_u *)&g_14a955174;
            if (a1->f0x118_32 != v2) {
                a1->f0x118_32 = v2;
            }
        }
    } else {
        if (a1->f0x130_32 != 0) {
            a1->f0x130_32 = 0;
        }
        if (a1->f0x118_32 != 0) {
            a1->f0x118_32 = 0;
        }
        v3 = a1->f0x1e0_32;
        if ((int16_t)v3 >= 0) {
            a1->f0x1e0_32 = v3 | 0x8000;
            return;
        }
    }
    return;
}
