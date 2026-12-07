#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ea3f0.h"
#include "americas/src/sub_story/game/task/ai_142cdd040.h"
#include "americas/src/sub_story/game/task/ai_14346c010.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_1456ea3f0(struct class_1466dfb20 *a1)
{
    a1->f0x50_64 = 0;
    sub_14546b690((void *)a1 + 88, 0);
    *(uint128_t *)((void *)a1 + 96) = 0;
    *(uint128_t *)((void *)a1 + 48) = 0;
    a1->f0x3f_32 = 0;
    a1->f0x44_f32 = *(float_u *)&g_14a951aa0 * 10.0f;
    a1->f0x48_64 = 0x3e800000ffffffff;
    return;
}
