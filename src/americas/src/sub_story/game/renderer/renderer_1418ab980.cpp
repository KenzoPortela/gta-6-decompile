#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ab980.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/script/script_1418ab8e0.h"

struct class_1467490d0 *class_1467490d0::ctor(struct class_14663e220 *a2)
{
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor(a2);
    this->vt = ((struct class_1467490d0_vtbl *)((void *)&g_1467490d0));
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    return this;
}
