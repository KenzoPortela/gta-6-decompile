#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d296f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1406b1ad0.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"

__regs_t sub_145d296f0(struct s_141667d80_0 *a1)
{
    uint128_t xmm0;
    struct s_1406b1b10_0 *v1;

    v1 = (struct s_1406b1b10_0 *)sub_141667d80(a1);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    return __tailcall(sub_1406b1b10(v1));
}
