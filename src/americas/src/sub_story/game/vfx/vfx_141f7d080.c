#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b4260.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b42f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1413b4310.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

__regs_t sub_141f7d080(struct s_141f7d080_0 *a1)
{
    uint128_t v1;
    struct s_141f7d080_32 *v2;

    ((void (*)(FD_ANYARGS))sub_1413b4310)(a1, 9,   &v1);
    v2 = (struct s_141f7d080_32 *)a1->f0x28_64;
    if (v2 != NULL) {
        v2 = (struct s_141f7d080_32 *)sub_144ef6280(v2->f0x9c_32);
        if (v2 != NULL) {
            return __tailcall(sub_1413b42f0(v2, a1->f0x0_32, 9));
        }
    }
    return __regs(  (uint64_t)v2,   v1);
}
