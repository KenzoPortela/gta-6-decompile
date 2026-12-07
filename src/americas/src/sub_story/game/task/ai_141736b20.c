#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141736b20.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/system/system_144e3eb00.h"

struct s_141736b20_0 *sub_141736b20(struct s_141736b20_0 *a1, uint32_t a2)
{
    uint128_t v1;

    if (a2 == -1) {
        v1 = *(uint128_u *)&g_147676570;
        a1->f0x10_64 = *(uint64_u *)&g_147676580;
        *(uint128_u *)a1 = v1;
        return a1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_144e3eb00)((uint64_t)a2 * 56 + *(uint64_u *)&g_1476765e8, a1);
}
