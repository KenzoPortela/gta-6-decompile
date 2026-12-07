#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a42d30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_141a42d30(struct s_141a42d30_0 *a1, struct s_141a42d30_1 *a2)
{
    void *v1;
    uint64_t v2;
    struct s_141a42d30_1 *v3;

    v1 = (void *)a1 + 128;
    sub_140004b40(v1);
    if (a2 == NULL) {
        return sub_144d9dab0(v1);
    }
    v2 = atomic_cas64((uint64_t)&a2->f0x20_64, 0, (uint64_t)&a1->f0x50_64);
    if (-v2 != 0) {
        return sub_144d9dab0(v1);
    }
    v3 = (struct s_141a42d30_1 *)a1->f0x58_64;
    if (v3 == NULL) {
        a1->f0x58_64 = (uint64_t)a2;
    } else {
        v3->f0x10_64 = (uint64_t)a2;
        a2->f0x18_64 = a1->f0x58_64;
        a1->f0x58_64 = (uint64_t)a2;
        if (a1->f0x50_64 != 0) {
            a1->f0x60_64 = a1->f0x60_64 + 1;
            return sub_144d9dab0(v1);
        }
    }
    a1->f0x50_64 = (uint64_t)a2;
    a1->f0x60_64 = a1->f0x60_64 + 1;
    return sub_144d9dab0(v1);
}
