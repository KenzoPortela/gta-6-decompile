#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416de480.h"
#include "americas/src/sub_story/game/network/network_14089ffb0.h"
#include "americas/src/sub_story/game/physics/physics_1416de4c0.h"
#include "americas/src/sub_story/game/physics/physics_144f8ddb0.h"

void sub_1416de480(struct s_1416de480_0 *a1, uint32_t a2)
{
    if ((uint8_t)sub_144f8ddb0(a1->f0x25_8) != 0) {
        sub_1416de4c0(a1->f0x0_64, (void *)a1 + 28, a2);
        if ((a1->f0x25_8 & 4) != 0) {
            *(uint8_t *)(a1->f0x0_64 + a1->f0x1c_32) = 0;
        }
    }
    return;
}
