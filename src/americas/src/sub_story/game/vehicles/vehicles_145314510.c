#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145314510.h"
#include "americas/src/sub_story/game/audio/audio_14027a160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c8050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9450.h"
#include "americas/src/sub_story/game/physics/physics_1438d4eb0.h"

void sub_145314510(struct s_145314510_0 *a1, uint128_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a5;
    v2 = a1->f0x0_32;
    if (v2 > 5) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        sub_1438d4eb0(a1->f0x490_32, a2, a3, a4, v1);
        break;
    case 1:
        sub_1405c84c0(a2, a3, a4, v1); return;
    case 2:
        sub_1405c9450(a1, a3, a4, v1); return;
    case 3:
        sub_1405c8540(a1, a2, a3, a4, v1);
        break;
    case 4:
        sub_1405c8430(a1, a2, a3, a4, v1);
        break;
    case 5:
        sub_1405c8520(a1, a2, a3, a4, v1); return;
    default:
        __unreachable();
    }
    return;
}
