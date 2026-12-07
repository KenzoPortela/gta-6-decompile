#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1447a7530.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/audio/audio_14161cde0.h"
#include "americas/src/sub_story/game/scene/scene_1418f0d90.h"
#include "americas/src/sub_story/game/vfx/vfx_141f817b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424f7890.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

__regs_t class_14667a060::vf9(struct s_1402529b0_3 *a2)
{
    uint128_t xmm0;
    struct s_1447a7530_33 *v1;
    uint64_t v2;

    v1 = (struct s_1447a7530_33 *)sub_14515d910(*(uint32_u *)((*(uint64_u *)(this->f0x10_64 + 8) & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_145105480(a2)));
        v1 = (struct s_1447a7530_33 *)sub_1418f0d90(v1->f0x94_32, ((void *)(v1->f0x98_64)), ((void *)(*(uint64_u *)v2)));
        if (v1 != NULL) {
            *(uint8_t *)(((char *)((void *)v1)) + 4498) = *(uint8_t *)(((char *)((void *)v1)) + 4498) & 0xbf;
            sub_141f817b0(((struct s_14002cd70_0 *)(v1)), 0.0f);
            *(uint32_u *)(((char *)((void *)v1)) + 4848) = 0;
            *(uint32_u *)(((char *)((void *)v1)) + 4860) = 0x3f000000;
            return __tailcall(sub_1424f7890(((struct s_14001a900_33 *)(*(uint64_u *)(((char *)((void *)v1)) + 4488))), 1.0f));
        }
    }
    return __regs(  (uint64_t)v1,   xmm0);
}
