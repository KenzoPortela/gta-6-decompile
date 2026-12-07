#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145819890.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/peds/peds_141a7a360.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"

void sub_145819890(struct s_145819890_0 *a1, uint64_t a2)
{
    sub_1458198b0(a1->f0x4_32, a1->f0x8_64, a2); return;
}

void sub_1458198b0(int32_t a1, struct s_1458198b0_1 *a2, uint64_t a3)
{
    struct s_1458198b0_32 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1458198b0_33 *v3;
    uint32_t v4;

    if (a1 >= 202) {
        v1 = (struct s_1458198b0_32 *)a2->f0x648_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = *(ptr_u *)&g_1499ab2d8;
                v4 = (a3 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}
