#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14519eab0.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"

struct class_14647b600 *class_14647b600::ctor(void *a2)
{
    this->vt = ((struct class_14647b600_vtbl *)((void *)&g_14647b600));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = (uint64_t)a2;
    return this;
}
