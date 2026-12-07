#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14006a0c0.h"

void *sub_14006a0c0(void *a1, int32_t a2)
{
    uint32_t v1;

    if (a2 > 32) {
        if (a2 == 33) {
            return a1 + 88;
        }
        if (a2 == 34) {
            return a1 + 100;
        }
        if (a2 == 36) {
            return a1 + 112;
        }
    } else {
        v1 = a2 - 9;
        if (v1 > 11) {
            return a1 + 52;
        }
        switch ((uint64_t)v1) {
        case 0:
            return a1 + 16;
        case 1:
            return a1 + 28;
        case 2: case 4: case 5: case 6: case 7: case 8: case 10:
            break;
        case 3:
            return a1 + 40;
        case 9:
            return a1 + 64;
        case 11:
            return a1 + 76;
        default:
            __unreachable();
        }
    }
    return a1 + 52;
}
