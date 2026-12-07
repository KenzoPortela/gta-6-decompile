#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145e8a010.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/system/system_140f318e0.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/audio/audio_143237710.h"

struct class_1466c84f0 *class_1466c84f0::ctor(struct s_140f31930_1 *a2)
{
    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->ctor(a2);
    this->vt = ((struct class_1466c84f0_vtbl *)((void *)&g_1466c84f0));
    this->f0x18_64 = (uint64_t)a2;
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 32)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 60)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 88)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 116)));
    this->f0x90_64 = 0;
    this->f0x98_8 = 0;
    return this;
}
