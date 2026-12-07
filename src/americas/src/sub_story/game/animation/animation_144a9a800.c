#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144a9a800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140137a60.h"
#include "americas/src/sub_story/game/network/network_142f5ab90.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144a9a800(struct s_144a9a800_0 *a1)
{
    uint64_t v1, v2;
    struct s_144a9a800_32 *v3;
    struct s_144a9a800_33 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144a9a800_32 *)sub_14526e340(local_18);
        if (v3 != NULL) {
            sub_142f61550(v3);
            v4 = (struct s_144a9a800_33 *)sub_144ef6280(v3->f0x9c_32);
            if (v4 != NULL) {
                v4->f0x4c_8 = v4->f0x4c_8 & 0xfb;
            }
        }
    }
    return;
}
