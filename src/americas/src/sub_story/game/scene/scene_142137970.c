#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142137970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"

void sub_142137970(struct s_142137970_0 *a1)
{
    struct s_142137970_33 *v1;
    uint32_t v2, v4;
    struct s_142137970_34 *v3;

    if ((a1->f0xd0_32 & 0x1fc0000) != 0x40000) {
        return;
    }
    v1 = (struct s_142137970_33 *)sub_144f03110(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        a1->f0x7a7_8 = 1;
        return;
    }
    v2 = v1->f0x50_32;
    if (v2 == 0x1ffff) {
        a1->f0x7a7_8 = 1;
        return;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
    if ((~v4 & v3->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            if (v3->f0x0_64 != 0) {
                return;
            }
        }
    }
    a1->f0x7a7_8 = 1;
    return;
}
