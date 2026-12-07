#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1421021c0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

int32_t sub_1421021c0(struct s_1421021c0_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x0_32;
    if ((v1 & 0x1e) >= 10) {
        if ((v1 >> 9) & 1) {
            sub_141a1bbd0(a1);
        } else {
            sub_145282af0(a1);
        }
    }
    v2 = (a1->f0x0_32 & 0xffffffe0) | 0xc;
    a1->f0x0_32 = v2;
    a1->f0x10_64 = 0;
    return v2;
}
