#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206a900.h"
#include "americas/src/sub_story/game/audio/audio_140d85c60.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/audio/audio_1451dc340.h"

int8_t sub_14206a900(uint64_t a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_1451dc340(a1);
    if (v1 != NULL) {
        v2 = sub_1450bea70(2, a4);
        sub_140d85c60(v1, (uint8_t)a4, (uint32_t)v2, a3);
    }
    return v1 != NULL;
}
