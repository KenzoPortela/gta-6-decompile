#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142019f50.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"

void sub_142019f50(struct s_142019f50_0 *a1)
{
    if ((a1->f0xb78_8 & 0x40) == 0) {
        sub_140e41f30(a1->f0x10_64, 0);
        a1->f0xb78_8 = a1->f0xb78_8 | 0x40;
    }
    return;
}
