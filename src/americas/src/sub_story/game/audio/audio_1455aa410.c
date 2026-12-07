#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455aa410.h"
#include "americas/src/sub_story/game/audio/audio_144dac8b0.h"

void sub_1455aa410(struct s_1455aa410_0 *a1)
{
    uint64_t local_10;

    QueryPerformanceCounter(&local_10);
    a1->f0x10_64 = a1->f0x10_64 + (local_10 - a1->f0x18_64);
    a1->f0x20_8 = 0;
    return;
}
