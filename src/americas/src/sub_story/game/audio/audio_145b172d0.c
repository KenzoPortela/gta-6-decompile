#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145b172d0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/task/ai_140fbe5f0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc740.h"

void sub_145b172d0(struct s_145b172d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    sub_1400fd6e0(&g_147bc8550);
    if (a1->f0x18_16 == 0) {
        sub_140522430(&g_147bc8550); return;
    }
    v1 = 0;
    do {
        v2 = v1 << 3;
        if ((uint8_t)sub_1451dc740(*(uint64_u *)(a1->f0x10_64 + v2), 1) != 0) {
            sub_140fbe5f0(*(uint64_u *)(a1->f0x10_64 + v2), a2);
        }
        v1 = v1 + 1;
    } while (v1 < a1->f0x18_16);
    sub_140522430(&g_147bc8550); return;
}
