#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f27b0.h"
#include "americas/src/sub_story/game/peds/peds_1442cdb60.h"
#include "americas/src/sub_story/game/audio/audio_1458f27e0.h"

void sub_1458f27b0(uint64_t a1, struct class_1465d6e40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x8_32 = 0;
    a2->vt = (void *)&g_1465d6e40;
    *(uint128_u *)((void *)a2 + 16) = 0;
    sub_1458f27e0((void *)a2 + 32); return;
}
