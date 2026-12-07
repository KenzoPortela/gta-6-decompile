#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f97950.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_1406c2580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141f97950(struct s_141f97950_0 *a1)
{
    struct s_1406c2580_0 *v1;
    uint64_t v2;

    v1 = (struct s_1406c2580_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_1406c2580(v1);
    }
    a1->f0x3c_32 = 0;
    v2 = a1->f0x40_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    return;
}
