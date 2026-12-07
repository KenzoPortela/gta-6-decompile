#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143c8bb30.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/audio/audio_140a2c890.h"
#include "americas/src/sub_story/game/vfx/vfx_141364630.h"
#include "americas/src/sub_story/game/scene/scene_14537e3a0.h"

__regs_t sub_143c8bb30(struct s_14537e3a0_0 *a1, void *a2, uint64_t a3)
{
    struct s_143c8bb30_32 *v1;
    uint128_t v2;

    v1 = (struct s_143c8bb30_32 *)((void * (*)(FD_ANYARGS))sub_1406d37f0)(a1, a3,   &v2);
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
        return __regs(  (uint64_t)v1,   v2);
    }
    return __tailcall(sub_140019da0(v1->f0x23c_32, a2));
}
