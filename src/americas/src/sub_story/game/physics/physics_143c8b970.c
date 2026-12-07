#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143c8b970.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/peds/peds_141bef9f0.h"

void sub_143c8b970(struct s_143c8b970_0 *a1, struct s_143c8b970_1 *a2)
{
    uint64_t v1;
    struct s_143c8b970_1 *v2;

    if (a2 == NULL) {
        return;
    }
    v1 = atomic_cas64((uint64_t)&a2->f0x20_64, 0, (uint64_t)&a1->f0x4a0_64);
    if (__builtin_expect(!!(-v1 != 0), 1)) {
        return;
    }
    v2 = (struct s_143c8b970_1 *)a1->f0x4a8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v2->f0x10_64 = (uint64_t)a2;
        a2->f0x18_64 = a1->f0x4a8_64;
        a1->f0x4a8_64 = (uint64_t)a2;
        if (a1->f0x4a0_64 != 0) {
            a1->f0x4b0_64 = a1->f0x4b0_64 + 1;
            return;
        }
    } else {
        a1->f0x4a8_64 = (uint64_t)a2;
    }
    a1->f0x4a0_64 = (uint64_t)a2;
    a1->f0x4b0_64 = a1->f0x4b0_64 + 1;
    return;
}
