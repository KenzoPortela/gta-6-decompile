#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1438e7690.h"
#include "americas/src/sub_story/game/control/control_14006e7f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/scene/scene_140a82e00.h"
#include "americas/src/sub_story/game/animation/animation_144795490.h"

float sub_1438e7690(struct s_1438e7690_0 *a1, uint32_t a2)
{
    struct s_1438e7690_32 *v1;
    uint32_t v2;
    uint128_t v3;
    uint32_t local_1c;

    v1 = (struct s_1438e7690_32 *)sub_14006e7f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 0x4f086e3);
    if (v1 != NULL) {
        sub_144796ba0(*(uint64_u *)(v1->f0x10_64 + 8), &local_1c, a2);
        v2 = local_1c;
        if (v2 != 0) {
            v3 = sub_140a83930(v1, v2);
            return as_f32((uint32_t)v3);
        }
    }
    return as_f32((uint32_t)0x3f800000);
}
