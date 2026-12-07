#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1454f8980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_141130930.h"
#include "americas/src/sub_story/game/physics/physics_144897230.h"
#include "americas/src/sub_story/game/physics/physics_14489d150.h"
#include "americas/src/sub_story/game/physics/physics_14489d160.h"
#include "americas/src/sub_story/game/physics/physics_14489e050.h"
#include "americas/src/sub_story/game/physics/physics_14489f1d0.h"
#include "americas/src/sub_story/game/physics/physics_1448a0de0.h"
#include "americas/src/sub_story/game/physics/physics_1448a0f80.h"

void sub_1454f8980(struct s_141130960_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1;

    if (a1 == NULL) {
        return;
    }
    if (a2 == 0) {
        sub_1411309a0(a1, a3); return;
    }
    v1 = (uint32_t)a2 - 1;
    if (v1 > 20) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        ((uint64_t (*)(FD_ANYARGS))sub_141131b40)(a1, 88); return;
    case 1:
        ((void (*)(FD_ANYARGS))sub_141131b10)(a1, 88); return;
    case 2:
        ((float (*)(FD_ANYARGS))sub_1448a0f80)(a1, 88); return;
    case 3:
        ((uint64_t (*)(FD_ANYARGS))sub_141131b40)(a1, 88); return;
    case 4:
        ((void (*)(FD_ANYARGS))sub_141130940)(a1, 88); return;
    case 5:
        ((void (*)(FD_ANYARGS))sub_141130980)(a1, 88); return;
    case 6:
        ((float (*)(FD_ANYARGS))sub_14489da60)(a1, 88); return;
    case 7:
        ((float (*)(FD_ANYARGS))sub_14489e050)(a1, 88); return;
    case 8:
        ((void (*)(FD_ANYARGS))sub_141130930)(a1, 88);
        break;
    case 9:
        ((void (*)(FD_ANYARGS))sub_14489d150)(a1, 88);
        break;
    case 10:
        ((float (*)(FD_ANYARGS))sub_1448a0de0)(a1, 88); return;
    case 11:
        ((float (*)(FD_ANYARGS))sub_144897230)(a1, 88); return;
    case 12:
        ((void (*)(FD_ANYARGS))sub_1411313c0)(a1, 88);
        break;
    case 13: case 14: case 16:
        break;
    case 15:
        ((void (*)(FD_ANYARGS))sub_14489f1d0)(a1, 88); return;
    case 17:
        sub_141131890(a1, a3); return;
    case 18:
        ((void (*)(FD_ANYARGS))sub_141131f20)(a1, 88);
        break;
    case 19:
        ((void (*)(FD_ANYARGS))sub_141131010)(a1, 88);
        break;
    case 20:
        sub_141130960(a1, a3); return;
    default:
        __unreachable();
    }
    return;
}
