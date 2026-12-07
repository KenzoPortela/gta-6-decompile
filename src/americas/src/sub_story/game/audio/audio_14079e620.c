#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14079e620.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/task/ai_140549630.h"
#include "americas/src/sub_story/game/network/network_1406ca8f0.h"

void sub_14079e620(struct s_14079e620_0 *a1)
{
    struct s_14079e670_0 *v1;
    uint64_t v2;

    if (a1->f0xfc_32 != 0) {
        v1 = (void *)a1 + 256;
        v2 = 0;
        for (;;) {
            sub_14079e670(v1);
            v2 = v2 + 1;
            v1 = (void *)v1 + 16;
            if (v2 >= a1->f0xfc_32) break;
        }
    }
    return;
}

void sub_14079e670(struct s_14079e670_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0xc_32;
    if ((uint8_t)sub_1403e33e0(v1) != 0) {
        sub_140077970(*(uint64_u *)&g_14aad3cd0, v1, 0);
        a1->f0xc_32 = 0xffffffff;
    }
    return;
}
