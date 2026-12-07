#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144c202b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6c470.h"
#include "americas/src/sub_story/game/scene/scene_14308fe50.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

__regs_t sub_144c202b0(struct s_144c202b0_0 *a1)
{
    uint128_t xmm0;
    struct s_140a6c470_0 *v1;
    uint64_t v2;
    uint8_t local_10[16];

    v1 = (struct s_140a6c470_0 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(ptr_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != NULL) {
        v1 = (struct s_140a6c470_0 *)((void * (*)(FD_ANYARGS))sub_14526e340)(local_10,   &xmm0);
        if (v1 != NULL) {
            v1 = (struct s_140a6c470_0 *)sub_140a6c470(v1);
            if (v1 != NULL) {
                return __tailcall(sub_14308fe50(v1));
            }
        }
    }
    return __regs(  (uint64_t)v1,   xmm0);
}
