#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14416c990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_14416c990(struct s_14416c990_0 *a1, uint64_t a2)
{
    struct s_14416c990_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x4c8_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    a1->f0x4e0_8 = a1->f0x4e0_8 | 0x18;
    return;
}
