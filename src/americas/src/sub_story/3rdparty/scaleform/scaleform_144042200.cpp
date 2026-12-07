#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144042200.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/network/network_145f018f0.h"

struct class_146568c50 *class_146568c50::ctor(void *a2)
{
    ((struct class_146568c10 *)((struct class_146568c10 *)this))->ctor();
    this->vt = ((struct class_146568c50_vtbl *)((void *)&g_146568c50));
    this->f0x8_64 = (uint64_t)a2;
    return this;
}
