#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b54f50.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/updateColors.h"
#include "americas/src/sub_story/game/task/ai_140fde930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a2f00 *sub_145b54f50(void)
{
    struct class_1461a2f00 *v1;

    v1 = (struct class_1461a2f00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(344, 8);
    if (v1 != NULL) {
        ((struct class_1461a2f00 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461a2f00 *class_1461a2f00::ctor()
{
    struct class_1461a2f00 *self = this;
    uint32_t v1;

    ((struct class_14630f060 *)((struct class_14630f060 *)self))->ctor();
    self->vt = ((struct class_1461a2f00_vtbl *)((void *)&g_1461a2f00));
    self->f0x8_64 = (uint64_t)&g_1461a30e8;
    self->f0x10_64 = (uint64_t)&g_1461a30f8;
    self->f0x18_64 = (uint64_t)&g_1461a3108;
    self->f0x20_64 = (uint64_t)&g_1461a3118;
    self->f0x28_64 = (uint64_t)&g_1461a3128;
    v1 = atomic_or32((uint64_t)&self->f0x148_32, 8);
    return self;
}
