#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145729480.h"
#include "americas/src/sub_story/game/peds/peds_140ba8040.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"

struct class_1461fb740 *class_1461fb740::ctor(void *a2, uint64_t a3, void *a4)
{
    ((struct class_1461fb310 *)((struct class_1461fb310 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_1461fb740_vtbl *)((void *)&g_1461fb740));
    this->f0x28_64 = 0x3f80000000000000;
    this->f0x30_32 = 0;
    this->f0x34_8 = 0;
    return this;
}
