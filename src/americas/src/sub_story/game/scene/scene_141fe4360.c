#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe4360.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_140dc2130.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141fe4360(struct s_141fe4360_0 *a1)
{
    struct s_141fe4360_32 *v1;
    struct s_141fe4360_33 *v2;
    struct s_141fe4360_34 *v3;
    struct s_141fe4360_36 *v4;
    struct s_141fe4360_37 *v5;
    struct s_141fe4360_35 *v6;

    sub_140004b40(&g_149e40db8);
    v1 = (struct s_141fe4360_32 *)a1->f0x28_64;
    v2 = (struct s_141fe4360_33 *)a1->f0x20_64;
    v3 = *(ptr_u *)&g_149e40ca0;
    if ((((void *)v3 == a1) | (((uint64_t)v1 | (uint64_t)v2) != 0)) != 1) {
        sub_144d9dab0(&g_149e40db8); return;
    }
    if ((void *)v3 != a1) {
        v4 = *(ptr_u *)&g_149e40ca8;
        if ((void *)v4 != a1) {
            v1->f0x20_64 = (uint64_t)v2;
            v2->f0x28_64 = a1->f0x28_64;
            *(uint128_u *)&a1->f0x20_64 = 0;
        } else {
            *(uint64_u *)&g_149e40ca8 = v4->f0x28_64;
            a1->f0x28_64 = 0;
            v5 = *(ptr_u *)&g_149e40ca8;
            if (v5 != NULL) {
                v5->f0x20_64 = 0;
            }
        }
    } else {
        *(uint64_u *)&g_149e40ca0 = v3->f0x20_64;
        a1->f0x20_64 = 0;
        v6 = *(ptr_u *)&g_149e40ca0;
        if (v6 == NULL) {
            *(uint64_u *)&g_149e40ca8 = 0;
        } else {
            v6->f0x28_64 = 0;
        }
    }
    *(uint64_u *)&g_149e40cb0 = *(uint64_u *)&g_149e40cb0 - 1;
    sub_144d9dab0(&g_149e40db8); return;
}
