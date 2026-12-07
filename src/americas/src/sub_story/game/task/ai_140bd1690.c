#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140bd1690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/task/ai_140bd1720.h"
#include "americas/src/sub_story/game/camera/camera_1438c2a40.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

int8_t sub_140bd1690(struct class_146517f10 *a1, struct s_140bd1690_1 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint8_t v4, v6;
    void *v5;

    v1 = sub_144f3aef0(a2->f0x9c_32);
    if (v1 != 0) {
        v2 = *(uint32_u *)&g_14abbef40;
        v3 = sub_1450e52e0(v1 + 16, 141);
        if (v2 - (uint32_t)v3 < *(uint32_u *)&g_149e38d64) {
            return 0;
        }
    }
    if ((uint8_t)sub_140bd1720(a2) == 0) {
        return 0;
    }
    v4 = a1->f0x557_8;
    if ((v4 & 8) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1438cb820(a1->f0x308_32, v4) == 0) {
        return 0;
    }
    v5 = (void *)a1->f0x2e0_64;
    v6 = 1;
    if (((v5 != NULL) & (v5 != a2)) == 0) {
        return 0;
    }
    return v6;
}
