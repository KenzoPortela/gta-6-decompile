#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144a9bd80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141363800.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/renderer/renderer_14552acc0.h"

void sub_144a9bd80(struct s_144a9bd80_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144a9bd80_32 *v3;
    struct s_14552acc0_0 *v4;
    struct s_141363800_0 *v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144a9bd80_32 *)sub_140d35050(local_18);
    if (v3 != NULL) {
        v4 = (struct s_14552acc0_0 *)sub_14515d910(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_141363800_0 *)sub_14552acc0(v4, *(uint32_u *)(g_1466cea50 + ((uint64_t)a2 << 2)));
            if (v5 != NULL) {
                sub_141363800(v5); return;
            }
        }
    }
    return;
}
