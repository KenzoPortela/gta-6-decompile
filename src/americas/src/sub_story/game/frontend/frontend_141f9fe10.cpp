#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141f9fe10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/weapons/weapons_1426e8d50.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int32_t class_1462121d0::vf86(struct s_140001440_32 *a2)
{
    uint32_t v1, v5;
    struct s_141f9fe10_32 *v2;
    uint8_t v3;
    uint64_t v4;

    v1 = a2->f0x9c_32;
    v2 = (struct s_141f9fe10_32 *)sub_144f03110(v1);
    if (v2 != NULL) {
        v3 = (v2->f0x11_8 & 2) >> 1;
    } else {
        v3 = 0;
    }
    v4 = sub_144ed25d0(v1);
    if (v3 != 0 || (uint8_t)v4 == 0) {
        v5 = 106;
    } else if ((uint8_t)sub_1450db1b0(v1) != 0) {
        v5 = 1;
    } else {
        v5 = (uint8_t)sub_1426e8d50(this, ((struct s_1426e8d50_1 *)(sub_144fa1860(v1)))) != 0 ? (uint32_t)1 : 107;
    }
    return v5;
}
