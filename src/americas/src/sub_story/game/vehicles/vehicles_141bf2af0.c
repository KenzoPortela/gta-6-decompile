#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2af0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_141bf2af0(struct s_141bf2af0_0 *a1, struct s_141bf2af0_1 *a2)
{
    uint64_t v1;
    struct s_141bf2af0_1 *v2;

    sub_140004b40(a1);
    if (a2 == NULL) {
        return sub_144d9dab0(a1);
    }
    v1 = atomic_cas64((uint64_t)&a2->f0x20_64, 0, (uint64_t)&a1->f0x20_64);
    if (-v1 != 0) {
        return sub_144d9dab0(a1);
    }
    v2 = (struct s_141bf2af0_1 *)a1->f0x28_64;
    if (v2 != NULL) {
        v2->f0x10_64 = (uint64_t)a2;
        a2->f0x18_64 = a1->f0x28_64;
        a1->f0x28_64 = (uint64_t)a2;
        if (a1->f0x20_64 != 0) {
            a1->f0x30_64 = a1->f0x30_64 + 1;
            return sub_144d9dab0(a1);
        }
    } else {
        a1->f0x28_64 = (uint64_t)a2;
    }
    a1->f0x20_64 = (uint64_t)a2;
    a1->f0x30_64 = a1->f0x30_64 + 1;
    return sub_144d9dab0(a1);
}
