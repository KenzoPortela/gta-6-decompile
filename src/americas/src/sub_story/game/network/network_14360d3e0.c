#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14360d3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"

__regs_t class_1464797b0__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    uint128_t xmm0;
    struct s_14360d3e0_32 *v1;
    struct s_142e828b0_0 *v2;

    v1 = (struct s_14360d3e0_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v1 = (struct s_14360d3e0_32 *)sub_144edb7b0(v1->f0x9c_32);
        if (v1 != NULL) {
            v2 = *(ptr_u *)((void *)v1 + 6280);
            if (v2 != NULL) {
                return __tailcall(sub_142e828b0(v2));
            }
        }
    }
    return __regs(  (uint64_t)v1,   xmm0);
}
