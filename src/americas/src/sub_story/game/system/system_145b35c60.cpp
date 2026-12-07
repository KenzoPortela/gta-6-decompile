#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b35c60.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce6610.h"

uint64_t class_1465c91b0::vf1(void *a2)
{
    struct class_1465c8120 *v1;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   != 0) {
        v1 = (struct class_1465c8120 *)sub_1408e6090();
        if (v1 != NULL) {
            ((struct class_1465c8120 *)(v1))->ctor(this, a2);
            return (uint64_t)v1;
        }
    }
    return 0;
}

struct class_1465c8120 *class_1465c8120::ctor(struct class_1465c91b0 *a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465c8120_vtbl *)((void *)&g_1465c8120));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    this->f0x30_64 = 0;
    this->f0x36_64 = 0;
    return this;
}
