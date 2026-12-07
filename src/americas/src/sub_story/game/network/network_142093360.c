#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142093360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/system/system_141174950.h"
#include "americas/src/sub_story/game/network/network_141631780.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

void sub_142093360(uint32_t a1, struct s_142093360_1 *a2, struct s_142093360_2 *a3)
{
    uint64_t v1;
    struct s_141631a90_0 *v2;
    struct s_142093360_1 *v3;

    if (a2 != NULL && a3 != NULL) {
        v1 = VCALL(a2, 8)(a2, 0x4e711233);
        v2 = (struct s_141631a90_0 *)sub_144f1bf10(a3->f0x9c_32);
        if (v2 != NULL) {
            v3 = (uint8_t)v1 != 0 ? a2 : NULL;
            sub_1416319e0(v2, a1, v3->f0xf4_32, v3->f0xfc_32, a3);
            if ((uint8_t)sub_141175780(*(uint32_u *)(v3->f0x10_64 + 44), v3->f0xfc_32) != 0) {
                sub_141631a90(v2, a1, 1); return;
            }
        }
    }
    return;
}
