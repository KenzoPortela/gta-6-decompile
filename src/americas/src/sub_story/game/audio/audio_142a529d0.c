#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a529d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd5b0.h"
#include "americas/src/sub_story/game/audio/audio_142316fd0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f3130.h"
#include "americas/src/sub_story/game/text/text_1458c9570.h"

void sub_142a529d0(struct s_140004b40_0 *a1, struct s_142a529d0_1 *a2)
{
    struct s_142a529d0_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v7;
    void *v4, *v6;

    v1 = *(ptr_u *)&g_147bc5da8;
    v2 = v1->f0xc_32;
    sub_140004b40(a1);
    if (v2 < 1) {
        sub_144d9dab0(a1); return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0xffffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b4;
        v6 = v4 + v5 * v1->f0x8_32;
        if ((uint8_t)sub_1423179f0(*(uint64_u *)(v6 + 8), a2->f0x8_64) != 0) {
            sub_1452f3130(v6);
            sub_1458c9940(a1, v6);
        }
    continue_b4:
        v7 = v3 + 1;
        v3 = v7;
    } while ((uint32_t)v2 != v3);
    sub_144d9dab0(a1); return;
}
