#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a7c370.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"

struct class_14636b720 *class_14636b720::ctor(void *a2)
{
    ((struct class_14636b4e0 *)((struct class_14636b4e0 *)this))->ctor(a2);
    this->vt = ((struct class_14636b720_vtbl *)((void *)&g_14636b720));
    this->f0x20_64 = 0;
    return this;
}
