#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14594ee50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438b20.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b3860.h"
#include "americas/src/sub_story/game/physics/physics_141c75100.h"

__regs_t sub_14594ee50(struct s_14594ee50_0 *a1, uint32_t a2, uint8_t a3)
{
    uint128_t xmm0;
    struct s_14050a060_0 *rax;

    if (a1 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    if (a2 == -1) {
        rax = (struct s_14050a060_0 *)sub_1412b3d10(a1->f0x9c_32);
    } else {
        rax = (struct s_14050a060_0 *)((void * (*)(FD_ANYARGS))sub_141c75100)(*(uint64_u *)&g_14ab56e30, a1,   &xmm0);
    }
    if (rax != NULL) {
        return __tailcall(sub_14050a060(rax, a2, a3));
    }
    return __regs(  (uint64_t)rax,   xmm0);
}
