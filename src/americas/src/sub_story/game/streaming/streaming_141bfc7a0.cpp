#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bfc7a0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/streaming/streaming_141bfc800.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

uint64_t class_1465a60d0::vf31()
{
    uint64_t v1;
    bool v2;
    void *v3;

    v1 = sub_144dd7540(*(uint32_u *)(this->f0x10_64 + 156));
    v2 = v1 == 0;
    if (!v2) {
        *(uint8_t *)(v1 + 1877) = 0;
    }
    if ((uint8_t)sub_141bfc800(this) == 0) {
        if (!v2 && (this->f0x2d0_8 & 1) != 0) {
            v3 = (void *)(v1 + 1359);
            *(uint8_t *)v3 = *(uint8_t *)v3 | 8;
        }
    } else {
        this->f0x2d0_8 = 0;
    }
    return ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
}
