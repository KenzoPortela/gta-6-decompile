#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143ba6640.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"

__regs_t sub_143ba6640(void *a1)
{
    uint128_t xmm0;
    struct s_14057cff0_0 *rax;

    if (*(uint64_u *)a1 == 0) {
        rax = (struct s_14057cff0_0 *)((void * (*)(FD_ANYARGS))sub_14057e080)(  &xmm0);
        *(ptr_u *)a1 = rax;
        if (rax != NULL) {
            return __tailcall(sub_14057cff0(rax));
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}
