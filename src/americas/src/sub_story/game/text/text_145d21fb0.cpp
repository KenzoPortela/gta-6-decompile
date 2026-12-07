#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145d21fb0.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/peds/peds_14130c350.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"
#include "americas/src/sub_story/game/animation/animation_145935690.h"

struct class_1463999d0 *class_1463999d0::ctor_2(uint32_t a2, uint64_t a3, struct class_146399040 *a4, uint64_t a5)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a5;
    ((struct class_1463998b0 *)((struct class_1463998b0 *)this))->ctor(a2, a3, ((struct class_146398d60 *)(a4)), ((uint64_t)(&local_18)));
    this->vt = ((struct class_1463999d0_vtbl *)((void *)&g_1463999d0));
    return this;
}
