#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428f92e0.h"

void sub_1428f92e0(struct s_1428f92e0_0 *a1)
{
    float v1, v2, v3;

    a1->f0x34_8 = *(float_u *)&g_14ab49920 > 0.0f;
    v1 = *(float_u *)&g_14ab49924;
    a1->f0x1c_f32 = v1;
    v2 = *(float_u *)&g_14ab49928;
    a1->f0x20_f32 = v2;
    v3 = *(float_u *)&g_14ab4992c;
    a1->f0x24_f32 = v3;
    a1->f0x28_32 = *(uint32_u *)&g_14ab49930;
    a1->f0x2c_32 = *(uint32_u *)&g_14ab49934;
    a1->f0x30_32 = *(uint32_u *)&g_14ab49938;
    a1->f0x0_32 = *(uint32_u *)&g_14ab499f8;
    a1->f0x4_32 = *(uint32_u *)&g_14ab498c4;
    a1->f0x8_32 = *(uint32_u *)&g_14ab498ac;
    a1->f0xc_32 = *(uint32_u *)&g_14ab498b0;
    a1->f0x10_32 = *(uint32_u *)&g_14ab498b4;
    a1->f0x14_32 = *(uint32_u *)&g_14ab498b8;
    a1->f0x18_32 = *(uint32_u *)&g_14ab498bc;
    if (__builtin_expect(!!(v2 > v3), 0)) {
        a1->f0x20_f32 = v3;
        v2 = v3;
    }
    if (__builtin_expect(!!(v1 > v2), 0)) {
        a1->f0x1c_f32 = v2;
    }
    return;
}
