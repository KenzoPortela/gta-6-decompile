#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c0bae0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9040.h"
#include "americas/src/sub_story/game/streaming/streaming_145cab390.h"
#include "americas/src/sub_story/game/system/system_145eb1c40.h"

__regs_t sub_144c0bae0(uint32_t a1)
{
    uint128_t xmm0;
    struct s_145cab390_0 *v1;

    v1 = (struct s_145cab390_0 *)sub_1409c9040(*(uint64_u *)&g_14ab5cdf8, a1);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    sub_145cab390(v1);
    return __tailcall(sub_145eb1c40(*(uint64_u *)&g_14ab5cdf8, 1));
}
