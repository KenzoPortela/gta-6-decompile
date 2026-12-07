#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444ee250.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/audio/audio_1458fb060.h"

void sub_1444ee250(uint64_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    if ((uint32_t)a1 < 2) {
        v1 = a1;
    } else {
        if ((uint32_t)a1 != 3) {
            sub_1444ee290((uint32_t)a1, a2, a3); return;
        }
        v1 = 2;
    }
    sub_1433323d0(v1, (uint8_t)a2);
    sub_1444ee290((uint32_t)a1, a2, a3); return;
}

void sub_1444ee290(uint32_t a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    if (a1 == 3) {
        if (*(uint8_t *)&g_149e24bc6 != (uint8_t)a2) {
            v1 = (void *)&g_149e24bc6;
            *(uint8_t *)v1 = a2;
            sub_1458fb060(a1, 1, a2, a3); return;
        }
    } else if (a1 == 1) {
        if (*(uint8_t *)&g_149e24bc5 != (uint8_t)a2) {
            v1 = (void *)&g_149e24bc5;
            *(uint8_t *)v1 = a2;
            sub_1458fb060(a1, 1, a2, a3); return;
        }
    } else if (a1 == 0) {
        if (*(uint8_t *)&g_149e24bc4 != (uint8_t)a2) {
            v1 = (void *)&g_149e24bc4;
            *(uint8_t *)v1 = a2;
            sub_1458fb060(a1, 1, a2, a3); return;
        }
    }
    return;
}
