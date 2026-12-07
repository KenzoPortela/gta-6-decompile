#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420b6600.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140c016d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1420b6600(struct s_1420b6600_0 *a1)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a1 + 56;
    sub_140004b40(v1);
    v2 = a1->f0x2c_32;
    sub_144d9dab0(v1);
    return v2;
}
