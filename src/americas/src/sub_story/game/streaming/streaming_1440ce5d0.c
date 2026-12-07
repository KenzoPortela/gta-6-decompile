#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1440ce5d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_140100720.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf7660.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_1440ce5d0(struct s_1440ce5d0_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t local_14;

    if (a1->f0x300_32 != a2) {
        a1->f0x300_32 = a2;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != NULL && *(uint8_t *)(v1 + 48) == 4) {
        sub_1440ce620(&local_14, v1);
        sub_142bf7a40(v1, local_14);
    }
    return;
}

void sub_1440ce620(void *a1, struct s_140100720_1 *a2)
{
    struct s_1440ce620_32 *v1;

    v1 = (struct s_1440ce620_32 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, a2, 0);
    if (v1 == NULL || v1->f0xe4_8 != 1) {
        *(uint32_u *)a1 = 0;
        return;
    }
    sub_140100720(a1, a2); return;
}
