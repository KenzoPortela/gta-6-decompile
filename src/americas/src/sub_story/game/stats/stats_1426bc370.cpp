#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1426bc370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/peds/peds_1426b9f80.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int32_t class_14629c4d0::vf86(struct s_1400016d0_33 *a2)
{
    uint64_t v1;
    struct s_144fe0120_0 *v2;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    if ((uint32_t)v1 <= 7) {
        v2 = (struct s_144fe0120_0 *)sub_145245780(((struct class_14626b050 *)(this)));
        if (v2 == NULL) {
            v1 = 333;
        } else {
            v1 = (uint8_t)sub_144fe0120(v2, a2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0 ? (uint32_t)91 : 1;
        }
    }
    return v1;
}
