#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143642480.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/streaming/streaming_143642420.h"
#include "americas/src/sub_story/game/audio/audio_1443812d0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

uint64_t class_14647e1b0::vf1(void *a2)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;
    uint64_t local_30;
    uint8_t local_28[20];

    v1 = this->vt->vf2(this);
    if ((uint8_t)v1 != 0) {
        v2 = this->f0x10_32;
        *(ptr_u *)local_28 = (void *)&g_146681150;
        *(uint64_u *)&local_28[8] = this->f0x8_64;
        *(uint32_u *)&local_28[16] = v2;
        sub_144381310(&local_30, ((struct class_146681150 *)(local_28)));
        v1 = sub_14595bdb0(a2, ((void *)(local_30)));
        v3 = (void *)local_30;
        if (v3 != NULL) {
            v1 = VCALL(v3, 0)(v3, 1);
        }
    }
    return v1;
}
