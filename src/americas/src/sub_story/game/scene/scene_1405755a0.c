#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1405755a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140575510.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/scene/scene_14528e9b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"

int32_t sub_1405755a0(uint64_t a1)
{
    uint64_t rsi;
    void *v1;
    uint32_t v2, v3, v5;
    struct s_1405755a0_32 *v4;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if ((uint8_t)sub_140575510(v1) != 0) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_14528e9b0(a1, 1, 1) == 0) {
        return 0;
    }
    if (*(uint8_t *)(v1 + 250) == 8) {
        return v2;
    }
    v3 = *(uint32_u *)(v1 + 156);
    v4 = (struct s_1405755a0_32 *)sub_144eb3750(v3);
    if (v4 == NULL) {
        v4 = (struct s_1405755a0_32 *)sub_14528e820(v3);
        if (v4 == NULL) {
            return v2;
        }
    }
    v5 = v4->f0x9c_32;
    if ((uint8_t)sub_140b2f3a0(v5) != 0) {
        return sub_145430e70(v5, 42);
    }
    return v2;
}
