#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e72760.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"

__regs_t sub_145e72760(void)
{
    uint128_t xmm0;
    struct s_140222100_0 *rax;
    struct s_1404a7ee0_0 *v1;
    uint128_t local_18;

    if (*(uint64_u *)&g_149e52278 == 0) {
        rax = (struct s_140222100_0 *)((void * (*)(FD_ANYARGS))sub_140221da0)(  &xmm0);
        *(ptr_u *)&g_149e52278 = rax;
        if (rax != NULL) {
            sub_140222100(rax, 0, 20.0f, 500, 500);
            v1 = *(ptr_u *)&g_149e52278;
            local_18 = 0;
            sub_1451c5ee0(v1, &local_18);
            return __tailcall(sub_1404a7ee0(v1));
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}
