#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142154660.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/renderer/renderer_14118f570.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141727220.h"

struct class_146726fe0 *class_146726fe0::ctor()
{
    ((struct class_14633c4f0 *)((struct class_14633c4f0 *)this))->ctor(22);
    this->vt = ((struct class_146726fe0_vtbl *)((void *)&g_146726fe0));
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_32 = 0xe4df46d5;
    this->f0x74_8 = this->f0x74_8 & 0xfe;
    return this;
}
