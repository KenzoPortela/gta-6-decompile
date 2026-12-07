#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1456aa780.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_140c01bd0.h"
#include "americas/src/sub_story/game/peds/peds_1450496f0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

uint64_t sub_1456aa780(struct s_1456aa780_0 *a1, int32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a1->f0x0_32;
    v2 = a1->f0xc_32;
    v3 = sub_1450496f0(v1, v2);
    if ((uint8_t)v3 == 0 && v1 != 0) {
        if (a2 < 1) {
            return sub_1457d1ec0(&g_146cb4908, 1, 258, 0x70be04ca);
        }
        a1->f0xc_32 = v2 + a2;
    }
    return v3;
}
