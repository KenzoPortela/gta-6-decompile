#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14172c200.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/audio/audio_1411741b0.h"
#include "americas/src/sub_story/game/task/ai_141613a50.h"
#include "americas/src/sub_story/game/control/control_141613ab0.h"

struct class_14631d310 *class_14631d310::ctor()
{
    ((struct class_14631d270 *)((struct class_14631d270 *)this))->ctor();
    this->vt = ((struct class_14631d310_vtbl *)((void *)&g_14631d310));
    sub_140438820(((char *)((void *)this)) + 608);
    return this;
}

struct class_14631d270 *class_14631d270::ctor()
{
    ((struct class_146307460 *)((struct class_146307460 *)this))->ctor();
    this->vt = ((struct class_14631d270_vtbl *)((void *)&g_14631d270));
    this->f0x70_32 = 0x1ffff;
    sub_1407d1e30(((struct class_1466e56c0 *)(((char *)((void *)this)) + 128)));
    this->f0x250_64 = 0xffff00000000;
    this->f0x258_16 = 1;
    this->f0x25c_32 = 0xffffffff;
    return this;
}
