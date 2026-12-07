#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456df560.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"

struct class_1465c8020 *class_1465c8020::ctor(struct class_1465c9790 *a2, void *a3)
{
    ((struct class_1465c7fa0 *)((struct class_1465c7fa0 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465c8020_vtbl *)((void *)&g_1465c8020));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    this->f0x38_8 = 0;
    return this;
}
