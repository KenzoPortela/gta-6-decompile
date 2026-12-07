#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140605220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/stats/stats_14026ae90.h"
#include "americas/src/sub_story/game/task/ai_144fdeec0.h"

uint64_t class_1463ce850__vf4(uint64_t a1, struct s_140605220_1 *a2, void *a3, uint8_t a4)
{
    uint64_t v1;
    uint8_t local_38[32];

    v1 = sub_144fdeec0(a2->f0x10_64);
    *(ptr_u *)&local_38[8] = a2;
    *(uint8_t *)&local_38[16] = a4;
    *(ptr_u *)local_38 = (void *)&g_146300e48;
    *(uint64_u *)&local_38[24] = v1;
    return VCALL(a3, 1)(a3, local_38);
}
