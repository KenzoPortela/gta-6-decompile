#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c03d00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/script/script_142aa4240.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"

__regs_t sub_144c03d00(uint32_t a1, uint32_t a2)
{
    struct s_142aa4240_0 *v1;
    uint128_t v2;
    uint32_t local_c;

    local_c = a1;
    v1 = (struct s_142aa4240_0 *)((void * (*)(FD_ANYARGS))sub_142aa6c00)(*(uint64_u *)&g_14ab739c0, &local_c,   &v2);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   v2);
    }
    return __tailcall(sub_142aa4240(v1, a2));
}
