#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bc7b0.h"

void sub_1455bc7b0(struct s_1455bc7b0_0 *a1, uint32_t a2, uint32_t a3)
{
    if (a2 > 13) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        a1->f0x910_32 = a3;
        return;
    case 1:
        a1->f0x950_32 = a3;
        return;
    case 2:
        a1->f0x990_32 = a3;
        return;
    case 3:
        a1->f0xa10_32 = a3;
        return;
    case 4:
        a1->f0xa14_32 = a3;
        return;
    case 5:
        a1->f0xa18_32 = a3;
        return;
    case 6:
        a1->f0xa1c_32 = a3;
        return;
    case 7:
        a1->f0xa20_32 = a3;
        return;
    case 8:
        a1->f0xa24_32 = a3;
        return;
    case 9:
        a1->f0xa28_32 = a3;
        return;
    case 10:
        a1->f0xa2c_32 = a3;
        return;
    case 11:
        a1->f0x9d0_32 = a3;
        return;
    case 12:
        a1->f0xa30_32 = a3;
        break;
    case 13:
        a1->f0xa34_32 = a3;
        return;
    default:
        __unreachable();
    }
    return;
}
