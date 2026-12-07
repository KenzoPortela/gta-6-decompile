#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1441942c0.h"
#include "americas/src/sub_story/game/audio/audio_143236f90.h"
#include "americas/src/sub_story/game/audio/audio_143237060.h"
#include "americas/src/sub_story/game/task/ai_144171a20.h"

struct class_1465af8e0 *class_1465af8e0::ctor(struct s_144181f50_1 *a2)
{
    ((struct class_1465af050 *)((struct class_1465af050 *)this))->ctor(a2);
    this->vt = ((struct class_1465af8e0_vtbl *)((void *)&g_1465af8e0));
    this->f0x580_64 = (uint64_t)a2;
    this->f0x588_32 = 0xffffffff;
    return this;
}
