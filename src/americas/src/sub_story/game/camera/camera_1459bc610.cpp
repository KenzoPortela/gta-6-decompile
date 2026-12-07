#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1459bc610.h"
#include "americas/src/sub_story/game/camera/camera_141aaff20.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/camera/camera_1459bc650.h"

struct class_1465b0180 *class_1465b0180::ctor(struct s_141aaff20_1 *a2)
{
    ((struct class_1465b00f0 *)((struct class_1465b00f0 *)this))->ctor(a2);
    this->vt = ((struct class_1465b0180_vtbl *)((void *)&g_1465b0180));
    this->f0x70_64 = (uint64_t)a2;
    this->f0x78_32 = 0;
    this->f0x7c_8 = 0;
    return this;
}
