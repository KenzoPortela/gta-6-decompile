#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145790240.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"

int32_t sub_145790240(struct class_1466d89c0 *a1)
{
    struct s_145790240_33 *v1;

    if ((uint8_t)sub_1450a0e20(a1->f0x100_64, 0) != 0) {
        return 0;
    }
    v1 = (struct s_145790240_33 *)sub_144da10f0(*(uint32_u *)(a1->f0x100_64 + 156));
    if (v1 != NULL) {
        if (sub_144f3ea40(v1->f0x650_64, 361) != 0) {
            return 0;
        }
    }
    return 1;
}
