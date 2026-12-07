#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447cd2f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"

uint64_t class_14667b360::vf27(uint64_t a2, uint64_t a3)
{
    struct class_14651c7e0 *v1;
    void *v2;
    uint64_t v3, v4;

    v1 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    v2 = *(ptr_u *)(this->f0x70_64 + ((uint64_t)(uint16_t)a3 << 3));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return v1->vt->vf10__purecall(v1, a2, a3);
    }
    v3 = VCALL(v2, 10)(v2);
    v4 = v3 & v1->f0x10_64;
    if (__builtin_expect(!!(v4 >= v1->f0x18_32), 0)) {
        v4 = 0;
    }
    return v1->f0x1c_32 * v4 + v1->f0x20_64;
}
