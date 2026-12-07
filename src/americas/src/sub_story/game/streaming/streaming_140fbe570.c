#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe570.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/task/ai_140fbe5f0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc740.h"

void sub_140fbe570(struct s_140fbe580_0 *a1, uint32_t a2)
{
    sub_140fbe580(a1, a2); return;
}

void sub_140fbe580(struct s_140fbe580_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_140fbe580_32 *v3;

    sub_1400fd6e0(&g_147bc8550);
    if (a1->f0x18_16 == 0) {
        sub_140522430(&g_147bc8550); return;
    }
    v1 = 0;
    for (;;) {
        v2 = v1 << 3;
        v3 = *(ptr_u *)(a1->f0x10_64 + v2);
        if (v3->f0x1f4_32 == 1) {
            if ((uint8_t)sub_1451dc740(v3, 1) != 0) {
                sub_140fbe5f0(*(uint64_u *)(a1->f0x10_64 + v2), a2);
            }
        }
        v1 = v1 + 1;
        if (v1 >= a1->f0x18_16) break;
    }
    sub_140522430(&g_147bc8550); return;
}
