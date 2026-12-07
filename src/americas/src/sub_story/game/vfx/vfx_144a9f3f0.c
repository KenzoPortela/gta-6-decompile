#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144a9f3f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b3860.h"

void sub_144a9f3f0(struct s_144a9f3f0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144a9f3f0_32 *v3;
    struct s_144a9f3f0_33 *v4;
    uint32_t v5, v6;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144a9f3f0_32 *)sub_140d35050(local_20);
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0xe8_32 & 0x380000) != 0x180000) {
        return;
    }
    v4 = (struct s_144a9f3f0_33 *)sub_1412b3d10(v3->f0x9c_32);
    if (a2 == 0) {
        if (v4 != NULL) {
            v5 = v4->f0x10_32;
            if ((v5 >> 25) & 1) {
                v4->f0x10_32 = v5 & 0xfdffffff;
                if ((v4->f0x28_64 | v4->f0x18_64) != 0) {
                    ((fn_t)v4->f0x30_64)((void *)v4 + 24, 25); return;
                }
            }
        }
    } else {
        if (v4 == NULL) {
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v3, v3->f0xc0_16, 59, 1, 1, 1, 1, 5);
            v4 = (struct s_144a9f3f0_33 *)sub_1412b3d10(v3->f0x9c_32);
        }
        v6 = v4->f0x10_32;
        if (!((v6 >> 25) & 1)) {
            v4->f0x10_32 = v6 | 0x2000000;
            if ((v4->f0x28_64 | v4->f0x18_64) != 0) {
                ((fn_t)v4->f0x30_64)((void *)v4 + 24, 25); return;
            }
        }
    }
    return;
}
