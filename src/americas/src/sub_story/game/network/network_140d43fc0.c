#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d43fc0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

int8_t class_1467317f0__vf12(uint64_t a1, struct s_140d04ef0_0 *a2, struct s_140d43fc0_2 *a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_140d04ef0(a2);
    v2 = a3->f0x0_32;
    if ((v2 & 0x1e) >= 10) {
        if ((v2 >> 9) & 1) {
            sub_141a1bbd0(a3);
        } else {
            sub_145282af0(a3);
        }
    }
    a3->f0x0_32 = (a3->f0x0_32 & 0xffffffe0) + 1;
    a3->f0x10_8 = v1;
    return 1;
}
