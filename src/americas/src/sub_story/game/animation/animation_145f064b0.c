#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145f064b0.h"
#include "americas/src/sub_story/game/system/system_1454e7dc0.h"
#include "americas/src/sub_story/game/text/text_1458b2200.h"

void sub_145f064b0(uint32_t a1)
{
    float v1;

    v1 = (float)(int64_t)(uint64_t)a1 * *(float_u *)&g_149a9d490;
    *(float_u *)&g_149a9d49c = v1;
    *(float_u *)&g_149a9d4a0 = v1 - *(float_u *)&g_149a9d498;
    return;
}
