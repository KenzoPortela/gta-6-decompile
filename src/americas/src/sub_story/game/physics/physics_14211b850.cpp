#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14211b850.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1402297e0.h"

void class_14667eec0::vf7(struct s_1400262f0_0 *a2)
{
    struct class_14667f0c0 *v1;
    uint32_t v2;

    v1 = (struct class_14667f0c0 *)this->f0x130_64;
    if (v1 != NULL) {
        v1->vt->vf3__purecall(v1, a2); return;
    }
    v2 = a2->f0x0_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memset(((void *)(a2->f0x8_64)), 0, (uint64_t)v2 << 2); return;
    }
    return;
}
