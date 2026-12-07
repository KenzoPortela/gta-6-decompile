#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe44e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140dc2130.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_145ece5b0.h"

void sub_141fe44e0(struct s_141fe44e0_0 *a1)
{
    struct s_141fe44e0_32 *v1;

    sub_140004b40(&g_149e40db8);
    if (a1->f0x28_64 != 0 || a1->f0x20_64 != 0 || *(uint64_u *)&g_149e40ca0 == (uint64_t)a1) {
        sub_145ece5b0(a1);
    }
    v1 = *(ptr_u *)&g_149e40ca8;
    if (v1 == NULL) {
        *(ptr_u *)&g_149e40ca8 = a1;
    } else {
        v1->f0x20_64 = (uint64_t)a1;
        a1->f0x28_64 = *(uint64_u *)&g_149e40ca8;
        *(ptr_u *)&g_149e40ca8 = a1;
        if (*(uint64_u *)&g_149e40ca0 != 0) {
            *(uint64_u *)&g_149e40cb0 = *(uint64_u *)&g_149e40cb0 + 1;
            sub_144d9dab0(&g_149e40db8); return;
        }
    }
    *(ptr_u *)&g_149e40ca0 = a1;
    *(uint64_u *)&g_149e40cb0 = *(uint64_u *)&g_149e40cb0 + 1;
    sub_144d9dab0(&g_149e40db8); return;
}
