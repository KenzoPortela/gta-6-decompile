#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14576b330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"

int8_t sub_14576b330(struct s_14576b330_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint8_t v1, v5;
    uint64_t v2, v3, v4;
    uint8_t local_29;

    sub_1453aaed0(&local_29, a2);
    v1 = local_29;
    v2 = sub_1453aaea0(a1->f0x4a8_64, a1->f0x4b0_16, 6, v1);
    v3 = sub_1453aaea0(a1->f0x4a8_64, a1->f0x4b0_16, 7, v1);
    if (a4 == 0) {
        if ((uint32_t)v2 == 0) {
            return 0;
        }
    } else if ((uint32_t)v2 <= (uint32_t)v3) {
        return 0;
    }
    v4 = ((int32_t (*)(FD_ANYARGS))sub_144dc06d0)((uint32_t)v2, *(uint32_u *)&g_14abbef40, 7);
    if ((uint32_t)v4 >= a3) {
        v5 = 0;
    } else {
        v5 = 1;
    }
    return v5;
}
