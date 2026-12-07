#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141b398a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/network/network_141bffd90.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/vfx/vfx_1440ca4c0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"
#include "americas/src/sub_story/game/scene/scene_145854d40.h"

void sub_141b398a0(struct s_141b398a0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_14052a0c0_0 *v1;
    uint32_t v2;
    struct s_141b398a0_32 *v3;
    uint64_t v4;
    void *v5;
    struct s_141bffd90_0 *v6;

    if (a3 == 0) {
        sub_145854d40(a1->f0x9c_32, a2); return;
    }
    v1 = *(ptr_u *)&g_14ab56e30;
    if (a4 == 0) {
        v2 = a1->f0x9c_32;
        if ((uint8_t)sub_1451a3820(v2) == 0) {
            v3 = (struct s_141b398a0_32 *)sub_140651480(v1, a1, 34, 0, 1, 5);
            if (v3 == NULL) {
                return;
            }
            v4 = v3->f0x70_64;
            v5 = (void *)(((uint64_t)v3 + 31) & 0xfffffffffffffff0);
            if (v4 != 0) {
                ((fn_t)v4)(v5);
            }
            if (v5 != NULL) {
                *(uint32_u *)v5 = a2;
                *(uint32_u *)(v5 + 4) = a3;
                *(ptr_u *)(v5 + 8) = a1;
            }
            v3->f0x60_64 = (uint64_t)sub_142ff25a0;
            v3->f0x68_64 = (uint64_t)sub_1408d04c0;
            v3->f0x70_64 = (uint64_t)sub_140004380;
            return;
        }
        v6 = (struct s_141bffd90_0 *)sub_140a0aa60(v2);
    } else {
        v6 = (struct s_141bffd90_0 *)sub_140a0aa60(a1->f0x9c_32);
        if (v6 == NULL) {
            sub_14052a0c0(v1, a1, a1->f0xc0_16, 34, 1, 1, 1, 1, 5);
            v6 = (struct s_141bffd90_0 *)sub_140a0aa60(a1->f0x9c_32);
            if (v6 == NULL) {
                return;
            }
        }
    }
    sub_1440cbab0(v6, a2, a3); return;
}
