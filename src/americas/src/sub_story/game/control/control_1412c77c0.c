#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1412c77c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

int32_t sub_1412c77c0(struct s_1412c77c0_0 *a1, struct s_1412c77c0_1 *a2)
{
    uint32_t v1, v2;

    a2->f0x18_32 = a2->f0x18_32 + 1;
    v1 = a1->f0x0_32;
    if ((v1 & 0x1e) >= 10) {
        if ((v1 >> 9) & 1) {
            sub_141a1bbd0(a1);
        } else {
            sub_145282af0(a1);
        }
    }
    v2 = (a1->f0x0_32 & 0xffffffe0) | 0xa;
    a1->f0x0_32 = v2;
    a1->f0x10_64 = (uint64_t)a2;
    return v2;
}
