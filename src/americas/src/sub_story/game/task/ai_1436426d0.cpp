#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436426d0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_143642670.h"
#include "americas/src/sub_story/game/audio/audio_1443811d0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

uint64_t class_14647e170::vf1(void *a2)
{
    uint64_t v1;
    uint128_t v2;
    void *v3;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = this->vt->vf2(this);
    if ((uint8_t)v1 != 0) {
        v2 = *(uint128_t *)(((char *)((void *)this)) + 16);
        *(ptr_u *)local_38 = (void *)&g_146681060;
        *(uint128_t *)&local_38[16] = v2;
        sub_1443811d0(&local_40, ((struct class_146681060 *)(local_38)));
        v1 = sub_14595bdb0(a2, ((void *)(local_40)));
        v3 = (void *)local_40;
        if (v3 != NULL) {
            v1 = VCALL(v3, 0)(v3, 1);
        }
    }
    return v1;
}
