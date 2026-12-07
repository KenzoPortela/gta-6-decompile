#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140188070.h"

void *sub_140188070(void *a1, uint8_t a2)
{
    void *v1;

    if (a2 != 3) {
        if (a2 > 4) {
            return NULL;
        }
        switch ((uint64_t)a2) {
        case 0:
            v1 = a1 + 16;
            break;
        case 1:
            v1 = a1 + 32;
            break;
        case 2:
            v1 = a1 + 48;
            break;
        case 3:
            return NULL;
        case 4:
            v1 = a1 + 80;
            break;
        default:
            __unreachable();
        }
    } else {
        v1 = a1 + 64;
    }
    return v1;
}
