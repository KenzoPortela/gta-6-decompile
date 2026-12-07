#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453c0740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/control/control_14006e640.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/physics/physics_1453c07d0.h"

int32_t sub_1453c0740(struct s_1453c0740_0 *a1)
{
    struct s_1453c0740_32 *v1;
    struct s_1453c0740_33 *v2;
    uint32_t v3, v4, v5;
    struct s_1453c0740_34 *v6;
    uint8_t local_1c[12];

    if (a1 == NULL) {
        a1 = *(ptr_u *)&g_14ab56e38;
    }
    if (a1 != NULL) {
        v1 = (struct s_1453c0740_32 *)sub_144da6540(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_1453c0740_33 *)v1->f0x1080_64;
            if (v2 != NULL) {
                sub_1453c07d0(local_1c);
                v3 = *(uint32_u *)local_1c;
                if ((v2->f0x18_32 & v3) != 0) {
                    return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
                }
                v4 = *(uint32_u *)&local_1c[4];
                if ((v2->f0x1c_32 & v4) != 0) {
                    return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                }
                v5 = *(uint32_u *)&local_1c[8];
                if ((v2->f0x20_32 & v5) != 0) {
                    return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    sub_144ec8b40();
    v6 = (struct s_1453c0740_34 *)sub_144ec8b50();
    return sub_14006e640(v6->f0x20_64, v6->f0x28_16, 0x232632eb);
}
