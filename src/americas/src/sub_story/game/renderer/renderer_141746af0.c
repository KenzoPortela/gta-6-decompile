#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141746af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/network/network_141a61c00.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"

__regs_t sub_141746af0(struct s_141746af0_0 *a1, uint128_t a2)
{
    struct s_141746af0_32 *v1;
    uint128_t v2;

    v1 = (struct s_141746af0_32 *)sub_145049640(a1->f0x9c_32);
    if ((!(as_f32((uint32_t)a2) > 0.0f) | (v1 != NULL)) == 0) {
        v1 = (struct s_141746af0_32 *)((void * (*)(FD_ANYARGS))sub_141a61c00)(*(uint64_u *)&g_14ab56e30, a1,   &v2);
    } else {
        v2 = 0;
    }
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   v2);
    }
    return __tailcall(sub_141746b60(v1->f0x20_64, a2));
}

void sub_141746b60(struct s_141746b60_0 *a1, float a2)
{
    a1->f0x130_32 = as_u32(a2);
    return;
}
