#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142064e30.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/scene/scene_14053a0f0.h"

void class_14651c9a0::sub_142064e30()
{
    struct class_14651c9a0 *self = this;
    uint32_t v1;

    if (self->f0xa30_32 != 0) {
        v1 = atomic_add32((uint64_t)&self->f0xa30_32, 0x80000000);
        if (v1 != 0) {
            sub_1401784d0(((void *)(self->f0xa38_64)));
        }
        self->f0xa30_32 = 0;
    }
    self->f0x96c_32 = self->f0x968_32;
    return;
}
