#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a28f50.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/system/system_140f318e0.h"
#include "americas/src/sub_story/game/audio/audio_1432378d0.h"

struct class_1466c8570 *class_1466c8570::ctor(struct s_140f31930_1 *a2)
{
    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->ctor(a2);
    this->vt = ((struct class_1466c8570_vtbl *)((void *)&g_1466c8570));
    this->f0x18_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    return this;
}
