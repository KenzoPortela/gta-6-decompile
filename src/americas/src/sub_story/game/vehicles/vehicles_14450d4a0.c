#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450d4a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/physics/physics_145318280.h"

int32_t sub_14450d4a0(struct s_14450d4a0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a1 != NULL) {
        v1 = a1->f0x30_32;
        if (((uint32_t)28 >> (v1 & 0x1f)) & 1) {
            if ((uint8_t)sub_1407d4330((uint8_t)v1) != 0) {
                return sub_145318280(a1, a2);
            }
        }
    }
    return 0;
}
