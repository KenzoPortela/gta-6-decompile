#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14118f570.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/camera/camera_140b2d0d0.h"

struct class_14633c4f0 *class_14633c4f0::ctor(uint16_t a2)
{
    ((struct class_14633c410 *)((struct class_14633c410 *)this))->ctor(a2, 1);
    this->vt = ((struct class_14633c4f0_vtbl *)((void *)&g_14633c4f0));
    this->f0x50_64 = 0;
    this->f0x58_8 = (this->f0x58_8 & 0xfc) + 1;
    return this;
}
