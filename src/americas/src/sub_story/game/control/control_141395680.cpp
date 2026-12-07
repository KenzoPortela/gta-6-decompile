#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141395680.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1410348d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141034900.h"
#include "americas/src/sub_story/game/control/control_141395650.h"

struct class_1463da668 *class_1463da668::ctor()
{
    ((struct class_1463da658 *)((struct class_1463da658 *)this))->ctor();
    this->vt = ((struct class_1463da668_vtbl *)((void *)&g_1463da668));
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x40_8 = 0;
    return this;
}
