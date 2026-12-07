#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1411255d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"

int8_t sub_1411255d0(struct s_1411255d0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1411255d0_32 *v2;
    void *v5;
    struct s_1411255d0_33 *v6;
    struct s_1411255d0_34 *v7;

    v1 = a1->f0x50_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_1411255d0_33 *)sub_144fbbe70(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                v7 = (struct s_1411255d0_34 *)v6->f0x40_64;
                return v7->f0x18_64 != 0;
            }
        }
    }
    return 0;
}
