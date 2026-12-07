#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144be2430.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1424d46d0.h"
#include "americas/src/sub_story/game/peds/peds_142d9e200.h"
#include "americas/src/sub_story/game/peds/peds_142d9e220.h"

__regs_t sub_144be2430(struct s_1424d7fb0_0 *a1, int32_t a2)
{
    uint128_t xmm0;
    struct s_142d9e200_0 *rax;

    if (a1 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = (struct s_142d9e200_0 *)((void * (*)(FD_ANYARGS))sub_1424d7fb0)(a1,   &xmm0);
    if (__builtin_expect(!!(rax != NULL), 1)) {
        if (a2 < 1) {
            return __tailcall(sub_142d9e220(rax));
        }
        return __tailcall(sub_142d9e200(rax, (uint32_t)(a2 * 1000)));
    }
    return __regs(  (uint64_t)rax,   xmm0);
}
