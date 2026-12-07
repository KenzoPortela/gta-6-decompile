#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1405110a0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"

void sub_1405110a0(struct s_1405110a0_0 *a1, uint64_t a2)
{
    struct s_1405110a0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1405110a0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 39) {
        v1 = *(ptr_u *)(a1->f0x8_64 + 304);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = *(ptr_u *)&g_14a024608;
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}
