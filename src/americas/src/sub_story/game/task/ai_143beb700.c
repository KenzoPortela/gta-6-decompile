#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143beb700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_143beb7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450030c0.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"

void class_146340710__vf3(uint64_t a1, struct s_143beb700_1 *a2)
{
    struct s_143beb700_32 *v1;
    uint32_t v2;
    struct s_143beb700_34 *v3;
    uint64_t v4, v6;
    void *v5;

    v1 = (struct s_143beb700_32 *)a2->f0x8_64;
    if (v1 == NULL || v1->f0x30_8 != 2) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_1450030c0(v2) == 0) {
        v3 = (struct s_143beb700_34 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v1, 0x3002e, 0, 1, 5);
        if (v3 == NULL) {
            return;
        }
        v4 = v3->f0x70_64;
        v5 = (void *)(((uint64_t)v3 + 31) & 0xfffffffffffffff0);
        if (v4 != 0) {
            ((fn_t)v4)(v5);
        }
        if (v5 != NULL) {
            *(ptr_u *)(v5 + 8) = v1;
        }
        v3->f0x60_64 = (uint64_t)sub_143beb7c0;
        v3->f0x68_64 = (uint64_t)sub_1408d04c0;
        v3->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        v6 = sub_14502b780(v2) + 597;
        *(uint8_t *)v6 = *(uint8_t *)v6 | 1;
    }
    return;
}
