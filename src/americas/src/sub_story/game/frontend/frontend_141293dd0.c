#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141293dd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14040ca90.h"
#include "americas/src/sub_story/game/network/network_14085b250.h"
#include "americas/src/sub_story/game/frontend/frontend_141293e30.h"

int32_t sub_141293dd0(struct s_141293dd0_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    struct s_141293dd0_32 *v3;
    uint32_t v4;
    uint8_t local_138[40];
    uint8_t local_110[264];

    v1 = (uint32_t)sub_141293e30(*(uint64_u *)&g_14ab7f650, local_110, a1);
    if (v1 < 1) {
        return a1->f0x10c_32;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(local_138 + (v2 << 3) + 48);
        if (v3 != NULL) {
            v4 = v3->f0x2b4_32;
            if (v4 != 8) {
                return v4;
            }
        }
        v2 = v2 + 1;
    } while ((uint32_t)v1 != v2);
    return a1->f0x10c_32;
}
