#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459fc7d0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/audio/audio_141cc17b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t sub_1459fc7d0(struct class_14666e300 *a1)
{
    uint32_t v1;
    struct s_1459fc7d0_33 *v2;
    uint64_t v3;

    if (sub_141cc1a20(a1) == 0) {
        v1 = 1;
    } else {
        v2 = (struct s_1459fc7d0_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 == NULL || (v2->f0x10_8 & 0x20) == 0 || v2->f0x898_64 == 0) {
            v3 = 10;
        } else {
            v3 = ((uint64_t)((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14501bf10)(v2, 10)   ^ 1) << 1) + 2;
        }
        sub_14546c910(a1, v3);
        v1 = 0;
    }
    return v1;
}
