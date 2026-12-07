#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eab560.h"
#include "americas/src/sub_story/game/script/script_1401994f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/renderer/renderer_142370940.h"

void sub_145eab560(struct s_145eab560_0 *a1, float a2)
{
    float v1, v2, v3, v4, v5, v6;

    v1 = *(float_u *)&g_14ab463d4;
    *(float_u *)&g_14ab463d4 = f32_fma(a2, a1->f0x0_f32 - v1, v1);
    v2 = *(float_u *)&g_14ab463d8;
    *(float_u *)&g_14ab463d8 = f32_fma(a2, a1->f0x4_f32 - v2, v2);
    v3 = *(float_u *)&g_14ab463dc;
    *(float_u *)&g_14ab463dc = f32_fma(a2, a1->f0x8_f32 - v3, v3);
    v4 = *(float_u *)&g_14ab463e0;
    *(float_u *)&g_14ab463e0 = f32_fma(a2, a1->f0xc_f32 - v4, v4);
    v5 = *(float_u *)&g_14ab463e4;
    *(float_u *)&g_14ab463e4 = f32_fma(a2, a1->f0x10_f32 - v5, v5);
    v6 = *(float_u *)&g_14ab463e8;
    *(float_u *)&g_14ab463e8 = f32_fma(a2, a1->f0x14_f32 - v6, v6);
    return;
}
