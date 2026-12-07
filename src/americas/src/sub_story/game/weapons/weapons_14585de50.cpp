#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14585de50.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_141b5eea0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1d3e0.h"

uint64_t class_1465cc5b0::vf1(void *a2)
{
    struct class_1465cc450 *v1;

    if (a2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   != 0) {
            v1 = (struct class_1465cc450 *)sub_1408e6090();
            if (v1 != NULL) {
                ((struct class_1465cc450 *)(v1))->ctor(this, a2);
                return (uint64_t)v1;
            }
        }
    }
    return 0;
}

struct class_1465cc450 *class_1465cc450::ctor(struct class_1465cc5b0 *a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465cc450_vtbl *)((void *)&g_1465cc450));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    return this;
}
