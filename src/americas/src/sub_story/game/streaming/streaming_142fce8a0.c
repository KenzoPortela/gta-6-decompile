#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142fce8a0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/animation/animation_141db7a70.h"
#include "americas/src/sub_story/game/stats/stats_142fce840.h"

void sub_142fce8a0(uint64_t a1, struct class_1463b6708 *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_1463b6708;
        v1 = 16;
        do {
            sub_1407cc710((void *)a2 + v1);
            v1 = v1 + 8;
        } while (v1 != 232);
        a2->f0xe8_32 = 0;
    }
    return;
}
