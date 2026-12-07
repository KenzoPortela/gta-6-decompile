#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdf360.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609df0.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"

struct class_14630ebb0 *class_14630ebb0::ctor()
{
    this->f0x8_64 = 0xffffffffffffffff;
    this->f0x10_32 = 0;
    this->vt = ((struct class_14630ebb0_vtbl *)((void *)&g_14630ebb0));
    this->f0x18_64 = 0xbf800000bf800000;
    ((struct class_146568950 *)((struct class_146568950 *)((uint64_t)this + 32)))->ctor();
    ((struct class_146568950 *)((struct class_146568950 *)((uint64_t)this + 120)))->ctor();
    return this;
}
