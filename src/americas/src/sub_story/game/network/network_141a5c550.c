#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a5c550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/camera/camera_14264a9b0.h"
#include "americas/src/sub_story/game/scene/scene_14277ceb0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/system/system_145227370.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

void sub_141a5c550(struct s_141a5c550_0 *a1)
{
    uint32_t v1;
    struct s_141a5c550_33 *v2;
    uint64_t v3, v5;
    void *v4;
    struct s_140264ac0_0 *v6;
    uint8_t local_19;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_145227370(v1) == 0) {
        v2 = (struct s_141a5c550_33 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a1, 0x2004b, 0, 1, 5);
        if (v2 != NULL) {
            v3 = v2->f0x70_64;
            v4 = (void *)(((uint64_t)v2 + 31) & 0xfffffffffffffff0);
            if (v3 != 0) {
                ((fn_t)v3)(v4);
            }
            if (v4 != NULL) {
                *(ptr_u *)(v4 + 8) = a1;
            }
            v2->f0x60_64 = (uint64_t)sub_14264a9b0;
            v2->f0x68_64 = (uint64_t)sub_1408d04c0;
            v2->f0x70_64 = (uint64_t)sub_140004380;
        }
    } else {
        v5 = sub_1451cada0(v1) + 5680;
        *(uint8_t *)v5 = *(uint8_t *)v5 | 8;
    }
    v6 = (struct s_140264ac0_0 *)sub_1452c44c0(a1);
    if (v6 != NULL) {
        local_19 = 1;
        sub_140264ac0(v6, 0xf12445b3, &local_19, 0x8000);
    }
    sub_14277d3f0(a1, 0x9b14a64c); return;
}
