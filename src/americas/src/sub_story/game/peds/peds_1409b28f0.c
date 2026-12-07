#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1409b28f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"

int32_t sub_1409b28f0(struct s_140082c90_2 *a1, uint32_t a2, uint64_t a3, struct s_1409b28f0_3 *a4, uint64_t a5)
{
    uint64_t rsi;
    struct s_1409b28f0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1409b28f0_32 *)a5;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((a2 >> 20) & 1) {
        return v2;
    }
    if (((uint8_t)a3 & 1) != 0) {
        if (((v1 == NULL) | (a4 == NULL)) == 0) {
            if (sub_144de7c70(v1->f0x60_32) == (uint64_t)a4) {
                return v2;
            }
            a3 = (uint32_t)a3;
        }
    }
    if (a4 == NULL || a1 == NULL) {
        return 0;
    }
    if (((uint32_t)a3 & 2) == 0) {
        return 0;
    }
    if (a4->f0x30_8 == 3) {
        v3 = sub_140082c90(a4, 4, a1);
        if ((uint32_t)v3 != 0) {
            if ((uint32_t)sub_144dc06c0((uint32_t)v3) < 5000) {
                return 1;
            }
        }
    }
    return 0;
}
