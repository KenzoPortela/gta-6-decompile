#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1401f7380.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bfba0.h"

int8_t class_146208c80::vf71(uint64_t a2)
{
    struct class_146208c80 *self = this;
    void *v1;
    uint64_t v2;
    uint8_t v3;

    if ((self->f0x290_8 & 1) != 0) {
        v1 = (void *)sub_1401bfba0(((struct class_146208640 *)(self)));
        if (v1 != NULL) {
            v2 = VCALL(v1, 71)(v1, a2);
            v3 = 1;
            self = (struct class_146208c80 *)(uint64_t)(uint32_t)v2;
            return v3 & (uint8_t)(uint64_t)self;
        }
        self = (struct class_146208c80 *)__clobbered_rcx;
    }
    return 0 & (uint8_t)(uint64_t)self;
}
