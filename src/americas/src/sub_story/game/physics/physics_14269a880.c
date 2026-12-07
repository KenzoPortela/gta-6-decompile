#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14269a880.h"
#include "americas/src/sub_story/game/network/network_141c8db50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

void sub_14269a880(struct s_14269a880_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = a1->f0x8_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 4);
    }
    sub_144fb0750(a1->f0x18_64); return;
}
