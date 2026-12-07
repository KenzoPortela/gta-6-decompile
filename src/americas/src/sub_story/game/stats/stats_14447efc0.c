#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14447efc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/scene/scene_14296c5a0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

__regs_t sub_14447efc0(struct s_14447efc0_0 *a1, uint128_t a2)
{
    uint128_t xmm0;
    struct s_14447efc0_32 *v1;
    uint64_t v2;
    uint8_t local_28[16];

    v1 = (struct s_14447efc0_32 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(ptr_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != NULL) {
        v1 = (struct s_14447efc0_32 *)((void * (*)(FD_ANYARGS))sub_14526e340)(local_28,   &xmm0);
        if (v1 != NULL) {
            v1 = (struct s_14447efc0_32 *)sub_14100fa50(v1->f0x9c_32);
            if (v1 != NULL) {
                return __tailcall(sub_14296eff0(v1, a2));
            }
        }
    }
    return __regs(  (uint64_t)v1,   xmm0);
}
