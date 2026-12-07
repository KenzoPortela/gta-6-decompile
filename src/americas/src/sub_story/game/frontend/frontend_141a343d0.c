#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141a343d0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/script/script_141a34420.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

__regs_t sub_141a343d0(uint32_t a1)
{
    uint128_t xmm0;
    void *v1;
    struct s_140437e10_0 *v2;

    v1 = (void *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_140437e10_0 *)sub_141a34420(a1);
        if (v2 != NULL) {
            sub_140437e10(v2, 0xec0bc266, 0);
            return __tailcall(sub_140437dc0(v1 + 8144));
        }
        v1 = (void *)v2;
    }
    return __regs(  (uint64_t)v1,   xmm0);
}
