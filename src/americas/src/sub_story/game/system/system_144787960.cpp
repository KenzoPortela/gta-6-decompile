#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144787960.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/task/ai_140062d70.h"
#include "americas/src/sub_story/game/camera/camera_14039d290.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff3740.h"

struct class_146675890 *class_146675890::ctor(struct class_14633ce90 *a2)
{
    ((struct class_146675860 *)((struct class_146675860 *)this))->ctor();
    this->vt = ((struct class_146675890_vtbl *)((void *)&g_146675890));
    sub_144ff22c0(((struct class_146675d60 *)(this)), a2);
    return this;
}
