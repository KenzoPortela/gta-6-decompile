#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb23b0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/animation/animation_142bb2360.h"
#include "americas/src/sub_story/game/task/ai_144839a70.h"

void class_14633d4f0::vf1(struct s_1400716e0_0 *a2)
{
    uint64_t v1;
    uint128_t local_18;

    v1 = ((uint64_t)this->f0x8_32 << 32) | this->f0xc_32;
    local_18 = *(uint128_t *)(((char *)((void *)this)) + 16);
    sub_144839a70(a2, v1, &local_18, 2);
    return;
}
