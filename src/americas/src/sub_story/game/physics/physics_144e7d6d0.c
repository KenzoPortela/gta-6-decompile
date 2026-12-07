#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144e7d6d0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140055420.h"
#include "americas/src/sub_story/game/physics/physics_140055460.h"
#include "americas/src/sub_story/game/physics/physics_1400555e0.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/physics/physics_140055b30.h"

void sub_144e7d6d0(struct class_1461d96f0 *a1, struct s_1400552e0_1 *a2)
{
    uint32_t v1;

    v1 = a1->f0x38c_32;
    if (v1 == 2) {
        sub_1400552e0(a1, a2); return;
    }
    if (v1 > 5) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        sub_140055420(a1); return;
    case 1:
        ((__regs_t (*)(FD_ANYARGS))sub_140055460)(a1, a2, g_14674dee8); return;
    case 2:
        break;
    case 3:
        ((__regs_t (*)(FD_ANYARGS))sub_140055a10)(a1, a2, g_14674dee8); return;
    case 4:
        ((__regs_t (*)(FD_ANYARGS))sub_1400555e0)(a1, a2, g_14674dee8); return;
    case 5:
        sub_140055b30(a1); return;
    default:
        __unreachable();
    }
    return;
}
