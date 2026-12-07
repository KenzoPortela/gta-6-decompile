#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143465030.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"

int8_t sub_143465030(struct s_143465030_0 *a1)
{
    if ((a1->f0xd0_32 & 0x1fc0000) != 0xc0000) {
        return 0;
    }
    return (a1->f0x20_64 == 0) | (a1->f0x68_32 == 0);
}
