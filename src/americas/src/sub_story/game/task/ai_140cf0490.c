#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140cf0490.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf0530.h"
#include "americas/src/sub_story/game/task/ai_140cf0560.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ef0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"

void sub_140cf0490(struct s_140cf0490_0 *a1)
{
    void *v1;
    struct s_140cf0490_32 *v2;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (void *)a1 + 2064;
    if ((uint8_t)sub_145311e60(v1) == 0) {
        sub_140cf0530(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)); return;
    }
    v2 = (struct s_140cf0490_32 *)a1->f0x2c0_64;
    if (v2 != NULL) {
        if (v2->f0x8_32 == 0) {
            if ((uint8_t)sub_144ff9ef0(v1, &local_48, 1) != 0) {
                sub_140982b80(v1, local_28, 1);
                local_38 = local_48;
                sub_140cf0560(a1->f0x8_64 & 0xfffffffffffffff0, &local_38, local_28);
                return;
            }
        }
    }
    sub_140cf0530(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)); return;
}
