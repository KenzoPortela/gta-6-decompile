#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140ec8750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

int8_t sub_140ec8750(struct s_140ec8750_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10;
    uint64_t v8, v9;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    if ((uint8_t)sub_144e23920(v2) != 0) {
        v3 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
        v4 = (uint32_t)sub_1404cb600(v3);
        v5 = v1 - v4;
        if (v4 != 0) {
            return v5 > a2;
        }
    }
    v6 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    if ((uint8_t)sub_144e71090(v6) != 0) {
        v7 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
        v8 = sub_144f3aef0(v7);
        if (v8 != 0) {
            v9 = sub_14068e100(v8 + 1232, 33);
            return v1 - (uint32_t)v9 > a2;
        }
    }
    v10 = a1->f0xd0_32;
    if (v10 != 0) {
        v9 = v10;
        return v1 - (uint32_t)v9 > a2;
    }
    return 0;
}
