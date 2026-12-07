#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144be12a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_142965d10.h"

__regs_t sub_144be12a0(struct s_142965d10_0 *a1, uint128_t a2)
{
    uint64_t rax;
    uint128_t xmm0;

    if (a1 != NULL) {
        if (as_f32((uint32_t)a2) >= -1.0f) {
            if (__builtin_expect(!!(50.0f >= as_f32((uint32_t)a2)), 0)) {
                return __tailcall(sub_142965d10(a1, a2));
            }
            xmm0 = 0x42480000;
        }
    }
    return __regs(  rax,   xmm0);
}
