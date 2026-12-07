#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a74e0.h"
#include "americas/src/sub_story/game/network/network_1414e71b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1457a74e0(struct s_1457a74e0_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->f0x14_32 = 0;
    v2 = a1->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}
