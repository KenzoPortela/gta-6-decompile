#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14118f4f0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/renderer/renderer_14118f570.h"
#include "americas/src/sub_story/game/camera/camera_1452a2690.h"

struct class_146721a30 *class_146721a30::ctor()
{
    ((struct class_14633c4f0 *)((struct class_14633c4f0 *)this))->ctor(3);
    this->vt = ((struct class_146721a30_vtbl *)((void *)&g_146721a30));
    sub_1452a2690(((struct s_1451621c0_0 *)(((char *)((void *)this)) + 96)));
    sub_140a19370(((struct s_140a19370_0 *)(((char *)((void *)this)) + 208)));
    *(uint64_u *)(((char *)((void *)this)) + 288) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 296) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 304) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 312) = 0x3f80000000000000;
    this->f0x140_64 = 0;
    this->f0x148_8 = this->f0x148_8 & 0xfe;
    this->f0x14c_64 = 0;
    this->f0x154_32 = 0;
    return this;
}
