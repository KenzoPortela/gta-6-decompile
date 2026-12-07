#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145daab90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/animation/animation_1416ff9f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_145daab90(struct s_145daab90_0 *a1, void *a2)
{
    uint64_t v1, v2;
    struct s_145daab90_32 *v3;
    struct s_1416ff9f0_0 *v4;
    uint8_t local_28[16];
    uint128_t local_18;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_145daab90_32 *)sub_1407ba630(local_28);
        if (v3 != NULL) {
            v4 = (struct s_1416ff9f0_0 *)sub_1450bb780(v3->f0x9c_32);
            if (v4 != NULL) {
                local_18 = *(uint128_t *)a2;
                sub_1416ff9f0(v4, &local_18);
            }
        }
    }
    return;
}
