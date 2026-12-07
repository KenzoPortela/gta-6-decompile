#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a77750.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14630f6d0 *class_14630f6d0::vf8()
{
    struct class_14630f6d0 *v1;

    v1 = (struct class_14630f6d0 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_14630f6d0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14630f6d0 *class_14630f6d0::ctor(struct class_14630f6d0 *a2)
{
    ((struct class_14630fe20 *)((struct class_14630fe20 *)this))->ctor(a2->f0x10_64);
    this->vt = ((struct class_14630f6d0_vtbl *)((void *)&g_14630f6d0));
    this->f0x8_64 = (uint64_t)&g_14630f728;
    *(uint128_u *)(((char *)((void *)this)) + 24) = *(uint128_u *)(((char *)((void *)a2)) + 24);
    this->f0x28_32 = a2->f0x28_32;
    return this;
}
