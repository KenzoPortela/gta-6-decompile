#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455cc030.h"
#include "americas/src/sub_story/game/task/ai_1407d1550.h"
#include "americas/src/sub_story/game/system/system_1443c2fd0.h"

void sub_1455cc030(struct s_1455cc030_0 *a1, struct s_1455cc030_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v4, v5;

    v1 = a5;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x10_64 = 0;
    a1->f0x8_32 = a2->f0x1c_32;
    a1->f0x20_8 = 0;
    a1->f0x28_32 = 0;
    a1->f0x2c_32 = a3;
    a1->f0x24_32 = v1;
    if (__builtin_expect(!!(a4 < 5), 0)) {
        v2 = *(uint32_u *)(g_149c3d7f0 + ((uint64_t)a4 << 2));
    } else {
        v2 = 0;
    }
    if (v1 < 5) {
        v3 = *(uint32_u *)(g_149c3d7f0 + ((uint64_t)v1 << 2));
    } else {
        v3 = 0;
    }
    v4 = v2 + *(uint32_u *)&g_149c3d7d4;
    v5 = v4 < v3 ? v4 : v3;
    *(uint32_u *)&g_149c3d7d4 = v4 - v5;
    a1->f0x28_32 = (a1->f0x28_32 & 0xffffff00) | v5;
    *(uint32_u *)&g_149c3d7e0 = *(uint32_u *)&g_149c3d7e0 + 1;
    return;
}
