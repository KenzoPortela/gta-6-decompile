#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142039670.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"

struct class_14647a910 *class_14647a910::ctor()
{
    ((struct class_14647a810 *)((struct class_14647a810 *)this))->ctor();
    this->vt = ((struct class_14647a910_vtbl *)((void *)&g_14647a910));
    this->f0x180_32 = 0x43340000;
    *(uint128_t *)(((char *)((void *)this)) + 400) = 0;
    this->f0x1a0_8 = 0;
    return this;
}
