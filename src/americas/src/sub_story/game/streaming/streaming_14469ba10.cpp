#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14469ba10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/stats/stats_1403503d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/task/ai_1426477a0.h"
#include "americas/src/sub_story/game/task/ai_144ed25e0.h"

void *class_146205950::vf4(void *a2, struct s_140007210_32 *a3)
{
    struct s_140cad790_0 *v1;
    struct s_14469ba10_32 *v2;
    uint64_t v3;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    v2 = (struct s_14469ba10_32 *)sub_1403503d0(a3->f0x8_64);
    if (((v2 == NULL) | (v1 == NULL)) == 0) {
        if ((uint8_t)sub_144ed25e0(v2->f0x9c_32) == 0) {
            if ((uint8_t)sub_140cad6d0(v1, v2, 0, 0, 0, 1, 1, 1, 1, 1) != 0) {
                v3 = 52;
                *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v3);
                return a2;
            }
        }
    }
    v3 = 48;
    *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v3);
    return a2;
}
