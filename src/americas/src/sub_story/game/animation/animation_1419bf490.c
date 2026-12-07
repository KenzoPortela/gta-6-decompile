#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1419bf490.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

int32_t sub_1419bf490(struct s_1419bf490_0 *a1, double a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x0_32;
    if ((v1 & 0x1e) > 9) {
        if ((v1 >> 9) & 1) {
            sub_141a1bbd0(a1);
        } else {
            sub_145282af0(a1);
        }
    }
    v2 = (a1->f0x0_32 & 0xffffffe0) | 4;
    a1->f0x0_32 = v2;
    a1->f0x10_64 = as_u64(a2);
    return v2;
}
