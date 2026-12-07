#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b59c0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_140db04f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f640.h"
#include "americas/src/sub_story/game/audio/audio_142a21960.h"

uint64_t class_1461a3e80::vf1(void *a2)
{
    struct class_1461a3e80 *self = this;
    uint32_t v1;
    uint32_t local_20;
    uint32_t local_1c;

    sub_141b0f640(&local_1c);
    v1 = *(uint32_u *)a2;
    if (v1 != local_1c) {
        local_20 = v1;
        self = (struct class_1461a3e80 *)((struct class_14630f060 *)((struct class_14630f060 *)self))->vf1(&local_20);
    }
    return (uint64_t)self;
}
