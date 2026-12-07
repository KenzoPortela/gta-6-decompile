#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ebdc10.h"

void sub_145ebdc10(struct s_145ebdc10_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    uint16_t v3;

    v1 = (void *)a1->f0x10_64;
    v2 = atomic_cas64((uint64_t)v1, 0, (uint64_t)a2);
    if (-v2 != 0) {
        __trap("bp");
    }
    v3 = atomic_add16((uint64_t)&a1->f0x2_16, 1);
    return;
}
