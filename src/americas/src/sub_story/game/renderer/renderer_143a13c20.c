#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"

void sub_143a13c20(void *a1, uint64_t a2, uint64_t a3)
{
    sub_143a13c30(*(uint64_u *)a1, a3); return;
}

void sub_143a13c30(struct s_143a13c30_0 *a1, uint64_t a2)
{
    uint32_t v1, v3;
    struct s_143a13c30_32 *v2;

    if (a2 == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    a1->f0x18_32 = v1;
    a1->f0x5c_32 = 0xffffffff;
    return;
}
