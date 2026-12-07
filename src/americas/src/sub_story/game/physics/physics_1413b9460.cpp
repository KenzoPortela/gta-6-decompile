#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1413b9460.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"

struct class_1461a9290 *class_1461a9290::ctor()
{
    struct class_1461a9290 *self = this;
    *(v256_u *)(((char *)((void *)self)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 208) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0xf0_64 = v256(0, 0, 0, 0);
    self->f0x8_64 = (uint64_t)&g_146318d70;
    *(v256_u *)(((char *)((void *)self)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 120) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 152) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 184) = v256(0, 0, 0, 0);
    self->f0x100_64 = 0;
    self->f0xf0_64 = (uint64_t)&g_146317120;
    self->vt = ((struct class_1461a9290_vtbl *)((void *)&g_1461a9290));
    return self;
}
