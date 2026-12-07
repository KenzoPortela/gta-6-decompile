#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ff8c0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/animation/animation_141d5d5b0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

uint64_t class_146735f40__vf12(uint64_t a1, struct s_1411ff8c0_1 *a2, void *a3, struct s_140d3fc30_0 *a4)
{
    uint64_t v1;
    uint32_t v2, v3, v4;
    uint8_t local_15;
    uint32_t local_14;

    if (*(uint32_u *)a3 == 0) {
        return sub_141d5d5b0(a2, 0);
    }
    v1 = sub_140d3fc30(a4, &local_15, &local_14);
    if (local_15 != 1) {
        return v1;
    }
    v2 = a2->f0x0_32;
    v3 = local_14;
    if ((v2 & 0x1e) >= 10) {
        if ((v2 >> 9) & 1) {
            sub_141a1bbd0(a2);
        } else {
            sub_145282af0(a2);
        }
    }
    v4 = (a2->f0x0_32 & 0xffffffe0) | 2;
    a2->f0x0_32 = v4;
    a2->f0x10_32 = v3;
    return v4;
}
