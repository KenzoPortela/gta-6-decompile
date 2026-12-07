#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145e8a970.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/system/system_140f318e0.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/scene/scene_144a287b0.h"

struct class_1466c8550 *class_1466c8550::ctor(struct s_140f31930_1 *a2)
{
    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->ctor(a2);
    this->vt = ((struct class_1466c8550_vtbl *)((void *)&g_1466c8550));
    this->f0x18_64 = (uint64_t)a2;
    this->f0x28_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x48_8 = this->f0x48_8 & 0xf0;
    return this;
}
