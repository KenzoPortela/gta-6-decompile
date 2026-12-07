#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145e8a900.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/system/system_140f318e0.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/scene/scene_144a25de0.h"

struct class_1466c8530 *class_1466c8530::ctor(struct s_140f31930_1 *a2)
{
    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->ctor(a2);
    this->vt = ((struct class_1466c8530_vtbl *)((void *)&g_1466c8530));
    this->f0x18_64 = (uint64_t)a2;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    sub_1412fe370(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 48)));
    this->f0x50_64 = 0;
    this->f0x58_32 = 0x3f333333;
    *(v256_u *)(((char *)((void *)this)) + 92) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 122) = v256(0, 0, 0, 0);
    this->f0x9a_8 = this->f0x9a_8 & 0xfe;
    return this;
}
