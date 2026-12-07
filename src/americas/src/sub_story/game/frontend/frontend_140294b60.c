#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14078e1f0.h"
#include "americas/src/sub_story/game/task/ai_1416278f0.h"
#include "americas/src/sub_story/game/audio/audio_141664eb0.h"
#include "americas/src/sub_story/game/stats/stats_142db7850.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void sub_140294b60(struct s_140294b60_0 *a1)
{
    void *v1, *v2;
    struct s_14078e1f0_3 *v3;
    uint32_t v4, v6;
    uint64_t v5;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    if ((uint8_t)sub_1452cd3a0(*(uint32_u *)v2) == 0) {
        return;
    }
    v3 = (struct s_14078e1f0_3 *)sub_141664eb0(v1);
    if (v3 == NULL) {
        sub_1416283e0(a1); return;
    }
    if ((uint8_t)sub_142db8e70(a1, v1, v3, __noarg) == 0) {
        sub_1416283e0(a1); return;
    }
    v4 = a1->f0x990_32;
    if (v4 != 0) {
        v5 = v4;
    } else {
        v6 = *(uint32_u *)&g_14abbef40 + 0x2710;
        a1->f0x990_32 = v6;
        v5 = v6;
    }
    if ((uint8_t)sub_142db9390(v5, *(uint32_u *)v2) == 0) {
        return;
    }
    sub_142db93e0(a1, v1, v3); return;
}
