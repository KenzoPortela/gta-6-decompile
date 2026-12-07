#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399fe40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401037d0.h"
#include "americas/src/sub_story/game/physics/physics_14124c720.h"
#include "americas/src/sub_story/game/animation/animation_143efb540.h"
#include "americas/src/sub_story/game/task/ai_145925d40.h"

void sub_14399fe40(struct s_14399fe40_0 *a1, uint8_t a2)
{
    if (a2 != 0 && a1->f0x9c_8 == 0 && a1->f0x9d_8 == 0) {
        a1->f0xa4_32 = 0;
        a1->f0x90_32 = 0;
    }
    a1->f0x9c_8 = *(uint8_t *)&g_149098388 & a2;
    return;
}

void sub_14399fe80(struct s_14399fe80_0 *a1, uint8_t a2)
{
    if (a2 == 0) {
        a1->f0x9f_8 = 1;
        return;
    }
    a1->f0x9e_8 = 1;
    a1->f0xa4_32 = *(uint32_u *)&g_14abbef40;
    return;
}

int32_t sub_14399fea0(struct s_145925d80_0 *a1)
{
    return sub_145925d80(a1, 0.5f, 0);
}

void sub_14399feb0(struct s_14399feb0_0 *a1)
{
    a1->f0x6c_f32 = f32_min_x86(1.0f, *(float_u *)&g_149098398 + a1->f0x6c_f32);
    return;
}

void sub_14399fed0(struct s_14399fed0_0 *a1)
{
    a1->f0x6c_f32 = f32_min_x86(1.0f, *(float_u *)&g_149098390 + a1->f0x6c_f32);
    return;
}

void sub_14399fef0(struct s_14399fef0_0 *a1)
{
    a1->f0x6c_f32 = f32_min_x86(1.0f, *(float_u *)&g_14909839c + a1->f0x6c_f32);
    return;
}
