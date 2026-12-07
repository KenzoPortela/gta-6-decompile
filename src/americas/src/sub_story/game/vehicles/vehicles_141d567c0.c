#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d567c0.h"

void sub_141d567c0(struct s_141d567c0_0 *a1, struct s_141d567c0_1 *a2)
{
    uint64_t v1;
    struct s_141d567c0_1 *v2;

    v1 = atomic_cas64((uint64_t)&a2->f0x20_64, 0, (uint64_t)&a1->f0x138_64);
    if (-v1 != 0) {
        return;
    }
    v2 = (struct s_141d567c0_1 *)a1->f0x140_64;
    if (v2 == NULL) {
        a1->f0x140_64 = (uint64_t)a2;
    } else {
        v2->f0x10_64 = (uint64_t)a2;
        a2->f0x18_64 = a1->f0x140_64;
        a1->f0x140_64 = (uint64_t)a2;
        if (a1->f0x138_64 != 0) {
            a1->f0x148_64 = a1->f0x148_64 + 1;
            return;
        }
    }
    a1->f0x138_64 = (uint64_t)a2;
    a1->f0x148_64 = a1->f0x148_64 + 1;
    return;
}
