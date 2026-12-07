#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142a817d0.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"

void sub_142a817d0(uint64_t a1, struct s_142a817d0_1 *a2)
{
    struct s_142a817d0_32 *v1;
    uint64_t v2, v3, v4, v8, v9;
    uint32_t v5, v7;
    void *v6;

    v1 = (struct s_142a817d0_32 *)a2->f0x1328_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    if (sub_144de8620() != v2) {
        VCALL(v1, 7)(v1);
        v3 = sub_144de8620();
        v4 = atomic_cas64((uint64_t)&v1->f0x8_64, 0xffffffffffffffff, v3);
    }
    v5 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    v6 = (void *)v1->f0xc0_64;
    if (v6 != NULL) {
        VCALL(v6, 22)(v6, 0.0, 0, 0);
    }
    v7 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    if (v7 == 1) {
        v8 = sub_144de8620();
        v9 = atomic_cas64((uint64_t)&v1->f0x8_64, v8, 0xffffffffffffffff);
        VCALL(v1, 8)(v1); return;
    }
    return;
}
