#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142137640.h"
#include "americas/src/sub_story/game/network/network_1404230e0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_142137640(struct class_1466ca950 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = a2;
    for (;;) {
        if ((uint32_t)v1 == 3) {
            v2 = 4;
            sub_14546c910(a1, v2); return;
        }
        if ((uint32_t)v1 > 6) {
            return;
        }
        switch ((uint64_t)(uint32_t)v1) {
        case 0:
            v2 = 1;
            sub_14546c910(a1, v2); return;
        case 1:
            v2 = 2;
            sub_14546c910(a1, v2); return;
        case 2:
            v2 = 3;
            sub_14546c910(a1, v2); return;
        case 3:
            break;
        case 4:
            goto continue_14213769e;
        case 5:
            v2 = 5;
            sub_14546c910(a1, v2); return;
        case 6:
            v2 = 18;
            sub_14546c910(a1, v2); return;
        default:
            __unreachable();
        }
        return;
    continue_14213769e:
        v1 = sub_1404230e0(a1->f0x10_64, (void *)a1 + 1376, (void *)a1 + 1732);
    }
}
