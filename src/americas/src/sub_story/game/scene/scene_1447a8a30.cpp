#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1447a8a30.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138bd90.h"
#include "americas/src/sub_story/game/scene/scene_1418f0d90.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

uint64_t class_14667a0d0::vf9(struct s_1402529b0_3 *a2)
{
    struct s_1447a8a30_33 *v1;
    uint64_t v2;

    v1 = (struct s_1447a8a30_33 *)sub_14515d910(*(uint32_u *)((*(uint64_u *)(this->f0x10_64 + 8) & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_145105480(a2)));
        v1 = (struct s_1447a8a30_33 *)sub_1418f0d90(v1->f0x94_32, ((void *)(v1->f0x98_64)), ((void *)(*(uint64_u *)v2)));
        if (v1 != NULL) {
            *(uint8_t *)(((char *)((void *)v1)) + 4505) = *(uint8_t *)(((char *)((void *)v1)) + 4505) | 8;
        }
    }
    return (uint64_t)v1;
}
