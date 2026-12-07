#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449e13f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_1449e13f0(struct s_1449e13f0_0 *a1)
{
    return (*(uint32_u *)&g_14abbef40 - a1->f0x2ac_32 > 5000) | (a1->f0xd8_f32 > *(float_u *)(g_146183538 + ((uint64_t)(a1->f0x2b4_32 == 0) << 2)));
}
