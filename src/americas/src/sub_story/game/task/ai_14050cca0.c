#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14050cca0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14540b980.h"

uint64_t sub_14050cca0(uint32_t a1)
{
    uint64_t v1, v2, v3, v4, v5;

    sub_140004b40(&g_149e71528);
    if (*(uint16_u *)&g_149e71508 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            if ((uint8_t)sub_14050cd70(a1, *(uint64_u *)&g_149e71500 + v1) != 0) {
                v3 = v2 * 72 + *(uint64_u *)&g_149e71500;
                sub_144d9dab0(&g_149e71528);
                return v3;
            }
            v2 = v2 + 1;
            v1 = v1 + 72;
        } while (v2 < *(uint16_u *)&g_149e71508);
    }
    if (*(uint16_u *)&g_149e71518 == 0) {
        v3 = 0;
        sub_144d9dab0(&g_149e71528);
        return v3;
    }
    v4 = 0;
    v5 = 0;
    for (;;) {
        if ((uint8_t)sub_14050cd70(a1, *(uint64_u *)&g_149e71510 + v4) != 0) break;
        v5 = v5 + 1;
        if (v5 >= *(uint16_u *)&g_149e71518) {
            v3 = 0;
            sub_144d9dab0(&g_149e71528);
            return v3;
        }
        v4 = v4 + 72;
    }
    v3 = v5 * 72 + *(uint64_u *)&g_149e71510;
    sub_144d9dab0(&g_149e71528);
    return v3;
}

int8_t sub_14050cd70(uint32_t a1, struct s_14050cd70_1 *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_14540b980(a2);
    if ((uint8_t)v1 != 0) {
        v2 = 1;
        if (a2->f0x24_32 == a1) {
            return v2;
        }
    }
    return 0;
}
