#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ea6eb0.h"
#include "americas/src/sub_story/game/network/network_140176120.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/network/network_145229610.h"

void sub_145ea6eb0(void)
{
    uint64_t rdx;
    uint64_t r8;
    uint64_t v1, v2, v3, v4;
    uint32_t v5;

    if (*(uint32_u *)&g_146dd5858 != -1) {
        return;
    }
    v1 = sub_145229610(0, rdx, r8);
    if ((uint8_t)sub_140176120(0) != 0 || (uint8_t)v1 == 0) {
        v2 = sub_145229610(1, __noarg, __noarg);
        if ((uint8_t)sub_140176120(1) != 0 || (uint8_t)v2 == 0) {
            v3 = sub_145229610(2, __noarg, __noarg);
            if ((uint8_t)sub_140176120(2) != 0 || (uint8_t)v3 == 0) {
                v4 = sub_145229610(3, __noarg, __noarg);
                v5 = (uint8_t)sub_140176120(3) == 0 ? (uint32_t)((uint64_t)(uint8_t)v4 * 3) : 0;
            } else {
                v5 = 2;
            }
        } else {
            v5 = 1;
        }
    } else {
        v5 = 0;
    }
    sub_1422345f0(v5);
    if (*(uint32_u *)&g_146dd5858 == -1) {
        sub_1422345f0(0); return;
    }
    return;
}
