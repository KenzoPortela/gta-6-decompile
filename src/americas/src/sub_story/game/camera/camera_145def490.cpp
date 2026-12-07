#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145def490.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/camera/camera_141aaff20.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"

struct class_1465afbe0 *class_1465afbe0::ctor(struct s_141aaff20_1 *a2)
{
    ((struct class_1465afa30 *)((struct class_1465afa30 *)this))->ctor(a2);
    this->vt = ((struct class_1465afbe0_vtbl *)((void *)&g_1465afbe0));
    this->f0x68_64 = (uint64_t)a2;
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 112)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 140)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 168)));
    this->f0xc4_32 = 0;
    this->f0xc8_8 = 0;
    return this;
}
