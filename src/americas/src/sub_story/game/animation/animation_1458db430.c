#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1458db430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b3860.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf2070.h"
#include "americas/src/sub_story/game/physics/physics_141c75100.h"

void sub_1458db430(struct s_1458db430_0 *a1, uint32_t a2)
{
    if (a1 != NULL) {
        if ((uint8_t)(a1->f0x30_8 - 2) <= 2) {
            sub_1458db450(a1, a2 < 6 ? a2 : 0); return;
        }
    }
    return;
}

__regs_t sub_1458db450(struct s_1458db450_0 *a1, uint32_t a2)
{
    uint128_t xmm0;
    struct s_141bf2070_0 *v1;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = (struct s_141bf2070_0 *)sub_1412b3d10(a1->f0x9c_32);
    } else {
        v1 = (struct s_141bf2070_0 *)((void * (*)(FD_ANYARGS))sub_141c75100)(*(uint64_u *)&g_14ab56e30, a1,   &xmm0);
    }
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    return __tailcall(sub_141bf2070(v1, a2));
}
