#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143beacf0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142beb7d0.h"
#include "americas/src/sub_story/game/audio/audio_14528ff20.h"

void *class_14633ecc0::vf3(void *a2, struct s_14014da20_64 *a3)
{
    void *v1;
    uint32_t v2;
    uint8_t local_58[53];

    sub_14528ff20(((struct s_14528ff20_0 *)(local_58)), a3->f0x1a4_32);
    if (*(uint8_t *)&local_58[52] != 1 || *(uint8_t *)&local_58[32] != 1 || (*(uint8_t *)&local_58[49] & 4) == 0) {
        v1 = (void *)this->f0x8_64;
        if (v1 == NULL) {
            v2 = this->f0x10_32;
            *(uint32_u *)a2 = v2;
            return a2;
        }
    } else {
        v1 = (void *)this->f0x18_64;
        if (v1 == NULL) {
            v2 = this->f0x20_32;
            *(uint32_u *)a2 = v2;
            return a2;
        }
    }
    VCALL(v1, 3)(v1, a2, a3);
    return a2;
}
