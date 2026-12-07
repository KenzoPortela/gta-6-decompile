#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e9a100.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_142568270.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_143e9a100(struct s_143e9a100_0 *a1)
{
    uint64_t v1, v2, v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = sub_14526e340(local_10);
        if (v3 != 0) {
            sub_142568410(v3); return;
        }
    }
    return;
}
