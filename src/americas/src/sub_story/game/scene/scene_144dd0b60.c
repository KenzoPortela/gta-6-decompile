#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144dd0b60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a78870.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"

int8_t sub_144dd0b60(void *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    if (*(uint8_t *)&g_14a17f9d0 != 1) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14a17e41c;
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint64_t)v1 << 5;
    v3 = 0;
    do {
        if (*(uint8_t *)(g_14a17e438 + v3) != 1) goto continue_b3;
        v4 = sub_144dd0bd0(*(uint32_u *)(g_14a17e430 + v3));
        if (v4 == (uint64_t)a1) {
            return 1;
        }
    continue_b3:
        v3 = v3 + 32;
    } while (v2 != v3);
    return 0;
}
