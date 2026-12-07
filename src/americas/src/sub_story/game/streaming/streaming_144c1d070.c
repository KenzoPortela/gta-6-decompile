#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144c1d070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf7660.h"

void sub_144c1d070(struct s_144c1d070_0 *a1)
{
    uint64_t v1, v2;
    struct s_142bf83f0_0 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_142bf83f0_0 *)sub_14133bbd0(local_10);
        if (v3 != NULL) {
            sub_142bf83f0(v3); return;
        }
    }
    return;
}
