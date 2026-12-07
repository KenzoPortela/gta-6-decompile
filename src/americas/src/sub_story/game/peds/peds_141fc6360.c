#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fc6360.h"
#include "americas/src/sub_story/game/text/text_140c8def0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"

uint128_t sub_141fc6360(struct s_141fc6360_0 *a1, uint32_t a2)
{
    struct s_141fc6360_32 *v1;
    uint128_t v2, v4;
    float v3, v5;

    v1 = (struct s_141fc6360_32 *)sub_140cebb50(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140c8dfb0(v1->f0xd0_32) == 0) {
        v2 = 0;
    } else {
        v3 = f32_max_x86(f32_max_x86(a1->f0x34c_f32, a1->f0x358_f32), v1->f0x2d0_f32);
        if (0.0f >= v3) {
            v2 = 0x3f800000;
        } else {
            v4 = sub_140c8dfd0(v1->f0x244_32);
            v5 = as_f32((uint32_t)v4) / v3;
            v2 = ~insert128(v4, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32);
        }
    }
    return v2;
}
