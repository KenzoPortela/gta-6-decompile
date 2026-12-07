#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c241b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/task/ai_145a6af40.h"

void sub_143c241b0(struct s_143c241b0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_143c241b0_32 *v3;
    struct s_143c241b0_33 *v4;
    uint32_t v5;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c241b0_32 *)sub_1407ba630(local_20);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_143c241b0_33 *)sub_140adfbd0(v3->f0x9c_32);
    if (v4 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v3, v3->f0xc0_16, 47, 1, 1, 1, 1, 5);
        v4 = (struct s_143c241b0_33 *)sub_140adfbd0(v3->f0x9c_32);
        if (v4 == NULL) {
            return;
        }
        sub_145a6af40(v4);
    }
    v5 = v4->f0x10_32;
    if ((uint8_t)((v5 & 4) >> 2) != a2) {
        v4->f0x10_32 = (v5 & 0xfffffffb) + ((uint64_t)a2 << 2);
        if ((v4->f0x28_64 | v4->f0x18_64) != 0) {
            ((fn_t)v4->f0x30_64)((void *)v4 + 24, 2); return;
        }
    }
    return;
}
