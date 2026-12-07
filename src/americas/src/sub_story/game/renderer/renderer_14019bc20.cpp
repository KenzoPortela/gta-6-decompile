#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14019bc20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_14505a1d0.h"
#include "americas/src/sub_story/game/peds/peds_14505a200.h"
#include "americas/src/sub_story/game/peds/peds_1453f15c0.h"

float class_1463cc780::vf1()
{
    float v1;
    uint128_t v2;
    struct s_14019bc20_32 *v3;

    v1 = this->f0x44_f32;
    this->f0x40_f32 = v1;
    if (!(0.0f >= v1)) {
        v2 = (uint128_t)as_u32(v1);
    } else {
        v3 = (struct s_14019bc20_32 *)this->f0x8_64;
        v2 = sub_14019bc70(((struct s_140001440_32 *)(sub_144eb3750(v3->f0x9c_32))), v3);
        this->f0x40_32 = v2;
    }
    return as_f32((uint32_t)v2);
}

float sub_14019bc70(struct s_14505a210_0 *a1, struct s_14019bc70_1 *a2)
{
    uint128_t v1;
    uint64_t v2;

    v1 = sub_14505a210(a1, a2);
    v2 = sub_14505a1d0(a2->f0x9c_32);
    return sub_1453f15c0(((struct s_140303700_1 *)(v2 != 0 ? v2 + 192 : (uint64_t)&g_14a1e8634)), v1);
}
