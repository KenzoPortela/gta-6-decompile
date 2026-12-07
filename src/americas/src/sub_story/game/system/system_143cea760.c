#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cea760.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_1417ca540.h"
#include "americas/src/sub_story/game/scene/scene_142c16750.h"

__regs_t sub_143cea760(uint64_t a1)
{
    struct s_1417ca600_16 *v1;
    uint128_t v2;

    v1 = (struct s_1417ca600_16 *)((struct s_1417ca600_16 * (*)(FD_ANYARGS))sub_1417ca600)(a1,   &v2);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   v2);
    }
    return __tailcall(sub_142c17ef0(v1, 255));
}
