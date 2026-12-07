#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142083310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141500bb0.h"

void sub_142083310(struct s_142083310_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v2, v5, v6;
    struct s_142083310_32 *v3;
    struct s_141500bb0_0 *v4;
    uint8_t local_58;
    uint8_t local_30[16];

    if (a2 > 3) {
        return;
    }
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_142083310_32 *)sub_1407ba630(local_30);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_141500bb0_0 *)sub_140a0aa60(v3->f0x9c_32);
    if ((uint8_t)a3 == 0) {
        if (v4 == NULL) {
            return;
        }
        local_58 = a4;
        v5 = a2;
        v6 = 0;
    } else {
        if (v4 == NULL) {
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v3, v3->f0xc0_16, 34, 1, 1, 1, 1, 5);
            v4 = (struct s_141500bb0_0 *)sub_140a0aa60(v3->f0x9c_32);
            if (v4 == NULL) {
                return;
            }
        }
        local_58 = a4;
        v5 = a2;
        v6 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    }
    sub_141500bb0(v4, v5, v6, 2, local_58);
    return;
}
