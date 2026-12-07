#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145edeb10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"

void sub_145edeb10(struct s_145edeb10_0 *a1, void *a2, struct s_145edeb10_2 *a3)
{
    struct s_145edeb10_2 *v1;
    uint32_t v2, v3, v4;

    if (__builtin_expect(!!(a1->f0x0_64 == (uint64_t)a2), 1)) {
        return;
    }
    v1 = (struct s_145edeb10_2 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1, a2, a3);
            }
        }
    }
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a3;
    if (a3 != NULL) {
        v4 = atomic_add32((uint64_t)&a3->f0x8_32, 1);
    }
    return;
}
