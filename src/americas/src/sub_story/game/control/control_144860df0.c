#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144860df0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/scene/scene_140a7c5b0.h"
#include "americas/src/sub_story/game/control/control_140bb6790.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_144860df0(struct s_144860df0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    struct s_144860df0_32 *v2;
    uint64_t v3, v4;
    uint8_t local_3c8[752];
    uint8_t local_4e[46];

    v1 = a1->f0x4c_32;
    v2 = (struct s_144860df0_32 *)a1->f0xa8_64;
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0;
    } else {
        v3 = sub_1404cdb00(v2, (a2 & 0xffffffffffffff00) | 1);
        v4 = sub_145020220(v2->f0x30_8, v2->f0x9c_32);
    }
    sub_1452b3070(local_3c8);
    *(uint64_u *)&local_3c8[744] = v3;
    *(uint64_u *)&local_3c8[680] = v4;
    sub_140bb6790(&g_14aaec160, v1, 0, local_3c8);
    sub_144de1380(local_4e);
    return;
}
