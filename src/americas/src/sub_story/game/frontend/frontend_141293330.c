#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141293330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140c1e6a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"

int32_t sub_141293330(struct s_141293330_0 *a1, struct s_141293330_1 *a2)
{
    uint32_t v1;
    struct s_141293330_32 *v2;
    uint64_t v3;

    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_145044990(v1) != 0) {
        return 0;
    }
    v2 = (struct s_141293330_32 *)sub_144eb3780(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144eb37f0((void *)v2 + 64);
    if (v3 != 0) {
        if (sub_14167d900(a2->f0x9c_32) == v3 || (v2->f0x13_8 & 2) == 0) {
            return 0;
        }
    }
    return sub_140c1e6a0(v2->f0xf54_32, v2->f0xf58_64, a2);
}
