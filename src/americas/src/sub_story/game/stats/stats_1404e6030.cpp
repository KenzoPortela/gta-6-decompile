#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e6030.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/animation/animation_14036e810.h"
#include "americas/src/sub_story/game/peds/peds_145161050.h"

void sub_1404e6030(void *a1, uint64_t a2, uint64_t a3, struct s_1404e6030_3 *a4)
{
    struct s_140087040_2 *v1;
    uint64_t local_58;

    v1 = (struct s_140087040_2 *)a4->f0x10_64;
    ((struct class_14659ef10 *)((struct class_14659ef10 *)&local_58))->ctor();
    local_58 = (uint64_t)&g_1465a16c0;
    if (a2 < a3) {
        do {
            sub_140087040(((struct class_146558760 *)(&local_58)), sub_1451612c0(((struct s_140293fd0_32 *)(a4->f0x8_64)), a1, a2), v1);
            a2 = a2 + 1;
        } while (a3 != a2);
    }
    return;
}
