#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14374f0a0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"

__regs_t sub_14374f0a0(struct s_14374f0a0_0 *a1)
{
    uint64_t rax;
    float v1;

    v1 = a1->f0x440_f32;
    if (v1 != 1.0f) {
        a1->f0x440_32 = 0x3f800000;
        return __tailcall(sub_1450b6bd0(a1));
    }
    return __regs(  rax,   (uint128_t)as_u32(v1));
}
