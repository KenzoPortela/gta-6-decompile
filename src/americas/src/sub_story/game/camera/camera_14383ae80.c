#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14383ae80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1420b20e0.h"
#include "americas/src/sub_story/game/camera/camera_14383aef0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"

int8_t sub_14383ae80(struct s_14383ae80_0 *a1, struct s_14383ae80_1 *a2)
{
    uint64_t v1, v2, v3;
    uint8_t v4;

    v1 = *(uint64_u *)(*(uint64_u *)a1->f0x0_64 + 8);
    v2 = sub_1420b20e0(v1, a2->f0x10_64);
    if ((uint32_t)v2 != -1) {
        if (sub_1451eddb0(v1, (uint32_t)v2) != 0) {
            v3 = sub_14383aef0(*(uint32_u *)(a1->f0x10_64 + 156), (uint32_t)v2, *(uint64_u *)a1->f0x18_64, 1);
            v4 = v3 != 0;
            *(uint8_t *)a1->f0x8_64 = v4;
            return v4;
        }
    }
    return 0;
}
