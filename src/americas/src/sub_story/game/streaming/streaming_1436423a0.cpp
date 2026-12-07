#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1436423a0.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/streaming/streaming_143642340.h"
#include "americas/src/sub_story/game/audio/audio_144381370.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

uint64_t class_14647e1d0::vf1(void *a2)
{
    uint64_t v1;
    void *v2;
    uint64_t local_28;
    uint8_t local_20[16];

    v1 = this->vt->vf2(this);
    if ((uint8_t)v1 != 0) {
        *(ptr_u *)local_20 = (void *)&g_1466811f0;
        *(uint64_u *)&local_20[8] = this->f0x8_64;
        sub_1443813b0(&local_28, ((struct class_1466811f0 *)(local_20)));
        v1 = sub_14595bdb0(a2, ((void *)(local_28)));
        v2 = (void *)local_28;
        if (v2 != NULL) {
            v1 = VCALL(v2, 0)(v2, 1);
        }
    }
    return v1;
}
