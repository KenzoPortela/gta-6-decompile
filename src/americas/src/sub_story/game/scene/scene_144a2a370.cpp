#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a2a370.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/system/system_140f318e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/audio/audio_143237540.h"

struct class_1466c85c0 *class_1466c85c0::ctor(struct s_140f31930_1 *a2)
{
    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->ctor(a2);
    this->vt = ((struct class_1466c85c0_vtbl *)((void *)&g_1466c85c0));
    this->f0x18_64 = (uint64_t)a2;
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)this)) + 32)), 0.0f, 0.0f);
    return this;
}
