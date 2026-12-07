#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143f42fc0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98ad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"

void sub_143f42fc0(struct s_143f42fc0_0 *a1, uint64_t a2)
{
    struct s_143f42fc0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_143f42fc0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 155) {
        v1 = *(ptr_u *)(a1->f0x8_64 + 1232);
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = *(ptr_u *)&g_1499ab1b0;
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}
