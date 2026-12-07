#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453219e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_14025cfe0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a588b0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

int8_t sub_1453219e0(struct s_1453219e0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1453219e0_32 *v3;

    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    if (v3->f0x0_64 != 0) {
                        return 1;
                    }
                }
            }
        }
    }
    if (a1->f0x0_32 != 0) {
        sub_144ec8b40();
        return sub_142a588b0(a1->f0x0_32);
    }
    return 0;
}
