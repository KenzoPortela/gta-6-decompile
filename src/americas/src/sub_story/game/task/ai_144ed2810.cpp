#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ed2810.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/task/ai_14005c400.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14108dca0.h"

uint64_t class_146677b00::vf5(struct s_14005c400_0 *a2)
{
    uint128_t xmm1;
    struct s_14005c400_1 *v1;
    int32_t v2;
    struct s_1400715f0_16 *v3;

    v1 = (struct s_14005c400_1 *)this->f0x48_64;
    if (v1 == NULL) {
        v2 = this->f0x18_32;
        v3 = ((struct s_1400715f0_16 *)(*(ptr_u *)(v2 > -1 ? (uint64_t)&g_149fe5f78 : (uint64_t)&g_149fe64f0)));
        if ((*(uint8_t *)(((char *)((void *)v3)) + ((uint32_t)v2 & 0x7fffffff) + 8) & 0x20) != 0) {
            return ((uint64_t)(((struct s_14108dca0_16 * (*)(FD_ANYARGS))sub_14108dca0)(a2, xmm1, 120)));
        }
    } else {
        if (this->f0x61_8 == 0) {
            return ((uint64_t)(sub_14005c400(a2, v1, ((char *)((void *)this)) + 64)));
        }
        v3 = (struct s_1400715f0_16 *)sub_1400715f0(a2, v1, ((char *)((void *)this)) + 64, 0, this->f0x60_8);
    }
    return (uint64_t)v3;
}
