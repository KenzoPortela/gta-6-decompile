#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14469e410.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/text/text_1418a3aa0.h"
#include "americas/src/sub_story/game/network/network_141de4d80.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3dca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456edd90.h"

struct class_146661380 *class_146661380::ctor()
{
    ((struct class_146660ef0 *)((struct class_146660ef0 *)this))->ctor();
    this->f0x18_32 = 51;
    this->f0x1c_8 = 0;
    this->vt = ((struct class_146661380_vtbl *)((void *)&g_146661380));
    this->f0x20_32 = 52;
    ((struct class_146205310 *)((struct class_146205310 *)((uint64_t)this + 48)))->deleting_dtor_2();
    return this;
}
