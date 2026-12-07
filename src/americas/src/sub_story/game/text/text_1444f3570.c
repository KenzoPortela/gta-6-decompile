#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f3570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/streaming/streaming_142fe8fb0.h"

void sub_1444f3570(struct s_1444f3570_0 *a1)
{
    uint64_t v1, v2;
    struct s_141564050_0 *v3;
    void *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_141564050_0 *)sub_14133bbd0(local_18);
    if (v3 != NULL) {
        v4 = (void *)sub_141564050(v3);
        if (v4 != NULL) {
            VCALL(v4, 6)(v4, 1, 0, local_18);
        }
        sub_142fea5d0(v3);
    }
    return;
}
