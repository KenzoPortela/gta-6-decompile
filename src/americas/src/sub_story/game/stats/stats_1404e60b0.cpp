#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e60b0.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/network/network_1420ac250.h"
#include "americas/src/sub_story/game/peds/peds_145161050.h"

uint64_t sub_1404e60b0(void *a1, uint64_t a2, uint64_t a3, struct s_1404e60b0_3 *a4)
{
    struct s_140087040_2 *v1;
    struct class_14659fed0 *v2;
    uint8_t local_60[48];

    v1 = (struct s_140087040_2 *)a4->f0x10_64;
    v2 = (struct class_14659fed0 *)((struct class_14659fed0 *)((struct class_14659fed0 *)local_60))->ctor(1);
    if (a2 < a3) {
        do {
            v2 = (struct class_14659fed0 *)sub_140087040(((struct class_146558760 *)(local_60)), sub_1451612c0(((struct s_140293fd0_32 *)(a4->f0x8_64)), a1, a2), v1);
            a2 = a2 + 1;
        } while (a3 != a2);
    }
    return (uint64_t)v2;
}
