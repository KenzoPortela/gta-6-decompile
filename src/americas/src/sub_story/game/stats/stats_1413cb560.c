#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413cb560.h"
#include "americas/src/sub_story/game/scene/scene_14132dab0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9710.h"

void sub_1413cb560(struct s_1413cb560_0 *a1, uint64_t a2)
{
    if ((uint32_t)a2 == -1) {
        a2 = *(uint32_u *)(sub_1450c9710(a1->f0x8_8) + 176);
    }
    if ((uint32_t)a2 != a1->f0x10_32) {
        a1->f0x10_32 = a2;
        if ((uint32_t)a2 != -1) {
            VCALL(a1, 7)(a1); return;
        }
    }
    return;
}
