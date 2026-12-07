#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e9b690.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/task/ai_14005c400.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/vfx/vfx_14108dca0.h"

uint64_t class_146678080::vf5(struct s_14005c400_0 *a2)
{
    uint128_t xmm1;
    struct s_14005c400_1 *v1;

    v1 = (struct s_14005c400_1 *)this->f0x48_64;
    if (v1 == NULL) {
        return ((uint64_t)(sub_14108dca0(a2, xmm1)));
    }
    return ((uint64_t)(sub_14005c400(a2, v1, ((char *)((void *)this)) + 64)));
}
