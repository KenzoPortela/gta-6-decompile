#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140137be0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/task/ai_140062d70.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff3740.h"

struct class_146675950 *class_146675950::ctor(struct class_14633ce90 *a2, uint32_t a3, struct class_1466784a0 *a4)
{
    ((struct class_146675860 *)((struct class_146675860 *)this))->ctor();
    this->vt = ((struct class_146675950_vtbl *)((void *)&g_146675950));
    this->f0x28_64 = (uint64_t)a4;
    this->f0x30_32 = a3;
    sub_144ff22c0(((struct class_146675d60 *)(this)), a2);
    return this;
}
