#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a5a0e0.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bfba0.h"

void class_146208c80::vf116(uint32_t a2, uint64_t a3, struct class_14651ccc0 *a4)
{
    void *v1;

    if ((this->f0x290_8 & 1) != 0) {
        v1 = (void *)sub_1401bfba0(((struct class_146208640 *)(this)));
        if (v1 != NULL && (this->f0x1c_8 & 8) != 0) {
            VCALL(v1, 116)(v1, a2, a3, a4); return;
        }
    }
    return;
}
