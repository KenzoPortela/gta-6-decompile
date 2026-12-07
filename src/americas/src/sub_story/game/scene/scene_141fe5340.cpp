#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe5340.h"
#include "americas/src/sub_story/game/renderer/renderer_140103740.h"
#include "americas/src/sub_story/game/streaming/streaming_14078bc30.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/control/control_140c20410.h"

struct class_146396840 *class_146396840::ctor(void *a2, uint32_t a3, void *a4)
{
    ((struct class_1463968e0 *)((struct class_1463968e0 *)this))->ctor_2(a2, a3, a4);
    this->vt = ((struct class_146396840_vtbl *)((void *)&g_146396840));
    ((struct class_146396800 *)((struct class_146396800 *)((uint64_t)this + 72)))->ctor();
    this->f0x44_8 = this->f0x44_8 | 0x40;
    return this;
}
