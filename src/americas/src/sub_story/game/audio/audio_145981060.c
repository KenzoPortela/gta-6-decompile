#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145981060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/script/script_14572dda0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14573e0a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1459810d0.h"

int32_t sub_145981060(struct s_1402096b0_0 *a1, struct s_14572dde0_0 *a2)
{
    uint64_t v1, v2;
    uint8_t local_c0[65];
    uint8_t local_78[95];

    v1 = sub_1459810d0(a2);
    if ((uint8_t)v1 == 0) {
        v2 = (sub_14572dde0(a2, local_78) & 0xffffffffffffff00) | 1;
        if (*(uint8_t *)&local_78[94] == 0) {
            sub_14573e0a0(a2, local_c0);
            v2 = sub_14236c340(a1, *(uint32_u *)&local_c0[28], *(uint8_t *)&local_c0[64]);
        }
    } else {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    }
    return v2;
}
