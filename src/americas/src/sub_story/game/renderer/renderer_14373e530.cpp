#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373e530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_143611700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

uint64_t class_146476fb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373e530_32 *v1;
    struct s_14373e530_33 *v2;
    uint64_t v3;
    uint128_t local_18;

    v1 = (struct s_14373e530_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14373e530_33 *)sub_144f01400(v1->f0x9c_32);
        if (v2 != NULL) {
            local_18 = *(uint128_u *)(((char *)((void *)this)) + 20);
            v3 = sub_144fdf380(*(uint32_u *)(v2->f0x68_64 + 156), ((struct s_14007c4d0_32 *)(&local_18)));
            return v3;
        }
    }
    return 0;
}
