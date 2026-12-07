#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14213ffe0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/physics/physics_14092c480.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int32_t sub_14213ffe0(struct s_14213ffe0_0 *a1, struct s_14213ffe0_1 *a2)
{
    uint64_t rdi;
    void *v1, *v6;
    struct s_14213ffe0_32 *v2;
    uint32_t v3, v4;
    uint64_t v5;

    v1 = (void *)a2->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140352aa0(v1, a1) == 0 || !(((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (struct s_14213ffe0_32 *)sub_1450bb780(a1->f0x9c_32);
    if (v2 == NULL || (v2->f0x208_8 & 0x40) == 0) {
        return 0;
    }
    v3 = (rdi & 0xffffffffffffff00) | 1;
    if (a2->f0x26_8 != 1) {
        return v3;
    }
    sub_140004b40(&g_14a958318);
    v4 = *(uint32_u *)&g_14a95834c;
    if (v4 != *(uint32_u *)&g_14a958348) {
        v5 = v4;
    } else {
        sub_140fdaec0(&g_14a958348, (v4 > 1 ? v4 >> 1 : 1) + v4);
        v5 = *(uint32_u *)&g_14a95834c;
    }
    v6 = *(ptr_u *)&g_14a958350;
    *(uint32_u *)&g_14a95834c = v5 + 1;
    *(ptr_u *)(v6 + ((uint64_t)(uint32_t)v5 << 3)) = a1;
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14a958318, __noarg);
    return v3;
}
