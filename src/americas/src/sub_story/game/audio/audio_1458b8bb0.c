#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458b8bb0.h"
#include "americas/src/sub_story/game/peds/peds_1401fec90.h"
#include "americas/src/sub_story/game/audio/audio_1407a40f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf170.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf190.h"

void sub_1458b8bb0(void)
{
    *(uint8_t *)&g_149ab214c = 1;
    sub_141bcf170(&g_149ab1ce0, 0);
    ((void (*)(FD_ANYARGS))sub_1458b8c40)(&g_149ab1ce0, 0);
    *(uint8_t *)&g_149ab25fc = 1;
    sub_141bcf170(&g_149ab2190, 0);
    ((void (*)(FD_ANYARGS))sub_1458b8c40)(&g_149ab2190, 0);
    *(uint8_t *)&g_149ab2aac = 1;
    sub_141bcf170(&g_149ab2640, 0);
    ((void (*)(FD_ANYARGS))sub_1458b8c40)(&g_149ab2640, 0);
    *(uint8_t *)&g_149ab2f5c = 1;
    sub_141bcf170(&g_149ab2af0, 0);
    ((void (*)(FD_ANYARGS))sub_1458b8c40)(&g_149ab2af0, 0); return;
}

void sub_1458b8c40(struct s_1458b8c40_0 *a1)
{
    if ((int32_t)a1->f0x2c_32 > -1) {
        return;
    }
    if ((uint8_t)sub_141bcf190(a1, 0) == 0) {
        if ((uint8_t)sub_141bcf190(a1, 1) == 0) {
            if ((uint8_t)sub_141bcf190(a1, 2) == 0) {
                sub_141bcf190(a1, 3); return;
            }
        }
    }
    return;
}
