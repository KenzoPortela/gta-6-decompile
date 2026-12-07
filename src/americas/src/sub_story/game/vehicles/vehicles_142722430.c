#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142722430.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"

void sub_142722430(uint64_t a1, struct s_142722430_1 *a2)
{
    if (a2 != NULL) {
        sub_1401bd1f0(a2, 0, 0);
        sub_1401bd1f0((void *)a2 + 24, 0, 0);
        a2->f0x28_64 = 0;
        a2->f0x30_32 = 0;
    }
    return;
}
