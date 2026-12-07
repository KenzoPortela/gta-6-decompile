#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143642970.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/streaming/streaming_143642910.h"
#include "americas/src/sub_story/game/audio/audio_1443810e0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

uint64_t class_14647e110::vf1(void *a2)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;
    uint64_t local_28;
    uint8_t local_20[12];

    v1 = this->vt->vf2(this);
    if ((uint8_t)v1 != 0) {
        v2 = this->f0x8_32;
        *(ptr_u *)local_20 = (void *)&g_1466810b0;
        *(uint32_u *)&local_20[8] = v2;
        sub_144381110(&local_28, ((struct class_1466810b0 *)(local_20)));
        v1 = sub_14595bdb0(a2, ((void *)(local_28)));
        v3 = (void *)local_28;
        if (v3 != NULL) {
            v1 = VCALL(v3, 0)(v3, 1);
        }
    }
    return v1;
}
