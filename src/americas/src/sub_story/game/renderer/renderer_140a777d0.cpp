#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a777d0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146316bd0 *class_146316bd0::vf8()
{
    struct class_146316bd0 *v1;

    v1 = (struct class_146316bd0 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14630fb60 *)((struct class_14630fb60 *)v1))->ctor(((struct class_14630fb60 *)(this)));
        v1->vt = ((struct class_146316bd0_vtbl *)((void *)&g_146316bd0));
        v1->f0x8_64 = (uint64_t)&g_146316bb8;
    }
    return v1;
}

struct class_14630fb60 *class_14630fb60::ctor(struct class_14630fb60 *a2)
{
    ((struct class_14630fe20 *)((struct class_14630fe20 *)this))->ctor(a2->f0x10_64);
    this->vt = ((struct class_14630fb60_vtbl *)((void *)&g_14630fb60));
    this->f0x8_64 = (uint64_t)&g_14630fbb8;
    this->f0x18_32 = a2->f0x18_32;
    this->f0x1c_32 = a2->f0x1c_32;
    this->f0x20_8 = a2->f0x20_8;
    return this;
}
