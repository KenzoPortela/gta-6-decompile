#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d57d0.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/network/network_1417cba00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141b686f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/scene/scene_14586c490.h"

int32_t sub_1456d57d0(struct class_146673230 *a1)
{
    uint64_t v1;

    if ((a1->f0xc0_8 & 8) == 0) {
        if ((uint8_t)sub_141b686f0(a1) == 0) {
            if ((uint8_t)sub_144f47580(*(uint32_u *)(a1->f0x10_64 + 156), 0, 0) != 0) {
                return (uint32_t)(a1->f0xd4_f32 >= *(float_u *)&g_149e44ce4);
            }
        }
        if ((a1->f0x160_8 & 8) != 0) {
            v1 = 2;
            sub_14546c910(a1, v1);
            return 0;
        }
        if ((a1->f0x178_8 & 8) == 0) {
            if ((uint8_t)sub_1417cba00(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
                if ((uint8_t)sub_14586c9f0(a1->f0x148_32) == 0) {
                    v1 = 2;
                    sub_14546c910(a1, v1);
                    return 0;
                }
            }
        }
        v1 = 1;
        sub_14546c910(a1, v1);
        return 0;
    }
    v1 = 3;
    sub_14546c910(a1, v1);
    return 0;
}
