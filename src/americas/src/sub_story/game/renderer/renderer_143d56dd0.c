#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d56dd0.h"
#include "americas/src/sub_story/game/control/control_14006e7f0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd82b0.h"
#include "americas/src/sub_story/game/animation/animation_144795490.h"

uint128_t sub_143d56dd0(struct s_143d56dd0_0 *a1)
{
    uint128_t v1, v3, v4;
    struct s_140cd82b0_0 *v2;
    float v5;

    if (a1->f0x2c4_32 < 2) {
        v1 = 0;
    } else {
        v2 = (struct s_140cd82b0_0 *)sub_14006e7f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 0x666afe64);
        if (v2 == NULL) {
            v1 = 0xbf800000;
        } else {
            ((void (*)(FD_ANYARGS))sub_144797080)(v2, *(uint32_u *)(a1->f0x2c8_64 + 1400),   &v3);
            v4 = sub_140cd82b0(v2, *(uint32_u *)(a1->f0x2c8_64 + 1400));
            if (!(as_f32((uint32_t)v3) > 0.0f)) {
                v1 = 0xbf800000;
            } else {
                v5 = as_f32((uint32_t)v3) - as_f32((uint32_t)v4);
                v1 = ~insert128(v3, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32) & insert128(v3, as_u32(f32_min_x86(as_f32((uint32_t)v3), v5)), 0, 32);
            }
        }
    }
    return v1;
}
