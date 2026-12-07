#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b687f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/system/system_1452274a0.h"

__regs_t sub_140b687f0(struct s_140b687f0_0 *a1, struct s_140b687f0_1 *a2)
{
    uint64_t rsi;
    uint128_t xmm0;
    struct s_140b687f0_32 *v1;
    struct s_140b687f0_33 *v2;
    uint32_t v3;
    struct s_140b687f0_34 *v4;
    void *v5;
    uint64_t v6;
    uint64_t local_8;

    local_8 = rsi;
    v1 = (struct s_140b687f0_32 *)sub_144fdf400(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_140b687f0_33 *)v1->f0xd40_64;
        v3 = a1->f0x10_32;
        v4 = (struct s_140b687f0_34 *)sub_1452274a0(v2->f0x18_64, v2->f0x20_16, v3);
        if (__builtin_expect(!!((int32_t)v4->f0x18_32 >= 2), 1)) {
            v5 = (void *)a1->f0x0_64;
            v6 = ((uint32_t)v4->f0x1c_8 ^ 1) << 5;
            __indirect_jump(*(uint64_u *)(v5 + v6 + 456),   v6,   a1,   v5,   v3);
        }
    }
    return __regs(  0,   xmm0);
}
