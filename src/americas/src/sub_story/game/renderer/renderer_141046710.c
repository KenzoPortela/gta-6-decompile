#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141046710.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/audio/audio_141046140.h"
#include "americas/src/sub_story/game/renderer/renderer_1410467b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14521f310.h"
#include "americas/src/sub_story/game/animation/animation_14521f360.h"

uint64_t sub_141046710(struct s_141046710_0 *a1, struct s_14521f360_0 *a2, float a3, float a4)
{
    uint128_t v1, v2, v3, v4;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_1410467b0(a1, &local_48);
    v1 = *(uint128_t *)((void *)a1 + 3088);
    v2 = local_48;
    v3 = v_fadd32x4(v1, v1);
    v4 = v_shuffle32x4(v3, v3, 1, 1, 3, 3);
    local_68 = *(uint128_t *)a1->f0xc30_64;
    local_58 = v2;
    return sub_14521f310(a2, &local_58, &local_68, insert128(v4, as_u32(as_f32((uint32_t)v4) + a3), 0, 32), as_f32((uint32_t)v3) + a4, 0);
}
