#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144a9bef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/renderer/renderer_144a9bd80.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/renderer/renderer_14552acc0.h"

void sub_144a9bef0(struct s_144a9bef0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_144a9bef0_32 *v3;
    struct s_14552acc0_0 *v4;
    struct s_144a9bef0_33 *v5;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144a9bef0_32 *)sub_140d35050(local_20);
    if (v3 != NULL) {
        v4 = (struct s_14552acc0_0 *)sub_14515d910(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_144a9bef0_33 *)sub_14552acc0(v4, *(uint32_u *)(g_1466cea50 + ((uint64_t)a2 << 2)));
            if (v5 != NULL) {
                v5->f0xbdc_8 = a3;
            }
        }
    }
    return;
}
