#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14364ae90.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1401400d0.h"

void class_14647d0e0::vf1(struct s_1400095e0_35 *a2)
{
    void *v1, *v2;

    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)this->f0x8_64;
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2, a2->f0x20_64)   == 0) {
            return;
        }
        v1 = (void *)this->f0x10_64;
    }
    VCALL(v1, 1)(v1, a2); return;
}
