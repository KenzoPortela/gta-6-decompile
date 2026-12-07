#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c11f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_142c11f10(struct s_142c11f10_0 *a1, uint64_t a2)
{
    struct s_142c11f10_32 *v1;
    uint32_t v2, v3;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    if ((int32_t)a1->f0x974_32 >= 0) {
        if (__builtin_expect(!!(v3 == a1->f0x970_32), 1)) {
            return 1;
        }
    }
    return (v3 == a1->f0x968_32) & (a1->f0x964_32 != -1);
}
