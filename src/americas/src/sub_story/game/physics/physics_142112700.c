#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142112700.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/stats/stats_140468ae0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/scene/scene_1406edf20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145250ed0.h"
#include "americas/src/sub_story/game/vfx/vfx_145386ce0.h"
#include "americas/src/sub_story/game/peds/peds_145476f20.h"
#include "americas/src/sub_story/game/peds/peds_1454770a0.h"

void sub_142112700(struct s_140468ae0_0 *a1, struct s_142112700_1 *a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v7;
    void *v5, *v6;
    uint8_t local_48[16];
    uint8_t local_38[32];

    if (*(uint8_t *)sub_145386ce0(*(uint64_u *)&g_149e483b0, a1, a2) != 1) {
        return;
    }
    a2->f0xc_32 = *(uint32_u *)(sub_140468ae0(a1, 0x7570e9f7) + 4);
    v1 = *(uint32_u *)sub_145250ed0(*(uint64_u *)&g_149e483b8, a1, a2);
    sub_1406edf20(a2, v1, 0);
    *(ptr_u *)&local_48[8] = local_38;
    *(uint64_u *)local_48 = 1;
    *(uint64_u *)&local_38[24] = 0x1000000f435ac59;
    v2 = a2->f0x3c_32;
    if (v2 != a2->f0x38_32) {
        v3 = v2;
    } else {
        v4 = v2 >> 1;
        ((void (*)(FD_ANYARGS))sub_1454770a0)((void *)a2 + 56, (v2 > 1 ? v4 : 1) + v2, (uint8_t)v4);
        v3 = a2->f0x3c_32;
    }
    v5 = (void *)a2->f0x40_64;
    a2->f0x3c_32 = v3 + 1;
    if (v5 != NULL) {
        v6 = v5 + (uint64_t)(uint32_t)v3 * 48;
        *(ptr_u *)(v6 + 8) = v6 + 16;
        *(uint64_u *)v6 = 1;
        sub_145476f20(v6, local_48);
        *(uint64_u *)(v6 + 40) = *(uint64_u *)&local_38[24];
    }
    v7 = *(uint64_u *)&local_48[8];
    *(uint32_u *)&local_48[4] = 0;
    if (((v7 == 0) | ((uint64_t)local_38 == v7)) == 0) {
        sub_144d9c130(v7);
    }
    return;
}
