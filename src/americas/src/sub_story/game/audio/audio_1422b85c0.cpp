#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b85c0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_141cd3620.h"
#include "americas/src/sub_story/game/audio/audio_142a21960.h"

uint64_t class_1461a2c90::vf1(void *a2)
{
    struct class_1461a2c90 *self = this;
    uint32_t v1;
    uint32_t local_20;
    uint32_t local_1c;

    sub_141cd3620(&local_1c);
    v1 = *(uint32_u *)a2;
    if (v1 != local_1c) {
        if (v1 != 0x32c18355) {
            local_20 = v1;
            self = (struct class_1461a2c90 *)((struct class_14630f060 *)((struct class_14630f060 *)self))->vf1(&local_20);
        } else {
            self = ((struct class_1461a2c90 *)(((char *)((void *)self)) + 344));
        }
    }
    return (uint64_t)self;
}
