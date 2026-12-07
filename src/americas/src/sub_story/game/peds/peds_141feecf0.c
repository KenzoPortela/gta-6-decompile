#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141feecf0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"

int8_t sub_141feecf0(uint32_t a1, uint32_t a2)
{
    struct s_141feecf0_32 *v1;
    uint32_t v2, v4;
    struct s_141feecf0_33 *v3;
    uint64_t v5, v6;
    uint8_t v7;
    uint32_t local_1c;

    if ((uint8_t)sub_1453d8230(a1) == 0) {
        return 0;
    }
    v1 = (struct s_141feecf0_32 *)sub_144db7b80(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x54c_32;
    if (v2 != 0) {
        v3 = (struct s_141feecf0_33 *)sub_144f68b80(a2);
        if (v3 != NULL) {
            sub_140019da0(v3->f0xcc00_32, &local_1c);
            v4 = *(uint32_u *)(sub_140081740(v3, local_1c) + 456);
            v5 = sub_144fd53c0();
            v6 = sub_144dc06d0(v4, (uint32_t)v5);
            v7 = 1;
            if ((((uint32_t)v6 < 0x240c8400) & ((int32_t)v6 < (int32_t)((uint32_t)v5 - v2))) != 0) {
                return v7;
            }
        }
    }
    return 0;
}
