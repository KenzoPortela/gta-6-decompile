#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14544edc0.h"
#include "americas/src/sub_story/game/physics/physics_140066ad0.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"

void sub_14544edc0(uint64_t a1, struct class_14667af70 *a2)
{
    uint64_t v1;
    struct class_14667af70 *v2;
    uint32_t v3;

    v1 = sub_144febb80(a1) + 320;
    v2 = *(ptr_u *)v1;
    if (v2 == a2) {
        return;
    }
    if (a2 != NULL) {
        v3 = atomic_add32((uint64_t)&a2->f0x3c_32, 1);
        v2 = *(ptr_u *)v1;
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_14017dc60(v2, 1);
    }
    *(ptr_u *)v1 = a2;
    return;
}
