#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14411b550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int32_t sub_14411b550(void *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v3;
    struct s_14411b550_32 *v2;

    if (a2 == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    *(uint32_u *)(a1 + ((uint64_t)a3 << 2) + 3908) = v1;
    return a3;
}
