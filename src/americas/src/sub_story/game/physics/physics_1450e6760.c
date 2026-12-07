#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1450e6760.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"

void sub_1450e6760(struct s_1450e6760_0 *a1, struct s_1450e6760_1 *a2)
{
    uint32_t v1, v3;
    struct s_1450e6760_1 *v2;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = atomic_add32((uint64_t)&a2->f0x8_32, 1);
    }
    v2 = (struct s_1450e6760_1 *)a1->f0xd8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    a1->f0xd8_64 = (uint64_t)a2;
    return;
}
