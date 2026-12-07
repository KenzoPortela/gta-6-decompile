#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1414f2070.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7d0.h"

int32_t sub_1414f2070(struct s_1414f2070_0 *a1)
{
    uint64_t rbx;
    uint8_t v1, v2;

    v1 = rol8(a1->f0x2bd_8, 1);
    v2 = rol8(rol8(a1->f0x2bc_8 ^ v1, 4), (uint8_t)((v1 & 3) + 5));
    if ((v2 & 1) != 0) {
        VCALL(a1, 21)(a1);
    }
    return (rbx & 0xffffffffffffff00) | (~v2 & 1);
}
