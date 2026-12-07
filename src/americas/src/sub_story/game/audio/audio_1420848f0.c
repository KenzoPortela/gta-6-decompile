#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420848f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/audio/audio_1451a5a90.h"
#include "americas/src/sub_story/game/audio/audio_1451a5aa0.h"

int32_t sub_1420848f0(struct s_1420848f0_0 *a1)
{
    uint64_t v1, v2;
    struct s_1451a5aa0_0 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1451a5aa0_0 *)sub_1407ba630(local_10);
        if (v3 != NULL) {
            return sub_1451a5a90(v3);
        }
    }
    return 0;
}
