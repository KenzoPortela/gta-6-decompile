#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14264b030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"

void sub_14264b030(struct s_14264b030_0 *a1, void *a2)
{
    uint32_t v1, v3;
    struct s_14264b030_32 *v2;

    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    a1->f0x20_32 = v1;
    a1->f0x24_64 = 0;
    a1->f0x2c_8 = 0;
    sub_145309ff0(a1, 1); return;
}
