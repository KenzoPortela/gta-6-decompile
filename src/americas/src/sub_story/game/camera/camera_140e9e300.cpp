#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140e9e300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/camera/camera_140e9e2c0.h"

struct class_146511de8 *class_146511de8::ctor()
{
    this->vt = ((struct class_146511de8_vtbl *)((void *)&g_146511de8));
    this->f0x8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    return this;
}
