#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145b84c70.h"
#include "americas/src/sub_story/game/camera/camera_141aaff20.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"

struct class_1465afeb0 *class_1465afeb0::ctor(struct s_141aaff20_1 *a2)
{
    ((struct class_1465afa30 *)((struct class_1465afa30 *)this))->ctor(a2);
    this->vt = ((struct class_1465afeb0_vtbl *)((void *)&g_1465afeb0));
    this->f0x68_64 = (uint64_t)a2;
    return this;
}
