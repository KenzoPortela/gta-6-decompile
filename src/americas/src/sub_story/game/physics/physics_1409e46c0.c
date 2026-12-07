#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409e46c0.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/audio/audio_1409e4700.h"
#include "americas/src/sub_story/game/stats/stats_1409e4820.h"

void sub_1409e46c0(struct s_1409e46c0_0 *a1, uint64_t a2)
{
    uint8_t local_18[8];

    sub_1409e4700(a1->f0x8_64, local_18, a2);
    sub_1409e4820((void *)a1 + 24, local_18);
    a1->f0x26_8 = 1;
    return;
}
