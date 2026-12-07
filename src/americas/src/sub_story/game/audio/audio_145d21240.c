#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d21240.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/audio/audio_1409e4700.h"
#include "americas/src/sub_story/game/stats/stats_1409e4820.h"

void sub_145d21240(struct s_145d21240_0 *a1, uint64_t a2)
{
    uint8_t local_18[8];

    sub_1409e4700(a1->f0x8_64, local_18, a2);
    sub_1409e4820((void *)a1 + 16, local_18);
    return;
}
