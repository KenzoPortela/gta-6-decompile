#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14404b620.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_14404b540.h"

float class_14659d9a0::vf3(struct s_14003aff0_32 *a2, struct s_1401506a0_32 *a3)
{
    uint32_t v1;

    v1 = a2->f0x20_32;
    this->f0x8_32 = v1;
    a3->f0x99_8 = a3->f0x99_8 | 0x10;
    return as_f32(v1);
}
