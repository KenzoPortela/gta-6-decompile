#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144107670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_14032f930.h"

uint64_t sub_144107670(struct s_144107670_0 *a1)
{
    uint32_t v1;
    uint16_t v2;
    struct s_144107670_32 *v3;
    uint64_t v4;
    void *v5;

    v1 = a1->f0x9c_32;
    v2 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 29) << 1));
    if (v2 != 0xffff) {
        v3 = *(ptr_u *)&g_14abbe000;
        v4 = v3->f0x1d0_64;
        if (v4 != 0) {
            v5 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 232);
            return VCALL(v5, 2)(v5, v1, v4 + v2 * v3->f0x1d8_64);
        }
    }
    return v2;
}
