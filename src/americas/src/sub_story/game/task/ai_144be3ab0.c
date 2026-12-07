#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be3ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141746af0.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"

__regs_t sub_144be3ab0(struct s_144be3ab0_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint128_t xmm0;
    uint64_t rax;
    float v1;
    uint128_t local_38;
    uint128_t local_28;

    if (a1 != NULL) {
        v1 = as_f32(a6);
        if (!(v1 >= 0.0f)) {
            xmm0 = 0;
        } else {
            if (1.0f >= v1) {
                local_28 = *(uint128_t *)a5;
                local_38 = *(uint128_t *)a4;
                sub_142b839a0(a1, a2, a3, &local_38, &local_28);
                sub_141746af0(a1, v1);
                return __tailcall(sub_142b83a60(a1->f0x9c_32, v1 > 0.0f));
            }
            xmm0 = 0x3f800000;
        }
    }
    return __regs(  rax,   xmm0);
}
