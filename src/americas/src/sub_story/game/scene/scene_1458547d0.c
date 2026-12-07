#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1458547d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140091540.h"

void sub_1458547d0(struct s_1458547d0_0 *a1, uint64_t a2)
{
    uint32_t v1, v6;
    uint64_t v2;
    void *v3, *v4;
    struct s_1458547d0_32 *v5;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_140091540(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        v4 = v3 + ((uint64_t)(uint32_t)v2 << 2);
        *(uint32_u *)v4 = 0x1ffff;
        v5 = *(ptr_u *)&g_14abb6918;
        v6 = (uint32_t)((a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        *(uint32_u *)v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    return;
}
