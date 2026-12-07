#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14599fa90.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/network/network_1412e02e0.h"
#include "americas/src/sub_story/game/animation/animation_141345790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413457d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14170c170.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"

int32_t sub_14599fa90(void *a1, struct s_14599fa90_1 *a2)
{
    void *v1;

    if (a2->f0x0_64 == 0 || a2->f0x8_64 == 0) {
        if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0) {
            return 0xffffffff;
        }
    }
    v1 = a1 + 88;
    sub_141345790(v1, a2);
    return sub_14599faf0(v1, a2);
}

int32_t sub_14599faf0(struct s_14599faf0_0 *a1, struct s_1413457d0_1 *a2)
{
    struct s_14170c1c0_1 *v1;

    v1 = (struct s_14170c1c0_1 *)sub_1413457d0(a1, a2);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    return sub_14170c1c0(*(uint64_u *)(a1->f0x0_64 + 8), v1);
}
