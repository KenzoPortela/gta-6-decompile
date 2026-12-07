#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144099760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"

int8_t sub_144099760(struct s_144099760_0 *a1, struct s_144099760_1 *a2)
{
    uint8_t v1;
    uint32_t v2;

    if ((uint8_t)((struct class_1465a28e0 *)((struct class_1465a28e0 *)a1))->vf4(((struct s_1400f5270_32 *)(a2))) == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x18_32;
        v1 = v2 == a2->f0x18_32;
    }
    return v1;
}
