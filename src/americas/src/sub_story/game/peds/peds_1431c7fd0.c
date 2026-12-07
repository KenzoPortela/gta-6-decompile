#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431c7fd0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"

void sub_1431c7fd0(struct s_1431c7fd0_0 *a1, struct s_1431c7fd0_1 *a2)
{
    float v1;
    uint32_t v2, v3, v4;

    v1 = a2->f0x0_f32;
    v2 = a2->f0x4_32;
    v3 = a2->f0x8_32;
    v4 = v2 - 1;
    if (v2 != 2) {
        a1->f0x0_f32 = v1;
        a1->f0x8_32 = v4;
        a1->f0xc_32 = v3;
        if (v2 == 1) {
            sub_1409c7a60(a1, v1);
        }
    } else {
        a1->f0x8_32 = 1;
        a1->f0x0_32 = ~(uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32);
        a1->f0xc_32 = v3;
    }
    a1->f0x4_32 = 0x3f000000;
    return;
}
